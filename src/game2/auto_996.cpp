// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x3cf208: machine-generated draft
// not decompiled yet: sub_171A28, sub_1E1B7C, sub_1E1E90, sub_27CCF8, sub_27CE64, sub_27D054, sub_2AF770, sub_2D2894, sub_2DEDB0, sub_2ED0D8, sub_2EF4F4, sub_2F04F0, sub_2F057C, sub_2F05D0, sub_2F0600, sub_2F2EF8, sub_2F834C, sub_303FB4, sub_305E74, sub_306124, sub_30A210, sub_3CFA64, sub_3CFEB8, sub_3D0C40, sub_3D10BC, sub_3D1404
GFUNC(0x3cf208, u32, sub_3CF208, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f2{}, f3{}, f4{}, f16{}, f17{}, f18{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t15{}, t17{}, t18{}, t19{}, t2{}, t20{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t31{}, t33{}, t34{}, t35{}, t38{}, t40{}, t41{}, t43{}, t44{}, t45{}, t46{}, t47{}, t49{}, t5{}, t51{}, t54{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t63{}, t65{}, t67{}, t68{}, t69{}, t71{}, t9{};
    float t36{}, t52{}, t53{};
    u32 fl_3cf3c4a{}, fl_3cf3c4b{};
    const Frame fr(60, 4);   // 56 bytes of locals, 1 stack arguments
    *G<u32>(fr + 56) = a4;
    if (r2 != 0) return r0;
    t1 = *G<u32>(0x5408d4);
    t2 = *G<u32>(fr + 0x38);
    t3 = *G<u8>(t1 + 4);
    r4 = r0;
    r6 = r1;
    r8 = r3;
    f16 = f0;
    r7 = t2;
    r0 = t3;
    if (t3 == 0) {
        t5 = (u32)sub_27D054(*G<u32>(r4 + 0x18), r3, 1, 0, f0);
        r0 = t5;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        if (t5 == 0) {
            t6 = *G<u32>(r4 + 0x18);
            t9 = (u32)sub_1E1B7C(t6, *G<u32>(r4 + 4), 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f, 0, 0, f4);
            r1 = 0;
            r0 = t9;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t9 == 0) {
                t10 = *G<u32>(0x4e7eb4);
                t11 = *G<u8>(t10 + 0xf);
                r0 = t10;
                r1 = t11;
                if (t11 != 0) {
                    t12 = (u32)sub_306124();
                    r0 = t12;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    if (t12 != 0) {
                        return sub_2F834C(*G<u32>(r4 + 0x18), 0x1200000, 0, 0, f0, f1);
                    }
                }
                t14 = (u32)sub_30A210();
                r0 = t14;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t14 == 4) {
                    t15 = (u32)sub_2ED0D8(4);
                    r0 = t15;
                    r1 = 0;
                    r2 = 0;
                    r14 = 0;
                    if (t15 != 0) {
                        t17 = (u32)sub_2F834C(*G<u32>(r4 + 0x18), 0x2a, 0, 0, f0, f1);
                        t18 = (u32)sub_2D2894(0);
                        r0 = t18;
                        r1 = 0;
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                    }
                }
                t19 = (u32)sub_30A210();
                r0 = t19;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t19 == 2) {
                    t20 = (u32)sub_2ED0D8(2);
                    r0 = t20;
                    r1 = 0;
                    r2 = 0;
                    r14 = 0;
                    if (t20 != 0) {
                        t22 = (u32)sub_305E74(*G<u32>(r4 + 0x1c), 0, 0, r3, f0, f1, 0, 0, f2, f3);
                        t23 = (u32)sub_2F057C(2, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
                        t24 = (u32)sub_2D2894(0);
                        t25 = (u32)sub_2F04F0(0x32, 0, 0);
                        r0 = t25;
                        r1 = 0;
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                    }
                }
                t26 = *G<u16>(r7 + 0x20);
                r0 = t26;
                if (t26 == 0) goto L_3cf400;
                if (r0 != 0xa) goto L_3cf400;
                t27 = *G<u32>(r7 + 0x1c);
                r1 = t27;
                if (t27 == 0) goto L_3cf400;
                t28 = *G<u8>(r1 + 0x8b);
                r0 = t28;
                if (!(((t28 != 0) && (t28 != 0xa)) && (t28 != 0xb))) {
                    t29 = *G<u8>(r1 + 0x86);
                    r0 = t29;
                    if (t29 == 0) goto L_3cf450;
                }
                t31 = (u32)sub_27CE64(*G<u32>(r4 + 0x18), r1, r2, r3, f0, f1);
                r0 = t31;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            L_3cf390:
                *G<u32>(fr + 4) = 0;
                *G<u16>(fr + 0) = 0;
                t33 = (u32)sub_1E1E90(*G<u32>(r4 + 0x18), fr + 4, fr + 0, r3, f0);
                r5 = r0;
                r2 = 0;
                r1 = 0;
                r3 = 0;
                r14 = 0;
                r0 = t33;
                if (t33 != 0) {
                    t34 = *G<u16>(fr + 0);
                    r0 = t34;
                    if (t34 != 0) {
                        t35 = (u32)sub_2F0600(r0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
                        fl_3cf3c4a = t35;
                        fl_3cf3c4b = 0;
                        r0 = t35;
                        r1 = 0;
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                        if (t35 != 0) {
                            t36 = *G<float>(0x49f580);
                            t38 = (u32)sub_2F05D0(*G<u16>(fr + 0), 0, 0, r3, t36, 0.0f, 0, 0, 0.0f, f3);
                            r0 = t38;
                            r1 = 0;
                            r2 = 0;
                            r3 = 0;
                            r14 = 0;
                        }
                        t40 = (u32)sub_303FB4(*G<u16>(fr + 0), 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
                        t41 = xr.r1;
                        r0 = t40;
                        r1 = t41;
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                    }
                    t43 = (u32)sub_27CCF8(r4, 4, *G<u32>(fr + 4), r3, f0, f1, 0, 0, f2, f3);
                    r2 = 0;
                    r1 = 0;
                    r0 = t43;
                    r3 = 0;
                    r14 = 0;
                }
                if (r5 != 0) goto L_3cf568;
            L_3cf400:
                t44 = *G<u32>(r4 + 0x14);
                t45 = *G<u32>(t44 + 0x1a88);
                if (t45 != 0) { t46 = *G<u32>(t45 + 0x80); }
                r0 = ((t45 != 0) ? t46 : (t44 + 0x1a88));
                r1 = t45;
                if (!((t45 == 0) || (((t45 != 0) ? t46 : (t44 + 0x1a88)) == 0))) {
                    t47 = (u32)sub_3D1404(r4, r1, 0, 0, f16);
                    r0 = t47;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    if (t47 != 0) goto L_3cf568;
                }
                t49 = (u32)sub_2EF4F4(*G<u32>(r4 + 0x1c));
                r0 = t49;
                r14 = 0;
                if (t49 != 0) goto L_3cf4ac;
                goto L_3cf464;
            L_3cf450:
                t51 = (u32)sub_171A28(*G<u32>(r4 + 0x18), r1, 0, 0, f0, f1);
                r0 = t51;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                goto L_3cf390;
            L_3cf464:
                t52 = subf_31ECA0(0, 0, 0, 0, f16 * 40.7436637878418f, 0.0f, 0, 0, f2);
                t53 = subf_30E9EC(0, 0, 0, 0, f16 * 40.7436637878418f, 0.0f);
                *G<float>(fr + 8) = t53;
                *G<float>(fr + 0) = t52;
                *G<float>(fr + 4) = 0.0f;
                t54 = (u32)sub_3CFEB8(r4, r8, fr + 0, 0, t53, 0.0f, 0, 0, 0.0f, 0.0f);
                f18 = f16 * 40.7436637878418f;
                r0 = t54;
                r1 = 0;
                r14 = 0;
                f17 = 0.0f;
                r2 = 0;
                r3 = 0;
                f16 = t52;
                if (t54 != 0) goto L_3cf568;
            L_3cf4ac:
                t56 = *G<u8>(*G<u32>(0x4fbd24) + 0xa8cf);
                if (t56 != 0) { t57 = (u32)sub_3D10BC(((t56 != 0) ? r4 : t56), 0, 0, r3, f0); }
                t58 = *G<u32>(r6 + 0x10);
                t59 = *G<u32>(t58 + 0x10);
                r0 = t59;
                r5 = t58;
                if ((t59 & 8) != 0) {
                    t60 = (u32)sub_2F2EF8(r5 + 0x2c, r5 + 0x38, r2, r3);
                    r1 = 0;
                    r0 = t60;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                }
                t61 = *G<u32>(r6 + 0x10);
                t63 = (u32)sub_3D0C40(r4, t61 + 0x14, r7, r3, *G<float>(r5 + 0x30));
                r0 = t63;
                r2 = 0;
                r1 = 0;
                r3 = 0;
                r14 = 0;
                if (t63 == 0) {
                    t65 = *G<u32>(*G<u32>(0x54090c) + 4);
                    r0 = t65;
                    r1 = 0x201;
                    if ((t65 & 0x201) != 0) {
                        t67 = (u32)sub_2AF770(*G<u32>(0x51be00));
                        r0 = t67;
                        r1 = 0;
                        r14 = 0;
                        if (t67 == 0) {
                            t68 = (u32)sub_2DEDB0(fr + 0, r6, r2, r3);
                            t69 = *G<u32>(r6 + 0x10);
                            t71 = (u32)sub_3CFA64(r4, t69 + 0x14, fr + 0, 0, *G<float>(0x495258) + 10.0f);
                            r1 = 0;
                            r0 = t71;
                            r2 = 0;
                            r3 = 0;
                            r14 = 0;
                        }
                    }
                }
            }
        }
    }
L_3cf568:
    return r0;
}

// 0x3cea04: machine-generated draft
// not decompiled yet: sub_18BEA0, sub_18C2BC, sub_1A18E8, sub_1E1F8C, sub_1F7AF0, sub_26F0B4, sub_27D50C, sub_27D5D8, sub_2DBBC0, sub_2EF4F4, sub_2F05D0, sub_2F0600, sub_2F072C, sub_2F2588, sub_2F834C, sub_303FB4, sub_320AB0, sub_3CF208, sub_3CFC78, sub_3D00AC, sub_3D0DB4, sub_3D1210, sub_405284, sub_40C498
GFUNC(0x3cea04, u32, sub_3CEA04, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f4{}, f16{}, f17{};
    u32 t10{}, t100{}, t101{}, t102{}, t103{}, t104{}, t105{}, t106{}, t111{}, t112{}, t113{}, t115{}, t116{}, t117{}, t12{}, t120{}, t122{}, t123{}, t125{}, t127{}, t128{}, t129{}, t131{}, t132{}, t133{}, t134{}, t135{}, t136{}, t138{}, t14{}, t142{}, t143{}, t146{}, t147{}, t148{}, t15{}, t152{}, t155{}, t156{}, t159{}, t161{}, t163{}, t165{}, t167{}, t169{}, t17{}, t171{}, t172{}, t173{}, t174{}, t176{}, t177{}, t178{}, t19{}, t21{}, t22{}, t24{}, t25{}, t26{}, t27{}, t29{}, t3{}, t30{}, t32{}, t33{}, t36{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t46{}, t47{}, t5{}, t50{}, t52{}, t53{}, t55{}, t56{}, t57{}, t59{}, t6{}, t61{}, t63{}, t64{}, t67{}, t68{}, t69{}, t7{}, t70{}, t72{}, t73{}, t76{}, t77{}, t8{}, t80{}, t81{}, t82{}, t83{}, t84{}, t85{}, t86{}, t88{}, t89{}, t90{}, t91{}, t92{}, t95{}, t96{}, t98{}, t99{};
    float t158{}, t179{}, t180{}, t181{}, t182{}, t183{}, t184{}, t185{}, t186{}, t187{}, t2{}, t31{}, t37{}, t48{}, t49{};
    bool cnd_3ceb8c{}, cnd_3cee58{}, cnd_3cf0c4{};
    const Frame fr(136);   // 136 bytes of locals
    t2 = *G<float>(*G<u32>(0x5408d4));
    t3 = *G<u32>(0x540af8);
    t4 = *G<u8>(t3 + 0xce);
    r4 = r0;
    r5 = 0x540af8;
    f16 = t2;
    r1 = t4;
    r0 = t3;
    if (t4 != 0) {
        t5 = (u32)sub_320AB0(r0);
        r0 = t5;
        r1 = 0;
        r14 = 0;
        if (t5 == 0x3c) {
            t6 = *G<u32>(r5);
            t7 = *G<u8>(t6 + 0xce);
            t8 = *G<u8>(t6 + 0xcf);
            r0 = t8;
            r1 = ((t7 != 0x1e) ? 1 : ((t7 == 0x1e) ? 2 : t7));
            f0 = (float)((t7 != 0x1e) ? 1 : ((t7 == 0x1e) ? 2 : t7));
            f16 = (float)((t7 != 0x1e) ? 1 : ((t7 == 0x1e) ? 2 : t7)) * f16;
            if (t8 != 0) goto L_3cf1f0;
        }
    }
    t10 = (u32)sub_27D5D8(*G<u32>(r4 + 0x18));
    r1 = 0;
    r0 = t10;
    f16 = (((s32)f2u(f16) > (s32)0x3dcccccd) ? 0.10000000149011612f : f16);
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = 0x540948;
    if (t10 == 0) {
        t12 = (u32)sub_2EF4F4(*G<u32>(r4 + 0x1c));
        r0 = t12;
        r14 = 0;
        if (t12 == 0) {
            t14 = (u32)(s32)*G<s8>(*G<u32>(r4 + 0x1c) + 0x84);
            if (t14 == 0) { t15 = *G<u32>(r4 + 0x44); }
            r0 = ((t14 == 0) ? t15 : t14);
            if (!((t14 != 0) || ((((t14 == 0) ? t15 : t14) + 1) != 0))) {
                t17 = *G<u32>(*G<u32>(r5) + 0x18);
                r0 = t17;
                r6 = (((t17 + 1) == 0) ? 0 : r6);
                if ((t17 + 1) == 0) goto L_3cead4;
            }
        }
    }
    r6 = 1;
L_3cead4:
    t19 = *G<u32>(*G<u32>(r4));
    t21 = (u32)sub_2EF4F4(*G<u32>(r4 + 0x1c));
    if (t21 == 0) { t22 = *G<u32>(r4 + 0x44); }
    r0 = ((t21 == 0) ? t22 : t21);
    r10 = 0;
    r11 = t19;
    r14 = 0;
    if (!((t21 != 0) || ((((t21 == 0) ? t22 : t21) + 1) != 0))) {
        t24 = *G<u32>(*G<u32>(r5) + 0x18);
        r0 = t24;
        if ((t24 + 1) == 0) goto L_3ceb44;
    }
    t25 = *G<u32>(r4 + 0x20);
    t26 = *G<u8>(t25 + 0x43f);
    r0 = t25;
    r1 = t26;
    if (t26 != 0) {
        t27 = *G<u32>(r4 + 0x44);
        r1 = t27;
        if ((t27 + 1) == 0) {
            t29 = *G<u32>(*G<u32>(r5) + 0x18);
            r1 = (((t29 + 1) == 0) ? 0 : t29);
            if ((t29 + 1) == 0) goto L_3ceb3c;
        }
        r1 = 1;
    L_3ceb3c:
        t30 = (u32)sub_1F7AF0(r0, r1);
        r0 = t30;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_3ceb44:
    t31 = *G<float>(r4 + 0x4c);
    f17 = 0.0f;
    f0 = t31;
    r9 = 1;
    if (t31 >= 0.0f) {
        t32 = *G<u32>(r4 + 8);
        if ((t32 & 0xff) > 0) { t33 = *G<u32>(r4 + 4); }
        r2 = t32;
        r0 = 0;
        r1 = (((t32 & 0xff) > 0) ? t33 : (t32 & 0xff));
        if ((t32 & 0xff) > 0) {
        L_3ceb74:
            t36 = *G<u8>(*G<u32>(*G<u32>(r1 + (r0 << 2))) + 0xdc);
            r3 = (t36 & 2) >> 1;
            if (((t36 & 2) >> 1) == 0) goto L_3cebf4;
            cnd_3ceb8c = (r2 & 0xff) > ((r0 + 1) & 0xff);
            r0 = (r0 + 1) & 0xff;
            r3 = r2 & 0xff;
            if (cnd_3ceb8c) goto L_3ceb74;
        }
    }
L_3ceba0:
    t37 = *G<float>(r4 + 0x54);
    f0 = t37;
    if (t37 >= f17) {
        *G<float>(r4 + 0x54) = f0 - f16;
        f1 = f16;
        f0 = f0 - f16;
    }
    t39 = *G<u32>(*G<u32>(r4 + 4));
    t40 = *G<u8>(t39 + 5);
    r0 = 0x73;
    r7 = 0x49f580;
    r5 = t39;
    if ((t40 & 4) == 0) goto L_3cec1c;
    t41 = (u32)sub_2F0600(r0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    r0 = t41;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (r6 == 0) goto L_3cec04;
    if (r0 == 0) goto L_3cec3c;
    goto L_3cec30;
L_3cebf4:
    *G<float>(r4 + 0x4c) = f0 - f16;
    f1 = f16;
    f0 = f0 - f16;
    goto L_3ceba0;
L_3cec04:
    if (r0 == 0) { t42 = (u32)sub_303FB4(((r0 == 0) ? 0x73 : r0), 0, 0, 0, 0.0f, f1, 0, 0, f2, f3); }
    if (r0 == 0) { t43 = xr.r1; }
    r1 = ((r0 == 0) ? t43 : r1);
    r0 = ((r0 == 0) ? t42 : ((r0 == 0) ? 0x73 : r0));
    goto L_3cec3c;
L_3cec1c:
    t44 = (u32)sub_2F0600(r0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    r0 = t44;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t44 == 0) goto L_3cec3c;
L_3cec30:
    t46 = (u32)sub_2F05D0(0x73, 0, 0, r3, *G<float>(r7), 0.0f, 0, 0, 0.0f, f3);
    r0 = t46;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_3cec3c:
    t47 = (u32)sub_40C498(r5);
    r0 = t47;
    r14 = 0;
    if (t47 != 0) {
        t48 = *G<float>(r4 + 0x58);
        f0 = t48;
        if (t48 >= f17) {
            t49 = *G<float>(r5 + 0x20);
            *G<float>(r4 + 0x58) = f0 - t49;
            f1 = t49;
            f0 = f0 - t49;
        }
        t50 = (u32)sub_2F0600(0x6c, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        r0 = t50;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (r6 != 0) {
            if (r0 == 0) goto L_3cecd0;
            t52 = (u32)sub_2F05D0(0x6c, 0, 0, r3, *G<float>(r7), 0.0f, 0, 0, 0.0f, f3);
            r0 = t52;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        } else {
            t53 = *G<u32>(r4 + 0x58);
            r0 = t53;
            r1 = 0x3727c5ac;
            if ((s32)t53 < (s32)0x3727c5ac) {
                t55 = (u32)sub_2F05D0(0x6c, 0, 0, r3, *G<float>(r7), 0.0f, 0, 0, 0.0f, f3);
                t56 = (u32)sub_303FB4(0x6c, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
                t57 = xr.r1;
                *G<float>(r4 + 0x58) = 100.0f;
                f0 = 100.0f;
                r0 = t56;
                r1 = t57;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
        }
    }
L_3cecd0:
    t59 = (u32)sub_18C2BC();
    t61 = (u32)sub_1A18E8(*G<u32>(r4 + 0x14), t59 + 0x28, 0, r3, f0, 0.0f, 0, 0, 0.0f, f3);
    t63 = (u32)sub_405284(*G<u32>(0x530640) + 0xb28, r6, 0, 0, f16, 0.0f, 0, 0, 0.0f, 0.0f);
    r0 = t63;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    r3 = 0;
    r8 = 0x530640;
    if (t63 != 0) {
        t64 = (u32)sub_303FB4(0x8e, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
        t67 = (u32)sub_2F834C(*G<u32>(r4 + 0x18), 0x110000b, 0, 0, 0.0f, 0.0f);
        r0 = t67;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r6 = 1;
    }
    t68 = *G<u32>(r4 + 0x1c);
    t69 = *G<u32>(t68 + 0xc);
    if (t69 != 0) { t70 = *G<u32>(t69 + 0x360); }
    r0 = ((t69 != 0) ? t70 : t68);
    r5 = t69;
    if (!((t69 == 0) || (((t69 != 0) ? t70 : t68) == 0))) {
        t72 = *G<u16>(*G<u32>(r0 + 8) + 4);
        r0 = t72;
        if ((t72 & 1) != 0) {
            t73 = *G<u32>(r5 + 0x364);
            r0 = t73;
            if (t73 != 0) {
                t76 = vcall(r0, 4, *G<u32>(*G<u32>(r0) + 0x10), r2, r3);
                t182 = xr.s3;
                t181 = xr.s2;
                t180 = xr.s1;
                t179 = xr.s0;
                r1 = 0;
                r0 = t76;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                f0 = t179;
                f1 = t180;
                f2 = t181;
                f3 = t182;
                if (t76 != 0) {
                    t77 = *G<u32>(r5 + 0x364);
                    r0 = t77;
                    if (t77 == 0) goto L_3cedfc;
                    t80 = vcallx(r0, 3, *G<u32>(*G<u32>(r0) + 0xc), r2, r3, 1.0f);
                    t186 = xr.s3;
                    t185 = xr.s2;
                    t184 = xr.s1;
                    t183 = xr.s0;
                    r1 = 0;
                    f0 = t183;
                    r0 = t80;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    f1 = t184;
                    f2 = t185;
                    f3 = t186;
                    goto L_3cedfc;
                }
            }
            t81 = *G<u32>(r5 + 0x360);
            r1 = t81;
            if (t81 != 0) {
                t82 = *G<u32>(r1 + 8);
                r0 = t82;
                if (t82 != 0) {
                    t83 = *G<u16>(r0 + 4);
                    *G<u16>(r0 + 4) = t83 & 0xfffffffe;
                    r2 = t83 & 0xfffffffe;
                }
                t84 = *G<u32>(r1 + 0xc);
                r0 = t84;
                if (t84 != 0) {
                    t85 = *G<u16>(r0 + 4);
                    *G<u16>(r0 + 4) = t85 & 0xfffffffe;
                    r1 = t85 & 0xfffffffe;
                }
            }
        }
    }
L_3cedfc:
    t86 = *G<u8>(r4 + 0x2f);
    r0 = t86;
    if (t86 != 0) {
        t88 = (u32)sub_26F0B4(*G<u32>(r8), 0x2b);
        t89 = xr.r1;
        t90 = *G<u32>(r4 + 8);
        if ((s32)t90 > (s32)0) { t91 = *G<u32>(r4); }
        r0 = 0;
        r1 = (((s32)t90 > (s32)0) ? t91 : t89);
        r2 = t88;
        r3 = t90;
        r12 = 4;
        r14 = 0;
        if ((s32)t90 > (s32)0) {
        L_3cee30:
            t92 = *G<u8>(r1 + (r12 + (((r0 << 6) - (r0 + (r0 << 2))) << 2)));
            r5 = t92;
            if (t92 == r2) {
                r2 = r0 + (r0 << 2);
                r0 = r1 + (((r0 << 6) - (r0 + (r0 << 2))) << 2);
                goto L_3cee68;
            }
            cnd_3cee58 = (s32)r3 > (s32)(r0 + 1);
            r0 = r0 + 1;
            if (cnd_3cee58) goto L_3cee30;
        }
        r0 = *G<u32>(r4);
    L_3cee68:
        r7 = *G<u32>(r0);
    } else {
        t95 = *G<u32>(r4 + 0x28);
        r0 = t95;
        if (t95 != 0) {
            t96 = *G<u32>(r0 + 4);
            r0 = t96;
            if (t96 != 0) {
                t98 = (u32)sub_2F072C();
                if (t98 != 0) { t99 = *G<u32>(r4 + 0x28); }
                if (t98 != 0) { t100 = *G<u32>(((t98 != 0) ? t99 : t98) + 4); }
                r0 = ((t98 != 0) ? t99 : t98);
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r7 = ((t98 != 0) ? t100 : r7);
                if (t98 != 0) goto L_3ceeb0;
            }
        }
        t101 = *G<u32>(r4);
        t102 = *G<u32>(t101);
        r0 = t101;
        r7 = t102;
    }
L_3ceeb0:
    t103 = *G<u32>(r4 + 0x44);
    r0 = t103;
    if ((t103 + 1) == 0) goto L_3ceed4;
    t104 = (u32)sub_3CFC78(r4, r7, 0, 0, f0, f1, 0, 0, f2, f3);
    r1 = 0;
    r0 = t104;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_3ceec8:
    return r0;
L_3ceed4:
    t105 = *G<u8>(r4 + 0x70);
    r0 = t105;
    if (t105 != 0) {
        t106 = *G<u32>(r7 + 0x10);
        *G<u32>(fr + 0) = *G<u32>(t106 + 0x14);
        *G<u32>(fr + 4) = *G<u32>(t106 + 0x18);
        *G<u32>(fr + 8) = *G<u32>(t106 + 0x1c);
        t111 = (u32)sub_27D50C(*G<u32>(r4 + 0x1c), r4, fr + 0, 0, f0, f1, 0, 0, f2, f3);
        t112 = *G<u8>(r4 + 0x6f);
        if (t112 < 2) { *G<u8>(r4 + 0x6f) = ((t112 < 2) ? (t112 + 1) : t112); }
        r0 = ((t112 < 2) ? (t112 + 1) : t112);
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    t113 = (u32)sub_3D0DB4(r4, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    t115 = (u32)sub_27D5D8(*G<u32>(r4 + 0x18));
    r0 = t115;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = 0x4e6488;
    if (t115 == 0) goto L_3cef9c;
    t116 = *G<u32>(r5);
    *G<u8>(t116 + 0x78) = 3;
    r0 = t116;
    r1 = 3;
L_3cef48:
    *G<float>(fr + 0x40) = f17;
    *G<float>(fr + 0x44) = f17;
    *G<float>(fr + 0x48) = f17;
    *G<float>(fr + 0x3c) = f17;
    *G<float>(fr + 0x24) = -1.0f;
    *G<u8>(fr + 0x30) = r10;
    *G<u16>(fr + 0x2c) = r10;
    *G<u8>(fr + 0x31) = r10;
    *G<u32>(fr + 0x28) = r10;
    *G<u16>(fr + 0x2e) = r10;
    *G<u8>(fr + 0x33) = r10;
    *G<u32>(fr + 0x34) = r10;
    *G<u8>(fr + 0x38) = r10;
    t117 = *G<u32>(r4 + 0x14);
    t120 = vcallx(t117, 5, *G<u32>(*G<u32>(t117) + 0x14), r2, r3, -1.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    t187 = xr.s1;
    r0 = t120;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f1 = t187;
    if (t120 != 2) goto L_3ceff0;
    goto L_3cefbc;
L_3cef9c:
    t122 = (u32)sub_2EF4F4(*G<u32>(r4 + 0x1c));
    t123 = *G<u32>(r5);
    if (t122 != 0) { *G<u8>(t123 + 0x78) = ((t122 != 0) ? 2 : r1); }
    if (t122 == 0) { *G<u8>(t123 + 0x78) = r9; }
    r0 = t123;
    r14 = 0;
    r1 = ((t122 != 0) ? 2 : r1);
    goto L_3cef48;
L_3cefbc:
    t125 = (u32)sub_2F2588(*G<u32>(r8), 0x66, 0, fr + 0);
    *G<float>(fr + 0x40) = (float)*G<u16>(fr + 0);
    t127 = *G<u16>(fr + 2);
    *G<float>(fr + 0x48) = (float)t127;
    r0 = t127;
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r14 = 0;
    f0 = (float)t127;
L_3ceff0:
    r9 = fr + 0xc;
    if (r6 == 0) {
        *G<u32>(fr + 8) = fr + 0x38;
        *G<u32>(fr + 0) = fr + 0x3c;
        *G<u32>(fr + 4) = r9;
        t128 = (u32)sub_3D00AC(r4, r11, r6, fr + 0x40, f16, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
        r0 = t128;
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r14 = 0;
        if (t128 == 0) goto L_3ceec8;
    }
    t129 = *G<u8>(r4 + 0x2e);
    r0 = t129;
    if (t129 != 0) {
        t131 = (u32)sub_2F072C();
        r0 = t131;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t131 == 0) {
            t132 = *G<u32>(r4 + 8);
            r0 = t132;
            if ((s32)t132 >= (s32)2) {
                t133 = (u32)(s32)*G<s8>(fr + 0x38);
                t134 = (u32)sub_3D1210(r4, t133, r2, r3, f16, 0.0f, 0, 0, 0.0f, 0.0f, 0, 0, f4);
                r1 = 0;
                r0 = t134;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
        }
    }
    t135 = *G<u32>(r8);
    t136 = *G<u8>(t135 + 0x405);
    r0 = t135;
    r8 = t136;
    if (t136 == 2) {
        *G<float>(r4 + 0x38) = f17;
        *G<u32>(r4 + 0x3c) = *G<u32>(r0 + 0x40c);
        t138 = *G<u8>(r4 + 0x32);
        r0 = t138;
        if (t138 == 0) {
            t142 = *G<u32>(*G<u32>(*G<u32>(*G<u32>(r4)) + 0x10) + 0x1c);
            *G<u32>(r4 + 0x40) = t142;
            r0 = t142;
        }
        t143 = *G<u32>(r4 + 8);
        r0 = t143;
        r10 = r4 + 0x38;
        r5 = 0;
        if ((s32)t143 > (s32)0) {
        L_3cf0c4:
            t146 = (u32)sub_2DBBC0(*G<u32>(*G<u32>(r4) + (((r5 << 6) - (r5 + (r5 << 2))) << 2)), r8, r10);
            t147 = *G<u32>(r4 + 8);
            cnd_3cf0c4 = (s32)t147 > (s32)(r5 + 1);
            r0 = t147;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r5 = r5 + 1;
            if (cnd_3cf0c4) goto L_3cf0c4;
        }
    }
    t148 = *G<u32>(r7 + 0x10);
    *G<u32>(fr + 0x4c) = *G<u32>(t148 + 0x14);
    *G<u32>(fr + 0x50) = *G<u32>(t148 + 0x18);
    *G<u32>(fr + 0x54) = *G<u32>(t148 + 0x1c);
    t152 = *G<u32>(r4 + 0x14);
    t155 = vcallx(t152, 6, fr + 0x4c, r4 + 0x38, *G<u32>(*G<u32>(t152) + 0x18), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    t158 = xr.s1;
    t156 = (u32)(s32)*G<s8>(r4 + 0x33);
    t159 = (u32)sub_18BEA0(*G<u32>(r4 + 0xc), r7, t156, 0, 0.0f, t158);
    t161 = (u32)sub_27D5D8(*G<u32>(r4 + 0x18));
    r0 = r6 & ~t161;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    r5 = fr + 0x40;
    if ((r6 & ~t161) == 0) {
        t163 = (u32)sub_1E1F8C(*G<u32>(r4 + 0x24), r5, r4 + 0x38, r3, f16, 0.0f, 0, 0, f2, f3);
        r0 = t163;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    t165 = (u32)sub_27D5D8(*G<u32>(r4 + 0x18));
    *G<u32>(fr + 0) = r9;
    t167 = (u32)sub_3CF208(r4, r11, r6, fr + 0x40, *G<float>(fr + 0x3c), 0.0f, *G<u32>(fr + 0));
    t169 = (u32)sub_27D5D8(*G<u32>(r4 + 0x18));
    r0 = t169 & ~t165;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t165;
    if ((t169 & ~t165) != 0) {
        t171 = *G<u32>(*G<u32>(r4 + 0x1c) + 8);
        t172 = *G<u32>(t171 + 0x14);
        r0 = t171;
        r1 = t172;
        if (t172 == 0) {
            t173 = *G<u32>(r0 + 0xc);
            *G<u32>(r0 + 0xc) = t173 & 0xfffffffe;
            r1 = t173 & 0xfffffffe;
        }
    }
    t174 = *G<u32>(r4 + 0x44);
    r0 = t174;
    if ((t174 + 1) != 0) {
        t176 = *G<u32>(*G<u32>(r4 + 0x1c) + 8);
        t177 = *G<u32>(t176 + 0x14);
        r0 = t176;
        r1 = t177;
        if (t177 == 0) {
            t178 = *G<u32>(r0 + 0xc);
            *G<u32>(r0 + 0xc) = t178 & 0xfffffffe;
            r1 = t178 & 0xfffffffe;
        }
    }
L_3cf1f0:
    return 0;
}

// 0x3457e4: machine-generated draft
// not decompiled yet: sub_303398, sub_3033BC, sub_36FB74
GFUNC(0x3457e4, u32, sub_3457E4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_345874{}, cnd_345948{}, cnd_345970{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u8>(0x54cc6b);
    t2 = *G<u32>(0x5d4c54);
    r5 = r0;
    r6 = r1;
    r3 = t1;
    r0 = 0;
    r1 = t2;
    if (t1 != 0) {
        if (r1 != 0) { t3 = *G<u32>(r1 + 0xc); }
        if ((r1 != 0) && (((r1 != 0) ? t3 : r1) != 0)) { t4 = *G<u32>(((r1 != 0) ? t3 : r1) + 8); }
        t5 = (((r1 != 0) && (((r1 != 0) ? t3 : r1) != 0)) ? t4 : r0) + 0x88;
        r1 = ((r1 != 0) ? t3 : r1);
        r0 = t5;
    } else {
        if (r1 != 0) {
            t6 = *G<u32>(r1 + 0xc);
            if (t6 != 0) { t7 = *G<u32>(t6 + 8); }
            r1 = t6;
            r0 = ((t6 != 0) ? t7 : r0);
        }
        r0 = r0 + 0x58;
    }
    t8 = *G<u8>(r0 + 0x2c);
    r1 = t8;
    r7 = r0;
    r8 = (r2 & 0xffffff00) | 1;
    r9 = 0x5410cc;
    r2 = r2 & 0xffffff00;
    if (t8 != 2) {
        t9 = *G<u8>(r0 + 0x2c);
        r1 = t9;
        if (t9 != 1) goto L_345888;
        t10 = *G<u32>(r0 + 0x28);
        r1 = t10;
        if (t10 == 0) goto L_345888;
        t11 = *G<u32>(r9);
        cnd_345874 = (r1 & ~t11) != 0;
        r2 = t11;
        r1 = r1 & ~t11;
        if (cnd_345874) goto L_345888;
    }
    t12 = (u32)sub_3033BC(r0, 0, 0, r3);
    t13 = xr.r1;
    r0 = t12;
    r1 = t13;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_345888:
    t14 = *G<u32>(r5 + 0x2c);
    t15 = *G<u32>(t14 + 8);
    r0 = t14;
    r4 = t15;
L_345890:
    t16 = *G<u32>(r5 + 0x2c);
    r0 = t16;
    if (r4 != t16) {
        t18 = *G<u32>(*G<u32>(r4 + 0x18) + 0x80);
        t19 = *G<u32>(t18 + 0x10);
        t20 = *G<u32>(t18 + 0x14);
        t21 = t20;
        t22 = ((0 >= t19) ? 0 : 1);
        r0 = (0 - t21) - t22;
        r3 = 0;
        r1 = t20;
        if (!((u64)0 >= (u64)t21 + t22)) {
            t23 = *G<u32>(r4 + 0x18);
            t24 = *G<u32>(r6);
            t25 = *G<u32>(r6 + 4);
            t26 = *G<u32>(t23 + 0x80);
            t27 = *G<u32>(t26 + 0x10);
            t28 = *G<u32>(t26 + 0x14);
            t29 = t25;
            t30 = t28;
            t31 = ((t24 >= t27) ? 0 : 1);
            r0 = (t29 - t30) - t31;
            r3 = t24;
            r2 = t25;
            r1 = t24 - t27;
            if (!((u64)t29 >= (u64)t30 + t31)) {
                t32 = *G<u32>(r4 + 0x18);
                *G<u32>(fr + 4) = r2;
                *G<u32>(fr + 0) = r3;
                t34 = (u32)sub_36FB74(*G<u32>(t32 + 0x80), fr + 0);
                r0 = t34;
                r1 = 0;
                r2 = 0;
                r14 = 0;
            }
        }
        t35 = *G<u32>(r4 + 0xc);
        r0 = t35;
        if (t35 == 0) goto L_345960;
    L_345900:
        t36 = *G<u32>(r0 + 8);
        r4 = r0;
        r0 = t36;
        if (t36 != 0) goto L_345900;
        goto L_345890;
    }
    r0 = (u32)(s32)(s8)r8;
    if ((u32)(s32)(s8)r8 == 0) goto L_345994;
    t37 = *G<u8>(r7 + 0x2c);
    r1 = t37;
    r0 = r7;
    if (t37 != 2) {
        t38 = *G<u8>(r0 + 0x2c);
        r1 = t38;
        if (t38 != 1) goto L_345994;
        t39 = *G<u32>(r0 + 0x28);
        r1 = t39;
        if (t39 == 0) goto L_345994;
        t40 = *G<u32>(r9);
        cnd_345948 = (r1 & ~t40) != 0;
        r2 = t40;
        r1 = r1 & ~t40;
        if (cnd_345948) goto L_345994;
    }
    return sub_303398(r0);
L_345960:
    t41 = *G<u32>(r4 + 4);
    t42 = *G<u32>(t41 + 0xc);
    r0 = t41;
    r2 = t42;
    if (r4 == t42) {
    L_345970:
        t43 = *G<u32>(r0 + 4);
        t44 = *G<u32>(t43 + 0xc);
        cnd_345970 = r0 == t44;
        r4 = r0;
        r1 = t44;
        r0 = t43;
        if (cnd_345970) goto L_345970;
    }
    t45 = *G<u32>(r4 + 0xc);
    r1 = t45;
    r4 = ((t45 != r0) ? r0 : r4);
    goto L_345890;
L_345994:
    return r0;
}
