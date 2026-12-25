// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x16187c: machine-generated draft
// not decompiled yet: sub_164428, sub_3030CC, sub_30A4EC, sub_30A5C0, sub_30A60C, sub_30A664
GFUNC(0x16187c, u32, sub_16187C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t100{}, t101{}, t102{}, t103{}, t104{}, t105{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t39{}, t4{}, t40{}, t42{}, t43{}, t45{}, t46{}, t47{}, t49{}, t5{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t66{}, t67{}, t69{}, t7{}, t70{}, t71{}, t73{}, t75{}, t78{}, t79{}, t8{}, t80{}, t81{}, t82{}, t83{}, t84{}, t85{}, t86{}, t87{}, t88{}, t89{}, t9{}, t90{}, t91{}, t92{}, t93{}, t94{}, t95{}, t96{}, t97{}, t98{}, t99{};
    u64 t48{}, t72{};
    bool cnd_161b84{}, cnd_161bc8{}, cnd_161cfc{}, cnd_161d40{};
    const Frame fr(104);   // 104 bytes of locals
    t1 = (u32)sub_30A664(0, 0, 0, r3);
    *G<u32>(0x600378) = 0;
    *G<u32>(0x60036c) = 0;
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
    t2 = *G<u32>(r0 + 4);
    t3 = *G<u32>(r1 + 4);
    r4 = r0;
    r6 = r1;
    r7 = r2;
    r3 = 0;
    r14 = 0;
    r11 = 0x60036c;
    r9 = 0;
    r0 = t2 - 1;
    r1 = t3 - 1;
    r2 = 0;
    if ((s32)(t2 - 1) < (s32)(t3 - 1)) {
        t4 = *G<u32>(r6 + 8);
        t5 = *G<u32>(r4 + 8);
        t6 = *G<u32>(r4);
        *G<u32>(r4 + 8) = t4;
        *G<u32>(r6 + 8) = t5;
        t7 = *G<u32>(r6 + 4);
        t8 = *G<u32>(r4 + 4);
        *G<u32>(r4 + 4) = t7;
        *G<u32>(r6 + 4) = t8;
        t9 = *G<u32>(r6);
        *G<u32>(r4) = t9;
        *G<u32>(r6) = t6;
        r2 = t7;
        r1 = t9;
        r0 = t6;
    }
    t10 = (u32)sub_30A5C0(fr + 8, 0);
    r1 = 0;
    r0 = t10;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t10 == 0) goto L_161e88;
    t11 = (u32)sub_30A5C0(fr + 0x14, 1);
    r1 = 0;
    r0 = t11;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t11 != 0) {
        t12 = (u32)sub_30A5C0(fr + 0x20, 0);
        r1 = 0;
        r0 = t12;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t12 == 0) goto L_161a64;
        t13 = (u32)sub_30A5C0(fr + 0x2c, 1);
        r1 = 0;
        r0 = t13;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t13 == 0) goto L_161a98;
        *G<u32>(fr + 0x38) = fr + 0x14;
        *G<u32>(fr + 0x3c) = fr + 8;
        r0 = fr + 0x14;
        r1 = fr + 8;
        r10 = r4;
        r5 = fr + 0x20;
        r8 = fr + 0x2c;
        r4 = r7 + (r7 >> 0x1f);
    L_161998:
        t14 = *G<u32>(r6 + 4);
        r0 = t14 - 1;
        if ((s32)(t14 - 1) < (s32)(u32)((s32)r4 >> 1)) goto L_161ae8;
        *G<u32>(fr + 0) = r8;
        t15 = *G<u32>(fr + 0x3c);
        t16 = *G<u32>(fr + 0x38);
        *G<u32>(fr + 4) = r5;
        t17 = (u32)sub_164428(r6, r10, t15, t16, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        r2 = 0;
        r3 = 0;
        r1 = 0;
        r0 = t17;
        r14 = 0;
        if (t17 != 0) goto L_161998;
        t18 = *G<u32>(fr + 0x2c);
        *G<u32>(fr + 0x34) = r9;
        *G<u32>(fr + 0x30) = r9;
        r0 = t18;
        if (t18 != 0) {
            t19 = (u32)sub_30A60C(r0, 0, 0, r3);
            *G<u32>(fr + 0x2c) = r9;
            r0 = t19;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t20 = *G<u32>(fr + 0x20);
        *G<u32>(fr + 0x28) = r9;
        *G<u32>(fr + 0x24) = r9;
        r0 = t20;
        if (t20 != 0) {
            t21 = (u32)sub_30A60C(r0, 0, 0, r3);
            *G<u32>(fr + 0x20) = r9;
            r0 = t21;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t22 = *G<u32>(fr + 0x14);
        *G<u32>(fr + 0x1c) = r9;
        *G<u32>(fr + 0x18) = r9;
        r0 = t22;
        if (t22 != 0) {
            t23 = (u32)sub_30A60C(r0, 0, 0, r3);
            *G<u32>(fr + 0x14) = r9;
            r0 = t23;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t24 = *G<u32>(fr + 8);
        *G<u32>(fr + 0x10) = r9;
        *G<u32>(fr + 0xc) = r9;
        r0 = t24;
        if (t24 == 0) goto L_161f14;
    } else {
        t25 = *G<u32>(fr + 8);
        *G<u32>(fr + 0x10) = r9;
        *G<u32>(fr + 0xc) = r9;
        r0 = t25;
        if (t25 == 0) goto L_161f14;
    }
L_161a50:
    t26 = (u32)sub_30A60C(r0, 0, 0, r3);
    *G<u32>(fr + 8) = r9;
    r0 = t26;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_161f14;
L_161a64:
    t27 = *G<u32>(fr + 0x14);
    *G<u32>(fr + 0x1c) = r9;
    *G<u32>(fr + 0x18) = r9;
    r0 = t27;
    if (t27 != 0) {
        t28 = (u32)sub_30A60C(r0, 0, 0, r3);
        *G<u32>(fr + 0x14) = r9;
        r0 = t28;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t29 = *G<u32>(fr + 8);
    *G<u32>(fr + 0x10) = r9;
    *G<u32>(fr + 0xc) = r9;
    r0 = t29;
    if (t29 == 0) goto L_161f14;
    goto L_161a50;
L_161a98:
    t30 = *G<u32>(fr + 0x20);
    *G<u32>(fr + 0x28) = r9;
    *G<u32>(fr + 0x24) = r9;
    r0 = t30;
    if (t30 != 0) {
        t31 = (u32)sub_30A60C(r0, 0, 0, r3);
        *G<u32>(fr + 0x20) = r9;
        r0 = t31;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t32 = *G<u32>(fr + 0x14);
    *G<u32>(fr + 0x1c) = r9;
    *G<u32>(fr + 0x18) = r9;
    r0 = t32;
    if (t32 != 0) {
        t33 = (u32)sub_30A60C(r0, 0, 0, r3);
        *G<u32>(fr + 0x14) = r9;
        r0 = t33;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t34 = *G<u32>(fr + 8);
    *G<u32>(fr + 0x10) = r9;
    *G<u32>(fr + 0xc) = r9;
    r0 = t34;
    if (t34 == 0) goto L_161f14;
    goto L_161a50;
L_161ae8:
    t35 = *G<u32>(fr + 0x30);
    t36 = *G<u32>(fr + 0x2c);
    t37 = *G<u32>(t36 + (0xfffffffc + (t35 << 2)));
    r0 = t37;
    r1 = t36;
    r2 = 0xfffffffc;
    if (t37 != 0) {
        t39 = *G<u32>((0x600384 + ((0xff - *G<u32>((0x600384 + (r0 << 2)) + 0x404)) << 2)) + 4);
        t40 = (u32)sub_30A664(0, 0, 0, r3);
        r10 = 0x600384;
        r4 = r8;
        r0 = t40;
        r7 = 0x60036c;
        r5 = t39;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r8 = 0x80808081;
        if (t39 == 0) goto L_161c6c;
        if (r5 == 1) goto L_161c84;
        t42 = (u32)sub_30A4EC(*G<u32>(fr + 0x34) << 2);
        r0 = t42;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = t42;
        if (t42 == 0) goto L_161d7c;
        t43 = *G<u32>(fr + 0x30);
        r0 = t43;
        r1 = 0;
        r12 = (((s32)t43 > (s32)0) ? (r10 + (r5 << 2)) : r12);
        if ((s32)t43 > (s32)0) {
        L_161b68:
            t45 = *G<u32>(*G<u32>(fr + 0x2c) + (r1 << 2));
            r0 = (((t45 == 0) || (r5 == 0)) ? 0 : t45);
            r2 = r5;
            if (!((t45 == 0) || (r5 == 0))) {
                cnd_161b84 = (r0 == 1) || (r5 == 1);
                r0 = ((r0 == 1) ? r5 : r0);
                if (!(cnd_161b84)) {
                    t46 = *G<u32>(r12 + 0x404);
                    t47 = *G<u32>((r10 + (r0 << 2)) + 0x404);
                    t48 = (((u64)(t47 + t46) << 32) | r9) + (u64)((s64)(s32)r8 * (s32)(t47 + t46));
                    t49 = ((u32)((s32)(u32)(t48 >> 32) >> 7) - (u32)((s32)(u32)(t48 >> 32) >> 0x1f)) - (((u32)((s32)(u32)(t48 >> 32) >> 7) - (u32)((s32)(u32)(t48 >> 32) >> 0x1f)) << 8);
                    r0 = *G<u32>((r10 + (((t47 + t46) + t49) << 2)) + 4);
                    r2 = t49;
                    r3 = (u32)((s32)(u32)(t48 >> 32) >> 7);
                }
            }
            *G<u32>(r4 + (r1 << 2)) = r0;
            t51 = *G<u32>(fr + 0x30);
            cnd_161bc8 = (s32)t51 > (s32)(r1 + 1);
            r0 = t51;
            r1 = r1 + 1;
            if (cnd_161bc8) goto L_161b68;
        }
        t52 = *G<u32>(fr + 0x34);
        t53 = *G<u32>(r7);
        *G<u32>(r7 + 8) = t52;
        t54 = *G<u32>(fr + 0x30);
        *G<u32>(r7 + 4) = t54;
        if (t53 != 0) { t55 = (u32)sub_30A60C(t53, 0, 0, r3); }
        *G<u32>(r7) = r4;
        r1 = t54;
        r0 = ((t53 != 0) ? t55 : t53);
        goto L_161c98;
    }
    *G<u32>(fr + 0x34) = r9;
    *G<u32>(fr + 0x30) = r9;
    r0 = r1;
    if (r1 != 0) {
        t56 = (u32)sub_30A60C(r0, 0, 0, r3);
        *G<u32>(fr + 0x2c) = r9;
        r0 = t56;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t57 = *G<u32>(fr + 0x20);
    *G<u32>(fr + 0x28) = r9;
    *G<u32>(fr + 0x24) = r9;
    r0 = t57;
    if (t57 != 0) {
        t58 = (u32)sub_30A60C(r0, 0, 0, r3);
        *G<u32>(fr + 0x20) = r9;
        r0 = t58;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t59 = *G<u32>(fr + 0x14);
    *G<u32>(fr + 0x1c) = r9;
    *G<u32>(fr + 0x18) = r9;
    r0 = t59;
    if (t59 != 0) {
        t60 = (u32)sub_30A60C(r0, 0, 0, r3);
        *G<u32>(fr + 0x14) = r9;
        r0 = t60;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t61 = *G<u32>(fr + 8);
    *G<u32>(fr + 0x10) = r9;
    *G<u32>(fr + 0xc) = r9;
    r0 = t61;
    if (t61 == 0) goto L_161f14;
    goto L_161a50;
L_161c6c:
    t62 = (u32)sub_30A5C0(r7, 0);
    r1 = 0;
    r0 = t62;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_161c90;
L_161c84:
    t63 = (u32)sub_3030CC(r7, r4);
    r1 = 0;
    r0 = t63;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_161c90:
    if (r0 == 0) goto L_161d7c;
L_161c98:
    t64 = (u32)sub_30A664(0, 0, 0, r3);
    r4 = r6;
    r7 = r11 + 0xc;
    r0 = t64;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (r5 == 0) goto L_161de8;
    if (r5 == 1) goto L_161e00;
    t66 = (u32)sub_30A4EC(*G<u32>(r4 + 8) << 2);
    r0 = t66;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = t66;
    if (t66 == 0) goto L_161e90;
    t67 = *G<u32>(r4 + 4);
    r1 = (((s32)t67 > (s32)0) ? (r10 + (r5 << 2)) : t67);
    r0 = 0;
    if ((s32)t67 > (s32)0) {
    L_161ce4:
        t69 = *G<u32>(*G<u32>(r4) + (r0 << 2));
        r2 = (((t69 == 0) || (r5 == 0)) ? 0 : t69);
        r3 = ((t69 != 0) ? r5 : r3);
        if (!((t69 == 0) || (r5 == 0))) {
            cnd_161cfc = (r2 == 1) || (r5 == 1);
            r2 = ((r2 == 1) ? r3 : r2);
            if (!(cnd_161cfc)) {
                t70 = *G<u32>(r1 + 0x404);
                t71 = *G<u32>((r10 + (r2 << 2)) + 0x404);
                t72 = (((u64)(t71 + t70) << 32) | r9) + (u64)((s64)(s32)r8 * (s32)(t71 + t70));
                t73 = ((u32)((s32)(u32)(t72 >> 32) >> 7) - (u32)((s32)(u32)(t72 >> 32) >> 0x1f)) - (((u32)((s32)(u32)(t72 >> 32) >> 7) - (u32)((s32)(u32)(t72 >> 32) >> 0x1f)) << 8);
                r2 = *G<u32>((r10 + (((t71 + t70) + t73) << 2)) + 4);
                r3 = t73;
                r12 = (u32)((s32)(u32)(t72 >> 32) >> 7);
            }
        }
        *G<u32>(r6 + (r0 << 2)) = r2;
        t75 = *G<u32>(r4 + 4);
        cnd_161d40 = (s32)t75 > (s32)(r0 + 1);
        r2 = t75;
        r0 = r0 + 1;
        if (cnd_161d40) goto L_161ce4;
    }
    *G<u32>(r7 + 8) = *G<u32>(r4 + 8);
    *G<u32>(r7 + 4) = *G<u32>(r4 + 4);
    t78 = *G<u32>(r7);
    if (t78 != 0) { t79 = (u32)sub_30A60C(t78, 0, 0, r3); }
    *G<u32>(r7) = r6;
    r0 = ((t78 != 0) ? t79 : t78);
    goto L_161e14;
L_161d7c:
    t80 = *G<u32>(fr + 0x2c);
    *G<u32>(fr + 0x34) = r9;
    *G<u32>(fr + 0x30) = r9;
    r0 = t80;
    if (t80 != 0) {
        t81 = (u32)sub_30A60C(r0, 0, 0, r3);
        *G<u32>(fr + 0x2c) = r9;
        r0 = t81;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t82 = *G<u32>(fr + 0x20);
    *G<u32>(fr + 0x28) = r9;
    *G<u32>(fr + 0x24) = r9;
    r0 = t82;
    if (t82 != 0) {
        t83 = (u32)sub_30A60C(r0, 0, 0, r3);
        *G<u32>(fr + 0x20) = r9;
        r0 = t83;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t84 = *G<u32>(fr + 0x14);
    *G<u32>(fr + 0x1c) = r9;
    *G<u32>(fr + 0x18) = r9;
    r0 = t84;
    if (t84 != 0) {
        t85 = (u32)sub_30A60C(r0, 0, 0, r3);
        *G<u32>(fr + 0x14) = r9;
        r0 = t85;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t86 = *G<u32>(fr + 8);
    *G<u32>(fr + 0x10) = r9;
    *G<u32>(fr + 0xc) = r9;
    r0 = t86;
    if (t86 == 0) goto L_161f14;
    goto L_161a50;
L_161de8:
    t87 = (u32)sub_30A5C0(r7, 0);
    r1 = 0;
    r0 = t87;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_161e0c;
L_161e00:
    t88 = (u32)sub_3030CC(r7, r4);
    r1 = 0;
    r0 = t88;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_161e0c:
    if (r0 == 0) goto L_161e90;
L_161e14:
    t89 = *G<u32>(fr + 0x2c);
    *G<u32>(fr + 0x34) = r9;
    *G<u32>(fr + 0x30) = r9;
    r0 = t89;
    if (t89 != 0) {
        t90 = (u32)sub_30A60C(r0, 0, 0, r3);
        *G<u32>(fr + 0x2c) = r9;
        r0 = t90;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t91 = *G<u32>(fr + 0x20);
    *G<u32>(fr + 0x28) = r9;
    *G<u32>(fr + 0x24) = r9;
    r0 = t91;
    if (t91 != 0) {
        t92 = (u32)sub_30A60C(r0, 0, 0, r3);
        *G<u32>(fr + 0x20) = r9;
        r0 = t92;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t93 = *G<u32>(fr + 0x14);
    *G<u32>(fr + 0x1c) = r9;
    *G<u32>(fr + 0x18) = r9;
    r0 = t93;
    if (t93 != 0) {
        t94 = (u32)sub_30A60C(r0, 0, 0, r3);
        *G<u32>(fr + 0x14) = r9;
        r0 = t94;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t95 = *G<u32>(fr + 8);
    *G<u32>(fr + 0x10) = r9;
    *G<u32>(fr + 0xc) = r9;
    r0 = t95;
    if (t95 != 0) {
        t96 = (u32)sub_30A60C(r0, 0, 0, r3);
        *G<u32>(fr + 8) = r9;
        r0 = t96;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    r0 = 0x60036c;
L_161e88:
    return r0;
L_161e90:
    *G<u32>(r11 + 8) = r9;
    *G<u32>(r11 + 4) = r9;
    t97 = *G<u32>(r11);
    r0 = t97;
    if (t97 != 0) {
        t98 = (u32)sub_30A60C(r0, 0, 0, r3);
        *G<u32>(r11) = r9;
        r0 = t98;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t99 = *G<u32>(fr + 0x2c);
    *G<u32>(fr + 0x34) = r9;
    *G<u32>(fr + 0x30) = r9;
    r0 = t99;
    if (t99 != 0) {
        t100 = (u32)sub_30A60C(r0, 0, 0, r3);
        *G<u32>(fr + 0x2c) = r9;
        r0 = t100;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t101 = *G<u32>(fr + 0x20);
    *G<u32>(fr + 0x28) = r9;
    *G<u32>(fr + 0x24) = r9;
    r0 = t101;
    if (t101 != 0) {
        t102 = (u32)sub_30A60C(r0, 0, 0, r3);
        *G<u32>(fr + 0x20) = r9;
        r0 = t102;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t103 = *G<u32>(fr + 0x14);
    *G<u32>(fr + 0x1c) = r9;
    *G<u32>(fr + 0x18) = r9;
    r0 = t103;
    if (t103 != 0) {
        t104 = (u32)sub_30A60C(r0, 0, 0, r3);
        *G<u32>(fr + 0x14) = r9;
        r0 = t104;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t105 = *G<u32>(fr + 8);
    *G<u32>(fr + 0x10) = r9;
    *G<u32>(fr + 0xc) = r9;
    r0 = t105;
    if (t105 != 0) goto L_161a50;
L_161f14:
    return 0;
}

// 0x161f2c: machine-generated draft
// not decompiled yet: sub_40BA5C
GFUNC(0x161f2c, u32, sub_161F2C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(0x4ec418);
    r0 = t1;
    if (t1 != 0) {
        return sub_40BA5C(r0);
    }
    return r0;
}

// 0x161f48: machine-generated draft
// not decompiled yet: sub_320240, sub_320294, sub_336150
GFUNC(0x161f48, u32, sub_161F48, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{}, t4{};
    t1 = (u32)sub_320294(r0 + 0x58, 0, 0, r3);
    t3 = (u32)sub_336150(r0, r1);
    t4 = (u32)sub_320240(r0 + 0x58);
    return t3;
}

// 0x161f80: machine-generated draft
GFUNC(0x161f80, float, sub_161F80, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float f1{};
    u32 t1{}, t2{}, t3{}, t5{};
    const Frame fr(8);   // 8 bytes of locals
    *G<u32>(fr + 0) = r0;
    *G<u32>(fr + 4) = r1;
    t1 = *G<u32>(fr + 4);
    if ((s32)(t1 + 5) < (s32)0) { *G<u32>(fr + 4) = 0xfffffffb; }
    r3 = 0xfffffffb;
    r1 = t1;
    r2 = 5;
    if ((s32)(t1 + 5) >= (s32)0) {
        *G<u32>(fr + 4) = (((s32)r1 > (s32)5) ? r2 : r1);
        r1 = (((s32)r1 > (s32)5) ? r2 : r1);
    }
    t2 = *G<u32>(fr + 4);
    *G<u32>(fr + 4) = t2 + 5;
    t3 = *G<u32>(0x4e676c);
    r1 = t2 + 5;
    r2 = t3;
    f0 = 0.009999999776482582f;
    r3 = 0xa;
    if (r0 != 2) {
        if (r0 == 3) goto L_162038;
        if (r0 == 4) goto L_162060;
        f0 = ((r0 != 5) ? 1.0f : f0);
        if (r0 == 5) {
            if ((s32)r1 >= (s32)0xb) { *G<u32>(fr + 4) = r3; }
            t5 = *G<u16>((r2 + (*G<u32>(fr + 4) << 1)) + 0xf6);
            r0 = t5;
            f1 = (float)t5;
            f0 = (float)t5 * f0;
        }
        return f0;
    }
    if ((s32)r1 >= (s32)0xb) { *G<u32>(fr + 4) = r3; }
    return (float)*G<u16>((r2 + (*G<u32>(fr + 4) << 1)) + 0xb4) * f0;
L_162038:
    if ((s32)r1 >= (s32)0xb) { *G<u32>(fr + 4) = r3; }
    return (float)*G<u16>((r2 + (*G<u32>(fr + 4) << 1)) + 0xca) * f0;
L_162060:
    if ((s32)r1 >= (s32)0xb) { *G<u32>(fr + 4) = r3; }
    return (float)*G<u16>((r2 + (*G<u32>(fr + 4) << 1)) + 0xe0) * f0;
}

// 0x162094: machine-generated draft
// not decompiled yet: sub_1602AC, sub_303158, sub_31DFD0
GFUNC(0x162094, u32, sub_162094, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{}, f18{}, f19{}, f20{};
    u32 t1{}, t10{}, t11{}, t12{}, t15{}, t18{}, t19{}, t22{}, t25{}, t26{}, t29{}, t3{}, t32{}, t33{}, t36{}, t39{}, t4{}, t40{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t58{}, t6{}, t7{}, t8{}, t9{};
    float t13{}, t14{}, t16{}, t17{}, t2{}, t20{}, t21{}, t23{}, t24{}, t27{}, t28{}, t30{}, t31{}, t34{}, t35{}, t37{}, t38{}, t41{}, t53{}, t54{}, t55{}, t56{};
    bool cnd_16214c{}, cnd_1621d0{}, cnd_162208{}, cnd_162268{}, cnd_162304{}, cnd_16247c{}, cnd_1624c4{};
    const Frame fr(72);   // 72 bytes of locals
    t1 = *G<u32>(r0 + 8);
    t2 = *G<float>(r0 + 4);
    t3 = *G<u32>(0x5fa9b0);
    t4 = *G<u8>(0x540e17);
    r6 = r0;
    r7 = r3;
    r8 = r1;
    r4 = r1;
    r9 = 0x5fa958;
    r11 = 0x540e16;
    r10 = 0;
    f0 = (float)(s32)f2u(t2);
    f20 = 0.5f;
    f1 = u2f((r2 - t1));
    r5 = t3;
    f17 = 2.0f;
    f18 = (float)(s32)(r2 - t1) - (float)(s32)f2u(t2) * 0.5f;
    f16 = u2f(ftos(((float)(s32)(r2 - t1) - (float)(s32)f2u(t2) * 0.5f)));
    r0 = t4;
    if (t4 == 0) {
        t5 = *G<u8>(r11);
        r0 = t5;
        if (t5 != 0) {
            t6 = (u32)sub_31DFD0(0xf42400, 0, 0, r3);
            t7 = xr.r1;
            *G<u8>(r11) = r10;
            r0 = t6;
            r1 = t7;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    *G<u32>(fr + 0) = r10;
    *G<u32>(fr + 4) = r10;
    *G<u32>(fr + 8) = r10;
    t8 = *G<u32>(r9 + 0x54);
    t9 = *G<u32>(r9 + 0x58);
    t10 = *G<u32>(r9 + 0x5c);
    r9 = r9 + 0x54;
    r0 = t8;
    r1 = t9;
    r3 = t10;
    f19 = -0.0f;
L_16212c:
    if ((s32)r4 >= (s32)0) {
        t11 = ((((s32)f2u(f16) >= (s32)0) && ((s32)r0 >= (s32)f2u(f16))) ? ((s32)r1 < (s32)r4) : (((s32)f2u(f16) < (s32)0) || ((s32)r0 < (s32)f2u(f16))));
        r2 = f2u(f16);
        r12 = 1;
        if (t11 == 0) {
            t12 = *G<u32>(r3 + ((((r4 * r0) + r2) >> 5) << 2));
            cnd_16214c = (t12 & lslr(r12, (((r4 * r0) + r2) & 0x1f))) != 0;
            r2 = ((r4 * r0) + r2) & 0x1f;
            r9 = t12;
            if (cnd_16214c) goto L_162198;
        }
        t13 = *G<float>(r6 + 4);
        t14 = *G<float>(fr + 4);
        f1 = (float)(s32)f2u(t13) * f17;
        f0 = (float)(s32)f2u(t14);
        if (!((float)(s32)f2u(t14) > ((float)(s32)f2u(t13) * f17))) {
            t15 = *G<u32>(fr + 4);
            *G<u32>(fr + 4) = t15 + 1;
            r2 = t15 + 1;
            r4 = r4 - 1;
            goto L_16212c;
        }
    L_162198:
        t16 = *G<float>(r6 + 4);
        t17 = *G<float>(fr + 4);
        f1 = (float)(s32)f2u(t16) * f17;
        f0 = (float)(s32)f2u(t17);
        if (!((float)(s32)f2u(t17) > ((float)(s32)f2u(t16) * f17))) {
        L_1621b8:
            t18 = ((((s32)f2u(f16) >= (s32)0) && ((s32)r0 >= (s32)f2u(f16))) ? ((s32)r1 < (s32)r4) : (((s32)f2u(f16) < (s32)0) || ((s32)r0 < (s32)f2u(f16))));
            r2 = f2u(f16);
            r12 = 1;
            if (t18 == 0) {
                t19 = *G<u32>(r3 + ((((r4 * r0) + r2) >> 5) << 2));
                cnd_1621d0 = (t19 & lslr(r12, (((r4 * r0) + r2) & 0x1f))) == 0;
                r2 = ((r4 * r0) + r2) & 0x1f;
                r9 = t19;
                if (!(cnd_1621d0)) {
                    t20 = *G<float>(r6);
                    t21 = *G<float>(fr + 0);
                    f1 = (float)(s32)f2u(t20) * f17;
                    f0 = (float)(s32)f2u(t21);
                    if (!((float)(s32)f2u(t21) > ((float)(s32)f2u(t20) * f17))) {
                        t22 = *G<u32>(fr + 0);
                        *G<u32>(fr + 0) = t22 + 1;
                        cnd_162208 = !((s32)(r4 - 1) < 0);
                        r2 = t22 + 1;
                        r4 = r4 - 1;
                        if (cnd_162208) goto L_1621b8;
                    }
                }
            }
            t23 = *G<float>(r6);
            t24 = *G<float>(fr + 0);
            f1 = (float)(s32)f2u(t23) * f17;
            f0 = (float)(s32)f2u(t24);
            r4 = (!((float)(s32)f2u(t24) > ((float)(s32)f2u(t23) * f17)) ? (r8 + 1) : r4);
            if (!((float)(s32)f2u(t24) > ((float)(s32)f2u(t23) * f17))) {
            L_162240:
                if ((s32)r4 < (s32)r5) {
                    r2 = f2u(f16);
                    r12 = 1;
                    if ((s32)f2u(f16) >= (s32)0) {
                        t25 = ((((s32)r0 >= (s32)r2) && ((s32)r4 >= (s32)0)) ? ((s32)r1 < (s32)r4) : (((s32)r0 < (s32)r2) || ((s32)r4 < (s32)0)));
                        if (t25 == 0) {
                            t26 = *G<u32>(r3 + ((((r4 * r0) + r2) >> 5) << 2));
                            cnd_162268 = (t26 & lslr(r12, (((r4 * r0) + r2) & 0x1f))) != 0;
                            r2 = ((r4 * r0) + r2) & 0x1f;
                            r8 = t26;
                            if (cnd_162268) goto L_1622b4;
                        }
                    }
                    t27 = *G<float>(r6 + 4);
                    t28 = *G<float>(fr + 4);
                    f1 = (float)(s32)f2u(t27) * f17;
                    f0 = (float)(s32)f2u(t28);
                    if (!((float)(s32)f2u(t28) > ((float)(s32)f2u(t27) * f17))) {
                        t29 = *G<u32>(fr + 4);
                        *G<u32>(fr + 4) = t29 + 1;
                        r2 = t29 + 1;
                        r4 = r4 + 1;
                        goto L_162240;
                    }
                }
            L_1622b4:
                if (r4 != r5) {
                    t30 = *G<float>(r6 + 4);
                    t31 = *G<float>(fr + 4);
                    f1 = (float)(s32)f2u(t30) * f17;
                    f0 = (float)(s32)f2u(t31);
                    if (!((float)(s32)f2u(t31) > ((float)(s32)f2u(t30) * f17))) {
                    L_1622dc:
                        if ((s32)r4 < (s32)r5) {
                            r2 = f2u(f16);
                            r12 = 1;
                            if ((s32)f2u(f16) >= (s32)0) {
                                t32 = ((((s32)r0 >= (s32)r2) && ((s32)r4 >= (s32)0)) ? ((s32)r1 < (s32)r4) : (((s32)r0 < (s32)r2) || ((s32)r4 < (s32)0)));
                                if (t32 == 0) {
                                    t33 = *G<u32>(r3 + ((((r4 * r0) + r2) >> 5) << 2));
                                    cnd_162304 = (t33 & lslr(r12, (((r4 * r0) + r2) & 0x1f))) == 0;
                                    r2 = ((r4 * r0) + r2) & 0x1f;
                                    r8 = t33;
                                    if (!(cnd_162304)) {
                                        t34 = *G<float>(r6 + 8);
                                        t35 = *G<float>(fr + 8);
                                        f1 = (float)(s32)f2u(t34) * f17;
                                        f0 = (float)(s32)f2u(t35);
                                        if (!((float)(s32)f2u(t35) > ((float)(s32)f2u(t34) * f17))) {
                                            t36 = *G<u32>(fr + 8);
                                            *G<u32>(fr + 8) = t36 + 1;
                                            r2 = t36 + 1;
                                            r4 = r4 + 1;
                                            goto L_1622dc;
                                        }
                                    }
                                }
                            }
                        }
                        t37 = *G<float>(r6 + 8);
                        t38 = *G<float>(fr + 8);
                        f1 = (float)(s32)f2u(t37) * f17;
                        f0 = (float)(s32)f2u(t38);
                        if (!((float)(s32)f2u(t38) > ((float)(s32)f2u(t37) * f17))) {
                            t39 = (u32)sub_1602AC(fr + 0);
                            r0 = t39;
                            r1 = 0;
                            r2 = 0;
                            r14 = 0;
                            if (t39 != 0) {
                                t40 = *G<u32>(fr + 8);
                                t41 = *G<float>(fr + 4);
                                r0 = r4 - t40;
                                f0 = (float)(s32)f2u(t41);
                                f1 = u2f((r4 - t40));
                                f16 = (float)(s32)(r4 - t40) - (float)(s32)f2u(t41) * f20;
                                goto L_1623c4;
                            }
                        }
                    }
                }
            }
        }
    }
    f16 = f19;
L_1623c4:
    t42 = *G<u8>(0x540e17);
    r0 = t42;
    f17 = 1000.0f;
    if (t42 == 0) {
        t43 = *G<u8>(r11);
        r0 = t43;
        if (t43 != 0) {
            t44 = (u32)sub_31DFD0(0xf42400, 0, 0, r3);
            t45 = xr.r1;
            *G<u8>(r11) = r10;
            r0 = t44;
            r1 = t45;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    *G<u32>(r7) = r10;
    *G<u32>(r7 + 4) = r10;
    *G<u32>(r7 + 8) = r10;
    *G<u32>(r7 + 0xc) = r10;
    if (f16 != f19) {
        t46 = *G<u32>(r6);
        t47 = *G<u32>(r6 + 4);
        t48 = *G<u32>(r6 + 8);
        t49 = *G<u32>(0x5aebac);
        t50 = *G<u32>(t49 + 4);
        r2 = (t46 + t47) + t48;
        r3 = t50;
        r4 = (((s32)t50 > (s32)0) ? 0x3dcccccd : t48);
        r1 = 0;
        r12 = 0x5aeb98;
        f1 = 0.3333333432674408f;
        f0 = (float)(s32)((t46 + t47) + t48) * 0.3333333432674408f;
        r0 = t49;
        if ((s32)t50 > (s32)0) {
        L_162448:
            if (((r0 != 0) ? ((s32)r3 > (s32)r1) : ((s32)r0 > (s32)0))) { t51 = *G<u32>(r0 + 8); }
            t52 = (((r0 != 0) ? ((s32)r3 > (s32)r1) : ((s32)r0 > (s32)0)) ? ((((r0 != 0) ? ((s32)r3 > (s32)r1) : ((s32)r0 > (s32)0)) ? t51 : r5) + (r1 << 4)) : (((r0 != 0) ? ((s32)r3 <= (s32)r1) : ((s32)r0 <= (s32)0)) ? 0 : r1));
            t53 = *G<float>(t52);
            t54 = *G<float>(t52 + 4);
            t55 = *G<float>(t52 + 8);
            r2 = t52;
            r5 = (((r0 != 0) ? ((s32)r3 > (s32)r1) : ((s32)r0 > (s32)0)) ? t51 : r5);
            f2 = t53;
            f3 = fabsf((f16 - t54));
            f1 = t55;
            if (fabsf((f16 - t54)) <= f0) {
                cnd_16247c = !(fabsf((f18 - f2)) <= f0);
                f2 = fabsf((f18 - f2));
                if (!(cnd_16247c)) {
                    f2 = fabsf((f0 - f1));
                    r2 = f2u(fabsf((f0 - f1)));
                    if ((s32)f2u(fabsf((f0 - f1))) > (s32)0x3f800000) {
                        f3 = f2 / f1;
                        r2 = f2u((f2 / f1));
                        if ((s32)f2u((f2 / f1)) > (s32)r4) goto L_1624c4;
                    }
                    *G<float>(r7) = f18;
                    *G<float>(r7 + 4) = f16;
                    *G<float>(r7 + 8) = f0;
                    goto L_162500;
                }
            }
        L_1624c4:
            cnd_1624c4 = (s32)(r1 + 1) < (s32)r3;
            r1 = r1 + 1;
            if (cnd_1624c4) goto L_162448;
        }
        t56 = *G<float>(r12 + 0x10);
        f1 = fabsf((t56 - f0));
        if (!(fabsf((t56 - f0)) < f17)) goto L_162510;
        *G<float>(r7) = f18;
        *G<float>(r7 + 4) = f16;
        *G<float>(r7 + 8) = f0;
        t58 = (u32)sub_303158(r0, r7, *G<u32>(r0 + 4), r3);
        r2 = 0;
        r1 = 0;
        r0 = t58;
        r3 = 0;
        r14 = 0;
    L_162500:
        return 0;
    }
L_162510:
    return 1;
}

// 0x162530: machine-generated draft
// not decompiled yet: sub_3016AC, sub_3017C8, sub_303158
GFUNC(0x162530, u32, sub_162530, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f2{}, f3{}, f4{}, f16{}, f17{}, f18{}, f19{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t15{}, t16{}, t18{}, t2{}, t20{}, t21{}, t22{}, t23{}, t25{}, t26{}, t27{}, t28{}, t29{}, t30{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t51{}, t52{}, t53{}, t55{}, t56{}, t57{}, t58{}, t59{}, t60{}, t61{}, t65{}, t67{}, t7{}, t9{};
    float t3{}, t31{}, t54{}, t62{}, t63{}, t64{};
    bool cnd_1625e8{}, cnd_162640{}, cnd_1626d0{}, cnd_1627e8{}, cnd_162840{}, cnd_1628d8{}, cnd_1629e0{}, cnd_162a3c{};
    const Frame fr(140, 4);   // 136 bytes of locals, 1 stack arguments
    *G<u32>(fr + 136) = a4;
    t1 = *G<u32>(r0 + 0x10);
    t2 = *G<u32>(r0 + 0xc);
    t3 = *G<float>(r0 + 8);
    t4 = *G<u32>(fr + 0x88);
    *G<float>(fr + 0x1c) = u2f(ftos(((float)(s32)((r2 - t1) - t2) - (float)(s32)f2u(t3) * 0.5f)));
    t5 = *G<u32>(r3 + 4);
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 0xc) = 0;
    *G<u32>(fr + 0x10) = 0;
    *G<u32>(fr + 0x14) = 0;
    r7 = r0;
    r10 = r1;
    r11 = r3;
    r9 = 0;
    r4 = r1;
    f0 = (float)(s32)f2u(t3);
    f1 = (float)(s32)((r2 - t1) - t2) - (float)(s32)f2u(t3) * 0.5f;
    r6 = f2u(t3);
    f18 = 0.5f;
    r8 = t4;
    f19 = -0.0f;
    f16 = u2f(ftos(((float)(s32)((r2 - t1) - t2) - (float)(s32)f2u(t3) * 0.5f)));
    r5 = t5;
    r0 = (r2 - t1) - t2;
    r1 = t2;
L_1625a4:
    if ((s32)r4 >= (s32)0) {
        t7 = (u32)sub_3017C8(*G<u32>(fr + 0x1c), r4);
        r0 = t7;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t7 != 0) {
        L_1625c4:
            t9 = (u32)sub_3017C8(*G<u32>(fr + 0x1c), r4);
            r0 = t9;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t9 == 0) goto L_162610;
            t10 = *G<u32>(fr + 8);
            r0 = t10;
            if ((s32)t10 > (s32)r6) goto L_162610;
            *G<u32>(fr + 8) = r0 + 1;
            cnd_1625e8 = !((s32)(r4 - 1) < 0);
            r0 = r0 + 1;
            r4 = r4 - 1;
            if (cnd_1625e8) goto L_1625c4;
            goto L_162760;
        }
        t11 = *G<u32>(fr + 0xc);
        *G<u32>(fr + 0xc) = t11 + 1;
        r0 = t11 + 1;
        r4 = r4 - 1;
        goto L_1625a4;
    L_162610:
        t12 = *G<u32>(fr + 8);
        r0 = t12;
        if ((s32)t12 <= (s32)r6) {
        L_16261c:
            t14 = (u32)sub_3017C8(*G<u32>(fr + 0x1c), r4);
            r0 = t14;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t14 == 0) {
                t15 = *G<u32>(fr + 4);
                r0 = t15;
                if ((s32)r6 >= (s32)t15) {
                    *G<u32>(fr + 4) = r0 + 1;
                    cnd_162640 = !((s32)(r4 - 1) < 0);
                    r0 = r0 + 1;
                    r4 = r4 - 1;
                    if (cnd_162640) goto L_16261c;
                }
            }
            t16 = *G<u32>(fr + 4);
            r0 = t16;
            r4 = (((s32)t16 <= (s32)r6) ? (r10 + 1) : r4);
            if ((s32)t16 <= (s32)r6) {
            L_162660:
                if ((s32)r4 < (s32)r5) {
                    t18 = (u32)sub_3017C8(*G<u32>(fr + 0x1c), r4);
                    r0 = t18;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    if (t18 == 0) goto L_1626bc;
                }
                if (r4 == r5) goto L_162760;
            L_162688:
                if ((s32)r5 <= (s32)r4) goto L_1626d0;
                t20 = (u32)sub_3017C8(*G<u32>(fr + 0x1c), r4);
                if (t20 != 0) { t21 = *G<u32>(fr + 0x10); }
                r0 = ((t20 != 0) ? t21 : t20);
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (((t20 != 0) ? ((s32)r6 <= (s32)((t20 != 0) ? t21 : t20)) : ((s32)t20 <= (s32)0))) goto L_1626d0;
                *G<u32>(fr + 0x10) = r0 + 1;
                r0 = r0 + 1;
                r4 = r4 + 1;
                goto L_162688;
            L_1626bc:
                t22 = *G<u32>(fr + 0xc);
                *G<u32>(fr + 0xc) = t22 + 1;
                r0 = t22 + 1;
                r4 = r4 + 1;
                goto L_162660;
            L_1626d0:
                if (r4 != r5) { t23 = *G<u32>(fr + 0x10); }
                cnd_1626d0 = ((r4 != r5) ? ((s32)r6 <= (s32)((r4 != r5) ? t23 : r0)) : ((s32)r4 <= (s32)r5));
                r0 = ((r4 != r5) ? t23 : r0);
                if (!(cnd_1626d0)) {
                L_1626e0:
                    if ((s32)r5 > (s32)r4) {
                        t25 = (u32)sub_3017C8(*G<u32>(fr + 0x1c), r4);
                        r0 = t25;
                        r1 = 0;
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                        if (t25 == 0) {
                            t26 = *G<u32>(fr + 0x14);
                            r0 = t26;
                            if ((s32)t26 < (s32)r6) {
                                *G<u32>(fr + 0x14) = r0 + 1;
                                r0 = r0 + 1;
                                r4 = r4 + 1;
                                goto L_1626e0;
                            }
                        }
                    }
                    t27 = *G<u32>(fr + 0x14);
                    r0 = t27;
                    if ((s32)t27 < (s32)r6) {
                        t28 = (u32)sub_3016AC(fr + 4, 0, r2);
                        r0 = t28;
                        r1 = 0;
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                        if (t28 != 0) {
                            t29 = *G<u32>(fr + 0x10);
                            t30 = *G<u32>(fr + 0x14);
                            t31 = *G<float>(fr + 0xc);
                            r0 = (r4 - t30) - t29;
                            r1 = r4 - t30;
                            f0 = (float)(s32)f2u(t31);
                            f1 = u2f(((r4 - t30) - t29));
                            f17 = (float)(s32)((r4 - t30) - t29) - (float)(s32)f2u(t31) * f18;
                            goto L_162764;
                        }
                    }
                }
            }
        }
    }
L_162760:
    f17 = f19;
L_162764:
    *G<u32>(fr + 0x28) = r9;
    *G<u32>(fr + 0x2c) = r9;
    *G<u32>(fr + 0x30) = r9;
    *G<u32>(fr + 0x34) = r9;
    *G<u32>(fr + 0x38) = r9;
    if (f17 != f19) {
        *G<u32>(fr + 0x14) = fr + 0x28;
        t32 = *G<u32>(r7 + 8);
        t33 = *G<u32>(r11);
        f0 = u2f(ftos(f17));
        r0 = fr + 0x28;
        r9 = f2u(f16);
        r6 = t32;
        r5 = t33;
        r4 = f2u(f16);
        r10 = ftos(f17);
    L_1627a4:
        if ((s32)r4 >= (s32)0) {
            t34 = (u32)sub_3017C8(r4, r10);
            r1 = 0;
            r0 = t34;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t34 != 0) {
            L_1627c4:
                t35 = (u32)sub_3017C8(r4, r10);
                r1 = 0;
                r0 = t35;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t35 == 0) goto L_162810;
                t36 = *G<u32>(fr + 0x2c);
                r0 = t36;
                if ((s32)t36 > (s32)r6) goto L_162810;
                *G<u32>(fr + 0x2c) = r0 + 1;
                cnd_1627e8 = !((s32)(r4 - 1) < 0);
                r0 = r0 + 1;
                r4 = r4 - 1;
                if (cnd_1627e8) goto L_1627c4;
                goto L_162968;
            }
            t37 = *G<u32>(fr + 0x30);
            *G<u32>(fr + 0x30) = t37 + 1;
            r0 = t37 + 1;
            r4 = r4 - 1;
            goto L_1627a4;
        L_162810:
            t38 = *G<u32>(fr + 0x2c);
            r0 = t38;
            if ((s32)t38 <= (s32)r6) {
            L_16281c:
                t39 = (u32)sub_3017C8(r4, r10);
                r1 = 0;
                r0 = t39;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t39 == 0) {
                    t40 = *G<u32>(fr + 0x28);
                    r0 = t40;
                    if ((s32)r6 >= (s32)t40) {
                        *G<u32>(fr + 0x28) = r0 + 1;
                        cnd_162840 = !((s32)(r4 - 1) < 0);
                        r0 = r0 + 1;
                        r4 = r4 - 1;
                        if (cnd_162840) goto L_16281c;
                    }
                }
                t41 = *G<u32>(fr + 0x28);
                r0 = t41;
                r4 = (((s32)t41 <= (s32)r6) ? (r9 + 1) : r4);
                if ((s32)t41 <= (s32)r6) {
                L_162860:
                    if ((s32)r4 < (s32)r5) {
                        t42 = (u32)sub_3017C8(r4, r10);
                        r1 = 0;
                        r0 = t42;
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                        if (t42 == 0) goto L_1628c4;
                    }
                    if (r4 == r5) goto L_162968;
                L_162888:
                    if ((s32)r5 <= (s32)r4) goto L_1628d8;
                    t43 = (u32)sub_3017C8(r4, r10);
                    if (t43 != 0) { t44 = *G<u32>(fr + 0x34); }
                    r1 = 0;
                    r0 = ((t43 != 0) ? t44 : t43);
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    if (((t43 != 0) ? ((s32)r6 <= (s32)((t43 != 0) ? t44 : t43)) : ((s32)t43 <= (s32)0))) goto L_1628d8;
                    *G<u32>(fr + 0x34) = r0 + 1;
                    r0 = r0 + 1;
                    r4 = r4 + 1;
                    goto L_162888;
                L_1628c4:
                    t45 = *G<u32>(fr + 0x30);
                    *G<u32>(fr + 0x30) = t45 + 1;
                    r0 = t45 + 1;
                    r4 = r4 + 1;
                    goto L_162860;
                L_1628d8:
                    if (r4 != r5) { t46 = *G<u32>(fr + 0x34); }
                    cnd_1628d8 = ((r4 != r5) ? ((s32)r6 <= (s32)((r4 != r5) ? t46 : r0)) : ((s32)r4 <= (s32)r5));
                    r0 = ((r4 != r5) ? t46 : r0);
                    if (!(cnd_1628d8)) {
                    L_1628e8:
                        if ((s32)r5 > (s32)r4) {
                            t47 = (u32)sub_3017C8(r4, r10);
                            r1 = 0;
                            r0 = t47;
                            r2 = 0;
                            r3 = 0;
                            r14 = 0;
                            if (t47 == 0) {
                                t48 = *G<u32>(fr + 0x38);
                                r0 = t48;
                                if ((s32)t48 < (s32)r6) {
                                    *G<u32>(fr + 0x38) = r0 + 1;
                                    r0 = r0 + 1;
                                    r4 = r4 + 1;
                                    goto L_1628e8;
                                }
                            }
                        }
                        t49 = *G<u32>(fr + 0x38);
                        r0 = t49;
                        if ((s32)t49 < (s32)r6) {
                            t51 = (u32)sub_3016AC(*G<u32>(fr + 0x14), 0, r2);
                            r0 = t51;
                            r1 = 0;
                            r2 = 0;
                            r3 = 0;
                            r14 = 0;
                            if (t51 != 0) {
                                t52 = *G<u32>(fr + 0x34);
                                t53 = *G<u32>(fr + 0x38);
                                t54 = *G<float>(fr + 0x30);
                                r0 = (r4 - t53) - t52;
                                r1 = r4 - t53;
                                f0 = (float)(s32)((r4 - t53) - t52) - (float)(s32)f2u(t54) * f18;
                                f1 = u2f(((r4 - t53) - t52));
                                f2 = (float)(s32)f2u(t54);
                                goto L_16296c;
                            }
                        }
                    }
                }
            }
        }
    L_162968:
        f0 = f19;
    L_16296c:
        if (f0 != f19) {
            t55 = *G<u32>(fr + 0x38);
            t56 = *G<u32>(fr + 0x28);
            t57 = *G<u32>(fr + 0x2c);
            t58 = *G<u32>(fr + 0x30);
            t59 = *G<u32>(fr + 0x34);
            t60 = *G<u32>(r8 + 4);
            if ((s32)t60 > (s32)0) { t61 = *G<u32>(r8 + 8); }
            r2 = t60;
            r1 = (((s32)t60 > (s32)0) ? t61 : (t55 + ((t56 + t57) + (t58 + t59))));
            r3 = (((s32)t60 > (s32)0) ? 0x3dcccccd : ((t56 + t57) + (t58 + t59)));
            r12 = t58 + t59;
            r0 = 0;
            r4 = t58;
            r5 = t59;
            f2 = 0.1428571492433548f;
            f1 = (float)(s32)(t55 + ((t56 + t57) + (t58 + t59))) * 0.1428571492433548f;
            if ((s32)t60 > (s32)0) {
            L_1629c0:
                t62 = *G<float>(r1 + (r0 << 4));
                t63 = *G<float>((r1 + (r0 << 4)) + 4);
                t64 = *G<float>((r1 + (r0 << 4)) + 8);
                r12 = r1 + (r0 << 4);
                f3 = t62;
                f4 = fabsf((f17 - t63));
                f2 = t64;
                if (fabsf((f17 - t63)) <= f1) {
                    cnd_1629e0 = !(fabsf((f0 - f3)) <= f1);
                    f4 = fabsf((f0 - f3));
                    f3 = f1;
                    if (!(cnd_1629e0)) {
                        f3 = f1 - f2;
                        f4 = fabsf((f1 - f2));
                        r12 = f2u(fabsf((f1 - f2)));
                        if ((s32)f2u(fabsf((f1 - f2))) > (s32)0x3f800000) {
                            f3 = f4 / f2;
                            r12 = f2u((f4 / f2));
                            if ((s32)f2u((f4 / f2)) > (s32)r3) goto L_162a3c;
                        }
                        t65 = *G<u32>(r1 + (0xc + (r0 << 4)));
                        *G<u32>(r1 + (0xc + (r0 << 4))) = t65 + 1;
                        r2 = t65 + 1;
                        r0 = 0xc + (r0 << 4);
                        goto L_162a6c;
                    }
                }
            L_162a3c:
                cnd_162a3c = (s32)(r0 + 1) < (s32)r2;
                r0 = r0 + 1;
                if (cnd_162a3c) goto L_1629c0;
            }
            *G<float>(fr + 0x40) = f0;
            *G<float>(fr + 0x44) = f17;
            *G<float>(fr + 0x48) = f1;
            *G<u32>(fr + 0x4c) = 1;
            t67 = (u32)sub_303158(r8, fr + 0x40, *G<u32>(r8 + 4), r3);
            r0 = t67;
            r2 = 0;
            r1 = 0;
            r3 = 0;
            r14 = 0;
        L_162a6c:
            return 1;
        }
    }
    return 0;
}

// 0x162a94: machine-generated draft
// not decompiled yet: sub_3014F4, sub_3015D0, sub_30328C, sub_303490, sub_3038D8, sub_303A10, sub_30A664, sub_3216CC
GFUNC(0x162a94, u32, sub_162A94, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f16{};
    u32 t1{}, t10{}, t100{}, t101{}, t102{}, t104{}, t106{}, t11{}, t110{}, t111{}, t113{}, t114{}, t115{}, t116{}, t12{}, t122{}, t123{}, t125{}, t127{}, t128{}, t129{}, t13{}, t130{}, t131{}, t132{}, t134{}, t136{}, t137{}, t138{}, t14{}, t140{}, t141{}, t142{}, t143{}, t144{}, t145{}, t146{}, t147{}, t148{}, t149{}, t15{}, t150{}, t151{}, t152{}, t153{}, t154{}, t155{}, t156{}, t157{}, t158{}, t159{}, t16{}, t160{}, t161{}, t162{}, t164{}, t165{}, t166{}, t167{}, t168{}, t169{}, t17{}, t171{}, t175{}, t176{}, t178{}, t179{}, t18{}, t180{}, t181{}, t182{}, t183{}, t184{}, t185{}, t186{}, t188{}, t189{}, t19{}, t190{}, t191{}, t192{}, t194{}, t195{}, t197{}, t198{}, t2{}, t20{}, t200{}, t201{}, t202{}, t203{}, t204{}, t205{}, t206{}, t207{}, t208{}, t209{}, t21{}, t210{}, t211{}, t212{}, t213{}, t214{}, t215{}, t216{}, t217{}, t218{}, t22{}, t220{}, t222{}, t223{}, t228{}, t23{}, t230{}, t231{}, t232{}, t233{}, t24{}, t242{}, t243{}, t244{}, t245{}, t247{}, t249{}, t25{}, t250{}, t251{}, t253{}, t254{}, t256{}, t257{}, t259{}, t26{}, t260{}, t261{}, t262{}, t263{}, t264{}, t265{}, t266{}, t267{}, t268{}, t269{}, t27{}, t270{}, t271{}, t272{}, t273{}, t274{}, t275{}, t276{}, t277{}, t279{}, t28{}, t281{}, t282{}, t287{}, t289{}, t29{}, t290{}, t291{}, t292{}, t293{}, t294{}, t295{}, t296{}, t297{}, t298{}, t299{}, t3{}, t300{}, t301{}, t302{}, t303{}, t304{}, t306{}, t308{}, t309{}, t31{}, t310{}, t311{}, t312{}, t313{}, t314{}, t315{}, t316{}, t317{}, t318{}, t319{}, t320{}, t321{}, t322{}, t323{}, t324{}, t325{}, t326{}, t327{}, t328{}, t329{}, t33{}, t330{}, t331{}, t332{}, t334{}, t335{}, t337{}, t341{}, t342{}, t344{}, t345{}, t346{}, t347{}, t348{}, t353{}, t354{}, t356{}, t357{}, t358{}, t359{}, t360{}, t361{}, t362{}, t363{}, t364{}, t365{}, t366{}, t367{}, t368{}, t369{}, t37{}, t370{}, t371{}, t372{}, t373{}, t374{}, t375{}, t376{}, t377{}, t379{}, t38{}, t380{}, t382{}, t386{}, t387{}, t389{}, t390{}, t391{}, t392{}, t393{}, t394{}, t399{}, t40{}, t401{}, t402{}, t403{}, t404{}, t405{}, t406{}, t407{}, t408{}, t409{}, t41{}, t410{}, t411{}, t412{}, t413{}, t414{}, t415{}, t416{}, t417{}, t418{}, t419{}, t42{}, t420{}, t421{}, t422{}, t423{}, t425{}, t426{}, t427{}, t429{}, t43{}, t433{}, t434{}, t435{}, t437{}, t438{}, t439{}, t440{}, t441{}, t442{}, t443{}, t444{}, t446{}, t448{}, t449{}, t451{}, t453{}, t454{}, t455{}, t456{}, t457{}, t458{}, t459{}, t460{}, t461{}, t462{}, t463{}, t464{}, t465{}, t466{}, t467{}, t468{}, t469{}, t470{}, t472{}, t474{}, t478{}, t480{}, t482{}, t483{}, t484{}, t485{}, t49{}, t490{}, t495{}, t5{}, t50{}, t501{}, t502{}, t503{}, t505{}, t506{}, t508{}, t510{}, t511{}, t512{}, t513{}, t514{}, t515{}, t516{}, t517{}, t518{}, t519{}, t52{}, t520{}, t521{}, t522{}, t523{}, t524{}, t525{}, t526{}, t527{}, t529{}, t531{}, t535{}, t537{}, t539{}, t54{}, t540{}, t541{}, t546{}, t547{}, t548{}, t549{}, t55{}, t550{}, t551{}, t552{}, t553{}, t554{}, t555{}, t557{}, t558{}, t559{}, t56{}, t561{}, t562{}, t563{}, t565{}, t567{}, t568{}, t569{}, t57{}, t570{}, t575{}, t577{}, t578{}, t58{}, t580{}, t582{}, t583{}, t584{}, t585{}, t59{}, t590{}, t592{}, t593{}, t594{}, t595{}, t596{}, t597{}, t598{}, t599{}, t6{}, t600{}, t601{}, t602{}, t603{}, t604{}, t605{}, t606{}, t607{}, t608{}, t609{}, t61{}, t610{}, t611{}, t613{}, t615{}, t620{}, t624{}, t626{}, t627{}, t629{}, t63{}, t64{}, t65{}, t67{}, t68{}, t7{}, t70{}, t72{}, t73{}, t74{}, t75{}, t76{}, t77{}, t78{}, t79{}, t8{}, t81{}, t82{}, t83{}, t84{}, t85{}, t86{}, t87{}, t88{}, t89{}, t9{}, t90{}, t91{}, t92{}, t93{}, t94{}, t95{}, t96{}, t97{}, t98{}, t99{};
    float t105{}, t117{}, t118{}, t119{}, t120{}, t170{}, t221{}, t234{}, t235{}, t236{}, t237{}, t238{}, t239{}, t240{}, t241{}, t280{}, t32{}, t336{}, t349{}, t350{}, t351{}, t352{}, t381{}, t395{}, t396{}, t397{}, t398{}, t428{}, t44{}, t45{}, t46{}, t47{}, t473{}, t486{}, t487{}, t488{}, t489{}, t491{}, t492{}, t493{}, t494{}, t496{}, t497{}, t498{}, t499{}, t530{}, t542{}, t543{}, t544{}, t545{}, t571{}, t572{}, t573{}, t574{}, t586{}, t587{}, t588{}, t589{}, t614{}, t619{};
    double t107{}, t109{}, t172{}, t174{}, t224{}, t226{}, t283{}, t285{}, t338{}, t34{}, t340{}, t36{}, t383{}, t385{}, t430{}, t432{}, t475{}, t477{}, t532{}, t534{}, t616{}, t618{}, t621{}, t623{};
    bool cnd_162b38{}, cnd_162d08{}, cnd_162ecc{}, cnd_162fdc{}, cnd_163300{}, cnd_1638a4{};
    const Frame fr(136);   // 136 bytes of locals
    t1 = *G<u32>(0x4b55d8);
    t2 = *G<u32>(0x4b55dc);
    *G<u32>(fr + 0x30) = t1;
    *G<u32>(fr + 0x34) = t2;
    t3 = *G<u32>(0x59ea0c);
    *G<u32>(fr + 0x20) = *G<u8>(((t3 << 3) - t3) + 0x4b55d8) + 1;
    t5 = (u32)sub_30A664(0, 0, 0, r3);
    *G<float>(fr + 8) = 0.0f;
    *G<float>(fr + 0xc) = 0.0f;
    t6 = *G<u32>(0x59ea0c);
    r11 = 0x4b55df;
    r8 = 0x59ea04;
    r1 = 0;
    r0 = t6;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f16 = 0.0f;
    if ((t6 + 1) != 0) {
        r1 = r0 << 2;
        r4 = (r0 << 2) + 0x11;
        if ((((r0 << 2) + 0x11) + 1) != 0) {
            t7 = *G<u8>((((r0 << 3) - r0) + r11) - 7);
            r0 = ((r0 << 3) - r0) + r11;
            r5 = t7;
            if (t7 != 0) {
                t8 = (u32)sub_3216CC(fr + 0x31, r0 - 6, r5, r3);
                t9 = xr.r1;
                r1 = t9;
                r2 = 0;
                r10 = fr + 0x30;
                r0 = t8;
                r3 = 0;
                r14 = 0;
                if (r5 >= 2) {
                    t10 = *G<u32>(fr + 0x20);
                    r0 = t10;
                    r5 = 2;
                    if ((s32)t10 > (s32)2) {
                    L_162b38:
                        t11 = *G<u8>(fr + 0x31);
                        t12 = *G<u8>((r10 + r5) - 1);
                        t13 = *G<u32>(r8);
                        t14 = *G<u32>(r8 + 4);
                        t15 = *G<u32>(t14 + (((r4 * (r5 - 2)) + t11) << 4));
                        t16 = *G<u32>((t14 + (((r4 * (r5 - 2)) + t11) << 4)) + 4);
                        t17 = *G<u32>((t14 + (((r4 * (r5 - 2)) + t11) << 4)) + 8);
                        t18 = *G<u32>((t14 + (((r4 * (r5 - 2)) + t11) << 4)) + 0xc);
                        t19 = *G<u32>(t13 + ((r4 + t12) << 4));
                        t20 = *G<u32>((t13 + ((r4 + t12) << 4)) + 4);
                        t21 = *G<u32>(t14 + (((r4 * (r5 - 1)) + t11) << 4));
                        t22 = *G<u32>((t14 + (((r4 * (r5 - 1)) + t11) << 4)) + 4);
                        t23 = *G<u32>((t13 + ((r4 + t12) << 4)) + 8);
                        t24 = *G<u32>((t13 + ((r4 + t12) << 4)) + 0xc);
                        t25 = *G<u32>((t14 + (((r4 * (r5 - 1)) + t11) << 4)) + 8);
                        t26 = *G<u32>((t14 + (((r4 * (r5 - 1)) + t11) << 4)) + 0xc);
                        t27 = *G<u32>(t13 + (t12 << 4));
                        t28 = *G<u32>((t13 + (t12 << 4)) + 4);
                        t29 = *G<u32>((t13 + (t12 << 4)) + 8);
                        t31 = (u32)sub_30328C(fr + 8, 0, 0, 0, (float)mkd(t27, t28), (float)mkd(t29, *G<u32>((t13 + (t12 << 4)) + 0xc)), 0, 0, (float)mkd(t19, t20), (float)mkd(t23, t24), 0, 0, (float)mkd(t15, t16), (float)mkd(t17, t18), 0, 0, (float)mkd(t21, t22), (float)mkd(t25, t26));
                        t32 = *G<float>(fr + 8);
                        t33 = *G<u32>(r8);
                        t34 = (double)t32;
                        *G<u32>(t33 + ((t12 + (r4 << 1)) << 4)) = lo32(t34);
                        *G<u32>((t33 + ((t12 + (r4 << 1)) << 4)) + 4) = hi32(t34);
                        t36 = (double)*G<float>(fr + 0xc);
                        *G<u32>((t33 + ((t12 + (r4 << 1)) << 4)) + 8) = lo32(t36);
                        *G<u32>((t33 + ((t12 + (r4 << 1)) << 4)) + 0xc) = hi32(t36);
                        t37 = (u32)sub_303490(t33 + ((t12 + (r4 << 1)) << 4), 0, 0, r4 + t12);
                        t38 = *G<u8>((r10 + r5) - 1);
                        t40 = (u32)sub_303A10(*G<u8>((r10 + r5) - 2), t38, 2, 0);
                        t41 = *G<u32>(r8);
                        t42 = *G<u32>(r8 + 4);
                        t43 = *G<u8>(fr + 0x31);
                        t44 = *G<float>(t41 + ((t12 + (r4 << 1)) << 4));
                        t45 = *G<float>((t41 + ((t12 + (r4 << 1)) << 4)) + 4);
                        t46 = *G<float>((t41 + ((t12 + (r4 << 1)) << 4)) + 8);
                        t47 = *G<float>((t41 + ((t12 + (r4 << 1)) << 4)) + 0xc);
                        *G<float>(t42 + (((r4 * r5) + t43) << 4)) = t44;
                        *G<float>((t42 + (((r4 * r5) + t43) << 4)) + 4) = t45;
                        *G<float>((t42 + (((r4 * r5) + t43) << 4)) + 8) = t46;
                        *G<float>((t42 + (((r4 * r5) + t43) << 4)) + 0xc) = t47;
                        t49 = (u32)sub_3038D8(*G<u8>(fr + 0x30), t43, r5, (r4 * r5) + t43);
                        t50 = *G<u8>(fr + 0x30);
                        t52 = (u32)sub_3015D0(r5, *G<u8>(fr + 0x31), t50, 0);
                        t54 = (u32)sub_3038D8(0, *G<u8>(fr + 0x30), r5, 0);
                        t55 = *G<u32>(r8 + 4);
                        t56 = *G<u32>(r8);
                        t57 = *G<u32>(t55 + ((r4 * r5) << 4));
                        t58 = *G<u32>((t55 + ((r4 * r5) << 4)) + 4);
                        t59 = *G<u32>((t55 + ((r4 * r5) << 4)) + 8);
                        *G<u32>((t56 + (t12 << 4)) + 0xc) = *G<u32>((t55 + ((r4 * r5) << 4)) + 0xc);
                        *G<u32>(t56 + (t12 << 4)) = t57;
                        *G<u32>((t56 + (t12 << 4)) + 4) = t58;
                        *G<u32>((t56 + (t12 << 4)) + 8) = t59;
                        t61 = *G<u8>((r10 + r5) - 1);
                        t63 = (u32)sub_303A10(*G<u8>((r10 + r5) - 2), t61, 0, t58);
                        t64 = *G<u32>(fr + 0x20);
                        cnd_162b38 = (s32)t64 > (s32)(r5 + 1);
                        r0 = t64;
                        r2 = 0;
                        r1 = 0;
                        r6 = r10 + r5;
                        r7 = t12;
                        r3 = 0;
                        r14 = 0;
                        r9 = t12 + (r4 << 1);
                        r5 = r5 + 1;
                        if (cnd_162b38) goto L_162b38;
                    }
                    t65 = *G<u8>((r10 + r5) - 1);
                    t67 = (u32)sub_303A10(*G<u8>((r10 + r5) - 2), t65, 0, r3);
                    t68 = *G<u8>(fr + 0x30);
                    t70 = (u32)sub_3014F4(2, *G<u8>(fr + 0x31), t68, 0);
                    t72 = (u32)sub_303A10(0, *G<u8>(fr + 0x30), 2, 0);
                    t73 = *G<u32>(r8);
                    t74 = *G<u32>(r8 + 4);
                    t75 = *G<u8>(fr + 0x31);
                    t76 = *G<u32>(t73 + (r4 << 5));
                    t77 = *G<u32>((t73 + (r4 << 5)) + 4);
                    t78 = *G<u32>((t73 + (r4 << 5)) + 8);
                    t79 = *G<u32>((t73 + (r4 << 5)) + 0xc);
                    *G<u32>((t74 + (t75 << 4)) + 0xc) = t79;
                    *G<u32>(t74 + (t75 << 4)) = t76;
                    *G<u32>((t74 + (t75 << 4)) + 4) = t77;
                    *G<u32>((t74 + (t75 << 4)) + 8) = t78;
                    t81 = (u32)sub_3038D8(*G<u8>(fr + 0x30), t75, 0, t77);
                    r0 = t81;
                    r2 = 0;
                    r1 = 0;
                    r3 = 0;
                    r14 = 0;
                    r5 = t79;
                }
            }
            t82 = *G<u32>(fr + 0x20);
            *G<u32>(fr + 0x18) = t82 - 1;
            r0 = t82 - 1;
            if ((s32)(t82 - 1) > (s32)2) {
                t83 = *G<u32>(fr + 0x20);
                r0 = t83;
                r5 = 3;
                r10 = (((s32)t83 > (s32)3) ? (fr + 0x30) : r10);
                if ((s32)t83 > (s32)3) {
                L_162d08:
                    *G<float>(fr + 8) = f16;
                    *G<float>(fr + 0xc) = f16;
                    t84 = *G<u8>(fr + 0x31);
                    t85 = *G<u32>(r8);
                    t86 = *G<u32>(r8 + 4);
                    t87 = *G<u8>((r10 + r5) - 1);
                    t88 = *G<u32>(t85 + (((r4 * (r5 - 2)) + t84) << 4));
                    t89 = *G<u32>((t85 + (((r4 * (r5 - 2)) + t84) << 4)) + 4);
                    t90 = *G<u32>((t85 + (((r4 * (r5 - 2)) + t84) << 4)) + 8);
                    t91 = *G<u32>((t85 + (((r4 * (r5 - 2)) + t84) << 4)) + 0xc);
                    t92 = *G<u32>(t85 + (((r4 * (r5 - 1)) + t84) << 4));
                    t93 = *G<u32>((t85 + (((r4 * (r5 - 1)) + t84) << 4)) + 4);
                    t94 = *G<u32>(t86 + ((r4 + t87) << 4));
                    t95 = *G<u32>((t86 + ((r4 + t87) << 4)) + 4);
                    t96 = *G<u32>((t86 + ((r4 + t87) << 4)) + 8);
                    t97 = *G<u32>((t86 + ((r4 + t87) << 4)) + 0xc);
                    t98 = *G<u32>((t85 + (((r4 * (r5 - 1)) + t84) << 4)) + 8);
                    t99 = *G<u32>((t85 + (((r4 * (r5 - 1)) + t84) << 4)) + 0xc);
                    t100 = *G<u32>(t86 + (t87 << 4));
                    t101 = *G<u32>((t86 + (t87 << 4)) + 4);
                    t102 = *G<u32>((t86 + (t87 << 4)) + 8);
                    t104 = (u32)sub_30328C(fr + 8, 0, 0, 0, (float)mkd(t100, t101), (float)mkd(t102, *G<u32>((t86 + (t87 << 4)) + 0xc)), 0, 0, (float)mkd(t94, t95), (float)mkd(t96, t97), 0, 0, (float)mkd(t88, t89), (float)mkd(t90, t91), 0, 0, (float)mkd(t92, t93), (float)mkd(t98, t99));
                    t105 = *G<float>(fr + 8);
                    t106 = *G<u32>(r8 + 4);
                    t107 = (double)t105;
                    *G<u32>(t106 + ((t87 + (r4 << 1)) << 4)) = lo32(t107);
                    *G<u32>((t106 + ((t87 + (r4 << 1)) << 4)) + 4) = hi32(t107);
                    t109 = (double)*G<float>(fr + 0xc);
                    *G<u32>((t106 + ((t87 + (r4 << 1)) << 4)) + 8) = lo32(t109);
                    *G<u32>((t106 + ((t87 + (r4 << 1)) << 4)) + 0xc) = hi32(t109);
                    t110 = (u32)sub_303490(t106 + ((t87 + (r4 << 1)) << 4), 0, 0, r4 + t87);
                    t111 = *G<u8>((r10 + r5) - 1);
                    t113 = (u32)sub_3038D8(*G<u8>((r10 + r5) - 2), t111, 2, 0);
                    t114 = *G<u32>(r8 + 4);
                    t115 = *G<u8>(fr + 0x31);
                    t116 = *G<u32>(r8);
                    t117 = *G<float>(t114 + ((t87 + (r4 << 1)) << 4));
                    t118 = *G<float>((t114 + ((t87 + (r4 << 1)) << 4)) + 4);
                    t119 = *G<float>((t114 + ((t87 + (r4 << 1)) << 4)) + 8);
                    t120 = *G<float>((t114 + ((t87 + (r4 << 1)) << 4)) + 0xc);
                    *G<float>(t116 + (((r4 * r5) + t115) << 4)) = t117;
                    *G<float>((t116 + (((r4 * r5) + t115) << 4)) + 4) = t118;
                    *G<float>((t116 + (((r4 * r5) + t115) << 4)) + 8) = t119;
                    *G<float>((t116 + (((r4 * r5) + t115) << 4)) + 0xc) = t120;
                    t122 = (u32)sub_303A10(*G<u8>(fr + 0x30), t115, r5, (r4 * r5) + t115);
                    t123 = *G<u8>(fr + 0x30);
                    t125 = (u32)sub_3014F4(r5, *G<u8>(fr + 0x31), t123, 0);
                    t127 = (u32)sub_303A10(0, *G<u8>(fr + 0x30), r5, 0);
                    t128 = *G<u32>(r8);
                    t129 = *G<u32>(r8 + 4);
                    t130 = *G<u32>(t128 + ((r4 * r5) << 4));
                    t131 = *G<u32>((t128 + ((r4 * r5) << 4)) + 4);
                    t132 = *G<u32>((t128 + ((r4 * r5) << 4)) + 8);
                    *G<u32>((t129 + (t87 << 4)) + 0xc) = *G<u32>((t128 + ((r4 * r5) << 4)) + 0xc);
                    *G<u32>((t129 + (t87 << 4)) + 8) = t132;
                    *G<u32>(t129 + (t87 << 4)) = t130;
                    *G<u32>((t129 + (t87 << 4)) + 4) = t131;
                    t134 = *G<u8>((r10 + r5) - 1);
                    t136 = (u32)sub_3038D8(*G<u8>((r10 + r5) - 2), t134, 0, t131);
                    t137 = *G<u32>(fr + 0x20);
                    cnd_162d08 = (s32)t137 > (s32)(r5 + 1);
                    r0 = t137;
                    r2 = 0;
                    r1 = 0;
                    r7 = r10 + r5;
                    r6 = t87;
                    r3 = 0;
                    r14 = 0;
                    r9 = t87 + (r4 << 1);
                    r5 = r5 + 1;
                    if (cnd_162d08) goto L_162d08;
                }
                t138 = *G<u8>(((fr + 0x30) + r5) - 1);
                t140 = (u32)sub_3038D8(*G<u8>(((fr + 0x30) + r5) - 2), t138, 0, r3);
                r0 = t140;
                r2 = 0;
                r1 = 0;
                r3 = 0;
                r14 = 0;
            }
            r10 = r8;
            r7 = 3;
            goto L_162e8c;
        L_162e8c:
            t141 = *G<u32>(r8 + 8);
            t142 = *G<u8>((0x4b55df + ((t141 << 3) - t141)) - 7);
            r0 = t142;
            r1 = (t141 << 3) - t141;
            if (t142 > 2) {
                t143 = *G<u32>(fr + 0x20);
                r0 = t143;
                if ((s32)t143 > (s32)3) {
                L_162eb4:
                    t144 = *G<u32>(fr + 0x18);
                    r0 = (((s32)t144 > (s32)2) ? (fr + 0x30) : t144);
                    r5 = 2;
                    r6 = (((s32)t144 > (s32)2) ? ((((s32)t144 > (s32)2) ? (fr + 0x30) : t144) + r7) : r6);
                    if ((s32)t144 > (s32)2) {
                    L_162ecc:
                        *G<float>(fr + 8) = f16;
                        *G<float>(fr + 0xc) = f16;
                        t145 = *G<u8>(r6 - 3);
                        t146 = *G<u8>(((fr + 0x30) + r5) - 2);
                        t147 = *G<u8>(r6 - 2);
                        t148 = *G<u32>(r10);
                        t149 = *G<u8>(((fr + 0x30) + r5) - 1);
                        t150 = *G<u32>(t148 + (((r4 * r7) + t146) << 4));
                        t151 = *G<u32>((t148 + (((r4 * r7) + t146) << 4)) + 4);
                        t152 = *G<u32>((t148 + (((r4 * r7) + t146) << 4)) + 8);
                        t153 = *G<u32>((t148 + (((r4 * r7) + t146) << 4)) + 0xc);
                        t154 = *G<u32>((t148 + (((r4 * r7) + t149) << 4)) + 8);
                        t155 = *G<u32>((t148 + (((r4 * r7) + t149) << 4)) + 0xc);
                        t156 = *G<u32>(t148 + (((r4 * r7) + t149) << 4));
                        t157 = *G<u32>((t148 + (((r4 * r7) + t149) << 4)) + 4);
                        t158 = *G<u32>(r10 + 4);
                        t159 = *G<u32>(t158 + (((r4 * (r5 + 1)) + t145) << 4));
                        t160 = *G<u32>((t158 + (((r4 * (r5 + 1)) + t145) << 4)) + 4);
                        t161 = *G<u32>((t158 + (((r4 * (r5 + 1)) + t145) << 4)) + 8);
                        t162 = *G<u32>((t158 + (((r4 * (r5 + 1)) + t145) << 4)) + 0xc);
                        *G<u32>(fr + 0x24) = *G<u8>(r6 - 1);
                        t164 = *G<u32>(t158 + (((r4 * (r5 + 1)) + t147) << 4));
                        t165 = *G<u32>((t158 + (((r4 * (r5 + 1)) + t147) << 4)) + 4);
                        t166 = *G<u32>((t158 + (((r4 * (r5 + 1)) + t147) << 4)) + 8);
                        t167 = *G<u32>((t158 + (((r4 * (r5 + 1)) + t147) << 4)) + 0xc);
                        t168 = *G<u8>((fr + 0x30) + r5);
                        t169 = (u32)sub_30328C(fr + 8, 0, 0, 0, (float)mkd(t150, t151), (float)mkd(t152, t153), 0, 0, (float)mkd(t156, t157), (float)mkd(t154, t155), 0, 0, (float)mkd(t159, t160), (float)mkd(t161, t162), 0, 0, (float)mkd(t164, t165), (float)mkd(t166, t167));
                        t170 = *G<float>(fr + 8);
                        t171 = *G<u32>(r10);
                        t172 = (double)t170;
                        *G<u32>(t171 + (((r4 * r7) + t168) << 4)) = lo32(t172);
                        *G<u32>((t171 + (((r4 * r7) + t168) << 4)) + 4) = hi32(t172);
                        t174 = (double)*G<float>(fr + 0xc);
                        *G<u32>((t171 + (((r4 * r7) + t168) << 4)) + 8) = lo32(t174);
                        *G<u32>((t171 + (((r4 * r7) + t168) << 4)) + 0xc) = hi32(t174);
                        t175 = (u32)sub_303490(t171 + (((r4 * r7) + t168) << 4), 0, 0, (r4 * (r5 + 1)) + t147);
                        t176 = *G<u8>(((fr + 0x30) + r5) - 1);
                        t178 = (u32)sub_303A10(t176, *G<u8>((fr + 0x30) + r5), r7, 0);
                        t179 = *G<u32>(r10);
                        t180 = *G<u32>(r10 + 4);
                        t181 = *G<u32>(fr + 0x24);
                        t182 = *G<u32>(t179 + (((r4 * r7) + t168) << 4));
                        t183 = *G<u32>((t179 + (((r4 * r7) + t168) << 4)) + 4);
                        t184 = *G<u32>((t179 + (((r4 * r7) + t168) << 4)) + 8);
                        t185 = *G<u32>((t179 + (((r4 * r7) + t168) << 4)) + 0xc);
                        *G<u32>(t180 + (((r4 * (r5 + 1)) + t181) << 4)) = t182;
                        *G<u32>((t180 + (((r4 * (r5 + 1)) + t181) << 4)) + 4) = t183;
                        *G<u32>((t180 + (((r4 * (r5 + 1)) + t181) << 4)) + 8) = t184;
                        *G<u32>((t180 + (((r4 * (r5 + 1)) + t181) << 4)) + 0xc) = t185;
                        t186 = *G<u8>(r6 - 1);
                        t188 = (u32)sub_3038D8(*G<u8>(r6 - 2), t186, r5 + 1, t183);
                        t189 = *G<u32>(fr + 0x18);
                        cnd_162ecc = (s32)t189 > (s32)(r5 + 1);
                        r0 = t189;
                        r8 = t184;
                        r9 = r5 + 1;
                        r3 = 0;
                        r2 = 0;
                        r1 = 0;
                        r11 = (r4 * r7) + t168;
                        r14 = 0;
                        r5 = r5 + 1;
                        if (cnd_162ecc) goto L_162ecc;
                    }
                    t190 = *G<u32>(fr + 0x20);
                    cnd_162fdc = (s32)t190 > (s32)(r7 + 1);
                    r0 = t190;
                    r7 = r7 + 1;
                    if (cnd_162fdc) goto L_162eb4;
                }
            }
            t191 = *G<u8>(((fr + 0x30) + r7) - 1);
            t192 = *G<u8>(((fr + 0x30) + r7) - 2);
            t194 = (u32)sub_3014F4(2, *G<u8>(((fr + 0x30) + r7) - 3), t192, t191);
            t195 = *G<u8>(((fr + 0x30) + r7) - 1);
            t197 = (u32)sub_303490(*G<u32>(r10) + ((t195 + (r4 << 1)) << 4), 0, 0, 0);
            t198 = *G<u8>(((fr + 0x30) + r7) - 1);
            t200 = (u32)sub_303A10(*G<u8>(((fr + 0x30) + r7) - 2), t198, 2, 0);
            t201 = *G<u32>(r10);
            t202 = *G<u8>(((fr + 0x30) + r7) - 1);
            t203 = *G<u8>(((fr + 0x30) + r7) - 2);
            t204 = *G<u32>(t201 + ((t203 + r4) << 4));
            t205 = *G<u32>((t201 + ((t203 + r4) << 4)) + 4);
            t206 = *G<u32>((t201 + ((t203 + r4) << 4)) + 8);
            t207 = *G<u32>((t201 + ((t203 + r4) << 4)) + 0xc);
            t208 = *G<u32>(t201 + (t202 << 4));
            t209 = *G<u32>((t201 + (t202 << 4)) + 4);
            t210 = *G<u32>(t201 + ((t202 + (r4 << 1)) << 4));
            t211 = *G<u32>((t201 + ((t202 + (r4 << 1)) << 4)) + 4);
            t212 = *G<u32>((t201 + (t202 << 4)) + 8);
            t213 = *G<u32>((t201 + (t202 << 4)) + 0xc);
            t214 = *G<u32>((t201 + (r4 << 5)) - 0x10);
            t215 = *G<u32>((t201 + (r4 << 5)) - 0xc);
            t216 = *G<u32>((t201 + (r4 << 5)) - 8);
            t217 = *G<u32>((t201 + (r4 << 5)) - 4);
            t218 = *G<u32>((t201 + ((t202 + (r4 << 1)) << 4)) + 8);
            t220 = (u32)sub_30328C(fr + 8, 0, 0, 0, (float)mkd(t204, t205), (float)mkd(t206, t207), 0, 0, (float)mkd(t214, t215), (float)mkd(t216, t217), 0, 0, (float)mkd(t208, t209), (float)mkd(t212, t213), 0, 0, (float)mkd(t210, t211), (float)mkd(t218, *G<u32>((t201 + ((t202 + (r4 << 1)) << 4)) + 0xc)));
            t221 = *G<float>(fr + 8);
            t222 = *G<u8>(((fr + 0x30) + r7) - 1);
            t223 = *G<u32>(r10);
            t224 = (double)t221;
            *G<u32>(t223 + ((t222 + r4) << 4)) = lo32(t224);
            *G<u32>((t223 + ((t222 + r4) << 4)) + 4) = hi32(t224);
            t226 = (double)*G<float>(fr + 0xc);
            *G<u32>((t223 + ((t222 + r4) << 4)) + 8) = lo32(t226);
            *G<u32>((t223 + ((t222 + r4) << 4)) + 0xc) = hi32(t226);
            t228 = (u32)sub_303A10(*G<u8>(((fr + 0x30) + r7) - 2), t222, 1, t201 + ((t202 + (r4 << 1)) << 4));
            t230 = (u32)sub_303A10(*G<u8>(((fr + 0x30) + r7) - 1), r4 - 1, 1, 0);
            t231 = *G<u8>(((fr + 0x30) + r7) - 1);
            t232 = *G<u32>(r10);
            t233 = *G<u32>(r10 + 4);
            t234 = *G<float>(t232 + (t231 << 4));
            t235 = *G<float>((t232 + (t231 << 4)) + 4);
            t236 = *G<float>((t232 + (t231 << 4)) + 8);
            t237 = *G<float>((t232 + (t231 << 4)) + 0xc);
            *G<float>(t233 + ((r4 * r7) << 4)) = t234;
            *G<float>((t233 + ((r4 * r7) << 4)) + 4) = t235;
            *G<float>((t233 + ((r4 * r7) << 4)) + 8) = t236;
            *G<float>((t233 + ((r4 * r7) << 4)) + 0xc) = t237;
            t238 = *G<float>(t232 + ((t231 + r4) << 4));
            t239 = *G<float>((t232 + ((t231 + r4) << 4)) + 4);
            t240 = *G<float>((t232 + ((t231 + r4) << 4)) + 8);
            t241 = *G<float>((t232 + ((t231 + r4) << 4)) + 0xc);
            *G<float>((t233 + ((r4 * r7) << 4)) + 0x60) = t238;
            *G<float>((t233 + ((r4 * r7) << 4)) + 0x64) = t239;
            *G<float>((t233 + ((r4 * r7) << 4)) + 0x68) = t240;
            *G<float>((t233 + ((r4 * r7) << 4)) + 0x6c) = t241;
            t242 = *G<u8>(fr + 0x31);
            t243 = *G<u32>(t232 + ((t231 + (r4 << 1)) << 4));
            t244 = *G<u32>((t232 + ((t231 + (r4 << 1)) << 4)) + 4);
            t245 = *G<u32>((t232 + ((t231 + (r4 << 1)) << 4)) + 8);
            *G<u32>((t233 + (((r4 * r7) + t242) << 4)) + 0xc) = *G<u32>((t232 + ((t231 + (r4 << 1)) << 4)) + 0xc);
            *G<u32>((t233 + (((r4 * r7) + t242) << 4)) + 8) = t245;
            *G<u32>(t233 + (((r4 * r7) + t242) << 4)) = t243;
            *G<u32>((t233 + (((r4 * r7) + t242) << 4)) + 4) = t244;
            t247 = (u32)sub_3038D8(0, 6, r7, t243);
            t249 = (u32)sub_3038D8(6, *G<u8>(fr + 0x31), r7, 0);
            t250 = *G<u8>(((fr + 0x30) + r7) - 1);
            t251 = *G<u8>(((fr + 0x30) + r7) - 2);
            t253 = (u32)sub_3015D0(2, *G<u8>(((fr + 0x30) + r7) - 3), t251, t250);
            t254 = *G<u8>(((fr + 0x30) + r7) - 1);
            t256 = (u32)sub_303490(*G<u32>(r10 + 4) + ((t254 + (r4 << 1)) << 4), 0, 0, 0);
            t257 = *G<u8>(((fr + 0x30) + r7) - 1);
            t259 = (u32)sub_3038D8(*G<u8>(((fr + 0x30) + r7) - 2), t257, 2, 0);
            t260 = *G<u32>(r10 + 4);
            t261 = *G<u8>(((fr + 0x30) + r7) - 1);
            t262 = *G<u8>(((fr + 0x30) + r7) - 2);
            t263 = *G<u32>(t260 + ((t262 + r4) << 4));
            t264 = *G<u32>((t260 + ((t262 + r4) << 4)) + 4);
            t265 = *G<u32>((t260 + ((t262 + r4) << 4)) + 8);
            t266 = *G<u32>((t260 + ((t262 + r4) << 4)) + 0xc);
            t267 = *G<u32>(t260 + (t261 << 4));
            t268 = *G<u32>((t260 + (t261 << 4)) + 4);
            t269 = *G<u32>(t260 + ((t261 + (r4 << 1)) << 4));
            t270 = *G<u32>((t260 + ((t261 + (r4 << 1)) << 4)) + 4);
            t271 = *G<u32>((t260 + (t261 << 4)) + 8);
            t272 = *G<u32>((t260 + (t261 << 4)) + 0xc);
            t273 = *G<u32>((t260 + (r4 << 5)) - 0x10);
            t274 = *G<u32>((t260 + (r4 << 5)) - 0xc);
            t275 = *G<u32>((t260 + (r4 << 5)) - 8);
            t276 = *G<u32>((t260 + (r4 << 5)) - 4);
            t277 = *G<u32>((t260 + ((t261 + (r4 << 1)) << 4)) + 8);
            t279 = (u32)sub_30328C(fr + 8, 0, 0, 0, (float)mkd(t263, t264), (float)mkd(t265, t266), 0, 0, (float)mkd(t273, t274), (float)mkd(t275, t276), 0, 0, (float)mkd(t267, t268), (float)mkd(t271, t272), 0, 0, (float)mkd(t269, t270), (float)mkd(t277, *G<u32>((t260 + ((t261 + (r4 << 1)) << 4)) + 0xc)));
            t280 = *G<float>(fr + 8);
            t281 = *G<u8>(((fr + 0x30) + r7) - 1);
            t282 = *G<u32>(r10 + 4);
            t283 = (double)t280;
            *G<u32>(t282 + ((t281 + r4) << 4)) = lo32(t283);
            *G<u32>((t282 + ((t281 + r4) << 4)) + 4) = hi32(t283);
            t285 = (double)*G<float>(fr + 0xc);
            *G<u32>((t282 + ((t281 + r4) << 4)) + 8) = lo32(t285);
            *G<u32>((t282 + ((t281 + r4) << 4)) + 0xc) = hi32(t285);
            t287 = (u32)sub_3038D8(*G<u8>(((fr + 0x30) + r7) - 2), t281, 1, t260 + ((t261 + (r4 << 1)) << 4));
            t289 = (u32)sub_3038D8(*G<u8>(((fr + 0x30) + r7) - 1), r4 - 1, 1, 0);
            t290 = *G<u8>(((fr + 0x30) + r7) - 1);
            t291 = *G<u32>(r10 + 4);
            t292 = *G<u32>(r10);
            t293 = *G<u32>(t291 + (t290 << 4));
            t294 = *G<u32>((t291 + (t290 << 4)) + 4);
            t295 = *G<u32>((t291 + (t290 << 4)) + 8);
            t296 = *G<u32>((t291 + (t290 << 4)) + 0xc);
            *G<u32>(t292 + ((r4 * r7) << 4)) = t293;
            *G<u32>((t292 + ((r4 * r7) << 4)) + 4) = t294;
            *G<u32>((t292 + ((r4 * r7) << 4)) + 8) = t295;
            *G<u32>((t292 + ((r4 * r7) << 4)) + 0xc) = t296;
            t297 = *G<u32>(t291 + ((t290 + r4) << 4));
            t298 = *G<u32>((t291 + ((t290 + r4) << 4)) + 4);
            t299 = *G<u32>((t291 + ((t290 + r4) << 4)) + 8);
            t300 = *G<u32>((t291 + ((t290 + r4) << 4)) + 0xc);
            *G<u32>((t292 + ((r4 * r7) << 4)) + 0x60) = t297;
            *G<u32>((t292 + ((r4 * r7) << 4)) + 0x6c) = t300;
            *G<u32>((t292 + ((r4 * r7) << 4)) + 0x64) = t298;
            *G<u32>((t292 + ((r4 * r7) << 4)) + 0x68) = t299;
            t301 = *G<u8>(fr + 0x31);
            t302 = *G<u32>(t291 + ((t290 + (r4 << 1)) << 4));
            t303 = *G<u32>((t291 + ((t290 + (r4 << 1)) << 4)) + 4);
            t304 = *G<u32>((t291 + ((t290 + (r4 << 1)) << 4)) + 8);
            *G<u32>((t292 + (((r4 * r7) + t301) << 4)) + 0xc) = *G<u32>((t291 + ((t290 + (r4 << 1)) << 4)) + 0xc);
            *G<u32>(t292 + (((r4 * r7) + t301) << 4)) = t302;
            *G<u32>((t292 + (((r4 * r7) + t301) << 4)) + 4) = t303;
            *G<u32>((t292 + (((r4 * r7) + t301) << 4)) + 8) = t304;
            t306 = (u32)sub_303A10(0, 6, r7, t303);
            t308 = (u32)sub_303A10(6, *G<u8>(fr + 0x31), r7, 0);
            t309 = *G<u32>(r10 + 8);
            t310 = *G<u8>((0x4b55df + ((t309 << 3) - t309)) - 7);
            r11 = fr + 0x30;
            r5 = t304;
            r0 = t310;
            r3 = 0;
            r2 = 0;
            r1 = (t309 << 3) - t309;
            r14 = 0;
            r6 = t298;
            r8 = r10;
            r9 = t299;
            if (t310 > 2) {
                t311 = *G<u32>(fr + 0x20);
                r0 = t311;
                r6 = 3;
                r9 = (((s32)t311 > (s32)3) ? (t311 - 2) : r9);
                r7 = (((s32)t311 > (s32)3) ? (r11 + t311) : r7);
                if ((s32)t311 > (s32)3) {
                L_163300:
                    *G<float>(fr + 8) = f16;
                    *G<float>(fr + 0xc) = f16;
                    t312 = *G<u32>(fr + 0x20);
                    t313 = *G<u8>((r11 + r6) - 3);
                    t314 = *G<u8>((r11 + r6) - 1);
                    t315 = *G<u8>((r11 + r6) - 2);
                    t316 = *G<u32>(r8 + 4);
                    t317 = *G<u32>(t316 + (((r4 * r9) + t314) << 4));
                    t318 = *G<u32>((t316 + (((r4 * r9) + t314) << 4)) + 4);
                    t319 = *G<u32>((t316 + (((r4 * r9) + t314) << 4)) + 8);
                    t320 = *G<u32>((t316 + (((r4 * r9) + t314) << 4)) + 0xc);
                    t321 = *G<u32>((t316 + (((r4 * t312) + t313) << 4)) + 8);
                    t322 = *G<u32>((t316 + (((r4 * t312) + t313) << 4)) + 0xc);
                    t323 = *G<u32>(t316 + (((r4 * t312) + t313) << 4));
                    t324 = *G<u32>((t316 + (((r4 * t312) + t313) << 4)) + 4);
                    t325 = *G<u32>(fr + 0x18);
                    t326 = *G<u32>(t316 + (((r4 * t312) + t315) << 4));
                    t327 = *G<u32>((t316 + (((r4 * t312) + t315) << 4)) + 4);
                    t328 = *G<u32>((t316 + (((r4 * t312) + t315) << 4)) + 8);
                    t329 = *G<u32>((t316 + (((r4 * t312) + t315) << 4)) + 0xc);
                    t330 = *G<u32>(t316 + (((r4 * t325) + t314) << 4));
                    t331 = *G<u32>((t316 + (((r4 * t325) + t314) << 4)) + 4);
                    t332 = *G<u32>((t316 + (((r4 * t325) + t314) << 4)) + 8);
                    t334 = (u32)sub_30328C(fr + 8, 0, 0, 0, (float)mkd(t317, t318), (float)mkd(t319, t320), 0, 0, (float)mkd(t330, t331), (float)mkd(t332, *G<u32>((t316 + (((r4 * t325) + t314) << 4)) + 0xc)), 0, 0, (float)mkd(t323, t324), (float)mkd(t321, t322), 0, 0, (float)mkd(t326, t327), (float)mkd(t328, t329));
                    t335 = *G<u8>(r7 - 1);
                    t336 = *G<float>(fr + 8);
                    t337 = *G<u32>(r8);
                    t338 = (double)t336;
                    *G<u32>(t337 + (((r4 * r6) + t335) << 4)) = lo32(t338);
                    *G<u32>((t337 + (((r4 * r6) + t335) << 4)) + 4) = hi32(t338);
                    t340 = (double)*G<float>(fr + 0xc);
                    *G<u32>((t337 + (((r4 * r6) + t335) << 4)) + 8) = lo32(t340);
                    *G<u32>((t337 + (((r4 * r6) + t335) << 4)) + 0xc) = hi32(t340);
                    t341 = (u32)sub_303490(t337 + (((r4 * r6) + t335) << 4), 0, 0, (r4 * t312) + t315);
                    t342 = *G<u8>(r7 - 1);
                    t344 = (u32)sub_303A10(*G<u8>(r7 - 2), t342, r6, 0);
                    t345 = *G<u8>(r7 - 1);
                    t346 = *G<u32>(r8);
                    t347 = *G<u8>((r11 + r6) - 1);
                    t348 = *G<u32>(r8 + 4);
                    t349 = *G<float>(t346 + (((r4 * r6) + t345) << 4));
                    t350 = *G<float>((t346 + (((r4 * r6) + t345) << 4)) + 4);
                    t351 = *G<float>((t346 + (((r4 * r6) + t345) << 4)) + 8);
                    t352 = *G<float>((t346 + (((r4 * r6) + t345) << 4)) + 0xc);
                    t353 = *G<u32>(fr + 0x20);
                    *G<float>(t348 + (((r4 * t353) + t347) << 4)) = t349;
                    *G<float>((t348 + (((r4 * t353) + t347) << 4)) + 4) = t350;
                    *G<float>((t348 + (((r4 * t353) + t347) << 4)) + 8) = t351;
                    *G<float>((t348 + (((r4 * t353) + t347) << 4)) + 0xc) = t352;
                    t354 = *G<u8>((r11 + r6) - 2);
                    t356 = (u32)sub_3038D8(t354, t347, *G<u32>(fr + 0x20), t346);
                    t357 = *G<u32>(fr + 0x20);
                    t358 = *G<u8>((r11 + r6) - 3);
                    t359 = *G<u8>((r11 + r6) - 2);
                    t360 = *G<u8>((r11 + r6) - 1);
                    t361 = *G<u32>(r8);
                    t362 = *G<u32>(t361 + (((r4 * r9) + t360) << 4));
                    t363 = *G<u32>((t361 + (((r4 * r9) + t360) << 4)) + 4);
                    t364 = *G<u32>((t361 + (((r4 * r9) + t360) << 4)) + 8);
                    t365 = *G<u32>((t361 + (((r4 * r9) + t360) << 4)) + 0xc);
                    t366 = *G<u32>(fr + 0x18);
                    t367 = *G<u32>(t361 + (((r4 * t357) + t358) << 4));
                    t368 = *G<u32>((t361 + (((r4 * t357) + t358) << 4)) + 4);
                    t369 = *G<u32>(t361 + (((r4 * t357) + t359) << 4));
                    t370 = *G<u32>((t361 + (((r4 * t357) + t359) << 4)) + 4);
                    t371 = *G<u32>(t361 + (((r4 * t366) + t360) << 4));
                    t372 = *G<u32>((t361 + (((r4 * t366) + t360) << 4)) + 4);
                    t373 = *G<u32>((t361 + (((r4 * t357) + t358) << 4)) + 8);
                    t374 = *G<u32>((t361 + (((r4 * t357) + t358) << 4)) + 0xc);
                    t375 = *G<u32>((t361 + (((r4 * t357) + t359) << 4)) + 8);
                    t376 = *G<u32>((t361 + (((r4 * t357) + t359) << 4)) + 0xc);
                    t377 = *G<u32>((t361 + (((r4 * t366) + t360) << 4)) + 8);
                    t379 = (u32)sub_30328C(fr + 8, 0, 0, 0, (float)mkd(t362, t363), (float)mkd(t364, t365), 0, 0, (float)mkd(t371, t372), (float)mkd(t377, *G<u32>((t361 + (((r4 * t366) + t360) << 4)) + 0xc)), 0, 0, (float)mkd(t367, t368), (float)mkd(t373, t374), 0, 0, (float)mkd(t369, t370), (float)mkd(t375, t376));
                    t380 = *G<u8>(r7 - 1);
                    t381 = *G<float>(fr + 8);
                    t382 = *G<u32>(r8 + 4);
                    t383 = (double)t381;
                    *G<u32>(t382 + (((r4 * r6) + t380) << 4)) = lo32(t383);
                    *G<u32>((t382 + (((r4 * r6) + t380) << 4)) + 4) = hi32(t383);
                    t385 = (double)*G<float>(fr + 0xc);
                    *G<u32>((t382 + (((r4 * r6) + t380) << 4)) + 8) = lo32(t385);
                    *G<u32>((t382 + (((r4 * r6) + t380) << 4)) + 0xc) = hi32(t385);
                    t386 = (u32)sub_303490(t382 + (((r4 * r6) + t380) << 4), 0, 0, (r4 * t357) + t359);
                    t387 = *G<u8>(r7 - 1);
                    t389 = (u32)sub_3038D8(*G<u8>(r7 - 2), t387, r6, 0);
                    t390 = *G<u8>(r7 - 1);
                    t391 = *G<u32>(r8 + 4);
                    t392 = *G<u8>((r11 + r6) - 1);
                    t393 = *G<u32>(r8);
                    t394 = *G<u32>(fr + 0x20);
                    t395 = *G<float>(t391 + (((r4 * r6) + t390) << 4));
                    t396 = *G<float>((t391 + (((r4 * r6) + t390) << 4)) + 4);
                    t397 = *G<float>((t391 + (((r4 * r6) + t390) << 4)) + 8);
                    t398 = *G<float>((t391 + (((r4 * r6) + t390) << 4)) + 0xc);
                    *G<float>(t393 + (((r4 * t394) + t392) << 4)) = t395;
                    *G<float>((t393 + (((r4 * t394) + t392) << 4)) + 4) = t396;
                    *G<float>((t393 + (((r4 * t394) + t392) << 4)) + 8) = t397;
                    *G<float>((t393 + (((r4 * t394) + t392) << 4)) + 0xc) = t398;
                    t399 = *G<u8>((r11 + r6) - 2);
                    t401 = (u32)sub_303A10(t399, t392, *G<u32>(fr + 0x20), (r4 * t394) + t392);
                    t402 = *G<u32>(fr + 0x20);
                    cnd_163300 = (s32)t402 > (s32)(r6 + 1);
                    r5 = r11 + r6;
                    r3 = 0;
                    r2 = 0;
                    r1 = 0;
                    r0 = t402;
                    r14 = 0;
                    r10 = (r4 * t357) + t358;
                    r6 = r6 + 1;
                    if (cnd_163300) goto L_163300;
                }
            }
            t403 = *G<u32>(fr + 0x20);
            t404 = *G<u8>((r11 + t403) - 3);
            t405 = *G<u8>((r11 + t403) - 2);
            t406 = *G<u32>(r8);
            t407 = *G<u32>(r8 + 4);
            t408 = *G<u32>(fr + 0x20);
            t409 = *G<u32>(t406 + (((r4 * t408) + t404) << 4));
            t410 = *G<u32>((t406 + (((r4 * t408) + t404) << 4)) + 4);
            t411 = *G<u32>(t407 + (((r4 * t408) + t404) << 4));
            t412 = *G<u32>((t407 + (((r4 * t408) + t404) << 4)) + 4);
            t413 = *G<u32>(t406 + (((r4 * t408) + t405) << 4));
            t414 = *G<u32>((t406 + (((r4 * t408) + t405) << 4)) + 4);
            t415 = *G<u32>(t407 + (((r4 * t408) + t405) << 4));
            t416 = *G<u32>((t407 + (((r4 * t408) + t405) << 4)) + 4);
            t417 = *G<u32>((t406 + (((r4 * t408) + t404) << 4)) + 8);
            t418 = *G<u32>((t406 + (((r4 * t408) + t404) << 4)) + 0xc);
            t419 = *G<u32>((t407 + (((r4 * t408) + t404) << 4)) + 8);
            t420 = *G<u32>((t407 + (((r4 * t408) + t404) << 4)) + 0xc);
            t421 = *G<u32>((t406 + (((r4 * t408) + t405) << 4)) + 8);
            t422 = *G<u32>((t406 + (((r4 * t408) + t405) << 4)) + 0xc);
            t423 = *G<u32>((t407 + (((r4 * t408) + t405) << 4)) + 8);
            t425 = (u32)sub_30328C(fr + 8, 0, 0, 0, (float)mkd(t409, t410), (float)mkd(t417, t418), 0, 0, (float)mkd(t413, t414), (float)mkd(t421, t422), 0, 0, (float)mkd(t411, t412), (float)mkd(t419, t420), 0, 0, (float)mkd(t415, t416), (float)mkd(t423, *G<u32>((t407 + (((r4 * t408) + t405) << 4)) + 0xc)));
            t426 = *G<u32>(fr + 0x20);
            t427 = *G<u8>((r11 + t403) - 1);
            t428 = *G<float>(fr + 8);
            t429 = *G<u32>(r8);
            t430 = (double)t428;
            *G<u32>(t429 + (((r4 * t426) + t427) << 4)) = lo32(t430);
            *G<u32>((t429 + (((r4 * t426) + t427) << 4)) + 4) = hi32(t430);
            t432 = (double)*G<float>(fr + 0xc);
            *G<u32>((t429 + (((r4 * t426) + t427) << 4)) + 8) = lo32(t432);
            *G<u32>((t429 + (((r4 * t426) + t427) << 4)) + 0xc) = hi32(t432);
            t433 = (u32)sub_303490(t429 + (((r4 * t426) + t427) << 4), 0, 0, (r4 * t408) + t405);
            t434 = *G<u8>((r11 + t403) - 1);
            t435 = *G<u8>((r11 + t403) - 2);
            t437 = (u32)sub_303A10(t435, t434, *G<u32>(fr + 0x20), 0);
            t438 = *G<u32>(fr + 0x20);
            t439 = *G<u8>((r11 + t403) - 1);
            t440 = *G<u32>(r8);
            t441 = *G<u32>(r8 + 4);
            t442 = *G<u32>(t440 + (((r4 * t438) + t439) << 4));
            t443 = *G<u32>((t440 + (((r4 * t438) + t439) << 4)) + 4);
            t444 = *G<u32>((t440 + (((r4 * t438) + t439) << 4)) + 8);
            *G<u32>((t441 + (((r4 * t438) + t439) << 4)) + 0xc) = *G<u32>((t440 + (((r4 * t438) + t439) << 4)) + 0xc);
            *G<u32>((t441 + (((r4 * t438) + t439) << 4)) + 8) = t444;
            *G<u32>(t441 + (((r4 * t438) + t439) << 4)) = t442;
            *G<u32>((t441 + (((r4 * t438) + t439) << 4)) + 4) = t443;
            t446 = *G<u8>((r11 + t403) - 2);
            t448 = (u32)sub_3038D8(t446, t439, *G<u32>(fr + 0x20), t442);
            t449 = *G<u8>((r11 + t403) - 1);
            t451 = (u32)sub_3014F4(2, *G<u8>((r11 + t403) - 2), t449, r4 - 1);
            t453 = (u32)sub_303A10(*G<u8>((r11 + t403) - 1), r4 - 1, 2, 0);
            t454 = *G<u32>(r8);
            t455 = *G<u8>((r11 + t403) - 1);
            t456 = *G<u32>(t454 + ((t455 + r4) << 4));
            t457 = *G<u32>((t454 + ((t455 + r4) << 4)) + 4);
            t458 = *G<u32>((t454 + ((t455 + r4) << 4)) + 8);
            t459 = *G<u32>((t454 + ((t455 + r4) << 4)) + 0xc);
            t460 = *G<u32>((t454 + ((r4 + (r4 << 1)) << 4)) - 0x10);
            t461 = *G<u32>((t454 + ((r4 + (r4 << 1)) << 4)) - 0xc);
            t462 = *G<u32>((t454 + (r4 << 4)) - 0x10);
            t463 = *G<u32>((t454 + (r4 << 4)) - 0xc);
            t464 = *G<u32>((t454 + ((r4 + (r4 << 1)) << 4)) - 8);
            t465 = *G<u32>((t454 + ((r4 + (r4 << 1)) << 4)) - 4);
            t466 = *G<u32>((t454 + (r4 << 5)) - 0x10);
            t467 = *G<u32>((t454 + (r4 << 5)) - 0xc);
            t468 = *G<u32>((t454 + (r4 << 5)) - 8);
            t469 = *G<u32>((t454 + (r4 << 5)) - 4);
            t470 = *G<u32>((t454 + (r4 << 4)) - 8);
            t472 = (u32)sub_30328C(fr + 8, 0, 0, 0, (float)mkd(t456, t457), (float)mkd(t458, t459), 0, 0, (float)mkd(t466, t467), (float)mkd(t468, t469), 0, 0, (float)mkd(t462, t463), (float)mkd(t470, *G<u32>((t454 + (r4 << 4)) - 4)), 0, 0, (float)mkd(t460, t461), (float)mkd(t464, t465));
            t473 = *G<float>(fr + 8);
            t474 = *G<u32>(r8);
            t475 = (double)t473;
            *G<u32>((t474 + ((r4 << 1) << 4)) - 0x10) = lo32(t475);
            *G<u32>((t474 + ((r4 << 1) << 4)) - 0xc) = hi32(t475);
            t477 = (double)*G<float>(fr + 0xc);
            *G<u32>((t474 + ((r4 << 1) << 4)) - 8) = lo32(t477);
            *G<u32>((t474 + ((r4 << 1) << 4)) - 4) = hi32(t477);
            t478 = *G<u8>((r11 + t403) - 1);
            t480 = (u32)sub_303A10(*G<u8>((r11 + t403) - 2), t478, 1, t454 + (r4 << 5));
            t482 = (u32)sub_303A10(*G<u8>((r11 + t403) - 1), r4 - 1, 1, 0);
            t483 = *G<u32>(fr + 0x20);
            t484 = *G<u32>(r8);
            t485 = *G<u32>(r8 + 4);
            t486 = *G<float>((t484 + (r4 << 4)) - 0x10);
            t487 = *G<float>((t484 + (r4 << 4)) - 0xc);
            t488 = *G<float>((t484 + (r4 << 4)) - 8);
            t489 = *G<float>((t484 + (r4 << 4)) - 4);
            *G<float>(t485 + ((r4 * (t483 + 1)) << 4)) = t486;
            *G<float>((t485 + ((r4 * (t483 + 1)) << 4)) + 4) = t487;
            *G<float>((t485 + ((r4 * (t483 + 1)) << 4)) + 8) = t488;
            *G<float>((t485 + ((r4 * (t483 + 1)) << 4)) + 0xc) = t489;
            t490 = *G<u8>(fr + 0x30);
            t491 = *G<float>((t484 + ((r4 << 1) << 4)) - 0x10);
            t492 = *G<float>((t484 + ((r4 << 1) << 4)) - 0xc);
            t493 = *G<float>((t484 + ((r4 << 1) << 4)) - 8);
            t494 = *G<float>((t484 + ((r4 << 1) << 4)) - 4);
            *G<float>(t485 + (((r4 * (t483 + 1)) + t490) << 4)) = t491;
            *G<float>((t485 + (((r4 * (t483 + 1)) + t490) << 4)) + 4) = t492;
            *G<float>((t485 + (((r4 * (t483 + 1)) + t490) << 4)) + 8) = t493;
            *G<float>((t485 + (((r4 * (t483 + 1)) + t490) << 4)) + 0xc) = t494;
            t495 = *G<u8>(fr + 0x31);
            t496 = *G<float>((t484 + ((r4 + (r4 << 1)) << 4)) - 0x10);
            t497 = *G<float>((t484 + ((r4 + (r4 << 1)) << 4)) - 0xc);
            t498 = *G<float>((t484 + ((r4 + (r4 << 1)) << 4)) - 8);
            t499 = *G<float>((t484 + ((r4 + (r4 << 1)) << 4)) - 4);
            *G<float>(t485 + (((r4 * (t483 + 1)) + t495) << 4)) = t496;
            *G<float>((t485 + (((r4 * (t483 + 1)) + t495) << 4)) + 4) = t497;
            *G<float>((t485 + (((r4 * (t483 + 1)) + t495) << 4)) + 8) = t498;
            *G<float>((t485 + (((r4 * (t483 + 1)) + t495) << 4)) + 0xc) = t499;
            t501 = (u32)sub_3038D8(0, t490, *G<u32>(fr + 0x20) + 1, (t484 + (r4 << 4)) - 0x10);
            t502 = *G<u32>(fr + 0x20);
            t503 = *G<u8>(fr + 0x31);
            t505 = (u32)sub_3038D8(*G<u8>(fr + 0x30), t503, t502 + 1, 0);
            t506 = *G<u8>((r11 + t403) - 1);
            t508 = (u32)sub_3015D0(2, *G<u8>((r11 + t403) - 2), t506, r4 - 1);
            t510 = (u32)sub_3038D8(*G<u8>((r11 + t403) - 1), r4 - 1, 2, 0);
            t511 = *G<u32>(r8 + 4);
            t512 = *G<u8>((r11 + t403) - 1);
            t513 = *G<u32>((t511 + (r4 << 4)) - 0x10);
            t514 = *G<u32>((t511 + (r4 << 4)) - 0xc);
            t515 = *G<u32>((t511 + (r4 << 4)) - 8);
            t516 = *G<u32>((t511 + (r4 << 4)) - 4);
            t517 = *G<u32>(t511 + ((t512 + r4) << 4));
            t518 = *G<u32>((t511 + ((t512 + r4) << 4)) + 4);
            t519 = *G<u32>((t511 + ((t512 + r4) << 4)) + 8);
            t520 = *G<u32>((t511 + ((t512 + r4) << 4)) + 0xc);
            t521 = *G<u32>((t511 + (r4 << 5)) - 8);
            t522 = *G<u32>((t511 + (r4 << 5)) - 4);
            t523 = *G<u32>((t511 + (r4 << 5)) - 0x10);
            t524 = *G<u32>((t511 + (r4 << 5)) - 0xc);
            t525 = *G<u32>((t511 + ((r4 + (r4 << 1)) << 4)) - 0x10);
            t526 = *G<u32>((t511 + ((r4 + (r4 << 1)) << 4)) - 0xc);
            t527 = *G<u32>((t511 + ((r4 + (r4 << 1)) << 4)) - 8);
            t529 = (u32)sub_30328C(fr + 8, 0, 0, 0, (float)mkd(t517, t518), (float)mkd(t519, t520), 0, 0, (float)mkd(t523, t524), (float)mkd(t521, t522), 0, 0, (float)mkd(t513, t514), (float)mkd(t515, t516), 0, 0, (float)mkd(t525, t526), (float)mkd(t527, *G<u32>((t511 + ((r4 + (r4 << 1)) << 4)) - 4)));
            t530 = *G<float>(fr + 8);
            t531 = *G<u32>(r8 + 4);
            t532 = (double)t530;
            *G<u32>((t531 + ((r4 << 1) << 4)) - 0x10) = lo32(t532);
            *G<u32>((t531 + ((r4 << 1) << 4)) - 0xc) = hi32(t532);
            t534 = (double)*G<float>(fr + 0xc);
            *G<u32>((t531 + ((r4 << 1) << 4)) - 8) = lo32(t534);
            *G<u32>((t531 + ((r4 << 1) << 4)) - 4) = hi32(t534);
            t535 = *G<u8>((r11 + t403) - 1);
            t537 = (u32)sub_3038D8(*G<u8>((r11 + t403) - 2), t535, 1, 0);
            t539 = (u32)sub_3038D8(*G<u8>((r11 + t403) - 1), r4 - 1, 1, 0);
            t540 = *G<u32>(r8);
            t541 = *G<u32>(r8 + 4);
            t542 = *G<float>((t541 + (r4 << 4)) - 0x10);
            t543 = *G<float>((t541 + (r4 << 4)) - 0xc);
            t544 = *G<float>((t541 + (r4 << 4)) - 8);
            t545 = *G<float>((t541 + (r4 << 4)) - 4);
            *G<float>(t540 + ((r4 * (t483 + 1)) << 4)) = t542;
            *G<float>((t540 + ((r4 * (t483 + 1)) << 4)) + 4) = t543;
            *G<float>((t540 + ((r4 * (t483 + 1)) << 4)) + 8) = t544;
            *G<float>((t540 + ((r4 * (t483 + 1)) << 4)) + 0xc) = t545;
            t546 = *G<u8>(fr + 0x30);
            t547 = *G<u32>((t541 + ((r4 << 1) << 4)) - 0x10);
            t548 = *G<u32>((t541 + ((r4 << 1) << 4)) - 0xc);
            t549 = *G<u32>((t541 + ((r4 << 1) << 4)) - 8);
            t550 = *G<u32>((t541 + ((r4 << 1) << 4)) - 4);
            *G<u32>(t540 + (((r4 * (t483 + 1)) + t546) << 4)) = t547;
            *G<u32>((t540 + (((r4 * (t483 + 1)) + t546) << 4)) + 4) = t548;
            *G<u32>((t540 + (((r4 * (t483 + 1)) + t546) << 4)) + 8) = t549;
            *G<u32>((t540 + (((r4 * (t483 + 1)) + t546) << 4)) + 0xc) = t550;
            t551 = *G<u8>(fr + 0x31);
            t552 = *G<u32>((t541 + ((r4 + (r4 << 1)) << 4)) - 8);
            t553 = *G<u32>((t541 + ((r4 + (r4 << 1)) << 4)) - 4);
            t554 = *G<u32>((t541 + ((r4 + (r4 << 1)) << 4)) - 0x10);
            t555 = *G<u32>((t541 + ((r4 + (r4 << 1)) << 4)) - 0xc);
            *G<u32>((t540 + (((r4 * (t483 + 1)) + t551) << 4)) + 0xc) = t553;
            *G<u32>((t540 + (((r4 * (t483 + 1)) + t551) << 4)) + 8) = t552;
            *G<u32>(t540 + (((r4 * (t483 + 1)) + t551) << 4)) = t554;
            *G<u32>((t540 + (((r4 * (t483 + 1)) + t551) << 4)) + 4) = t555;
            t557 = (u32)sub_303A10(0, t546, *G<u32>(fr + 0x20) + 1, t554);
            t558 = *G<u32>(fr + 0x20);
            t559 = *G<u8>(fr + 0x31);
            t561 = (u32)sub_303A10(*G<u8>(fr + 0x30), t559, t558 + 1, 0);
            t562 = *G<u32>(fr + 0x20);
            r0 = t562;
            r10 = r8;
            r5 = r11 + t403;
            r2 = 0;
            r3 = 0;
            r1 = 0;
            r14 = 0;
            r6 = (r4 * (t483 + 1)) + t551;
            r7 = t552;
            r9 = t550;
            r8 = t483 + 1;
            if ((s32)t562 > (s32)2) {
                r6 = 3;
                if ((s32)r8 > (s32)3) {
                L_1638a4:
                    t563 = *G<u8>(r5 - 1);
                    t565 = (u32)sub_3014F4(r6, *G<u8>(r5 - 2), t563, r4 - 1);
                    t567 = (u32)sub_303A10(*G<u8>(r5 - 1), r4 - 1, r6, 0);
                    t568 = *G<u32>(r10);
                    t569 = *G<u32>(r10 + 4);
                    t570 = *G<u8>((r11 + r6) - 1);
                    t571 = *G<float>((t568 + (((r4 * r6) + r4) << 4)) - 0x10);
                    t572 = *G<float>((t568 + (((r4 * r6) + r4) << 4)) - 0xc);
                    t573 = *G<float>((t568 + (((r4 * r6) + r4) << 4)) - 8);
                    t574 = *G<float>((t568 + (((r4 * r6) + r4) << 4)) - 4);
                    *G<float>(t569 + (((r4 * r8) + t570) << 4)) = t571;
                    *G<float>((t569 + (((r4 * r8) + t570) << 4)) + 4) = t572;
                    *G<float>((t569 + (((r4 * r8) + t570) << 4)) + 8) = t573;
                    *G<float>((t569 + (((r4 * r8) + t570) << 4)) + 0xc) = t574;
                    t575 = *G<u32>(fr + 0x20);
                    t577 = (u32)sub_3038D8(*G<u8>((r11 + r6) - 2), t570, t575 + 1, 0);
                    t578 = *G<u8>(r5 - 1);
                    t580 = (u32)sub_3015D0(r6, *G<u8>(r5 - 2), t578, r4 - 1);
                    t582 = (u32)sub_3038D8(*G<u8>(r5 - 1), r4 - 1, r6, 0);
                    t583 = *G<u32>(r10 + 4);
                    t584 = *G<u8>((r11 + r6) - 1);
                    t585 = *G<u32>(r10);
                    t586 = *G<float>((t583 + (((r4 * r6) + r4) << 4)) - 0x10);
                    t587 = *G<float>((t583 + (((r4 * r6) + r4) << 4)) - 0xc);
                    t588 = *G<float>((t583 + (((r4 * r6) + r4) << 4)) - 8);
                    t589 = *G<float>((t583 + (((r4 * r6) + r4) << 4)) - 4);
                    *G<float>(t585 + (((r4 * r8) + t584) << 4)) = t586;
                    *G<float>((t585 + (((r4 * r8) + t584) << 4)) + 4) = t587;
                    *G<float>((t585 + (((r4 * r8) + t584) << 4)) + 8) = t588;
                    *G<float>((t585 + (((r4 * r8) + t584) << 4)) + 0xc) = t589;
                    t590 = *G<u32>(fr + 0x20);
                    t592 = (u32)sub_303A10(*G<u8>((r11 + r6) - 2), t584, t590 + 1, (r4 * r8) + t584);
                    cnd_1638a4 = (s32)r8 > (s32)(r6 + 1);
                    r2 = 0;
                    r1 = 0;
                    r3 = 0;
                    r0 = t592;
                    r14 = 0;
                    r9 = (r4 * r6) + r4;
                    r7 = r11 + r6;
                    r6 = r6 + 1;
                    if (cnd_1638a4) goto L_1638a4;
                }
            }
            t593 = *G<u8>(r5 - 2);
            t594 = *G<u32>(r10);
            t595 = *G<u32>(r10 + 4);
            t596 = *G<u8>(r5 - 1);
            t597 = *G<u32>(t594 + (((r4 * r8) + t593) << 4));
            t598 = *G<u32>((t594 + (((r4 * r8) + t593) << 4)) + 4);
            t599 = *G<u32>(t595 + (((r4 * r8) + t593) << 4));
            t600 = *G<u32>((t595 + (((r4 * r8) + t593) << 4)) + 4);
            t601 = *G<u32>((t595 + (((r4 * r8) + t593) << 4)) + 8);
            t602 = *G<u32>((t595 + (((r4 * r8) + t593) << 4)) + 0xc);
            t603 = *G<u32>((t594 + (((r4 * r8) + t593) << 4)) + 8);
            t604 = *G<u32>((t594 + (((r4 * r8) + t593) << 4)) + 0xc);
            t605 = *G<u32>(t594 + (((r4 * r8) + t596) << 4));
            t606 = *G<u32>((t594 + (((r4 * r8) + t596) << 4)) + 4);
            t607 = *G<u32>((t594 + (((r4 * r8) + t596) << 4)) + 8);
            t608 = *G<u32>((t594 + (((r4 * r8) + t596) << 4)) + 0xc);
            t609 = *G<u32>(t595 + (((r4 * r8) + t596) << 4));
            t610 = *G<u32>((t595 + (((r4 * r8) + t596) << 4)) + 4);
            t611 = *G<u32>((t595 + (((r4 * r8) + t596) << 4)) + 8);
            t613 = (u32)sub_30328C(fr + 8, 0, 0, 0, (float)mkd(t597, t598), (float)mkd(t603, t604), 0, 0, (float)mkd(t605, t606), (float)mkd(t607, t608), 0, 0, (float)mkd(t599, t600), (float)mkd(t601, t602), 0, 0, (float)mkd(t609, t610), (float)mkd(t611, *G<u32>((t595 + (((r4 * r8) + t596) << 4)) + 0xc)));
            t614 = *G<float>(fr + 8);
            t615 = *G<u32>(r10);
            t616 = (double)t614;
            *G<u32>((t615 + (((r4 * r8) + r4) << 4)) - 0x10) = lo32(t616);
            *G<u32>((t615 + (((r4 * r8) + r4) << 4)) - 0xc) = hi32(t616);
            t618 = (double)*G<float>(fr + 0xc);
            *G<u32>((t615 + (((r4 * r8) + r4) << 4)) - 8) = lo32(t618);
            *G<u32>((t615 + (((r4 * r8) + r4) << 4)) - 4) = hi32(t618);
            t619 = *G<float>(fr + 8);
            t620 = *G<u32>(r10 + 4);
            t621 = (double)t619;
            *G<u32>((t620 + (((r4 * r8) + r4) << 4)) - 0x10) = lo32(t621);
            *G<u32>((t620 + (((r4 * r8) + r4) << 4)) - 0xc) = hi32(t621);
            t623 = (double)*G<float>(fr + 0xc);
            *G<u32>((t620 + (((r4 * r8) + r4) << 4)) - 8) = lo32(t623);
            *G<u32>((t620 + (((r4 * r8) + r4) << 4)) - 4) = hi32(t623);
            t624 = *G<u32>(fr + 0x20);
            t626 = (u32)sub_303A10(*G<u8>(r5 - 1), r4 - 1, t624 + 1, t595 + (((r4 * r8) + t593) << 4));
            t627 = *G<u32>(fr + 0x20);
            t629 = (u32)sub_3038D8(*G<u8>(r5 - 1), r4 - 1, t627 + 1, 0);
            return 1;
        }
    }
    return 0;
}

// 0x163a58: machine-generated draft
GFUNC(0x163a58, u32, sub_163A58, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    switch (r0) {
        case 0: goto L_163a7c;
        case 1: goto L_163a84;
        case 2: goto L_163a8c;
        case 3: goto L_163a94;
        case 4: goto L_163a9c;
        case 5: goto L_163aa4;
    }
    goto L_163aac;
L_163a7c:
    return 0x28;
L_163a84:
    return 0x29;
L_163a8c:
    return 0x2a;
L_163a94:
    return 0x2b;
L_163a9c:
    return 0x2c;
L_163aa4:
    return 0x2d;
L_163aac:
    return 0;
}

// 0x163ab4: machine-generated draft
// not decompiled yet: sub_31DFD0
GFUNC(0x163ab4, float, sub_163AB4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f1{};
    u32 sv_163b30_r4{}, sv_163b30_r5{}, t1{}, t11{}, t12{}, t13{}, t14{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    double t22{}, t23{}, t24{}, t25{};
    bool cnd_163c04{}, cnd_163c54{}, cnd_163c64{}, cnd_163c88{}, cnd_163ca4{};
    const Frame fr(64);   // 64 bytes of locals
    t1 = *G<u8>(0x540e17);
    r5 = r0;
    r6 = r1;
    r4 = r2;
    r7 = r3;
    r0 = t1;
    if (t1 == 0) {
        t2 = *G<u8>(0x540e16);
        r8 = 0x540e16;
        r0 = t2;
        if (t2 != 0) {
            t3 = (u32)sub_31DFD0(0xf42400, 0, 0, r3);
            t4 = xr.r1;
            *G<u8>(r8) = 0;
            r0 = 0;
            r1 = t4;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    r0 = r7 - r6;
    r1 = r4 - r5;
    f0 = fabsf((float)(s32)(r7 - r6));
    f1 = fabsf((float)(s32)(r4 - r5));
    r9 = (!(fabsf((float)(s32)(r7 - r6)) > fabsf((float)(s32)(r4 - r5))) ? 0 : r9);
    if (fabsf((float)(s32)(r7 - r6)) > fabsf((float)(s32)(r4 - r5))) {
        r0 = r4;
        r9 = 1;
        sv_163b30_r5 = r6;
        r6 = r5;
        r5 = sv_163b30_r5;
        sv_163b30_r4 = r7;
        r7 = r4;
        r4 = sv_163b30_r4;
    }
    *G<u32>(fr + 0x10) = r4 - r5;
    *G<u32>(fr + 0x14) = r7 - r6;
    *G<float>(fr + 0) = u2f(ftos(fabsf((float)(s32)(r4 - r5))));
    t5 = *G<u32>(fr + 0);
    *G<u32>(fr + 0xc) = (((s32)r6 >= (s32)r7) ? 0xffffffff : (((s32)r6 < (s32)r7) ? 1 : (0 - t5)));
    r1 = r4 - r5;
    f0 = u2f(ftos(fabsf((float)(s32)(r7 - r6))));
    r0 = (((s32)r6 >= (s32)r7) ? 0xffffffff : (((s32)r6 < (s32)r7) ? 1 : (0 - t5)));
    f1 = fabsf((float)(s32)(r7 - r6));
    r2 = r5;
    r12 = 0;
    r3 = (u32)((s32)(0 - t5) >> 1);
    r14 = (((s32)r5 >= (s32)r4) ? 0xffffffff : (((s32)r5 < (s32)r4) ? 1 : r14));
    r10 = ftos(fabsf((float)(s32)(r7 - r6)));
    r7 = r6;
    if (r5 != r4) {
        t6 = *G<u32>(0x5fa9b0);
        *G<u32>(fr + 4) = t6;
        t7 = *G<u32>(0x5fa9ac);
        t8 = *G<u32>(0x5fa9b4);
        *G<u32>(fr + 8) = t8;
        r0 = t8;
        r1 = t6;
        r8 = t7;
    L_163bd4:
        r0 = ((r9 == 0) ? r2 : ((r9 != 0) ? r7 : r0));
        r1 = ((r9 == 0) ? r7 : ((r9 != 0) ? r2 : r1));
        if (r12 != 1) {
            *G<u32>(fr + 0x18) = 1;
            r11 = 1;
            if (!(((s32)r0 < (s32)0) || ((s32)r8 < (s32)r0))) {
                if ((s32)r1 >= (s32)0) { t9 = *G<u32>(fr + 4); }
                cnd_163c04 = ((s32)r1 < (s32)0) || ((s32)(((s32)r1 >= (s32)0) ? t9 : r11) < (s32)r1);
                r11 = (((s32)r1 >= (s32)0) ? t9 : r11);
                if (!(cnd_163c04)) {
                    t11 = *G<u32>(*G<u32>(fr + 8) + ((((r1 * r8) + r0) >> 5) << 2));
                    t12 = *G<u32>(fr + 0x18);
                    t13 = (((t11 & lslr(t12, (((r1 * r8) + r0) & 0x1f))) != 0) ? (r12 + 1) : r12);
                    r1 = ((r1 * r8) + r0) & 0x1f;
                    r11 = t12;
                    r12 = t13;
                    r0 = t11;
                }
            }
            if (r12 == 3) goto L_163cd8;
        } else {
            *G<u32>(fr + 0x18) = 1;
            r11 = 1;
            if (!(((s32)r0 < (s32)0) || ((s32)r8 < (s32)r0))) {
                if ((s32)r1 >= (s32)0) { t14 = *G<u32>(fr + 4); }
                cnd_163c54 = ((s32)r1 < (s32)0) || ((s32)(((s32)r1 >= (s32)0) ? t14 : r11) < (s32)r1);
                r11 = (((s32)r1 >= (s32)0) ? t14 : r11);
                if (!(cnd_163c54)) {
                    t16 = *G<u32>(*G<u32>(fr + 8) + ((((r1 * r8) + r0) >> 5) << 2));
                    t17 = *G<u32>(fr + 0x18);
                    cnd_163c64 = (t16 & lslr(t17, (((r1 * r8) + r0) & 0x1f))) != 0;
                    r1 = ((r1 * r8) + r0) & 0x1f;
                    r11 = t17;
                    r0 = t16;
                    if (cnd_163c64) goto L_163c88;
                }
            }
            r12 = 2;
        }
    L_163c88:
        cnd_163c88 = (s32)(r3 + r10) <= (s32)0;
        r3 = r3 + r10;
        if (!(cnd_163c88)) {
            t18 = *G<u32>(fr + 0xc);
            t19 = *G<u32>(fr + 0);
            r1 = t19;
            r7 = r7 + t18;
            r3 = r3 - t19;
        }
        cnd_163ca4 = (r2 + r14) != r4;
        r2 = r2 + r14;
        if (cnd_163ca4) goto L_163bd4;
    }
    t20 = *G<u32>(fr + 0x10);
    t21 = *G<u32>(fr + 0x14);
    t22 = (double)(s32)((t21 * t21) + (t20 * t20));
    t23 = sqrt(t22);
    return (float)t23;
L_163cd8:
    t24 = (double)(s32)(((r7 - r6) * (r7 - r6)) + ((r2 - r5) * (r2 - r5)));
    t25 = sqrt(t24);
    return (float)t25;
}

// 0x163d10: machine-generated draft
// not decompiled yet: sub_3014F4, sub_3015D0, sub_30328C, sub_303490, sub_3038D8, sub_303A10, sub_30A664
GFUNC(0x163d10, u32, sub_163D10, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f1{}, f2{}, f3{}, f4{}, f5{}, f14{}, f15{};
    u32 t1{}, t10{}, t100{}, t101{}, t11{}, t114{}, t115{}, t116{}, t117{}, t118{}, t119{}, t12{}, t128{}, t129{}, t13{}, t130{}, t131{}, t132{}, t133{}, t134{}, t135{}, t136{}, t137{}, t138{}, t139{}, t14{}, t140{}, t141{}, t142{}, t143{}, t144{}, t145{}, t146{}, t147{}, t148{}, t149{}, t15{}, t150{}, t152{}, t154{}, t158{}, t159{}, t16{}, t160{}, t161{}, t162{}, t17{}, t18{}, t19{}, t2{}, t20{}, t22{}, t24{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t51{}, t53{}, t55{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{}, t7{}, t70{}, t71{}, t72{}, t73{}, t74{}, t75{}, t76{}, t77{}, t78{}, t79{}, t8{}, t80{}, t81{}, t83{}, t85{}, t87{}, t9{}, t90{}, t91{}, t92{}, t93{}, t94{}, t95{}, t96{}, t97{}, t98{}, t99{};
    float t102{}, t103{}, t104{}, t105{}, t106{}, t107{}, t108{}, t109{}, t110{}, t111{}, t112{}, t113{}, t120{}, t121{}, t122{}, t123{}, t124{}, t125{}, t126{}, t127{}, t153{}, t23{}, t52{}, t84{};
    double t155{}, t157{}, t25{}, t27{}, t54{}, t57{}, t86{}, t89{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = (u32)sub_30A664(0, 0, 0, r3);
    *G<float>(fr + 0) = 0.0f;
    *G<float>(fr + 4) = 0.0f;
    t2 = *G<u32>(0x59ea0c);
    r0 = t2;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = 0.0f;
    r8 = 0x59ea04;
    if ((t2 + 1) != 0) {
        r1 = r0 << 2;
        r4 = (r0 << 2) + 0x11;
        if ((((r0 << 2) + 0x11) + 1) != 0) {
            t3 = *G<u32>(r8);
            t4 = *G<u8>(((r0 << 3) - r0) + 0x4b55d9);
            t5 = *G<u32>(r8 + 4);
            t6 = *G<u32>(t5 + (t4 << 4));
            t7 = *G<u32>((t5 + (t4 << 4)) + 4);
            t8 = *G<u32>(t5 + ((r4 + t4) << 4));
            t9 = *G<u32>((t5 + ((r4 + t4) << 4)) + 4);
            t10 = *G<u32>(t3 + (t4 << 4));
            t11 = *G<u32>((t3 + (t4 << 4)) + 4);
            t12 = *G<u32>((t5 + (t4 << 4)) + 8);
            t13 = *G<u32>((t5 + (t4 << 4)) + 0xc);
            t14 = *G<u32>((t5 + ((r4 + t4) << 4)) + 8);
            t15 = *G<u32>((t5 + ((r4 + t4) << 4)) + 0xc);
            t16 = *G<u32>((t3 + (t4 << 4)) + 8);
            t17 = *G<u32>((t3 + (t4 << 4)) + 0xc);
            t18 = *G<u32>(t3 + ((r4 + t4) << 4));
            t19 = *G<u32>((t3 + ((r4 + t4) << 4)) + 4);
            t20 = *G<u32>((t3 + ((r4 + t4) << 4)) + 8);
            t22 = (u32)sub_30328C(fr + 0, 0, 0, 0, (float)mkd(t6, t7), (float)mkd(t12, t13), 0, 0, (float)mkd(t8, t9), (float)mkd(t14, t15), 0, 0, (float)mkd(t10, t11), (float)mkd(t16, t17), 0, 0, (float)mkd(t18, t19), (float)mkd(t20, *G<u32>((t3 + ((r4 + t4) << 4)) + 0xc)));
            t23 = *G<float>(fr + 0);
            t24 = *G<u32>(r8);
            t25 = (double)t23;
            *G<u32>(t24 + ((t4 + (r4 << 1)) << 4)) = lo32(t25);
            *G<u32>((t24 + ((t4 + (r4 << 1)) << 4)) + 4) = hi32(t25);
            t27 = (double)*G<float>(fr + 4);
            *G<u32>((t24 + ((t4 + (r4 << 1)) << 4)) + 8) = lo32(t27);
            *G<u32>((t24 + ((t4 + (r4 << 1)) << 4)) + 0xc) = hi32(t27);
            t28 = (u32)sub_303490(t24 + ((t4 + (r4 << 1)) << 4), 0, 0, t5 + (t4 << 4));
            t29 = *G<u32>(r8);
            t30 = *G<u32>(r8 + 4);
            t31 = *G<u32>(t29 + ((t4 + (r4 << 1)) << 4));
            t32 = *G<u32>((t29 + ((t4 + (r4 << 1)) << 4)) + 4);
            *G<u32>(t30 + ((t4 + (r4 << 1)) << 4)) = t31;
            *G<u32>((t30 + ((t4 + (r4 << 1)) << 4)) + 4) = t32;
            t33 = *G<u32>((t29 + ((t4 + (r4 << 1)) << 4)) + 8);
            t34 = *G<u32>((t29 + ((t4 + (r4 << 1)) << 4)) + 0xc);
            *G<u32>((t30 + ((t4 + (r4 << 1)) << 4)) + 8) = t33;
            *G<u32>((t30 + ((t4 + (r4 << 1)) << 4)) + 0xc) = t34;
            t35 = *G<u32>((t29 + (r4 << 5)) - 0x10);
            t36 = *G<u32>((t29 + (r4 << 5)) - 0xc);
            t37 = *G<u32>((t29 + (r4 << 5)) - 8);
            t38 = *G<u32>((t29 + (r4 << 5)) - 4);
            t39 = *G<u32>((t29 + (r4 << 4)) + 0x60);
            t40 = *G<u32>((t29 + (r4 << 4)) + 0x64);
            t41 = *G<u32>(t29 + ((t4 + (r4 << 1)) << 4));
            t42 = *G<u32>((t29 + ((t4 + (r4 << 1)) << 4)) + 4);
            t43 = *G<u32>((t29 + (r4 << 4)) + 0x68);
            t44 = *G<u32>((t29 + (r4 << 4)) + 0x6c);
            t45 = *G<u32>((t29 + ((t4 + (r4 << 1)) << 4)) + 8);
            t46 = *G<u32>((t29 + ((t4 + (r4 << 1)) << 4)) + 0xc);
            t47 = *G<u32>(t29 + (t4 << 4));
            t48 = *G<u32>((t29 + (t4 << 4)) + 4);
            t49 = *G<u32>((t29 + (t4 << 4)) + 8);
            t51 = (u32)sub_30328C(fr + 0, 0, 0, 0, (float)mkd(t39, t40), (float)mkd(t43, t44), 0, 0, (float)mkd(t35, t36), (float)mkd(t37, t38), 0, 0, (float)mkd(t47, t48), (float)mkd(t49, *G<u32>((t29 + (t4 << 4)) + 0xc)), 0, 0, (float)mkd(t41, t42), (float)mkd(t45, t46));
            t52 = *G<float>(fr + 0);
            t53 = *G<u32>(r8);
            t54 = (double)t52;
            *G<u32>(t53 + ((r4 + t4) << 4)) = lo32(t54);
            *G<u32>((t53 + ((r4 + t4) << 4)) + 4) = hi32(t54);
            t55 = *G<u32>(r8 + 4);
            *G<u32>((t55 + (r4 << 5)) + 0x60) = lo32(t54);
            *G<u32>((t55 + (r4 << 5)) + 0x64) = hi32(t54);
            t57 = (double)*G<float>(fr + 4);
            *G<u32>((t53 + ((r4 + t4) << 4)) + 8) = lo32(t57);
            *G<u32>((t53 + ((r4 + t4) << 4)) + 0xc) = hi32(t57);
            *G<u32>((t55 + (r4 << 5)) + 0x68) = lo32(t57);
            *G<u32>((t55 + (r4 << 5)) + 0x6c) = hi32(t57);
            t58 = *G<u32>(t53 + (t4 << 4));
            t59 = *G<u32>((t53 + (t4 << 4)) + 4);
            *G<u32>(t55 + (r4 << 5)) = t58;
            *G<u32>((t55 + (r4 << 5)) + 4) = t59;
            t60 = *G<u32>((t53 + (t4 << 4)) + 8);
            t61 = *G<u32>((t53 + (t4 << 4)) + 0xc);
            *G<u32>((t55 + (r4 << 5)) + 8) = t60;
            *G<u32>((t55 + (r4 << 5)) + 0xc) = t61;
            t62 = (u32)sub_3038D8(0, 6, 2, t61);
            t63 = (u32)sub_3038D8(6, t4, 2, 0);
            t64 = (u32)sub_303A10(6, t4, 1, 0);
            t65 = (u32)sub_303A10(t4, r4 - 1, 1, 0);
            t66 = *G<u32>(r8 + 4);
            t67 = *G<u32>((t66 + (r4 << 4)) + 0x60);
            t68 = *G<u32>((t66 + (r4 << 4)) + 0x64);
            t69 = *G<u32>(t66 + ((t4 + (r4 << 1)) << 4));
            t70 = *G<u32>((t66 + ((t4 + (r4 << 1)) << 4)) + 4);
            t71 = *G<u32>((t66 + (r4 << 5)) - 0x10);
            t72 = *G<u32>((t66 + (r4 << 5)) - 0xc);
            t73 = *G<u32>(t66 + (t4 << 4));
            t74 = *G<u32>((t66 + (t4 << 4)) + 4);
            t75 = *G<u32>((t66 + (r4 << 4)) + 0x68);
            t76 = *G<u32>((t66 + (r4 << 4)) + 0x6c);
            t77 = *G<u32>((t66 + ((t4 + (r4 << 1)) << 4)) + 8);
            t78 = *G<u32>((t66 + ((t4 + (r4 << 1)) << 4)) + 0xc);
            t79 = *G<u32>((t66 + (r4 << 5)) - 8);
            t80 = *G<u32>((t66 + (r4 << 5)) - 4);
            t81 = *G<u32>((t66 + (t4 << 4)) + 8);
            t83 = (u32)sub_30328C(fr + 0, 0, 0, 0, (float)mkd(t67, t68), (float)mkd(t75, t76), 0, 0, (float)mkd(t71, t72), (float)mkd(t79, t80), 0, 0, (float)mkd(t73, t74), (float)mkd(t81, *G<u32>((t66 + (t4 << 4)) + 0xc)), 0, 0, (float)mkd(t69, t70), (float)mkd(t77, t78));
            t84 = *G<float>(fr + 0);
            t85 = *G<u32>(r8 + 4);
            t86 = (double)t84;
            *G<u32>(t85 + ((r4 + t4) << 4)) = lo32(t86);
            *G<u32>((t85 + ((r4 + t4) << 4)) + 4) = hi32(t86);
            t87 = *G<u32>(r8);
            *G<u32>((t87 + (r4 << 5)) + 0x60) = lo32(t86);
            *G<u32>((t87 + (r4 << 5)) + 0x64) = hi32(t86);
            t89 = (double)*G<float>(fr + 4);
            *G<u32>((t85 + ((r4 + t4) << 4)) + 8) = lo32(t89);
            *G<u32>((t85 + ((r4 + t4) << 4)) + 0xc) = hi32(t89);
            *G<u32>((t87 + (r4 << 5)) + 0x68) = lo32(t89);
            *G<u32>((t87 + (r4 << 5)) + 0x6c) = hi32(t89);
            t90 = *G<u32>(t85 + (t4 << 4));
            t91 = *G<u32>((t85 + (t4 << 4)) + 4);
            *G<u32>(t87 + (r4 << 5)) = t90;
            *G<u32>((t87 + (r4 << 5)) + 4) = t91;
            t92 = *G<u32>((t85 + (t4 << 4)) + 8);
            t93 = *G<u32>((t85 + (t4 << 4)) + 0xc);
            *G<u32>((t87 + (r4 << 5)) + 8) = t92;
            *G<u32>((t87 + (r4 << 5)) + 0xc) = t93;
            t94 = (u32)sub_303A10(0, 6, 2, t93);
            t95 = (u32)sub_303A10(6, t4, 2, 0);
            t96 = (u32)sub_3038D8(6, t4, 1, 0);
            t97 = (u32)sub_3038D8(t4, r4 - 1, 1, 0);
            t98 = (u32)sub_3014F4(2, 6, t4, r4 - 1);
            t99 = (u32)sub_303A10(t4, r4 - 1, 2, 0);
            t100 = *G<u32>(r8);
            t101 = *G<u32>(r8 + 4);
            t102 = *G<float>((t100 + (r4 << 4)) - 0x10);
            t103 = *G<float>((t100 + (r4 << 4)) - 0xc);
            t104 = *G<float>((t100 + (r4 << 4)) - 8);
            t105 = *G<float>((t100 + (r4 << 4)) - 4);
            *G<float>(t101 + ((r4 + (r4 << 1)) << 4)) = t102;
            *G<float>((t101 + ((r4 + (r4 << 1)) << 4)) + 4) = t103;
            *G<float>((t101 + ((r4 + (r4 << 1)) << 4)) + 8) = t104;
            *G<float>((t101 + ((r4 + (r4 << 1)) << 4)) + 0xc) = t105;
            t106 = *G<float>((t100 + ((r4 << 1) << 4)) - 0x10);
            t107 = *G<float>((t100 + ((r4 << 1) << 4)) - 0xc);
            t108 = *G<float>((t100 + ((r4 << 1) << 4)) - 8);
            t109 = *G<float>((t100 + ((r4 << 1) << 4)) - 4);
            *G<float>((t101 + ((r4 + (r4 << 1)) << 4)) + 0x60) = t106;
            *G<float>((t101 + ((r4 + (r4 << 1)) << 4)) + 0x64) = t107;
            *G<float>((t101 + ((r4 + (r4 << 1)) << 4)) + 0x68) = t108;
            *G<float>((t101 + ((r4 + (r4 << 1)) << 4)) + 0x6c) = t109;
            t110 = *G<float>((t100 + ((r4 + (r4 << 1)) << 4)) - 0x10);
            t111 = *G<float>((t100 + ((r4 + (r4 << 1)) << 4)) - 0xc);
            t112 = *G<float>((t100 + ((r4 + (r4 << 1)) << 4)) - 8);
            t113 = *G<float>((t100 + ((r4 + (r4 << 1)) << 4)) - 4);
            *G<float>(t101 + (((r4 + (r4 << 1)) + t4) << 4)) = t110;
            *G<float>((t101 + (((r4 + (r4 << 1)) + t4) << 4)) + 4) = t111;
            *G<float>((t101 + (((r4 + (r4 << 1)) + t4) << 4)) + 8) = t112;
            *G<float>((t101 + (((r4 + (r4 << 1)) + t4) << 4)) + 0xc) = t113;
            t114 = (u32)sub_3038D8(0, 6, 3, (t100 + ((r4 << 1) << 4)) - 0x10);
            t115 = (u32)sub_3038D8(6, t4, 3, 0);
            t116 = (u32)sub_3015D0(2, 6, t4, r4 - 1);
            t117 = (u32)sub_3038D8(t4, r4 - 1, 2, 0);
            t118 = *G<u32>(r8 + 4);
            t119 = *G<u32>(r8);
            t120 = *G<float>((t118 + (r4 << 4)) - 0x10);
            t121 = *G<float>((t118 + (r4 << 4)) - 0xc);
            t122 = *G<float>((t118 + (r4 << 4)) - 8);
            t123 = *G<float>((t118 + (r4 << 4)) - 4);
            *G<float>(t119 + ((r4 + (r4 << 1)) << 4)) = t120;
            *G<float>((t119 + ((r4 + (r4 << 1)) << 4)) + 4) = t121;
            *G<float>((t119 + ((r4 + (r4 << 1)) << 4)) + 8) = t122;
            *G<float>((t119 + ((r4 + (r4 << 1)) << 4)) + 0xc) = t123;
            t124 = *G<float>((t118 + ((r4 << 1) << 4)) - 0x10);
            t125 = *G<float>((t118 + ((r4 << 1) << 4)) - 0xc);
            t126 = *G<float>((t118 + ((r4 << 1) << 4)) - 8);
            t127 = *G<float>((t118 + ((r4 << 1) << 4)) - 4);
            *G<float>((t119 + ((r4 + (r4 << 1)) << 4)) + 0x60) = t124;
            *G<float>((t119 + ((r4 + (r4 << 1)) << 4)) + 0x64) = t125;
            *G<float>((t119 + ((r4 + (r4 << 1)) << 4)) + 0x68) = t126;
            *G<float>((t119 + ((r4 + (r4 << 1)) << 4)) + 0x6c) = t127;
            t128 = *G<u32>((t118 + ((r4 + (r4 << 1)) << 4)) - 4);
            t129 = *G<u32>((t118 + ((r4 + (r4 << 1)) << 4)) - 0x10);
            t130 = *G<u32>((t118 + ((r4 + (r4 << 1)) << 4)) - 0xc);
            t131 = *G<u32>((t118 + ((r4 + (r4 << 1)) << 4)) - 8);
            *G<u32>((t119 + (((r4 + (r4 << 1)) + t4) << 4)) + 0xc) = t128;
            *G<u32>(t119 + (((r4 + (r4 << 1)) + t4) << 4)) = t129;
            *G<u32>((t119 + (((r4 + (r4 << 1)) + t4) << 4)) + 4) = t130;
            *G<u32>((t119 + (((r4 + (r4 << 1)) + t4) << 4)) + 8) = t131;
            t132 = (u32)sub_303A10(0, 6, 3, t130);
            t133 = (u32)sub_303A10(6, t4, 3, 0);
            t134 = *G<u32>(r8);
            t135 = *G<u32>(r8 + 4);
            t136 = *G<u32>((t134 + ((r4 + (r4 << 1)) << 4)) + 0x60);
            t137 = *G<u32>((t134 + ((r4 + (r4 << 1)) << 4)) + 0x64);
            t138 = *G<u32>((t135 + ((r4 + (r4 << 1)) << 4)) + 0x60);
            t139 = *G<u32>((t135 + ((r4 + (r4 << 1)) << 4)) + 0x64);
            t140 = *G<u32>((t134 + ((r4 + (r4 << 1)) << 4)) + 0x68);
            t141 = *G<u32>((t134 + ((r4 + (r4 << 1)) << 4)) + 0x6c);
            t142 = *G<u32>((t135 + ((r4 + (r4 << 1)) << 4)) + 0x68);
            t143 = *G<u32>((t135 + ((r4 + (r4 << 1)) << 4)) + 0x6c);
            r1 = t134 + (((r4 + (r4 << 1)) + t4) << 4);
            r0 = t134 + ((r4 + (r4 << 1)) << 4);
            r5 = t4;
            r6 = r4 + (r4 << 1);
            r3 = t135 + ((r4 + (r4 << 1)) << 4);
            r2 = t135 + (((r4 + (r4 << 1)) + t4) << 4);
            f0 = u2f(t136);
            f1 = u2f(t137);
            f2 = u2f(t142);
            f3 = u2f(t143);
            f4 = u2f(t138);
            f5 = u2f(t139);
            f14 = u2f(t140);
            f15 = u2f(t141);
            r14 = 0;
            r7 = (r4 + (r4 << 1)) + t4;
            r9 = r4 << 1;
            goto L_164104;
        L_164104:
            t144 = *G<u32>(r2);
            t145 = *G<u32>(r2 + 4);
            t146 = *G<u32>(r1);
            t147 = *G<u32>(r1 + 4);
            t148 = *G<u32>(r1 + 8);
            t149 = *G<u32>(r1 + 0xc);
            t150 = *G<u32>(r2 + 8);
            t152 = (u32)sub_30328C(fr + 0, 0, 0, 0, (float)mkd(f2u(f0), f2u(f1)), (float)mkd(f2u(f14), f2u(f15)), 0, 0, (float)mkd(t146, t147), (float)mkd(t148, t149), 0, 0, (float)mkd(f2u(f4), f2u(f5)), (float)mkd(f2u(f2), f2u(f3)), 0, 0, (float)mkd(t144, t145), (float)mkd(t150, *G<u32>(r2 + 0xc)));
            t153 = *G<float>(fr + 0);
            t154 = *G<u32>(r8);
            t155 = (double)t153;
            *G<u32>((t154 + (r4 << 6)) - 0x10) = lo32(t155);
            *G<u32>((t154 + (r4 << 6)) - 0xc) = hi32(t155);
            t157 = (double)*G<float>(fr + 4);
            *G<u32>((t154 + (r4 << 6)) - 8) = lo32(t157);
            *G<u32>((t154 + (r4 << 6)) - 4) = hi32(t157);
            t158 = *G<u32>(r8 + 4);
            t159 = *G<u32>((t154 + (r4 << 6)) - 0x10);
            t160 = *G<u32>((t154 + (r4 << 6)) - 0xc);
            *G<u32>((t158 + (r4 << 6)) - 4) = hi32(t157);
            *G<u32>((t158 + (r4 << 6)) - 0x10) = t159;
            *G<u32>((t158 + (r4 << 6)) - 0xc) = t160;
            *G<u32>((t158 + (r4 << 6)) - 8) = lo32(t157);
            t161 = (u32)sub_303A10(r5, r4 - 1, 3, t160);
            t162 = (u32)sub_3038D8(r5, r4 - 1, 3, 0);
            return 1;
        }
    }
    return 0;
}

// 0x1641b8: machine-generated draft
// not decompiled yet: sub_12C898, sub_311AA0, sub_315300, sub_31C77C
GFUNC(0x1641b8, u32, sub_1641B8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{};
    u32 t17{}, t18{}, t19{}, t2{}, t20{}, t21{};
    float t10{}, t11{}, t13{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(112);   // 112 bytes of locals
    t2 = (u32)sub_31C77C(*G<u32>(0x540ce8), 0);
    t4 = *G<float>(t2 + 0x28);
    t5 = *G<float>(t2 + 0x1c);
    *G<float>(fr + 0) = t4 - t5;
    t6 = *G<float>(t2 + 0x2c);
    t7 = *G<float>(t2 + 0x20);
    *G<float>(fr + 4) = t6 - t7;
    t8 = *G<float>(t2 + 0x30);
    t9 = *G<float>(t2 + 0x24);
    *G<float>(fr + 8) = t8 - t9;
    r4 = r0;
    r1 = fr + 0;
    r2 = f2u((t4 - t5));
    r14 = 0;
    f0 = t4 - t5;
    f1 = t6 - t7;
    f16 = 0.0f;
    f17 = 1.0f;
    f2 = t8 - t9;
    f3 = t9;
    r0 = 0x3727c5ac;
    if ((s32)f2u((t4 - t5)) < (s32)0x3727c5ac) {
        r3 = f2u(f0);
        r2 = r0 | (r0 << 0x1a);
        if (f2u(f0) < (r0 | (r0 << 0x1a))) {
            r3 = f2u(f1);
            if ((s32)f2u(f1) < (s32)r0) {
                r3 = f2u(f1);
                if (f2u(f1) < r2) {
                    r3 = f2u(f2);
                    if ((s32)f2u(f2) < (s32)r0) {
                        r0 = f2u(f2);
                        if (f2u(f2) < r2) goto L_1642a4;
                    }
                }
            }
        }
    }
    t10 = subf_31548C(r1);
    t11 = *G<float>(fr + 0);
    *G<float>(fr + 0) = t11 * (f17 / ((t10 <= f16) ? f16 : sqrtf(t10)));
    *G<float>(fr + 4) = *G<float>(fr + 4) * (f17 / ((t10 <= f16) ? f16 : sqrtf(t10)));
    t13 = *G<float>(fr + 8);
    *G<float>(fr + 8) = t13 * (f17 / ((t10 <= f16) ? f16 : sqrtf(t10)));
    r0 = 0;
    r14 = 0;
    f0 = t13 * (f17 / ((t10 <= f16) ? f16 : sqrtf(t10)));
    f1 = t13;
    f2 = t11;
L_1642a4:
    *G<float>(fr + 0) = -*G<float>(fr + 0);
    *G<float>(fr + 4) = -*G<float>(fr + 4);
    *G<float>(fr + 8) = -*G<float>(fr + 8);
    *G<float>(fr + 0x50) = f16;
    *G<float>(fr + 0x54) = f16;
    *G<float>(fr + 0x58) = f17;
    t17 = (u32)sub_315300(fr + 0x10, fr + 0x50, fr + 0, 0);
    t18 = *G<u32>(r4 + 0xc);
    t19 = (u32)sub_12C898(fr + 0x40, fr + 0x10);
    t20 = (u32)sub_311AA0(t18, fr + 0x40, 0, 0);
    t21 = *G<u32>(t18 + 0x10);
    *G<u32>(t18 + 0x10) = t21 | 7;
    return t21 | 7;
}

// 0x16432c: machine-generated draft
// not decompiled yet: sub_31DFD0
GFUNC(0x16432c, float, sub_16432C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    float f1{}, f16{}, f17{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t19{}, t2{}, t20{}, t21{}, t22{}, t3{}, t4{}, t5{}, t6{}, t7{};
    float t18{}, t23{}, t9{};
    t1 = *G<u32>(r1 + 8);
    t2 = *G<u32>(r1 + 0xc);
    t3 = *G<u32>(r0 + 8);
    t4 = *G<u32>(r0 + 0xc);
    t5 = *G<u32>(r1);
    t6 = *G<u32>(r1 + 4);
    t7 = *G<u32>(r0);
    t9 = subf_166244(dtos(mkd(t7, *G<u32>(r0 + 4))), dtos(mkd(t3, t4)), dtos(mkd(t5, t6)), dtos(mkd(t1, t2)));
    t10 = *G<u32>(r0 + 8);
    t11 = *G<u32>(r0 + 0xc);
    t12 = *G<u32>(r1 + 8);
    t13 = *G<u32>(r1 + 0xc);
    t14 = *G<u32>(r0);
    t15 = *G<u32>(r0 + 4);
    t16 = *G<u32>(r1);
    t18 = subf_166244(dtos(mkd(t16, *G<u32>(r1 + 4))), dtos(mkd(t12, t13)), dtos(mkd(t14, t15)), dtos(mkd(t10, t11)));
    t19 = *G<u8>(0x540e17);
    r4 = r0;
    r5 = r1;
    f0 = t18;
    r3 = 0;
    r2 = 0;
    r14 = 0;
    f16 = t9;
    f17 = t18;
    r1 = 0;
    r0 = t19;
    if (t19 == 0) {
        t20 = *G<u8>(0x540e16);
        r4 = 0x540e16;
        r0 = t20;
        if (t20 != 0) {
            t21 = (u32)sub_31DFD0(0xf42400, 0, 0, r3);
            t22 = xr.r1;
            *G<u8>(r4) = 0;
            r0 = 0;
            r1 = t22;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    f0 = ((f16 == -0.0f) ? f17 : -0.0f);
    if (f16 != -0.0f) {
        t23 = ((f17 != f0) ? (((f17 != f0) ? (f16 + f17) : f1) * ((f17 == f0) ? f16 : ((f17 != f0) ? 0.0714285746216774f : f0))) : ((f17 == f0) ? f16 : ((f17 != f0) ? 0.0714285746216774f : f0)));
        f1 = ((f17 != f0) ? (f16 + f17) : f1);
        f0 = t23;
    }
    return f0;
}

// 0x164428: machine-generated draft
// not decompiled yet: sub_1576EC, sub_15E334, sub_3012F4, sub_3030CC, sub_30A4EC, sub_30A5C0, sub_30A60C, sub_30A664, sub_322234
GFUNC(0x164428, u32, sub_164428, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t101{}, t102{}, t103{}, t104{}, t105{}, t107{}, t109{}, t112{}, t113{}, t114{}, t115{}, t116{}, t117{}, t118{}, t119{}, t12{}, t120{}, t121{}, t122{}, t123{}, t124{}, t125{}, t126{}, t127{}, t128{}, t129{}, t130{}, t131{}, t132{}, t133{}, t134{}, t135{}, t136{}, t137{}, t138{}, t139{}, t14{}, t140{}, t141{}, t142{}, t143{}, t144{}, t146{}, t148{}, t15{}, t150{}, t152{}, t153{}, t154{}, t155{}, t156{}, t157{}, t158{}, t159{}, t16{}, t160{}, t161{}, t162{}, t163{}, t164{}, t165{}, t166{}, t167{}, t168{}, t169{}, t170{}, t171{}, t172{}, t173{}, t174{}, t175{}, t176{}, t177{}, t178{}, t179{}, t18{}, t180{}, t181{}, t182{}, t183{}, t184{}, t185{}, t186{}, t187{}, t188{}, t189{}, t19{}, t190{}, t191{}, t192{}, t193{}, t194{}, t195{}, t196{}, t197{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{}, t7{}, t70{}, t71{}, t72{}, t73{}, t74{}, t75{}, t76{}, t77{}, t78{}, t79{}, t80{}, t81{}, t82{}, t83{}, t85{}, t87{}, t88{}, t89{}, t9{}, t91{}, t93{}, t94{}, t95{}, t96{}, t97{}, t98{}, t99{};
    u64 t106{};
    bool cnd_1648fc{}, cnd_164a58{}, cnd_164a9c{};
    const Frame fr(184, 8);   // 176 bytes of locals, 2 stack arguments
    *G<u32>(fr + 176) = a4;
    *G<u32>(fr + 180) = a5;
    *G<u32>(fr + 124) = r0;
    *G<u32>(fr + 128) = r1;
    *G<u32>(fr + 132) = r2;
    *G<u32>(fr + 136) = r3;
    *G<u32>(fr + 0xc) = 0;
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 0x10) = 0;
    *G<u32>(fr + 0x20) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 0x14) = 0;
    *G<u32>(fr + 0x1c) = 0;
    *G<u32>(fr + 0x48) = 0;
    *G<u32>(fr + 0x4c) = 0;
    *G<u32>(fr + 0x18) = 0;
    *G<u32>(fr + 0x50) = 0;
    *G<u32>(fr + 0x30) = 0;
    *G<u32>(fr + 0x34) = 0;
    *G<u32>(fr + 0x38) = 0;
    t1 = (u32)sub_3030CC(fr + 0x48, r1);
    r4 = r1;
    r7 = r0;
    r9 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    r1 = 0;
    if (t1 == 0) goto L_164df4;
    t3 = (u32)sub_3030CC(fr + 0x18, *G<u32>(fr + 0x88));
    r1 = 0;
    r0 = t3;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t3 != 0) {
        t5 = (u32)sub_3030CC(fr + 0xc, *G<u32>(fr + 0xb4));
        r1 = 0;
        r0 = t5;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t5 == 0) goto L_164580;
        t6 = (u32)sub_3030CC(r4, r7);
        r1 = 0;
        r0 = t6;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t6 == 0) goto L_1645b4;
        t7 = *G<u32>(fr + 0x88);
        t9 = (u32)sub_3030CC(t7, *G<u32>(fr + 0x84));
        r0 = t9;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t9 == 0) goto L_164604;
        t10 = *G<u32>(fr + 0xb4);
        t12 = (u32)sub_3030CC(t10, *G<u32>(fr + 0xb0));
        r0 = t12;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t12 == 0) goto L_164654;
        t14 = *G<u32>(*G<u32>(r4));
        r0 = t14;
        if (t14 == 0) goto L_1646a4;
        t15 = (u32)sub_3030CC(r7, fr + 0x48);
        r1 = 0;
        r0 = t15;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t15 == 0) goto L_16473c;
        t16 = (u32)sub_30A5C0(fr + 0x30, 0);
        r1 = 0;
        r0 = t16;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t16 == 0) goto L_1647c4;
        t18 = *G<u32>(*G<u32>(r4));
        r0 = t18;
        if (t18 == 0) goto L_16484c;
        t19 = *G<u32>((0x600384 + (r0 << 2)) + 0x404);
        t20 = *G<u32>((0x600384 + ((0xff - t19) << 2)) + 4);
        r1 = 0x600384;
        r0 = 0x600384 + ((0xff - t19) << 2);
        r8 = t20;
        if ((t20 + 1) == 0) goto L_16484c;
        goto L_1648d4;
    }
    t21 = *G<u32>(fr + 0x48);
    *G<u32>(fr + 0x50) = r9;
    *G<u32>(fr + 0x4c) = r9;
    r0 = t21;
    if (t21 == 0) goto L_16500c;
L_16456c:
    t22 = (u32)sub_30A60C(r0, 0, 0, r3);
    *G<u32>(fr + 0x48) = r9;
    r0 = t22;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_16500c;
L_164580:
    t23 = *G<u32>(fr + 0x18);
    *G<u32>(fr + 0x20) = r9;
    *G<u32>(fr + 0x1c) = r9;
    r0 = t23;
    if (t23 != 0) {
        t24 = (u32)sub_30A60C(r0, 0, 0, r3);
        *G<u32>(fr + 0x18) = r9;
        r0 = t24;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t25 = *G<u32>(fr + 0x48);
    *G<u32>(fr + 0x50) = r9;
    *G<u32>(fr + 0x4c) = r9;
    r0 = t25;
    if (t25 == 0) goto L_16500c;
    goto L_16456c;
L_1645b4:
    t26 = *G<u32>(fr + 0xc);
    *G<u32>(fr + 0x14) = r9;
    *G<u32>(fr + 0x10) = r9;
    r0 = t26;
    if (t26 != 0) {
        t27 = (u32)sub_30A60C(r0, 0, 0, r3);
        *G<u32>(fr + 0xc) = r9;
        r0 = t27;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t28 = *G<u32>(fr + 0x18);
    *G<u32>(fr + 0x20) = r9;
    *G<u32>(fr + 0x1c) = r9;
    r0 = t28;
    if (t28 != 0) {
        t29 = (u32)sub_30A60C(r0, 0, 0, r3);
        *G<u32>(fr + 0x18) = r9;
        r0 = t29;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t30 = *G<u32>(fr + 0x48);
    *G<u32>(fr + 0x50) = r9;
    *G<u32>(fr + 0x4c) = r9;
    r0 = t30;
    if (t30 == 0) goto L_16500c;
    goto L_16456c;
L_164604:
    t31 = *G<u32>(fr + 0xc);
    *G<u32>(fr + 0x14) = r9;
    *G<u32>(fr + 0x10) = r9;
    r0 = t31;
    if (t31 != 0) {
        t32 = (u32)sub_30A60C(r0, 0, 0, r3);
        *G<u32>(fr + 0xc) = r9;
        r0 = t32;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t33 = *G<u32>(fr + 0x18);
    *G<u32>(fr + 0x20) = r9;
    *G<u32>(fr + 0x1c) = r9;
    r0 = t33;
    if (t33 != 0) {
        t34 = (u32)sub_30A60C(r0, 0, 0, r3);
        *G<u32>(fr + 0x18) = r9;
        r0 = t34;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t35 = *G<u32>(fr + 0x48);
    *G<u32>(fr + 0x50) = r9;
    *G<u32>(fr + 0x4c) = r9;
    r0 = t35;
    if (t35 == 0) goto L_16500c;
    goto L_16456c;
L_164654:
    t36 = *G<u32>(fr + 0xc);
    *G<u32>(fr + 0x14) = r9;
    *G<u32>(fr + 0x10) = r9;
    r0 = t36;
    if (t36 != 0) {
        t37 = (u32)sub_30A60C(r0, 0, 0, r3);
        *G<u32>(fr + 0xc) = r9;
        r0 = t37;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t38 = *G<u32>(fr + 0x18);
    *G<u32>(fr + 0x20) = r9;
    *G<u32>(fr + 0x1c) = r9;
    r0 = t38;
    if (t38 != 0) {
        t39 = (u32)sub_30A60C(r0, 0, 0, r3);
        *G<u32>(fr + 0x18) = r9;
        r0 = t39;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t40 = *G<u32>(fr + 0x48);
    *G<u32>(fr + 0x50) = r9;
    *G<u32>(fr + 0x4c) = r9;
    r0 = t40;
    if (t40 == 0) goto L_16500c;
    goto L_16456c;
L_1646a4:
    t41 = *G<u32>(fr + 0);
    *G<u32>(fr + 8) = r9;
    *G<u32>(fr + 4) = r9;
    r0 = t41;
    if (t41 != 0) {
        t42 = (u32)sub_30A60C(r0, 0, 0, r3);
        *G<u32>(fr + 0) = r9;
        r0 = t42;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t43 = *G<u32>(fr + 0xc);
    *G<u32>(fr + 0x14) = r9;
    *G<u32>(fr + 0x10) = r9;
    r0 = t43;
    if (t43 != 0) {
        t44 = (u32)sub_30A60C(r0, 0, 0, r3);
        *G<u32>(fr + 0xc) = r9;
        r0 = t44;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t45 = *G<u32>(fr + 0x18);
    *G<u32>(fr + 0x20) = r9;
    *G<u32>(fr + 0x1c) = r9;
    r0 = t45;
    if (t45 != 0) {
        t46 = (u32)sub_30A60C(r0, 0, 0, r3);
        *G<u32>(fr + 0x18) = r9;
        r0 = t46;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t47 = *G<u32>(fr + 0x48);
    *G<u32>(fr + 0x50) = r9;
    *G<u32>(fr + 0x4c) = r9;
    r0 = t47;
    if (t47 != 0) {
        t48 = (u32)sub_30A60C(r0, 0, 0, r3);
        *G<u32>(fr + 0x48) = r9;
        r0 = t48;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t49 = *G<u32>(fr + 0x30);
    *G<u32>(fr + 0x38) = r9;
    *G<u32>(fr + 0x34) = r9;
    r0 = t49;
    if (t49 == 0) goto L_16500c;
L_164728:
    t50 = (u32)sub_30A60C(r0, 0, 0, r3);
    *G<u32>(fr + 0x30) = r9;
    r0 = t50;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_16500c;
L_16473c:
    t51 = *G<u32>(fr + 0);
    *G<u32>(fr + 8) = r9;
    *G<u32>(fr + 4) = r9;
    r0 = t51;
    if (t51 != 0) {
        t52 = (u32)sub_30A60C(r0, 0, 0, r3);
        *G<u32>(fr + 0) = r9;
        r0 = t52;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t53 = *G<u32>(fr + 0xc);
    *G<u32>(fr + 0x14) = r9;
    *G<u32>(fr + 0x10) = r9;
    r0 = t53;
    if (t53 != 0) {
        t54 = (u32)sub_30A60C(r0, 0, 0, r3);
        *G<u32>(fr + 0xc) = r9;
        r0 = t54;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t55 = *G<u32>(fr + 0x18);
    *G<u32>(fr + 0x20) = r9;
    *G<u32>(fr + 0x1c) = r9;
    r0 = t55;
    if (t55 != 0) {
        t56 = (u32)sub_30A60C(r0, 0, 0, r3);
        *G<u32>(fr + 0x18) = r9;
        r0 = t56;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t57 = *G<u32>(fr + 0x48);
    *G<u32>(fr + 0x50) = r9;
    *G<u32>(fr + 0x4c) = r9;
    r0 = t57;
    if (t57 != 0) {
        t58 = (u32)sub_30A60C(r0, 0, 0, r3);
        *G<u32>(fr + 0x48) = r9;
        r0 = t58;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t59 = *G<u32>(fr + 0x30);
    *G<u32>(fr + 0x38) = r9;
    *G<u32>(fr + 0x34) = r9;
    r0 = t59;
    if (t59 == 0) goto L_16500c;
    goto L_164728;
L_1647c4:
    t60 = *G<u32>(fr + 0);
    *G<u32>(fr + 8) = r9;
    *G<u32>(fr + 4) = r9;
    r0 = t60;
    if (t60 != 0) {
        t61 = (u32)sub_30A60C(r0, 0, 0, r3);
        *G<u32>(fr + 0) = r9;
        r0 = t61;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t62 = *G<u32>(fr + 0xc);
    *G<u32>(fr + 0x14) = r9;
    *G<u32>(fr + 0x10) = r9;
    r0 = t62;
    if (t62 != 0) {
        t63 = (u32)sub_30A60C(r0, 0, 0, r3);
        *G<u32>(fr + 0xc) = r9;
        r0 = t63;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t64 = *G<u32>(fr + 0x18);
    *G<u32>(fr + 0x20) = r9;
    *G<u32>(fr + 0x1c) = r9;
    r0 = t64;
    if (t64 != 0) {
        t65 = (u32)sub_30A60C(r0, 0, 0, r3);
        *G<u32>(fr + 0x18) = r9;
        r0 = t65;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t66 = *G<u32>(fr + 0x48);
    *G<u32>(fr + 0x50) = r9;
    *G<u32>(fr + 0x4c) = r9;
    r0 = t66;
    if (t66 != 0) {
        t67 = (u32)sub_30A60C(r0, 0, 0, r3);
        *G<u32>(fr + 0x48) = r9;
        r0 = t67;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t68 = *G<u32>(fr + 0x30);
    *G<u32>(fr + 0x38) = r9;
    *G<u32>(fr + 0x34) = r9;
    r0 = t68;
    if (t68 == 0) goto L_16500c;
    goto L_164728;
L_16484c:
    t69 = *G<u32>(fr + 0);
    *G<u32>(fr + 8) = r9;
    *G<u32>(fr + 4) = r9;
    r0 = t69;
    if (t69 != 0) {
        t70 = (u32)sub_30A60C(r0, 0, 0, r3);
        *G<u32>(fr + 0) = r9;
        r0 = t70;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t71 = *G<u32>(fr + 0xc);
    *G<u32>(fr + 0x14) = r9;
    *G<u32>(fr + 0x10) = r9;
    r0 = t71;
    if (t71 != 0) {
        t72 = (u32)sub_30A60C(r0, 0, 0, r3);
        *G<u32>(fr + 0xc) = r9;
        r0 = t72;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t73 = *G<u32>(fr + 0x18);
    *G<u32>(fr + 0x20) = r9;
    *G<u32>(fr + 0x1c) = r9;
    r0 = t73;
    if (t73 != 0) {
        t74 = (u32)sub_30A60C(r0, 0, 0, r3);
        *G<u32>(fr + 0x18) = r9;
        r0 = t74;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t75 = *G<u32>(fr + 0x48);
    *G<u32>(fr + 0x50) = r9;
    *G<u32>(fr + 0x4c) = r9;
    r0 = t75;
    if (t75 != 0) {
        t76 = (u32)sub_30A60C(r0, 0, 0, r3);
        *G<u32>(fr + 0x48) = r9;
        r0 = t76;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t77 = *G<u32>(fr + 0x30);
    *G<u32>(fr + 0x38) = r9;
    *G<u32>(fr + 0x34) = r9;
    r0 = t77;
    if (t77 == 0) goto L_16500c;
    goto L_164728;
L_1648d4:
    t78 = *G<u32>(r7 + 4);
    t79 = *G<u32>(r4 + 4);
    r3 = t78;
    r0 = t79;
    r2 = t78 - 1;
    r1 = t79 - 1;
    if ((s32)(t79 - 1) <= (s32)(t78 - 1)) {
        t80 = *G<u32>(r7);
        t81 = *G<u32>(t80);
        r1 = t80;
        r2 = t81;
        if (t81 != 0) {
            *G<u32>(fr + 0x28) = fr + 0x30;
            t82 = (u32)sub_1576EC(r2, r8);
            *G<u32>(fr + 0x3c) = r9;
            *G<u32>(fr + 0x40) = r9;
            *G<u32>(fr + 0x44) = r9;
            *G<u32>(fr + 0x5c) = r9;
            *G<u32>(fr + 0x60) = r9;
            *G<u32>(fr + 0x64) = r9;
            cnd_1648fc = (s32)(((r3 - 1) - r0) + 1) < (s32)0;
            r6 = ((r3 - 1) - r0) + 1;
            r1 = 0;
            r2 = 0;
            r14 = 0;
            r5 = t82;
            r3 = 0;
            r0 = t82;
            if (!(cnd_1648fc)) {
                *G<u32>(fr + 0x24) = ((r6 + 0x20) & 0xffffffe0) << 2;
                t83 = (u32)sub_30A4EC(((r6 + 0x20) & 0xffffffe0) << 2);
                *G<u32>(fr + 0x58) = t83;
                r0 = t83;
                r11 = (r6 + 0x20) & 0xffffffe0;
                r10 = r6 + 1;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t83 != 0) {
                    t85 = (u32)sub_322234(r0, *G<u32>(fr + 0x24));
                    t87 = *G<u32>(fr + 0x3c);
                    *G<u32>(fr + 0x40) = r10;
                    *G<u32>(fr + 0x44) = r11;
                    if (t87 != 0) { t88 = (u32)sub_30A60C(t87, 0, 0, 0); }
                    t89 = *G<u32>(fr + 0x58);
                    *G<u32>(fr + 0x3c) = t89;
                    *G<u32>(t89) = r5;
                    t91 = (u32)sub_3012F4(fr + 0x5c, *G<u32>(fr + 0x28), fr + 0x3c);
                    r1 = 0;
                    r0 = t91;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    if (t91 != 0) {
                        t93 = (u32)sub_3030CC(*G<u32>(fr + 0x28), fr + 0x5c);
                        r0 = t93;
                        r1 = 0;
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                        if (t93 == 0) goto L_164afc;
                        t94 = *G<u32>(fr + 0x3c);
                        *G<u32>(fr + 0x44) = r9;
                        *G<u32>(fr + 0x40) = r9;
                        r0 = t94;
                        if (t94 != 0) {
                            t95 = (u32)sub_30A60C(r0, 0, 0, r3);
                            *G<u32>(fr + 0x3c) = r9;
                            r0 = t95;
                            r1 = 0;
                            r2 = 0;
                            r3 = 0;
                            r14 = 0;
                        }
                        t96 = (u32)sub_30A664(0, 0, 0, r3);
                        r10 = fr + 0x3c;
                        r0 = t96;
                        r1 = 0;
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                        if (r5 == 0) goto L_164b34;
                        t97 = *G<u32>(r4 + 4);
                        *G<u32>(fr + 0x58) = t97 + r6;
                        *G<u32>(fr + 0x54) = ((t97 + r6) + 0x1f) & 0xffffffe0;
                        t98 = (u32)sub_30A4EC((((t97 + r6) + 0x1f) & 0xffffffe0) << 2);
                        r0 = t98;
                        r10 = (((t97 + r6) + 0x1f) & 0xffffffe0) << 2;
                        r1 = 0;
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                        r6 = t98;
                        if (t98 == 0) goto L_164bc0;
                        t99 = (u32)sub_322234(r0, r10);
                        t101 = *G<u32>(r4 + 4);
                        r1 = t101;
                        r0 = 0;
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                        if ((s32)t101 > (s32)0) {
                            r1 = 0x600384;
                            r10 = 0x80808081;
                            r14 = 0x600384 + (r5 << 2);
                        L_164a40:
                            t102 = *G<u32>(r4);
                            t103 = *G<u32>(t102 + (r0 << 2));
                            r2 = ((t103 != 0) ? r5 : t102);
                            r12 = (((t103 == 0) || (r5 == 0)) ? 0 : t103);
                            if (!((t103 == 0) || (r5 == 0))) {
                                cnd_164a58 = (r12 == 1) || (r5 == 1);
                                r12 = ((r12 == 1) ? r2 : r12);
                                if (!(cnd_164a58)) {
                                    t104 = *G<u32>(r14 + 0x404);
                                    t105 = *G<u32>((r1 + (r12 << 2)) + 0x404);
                                    t106 = (((u64)(t105 + t104) << 32) | r9) + (u64)((s64)(s32)r10 * (s32)(t105 + t104));
                                    t107 = ((u32)((s32)(u32)(t106 >> 32) >> 7) - (u32)((s32)(u32)(t106 >> 32) >> 0x1f)) - (((u32)((s32)(u32)(t106 >> 32) >> 7) - (u32)((s32)(u32)(t106 >> 32) >> 0x1f)) << 8);
                                    r12 = *G<u32>((r1 + ((t107 + (t105 + t104)) << 2)) + 4);
                                    r11 = (u32)(t106 >> 32);
                                    r2 = r1 + ((t107 + (t105 + t104)) << 2);
                                }
                            }
                            *G<u32>(r6 + (r0 << 2)) = r12;
                            t109 = *G<u32>(r4 + 4);
                            cnd_164a9c = (s32)t109 > (s32)(r0 + 1);
                            r2 = t109;
                            r0 = r0 + 1;
                            if (cnd_164a9c) goto L_164a40;
                        }
                        *G<u32>(fr + 0x44) = *G<u32>(fr + 0x54);
                        *G<u32>(fr + 0x40) = *G<u32>(fr + 0x58);
                        t112 = *G<u32>(fr + 0x3c);
                        if (t112 != 0) { t113 = (u32)sub_30A60C(t112, 0, 0, r3); }
                        *G<u32>(fr + 0x3c) = r6;
                        r0 = ((t112 != 0) ? t113 : t112);
                        goto L_164b4c;
                    }
                    t114 = *G<u32>(fr + 0x3c);
                    *G<u32>(fr + 0x44) = r9;
                    *G<u32>(fr + 0x40) = r9;
                    r0 = t114;
                    if (t114 == 0) goto L_164c70;
                    t115 = (u32)sub_30A60C(r0, 0, 0, r3);
                    *G<u32>(fr + 0x3c) = r9;
                    r0 = t115;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    goto L_164c70;
                L_164afc:
                    t116 = *G<u32>(fr + 0x3c);
                    *G<u32>(fr + 0x44) = r9;
                    *G<u32>(fr + 0x40) = r9;
                    r0 = t116;
                    r4 = r9;
                    if (t116 != 0) {
                        t117 = (u32)sub_30A60C(r0, 0, 0, r3);
                        *G<u32>(fr + 0x3c) = r4;
                        r0 = t117;
                        r1 = 0;
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                    }
                    t118 = *G<u32>(fr + 0x5c);
                    *G<u32>(fr + 0x64) = r4;
                    *G<u32>(fr + 0x60) = r4;
                    r0 = t118;
                    if (t118 == 0) goto L_164c70;
                    goto L_164c64;
                L_164b34:
                    t119 = (u32)sub_30A5C0(r10, 0);
                    r1 = 0;
                    r0 = t119;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    if (t119 == 0) goto L_164bc0;
                L_164b4c:
                    t120 = (u32)sub_3012F4(fr + 0x5c, r7, fr + 0x3c);
                    r2 = 0;
                    r1 = 0;
                    r0 = t120;
                    r3 = 0;
                    r14 = 0;
                    if (t120 == 0) goto L_164bf8;
                    t121 = (u32)sub_3030CC(r7, fr + 0x5c);
                    r1 = 0;
                    r0 = t121;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    if (t121 == 0) goto L_164c30;
                    t122 = *G<u32>(fr + 0x3c);
                    *G<u32>(fr + 0x44) = r9;
                    *G<u32>(fr + 0x40) = r9;
                    r0 = t122;
                    if (t122 != 0) {
                        t123 = (u32)sub_30A60C(r0, 0, 0, r3);
                        *G<u32>(fr + 0x3c) = r9;
                        r0 = t123;
                        r1 = 0;
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                    }
                    t124 = *G<u32>(fr + 0x5c);
                    *G<u32>(fr + 0x64) = r9;
                    *G<u32>(fr + 0x60) = r9;
                    r0 = t124;
                    if (t124 == 0) goto L_1648d4;
                    t125 = (u32)sub_30A60C(r0, 0, 0, r3);
                    *G<u32>(fr + 0x5c) = r9;
                    r0 = t125;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    goto L_1648d4;
                L_164bc0:
                    t126 = *G<u32>(fr + 0x3c);
                    *G<u32>(fr + 0x44) = r9;
                    *G<u32>(fr + 0x40) = r9;
                    r0 = t126;
                    if (t126 != 0) {
                        t127 = (u32)sub_30A60C(r0, 0, 0, r3);
                        *G<u32>(fr + 0x3c) = r9;
                        r0 = t127;
                        r1 = 0;
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                    }
                    t128 = *G<u32>(fr + 0x5c);
                    *G<u32>(fr + 0x64) = r9;
                    *G<u32>(fr + 0x60) = r9;
                    r0 = t128;
                    r4 = r9;
                    if (t128 == 0) goto L_164c70;
                    goto L_164c64;
                L_164bf8:
                    t129 = *G<u32>(fr + 0x3c);
                    *G<u32>(fr + 0x44) = r9;
                    *G<u32>(fr + 0x40) = r9;
                    r0 = t129;
                    r4 = r9;
                    if (t129 != 0) {
                        t130 = (u32)sub_30A60C(r0, 0, 0, r3);
                        *G<u32>(fr + 0x3c) = r4;
                        r0 = t130;
                        r1 = 0;
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                    }
                    t131 = *G<u32>(fr + 0x5c);
                    *G<u32>(fr + 0x64) = r4;
                    *G<u32>(fr + 0x60) = r4;
                    r0 = t131;
                    if (t131 == 0) goto L_164c70;
                    goto L_164c64;
                L_164c30:
                    t132 = *G<u32>(fr + 0x3c);
                    *G<u32>(fr + 0x44) = r9;
                    *G<u32>(fr + 0x40) = r9;
                    r0 = t132;
                    r4 = r9;
                    if (t132 != 0) {
                        t133 = (u32)sub_30A60C(r0, 0, 0, r3);
                        *G<u32>(fr + 0x3c) = r4;
                        r0 = t133;
                        r1 = 0;
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                    }
                    t134 = *G<u32>(fr + 0x5c);
                    *G<u32>(fr + 0x64) = r4;
                    *G<u32>(fr + 0x60) = r4;
                    r0 = t134;
                    if (t134 == 0) goto L_164c70;
                L_164c64:
                    t135 = (u32)sub_30A60C(r0, 0, 0, r3);
                    *G<u32>(fr + 0x5c) = r4;
                    r0 = t135;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                }
            }
        L_164c70:
            t136 = *G<u32>(fr + 0);
            *G<u32>(fr + 8) = r9;
            *G<u32>(fr + 4) = r9;
            r0 = t136;
            if (t136 != 0) {
                t137 = (u32)sub_30A60C(r0, 0, 0, r3);
                *G<u32>(fr + 0) = r9;
                r0 = t137;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            t138 = *G<u32>(fr + 0xc);
            *G<u32>(fr + 0x14) = r9;
            *G<u32>(fr + 0x10) = r9;
            r0 = t138;
            if (t138 != 0) {
                t139 = (u32)sub_30A60C(r0, 0, 0, r3);
                *G<u32>(fr + 0xc) = r9;
                r0 = t139;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            t140 = *G<u32>(fr + 0x18);
            *G<u32>(fr + 0x20) = r9;
            *G<u32>(fr + 0x1c) = r9;
            r0 = t140;
            if (t140 != 0) {
                t141 = (u32)sub_30A60C(r0, 0, 0, r3);
                *G<u32>(fr + 0x18) = r9;
                r0 = t141;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            t142 = *G<u32>(fr + 0x48);
            *G<u32>(fr + 0x50) = r9;
            *G<u32>(fr + 0x4c) = r9;
            r0 = t142;
            if (t142 != 0) {
                t143 = (u32)sub_30A60C(r0, 0, 0, r3);
                *G<u32>(fr + 0x48) = r9;
                r0 = t143;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            t144 = *G<u32>(fr + 0x30);
            *G<u32>(fr + 0x38) = r9;
            *G<u32>(fr + 0x34) = r9;
            r0 = t144;
            if (t144 == 0) goto L_16500c;
            goto L_164728;
        }
    }
    t146 = (u32)sub_15E334(fr + 0, fr + 0x30, *G<u32>(fr + 0x88));
    r2 = 0;
    r1 = 0;
    r0 = t146;
    r3 = 0;
    r14 = 0;
    if (t146 == 0) goto L_164dfc;
    t148 = (u32)sub_3012F4(*G<u32>(fr + 0x84), fr + 0, fr + 0x18);
    r0 = t148;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    if (t148 == 0) goto L_164e84;
    t150 = (u32)sub_15E334(fr + 0, fr + 0x30, *G<u32>(fr + 0xb4));
    r2 = 0;
    r1 = 0;
    r0 = t150;
    r3 = 0;
    r14 = 0;
    if (t150 == 0) goto L_164f0c;
    t152 = (u32)sub_3012F4(*G<u32>(fr + 0xb0), fr + 0, fr + 0xc);
    t153 = *G<u32>(fr + 0);
    *G<u32>(fr + 8) = r9;
    *G<u32>(fr + 4) = r9;
    r0 = t153;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    if (t152 == 0) goto L_164f94;
    if (r0 != 0) {
        t154 = (u32)sub_30A60C(r0, 0, 0, r3);
        *G<u32>(fr + 0) = r9;
        r0 = t154;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t155 = *G<u32>(fr + 0xc);
    *G<u32>(fr + 0x14) = r9;
    *G<u32>(fr + 0x10) = r9;
    r0 = t155;
    if (t155 != 0) {
        t156 = (u32)sub_30A60C(r0, 0, 0, r3);
        *G<u32>(fr + 0xc) = r9;
        r0 = t156;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t157 = *G<u32>(fr + 0x18);
    *G<u32>(fr + 0x20) = r9;
    *G<u32>(fr + 0x1c) = r9;
    r0 = t157;
    if (t157 != 0) {
        t158 = (u32)sub_30A60C(r0, 0, 0, r3);
        *G<u32>(fr + 0x18) = r9;
        r0 = t158;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t159 = *G<u32>(fr + 0x48);
    *G<u32>(fr + 0x50) = r9;
    *G<u32>(fr + 0x4c) = r9;
    r0 = t159;
    if (t159 != 0) {
        t160 = (u32)sub_30A60C(r0, 0, 0, r3);
        *G<u32>(fr + 0x48) = r9;
        r0 = t160;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t161 = *G<u32>(fr + 0x30);
    *G<u32>(fr + 0x38) = r9;
    *G<u32>(fr + 0x34) = r9;
    r0 = t161;
    if (t161 != 0) {
        t162 = (u32)sub_30A60C(r0, 0, 0, r3);
        *G<u32>(fr + 0x30) = r9;
        r0 = t162;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    r0 = 1;
L_164df4:
    return r0;
L_164dfc:
    t163 = *G<u32>(fr + 0);
    *G<u32>(fr + 8) = r9;
    *G<u32>(fr + 4) = r9;
    r0 = t163;
    if (t163 != 0) {
        t164 = (u32)sub_30A60C(r0, 0, 0, r3);
        *G<u32>(fr + 0) = r9;
        r0 = t164;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t165 = *G<u32>(fr + 0xc);
    *G<u32>(fr + 0x14) = r9;
    *G<u32>(fr + 0x10) = r9;
    r0 = t165;
    if (t165 != 0) {
        t166 = (u32)sub_30A60C(r0, 0, 0, r3);
        *G<u32>(fr + 0xc) = r9;
        r0 = t166;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t167 = *G<u32>(fr + 0x18);
    *G<u32>(fr + 0x20) = r9;
    *G<u32>(fr + 0x1c) = r9;
    r0 = t167;
    if (t167 != 0) {
        t168 = (u32)sub_30A60C(r0, 0, 0, r3);
        *G<u32>(fr + 0x18) = r9;
        r0 = t168;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t169 = *G<u32>(fr + 0x48);
    *G<u32>(fr + 0x50) = r9;
    *G<u32>(fr + 0x4c) = r9;
    r0 = t169;
    if (t169 != 0) {
        t170 = (u32)sub_30A60C(r0, 0, 0, r3);
        *G<u32>(fr + 0x48) = r9;
        r0 = t170;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t171 = *G<u32>(fr + 0x30);
    *G<u32>(fr + 0x38) = r9;
    *G<u32>(fr + 0x34) = r9;
    r0 = t171;
    if (t171 == 0) goto L_16500c;
    goto L_164728;
L_164e84:
    t172 = *G<u32>(fr + 0);
    *G<u32>(fr + 8) = r9;
    *G<u32>(fr + 4) = r9;
    r0 = t172;
    if (t172 != 0) {
        t173 = (u32)sub_30A60C(r0, 0, 0, r3);
        *G<u32>(fr + 0) = r9;
        r0 = t173;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t174 = *G<u32>(fr + 0xc);
    *G<u32>(fr + 0x14) = r9;
    *G<u32>(fr + 0x10) = r9;
    r0 = t174;
    if (t174 != 0) {
        t175 = (u32)sub_30A60C(r0, 0, 0, r3);
        *G<u32>(fr + 0xc) = r9;
        r0 = t175;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t176 = *G<u32>(fr + 0x18);
    *G<u32>(fr + 0x20) = r9;
    *G<u32>(fr + 0x1c) = r9;
    r0 = t176;
    if (t176 != 0) {
        t177 = (u32)sub_30A60C(r0, 0, 0, r3);
        *G<u32>(fr + 0x18) = r9;
        r0 = t177;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t178 = *G<u32>(fr + 0x48);
    *G<u32>(fr + 0x50) = r9;
    *G<u32>(fr + 0x4c) = r9;
    r0 = t178;
    if (t178 != 0) {
        t179 = (u32)sub_30A60C(r0, 0, 0, r3);
        *G<u32>(fr + 0x48) = r9;
        r0 = t179;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t180 = *G<u32>(fr + 0x30);
    *G<u32>(fr + 0x38) = r9;
    *G<u32>(fr + 0x34) = r9;
    r0 = t180;
    if (t180 == 0) goto L_16500c;
    goto L_164728;
L_164f0c:
    t181 = *G<u32>(fr + 0);
    *G<u32>(fr + 8) = r9;
    *G<u32>(fr + 4) = r9;
    r0 = t181;
    if (t181 != 0) {
        t182 = (u32)sub_30A60C(r0, 0, 0, r3);
        *G<u32>(fr + 0) = r9;
        r0 = t182;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t183 = *G<u32>(fr + 0xc);
    *G<u32>(fr + 0x14) = r9;
    *G<u32>(fr + 0x10) = r9;
    r0 = t183;
    if (t183 != 0) {
        t184 = (u32)sub_30A60C(r0, 0, 0, r3);
        *G<u32>(fr + 0xc) = r9;
        r0 = t184;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t185 = *G<u32>(fr + 0x18);
    *G<u32>(fr + 0x20) = r9;
    *G<u32>(fr + 0x1c) = r9;
    r0 = t185;
    if (t185 != 0) {
        t186 = (u32)sub_30A60C(r0, 0, 0, r3);
        *G<u32>(fr + 0x18) = r9;
        r0 = t186;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t187 = *G<u32>(fr + 0x48);
    *G<u32>(fr + 0x50) = r9;
    *G<u32>(fr + 0x4c) = r9;
    r0 = t187;
    if (t187 != 0) {
        t188 = (u32)sub_30A60C(r0, 0, 0, r3);
        *G<u32>(fr + 0x48) = r9;
        r0 = t188;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t189 = *G<u32>(fr + 0x30);
    *G<u32>(fr + 0x38) = r9;
    *G<u32>(fr + 0x34) = r9;
    r0 = t189;
    if (t189 == 0) goto L_16500c;
    goto L_164728;
L_164f94:
    if (r0 != 0) {
        t190 = (u32)sub_30A60C(r0, 0, 0, r3);
        *G<u32>(fr + 0) = r9;
        r0 = t190;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t191 = *G<u32>(fr + 0xc);
    *G<u32>(fr + 0x14) = r9;
    *G<u32>(fr + 0x10) = r9;
    r0 = t191;
    if (t191 != 0) {
        t192 = (u32)sub_30A60C(r0, 0, 0, r3);
        *G<u32>(fr + 0xc) = r9;
        r0 = t192;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t193 = *G<u32>(fr + 0x18);
    *G<u32>(fr + 0x20) = r9;
    *G<u32>(fr + 0x1c) = r9;
    r0 = t193;
    if (t193 != 0) {
        t194 = (u32)sub_30A60C(r0, 0, 0, r3);
        *G<u32>(fr + 0x18) = r9;
        r0 = t194;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t195 = *G<u32>(fr + 0x48);
    *G<u32>(fr + 0x50) = r9;
    *G<u32>(fr + 0x4c) = r9;
    r0 = t195;
    if (t195 != 0) {
        t196 = (u32)sub_30A60C(r0, 0, 0, r3);
        *G<u32>(fr + 0x48) = r9;
        r0 = t196;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t197 = *G<u32>(fr + 0x30);
    *G<u32>(fr + 0x38) = r9;
    *G<u32>(fr + 0x34) = r9;
    r0 = t197;
    if (t197 != 0) goto L_164728;
L_16500c:
    return 0;
}

// 0x165020: machine-generated draft
// not decompiled yet: sub_40BA7C
GFUNC(0x165020, u32, sub_165020, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(0x4ec418);
    r0 = t1;
    if (t1 != 0) {
        return sub_40BA7C(r0);
    }
    return r0;
}

// 0x16503c: machine-generated draft
// not decompiled yet: sub_301214, sub_301278, sub_301288, sub_30BEF8
GFUNC(0x16503c, u32, sub_16503C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t15{}, t16{}, t19{}, t2{}, t20{}, t22{}, t23{}, t25{}, t26{}, t29{}, t3{}, t30{}, t32{}, t33{}, t34{}, t36{}, t37{}, t39{}, t4{}, t40{}, t41{}, t43{}, t44{}, t46{}, t47{}, t49{}, t5{}, t51{}, t52{}, t53{}, t54{}, t57{}, t58{}, t6{}, t60{}, t61{}, t62{}, t7{};
    u64 t59{}, t9{};
    bool cnd_165214{}, cnd_165268{};
    const Frame fr(104);   // 104 bytes of locals
    t1 = (u32)sub_301288(fr + 0x2c, 0x5d4c80, 0, r3);
    t2 = *G<u32>(r0 + 0x34);
    t3 = *G<u32>(r0 + 0x38);
    t4 = *G<u32>(r0 + 0x3c);
    *G<u32>(fr + 0x20) = t2;
    *G<u32>(fr + 0x24) = t3;
    *G<u32>(fr + 0x28) = t4;
    t5 = (u32)sub_301278(fr + 0x20);
    r4 = r0 + 0x34;
    r1 = t3;
    r2 = t4;
    r3 = fr + 0x20;
    r14 = 0;
    r0 = 0x541130;
    if (t5 != 0) {
        t6 = *G<u32>(r0 + 4);
        t7 = *G<u32>(t6 + 0x104);
        t9 = (u64)(s64)(s32)0x78787879 * (s64)(s32)(*G<u32>(t6 + 0x108) - t7);
        *G<u32>(fr + 0x14) = (u32)((s32)(u32)(t9 >> 32) >> 5) - (u32)((s32)(u32)(t9 >> 32) >> 0x1f);
        r4 = 0;
        r0 = (u32)((s32)(u32)(t9 >> 32) >> 5) - (u32)((s32)(u32)(t9 >> 32) >> 0x1f);
        r2 = t7;
        r1 = (u32)((s32)(u32)(t9 >> 32) >> 5);
        if (((u32)((s32)(u32)(t9 >> 32) >> 5) - (u32)((s32)(u32)(t9 >> 32) >> 0x1f)) > 0) {
        L_1650a8:
            *G<u32>(fr + 0x1c) = r4 + (r4 << 3);
            t10 = *G<u32>(0x541134);
            t11 = *G<u32>(t10 + 0x138);
            t12 = *G<u32>(t10 + 0x104);
            *G<u32>(fr + 0x38) = t10 + 0x104;
            *G<u32>(fr + 4) = t12 + ((r4 + (r4 << 4)) << 2);
            *G<u32>(t11 + ((r4 + (r4 << 3)) << 5)) = *G<u32>(*G<u32>(fr + 4) + 4);
            t15 = *G<u32>(fr + 0x38);
            t16 = *G<u32>(t10 + 0x138);
            *G<u32>(t16 + (4 + ((r4 + (r4 << 3)) << 5))) = *G<u32>((*G<u32>(t15) + ((r4 + (r4 << 4)) << 2)) + 8);
            t19 = *G<u32>(t10 + 0x104);
            t20 = *G<u32>(t10 + 0x138);
            *G<u32>(t20 + (8 + ((r4 + (r4 << 3)) << 5))) = *G<u32>((t19 + ((r4 + (r4 << 4)) << 2)) + 0xc);
            t22 = *G<u32>(t10 + 0x104);
            t23 = *G<u32>(t10 + 0x138);
            *G<u32>(t23 + (0xc + ((r4 + (r4 << 3)) << 5))) = *G<u32>((t22 + ((r4 + (r4 << 4)) << 2)) + 0x10);
            t25 = *G<u32>(t10 + 0x104);
            t26 = *G<u32>(t10 + 0x138);
            *G<u32>(t26 + (0x10 + ((r4 + (r4 << 3)) << 5))) = *G<u32>(*G<u32>((t25 + ((r4 + (r4 << 4)) << 2)) + 0x14));
            t29 = *G<u32>(t10 + 0x104);
            t30 = *G<u32>(t10 + 0x138);
            t32 = *G<u32>(*G<u32>((t29 + ((r4 + (r4 << 4)) << 2)) + 0x14) + 4);
            *G<u32>(t30 + (0x14 + ((r4 + (r4 << 3)) << 5))) = t32;
            t33 = *G<u32>(t10 + 0x104);
            t34 = *G<u32>(t10 + 0x138);
            *G<u8>(t34 + (0x18 + ((r4 + (r4 << 3)) << 5))) = *G<u8>((t33 + ((r4 + (r4 << 4)) << 2)) + 0x20);
            t36 = *G<u32>(t10 + 0x104);
            t37 = *G<u32>(t10 + 0x138);
            *G<u32>(t37 + (0x1c + ((r4 + (r4 << 3)) << 5))) = *G<u32>((t36 + ((r4 + (r4 << 4)) << 2)) + 0x24);
            t39 = *G<u32>(t10 + 0x104);
            t40 = *G<u32>(t10 + 0x138);
            t41 = *G<u32>((t39 + (0x28 + ((r4 + (r4 << 4)) << 2))) + 0xc);
            *G<u8>(t40 + (0x11f + ((r4 + (r4 << 3)) << 5))) = t41 & 0xff;
            r3 = *G<u32>(t10 + 0x138);
            r0 = t10;
            r5 = t40;
            r2 = t41 & 0xff;
            r7 = t32;
            r9 = 0x10 + ((r4 + (r4 << 3)) << 5);
            r12 = 0x28 + ((r4 + (r4 << 4)) << 2);
            r8 = 0xc + ((r4 + (r4 << 3)) << 5);
            r10 = 0x14 + ((r4 + (r4 << 3)) << 5);
            r1 = t41;
            r11 = 0x18 + ((r4 + (r4 << 3)) << 5);
            r14 = 0x1c + ((r4 + (r4 << 3)) << 5);
            r6 = t34;
            if ((t41 & 0xff) != 0) {
                t43 = *G<u32>(r0 + 0x104);
                t44 = *G<u32>(fr + 0x1c);
                t46 = (u32)sub_30BEF8(r3 + (0x20 + (t44 << 5)), *G<u32>((t43 + r12) + 8), r2, r3);
                r0 = t46;
                r5 = t44;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            t47 = *G<u32>(fr + 0x14);
            cnd_165214 = (r4 + 1) < t47;
            r0 = t47;
            r4 = r4 + 1;
            if (cnd_165214) goto L_1650a8;
        }
        t49 = *G<u32>(*G<u32>(0x541134) + 0x13c);
        *G<u8>(t49) = r0;
        r1 = t49;
    } else {
        t51 = *G<u32>(*G<u32>(r0 + 4) + 0x13c);
        *G<u8>(t51) = 0;
        r1 = t51;
        r0 = 0;
    }
    t52 = *G<u32>(0x541134);
    t53 = *G<u32>(t52 + 0x104);
    t54 = *G<u32>(t52 + 0x108);
    r9 = 0x541130;
    r0 = t52;
    r6 = t52 + 0x104;
    r7 = t53;
    r8 = t54;
    r4 = ((t53 != t54) ? t53 : r4);
    r5 = ((t53 != t54) ? t54 : r5);
    if (t53 != t54) {
    L_165268:
        t57 = vcall(r4, 0, *G<u32>(*G<u32>(r4)), r2, r3);
        cnd_165268 = (r4 + 0x44) != r5;
        r0 = t57;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = r4 + 0x44;
        if (cnd_165268) goto L_165268;
        t58 = *G<u32>(r6 + 4);
        t59 = (u64)(s64)(s32)0x78787879 * (s64)(s32)(r8 - r7);
        t60 = (0 - ((u32)((s32)(u32)(t59 >> 32) >> 5) - (u32)((s32)(u32)(t59 >> 32) >> 0x1f))) + ((0 - ((u32)((s32)(u32)(t59 >> 32) >> 5) - (u32)((s32)(u32)(t59 >> 32) >> 0x1f))) << 4);
        *G<u32>(r6 + 4) = t58 + (t60 << 2);
        r0 = t58 + (t60 << 2);
        r2 = (u32)((s32)(u32)(t59 >> 32) >> 5);
        r1 = t58;
    }
    t61 = *G<u32>(r9 + 4);
    *G<u32>(t61 + 0x138) = 0;
    *G<u32>(t61 + 0x13c) = 0;
    *G<u32>(fr + 0x2c) = 0x4cfcb4;
    t62 = (u32)sub_301214(fr + 0x2c);
    return t62;
}

// 0x1652e4: machine-generated draft
// not decompiled yet: sub_301188, sub_31DFD0
GFUNC(0x1652e4, u32, sub_1652E4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f16{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    t1 = *G<u8>(0x540e17);
    r4 = r0;
    r5 = r1;
    r6 = r2;
    f16 = f0;
    r7 = r3;
    r0 = t1;
    if (t1 == 0) {
        t2 = *G<u8>(0x540e16);
        r8 = 0x540e16;
        r0 = t2;
        if (t2 != 0) {
            t3 = (u32)sub_31DFD0(0xf42400, 0, 0, r3);
            t4 = xr.r1;
            *G<u8>(r8) = 0;
            r0 = 0;
            r1 = t4;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    *G<u32>(0x5aeb98) = r4;
    *G<u32>(0x5aeb9c) = r5;
    *G<u32>(0x5aeba0) = r6;
    *G<u32>(0x5aeba4) = r7;
    *G<float>(0x5aeba8) = f16;
    t5 = (u32)sub_301188(1);
    *G<u32>(0x5aebac) = t5;
    return t5;
}

// 0x165364: machine-generated draft
// not decompiled yet: sub_305B28, sub_305B40, sub_305B50
GFUNC(0x165364, u32, sub_165364, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t2{}, t3{}, t4{}, t6{}, t7{};
    t2 = (u32)sub_305B50(*G<u32>(0x5334bc));
    r0 = t2;
    r14 = 0;
    if (t2 == 0) {
        t3 = (u32)sub_305B40();
        r0 = t3;
        r14 = 0;
        if (t3 == 0) {
            t4 = *G<u8>(0x4f0880);
            r0 = t4;
            if (t4 == 0) {
                t6 = (u32)sub_305B28(*G<u32>(0x540b40), 0, r2, r3);
                r0 = t6;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t6 != 0) {
                    t7 = *G<u8>(0x51d4e0);
                    r0 = ((t7 != 2) ? 0 : t7);
                    if (t7 != 2) goto L_1653c4;
                }
            }
        }
    }
    r0 = 1;
L_1653c4:
    return r0;
}

// 0x1653d8: machine-generated draft
// not decompiled yet: sub_3006C8, sub_3006D8, sub_300744, sub_300750, sub_3007C8
GFUNC(0x1653d8, u32, sub_1653D8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t2{};
    const Frame fr(80);   // 80 bytes of locals
    *G<u8>(fr + 0x40) = 0;
    *G<u32>(fr + 0) = r0;
    *G<u32>(fr + 4) = fr + 0x40;
    t1 = (u32)sub_3007C8(((r1 == 0) ? 0 : ((r1 != 0) ? 1 : r0)), r1, 0, 0x1653d8, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t2 = xr.s0;
    if (t1 != 0) { t3 = (u32)(s32)*G<s8>(fr + 0x40); }
    r5 = r1;
    r2 = 0;
    r4 = r0;
    r3 = 0;
    r14 = 0;
    f0 = t2;
    r1 = 0;
    r0 = ((t1 != 0) ? t3 : t1);
    if (t1 != 0) goto L_16547c;
    t4 = (u32)sub_300750(fr + 8, 0xa, r5, 0, f0, f1, 0, 0, f2, f3);
    t5 = (u32)sub_300744(fr + 8);
    r2 = 0;
    r1 = 0;
    r0 = t5;
    r3 = 0;
    r14 = 0;
L_165434:
    t6 = *G<u8>(r4 + 0x1d);
    r0 = t6;
    if (t6 == 5) goto L_165484;
    t7 = (u32)sub_3006D8(fr + 8, 0, 0xda, 0x4b6d40);
    r3 = 0;
    r2 = 0;
    r0 = t7;
    r1 = 0;
    r14 = 0;
    if (t7 != 0) goto L_165434;
    t8 = *G<u8>(r4 + 0x1d);
    r0 = t8;
    r4 = ((t8 != 5) ? 0 : r4);
    if (t8 == 5) goto L_165484;
L_165470:
    t9 = (u32)sub_3006C8(fr + 8);
    r0 = r4;
    r1 = 0;
    r14 = 0;
L_16547c:
    return r0;
L_165484:
    r4 = 1;
    goto L_165470;
}

// 0x165490: machine-generated draft
// not decompiled yet: sub_137604, sub_21ACCC, sub_3127B4, sub_31298C, sub_312F74, sub_397F9C
EXTRA_RESULTS(0x165490, 2)
GFUNC(0x165490, u32, sub_165490, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(192);   // 192 bytes of locals
    t1 = *G<u32>(r1 + 0x1c);
    t3 = (u32)sub_21ACCC(*G<u32>(0x540b78), r0);
    r3 = 0;
    r0 = t3;
    r5 = r2;
    r1 = t3 - 0xffff;
    r4 = (u32)(u16)t1;
    r14 = 0;
    r2 = 0;
    if (!(((t3 - 0xff00) != 0xff) && (t3 != (u32)(u16)t1))) {
        *G<u32>(fr + 0xa8) = 0;
        t4 = (u32)sub_3127B4(0x208, fr + 0xa8);
        t5 = *G<u32>(fr + 0xa8);
        t6 = (u32)sub_312F74(fr + 0);
        *G<u8>(fr + 0x1c) = 5;
        *G<u8>(fr + 0x58) = 0;
        t7 = *G<u32>(fr + 0xa8);
        *G<u8>(fr + 0x7c) = 0;
        *G<u8>(fr + 0xa0) = 0;
        t8 = (u32)sub_137604(fr + 0, t7, 1);
        *G<u32>(fr + 0xa8) = t8;
        t9 = (u32)sub_31298C((t8 - t5) & 0xfffffffc);
        t10 = (u32)sub_397F9C(r5, 0x104, 0x30);
        r6 = 0;
        r1 = 0;
        r0 = t10;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = t5;
    }
    return (xr.r1 = r1, r0);
}

// 0x165538: machine-generated draft
// not decompiled yet: sub_2FF7D8, sub_2FFB48, sub_2FFEB8, sub_30328C, sub_30A664
GFUNC(0x165538, u32, sub_165538, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f1{}, f2{}, f3{}, f4{}, f5{}, f6{}, f7{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{}, f23{}, f24{}, f25{}, f26{}, f27{}, f28{}, f29{}, f30{}, f31{};
    u32 t1{}, t100{}, t11{}, t110{}, t115{}, t130{}, t139{}, t148{}, t157{}, t158{}, t159{}, t16{}, t162{}, t165{}, t166{}, t169{}, t179{}, t180{}, t181{}, t189{}, t190{}, t191{}, t192{}, t193{}, t196{}, t199{}, t200{}, t203{}, t213{}, t214{}, t215{}, t223{}, t224{}, t225{}, t228{}, t230{}, t233{}, t234{}, t237{}, t246{}, t247{}, t248{}, t256{}, t257{}, t258{}, t26{}, t261{}, t263{}, t266{}, t267{}, t270{}, t280{}, t281{}, t282{}, t290{}, t291{}, t292{}, t31{}, t55{}, t60{}, t69{}, t74{}, t85{}, t91{}, t92{}, t95{};
    float t101{}, t102{}, t103{}, t104{}, t105{}, t106{}, t107{}, t108{}, t111{}, t112{}, t113{}, t116{}, t117{}, t118{}, t119{}, t12{}, t120{}, t121{}, t122{}, t123{}, t124{}, t125{}, t126{}, t127{}, t128{}, t129{}, t131{}, t132{}, t133{}, t134{}, t135{}, t136{}, t137{}, t138{}, t14{}, t140{}, t141{}, t142{}, t143{}, t144{}, t145{}, t146{}, t147{}, t149{}, t150{}, t151{}, t152{}, t153{}, t154{}, t155{}, t156{}, t160{}, t163{}, t164{}, t167{}, t17{}, t170{}, t171{}, t172{}, t173{}, t174{}, t175{}, t176{}, t177{}, t18{}, t182{}, t183{}, t184{}, t185{}, t186{}, t187{}, t188{}, t19{}, t194{}, t197{}, t198{}, t2{}, t20{}, t201{}, t204{}, t205{}, t206{}, t207{}, t208{}, t209{}, t21{}, t210{}, t211{}, t212{}, t216{}, t217{}, t218{}, t219{}, t22{}, t220{}, t221{}, t222{}, t226{}, t227{}, t23{}, t231{}, t232{}, t235{}, t238{}, t239{}, t24{}, t240{}, t241{}, t242{}, t243{}, t244{}, t245{}, t249{}, t250{}, t251{}, t252{}, t253{}, t254{}, t255{}, t259{}, t260{}, t264{}, t265{}, t268{}, t27{}, t271{}, t272{}, t273{}, t274{}, t275{}, t276{}, t277{}, t278{}, t279{}, t28{}, t283{}, t284{}, t285{}, t286{}, t287{}, t288{}, t289{}, t29{}, t3{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t56{}, t58{}, t6{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t7{}, t70{}, t71{}, t72{}, t75{}, t76{}, t77{}, t78{}, t79{}, t8{}, t80{}, t81{}, t82{}, t83{}, t84{}, t86{}, t87{}, t88{}, t9{}, t93{}, t96{}, t97{}, t98{};
    double t45{}, t46{}, t89{}, t90{};
    const Frame fr(112);   // 112 bytes of locals
    t1 = (u32)sub_30A664(0, 0, 0, r3);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<float>(fr + 8) = 0.0f;
    *G<float>(fr + 0xc) = 0.0f;
    t2 = *G<float>(0x600c0c);
    t3 = *G<float>(0x600c7c);
    t4 = *G<float>(0x600c08);
    t5 = *G<float>(0x600c78);
    r0 = 0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = 0.0f;
    r5 = 0x600ba0;
    f25 = 0.0f;
    f17 = t2;
    f18 = t3;
    f20 = t4;
    f19 = t5;
    f27 = 1.0f;
    if (t2 != t3) {
        t6 = f27 / (f27 + ((f19 - f20) / (f18 - f17)) * ((f19 - f20) / (f18 - f17)));
        t7 = subf_30F110(0, r1, r2, r3, sqrtf(t6), 0.0f, 0, 0, t6, f3);
        f0 = t7;
        r0 = 0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    f26 = 180.0f;
    f28 = 57.295780181884766f;
    f29 = 0.01745329238474369f;
    f31 = 360.0f;
    if (!(f20 >= f19)) goto L_1659d4;
    t8 = (!(f17 >= f18) ? (((f17 >= f18) ? (f26 - f0 * f28) : f26) + ((f17 >= f18) ? (((f17 >= f18) ? (f26 - f0 * f28) : f26) * f29) : f0) * f28) : ((f17 >= f18) ? (f26 - f0 * f28) : f26));
    f1 = t8;
    f0 = ((f17 >= f18) ? (((f17 >= f18) ? (f26 - f0 * f28) : f26) * f29) : f0);
    if (f17 >= f18) goto L_1655e4;
L_1655e0:
    f0 = f1 * f29;
L_1655e4:
    *G<float>(fr + 0x10) = f0 + 3.1415927410125732f;
    t9 = *G<float>(r5 + 0x68);
    t11 = (u32)sub_2FFEB8(r5 + 0x40, 0, 0, r3, t9, *G<float>(r5 + 0x6c), 0, 0, f0 + 3.1415927410125732f);
    f30 = 3.1415927410125732f;
    r1 = 0;
    r0 = t11;
    f16 = f0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t11 == 0) goto L_165a9c;
    t12 = *G<float>(r5 + 0x44);
    *G<float>(r5 + 0x20) = (float)(s32)f2u(*G<float>(r5 + 0x40));
    *G<float>(r5 + 0x24) = (float)(s32)f2u(t12);
    t14 = *G<float>(r5 + 0x68);
    t16 = (u32)sub_2FFEB8(r5 + 0x48, 0, 0, r3, t14, *G<float>(r5 + 0x6c), 0, 0, f16);
    r0 = t16;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t16 == 0) goto L_165a9c;
    t17 = *G<float>(r5 + 0x48);
    t18 = *G<float>(r5 + 0x4c);
    *G<float>(r5 + 0x28) = (float)(s32)f2u(t17);
    *G<float>(r5 + 0x2c) = (float)(s32)f2u(t18);
    t19 = *G<float>(r5 + 0x28);
    t20 = *G<float>(r5 + 0x2c);
    t21 = *G<float>(r5 + 0x20);
    t22 = *G<float>(r5 + 0x24);
    *G<float>(r5 + 0x60) = sqrtf((((t21 - t19) * (t21 - t19)) + (t22 - t20) * (t22 - t20)));
    t23 = *G<float>(fr + 0x10);
    t24 = *G<float>(r5 + 0xd8);
    t26 = (u32)sub_2FFEB8(0x600c50, 0, 0, r3, t24, *G<float>(r5 + 0xdc), 0, 0, t23);
    r0 = t26;
    r6 = 0x600c10;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t26 == 0) goto L_165a9c;
    t27 = *G<float>(r5 + 0xb0);
    t28 = *G<float>(r5 + 0xb4);
    *G<float>(r6 + 0x20) = (float)(s32)f2u(t27);
    *G<float>(r6 + 0x24) = (float)(s32)f2u(t28);
    t29 = *G<float>(r5 + 0xd8);
    t31 = (u32)sub_2FFEB8(r6 + 0x48, 0, 0, r3, t29, *G<float>(r5 + 0xdc), 0, 0, f16);
    r1 = 0;
    r0 = t31;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t31 == 0) goto L_165a9c;
    t32 = *G<float>(r5 + 0xb8);
    t33 = *G<float>(r5 + 0xbc);
    *G<float>(r6 + 0x28) = (float)(s32)f2u(t32);
    *G<float>(r6 + 0x2c) = (float)(s32)f2u(t33);
    t34 = *G<float>(r5 + 0x90);
    t35 = *G<float>(r5 + 0x98);
    t36 = *G<float>(r5 + 0x94);
    t37 = *G<float>(r5 + 0x9c);
    *G<float>(r6 + 0x60) = sqrtf((((t34 - t35) * (t34 - t35)) + (t36 - t37) * (t36 - t37)));
    t38 = *G<float>(r5 + 0x68);
    t39 = *G<float>(r5 + 0x6c);
    t40 = *G<float>(r5 + 0x60);
    t41 = *G<float>(r5 + 0xd8);
    t42 = *G<float>(r5 + 0xdc);
    t43 = t40 + sqrtf((((t34 - t35) * (t34 - t35)) + (t36 - t37) * (t36 - t37)));
    t44 = sqrtf((((t38 - t41) * (t38 - t41)) + (t39 - t42) * (t39 - t42))) / (t43 * 0.0714285746216774f);
    t45 = (double)(float)((t44 - 10.0f) * 0.25f);
    t46 = t45 + 0.499999;
    *G<u32>(0x59ea18) = dtos(t46);
    f1 = u2f(hi32(t46));
    f0 = u2f(dtos(t46));
    r0 = dtos(t46);
    f22 = u2f(0xce4217d3);
    f23 = u2f(0x3fdffffb);
    r7 = 0x59ea04;
    f3 = t44;
    f2 = 0.25f;
    f19 = t38;
    f17 = t39;
    f4 = t40;
    f18 = sqrtf((((t38 - t41) * (t38 - t41)) + (t39 - t42) * (t39 - t42)));
    if (dtos(t46) >= 0x2d) goto L_165a98;
    t47 = *G<float>(r6 + 0xdc);
    t48 = *G<float>(r6 + 0xd8);
    r0 = r6 - 0x70;
    f0 = f25;
    f20 = t47;
    f21 = t48;
    r4 = r6 + 0x90;
    if (f17 != t47) {
        t49 = f27 / (f27 + ((f21 - f19) / (f20 - f17)) * ((f21 - f19) / (f20 - f17)));
        t50 = subf_30F110(0, r1, r2, r3, sqrtf(t49), 0.0f, 0, 0, t49, f3);
        f0 = t50;
        r0 = 0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    if (!(f19 >= f21)) goto L_1659ec;
    t51 = (!(f17 >= f20) ? (((f17 >= f20) ? (f26 - f0 * f28) : f26) + f0 * f28) : ((f17 >= f20) ? (f26 - f0 * f28) : f26));
    f26 = t51;
    f24 = t51 * f29;
L_1657f4:
    t52 = subf_313B44(0, 0, 0, r3, f16 - f24);
    f0 = t52;
    f17 = f24 + f30;
    r0 = f2u(t52);
    r1 = 0x3f5db3d7;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((s32)f2u(t52) <= (s32)0x3f5db3d7) goto L_165a98;
    t53 = *G<float>(r5 + 0x68);
    t55 = (u32)sub_2FFEB8(r5 + 0x50, 0, 0, r3, t53, *G<float>(r5 + 0x6c), 0, 0, f17);
    r1 = 0;
    r0 = t55;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t55 == 0) goto L_165a9c;
    t56 = *G<float>(r5 + 0x54);
    *G<float>(r5 + 0x30) = (float)(s32)f2u(*G<float>(r5 + 0x50));
    *G<float>(r5 + 0x34) = (float)(s32)f2u(t56);
    t58 = *G<float>(r5 + 0x68);
    t60 = (u32)sub_2FFEB8(r5 + 0x58, 0, 0, r3, t58, *G<float>(r5 + 0x6c), 0, 0, f24);
    r0 = t60;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t60 == 0) goto L_165a9c;
    t61 = *G<float>(r5 + 0x58);
    t62 = *G<float>(r5 + 0x5c);
    *G<float>(r5 + 0x38) = (float)(s32)f2u(t61);
    *G<float>(r5 + 0x3c) = (float)(s32)f2u(t62);
    t63 = *G<float>(r5 + 0x38);
    t64 = *G<float>(r5 + 0x3c);
    t65 = *G<float>(r5 + 0x30);
    t66 = *G<float>(r5 + 0x34);
    *G<float>(r5 + 0x64) = sqrtf((((t65 - t63) * (t65 - t63)) + (t66 - t64) * (t66 - t64)));
    t67 = *G<float>(r5 + 0x148);
    t69 = (u32)sub_2FFEB8(0x600cd0, 0, 0, r3, t67, *G<float>(r5 + 0x14c), 0, 0, f17);
    r0 = t69;
    r8 = 0x600c80;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t69 == 0) goto L_165a9c;
    t70 = *G<float>(r8 + 0x50);
    t71 = *G<float>(r8 + 0x54);
    *G<float>(r8 + 0x30) = (float)(s32)f2u(t70);
    *G<float>(r8 + 0x34) = (float)(s32)f2u(t71);
    t72 = *G<float>(r5 + 0x148);
    t74 = (u32)sub_2FFEB8(r8 + 0x58, 0, 0, r3, t72, *G<float>(r5 + 0x14c), 0, 0, f24);
    r0 = t74;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t74 == 0) goto L_165a9c;
    t75 = *G<float>(r8 + 0x58);
    t76 = *G<float>(r8 + 0x5c);
    *G<float>(r8 + 0x38) = (float)(s32)f2u(t75);
    *G<float>(r8 + 0x3c) = (float)(s32)f2u(t76);
    t77 = *G<float>(r4 + 0x18);
    r0 = r8 + 0x38;
    f0 = t77;
    f1 = (float)(s32)f2u(t76);
    goto L_16596c;
L_16596c:
    t78 = *G<float>(r4 + 0x1c);
    t79 = *G<float>(r4 + 0x10);
    t80 = *G<float>(r4 + 0x14);
    *G<float>(r8 + 0x64) = sqrtf((((t79 - f0) * (t79 - f0)) + (t80 - t78) * (t80 - t78)));
    t81 = *G<float>(r5 + 0x68);
    t82 = *G<float>(r4 + 0x48);
    t83 = *G<float>(r4 + 0x4c);
    t84 = *G<float>(r5 + 0x6c);
    t85 = !(f18 <= sqrtf((((t81 - t82) * (t81 - t82)) + (t84 - t83) * (t84 - t83))));
    r0 = r4 + 0x10;
    f3 = t84;
    f1 = ((t81 - t82) * (t81 - t82)) + (t84 - t83) * (t84 - t83);
    f2 = sqrtf((((t79 - f0) * (t79 - f0)) + (t80 - t78) * (t80 - t78)));
    f4 = t83;
    f0 = sqrtf((((t81 - t82) * (t81 - t82)) + (t84 - t83) * (t84 - t83)));
    if (t85 != 0) goto L_165a04;
    f1 = f0 / f18;
    r0 = f2u((f0 / f18));
    if ((s32)f2u((f0 / f18)) > (s32)0x40000000) goto L_165a98;
    goto L_165a14;
L_1659d4:
    t86 = (!(f17 >= f18) ? ((!(f17 >= f18) ? f31 : f1) - f0 * f28) : (!(f17 >= f18) ? f31 : f1));
    f1 = t86;
    if (f17 >= f18) goto L_1655e4;
    goto L_1655e0;
L_1659ec:
    t87 = (!(f17 >= f20) ? ((!(f17 >= f20) ? (f31 - f0 * f28) : f31) * f29) : ((f17 >= f20) ? f0 : f24));
    f31 = (!(f17 >= f20) ? (f31 - f0 * f28) : f31);
    f24 = t87;
    goto L_1657f4;
L_165a04:
    f1 = f18 / f0;
    r0 = f2u((f18 / f0));
    if ((s32)f2u((f18 / f0)) > (s32)0x40000000) goto L_165a98;
L_165a14:
    t88 = *G<float>(r5 + 0x64);
    t89 = (double)(float)(((f0 / ((t88 + f2) * 0.0714285746216774f)) - 10.0f) * 0.25f);
    t90 = t89 + mkd(f2u(f22), f2u(f23));
    *G<u32>(r7 + 0x18) = dtos(t90);
    f5 = t88;
    f3 = f0 / ((t88 + f2) * 0.0714285746216774f);
    f1 = u2f(hi32(t90));
    f4 = 0.25f;
    r0 = dtos(t90);
    f2 = (t88 + f2) * 0.0714285746216774f;
    f0 = u2f(dtos(t90));
    if (dtos(t90) < 0x2d) {
        t91 = *G<u32>(r7 + 0x14);
        r1 = t91;
        if (!(((s32)t91 <= (s32)6) || ((s32)r0 <= (s32)6))) {
            t92 = (((s32)(r1 - r0) <= (s32)4) ? 0 : (((s32)(r1 - r0) > (s32)4) ? 1 : (r1 - r0)));
            r0 = t92;
            f0 = fabsf((float)t92);
            if (fabsf((float)t92) != f25) goto L_165a98;
            goto L_165aa8;
        }
        if (r1 == r0) goto L_165aa8;
    }
L_165a98:
    r0 = 0;
L_165a9c:
    return r0;
L_165aa8:
    t93 = *G<float>(r5 + 0xd8);
    t95 = (u32)sub_2FFEB8(r6 + 0x50, 0, 0, r3, t93, *G<float>(r5 + 0xdc), 0, 0, f17);
    r1 = 0;
    r0 = t95;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t95 == 0) goto L_165a9c;
    t96 = *G<float>(r5 + 0xc0);
    t97 = *G<float>(r5 + 0xc4);
    *G<float>(r6 + 0x30) = (float)(s32)f2u(t96);
    *G<float>(r6 + 0x34) = (float)(s32)f2u(t97);
    t98 = *G<float>(r5 + 0xd8);
    t100 = (u32)sub_2FFEB8(r6 + 0x58, 0, 0, r3, t98, *G<float>(r5 + 0xdc), 0, 0, f24);
    r1 = 0;
    r0 = t100;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t100 == 0) goto L_165a9c;
    t101 = *G<float>(r5 + 0xc8);
    t102 = *G<float>(r5 + 0xcc);
    *G<float>(r6 + 0x38) = (float)(s32)f2u(t101);
    *G<float>(r6 + 0x3c) = (float)(s32)f2u(t102);
    t103 = *G<float>(r5 + 0xa8);
    t104 = *G<float>(r5 + 0xac);
    t105 = *G<float>(r5 + 0xa0);
    t106 = *G<float>(r5 + 0xa4);
    *G<float>(r6 + 0x64) = sqrtf((((t105 - t103) * (t105 - t103)) + (t106 - t104) * (t106 - t104)));
    t107 = *G<float>(fr + 0x10);
    t108 = *G<float>(r5 + 0x148);
    t110 = (u32)sub_2FFEB8(r8 + 0x40, 0, 0, r3, t108, *G<float>(r5 + 0x14c), 0, 0, t107);
    r0 = t110;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t110 == 0) goto L_165a9c;
    t111 = *G<float>(0x600cc0);
    t112 = *G<float>(0x600cc4);
    *G<float>(r8 + 0x20) = (float)(s32)f2u(t111);
    *G<float>(r8 + 0x24) = (float)(s32)f2u(t112);
    t113 = *G<float>(r5 + 0x148);
    t115 = (u32)sub_2FFEB8(r8 + 0x48, 0, 0, r3, t113, *G<float>(r5 + 0x14c), 0, 0, f16);
    r0 = t115;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t115 == 0) goto L_165a9c;
    t116 = *G<float>(0x600cc8);
    t117 = *G<float>(0x600ccc);
    *G<float>(r8 + 0x28) = (float)(s32)f2u(t116);
    *G<float>(r8 + 0x2c) = (float)(s32)f2u(t117);
    t118 = *G<float>(r4);
    t119 = *G<float>(r4 + 4);
    t120 = *G<float>(r4 + 8);
    t121 = *G<float>(r4 + 0xc);
    *G<float>(r8 + 0x60) = sqrtf((((t118 - t120) * (t118 - t120)) + (t119 - t121) * (t119 - t121)));
    t122 = *G<float>(r5 + 0x30);
    t123 = *G<float>(r5 + 0x34);
    t124 = *G<float>(r5 + 0xa0);
    t125 = *G<float>(r5 + 0xa4);
    t126 = *G<float>(r5 + 0x20);
    t127 = *G<float>(r5 + 0x24);
    t128 = *G<float>(r5 + 0x100);
    t129 = *G<float>(r5 + 0x104);
    t130 = (u32)sub_30328C(0x600ba0, 0, 0, 0, t122, t123, 0, 0, t124, t125, 0, 0, t126, t127, 0, 0, t128, t129);
    r0 = t130;
    r1 = r5 + 0x100;
    f6 = t128;
    f7 = t129;
    r14 = 0;
    if (t130 == 0) goto L_165a9c;
    t131 = *G<float>(r5 + 0x30);
    t132 = *G<float>(r5 + 0x34);
    t133 = *G<float>(r5 + 0xa0);
    t134 = *G<float>(r5 + 0xa4);
    t135 = *G<float>(r5 + 0x28);
    t136 = *G<float>(r5 + 0x2c);
    t137 = *G<float>(r5 + 0x108);
    t138 = *G<float>(r5 + 0x10c);
    t139 = (u32)sub_30328C(r5 + 8, 0, 0, 0, t131, t132, 0, 0, t133, t134, 0, 0, t135, t136, 0, 0, t137, t138);
    r1 = r5 + 0x108;
    r0 = t139;
    f6 = t137;
    f7 = t138;
    r14 = 0;
    if (t139 == 0) goto L_165a9c;
    t140 = *G<float>(r5 + 0x38);
    t141 = *G<float>(r5 + 0x3c);
    t142 = *G<float>(r5 + 0xa8);
    t143 = *G<float>(r5 + 0xac);
    t144 = *G<float>(r5 + 0x28);
    t145 = *G<float>(r5 + 0x2c);
    t146 = *G<float>(r5 + 0x108);
    t147 = *G<float>(r5 + 0x10c);
    t148 = (u32)sub_30328C(r5 + 0x18, 0, 0, 0, t140, t141, 0, 0, t142, t143, 0, 0, t144, t145, 0, 0, t146, t147);
    r1 = r5 + 0x108;
    r0 = t148;
    f6 = t146;
    f7 = t147;
    r14 = 0;
    if (t148 == 0) goto L_165a9c;
    t149 = *G<float>(r5 + 0x38);
    t150 = *G<float>(r5 + 0x3c);
    t151 = *G<float>(r5 + 0xa8);
    t152 = *G<float>(r5 + 0xac);
    t153 = *G<float>(r5 + 0x20);
    t154 = *G<float>(r5 + 0x24);
    t155 = *G<float>(r5 + 0x100);
    t156 = *G<float>(r5 + 0x104);
    t157 = (u32)sub_30328C(r5 + 0x10, 0, 0, 0, t149, t150, 0, 0, t151, t152, 0, 0, t153, t154, 0, 0, t155, t156);
    r1 = r5 + 0x100;
    r0 = t157;
    f6 = t155;
    f7 = t156;
    r14 = 0;
    if (t157 == 0) goto L_165a9c;
    t158 = *G<u32>(r5 + 0xb0);
    t159 = *G<u32>(r5 + 0xb4);
    t160 = *G<float>(r5 + 0xd8);
    t162 = (u32)sub_2FFB48(t158, t159, fr + 0, r5 + 0xd8, t160, *G<float>(r5 + 0xdc));
    t163 = *G<float>(fr + 0);
    t164 = *G<float>(fr + 4);
    *G<float>(r6) = (float)(s32)f2u(t163);
    *G<float>(r6 + 4) = (float)(s32)f2u(t164);
    t165 = *G<u32>(r5 + 0xb0);
    t166 = *G<u32>(r5 + 0xb4);
    t167 = *G<float>(r5 + 0xd8);
    t169 = (u32)sub_2FF7D8(t165, t166, fr + 0, r5 + 0xd8, t167, *G<float>(r5 + 0xdc));
    t170 = *G<float>(fr + 0);
    t171 = *G<float>(fr + 4);
    *G<float>(r6 + 0x10) = (float)(s32)f2u(t170);
    *G<float>(r6 + 0x14) = (float)(s32)f2u(t171);
    t172 = *G<float>(r5 + 0x80);
    t173 = *G<float>(r5 + 0x30);
    t174 = *G<float>(r5 + 0x34);
    t175 = *G<float>(r5 + 0xa0);
    t176 = *G<float>(r5 + 0xa4);
    t177 = *G<float>(r5 + 0x70);
    t179 = (u32)sub_30328C(fr + 8, 0, 0, 0, t173, t174, 0, 0, t175, t176, 0, 0, t177, *G<float>(r5 + 0x74), 0, 0, t172, (float)(s32)f2u(t171));
    r0 = t179;
    r1 = r5 + 0x70;
    r3 = 0;
    r2 = 0;
    r14 = 0;
    f6 = t172;
    f7 = (float)(s32)f2u(t171);
    if (t179 == 0) goto L_165a9c;
    t180 = *G<u32>(fr + 8);
    t181 = *G<u32>(fr + 0xc);
    *G<u32>(r5 + 0x70) = t180;
    *G<u32>(r5 + 0x74) = t181;
    t182 = *G<float>(r5 + 0x38);
    t183 = *G<float>(r5 + 0x3c);
    t184 = *G<float>(r5 + 0x70);
    t185 = *G<float>(r5 + 0xa8);
    t186 = *G<float>(r5 + 0xac);
    t187 = *G<float>(r5 + 0x80);
    t188 = *G<float>(r5 + 0x84);
    t189 = (u32)sub_30328C(fr + 8, 0, 0, 0, t182, t183, 0, 0, t185, t186, 0, 0, t184, u2f(t181), 0, 0, t187, t188);
    r0 = t189;
    r1 = r5 + 0x80;
    f6 = t187;
    f7 = t188;
    r14 = 0;
    if (t189 == 0) goto L_165a9c;
    t190 = *G<u32>(fr + 8);
    t191 = *G<u32>(fr + 0xc);
    *G<u32>(r5 + 0x80) = t190;
    *G<u32>(r5 + 0x84) = t191;
    t192 = *G<u32>(r5 + 0xb8);
    t193 = *G<u32>(r5 + 0xbc);
    t194 = *G<float>(r5 + 0xd8);
    t196 = (u32)sub_2FFB48(t192, t193, fr + 0, r5 + 0xd8, t194, *G<float>(r5 + 0xdc));
    t197 = *G<float>(fr + 0);
    t198 = *G<float>(fr + 4);
    *G<float>(r6 + 0x18) = (float)(s32)f2u(t197);
    *G<float>(r6 + 0x1c) = (float)(s32)f2u(t198);
    t199 = *G<u32>(r5 + 0xb8);
    t200 = *G<u32>(r5 + 0xbc);
    t201 = *G<float>(r5 + 0xd8);
    t203 = (u32)sub_2FF7D8(t199, t200, fr + 0, r5 + 0xd8, t201, *G<float>(r5 + 0xdc));
    t204 = *G<float>(fr + 0);
    t205 = *G<float>(fr + 4);
    *G<float>(r6 + 8) = (float)(s32)f2u(t204);
    *G<float>(r6 + 0xc) = (float)(s32)f2u(t205);
    t206 = *G<float>(r5 + 0x78);
    t207 = *G<float>(r5 + 0x30);
    t208 = *G<float>(r5 + 0x34);
    t209 = *G<float>(r5 + 0xa0);
    t210 = *G<float>(r5 + 0xa4);
    t211 = *G<float>(r5 + 0x88);
    t212 = *G<float>(r5 + 0x8c);
    t213 = (u32)sub_30328C(fr + 8, 0, 0, 0, t207, t208, 0, 0, t209, t210, 0, 0, t206, (float)(s32)f2u(t205), 0, 0, t211, t212);
    r0 = t213;
    r1 = r5 + 0x88;
    r3 = 0;
    r2 = 0;
    r14 = 0;
    f6 = t211;
    f7 = t212;
    r6 = r6 + 8;
    if (t213 == 0) goto L_165a9c;
    t214 = *G<u32>(fr + 8);
    t215 = *G<u32>(fr + 0xc);
    *G<u32>(r5 + 0x78) = t214;
    *G<u32>(r5 + 0x7c) = t215;
    t216 = *G<float>(r5 + 0x38);
    t217 = *G<float>(r5 + 0x3c);
    t218 = *G<float>(r5 + 0x78);
    t219 = *G<float>(r5 + 0xa8);
    t220 = *G<float>(r5 + 0xac);
    t221 = *G<float>(r5 + 0x88);
    t222 = *G<float>(r5 + 0x8c);
    t223 = (u32)sub_30328C(fr + 8, 0, 0, 0, t216, t217, 0, 0, t219, t220, 0, 0, t218, u2f(t215), 0, 0, t221, t222);
    r0 = t223;
    r1 = r5 + 0x88;
    f6 = t221;
    f7 = t222;
    r14 = 0;
    if (t223 == 0) goto L_165a9c;
    t224 = *G<u32>(fr + 8);
    t225 = *G<u32>(fr + 0xc);
    *G<u32>(r5 + 0x88) = t224;
    *G<u32>(r5 + 0x8c) = t225;
    t226 = *G<float>(r5 + 0x148);
    t227 = *G<float>(r5 + 0x14c);
    t228 = *G<u32>(r5 + 0x130);
    t230 = (u32)sub_2FFB48(t228, *G<u32>(r5 + 0x134), fr + 0, r5 + 0x148, t226, t227);
    t231 = *G<float>(fr + 0);
    t232 = *G<float>(fr + 4);
    *G<float>(r8 + 8) = (float)(s32)f2u(t231);
    *G<float>(r8 + 0xc) = (float)(s32)f2u(t232);
    t233 = *G<u32>(r5 + 0x130);
    t234 = *G<u32>(r5 + 0x134);
    t235 = *G<float>(r5 + 0x148);
    t237 = (u32)sub_2FF7D8(t233, t234, fr + 0, r5 + 0x148, t235, *G<float>(r5 + 0x14c));
    t238 = *G<float>(fr + 0);
    t239 = *G<float>(fr + 4);
    *G<float>(r8) = (float)(s32)f2u(t238);
    *G<float>(r8 + 4) = (float)(s32)f2u(t239);
    t240 = *G<float>(r5 + 0x20);
    t241 = *G<float>(r5 + 0x24);
    t242 = *G<float>(r5 + 0x100);
    t243 = *G<float>(r5 + 0x104);
    t244 = *G<float>(r5 + 0xe8);
    t245 = *G<float>(r5 + 0xec);
    t246 = (u32)sub_30328C(fr + 8, 0, 0, 0, t240, t241, 0, 0, t242, t243, 0, 0, (float)(s32)f2u(t238), (float)(s32)f2u(t239), 0, 0, t244, t245);
    r0 = t246;
    r1 = r5 + 0xe8;
    r3 = 0;
    r2 = 0;
    r14 = 0;
    f6 = t244;
    f7 = t245;
    if (t246 == 0) goto L_165a9c;
    t247 = *G<u32>(fr + 8);
    t248 = *G<u32>(fr + 0xc);
    *G<u32>(r5 + 0xe0) = t247;
    *G<u32>(r5 + 0xe4) = t248;
    t249 = *G<float>(r5 + 0x28);
    t250 = *G<float>(r5 + 0x2c);
    t251 = *G<float>(r5 + 0xe0);
    t252 = *G<float>(r5 + 0x108);
    t253 = *G<float>(r5 + 0x10c);
    t254 = *G<float>(r5 + 0xe8);
    t255 = *G<float>(r5 + 0xec);
    t256 = (u32)sub_30328C(fr + 8, 0, 0, 0, t249, t250, 0, 0, t252, t253, 0, 0, t251, u2f(t248), 0, 0, t254, t255);
    r0 = t256;
    r1 = r5 + 0xe8;
    f6 = t254;
    f7 = t255;
    r14 = 0;
    if (t256 == 0) goto L_165a9c;
    t257 = *G<u32>(fr + 8);
    t258 = *G<u32>(fr + 0xc);
    *G<u32>(r5 + 0xe8) = t257;
    *G<u32>(r5 + 0xec) = t258;
    t259 = *G<float>(r5 + 0x148);
    t260 = *G<float>(r5 + 0x14c);
    t261 = *G<u32>(r5 + 0x138);
    t263 = (u32)sub_2FFB48(t261, *G<u32>(r5 + 0x13c), fr + 0, r5 + 0x148, t259, t260);
    t264 = *G<float>(fr + 0);
    t265 = *G<float>(fr + 4);
    *G<float>(r8 + 0x10) = (float)(s32)f2u(t264);
    *G<float>(r8 + 0x14) = (float)(s32)f2u(t265);
    t266 = *G<u32>(r5 + 0x138);
    t267 = *G<u32>(r5 + 0x13c);
    t268 = *G<float>(r5 + 0x148);
    t270 = (u32)sub_2FF7D8(t266, t267, fr + 0, r5 + 0x148, t268, *G<float>(r5 + 0x14c));
    t271 = *G<float>(fr + 0);
    t272 = *G<float>(fr + 4);
    *G<float>(r8 + 0x18) = (float)(s32)f2u(t271);
    *G<float>(r8 + 0x1c) = (float)(s32)f2u(t272);
    t273 = *G<float>(r5 + 0x20);
    t274 = *G<float>(r5 + 0x24);
    t275 = *G<float>(r5 + 0x100);
    t276 = *G<float>(r5 + 0x104);
    t277 = *G<float>(r5 + 0xf0);
    t278 = *G<float>(r5 + 0xf4);
    t279 = *G<float>(r5 + 0xf8);
    t280 = (u32)sub_30328C(fr + 8, 0, 0, 0, t273, t274, 0, 0, t275, t276, 0, 0, t277, t278, 0, 0, t279, (float)(s32)f2u(t272));
    r0 = t280;
    r1 = r5 + 0xf0;
    r3 = 0;
    r2 = 0;
    r14 = 0;
    f6 = t279;
    f7 = (float)(s32)f2u(t272);
    r8 = r8 + 0x18;
    if (t280 == 0) goto L_165a9c;
    t281 = *G<u32>(fr + 8);
    t282 = *G<u32>(fr + 0xc);
    *G<u32>(r5 + 0xf0) = t281;
    *G<u32>(r5 + 0xf4) = t282;
    t283 = *G<float>(r5 + 0xf0);
    t284 = *G<float>(r5 + 0x28);
    t285 = *G<float>(r5 + 0x2c);
    t286 = *G<float>(r5 + 0x108);
    t287 = *G<float>(r5 + 0x10c);
    t288 = *G<float>(r5 + 0xf8);
    t289 = *G<float>(r5 + 0xfc);
    t290 = (u32)sub_30328C(fr + 8, 0, 0, 0, t284, t285, 0, 0, t286, t287, 0, 0, t283, u2f(t282), 0, 0, t288, t289);
    r0 = t290;
    r1 = r5 + 0x108;
    f6 = t288;
    f7 = t289;
    r14 = 0;
    r5 = r5 + 0xf8;
    if (t290 == 0) goto L_165a9c;
    t291 = *G<u32>(fr + 8);
    t292 = *G<u32>(fr + 0xc);
    *G<u32>(0x600c98) = t291;
    *G<u32>(0x600c9c) = t292;
    return 1;
}

// 0x165ffc: machine-generated draft
// not decompiled yet: sub_2FF5B0
GFUNC(0x165ffc, u32, sub_165FFC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{};
    t1 = *G<u8>(0x5334d0);
    r1 = t1;
    if (t1 == 0) {
        if (r0 != 0) {
            return sub_2FF5B0(r0, 0, 0, r3, 0.0f, f1);
        }
    }
    return r0;
}

// 0x166020: machine-generated draft
GFUNC(0x166020, u32, sub_166020, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (((r0 - 0x65) > 0x63) ? 0 : (((r0 - 0x65) <= 0x63) ? 1 : (r0 - 0x65)));
    return t1;
}

// 0x166034: machine-generated draft
// not decompiled yet: sub_40BC94
GFUNC(0x166034, u32, sub_166034, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_40BC94(*G<u32>(0x4ec418));
}

// 0x166044: machine-generated draft
// not decompiled yet: sub_26EEA0, sub_2FF48C, sub_305B98, sub_309A20
GFUNC(0x166044, u32, sub_166044, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f16{};
    u32 t10{}, t12{}, t13{}, t14{}, t15{}, t17{}, t18{}, t20{}, t21{}, t22{}, t23{}, t25{}, t28{}, t31{}, t32{}, t4{}, t7{};
    float t1{}, t2{};
    bool cnd_166210{};
    const Frame fr(72);   // 72 bytes of locals
    t1 = *G<float>(r0);
    t2 = *G<float>(r0 + 8);
    *G<float>(fr + 4) = t1;
    *G<float>(fr + 8) = 0.0f;
    *G<float>(fr + 0xc) = t2;
    *G<float>(fr + 0x10) = 0.0f;
    r4 = r1;
    f1 = 170.0f;
    f0 = t1;
    f16 = 0.0f;
    f2 = t2;
    if (r1 != 1) {
        f3 = ((r4 == 2) ? -1.5707963705062866f : f3);
        if (r4 != 2) {
            f3 = ((r4 == 3) ? 3.1415927410125732f : f3);
            if (r4 != 3) {
                f3 = ((r4 == 4) ? 1.5707963705062866f : ((r4 != 4) ? f16 : f3));
            }
        }
        *G<float>(fr + 0x10) = f3;
        f0 = ((r1 == 2) ? (f0 - f1) : f0);
        r0 = r1;
        if (r1 == 2) goto L_1660e4;
        f0 = ((r0 == 3) ? (f2 - f1) : f0);
        if (r0 == 3) goto L_1660dc;
        f0 = ((r1 == 4) ? (f0 + f1) : f0);
        if (r1 != 4) goto L_1660e8;
        goto L_1660e4;
    }
    *G<float>(fr + 0x10) = f16;
    f0 = f2 + f1;
    f3 = f16;
L_1660dc:
    *G<float>(fr + 0xc) = f0;
    goto L_1660e8;
L_1660e4:
    *G<float>(fr + 4) = f0;
L_1660e8:
    t4 = (u32)sub_2FF48C(*G<u32>(0x530640), 0x5a, 0, fr + 4);
    t7 = (u32)sub_2FF48C(*G<u32>(0x530640), 0x5b, 0, fr + 0x10);
    t10 = (u32)sub_26EEA0(*G<u32>(0x530640), 0x52, r4);
    t12 = *G<u32>(0x530640);
    t13 = *G<u8>(t12 + 0x407);
    r7 = 0x530640;
    r3 = 0;
    r2 = 0;
    r1 = t13;
    r0 = t12;
    r14 = 0;
    if (t13 == 0) goto L_166204;
    t14 = (u32)sub_305B98();
    r0 = t14;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r8 = 0x4ec440;
    r6 = t14;
    r5 = 0;
    r9 = 1;
L_166150:
    t15 = *G<u32>(r8);
    t17 = *G<u32>(*G<u32>(t15 + 0x3f4));
    if (t17 > r5) { *G<u32>(t15 + 0x3fc) = r5; }
    if (t17 > r5) { *G<u8>(t15 + 0x404) = r9; }
    t18 = (u32)sub_309A20(t15 + 0x3f0, ((t17 <= r5) ? 0xffffffff : r5));
    *G<u32>(t15 + 0x400) = t18;
    t20 = *G<u32>(t18);
    r0 = t18;
    r1 = t20;
    r4 = t15 + 0x3f0;
    r2 = 0;
    r14 = 0;
    if (t20 != r6) goto L_166210;
    t21 = *G<u16>(r0 + 8);
    r1 = t21;
    if (t21 == 0) goto L_166210;
    t22 = *G<u16>(r0 + 0xa);
    *G<float>(fr + 0x14) = (float)(u32)(u16)r1;
    *G<float>(fr + 0x18) = f16;
    *G<float>(fr + 0x1c) = (float)t22;
    t23 = (u32)(s32)*G<s16>(r0 + 0xc);
    *G<float>(fr + 0x20) = (float)(s32)t23;
    t25 = (u32)sub_2FF48C(*G<u32>(r7), 0x5a, 0, fr + 0x14);
    t28 = (u32)sub_2FF48C(*G<u32>(r7), 0x5b, 0, fr + 0x20);
    t31 = (u32)sub_26EEA0(*G<u32>(r7), 0x52, 0);
    t32 = xr.r1;
    r1 = t32;
    r2 = 0;
    f0 = (float)(s32)t23;
    r3 = 0;
    f1 = (float)t22;
    r0 = t31;
    r14 = 0;
L_166204:
    return r0;
L_166210:
    cnd_166210 = (s32)(r5 + 1) < (s32)0xb;
    r5 = r5 + 1;
    if (cnd_166210) goto L_166150;
    return r0;
}

// 0x166244: machine-generated draft
// not decompiled yet: sub_31DFD0
GFUNC(0x166244, float, sub_166244, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f16{};
    u32 t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    float t1{}, t8{};
    t1 = subf_163AB4(r0, r1, r2, r3);
    t2 = *G<u8>(0x540e17);
    r4 = r0;
    r5 = r1;
    r6 = r2;
    r7 = r3;
    r14 = 0;
    f0 = t1;
    f16 = t1;
    r0 = t2;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    if (t2 == 0) {
        t3 = *G<u8>(0x540e16);
        r8 = 0x540e16;
        r0 = t3;
        if (t3 != 0) {
            t4 = (u32)sub_31DFD0(0xf42400, 0, 0, r3);
            t5 = xr.r1;
            *G<u8>(r8) = 0;
            r0 = 0;
            r1 = t5;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    r1 = r6 - r4;
    r0 = 0x5fa958;
    r2 = (((s32)(r4 - (r6 - r4)) < (s32)0) ? 0 : (r4 - (r6 - r4)));
    if ((s32)(r4 - (r6 - r4)) >= (s32)0) {
        t6 = *G<u32>(r0 + 0x54);
        r1 = t6;
        r2 = (((s32)t6 < (s32)r2) ? t6 : r2);
    }
    r1 = r7 - r5;
    r3 = (((s32)(r5 - (r7 - r5)) < (s32)0) ? 0 : (r5 - (r7 - r5)));
    if ((s32)(r5 - (r7 - r5)) >= (s32)0) {
        t7 = *G<u32>(r0 + 0x58);
        r0 = t7;
        r3 = (((s32)t7 < (s32)r3) ? t7 : r3);
    }
    t8 = subf_163AB4(r4, r5, r2, r3);
    return (t8 + f16) - 1.0f;
}

// 0x166310: machine-generated draft
// not decompiled yet: sub_2FF2F8, sub_2FF444, sub_3006C8, sub_3006D8, sub_300744, sub_300750, sub_3007C8
GFUNC(0x166310, u32, sub_166310, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t2{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t3{};
    bool cnd_1663e4{};
    const Frame fr(80);   // 80 bytes of locals
    t1 = *G<u8>(r0 + 0xc);
    r4 = r0;
    r5 = r1;
    r0 = t1;
    if (t1 == 1) {
        *G<u8>(fr + 0x40) = 0;
        *G<u32>(fr + 4) = fr + 0x40;
        *G<u32>(fr + 0) = r4;
        t2 = (u32)sub_3007C8(((r5 == 0) ? 0 : ((r5 != 0) ? 1 : 0)), r5, 0, 0x166310, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        t3 = xr.s0;
        if (t2 != 0) { t4 = (u32)(s32)*G<s8>(fr + 0x40); }
        r0 = ((t2 != 0) ? t4 : t2);
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r14 = 0;
        f0 = t3;
        if (t2 != 0) goto L_1663f4;
        t5 = (u32)sub_300750(fr + 8, 0xa, r5, 0, f0, f1, 0, 0, f2, f3);
        t6 = (u32)sub_300744(fr + 8);
        t7 = *G<u8>(r4 + 0xc);
        r2 = 0;
        r1 = 0;
        r0 = t7;
        r3 = 0;
        r14 = 0;
        if (t7 == 1) {
        L_16638c:
            t8 = (u32)sub_2FF444(fr + 8, 0, r2, r3, f0, f1, 0, 0, f2, f3);
            t9 = (u32)sub_2FF2F8(t8, 0, 0, 0);
            t10 = (u32)sub_3006D8(fr + 8, 0, 0x16c, 0x4a15e8);
            r0 = t10;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t10 != 0) {
                t11 = *G<u8>(r4 + 0xc);
                r0 = t11;
                if (t11 == 1) goto L_16638c;
            }
        }
        t12 = (u32)sub_3006C8(fr + 8);
        r0 = t12;
        r1 = 0;
        r14 = 0;
    }
    t13 = *G<u8>(r4 + 0xc);
    r0 = t13;
    if (!((t13 == 2) || (t13 == 3))) {
        cnd_1663e4 = r0 != 4;
        r0 = ((r0 != 4) ? 0 : r0);
        if (cnd_1663e4) goto L_1663f4;
    }
    r0 = 1;
L_1663f4:
    return r0;
}

// 0x166400: machine-generated draft
// not decompiled yet: sub_3457E4
GFUNC(0x166400, u32, sub_166400, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 sv_166434_r1{}, t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = *G<u32>(0x54cc80);
    t2 = *G<u32>(0x54cc84);
    t3 = *G<u32>(0x59eaf0);
    r1 = t3;
    r2 = t1;
    r3 = t2;
    if ((s32)t3 < (s32)0) {
        t4 = r3;
        t5 = (u32)((s32)(0 - r1) >> 0x1f);
        t6 = ((r2 >= (0 - r1)) ? 0 : 1);
        r12 = (u32)((s32)(0 - r1) >> 0x1f);
        r1 = r2 - (0 - r1);
        r2 = (t4 - t5) - t6;
    } else {
        r12 = (u32)((s32)r1 >> 0x1f);
        sv_166434_r1 = r1 + r2;
        r2 = (r3 + (u32)((s32)r1 >> 0x1f)) + (((r1 + r2) < r1) ? 1 : 0);
        r1 = sv_166434_r1;
    }
    *G<u32>(fr + 0) = r1;
    *G<u32>(fr + 4) = r2;
    t7 = (u32)sub_3457E4(r0 + 0x14, fr + 0, r2);
    return t7;
}

// 0x166460: machine-generated draft
// not decompiled yet: sub_301278, sub_349EDC
GFUNC(0x166460, u32, sub_166460, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = (u32)sub_349EDC(fr + 0xc, r0, r1, r3, f0, f1);
    t2 = *G<u32>(fr + 0xc);
    t3 = *G<u32>(fr + 0x10);
    t4 = *G<u32>(fr + 0x14);
    *G<u32>(fr + 0) = t2;
    *G<u32>(fr + 4) = t3;
    *G<u32>(fr + 8) = t4;
    t5 = (u32)sub_301278(fr + 0);
    return t5;
}

// 0x166494: machine-generated draft
// not decompiled yet: sub_309A20
GFUNC(0x166494, u32, sub_166494, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t15{}, t16{}, t2{}, t4{}, t5{}, t7{}, t8{};
    u32 fl_166494a{}, fl_166494b{};
    t1 = *G<u16>(r0);
    t2 = *G<u32>(0x4ec440);
    t4 = *G<u32>(*G<u32>(t2 + 0x138));
    if (t4 > t1) { *G<u32>(t2 + 0x140) = t1; }
    if (t4 > t1) { *G<u8>(t2 + 0x148) = 1; }
    t5 = (u32)sub_309A20(t2 + 0x134, ((t4 <= t1) ? 0xffffffff : t1));
    *G<u32>(t2 + 0x144) = t5;
    t7 = *G<u32>(0x4ec440);
    t8 = *G<u16>(r1);
    t10 = *G<u32>(*G<u32>(t7 + 0x138));
    if (t10 > t8) { *G<u32>(t7 + 0x140) = t8; }
    if (t10 > t8) { *G<u8>(t7 + 0x148) = 1; }
    t11 = (u32)sub_309A20(t7 + 0x134, ((t10 <= t8) ? 0xffffffff : t8));
    *G<u32>(t7 + 0x144) = t11;
    t13 = *G<u32>(t5 + 8);
    t14 = *G<u32>(t11 + 8);
    fl_166494a = (t13 << 0x18) >> 0x1d;
    fl_166494b = (t14 << 0x18) >> 0x1d;
    r5 = r0;
    r6 = r1;
    r8 = 1;
    r9 = 0x4ec440;
    r4 = t7 + 0x134;
    r2 = 0;
    r14 = 0;
    r7 = t5;
    r1 = (t13 << 0x18) >> 0x1d;
    r0 = t14 << 0x18;
    if (((t13 << 0x18) >> 0x1d) >= ((t14 << 0x18) >> 0x1d)) {
        if (fl_166494a > fl_166494b) goto L_166544;
        t15 = *G<u16>(r5);
        t16 = *G<u16>(r6);
        r0 = t15;
        r1 = t16;
        if (t15 >= t16) goto L_166544;
    }
    return 0xffffffff;
L_166544:
    return 1;
}

// 0x166550: machine-generated draft
GFUNC(0x166550, u32, sub_166550, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7)) {
    float f8{}, f9{}, f10{}, f11{}, f12{}, f13{};
    u32 t1{};
    float t2{}, t3{};
    t1 = ((f7 - f5) != 0.0f) || (((f7 - f5) != 0.0f) || ((((f1 - f3) + f5) - f7) != 0.0f));
    f9 = ((f1 - f3) + f5) - f7;
    f13 = f7 - f5;
    f10 = f2 - f0;
    f11 = f3 - f1;
    f8 = 0.0f;
    f12 = 1.0f;
    if (t1 == 0) {
        *G<float>(r0 + 0x18) = f0;
        *G<float>(r0 + 0x1c) = f1;
        *G<float>(r0 + 8) = f8;
        *G<float>(r0 + 0x14) = f8;
        *G<float>(r0 + 0x20) = f12;
        *G<float>(r0 + 0xc) = f4 - f2;
        *G<float>(r0 + 0x10) = f5 - f3;
        *G<float>(r0) = f10;
        *G<float>(r0 + 4) = f11;
        return r0;
    }
    t2 = (((f2 - f4) * f9) - (((f0 - f2) + f4) - f6) * (f3 - f5)) / (((f2 - f4) * f13) - (f6 - f4) * (f3 - f5));
    t3 = (((((f0 - f2) + f4) - f6) * f13) - (f6 - f4) * f9) / (((f2 - f4) * f13) - (f6 - f4) * (f3 - f5));
    *G<float>(r0 + 8) = t3;
    *G<float>(r0 + 0x14) = t2;
    *G<float>(r0 + 0xc) = (f6 - f0) + t2 * f6;
    *G<float>(r0 + 0x10) = (f7 - f1) + t2 * f7;
    *G<float>(r0 + 0x20) = f12;
    *G<float>(r0 + 0x18) = f0;
    *G<float>(r0 + 0x1c) = f1;
    *G<float>(r0) = f10 + t3 * f2;
    *G<float>(r0 + 4) = f11 + t3 * f3;
    return r0;
}

// 0x166638: machine-generated draft
// not decompiled yet: sub_30A1DC
GFUNC(0x166638, u32, sub_166638, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t5{}, t7{};
    u64 t4{}, t6{};
    t1 = (u32)sub_30A1DC();
    t2 = *G<u32>(t1);
    t3 = *G<u32>(t1 + 4);
    t4 = (u64)t2 * (u64)0x6c078965;
    t5 = (((t2 * 0x5d588b65) + ((t3 * 0x6c078965) + (u32)(t4 >> 32))) + 0) + ((((u32)t4 + 0x269ec3) < (u32)t4) ? 1 : 0);
    *G<u32>(t1 + 4) = t5;
    *G<u32>(t1) = (u32)t4 + 0x269ec3;
    t6 = (u64)t5 * (u64)0x20;
    t7 = ((r0 < ((u32)(t6 >> 32) + 1)) ? 0 : ((r0 >= ((u32)(t6 >> 32) + 1)) ? 1 : ((u32)(t6 >> 32) + 1)));
    return t7;
}

// 0x166698: machine-generated draft
// not decompiled yet: sub_161444, sub_162530, sub_301188, sub_3016AC, sub_3017C8, sub_303158, sub_30A60C, sub_31DFD0
GFUNC(0x166698, u32, sub_166698, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f1{}, f2{}, f3{}, f4{}, f5{}, f6{}, f16{}, f17{}, f18{};
    u32 t1{}, t10{}, t101{}, t104{}, t105{}, t106{}, t107{}, t108{}, t109{}, t112{}, t114{}, t115{}, t117{}, t118{}, t12{}, t120{}, t123{}, t124{}, t126{}, t129{}, t13{}, t130{}, t132{}, t135{}, t136{}, t138{}, t14{}, t141{}, t142{}, t144{}, t146{}, t147{}, t148{}, t15{}, t151{}, t153{}, t154{}, t156{}, t159{}, t160{}, t162{}, t165{}, t166{}, t168{}, t171{}, t172{}, t174{}, t177{}, t178{}, t18{}, t180{}, t183{}, t184{}, t186{}, t19{}, t190{}, t192{}, t195{}, t197{}, t2{}, t20{}, t200{}, t202{}, t205{}, t207{}, t21{}, t22{}, t23{}, t25{}, t26{}, t27{}, t3{}, t34{}, t35{}, t37{}, t38{}, t39{}, t4{}, t42{}, t43{}, t44{}, t45{}, t46{}, t48{}, t5{}, t50{}, t52{}, t54{}, t55{}, t56{}, t58{}, t6{}, t60{}, t62{}, t64{}, t66{}, t67{}, t68{}, t7{}, t75{}, t77{}, t79{}, t8{}, t81{}, t83{}, t84{}, t86{}, t88{}, t89{}, t9{}, t92{}, t93{}, t94{}, t95{}, t96{}, t97{}, t98{};
    float t100{}, t102{}, t103{}, t110{}, t111{}, t119{}, t125{}, t131{}, t137{}, t143{}, t155{}, t161{}, t167{}, t173{}, t179{}, t185{}, t28{}, t29{}, t30{}, t31{}, t32{}, t33{}, t69{}, t70{}, t71{}, t72{}, t73{}, t74{}, t90{}, t91{}, t99{};
    double t121{}, t127{}, t133{}, t139{}, t145{}, t150{}, t157{}, t163{}, t169{}, t175{}, t181{}, t187{};
    bool cnd_166754{}, cnd_166794{}, cnd_1667dc{}, cnd_166b78{}, cnd_166b84{}, cnd_166bd4{}, cnd_166c18{}, cnd_166cbc{}, cnd_166cc8{}, cnd_166d18{}, cnd_166d4c{};
    const Frame fr(136);   // 136 bytes of locals
    *G<u32>(fr + 88) = r0;
    *G<u32>(fr + 92) = r1;
    *G<u32>(fr + 96) = r2;
    t1 = *G<u8>(0x540e17);
    r5 = r0;
    r6 = 0;
    r7 = 1;
    r11 = 0;
    r0 = t1;
    if (t1 == 0) {
        t2 = *G<u8>(0x540e16);
        r4 = 0x540e16;
        r0 = t2;
        if (t2 != 0) {
            t3 = (u32)sub_31DFD0(0xf42400, 0, 0, r3);
            t4 = xr.r1;
            *G<u8>(r4) = r11;
            r0 = t3;
            r1 = t4;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    t5 = (u32)sub_301188(3);
    *G<u32>(fr + 0x20) = t5;
    t6 = *G<u32>(r5 + 4);
    r0 = t6;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r8 = 0x5fa958;
    r10 = 1;
    r9 = (((s32)t6 > (s32)0) ? (fr + 4) : r9);
    if ((s32)t6 <= (s32)0) goto L_1667ec;
L_166708:
    *G<u32>(fr + 4) = r11;
    *G<u32>(fr + 8) = r11;
    *G<u32>(fr + 0xc) = r11;
    *G<u32>(fr + 0x10) = r11;
    *G<u32>(fr + 0x14) = r11;
    t7 = *G<u32>(r5);
    r1 = t7;
    r0 = 0;
    r4 = 0;
    if ((s32)t7 > (s32)0) goto L_16673c;
    goto L_1667a4;
L_166734:
    if ((s32)r4 < (s32)0) goto L_16677c;
L_16673c:
    t8 = *G<u32>(r8 + 0x54);
    if (((s32)t8 >= (s32)r4) && ((s32)r6 >= (s32)0)) { t9 = *G<u32>(r8 + 0x58); }
    t10 = ((((s32)t8 >= (s32)r4) && ((s32)r6 >= (s32)0)) ? ((s32)((((s32)t8 >= (s32)r4) && ((s32)r6 >= (s32)0)) ? t9 : r2) < (s32)r6) : (((s32)t8 < (s32)r4) || ((s32)r6 < (s32)0)));
    r1 = t8;
    r2 = ((((s32)t8 >= (s32)r4) && ((s32)r6 >= (s32)0)) ? t9 : r2);
    if (t10 == 0) {
        t12 = *G<u32>(*G<u32>(r8 + 0x5c) + ((((r6 * r1) + r4) >> 5) << 2));
        cnd_166754 = (t12 & lslr(r10, (((r6 * r1) + r4) & 0x1f))) == 0;
        r2 = t12;
        r3 = ((r6 * r1) + r4) >> 5;
        r1 = ((r6 * r1) + r4) & 0x1f;
        if (!(cnd_166754)) {
            if ((r0 & 1) == 0) goto L_166880;
            goto L_166788;
        }
    }
L_16677c:
    if ((r0 & 1) == 0) goto L_166788;
L_166784:
    r0 = r0 + 1;
L_166788:
    t13 = *G<u32>(r9 + (r0 << 2));
    *G<u32>(r9 + (r0 << 2)) = t13 + 1;
    r1 = t13 + 1;
L_166794:
    t14 = *G<u32>(r5);
    cnd_166794 = (s32)t14 > (s32)(r4 + 1);
    r1 = t14;
    r4 = r4 + 1;
    if (cnd_166794) goto L_166734;
L_1667a4:
    t15 = (u32)sub_3016AC(fr + 4, 0, r2);
    r0 = t15;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t15 != 0) {
        *G<u32>(fr + 0) = *G<u32>(fr + 0x20);
        t18 = (u32)sub_162530(fr + 4, r6, *G<u32>(r5), r5, 0.0f, 0.0f, *G<u32>(fr + 0));
        if (t18 != 0) { t19 = *G<u32>(fr + 4); }
        r0 = t18;
        r3 = 0;
        r1 = 0;
        r2 = 0;
        r14 = 0;
        r7 = ((t18 != 0) ? t19 : r7);
    }
    t20 = *G<u32>(r5 + 4);
    cnd_1667dc = (s32)t20 > (s32)(r6 + r7);
    r0 = t20;
    r6 = r6 + r7;
    if (cnd_1667dc) goto L_166708;
L_1667ec:
    t21 = (u32)sub_301188(3);
    *G<u32>(fr + 0x18) = t21;
    t22 = *G<u32>(r5);
    t23 = *G<u32>(r5 + 4);
    t25 = (u32)sub_161444(*G<u32>(fr + 0x20), t21, t22, t23);
    r0 = t25;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t25 == 0) goto L_166f88;
    t26 = *G<u32>(fr + 0x18);
    t27 = *G<u32>(t26 + 8);
    t28 = *G<float>(t27);
    t29 = *G<float>(t27 + 4);
    t30 = *G<float>(t27 + 0x10);
    t31 = *G<float>(t27 + 0x14);
    t32 = *G<float>(t27 + 0x20);
    t33 = *G<float>(t27 + 0x24);
    t34 = *G<u8>(0x540e17);
    r4 = t26;
    r6 = 0x540e17;
    r0 = t34;
    f1 = ((t28 - t32) * (t28 - t32)) + (t29 - t33) * (t29 - t33);
    f2 = t29;
    f3 = ((t30 - t32) * (t30 - t32)) + (t31 - t33) * (t31 - t33);
    f4 = t31;
    f5 = t32;
    f0 = t29 - t33;
    f18 = sqrtf((((t28 - t30) * (t28 - t30)) + (t29 - t31) * (t29 - t31)));
    f6 = t33;
    f16 = sqrtf((((t30 - t32) * (t30 - t32)) + (t31 - t33) * (t31 - t33)));
    f17 = sqrtf((((t28 - t32) * (t28 - t32)) + (t29 - t33) * (t29 - t33)));
    if (t34 == 0) goto L_166924;
    goto L_166944;
L_166880:
    if (r0 != 4) goto L_166784;
    t35 = (u32)sub_3016AC(fr + 4, 0, r2);
    r0 = t35;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t35 != 0) {
        *G<u32>(fr + 0) = *G<u32>(fr + 0x20);
        t37 = (u32)sub_162530(fr + 4, r6, r4, r5, 0.0f, 0.0f, *G<u32>(fr + 0));
        r0 = t37;
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r14 = 0;
        if (t37 != 0) {
            t38 = *G<u32>(fr + 0xc);
            r0 = t38;
            r7 = 1;
            if ((s32)t38 < (s32)0) {
                t39 = *G<u32>(r5);
                r1 = t39;
                r4 = r4 - (r0 + 1);
                r6 = t39 - 1;
                r0 = r0 + 1;
            }
            *G<u32>(fr + 4) = r11;
            *G<u32>(fr + 8) = r11;
            *G<u32>(fr + 0xc) = r11;
            *G<u32>(fr + 0x10) = r11;
            *G<u32>(fr + 0x14) = r11;
            r0 = 0;
            goto L_166794;
        }
    }
    *G<u32>(fr + 4) = *G<u32>(fr + 0xc);
    *G<u32>(fr + 8) = *G<u32>(fr + 0x10);
    t42 = *G<u32>(fr + 0x14);
    *G<u32>(fr + 0xc) = t42;
    *G<u32>(fr + 0x10) = r10;
    *G<u32>(fr + 0x14) = r11;
    r1 = t42;
    r2 = fr + 0xc;
    r0 = 3;
    goto L_166794;
L_166924:
    t43 = *G<u8>(0x540e16);
    r5 = 0x540e16;
    r0 = t43;
    if (t43 != 0) {
        t44 = (u32)sub_31DFD0(0xf42400, 0, 0, r3);
        t45 = xr.r1;
        *G<u8>(r5) = r11;
        r0 = t44;
        r1 = t45;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_166944:
    if (!((f16 >= f18) && ((f16 >= f18) && (f16 >= f17)))) {
        r0 = 1;
        if (!(!(f17 >= f16) || (!(f17 >= f16) || !(f17 >= f18)))) {
            t46 = (u32)sub_301188(r0);
            t48 = (u32)sub_303158(t46, *G<u32>(r4 + 8), 0, 0);
            t50 = (u32)sub_303158(r4, *G<u32>(r4 + 8) + 0x10, 0, 0);
            t52 = (u32)sub_303158(r4, *G<u32>(t46 + 8), 1, 0);
            t54 = (u32)sub_30A60C(*G<u32>(t46 + 8), 0, 0, 0);
            t55 = (u32)sub_30A60C(t46, 0, 0, 0);
            r0 = t55;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r5 = t46;
        } else {
            t56 = (u32)sub_301188(r0);
            t58 = (u32)sub_303158(t56, *G<u32>(r4 + 8), 0, 0);
            t60 = (u32)sub_303158(r4, *G<u32>(r4 + 8) + 0x20, 0, 0);
            t62 = (u32)sub_303158(r4, *G<u32>(r4 + 8) + 0x10, 2, 0);
            t64 = (u32)sub_303158(r4, *G<u32>(t56 + 8), 1, 0);
            t66 = (u32)sub_30A60C(*G<u32>(t56 + 8), 0, 0, 0);
            t67 = (u32)sub_30A60C(t56, 0, 0, 0);
            r0 = t67;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r5 = t56;
        }
    }
    t68 = *G<u32>(r4 + 8);
    t69 = *G<float>(t68 + 0x10);
    t70 = *G<float>(t68 + 0x14);
    t71 = *G<float>(t68 + 4);
    t72 = *G<float>(t68);
    t73 = *G<float>(t68 + 0x20);
    t74 = *G<float>(t68 + 0x24);
    r0 = t68 + 0x20;
    f5 = t69 - t72;
    f2 = (t74 - t71) * (t69 - t72);
    f0 = (t73 - t72) * (t70 - t71);
    f1 = t73 - t72;
    f3 = t73;
    f4 = t74 - t71;
    if (((t74 - t71) * (t69 - t72)) < ((t73 - t72) * (t70 - t71))) {
        t75 = (u32)sub_301188(1);
        t77 = (u32)sub_303158(t75, *G<u32>(r4 + 8) + 0x10, 0, 0);
        t79 = (u32)sub_303158(r4, *G<u32>(r4 + 8) + 0x20, 1, 0);
        t81 = (u32)sub_303158(r4, *G<u32>(t75 + 8), 2, 0);
        t83 = (u32)sub_30A60C(*G<u32>(t75 + 8), 0, 0, 0);
        t84 = (u32)sub_30A60C(t75, 0, 0, 0);
        r0 = t84;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = t75;
    }
    t86 = *G<u32>(*G<u32>(fr + 0x18) + 4);
    *G<u32>(fr + 0x38) = 0;
    r0 = 0;
    f16 = (((s32)t86 > (s32)0) ? 0.5f : f16);
    f17 = (((s32)t86 > (s32)0) ? 0.1428571492433548f : f17);
    if ((s32)t86 > (s32)0) {
    L_166af0:
        t88 = *G<u32>(*G<u32>(fr + 0x18) + 8);
        t89 = *G<u32>(fr + 0x38);
        *G<u32>(fr + 0x3c) = 0;
        r0 = 0;
        r1 = t88;
        r8 = t88 + (t89 << 4);
    L_166b08:
        t90 = *G<float>(r8);
        t91 = *G<float>(r8 + 4);
        t92 = *G<u8>(0x540e17);
        r10 = 0x540e17;
        r4 = 1;
        f0 = u2f(ftos(t90));
        f1 = u2f(ftos(t91));
        r0 = t92;
        r5 = ftos(t90);
        r9 = ftos(t91);
        if (t92 == 0) {
            t93 = *G<u8>(0x540e16);
            r6 = 0x540e16;
            r0 = t93;
            if (t93 != 0) {
                t94 = (u32)sub_31DFD0(0xf42400, 0, 0, r3);
                t95 = xr.r1;
                *G<u8>(r6) = 0;
                r0 = 0;
                r1 = t95;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
        }
        r6 = 0;
    L_166b58:
        t96 = (u32)sub_3017C8(r5, r9);
        r1 = 0;
        r0 = ((t96 != 0) ? 0 : ((t96 == 0) ? 1 : t96));
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (((t96 != 0) ? 0 : ((t96 == 0) ? 1 : t96)) == r4) {
            cnd_166b78 = !((s32)(r5 - 1) < 0);
            r5 = r5 - 1;
            if (cnd_166b78) goto L_166b58;
            goto L_166be8;
        }
        cnd_166b84 = (s32)(r6 + 1) < (s32)3;
        r4 = ((r4 != 0) ? 0 : ((r4 == 0) ? 1 : r4));
        r6 = r6 + 1;
        if (cnd_166b84) goto L_166b58;
        *G<u32>(fr + 0x34) = r5 + 1;
        r11 = 0x5fa958;
        r5 = r5 + 1;
        r7 = 0;
        r4 = 1;
        r6 = 0;
    L_166bb4:
        t97 = (u32)sub_3017C8(r5, r9);
        r1 = 0;
        r0 = ((t97 != 0) ? 0 : ((t97 == 0) ? 1 : t97));
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (((t97 != 0) ? 0 : ((t97 == 0) ? 1 : t97)) != r4) goto L_166c18;
        t98 = *G<u32>(r11 + 0x54);
        cnd_166bd4 = (s32)t98 >= (s32)(r5 + 1);
        r0 = t98;
        r5 = r5 + 1;
        r7 = r7 + 1;
        if (cnd_166bd4) goto L_166bb4;
    L_166be8:
        r9 = 2;
    L_166bec:
        t99 = *G<float>(r8);
        t100 = *G<float>(r8 + 4);
        t101 = *G<u8>(r10);
        f1 = u2f(ftos(t99));
        f0 = u2f(ftos(t100));
        r0 = t101;
        r4 = 1;
        r11 = ftos(t99);
        r5 = ftos(t100);
        if (t101 != 0) goto L_166c98;
        goto L_166c74;
    L_166c18:
        cnd_166c18 = (s32)(r6 + 1) < (s32)5;
        r4 = ((r4 != 0) ? 0 : ((r4 == 0) ? 1 : r4));
        r6 = r6 + 1;
        if (cnd_166c18) goto L_166bb4;
        t102 = *G<float>(fr + 0x34);
        t103 = *G<float>(r8);
        f1 = (float)(s32)r7;
        f0 = (float)(s32)f2u(t102) + (float)(s32)r7 * f16;
        f2 = t103;
        r9 = ((t103 == ((float)(s32)f2u(t102) + (float)(s32)r7 * f16)) ? 1 : r9);
        if (t103 == ((float)(s32)f2u(t102) + (float)(s32)r7 * f16)) goto L_166bec;
        *G<float>(r8) = f0;
        *G<float>(r8 + 8) = (float)(s32)r7 * f17;
        f1 = u2f(r7);
        r9 = 0;
        f0 = (float)(s32)r7 * f17;
        goto L_166bec;
    L_166c74:
        t104 = *G<u8>(0x540e16);
        r6 = 0x540e16;
        r0 = t104;
        if (t104 != 0) {
            t105 = (u32)sub_31DFD0(0xf42400, 0, 0, r3);
            t106 = xr.r1;
            *G<u8>(r6) = 0;
            r0 = 0;
            r1 = t106;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    L_166c98:
        r6 = 0;
    L_166c9c:
        t107 = (u32)sub_3017C8(r11, r5);
        r1 = 0;
        r0 = ((t107 != 0) ? 0 : ((t107 == 0) ? 1 : t107));
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (((t107 != 0) ? 0 : ((t107 == 0) ? 1 : t107)) == r4) {
            cnd_166cbc = !((s32)(r5 - 1) < 0);
            r5 = r5 - 1;
            if (cnd_166cbc) goto L_166c9c;
            goto L_166d2c;
        }
        cnd_166cc8 = (s32)(r6 + 1) < (s32)3;
        r4 = ((r4 != 0) ? 0 : ((r4 == 0) ? 1 : r4));
        r6 = r6 + 1;
        if (cnd_166cc8) goto L_166c9c;
        *G<u32>(fr + 0x30) = r5 + 1;
        r10 = 0x5fa958;
        r5 = r5 + 1;
        r7 = 0;
        r4 = 1;
        r6 = 0;
    L_166cf8:
        t108 = (u32)sub_3017C8(r11, r5);
        r1 = 0;
        r0 = ((t108 != 0) ? 0 : ((t108 == 0) ? 1 : t108));
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (((t108 != 0) ? 0 : ((t108 == 0) ? 1 : t108)) != r4) goto L_166d4c;
        t109 = *G<u32>(r10 + 0x58);
        cnd_166d18 = (s32)t109 >= (s32)(r5 + 1);
        r0 = t109;
        r5 = r5 + 1;
        r7 = r7 + 1;
        if (cnd_166d18) goto L_166cf8;
    L_166d2c:
        r0 = 2;
    L_166d30:
        if ((r9 == 2) || (r0 == 2)) goto L_166f88;
        if ((r9 == 0) || (r0 == 0)) goto L_166da8;
        goto L_166dbc;
    L_166d4c:
        cnd_166d4c = (s32)(r6 + 1) < (s32)5;
        r4 = ((r4 != 0) ? 0 : ((r4 == 0) ? 1 : r4));
        r6 = r6 + 1;
        if (cnd_166d4c) goto L_166cf8;
        t110 = *G<float>(fr + 0x30);
        t111 = *G<float>(r8 + 4);
        f1 = (float)(s32)r7;
        f0 = (float)(s32)f2u(t110) + (float)(s32)r7 * f16;
        f2 = t111;
        r0 = ((t111 == ((float)(s32)f2u(t110) + (float)(s32)r7 * f16)) ? 1 : r0);
        if (t111 == ((float)(s32)f2u(t110) + (float)(s32)r7 * f16)) goto L_166d30;
        *G<float>(r8 + 4) = f0;
        *G<float>(r8 + 8) = (float)(s32)r7 * f17;
        f1 = u2f(r7);
        r0 = 0;
        f0 = (float)(s32)r7 * f17;
        goto L_166d30;
    L_166da8:
        t112 = *G<u32>(fr + 0x3c);
        *G<u32>(fr + 0x3c) = t112 + 1;
        r0 = t112 + 1;
        if ((s32)(t112 + 1) < (s32)8) goto L_166b08;
    L_166dbc:
        t114 = *G<u32>(*G<u32>(fr + 0x18) + 4);
        t115 = *G<u32>(fr + 0x38);
        *G<u32>(fr + 0x38) = t115 + 1;
        r0 = t115 + 1;
        r1 = t114;
        if ((s32)t114 > (s32)(t115 + 1)) goto L_166af0;
    }
    t117 = *G<u32>(*G<u32>(fr + 0x18) + 8);
    t118 = *G<u32>(fr + 0x5c);
    t119 = *G<float>(t117);
    t120 = *G<u32>(t118);
    t121 = (double)t119;
    *G<u32>(t120) = lo32(t121);
    *G<u32>(t120 + 4) = hi32(t121);
    t123 = *G<u32>(*G<u32>(fr + 0x18) + 8);
    t124 = *G<u32>(fr + 0x5c);
    t125 = *G<float>(t123 + 4);
    t126 = *G<u32>(t124);
    t127 = (double)t125;
    *G<u32>(t126 + 8) = lo32(t127);
    *G<u32>(t126 + 0xc) = hi32(t127);
    t129 = *G<u32>(*G<u32>(fr + 0x18) + 8);
    t130 = *G<u32>(fr + 0x5c);
    t131 = *G<float>(t129 + 8);
    t132 = *G<u32>(t130);
    t133 = (double)t131;
    *G<u32>(t132 + 0x18) = lo32(t133);
    *G<u32>(t132 + 0x1c) = hi32(t133);
    t135 = *G<u32>(*G<u32>(fr + 0x18) + 8);
    t136 = *G<u32>(fr + 0x5c);
    t137 = *G<float>(t135 + 8);
    t138 = *G<u32>(t136);
    t139 = (double)t137;
    *G<u32>(t138 + 0x10) = lo32(t139);
    *G<u32>(t138 + 0x14) = hi32(t139);
    t141 = *G<u32>(*G<u32>(fr + 0x18) + 8);
    t142 = *G<u32>(fr + 0x5c);
    t143 = *G<float>(t141 + 0x10);
    t144 = *G<u32>(t142);
    t145 = (double)t143;
    *G<u32>(t144 + 0x20) = lo32(t145);
    *G<u32>(t144 + 0x24) = hi32(t145);
    t146 = *G<u32>(fr + 0x18);
    t147 = *G<u32>(t146 + 8);
    r0 = t146;
    r1 = t147;
    f0 = u2f(lo32(t145));
    f1 = u2f(hi32(t145));
    goto L_166e88;
L_166e88:
    t148 = *G<u32>(fr + 0x5c);
    t150 = (double)*G<float>(r1 + 0x14);
    t151 = *G<u32>(t148);
    *G<u32>(t151 + 0x28) = lo32(t150);
    *G<u32>(t151 + 0x2c) = hi32(t150);
    t153 = *G<u32>(*G<u32>(fr + 0x18) + 8);
    t154 = *G<u32>(fr + 0x5c);
    t155 = *G<float>(t153 + 0x18);
    t156 = *G<u32>(t154);
    t157 = (double)t155;
    *G<u32>(t156 + 0x38) = lo32(t157);
    *G<u32>(t156 + 0x3c) = hi32(t157);
    t159 = *G<u32>(*G<u32>(fr + 0x18) + 8);
    t160 = *G<u32>(fr + 0x5c);
    t161 = *G<float>(t159 + 0x18);
    t162 = *G<u32>(t160);
    t163 = (double)t161;
    *G<u32>(t162 + 0x30) = lo32(t163);
    *G<u32>(t162 + 0x34) = hi32(t163);
    t165 = *G<u32>(*G<u32>(fr + 0x18) + 8);
    t166 = *G<u32>(fr + 0x5c);
    t167 = *G<float>(t165 + 0x20);
    t168 = *G<u32>(t166);
    t169 = (double)t167;
    *G<u32>(t168 + 0x40) = lo32(t169);
    *G<u32>(t168 + 0x44) = hi32(t169);
    t171 = *G<u32>(*G<u32>(fr + 0x18) + 8);
    t172 = *G<u32>(fr + 0x5c);
    t173 = *G<float>(t171 + 0x24);
    t174 = *G<u32>(t172);
    t175 = (double)t173;
    *G<u32>(t174 + 0x48) = lo32(t175);
    *G<u32>(t174 + 0x4c) = hi32(t175);
    t177 = *G<u32>(*G<u32>(fr + 0x18) + 8);
    t178 = *G<u32>(fr + 0x5c);
    t179 = *G<float>(t177 + 0x28);
    t180 = *G<u32>(t178);
    t181 = (double)t179;
    *G<u32>(t180 + 0x58) = lo32(t181);
    *G<u32>(t180 + 0x5c) = hi32(t181);
    t183 = *G<u32>(*G<u32>(fr + 0x18) + 8);
    t184 = *G<u32>(fr + 0x5c);
    t185 = *G<float>(t183 + 0x28);
    t186 = *G<u32>(t184);
    t187 = (double)t185;
    *G<u32>(t186 + 0x50) = lo32(t187);
    *G<u32>(t186 + 0x54) = hi32(t187);
    t190 = (u32)sub_30A60C(*G<u32>(*G<u32>(fr + 0x18) + 8), 0, 0, r3);
    t192 = (u32)sub_30A60C(*G<u32>(fr + 0x18), 0, 0, 0);
    t195 = (u32)sub_30A60C(*G<u32>(*G<u32>(fr + 0x20) + 8), 0, 0, 0);
    t197 = (u32)sub_30A60C(*G<u32>(fr + 0x20), 0, 0, 0);
    r0 = 1;
    f0 = u2f(lo32(t187));
    f1 = u2f(hi32(t187));
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_166f78:
    return r0;
L_166f88:
    t200 = (u32)sub_30A60C(*G<u32>(*G<u32>(fr + 0x18) + 8), 0, 0, r3);
    t202 = (u32)sub_30A60C(*G<u32>(fr + 0x18), 0, 0, 0);
    t205 = (u32)sub_30A60C(*G<u32>(*G<u32>(fr + 0x20) + 8), 0, 0, 0);
    t207 = (u32)sub_30A60C(*G<u32>(fr + 0x20), 0, 0, 0);
    r0 = 0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_166f78;
}

// 0x166fc0: machine-generated draft
// not decompiled yet: sub_166FC0
GFUNC(0x166fc0, u32, sub_166FC0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{}, t3{};
    bool cnd_166fc0{};
    *G<u8>(r0 + 0xb4) = r1;
    t1 = *G<u32>(r0 + 0x14);
    cnd_166fc0 = t1 == (r0 + 0x14);
    r5 = r0 + 0x10;
    r4 = t1;
    r6 = r1;
    r0 = r0 + 0x14;
    if (!(cnd_166fc0)) {
    L_166fdc:
        t2 = (u32)sub_166FC0(r4 - 4, r6);
        t3 = *G<u32>(r4);
        r0 = r5 + 4;
        r1 = 0;
        r14 = 0;
        r4 = t3;
        if (t3 != (r5 + 4)) goto L_166fdc;
    }
    return r0;
}

// 0x166ffc: machine-generated draft
GFUNC(0x166ffc, u32, sub_166FFC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r12{};
    u32 t1{}, t2{}, t3{};
    bool cnd_167024{};
    r3 = 0;
    if (r2 > 0) {
    L_16700c:
        t1 = *G<u16>(r0);
        t2 = *G<u16>(r1);
        r12 = t1;
        r4 = t2;
        if (t1 != t2) goto L_167044;
        if (r12 != 0) {
            cnd_167024 = r2 > (r3 + 1);
            r3 = r3 + 1;
            r0 = r0 + 2;
            r1 = r1 + 2;
            if (cnd_167024) goto L_16700c;
        }
    }
    return 0;
L_167044:
    t3 = (((r12 << 0x10) > (r4 << 0x10)) ? 0xffffffff : (((r12 << 0x10) <= (r4 << 0x10)) ? 1 : (r12 << 0x10)));
    return t3;
}

// 0x16705c: machine-generated draft
GFUNC(0x16705c, u32, sub_16705C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r14{};
    u32 t1{}, t2{};
    t1 = *G<u32>(0x540d64);
    r3 = t1;
    if (t1 != 0) {
        t2 = fcallx(r3, r0, r1, r2, r3, f0, f1);
        r0 = ((t2 == 0) ? 2 : t2);
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t2 == 0) goto L_167084;
    }
    r0 = 0;
L_167084:
    return r0;
}

// 0x16708c: machine-generated draft
// not decompiled yet: sub_2FF23C, sub_31DFD0
GFUNC(0x16708c, u32, sub_16708C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f1{}, f3{}, f16{}, f17{}, f18{};
    u32 t1{}, t2{}, t3{}, t4{}, t45{}, t46{}, t47{}, t48{};
    float t10{}, t11{}, t12{}, t14{}, t15{}, t16{}, t17{}, t19{}, t20{}, t21{}, t22{}, t24{}, t25{}, t26{}, t27{}, t29{}, t30{}, t31{}, t32{}, t34{}, t35{}, t36{}, t37{}, t39{}, t40{}, t41{}, t42{}, t44{}, t5{}, t6{}, t7{}, t9{};
    bool cnd_16708c{};
    const Frame fr(40);   // 40 bytes of locals
    *G<u32>(fr + 0) = 0xffffffff;
    cnd_16708c = (r0 == 0) || (r1 == 0);
    r5 = r0;
    r4 = r1;
    r0 = 0xffffffff;
    if (!(cnd_16708c)) {
        t1 = (u32)sub_2FF23C(r5, fr + 0, 4, r3);
        r2 = 0;
        r1 = 0;
        r0 = t1;
        r3 = 0;
        r14 = 0;
        if (t1 != 0) {
            t2 = (u32)sub_2FF23C(r5 + 4, fr + 0, 4, r3);
            r2 = 0;
            r1 = 0;
            r0 = t2;
            r3 = 0;
            r14 = 0;
            if (t2 != 0) {
                t3 = (u32)sub_2FF23C(r4, fr + 0, 4, r3);
                r2 = 0;
                r1 = 0;
                r0 = t3;
                r3 = 0;
                r14 = 0;
                if (t3 != 0) {
                    t4 = (u32)sub_2FF23C(r4 + 4, fr + 0, 4, r3);
                    r2 = 0;
                    r1 = 0;
                    r0 = t4;
                    r3 = 0;
                    r14 = 0;
                    if (t4 != 0) {
                        t5 = *G<float>(0x608390);
                        t6 = *G<float>(0x608394);
                        t7 = *G<float>(0x6083b0);
                        t9 = subf_2FF21C(0, 0, 0, 0, t5, t6, 0, 0, t7, *G<float>(0x6083b4));
                        t10 = *G<float>(r5);
                        t11 = *G<float>(r5 + 4);
                        t12 = *G<float>(0x6083a0);
                        t14 = subf_2FF21C(0, 0, 0, 0, t12, *G<float>(0x6083a4), 0, 0, t10, t11);
                        t15 = *G<float>(0x608390);
                        t16 = *G<float>(0x608394);
                        t17 = *G<float>(0x6083a0);
                        t19 = subf_2FF21C(0, 0, 0, 0, t15, t16, 0, 0, t17, *G<float>(0x6083a4));
                        t20 = *G<float>(r5);
                        t21 = *G<float>(r5 + 4);
                        t22 = *G<float>(0x6083b0);
                        t24 = subf_2FF21C(0, 0, 0, 0, t22, *G<float>(0x6083b4), 0, 0, t20, t21);
                        t25 = *G<float>(0x6083b0);
                        t26 = *G<float>(0x6083b4);
                        t27 = *G<float>(0x608390);
                        t29 = subf_2FF21C(0, 0, 0, 0, t27, *G<float>(0x608394), 0, 0, t25, t26);
                        t30 = *G<float>(r4);
                        t31 = *G<float>(r4 + 4);
                        t32 = *G<float>(0x6083a0);
                        t34 = subf_2FF21C(0, 0, 0, 0, t32, *G<float>(0x6083a4), 0, 0, t30, t31);
                        t35 = *G<float>(0x608390);
                        t36 = *G<float>(0x608394);
                        t37 = *G<float>(0x6083a0);
                        t39 = subf_2FF21C(0, 0, 0, 0, t35, t36, 0, 0, t37, *G<float>(0x6083a4));
                        t40 = *G<float>(r4);
                        t41 = *G<float>(r4 + 4);
                        t42 = *G<float>(0x6083b0);
                        t44 = subf_2FF21C(0, 0, 0, 0, t42, *G<float>(0x6083b4), 0, 0, t40, t41);
                        t45 = *G<u8>(0x540e17);
                        r6 = 0x6083b0;
                        r0 = t45;
                        f0 = fabsf((t39 - t44));
                        f1 = fabsf((t29 - t34));
                        f3 = t41;
                        r14 = 0;
                        f16 = fabsf((t9 - t14)) + fabsf((t19 - t24));
                        f17 = fabsf((t29 - t34)) + fabsf((t39 - t44));
                        f18 = t39;
                        if (t45 == 0) {
                            t46 = *G<u8>(0x540e16);
                            r4 = 0x540e16;
                            r0 = t46;
                            if (t46 != 0) {
                                t47 = (u32)sub_31DFD0(0xf42400, 0, 0, r3);
                                t48 = xr.r1;
                                *G<u8>(r4) = 0;
                                r0 = 0;
                                r1 = t48;
                                r2 = 0;
                                r3 = 0;
                                r14 = 0;
                            }
                        }
                        r0 = (!(f16 < f17) ? 1 : r0);
                        if (!(f16 < f17)) goto L_167214;
                    }
                }
            }
        }
    }
    r0 = 0xffffffff;
L_167214:
    return r0;
}

// 0x167230: machine-generated draft
GFUNC(0x167230, u32, sub_167230, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>((r0 + ((u32)*G<u8>(r0 + 0x44) << 2)) + 4) = r1;
    *G<u8>(r0 + 0x44) = *G<u8>(r0 + 0x44) + 1;
    return r0;
}

// 0x16724c: machine-generated draft
// not decompiled yet: sub_132A44, sub_2FF170, sub_304730, sub_307DD8, sub_3154A4, sub_318A78, sub_31B9F4, sub_31C77C
GFUNC(0x16724c, u32, sub_16724C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f16{}, f17{};
    u32 t1{}, t10{}, t12{}, t27{}, t29{}, t3{}, t32{}, t36{}, t4{}, t7{}, t9{};
    float t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t20{}, t21{}, t23{}, t34{}, t5{};
    const Frame fr(72);   // 72 bytes of locals
    t1 = *G<u32>(r0 + 0x38);
    r4 = r0;
    r6 = 0x540898;
    r5 = 0;
    r1 = t1;
    if (t1 != 0) {
        t3 = (u32)sub_2FF170(*G<u32>(r6), r1, r2, r3, f0, f1, 0, 0, f2, f3);
        t4 = xr.r1;
        t5 = xr.s1;
        *G<u32>(r4 + 0x38) = r5;
        r0 = t3;
        r1 = t4;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f1 = t5;
    }
    *G<u32>(fr + 0) = 2;
    *G<u32>(fr + 4) = r5;
    *G<u32>(fr + 8) = r5;
    t7 = (u32)sub_304730(*G<u32>(r6), 0, 0x74db5400, 0, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(r4 + 0x38) = t7;
    t9 = *G<u32>(*G<u32>(r4 + 0x34) + 0x10);
    *G<float>(fr + 0x18) = 0.0f;
    *G<float>(fr + 0x1c) = 50.0f;
    *G<float>(fr + 0x20) = 0.0f;
    t10 = (u32)sub_31B9F4(t9 + 0x14, fr + 0x18, fr + 0x24);
    t12 = (u32)sub_31C77C(*G<u32>(0x540ce8), 0);
    t14 = *G<float>(t12 + 0x28);
    t15 = *G<float>(t12 + 0x1c);
    *G<float>(fr + 0xc) = t14 - t15;
    t16 = *G<float>(t12 + 0x2c);
    t17 = *G<float>(t12 + 0x20);
    *G<float>(fr + 0x10) = t16 - t17;
    t18 = *G<float>(t12 + 0x30);
    t19 = *G<float>(t12 + 0x24);
    *G<float>(fr + 0x14) = t18 - t19;
    r0 = 0x3727c5ac;
    r3 = 0;
    r2 = f2u((t14 - t15));
    r1 = fr + 0xc;
    r14 = 0;
    f0 = t14 - t15;
    f1 = t16 - t17;
    f2 = t18 - t19;
    f3 = t19;
    f16 = 0.0f;
    f17 = 1.0f;
    if ((s32)f2u((t14 - t15)) < (s32)0x3727c5ac) {
        r3 = f2u(f0);
        r2 = r0 | (r0 << 0x1a);
        if (f2u(f0) < (r0 | (r0 << 0x1a))) {
            r3 = f2u(f1);
            if ((s32)f2u(f1) < (s32)r0) {
                r3 = f2u(f1);
                if (f2u(f1) < r2) {
                    r3 = f2u(f2);
                    if ((s32)f2u(f2) < (s32)r0) {
                        r0 = f2u(f2);
                        if (f2u(f2) < r2) goto L_1673a4;
                    }
                }
            }
        }
    }
    t20 = subf_31548C(r1);
    t21 = *G<float>(fr + 0xc);
    *G<float>(fr + 0xc) = t21 * (f17 / ((t20 <= f16) ? f16 : sqrtf(t20)));
    *G<float>(fr + 0x10) = *G<float>(fr + 0x10) * (f17 / ((t20 <= f16) ? f16 : sqrtf(t20)));
    t23 = *G<float>(fr + 0x14);
    *G<float>(fr + 0x14) = t23 * (f17 / ((t20 <= f16) ? f16 : sqrtf(t20)));
    r0 = 0;
    r14 = 0;
    f0 = t23 * (f17 / ((t20 <= f16) ? f16 : sqrtf(t20)));
    f1 = t23;
    f2 = t21;
L_1673a4:
    *G<float>(fr + 0x18) = *G<float>(fr + 0xc) * 10.0f;
    *G<float>(fr + 0x1c) = *G<float>(fr + 0x10) * 10.0f;
    *G<float>(fr + 0x20) = *G<float>(fr + 0x14) * 10.0f;
    t27 = (u32)sub_3154A4(fr + 0x24, fr + 0x18, fr + 0x24);
    t29 = (u32)sub_307DD8(*G<u32>(r4 + 0x38), fr + 0x24);
    t32 = (u32)sub_318A78(*G<u32>(r4 + 0x38), 0, 0, 0, f17, f16, 0, 0, 0.0f, f3);
    t34 = xr.s1;
    t36 = (u32)sub_132A44(*G<u32>(0x540d80), 0x47, 0, 0, f17, t34, 0, 0, 0.0f, 0.0f);
    return t36;
}

// 0x167448: machine-generated draft
// not decompiled yet: sub_1F9470, sub_2C29AC, sub_2C2E84, sub_2FE658, sub_2FE6FC, sub_2FE854, sub_2FEF48, sub_2FEFC4, sub_2FF170, sub_300DA8, sub_307DD8, sub_30A05C, sub_3150D4, sub_321408
GFUNC(0x167448, u32, sub_167448, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t10{}, t12{}, t14{}, t16{}, t17{}, t20{}, t21{}, t22{}, t23{}, t26{}, t28{}, t29{}, t3{}, t32{}, t34{}, t37{}, t39{}, t4{}, t42{}, t6{}, t7{};
    float t5{}, t8{};
    const Frame fr(56);   // 56 bytes of locals
    t1 = *G<u32>(r0 + 0x34);
    r4 = r0;
    r8 = 0;
    r1 = t1;
    if (t1 != 0) {
        t3 = (u32)sub_2FF170(*G<u32>(0x540898), r1, r2, r3, f0, f1, 0, 0, f2, f3);
        t4 = xr.r1;
        t5 = xr.s1;
        *G<u32>(r4 + 0x34) = r8;
        r0 = t3;
        r1 = t4;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f1 = t5;
    }
    t6 = *G<u32>(0x4e4ccc);
    r0 = t6;
    if ((t6 & 1) == 0) {
        t7 = (u32)sub_321408(0x4e4ccc, r1, r2, r3);
        t8 = xr.s0;
        r0 = t7;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t8;
        if (t7 != 0) {
            *G<float>(0x5b2014) = 5000.0f;
            *G<float>(0x5b2018) = 5000.0f;
            *G<float>(0x5b201c) = 4850.0f;
            r0 = 0x4e4ccc;
            f0 = 5000.0f;
            f1 = 4850.0f;
        }
    }
    t10 = *G<u32>((r4 + ((u32)*G<u8>(r4 + 0x45) << 2)) + 4);
    *G<u8>(r4 + 0x4a) = r8;
    t12 = (u32)sub_2FEFC4(0, t10 + 0x948, 0, 0, f0, f1, 0, 0, f2, f3);
    r0 = t12;
    r7 = 0x530640;
    r2 = 0;
    r1 = 0;
    r5 = t10 + 0x124;
    r3 = 0;
    r14 = 0;
    r6 = t12;
    if ((s32)t12 >= (s32)0) {
        t14 = (u32)sub_2C2E84(0, 4, 0);
        t16 = (u32)sub_30A05C(*G<u32>(r7) + 0xba8, r6, 0, 0, f0, f1, 0, 0, f2, f3);
        t17 = (u32)sub_2FEF48(t16, 1);
        *G<u8>(r4 + 0x4a) = t17;
        t20 = (u32)sub_2C29AC(*G<u32>(r7) + 0xba8);
        r0 = t20;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    t21 = (u32)sub_1F9470(r5);
    *G<u32>(fr + 0) = 2;
    *G<u32>(fr + 4) = r8;
    t22 = (u32)sub_2FE854(r5 + 0x824, 0x21f, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    *G<u32>(r4 + 0x34) = t22;
    t23 = (u32)sub_307DD8(t22, 0x5b2014);
    t26 = (u32)sub_300DA8(*G<u32>(r4 + 0x34), 0, 0, 0, 0.0f);
    *G<float>(fr + 8) = 0.0f;
    *G<float>(fr + 0xc) = 3.1415927410125732f;
    *G<float>(fr + 0x10) = 0.0f;
    t28 = (u32)sub_3150D4(*G<u32>(r4 + 0x34), fr + 8, 0, 0);
    t29 = *G<u32>(r4 + 0x34);
    t32 = vcallx(t29, 3, 0, *G<u32>(*G<u32>(t29) + 0xc), 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16));
    *G<float>(fr + 8) = 0.800000011920929f;
    *G<float>(fr + 0xc) = 0.800000011920929f;
    *G<float>(fr + 0x10) = 0.800000011920929f;
    t34 = (u32)sub_2FE6FC(*G<u32>(r4 + 0x34), fr + 8);
    *G<float>(fr + 8) = -0.39269909262657166f;
    *G<float>(fr + 0xc) = 0.0f;
    *G<float>(fr + 0x10) = 0.0f;
    t37 = (u32)sub_3150D4(*G<u32>(*G<u32>(r4 + 0x34) + 0xcc), fr + 8, 0, 0);
    t39 = *G<u32>(*G<u32>(r4 + 0x34) + 0xcc);
    t42 = (u32)sub_2FE658(t39, 0, 0, 0, *G<float>(*G<u32>(t39 + 0x10) + 0x20) * 1.399999976158142f);
    return t42;
}

// 0x167648: machine-generated draft
// not decompiled yet: sub_132A44, sub_16724C, sub_167448, sub_1685AC, sub_168784, sub_168A28, sub_1A5A18, sub_1C632C, sub_1CCD40, sub_1CCFC4, sub_219104, sub_219130, sub_2C29AC, sub_2C2DD0, sub_2C2E84, sub_2FD250, sub_2FD268, sub_2FD27C, sub_2FD2E8, sub_2FD2FC, sub_2FD338, sub_2FD394, sub_2FD500, sub_2FDD90, sub_2FDDF0, sub_2FDE20, sub_2FDF24, sub_2FDFAC, sub_2FE15C, sub_2FE1C8, sub_2FE2C4, sub_2FE2E8, sub_2FE420, sub_2FE4A8, sub_2FE4DC, sub_2FE548, sub_2FE564, sub_2FE5A8, sub_2FE604, sub_2FE628, sub_2FE658, sub_2FEFC4, sub_2FF170, sub_300C74, sub_303084, sub_303094, sub_303DFC, sub_303E90, sub_303FB4, sub_304050, sub_30454C, sub_304688, sub_305444, sub_305994, sub_307DD8, sub_309A20, sub_3150D4, sub_3154A4, sub_31B9F4, sub_31C77C, sub_320C24, sub_320DD4, sub_321408, sub_3216C0, sub_3216CC, sub_3CB564, sub_3D3EB0
GFUNC(0x167648, u32, sub_167648, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f16{}, f17{}, f18{}, f19{}, f20{}, f21{};
    u32 t1{}, t10{}, t100{}, t102{}, t104{}, t107{}, t11{}, t110{}, t111{}, t114{}, t115{}, t117{}, t119{}, t122{}, t123{}, t126{}, t127{}, t128{}, t129{}, t13{}, t130{}, t132{}, t134{}, t135{}, t137{}, t139{}, t14{}, t142{}, t146{}, t15{}, t150{}, t152{}, t154{}, t155{}, t158{}, t160{}, t162{}, t163{}, t166{}, t168{}, t170{}, t172{}, t174{}, t175{}, t178{}, t179{}, t180{}, t182{}, t183{}, t186{}, t188{}, t189{}, t19{}, t192{}, t194{}, t196{}, t198{}, t199{}, t2{}, t200{}, t203{}, t204{}, t208{}, t210{}, t212{}, t214{}, t217{}, t218{}, t219{}, t222{}, t223{}, t225{}, t227{}, t228{}, t229{}, t23{}, t233{}, t235{}, t236{}, t237{}, t239{}, t241{}, t242{}, t243{}, t246{}, t248{}, t25{}, t250{}, t251{}, t253{}, t255{}, t256{}, t257{}, t259{}, t26{}, t261{}, t263{}, t264{}, t267{}, t269{}, t271{}, t272{}, t273{}, t274{}, t276{}, t279{}, t28{}, t280{}, t282{}, t286{}, t288{}, t292{}, t293{}, t295{}, t296{}, t298{}, t30{}, t300{}, t302{}, t305{}, t306{}, t308{}, t309{}, t31{}, t310{}, t312{}, t313{}, t314{}, t315{}, t316{}, t317{}, t318{}, t319{}, t320{}, t322{}, t323{}, t325{}, t326{}, t327{}, t328{}, t329{}, t330{}, t34{}, t37{}, t38{}, t39{}, t4{}, t41{}, t42{}, t43{}, t44{}, t46{}, t49{}, t5{}, t51{}, t53{}, t56{}, t61{}, t62{}, t65{}, t66{}, t7{}, t8{}, t82{}, t84{}, t88{}, t91{}, t98{}, t99{};
    float t12{}, t136{}, t144{}, t145{}, t156{}, t164{}, t176{}, t184{}, t206{}, t207{}, t265{}, t284{}, t290{}, t3{}, t32{}, t6{}, t64{}, t67{}, t68{}, t69{}, t70{}, t71{}, t73{}, t74{}, t75{}, t76{}, t77{}, t78{}, t83{}, t89{}, t9{}, t90{}, t92{};
    bool cnd_167800{}, cnd_16788c{}, cnd_167cd0{}, cnd_167d70{}, cnd_167dc8{}, cnd_167e3c{}, cnd_168210{}, cnd_1682dc{}, cnd_16830c{}, cnd_168378{}, cnd_168548{};
    const Frame fr(240);   // 240 bytes of locals
    t1 = *G<u32>(0x4e4cc8);
    r4 = r0;
    r7 = 0;
    r5 = 0x4e4cb8;
    f21 = 5000.0f;
    r0 = t1;
    if ((t1 & 1) == 0) {
        t2 = (u32)sub_321408(r5 + 0x10, r1, r2, r3);
        t3 = xr.s0;
        r0 = t2;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t3;
        if (t2 != 0) {
            *G<float>(0x5b1fe4) = f21;
            *G<float>(0x5b1fe8) = f21;
            *G<float>(0x5b1fec) = 4870.0f;
            r0 = r5 + 0x10;
            f0 = 4870.0f;
        }
    }
    t4 = *G<u32>(r5 + 0xc);
    r0 = t4;
    f16 = 5100.0f;
    if ((t4 & 1) == 0) {
        t5 = (u32)sub_321408(0x4e4cc4, r1, r2, r3);
        t6 = xr.s0;
        r0 = t5;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t6;
        if (t5 != 0) {
            *G<float>(0x5b1ff0) = f21;
            *G<float>(0x5b1ff4) = f16;
            *G<float>(0x5b1ff8) = 4600.0f;
            r0 = 0x4e4cc4;
            f0 = 4600.0f;
        }
    }
    t7 = *G<u32>(r5 + 8);
    r0 = t7;
    if ((t7 & 1) == 0) {
        t8 = (u32)sub_321408(0x4e4cc0, r1, r2, r3);
        t9 = xr.s0;
        r0 = t8;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t9;
        if (t8 != 0) {
            *G<float>(0x5b1ffc) = f21;
            *G<float>(0x5b2000) = f21;
            *G<float>(0x5b2004) = f16;
            r0 = 0x4e4cc0;
        }
    }
    t10 = *G<u32>(r5 + 4);
    r0 = t10;
    f20 = 0.0f;
    f18 = 1.0f;
    if ((t10 & 1) == 0) {
        t11 = (u32)sub_321408(0x4e4cbc, r1, r2, r3);
        t12 = xr.s0;
        r0 = t11;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t12;
        if (t11 != 0) {
            *G<float>(0x5b2008) = f20;
            *G<float>(0x5b200c) = f18;
            *G<float>(0x5b2010) = f20;
            r0 = 0x4e4cbc;
        }
    }
    t13 = *G<u8>(r4 + 0x46);
    r0 = t13;
    r8 = 0x54090c;
    r9 = 0xe01;
    r10 = 0x5408e8;
    r11 = 0x5408d4;
    f17 = 0.699999988079071f;
    f19 = 0.20000000298023224f;
    r6 = 0;
    if (t13 != 1) {
        if (r0 != 2) goto L_16858c;
    } else {
        *G<u8>(r4 + 0x47) = r6;
        *G<u8>(r4 + 0x48) = r6;
        *G<u8>(r4 + 0x49) = r6;
        t14 = (u32)sub_30454C(0x11);
        t15 = (u32)sub_167448(r4, 0, 0, r3, 0.0f, f1, 0, 0, f2, f3);
        t19 = vcall(*G<u32>(r4 + 0x2c), 3, 0);
        t23 = vcall(*G<u32>(r4 + 0x30), 3, 0);
        t25 = (u32)sub_2FE628(*G<u32>(r4 + 0x2c), 0, 0, 0, f20);
        t26 = xr.r1;
        r5 = r6;
        r0 = t25;
        r1 = t26;
        r2 = 0;
        r14 = 0;
        r3 = 0;
        f16 = 0.800000011920929f;
    L_1677e4:
        r0 = (u32)(s32)(s8)r6;
        if ((u32)(s32)(s8)r6 != 0) {
            t28 = *G<u32>(*G<u32>(r8) + 4);
            r0 = t28;
            if ((t28 & r9) != 0) goto L_167820;
        }
        t30 = (u32)sub_320DD4(*G<u32>(r10));
        t31 = *G<u32>(r11);
        t32 = *G<float>(t31);
        cnd_167800 = (f16 - t32) > f20;
        r0 = t31;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t32;
        f16 = f16 - t32;
        if (cnd_167800) goto L_1677e4;
    L_167820:
        t34 = (u32)sub_2FE604(*G<u32>(r4) + 0x11e0, 0);
        t37 = *G<u32>(*G<u32>(*G<u32>(r4) + 0xfe8) + 0x374);
        t38 = *G<u8>(t37 + 0x104);
        if (t38 != 0) { *G<u8>(t37 + 0x104) = r5; }
        if (t38 != 0) { t39 = (u32)sub_3D3EB0(t37); }
        t41 = (u32)sub_1C632C(*G<u32>(r4), 0);
        t42 = (u32)sub_320C24(0xc, 0, 0, 0);
        t43 = xr.r1;
        if (t42 != 0) { *G<u32>(t42) = r5; }
        if (t42 != 0) { *G<u32>(t42 + 4) = r5; }
        *G<u32>(r4 + 0x3c) = t42;
        t44 = *G<u32>(r4);
        *G<u8>(t44 + 0x1a0) = 1;
        r0 = t44;
        r1 = t43;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r8 = 1;
        f16 = -0.39269909262657166f;
        r5 = 0;
    L_16788c:
        t46 = (u32)sub_307DD8(*G<u32>((r4 + (r5 << 2)) + 0x2c), 0x5b1fe4);
        *G<float>(fr + 4) = f16;
        *G<float>(fr + 8) = f20;
        *G<float>(fr + 0xc) = f20;
        t49 = (u32)sub_3150D4(*G<u32>((r4 + (r5 << 2)) + 0x2c), fr + 4, 0, 0);
        t51 = (u32)sub_2FE658(*G<u32>((r4 + (r5 << 2)) + 0x2c), 0, 0, 0, f17);
        cnd_16788c = (s32)(r5 + 1) < (s32)2;
        r6 = r4 + (r5 << 2);
        r1 = 0;
        r0 = t51;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = f17;
        r5 = r5 + 1;
        if (cnd_16788c) goto L_16788c;
        t53 = (u32)sub_31C77C(*G<u32>(0x540ce8), 0);
        t56 = *G<u32>(*G<u32>(r4 + 0x34) + 0x10);
        *G<u32>(fr + 0x2c) = *G<u32>(t56 + 0x14);
        *G<u32>(fr + 0x30) = *G<u32>(t56 + 0x18);
        *G<u32>(fr + 0x34) = *G<u32>(t56 + 0x1c);
        t61 = *G<u8>(*G<u32>(r4 + 0x34) + 0x82);
        *G<float>(fr + 0) = f18;
        *G<float>(fr + 0x58) = f18;
        t62 = (u32)sub_2FE5A8(t61, fr + 0, fr + 0x58);
        *G<float>(fr + 0x10) = 1.600000023841858f;
        t64 = *G<float>((!(1.600000023841858f > *G<float>(fr + 0)) ? (fr + 0) : (fr + 0x10)));
        *G<float>(fr + 0) = t64;
        *G<float>(fr + 0x40) = f20;
        *G<float>(fr + 0x48) = f20;
        *G<float>(fr + 0x44) = 30.0f * t64;
        t65 = (u32)sub_31B9F4(fr + 0x2c, fr + 0x40, fr + 0x2c);
        t66 = (u32)sub_3154A4(fr + 0x2c, 0x5b1ff0, fr + 0x20);
        t67 = *G<float>(fr + 0x20);
        t68 = *G<float>(fr + 0x24);
        t69 = *G<float>(fr + 0x28);
        r0 = f2u(t67);
        r1 = fr + 0x20;
        r2 = 0x3727c5ac;
        r14 = 0;
        r5 = t53;
        f0 = t67;
        f1 = t68;
        f2 = t69;
        f3 = ((t67 * t67) + t68 * t68) + t69 * t69;
        f16 = sqrtf((((t67 * t67) + t68 * t68) + t69 * t69));
        if ((s32)f2u(t67) < (s32)0x3727c5ac) {
            r12 = f2u(f0);
            r3 = r2 | (r2 << 0x1a);
            if (f2u(f0) < (r2 | (r2 << 0x1a))) {
                r0 = f2u(f1);
                if ((s32)f2u(f1) < (s32)r2) {
                    r0 = f2u(f1);
                    if (f2u(f1) < r3) {
                        r0 = f2u(f2);
                        if ((s32)f2u(f2) < (s32)r2) {
                            r0 = f2u(f2);
                            if (f2u(f2) < r3) goto L_167a20;
                        }
                    }
                }
            }
        }
        t70 = subf_31548C(r1);
        t71 = *G<float>(fr + 0x20);
        *G<float>(fr + 0x20) = t71 * (f18 / ((t70 <= f20) ? f20 : sqrtf(t70)));
        *G<float>(fr + 0x24) = *G<float>(fr + 0x24) * (f18 / ((t70 <= f20) ? f20 : sqrtf(t70)));
        t73 = *G<float>(fr + 0x28);
        *G<float>(fr + 0x28) = t73 * (f18 / ((t70 <= f20) ? f20 : sqrtf(t70)));
        r0 = 0;
        r14 = 0;
        f0 = t73 * (f18 / ((t70 <= f20) ? f20 : sqrtf(t70)));
        f1 = t73;
        f2 = t71;
    L_167a20:
        t74 = *G<float>(fr + 0x34);
        t75 = *G<float>(0x5b1ff8);
        r6 = 0x5b1ff0;
        f0 = t74;
        f1 = t74 - t75;
        goto L_167a9c;
    L_167a9c:
        *G<float>(fr + 0x10) = f1;
        t76 = *G<float>(r6 + 8);
        t77 = *G<float>(0x5b2004);
        *G<float>(fr + 0x10) = t76 - t77;
        t78 = (f16 * (!((t76 - t77) > f20) ? -(t76 - t77) : (t76 - t77))) / (!(f1 > f20) ? -f1 : f1);
        *G<float>(fr + 0x4c) = *G<float>(fr + 0x20) * t78;
        *G<float>(fr + 0x50) = *G<float>(fr + 0x24) * t78;
        *G<float>(fr + 0x54) = *G<float>(fr + 0x28) * t78;
        t82 = (u32)sub_31B9F4(0x5b1ff0, fr + 0x4c, fr + 0x14);
        *G<float>(fr + 0x10) = f21;
        t83 = *G<float>(fr + 0x18);
        t84 = *G<u32>(fr + 0x14);
        *G<u32>(fr + 0x18) = *G<u32>((!(f21 > t83) ? (fr + 0x18) : (fr + 0x10)));
        *G<u32>(r5 + 0x28) = t84;
        *G<u32>(r5 + 0x2c) = *G<u32>(fr + 0x18);
        *G<u32>(r5 + 0x30) = *G<u32>(fr + 0x1c);
        t88 = *G<u16>(r5);
        *G<u16>(r5) = t88 | 3;
        t89 = *G<float>(fr + 0x18);
        t90 = *G<float>(r6 + 4);
        t91 = *G<u32>(r6);
        t92 = *G<float>(r6 + 8);
        *G<u32>(r5 + 0x1c) = t91;
        *G<float>(r5 + 0x20) = t90 + (t89 - f21);
        *G<float>(r5 + 0x24) = t92;
        *G<u16>(r5) = (u32)(u16)(t88 | 3) | 3;
        *G<u32>(r5 + 0x34) = *G<u32>(0x5b2008);
        *G<u32>(r5 + 0x38) = *G<u32>(0x5b200c);
        *G<u32>(r5 + 0x3c) = *G<u32>(0x5b2010);
        *G<u16>(r5) = *G<u16>(r5) | 2;
        t98 = (u32)sub_2FE564(*G<u32>(0x540a10), 0x37);
        t99 = *G<u32>(t98 + 0x14);
        r0 = t98;
        r2 = 0;
        r1 = t99;
        f0 = t90 + (t89 - f21);
        f2 = t92;
        f1 = t90;
        r14 = 0;
        r3 = 0;
        if (t99 == 0) {
            t100 = *G<u32>(r0 + 0xc);
            *G<u32>(r0 + 0xc) = t100 & 0xfffffffe;
            r1 = t100 & 0xfffffffe;
        }
        t102 = (u32)sub_2FE628(*G<u32>(r4 + 0x2c), 0, 0, 0, f20);
        t104 = *G<u32>(r4 + 0x2c);
        t107 = vcallx(t104, 3, 1, *G<u32>(*G<u32>(t104) + 0xc), 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16));
        t110 = (u32)sub_2FE548(*G<u32>(*G<u32>(r4 + 0x2c) + 0x30), 0, 0, 0, f20, f18, 0, 0, f19, f20);
        t111 = xr.r1;
        r0 = t110;
        r1 = t111;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    L_167c18:
        t114 = (u32)sub_2FE4DC(*G<u32>(*G<u32>(r4 + 0x2c) + 0x30));
        t115 = xr.r1;
        r0 = t114;
        r1 = t115;
        r2 = 0;
        r14 = 0;
        if (t114 != 0) {
            t117 = (u32)sub_320DD4(*G<u32>(r10));
            r0 = t117;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            goto L_167c18;
        }
        *G<u8>(*G<u32>(0x5408f0) + 0x34) = r8;
        t119 = *G<u32>(r4 + 0x2c);
        t122 = vcallx(t119, 3, 0, *G<u32>(*G<u32>(t119) + 0xc), r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16));
        t123 = *G<u32>(r4 + 0x30);
        t126 = vcallx(t123, 3, 1, *G<u32>(*G<u32>(t123) + 0xc), 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16));
        t127 = *G<u8>(r4 + 0x44);
        if (t127 == 1) { t128 = *G<u8>(r4 + 0x46); }
        t129 = ((t127 == 1) ? (((t127 == 1) ? t128 : t127) + 1) : ((t127 == 1) ? t128 : t127));
        *G<u8>(r4 + 0x46) = ((t127 != 1) ? 0xc8 : t129);
        r0 = ((t127 != 1) ? 0xc8 : t129);
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_16858c;
    }
    t130 = (u32)sub_16724C(r4, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    r5 = 1;
    r7 = 0;
    r0 = t130;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f21 = 0.5f;
    f16 = 0.5f;
L_167cac:
    r0 = (u32)(s32)(s8)r5;
    if ((u32)(s32)(s8)r5 != 0) {
        t132 = *G<u32>(*G<u32>(0x54090c) + 4);
        r0 = 0xe01;
        r1 = t132;
        if ((0xe01 & t132) != 0) goto L_167e7c;
    }
    t134 = (u32)sub_320DD4(*G<u32>(r10));
    t135 = *G<u32>(0x5408d4);
    t136 = *G<float>(t135);
    cnd_167cd0 = (f16 - t136) > f20;
    r0 = t135;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t136;
    r8 = 0x5408d4;
    f16 = f16 - t136;
    if (cnd_167cd0) goto L_167cac;
    t137 = (u32)sub_303FB4(0x26, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
    t139 = *G<u32>(r4 + 0x34);
    t142 = vcallx(t139, 3, 1, *G<u32>(*G<u32>(t139) + 0xc), 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16));
    t145 = xr.s3;
    t144 = xr.s2;
    t146 = (u32)sub_305444(*G<u32>(r4 + 0x34), 9, 2, 0, 1.5f, f20, 0, 0, t144, t145);
    t150 = (u32)sub_300C74(*G<u32>(r4 + 0x34), 0, 0, 0, f18, f21, 0, 0, f20);
    r0 = t150;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r9 = 0x54090c;
    r11 = 0xe01;
    f16 = 0.4000000059604645f;
L_167d54:
    r0 = (u32)(s32)(s8)r5;
    if ((u32)(s32)(s8)r5 != 0) {
        t152 = *G<u32>(*G<u32>(r9) + 4);
        r0 = t152;
        if ((t152 & r11) != 0) goto L_167e7c;
    }
    t154 = (u32)sub_320DD4(*G<u32>(r10));
    t155 = *G<u32>(r8);
    t156 = *G<float>(t155);
    cnd_167d70 = (f16 - t156) > f20;
    r0 = t155;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t156;
    f16 = f16 - t156;
    if (cnd_167d70) goto L_167d54;
    t158 = (u32)sub_2FE4A8(*G<u32>(r4 + 0x34), 5, 0, 0, f18, f20, 0, 0, f2, f3);
    r0 = t158;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    f16 = 1.2000000476837158f;
L_167dac:
    r0 = (u32)(s32)(s8)r5;
    if ((u32)(s32)(s8)r5 != 0) {
        t160 = *G<u32>(*G<u32>(r9) + 4);
        r0 = t160;
        if ((t160 & r11) != 0) goto L_167e7c;
    }
    t162 = (u32)sub_320DD4(*G<u32>(r10));
    t163 = *G<u32>(r8);
    t164 = *G<float>(t163);
    cnd_167dc8 = (f16 - t164) > f20;
    r0 = t163;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t164;
    f16 = f16 - t164;
    if (cnd_167dc8) goto L_167dac;
    t166 = (u32)sub_2FE4A8(*G<u32>(r4 + 0x34), 0x19, 1, 0, f18, f20, 0, 0, f2, f3);
    t168 = (u32)sub_2FE420(*G<u32>(r4 + 0x34), 4, 0, 0, f20);
    t170 = (u32)sub_320DD4(*G<u32>(r10));
    r0 = t170;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    f16 = f18;
L_167e20:
    r0 = (u32)(s32)(s8)r5;
    if ((u32)(s32)(s8)r5 != 0) {
        t172 = *G<u32>(*G<u32>(r9) + 4);
        r0 = t172;
        if ((t172 & r11) != 0) goto L_167e7c;
    }
    t174 = (u32)sub_320DD4(*G<u32>(r10));
    t175 = *G<u32>(r8);
    t176 = *G<float>(t175);
    cnd_167e3c = (f16 - t176) > f20;
    r0 = t175;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t176;
    f16 = f16 - t176;
    if (cnd_167e3c) goto L_167e20;
    t178 = (u32)sub_2FE420(*G<u32>(r4 + 0x34), 6, 0, 0, f20);
    t179 = (u32)sub_168784(r4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    r0 = t179;
    r7 = 1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_167e7c:
    t180 = *G<u32>(r4 + 0x38);
    r1 = t180;
    if (t180 != 0) {
        t182 = (u32)sub_2FF170(*G<u32>(0x540898), r1, r2, r3, f0, f1, 0, 0, f2, f3);
        t183 = xr.r1;
        t184 = xr.s1;
        *G<u32>(r4 + 0x38) = r6;
        r0 = t182;
        r1 = t183;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f1 = t184;
    }
    if (r7 == 0) {
        t186 = (u32)sub_2FE4A8(*G<u32>(r4 + 0x34), 1, 0, 0, f18, f20, 0, 0, f2, f3);
        t188 = (u32)sub_2FE420(*G<u32>(r4 + 0x34), 6, 0, 0, f20);
        r0 = t188;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    t189 = *G<u32>(r4 + 0x34);
    t192 = vcallx(t189, 3, 1, *G<u32>(*G<u32>(t189) + 0xc), r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16));
    t194 = (u32)sub_300C74(*G<u32>(r4 + 0x34), 0, 0, 0, f18, 0.10000000149011612f, 0, 0, f20);
    t196 = (u32)sub_2C2E84(0, 7, 0);
    *G<u32>(fr + 0) = r6;
    *G<u32>(fr + 4) = r6;
    t198 = (u32)sub_304688(*G<u32>(0x540a10), 0x10, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t199 = xr.r1;
    *G<u32>(fr + 0xa8) = 0;
    r0 = 0;
    r1 = t199;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f16 = f20;
    r11 = 0x530640;
    r8 = 0x540a10;
L_167f44:
    t200 = (u32)sub_303DFC(5, 0x12b, 0, 0, 0.0f, f1);
    t203 = vcallx(t200, 7, 0, 0, *G<u32>(*G<u32>(t200) + 0x1c), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16));
    t207 = xr.s1;
    t206 = xr.s0;
    t204 = *G<u8>(t200 + 0x365);
    t208 = (u32)sub_304050(*G<u32>(r8), t200, 1, 0, t206, t207);
    t210 = (u32)sub_303E90(*G<u32>(r8), 5);
    r1 = 0;
    r0 = t210;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = t200;
    r9 = t203;
    r7 = t204;
    if (t204 == 3) goto L_16806c;
L_167f9c:
    t212 = (u32)sub_303094(*G<u32>(r8), 0x10);
    t214 = (u32)sub_303084(0, t212, 0, r3, f0, f1, 0, 0, f2, f3);
    t217 = (u32)sub_2C2DD0(*G<u32>(r11) + 0xba8);
    t218 = *G<u32>(r4 + 0x3c);
    t219 = *G<u32>(r4 + 0x34);
    r0 = *G<u32>(0x4ec440);
    r1 = 0;
    r2 = 0;
    r14 = 0;
    r3 = 0;
    r6 = t218;
    r8 = t219;
    if (r9 == 0) goto L_16817c;
    t222 = *G<u32>(*G<u32>(r0 + 0xa68));
    if (t222 > 0xf) { *G<u32>(r0 + 0xa70) = 0xf; }
    if (t222 > 0xf) { *G<u8>(r0 + 0xa78) = r5; }
    t223 = (u32)sub_309A20(r0 + 0xa64, ((t222 <= 0xf) ? 0xffffffff : 0xf));
    *G<u32>(r0 + 0xa74) = t223;
    *G<u32>(r6 + 4) = t223;
    *G<u32>(r6) = r8;
    t225 = *G<u16>(t223 + 0xc);
    t227 = (u32)sub_2FE4A8(r8, t225, 0, 0, *G<float>(t223 + 8), f16, 0, 0, f2, f3);
    t228 = *G<u32>(r6 + 4);
    t229 = *G<u8>(t228 + 0xe);
    r7 = r0 + 0xa64;
    r1 = t229;
    r2 = 0;
    r14 = 0;
    r3 = 0;
    r0 = t228;
    if (t229 == 6) goto L_168168;
    goto L_1681dc;
L_16806c:
    *G<u32>(fr + 0x80) = 0;
    *G<u32>(fr + 0x84) = 0;
    *G<u32>(fr + 0x88) = 0;
    *G<u32>(fr + 0x8c) = 0;
    *G<u32>(fr + 0x90) = 0;
    *G<u32>(fr + 0x94) = 0;
    *G<u32>(fr + 0x98) = 0;
    *G<u32>(fr + 0x9c) = 0;
    *G<u32>(fr + 0xa0) = 0;
    t233 = (u32)sub_2FEFC4(0, *G<u32>((r4 + ((u32)*G<u8>(r4 + 0x45) << 2)) + 4) + 0x948, 0, 0, f0, f1, 0, 0, f2, f3);
    r0 = t233;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    r6 = t233;
    if ((s32)t233 >= (s32)0) {
        t235 = (u32)sub_2C2E84(0, 4, 0);
        t236 = (u32)sub_2FE2E8((u32)(u16)r6);
        t237 = (u32)sub_2FE2C4(t236, fr + 0x80, 0, 0);
        t239 = (u32)sub_2C29AC(*G<u32>(r11) + 0xba8);
        r0 = t239;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    t241 = (u32)sub_219104(*G<u32>(0x5408f0));
    t242 = (u32)sub_2FE1C8(fr + 0x80, 0x5b2420, 0, 0);
    r6 = 0x5408f0;
    r0 = t242;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t242 != 0) {
        *G<u32>(fr + 0xa8) = 1;
        t243 = (u32)sub_3216CC(0x5b2420, fr + 0x80, 0x20, r3);
        t246 = (u32)sub_219130(*G<u32>(r6));
        r0 = t246;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        goto L_167f9c;
    }
    t248 = (u32)sub_219130(*G<u32>(r6));
    r0 = t248;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_167f44;
L_168168:
    *G<float>(r6 + 8) = f16;
    r6 = 0x54090c;
    r8 = 0xe01;
    r7 = 0x5408d4;
    goto L_1681f4;
L_16817c:
    t250 = *G<u32>(*G<u32>(r0 + 0xa68));
    if (t250 > 6) { *G<u32>(r0 + 0xa70) = 6; }
    if (t250 > 6) { *G<u8>(r0 + 0xa78) = r5; }
    t251 = (u32)sub_309A20(r0 + 0xa64, ((t250 <= 6) ? 0xffffffff : 6));
    *G<u32>(r0 + 0xa74) = t251;
    *G<u32>(r6 + 4) = t251;
    *G<u32>(r6) = r8;
    t253 = *G<u16>(t251 + 0xc);
    t255 = (u32)sub_2FE4A8(r8, t253, 0, 0, *G<float>(t251 + 8), f16, 0, 0, f2, f3);
    t256 = *G<u32>(r6 + 4);
    t257 = *G<u8>(t256 + 0xe);
    r7 = r0 + 0xa64;
    r1 = t257;
    r2 = 0;
    r14 = 0;
    r3 = 0;
    r0 = t256;
    if (t257 == 6) goto L_168168;
L_1681dc:
    t259 = (u32)sub_2FE420(*G<u32>(r6), r1, 0, 0, f16);
    r0 = t259;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_168168;
L_1681f4:
    r0 = (u32)(s32)(s8)r5;
    if ((u32)(s32)(s8)r5 != 0) {
        t261 = *G<u32>(*G<u32>(r6) + 4);
        r0 = t261;
        if ((t261 & r8) != 0) goto L_168230;
    }
    t263 = (u32)sub_320DD4(*G<u32>(r10));
    t264 = *G<u32>(r7);
    t265 = *G<float>(t264);
    cnd_168210 = (f17 - t265) > f16;
    r0 = t264;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t265;
    f17 = f17 - t265;
    if (cnd_168210) goto L_1681f4;
L_168230:
    if (r9 != 0) {
        t267 = (u32)sub_2FE15C();
        t269 = (u32)sub_3CB564(*G<u32>(r11));
        t271 = (u32)sub_1CCD40(*G<u32>(r4) + 0x11c4, t269, t267 & 0xff);
        r0 = t271;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r6 = t267;
        if (t271 != 0) {
            t272 = (u32)sub_168A28(r4, r0);
            r1 = 0;
            r0 = t272;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        r8 = 0;
        r6 = 0;
        r10 = fr + 0xc;
    L_168290:
        t273 = *G<u32>(r4 + 0x34);
        t274 = *G<u16>((t273 + (r6 << 1)) + 0x86);
        r0 = t273 + (r6 << 1);
        r7 = t274;
        if (t274 != 0) {
            t276 = (u32)sub_2FDFAC(0, r7, 1, 0);
            t279 = (u32)sub_1A5A18(0, r7);
            *G<u16>(r10 + (r8 << 1)) = r7;
            r0 = r10 + (r8 << 1);
            r3 = 0;
            r2 = 0;
            r1 = r8 + 1;
            r14 = 0;
            r8 = (r8 + 1) & 0xff;
        }
        cnd_1682dc = (s32)(r6 + 1) < (s32)5;
        r6 = r6 + 1;
        if (cnd_1682dc) goto L_168290;
        if (r8 != 0) {
            t280 = (u32)sub_2FDF24(1, 0, 0, 0, 0.0f, f1);
            r0 = t280;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r11 = 0x540d80;
            r7 = r8 - 1;
            r6 = 0;
            if ((s32)(r8 - 1) > (s32)0) {
            L_16830c:
                t282 = (u32)sub_132A44(*G<u32>(r11), 0x23, 0, 0, f18, f1, 0, 0, f2, f3);
                t284 = xr.s1;
                t286 = (u32)sub_2FDE20(0x1a8, *G<u16>(r10 + (r6 << 1)), 0, 0, f19, t284, 0, 0, 0.0f, 0.0f);
                cnd_16830c = (s32)r7 > (s32)(r6 + 1);
                r0 = t286;
                r2 = 0;
                r1 = 0;
                r3 = 0;
                r14 = 0;
                r6 = r6 + 1;
                if (cnd_16830c) goto L_16830c;
            }
            t288 = (u32)sub_132A44(*G<u32>(r11), 0x23, 0, 0, f18, f1, 0, 0, f2, f3);
            t290 = xr.s1;
            t292 = (u32)sub_2FDDF0(0x1a8, *G<u16>((r10 + (r8 << 1)) - 2), 0, 0, f19, t290, 0, 0, 0.0f, 0.0f);
            r0 = t292;
            r2 = 0;
            r1 = 0;
            r3 = 0;
            r14 = 0;
        }
        if (r9 != 0) { t293 = *G<u8>(r4 + 0x4a); }
        cnd_168378 = (r9 == 0) || (((r9 != 0) ? t293 : r0) == 0);
        r0 = ((r9 != 0) ? t293 : r0);
        if (!(cnd_168378)) {
            t295 = *G<u32>((r4 + ((u32)*G<u8>(r4 + 0x45) << 2)) + 4);
            *G<u8>(fr + 0x18) = 0;
            *G<u8>(fr + 0x14) = 0;
            *G<u8>(fr + 0x19) = 2;
            *G<u8>(fr + 0x15) = 0;
            *G<u32>(fr + 0x10) = 0xffffffff;
            *G<u8>(fr + 0x16) = 0;
            *G<u8>(fr + 0x1a) = 5;
            *G<u8>(fr + 0x17) = 0;
            *G<u8>(fr + 0x1b) = r5;
            t296 = (u32)sub_2FDD90(fr + 0x10, t295 + 0x948, 0xb);
            t298 = (u32)sub_2FD500(*G<u32>(0x52a818), fr + 0x10, fr + 0);
            if (t298 == 0) { *G<u16>(fr + 2) = 0; }
            t300 = (u32)sub_2FD394(*G<u32>(r4 + 0x34), 0);
            t302 = (u32)sub_305994(*G<u32>(0x4e64a0), t300, 0, 0, 0.0f);
            *G<u8>(*G<u32>(0x4e64a0) + 5) = 0;
            t305 = (u32)sub_2FD338(*G<u16>(fr + 2), 0, 0, 0, f19, 0.0f);
            t306 = *G<u32>(0x4e64a0);
            *G<u8>(t306 + 5) = r5;
            r0 = t306;
            r6 = 0;
            r2 = 0;
            r3 = 0;
            r1 = 0;
            r14 = 0;
            r7 = 0x4e64a0;
        }
    }
    t308 = (u32)sub_300C74(*G<u32>(r4 + 0x34), 0, 0, 0, f16, f19, 0, 0, f16);
    t309 = *G<u8>(r4 + 0x45);
    t310 = *G<u32>(r4);
    t312 = (u32)sub_1CCFC4(t310 + 0x1a4, *G<u32>((r4 + (t309 << 2)) + 4), r9, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    r3 = 0;
    r0 = t312;
    r2 = 0;
    r1 = 0;
    r14 = 0;
    r7 = t312;
    if (r9 != 0) {
        t313 = *G<u8>(r4 + 0x47);
        if (t313 != 0) { t314 = *G<u8>(r4 + 0x48); }
        r0 = ((t313 != 0) ? t314 : t313);
        r6 = (u32)(u16)r7;
        if (!((t313 != 0) && (((t313 != 0) ? t314 : t313) != 0))) {
            *G<u8>(fr + 4) = 0;
            *G<u8>(fr + 5) = 0;
            *G<u32>(fr + 0) = 0xffffffff;
            t315 = (u32)sub_2FD2FC(fr + 0xc);
            t316 = (u32)sub_2FD2E8(t315 + 0x28);
            t317 = (u32)sub_2FD27C(fr + 0, r6, 0, 0, f0, f1, 0, 0, f2, f3);
            t318 = (u32)sub_2FD268(fr + 8);
            t319 = (u32)sub_2FD250(fr + 8);
            t320 = *G<u32>(0x4ec440);
            t322 = *G<u32>(*G<u32>(t320 + 0x18c));
            if (t322 > t319) { *G<u32>(t320 + 0x194) = ((t322 <= t319) ? 0xffffffff : t319); }
            if (t322 > t319) { *G<u8>(t320 + 0x19c) = r5; }
            t323 = (u32)sub_309A20(t320 + 0x188, ((t322 <= t319) ? 0xffffffff : t319));
            *G<u32>(t320 + 0x198) = t323;
            t325 = *G<u8>(r4 + 0x47);
            r0 = ((t325 == 0) ? 0 : t323);
            r2 = t325;
            r1 = t323;
            r14 = 0;
            r3 = 0;
            r6 = t320 + 0x188;
            r8 = t318;
            if (t325 == 0) {
            L_168530:
                t326 = *G<u8>((r1 + r0) + 7);
                r2 = t326;
                if (t326 != 0) {
                    *G<u8>(r4 + 0x47) = r5;
                } else {
                    cnd_168548 = (s32)(r0 + 1) < (s32)8;
                    r0 = r0 + 1;
                    if (cnd_168548) goto L_168530;
                }
            }
            if (r8 != 0) { *G<u8>(r4 + 0x48) = r5; }
        }
        t327 = *G<u32>(fr + 0xa8);
        *G<u8>(r4 + 0x49) = r5;
        r0 = t327;
        if (t327 != 0) {
            t328 = (u32)sub_2FE2E8((u32)(u16)r7);
            t329 = (u32)sub_3216C0(t328, fr + 0x80, 0, 0);
            r0 = t329;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    t330 = (u32)sub_1685AC(r4);
    r0 = t330;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r7 = 1;
L_16858c:
    return r7;
}

// 0x1685ac: machine-generated draft
// not decompiled yet: sub_1C632C, sub_2FE604, sub_2FF170, sub_30454C, sub_320DD4, sub_321AB0
GFUNC(0x1685ac, u32, sub_1685AC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{};
    u32 t1{}, t13{}, t15{}, t16{}, t17{}, t18{}, t19{}, t22{}, t23{}, t25{}, t26{}, t28{}, t30{}, t31{}, t34{}, t5{}, t6{}, t9{};
    float t27{}, t3{}, t32{}, t35{}, t36{}, t37{}, t38{};
    bool cnd_1685d8{};
    t1 = *G<u32>(0x5408f0);
    *G<u8>(t1 + 0x34) = 0;
    r4 = r0;
    r7 = 0;
    r5 = 0x5408d4;
    r6 = 0x5408e8;
    f17 = 0.0f;
    f16 = 0.20000000298023224f;
    r0 = t1;
L_1685d8:
    t3 = *G<float>(*G<u32>(r5));
    t5 = (u32)sub_320DD4(*G<u32>(r6));
    cnd_1685d8 = (f16 - t3) > f17;
    r0 = t5;
    f16 = f16 - t3;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (cnd_1685d8) goto L_1685d8;
    t6 = *G<u32>(r4 + 0x2c);
    t9 = vcall(t6, 3, 0, *G<u32>(*G<u32>(t6) + 0xc), r3);
    t13 = vcall(*G<u32>(r4 + 0x30), 3, 0);
    t15 = (u32)sub_1C632C(*G<u32>(r4), 1);
    t16 = *G<u32>(r4 + 0x3c);
    r0 = t16;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t16 != 0) {
        t17 = (u32)sub_321AB0(r0, 0, 0, r3);
        t18 = xr.r1;
        *G<u32>(r4 + 0x3c) = r7;
        r0 = t17;
        r1 = t18;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t19 = *G<u32>(r4 + 0x2c);
    t22 = vcall(t19, 3, 0, *G<u32>(*G<u32>(t19) + 0xc), r3);
    t38 = xr.s3;
    t37 = xr.s2;
    t36 = xr.s1;
    t35 = xr.s0;
    *G<u8>(r4 + 0x46) = r7;
    *G<u8>(r4 + 0x44) = r7;
    *G<u8>(r4 + 0x45) = r7;
    t23 = *G<u32>(r4 + 0x34);
    r0 = t22;
    r1 = t23;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t35;
    f1 = t36;
    f2 = t37;
    f3 = t38;
    r5 = 0x540898;
    if (t23 != 0) {
        t25 = (u32)sub_2FF170(*G<u32>(r5), r1, r2, r3, f0, f1, 0, 0, f2, f3);
        t26 = xr.r1;
        t27 = xr.s1;
        *G<u32>(r4 + 0x34) = r7;
        r0 = t25;
        r1 = t26;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f1 = t27;
    }
    t28 = *G<u32>(r4 + 0x38);
    r1 = t28;
    if (t28 != 0) {
        t30 = (u32)sub_2FF170(*G<u32>(r5), r1, r2, r3, f0, f1, 0, 0, f2, f3);
        t31 = xr.r1;
        t32 = xr.s1;
        *G<u32>(r4 + 0x38) = r7;
        r0 = t30;
        r1 = t31;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f1 = t32;
    }
    t34 = (u32)sub_2FE604(*G<u32>(r4) + 0x11e0, 1);
    return sub_30454C(0x10);
}

// 0x1686d0: machine-generated draft
// not decompiled yet: sub_304730
GFUNC(0x1686d0, u32, sub_1686D0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t11{}, t14{}, t2{}, t5{};
    float t10{}, t7{}, t8{}, t9{};
    const Frame fr(32);   // 32 bytes of locals
    *G<u32>(r0) = r1;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 0) = 2;
    *G<u32>(fr + 8) = 0;
    t2 = (u32)sub_304730(*G<u32>(0x540898), 0, 0xc7bcac00, 0, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(r0 + 0x2c) = t2;
    t5 = vcallx(t2, 3, 0, *G<u32>(*G<u32>(t2) + 0xc), 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    t10 = xr.s3;
    t9 = xr.s2;
    t8 = xr.s1;
    t7 = xr.s0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 0) = 2;
    *G<u32>(fr + 8) = 0;
    t11 = (u32)sub_304730(*G<u32>(0x540898), 0, 0xd1795000, 0, t7, t8, *G<u32>(fr + 0), *G<u32>(fr + 4), t9, t10, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(r0 + 0x30) = t11;
    t14 = vcallx(t11, 3, 0, *G<u32>(*G<u32>(t11) + 0xc), 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    *G<u32>(r0 + 0x3c) = 0;
    *G<u32>(r0 + 0x34) = 0;
    *G<u32>(r0 + 0x38) = 0;
    *G<u8>(r0 + 0x44) = 0;
    *G<u8>(r0 + 0x45) = 0;
    *G<u8>(r0 + 0x46) = 0;
    *G<u8>(r0 + 0x4a) = 0;
    return t14;
}

// 0x168784: machine-generated draft
// not decompiled yet: sub_2FD338, sub_2FD394, sub_2FD500, sub_2FDD90, sub_2FE420, sub_2FE4A8, sub_2FEFC4, sub_303E90, sub_305994, sub_309A20
GFUNC(0x168784, u32, sub_168784, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f16{};
    u32 t11{}, t12{}, t14{}, t15{}, t16{}, t19{}, t2{}, t20{}, t21{}, t23{}, t25{}, t27{}, t3{}, t30{}, t32{}, t33{}, t35{}, t5{}, t7{}, t8{}, t9{};
    float t17{};
    const Frame fr(56);   // 56 bytes of locals
    t2 = *G<u32>((r0 + ((u32)*G<u8>(r0 + 0x45) << 2)) + 4);
    *G<u8>(fr + 0x10) = 0;
    *G<u8>(fr + 0xc) = 0;
    *G<u8>(fr + 0x11) = 2;
    *G<u8>(fr + 0xd) = 0;
    *G<u32>(fr + 8) = 0xffffffff;
    *G<u8>(fr + 0xe) = 0;
    *G<u8>(fr + 0x12) = 5;
    *G<u8>(fr + 0xf) = 0;
    *G<u8>(fr + 0x13) = 1;
    t3 = (u32)sub_2FDD90(fr + 8, t2 + 0x948, 1);
    t5 = (u32)sub_2FEFC4(0, t2 + 0x948, 0, 0, f0, f1, 0, 0, f2, f3);
    if ((s32)t5 >= (s32)0) { *G<u8>(fr + 0xc) = 5; }
    t7 = (u32)sub_2FD500(*G<u32>(0x52a818), fr + 8, fr + 0);
    if (t7 == 0) { *G<u16>(fr + 2) = ((t7 == 0) ? 0x2722 : t7); }
    t8 = *G<u16>(fr + 0);
    t9 = *G<u32>(0x4ec440);
    r5 = r0;
    r6 = 0;
    r1 = t8;
    r8 = 5;
    r7 = 1;
    r2 = 0;
    r4 = t2 + 0x948;
    r14 = 0;
    r3 = 0;
    r0 = t9;
    if (t8 == 0) goto L_168920;
    t11 = *G<u32>(*G<u32>(r0 + 0xa68));
    r4 = r0 + 0xa64;
    r0 = t11;
    if (t11 > r1) goto L_168860;
L_168858:
    r1 = 0xffffffff;
    goto L_168868;
L_168860:
    *G<u32>(r4 + 0xc) = r1;
    *G<u8>(r4 + 0x14) = r7;
L_168868:
    t12 = (u32)sub_309A20(r4, r1);
    *G<u32>(r4 + 0x10) = t12;
    t14 = *G<u32>(r5 + 0x3c);
    t15 = *G<u32>(r5 + 0x34);
    *G<u32>(t14 + 4) = t12;
    *G<u32>(t14) = t15;
    t16 = *G<u16>(t12 + 0xc);
    t17 = *G<float>(t12 + 8);
    t19 = (u32)sub_2FE4A8(*G<u32>(t14), t16, 0, 0, t17, 0.0f, 0, 0, f2, f3);
    t20 = *G<u32>(t14 + 4);
    t21 = *G<u8>(t20 + 0xe);
    r0 = t20;
    r1 = t21;
    r2 = 0;
    r14 = 0;
    r4 = t14;
    f16 = 0.0f;
    r3 = 0;
    if (t21 != 6) {
        t23 = (u32)sub_2FE420(*G<u32>(r4), r1, 0, 0, f16);
        r0 = t23;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<float>(r4 + 8) = f16;
    t25 = (u32)sub_2FD394(*G<u32>(r5 + 0x34), 0);
    t27 = (u32)sub_305994(*G<u32>(0x4e64a0), t25, 0, 0, f0);
    *G<u8>(*G<u32>(0x4e64a0) + 5) = r6;
    t30 = (u32)sub_2FD338(*G<u16>(fr + 2), 0, 0, 0, 0.20000000298023224f, f1);
    t32 = (u32)sub_303E90(*G<u32>(0x540a10), 8);
    t33 = *G<u32>(0x4e64a0);
    *G<u8>(t33 + 5) = r7;
    return t33;
L_168920:
    t35 = *G<u32>(*G<u32>(r0 + 0xa68));
    r4 = r0 + 0xa64;
    r1 = 3;
    r0 = t35;
    if (t35 > 3) goto L_168860;
    goto L_168858;
}

// 0x168960: machine-generated draft
// not decompiled yet: sub_2FE420, sub_2FE4A8, sub_318C5C
GFUNC(0x168960, u32, sub_168960, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    float f16{};
    u32 t1{}, t11{}, t13{}, t15{}, t2{}, t3{}, t4{}, t6{};
    float t7{}, t8{}, t9{};
    bool cnd_168960{}, cnd_1689c0{};
    t1 = *G<u32>(r0 + 0x3c);
    if (t1 != 0) { t2 = *G<u32>(t1); }
    cnd_168960 = (t1 == 0) || (((t1 != 0) ? t2 : r0) == 0);
    r4 = t1;
    r0 = ((t1 != 0) ? t2 : r0);
    if (!(cnd_168960)) {
        t3 = *G<u32>(r4 + 4);
        t4 = *G<u32>(t3);
        r1 = t3;
        f16 = 0.0f;
        r5 = 0;
        r2 = t4;
        if ((t4 & 4) == 0) goto L_1689b0;
        t6 = (u32)sub_318C5C(*G<u32>(r0 + 0x10), 2);
        r0 = t6;
        r1 = 0;
        r14 = 0;
        if (t6 == 0) goto L_1689dc;
    }
L_1689a8:
    return r0;
L_1689b0:
    t7 = *G<float>(r1 + 4);
    f1 = t7;
    if (t7 == f16) goto L_1689a8;
    t8 = *G<float>(r4 + 8);
    *G<float>(r4 + 8) = t8 + f0;
    t9 = *G<float>(r1 + 4);
    cnd_1689c0 = !(t9 <= (t8 + f0));
    f1 = t9;
    f0 = t8 + f0;
    if (cnd_1689c0) goto L_1689a8;
L_1689dc:
    t11 = (u32)sub_2FE4A8(*G<u32>(r4), 1, 0, 0, 1.0f, f16, 0, 0, f2, f3);
    t13 = *G<u8>(*G<u32>(r4 + 4) + 0xe);
    r0 = t13;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    if (t13 != 6) {
        t15 = (u32)sub_2FE420(*G<u32>(r4), 6, 0, 0, f16);
        r0 = t15;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r4) = r5;
    return r0;
}

// 0x168a28: machine-generated draft
// not decompiled yet: sub_2FD050, sub_2FD338, sub_2FD500, sub_2FDD90, sub_2FE420, sub_2FE4A8, sub_305994, sub_309A20, sub_3CB4E4
GFUNC(0x168a28, u32, sub_168A28, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    float f1{}, f16{};
    u32 t10{}, t12{}, t13{}, t15{}, t17{}, t18{}, t19{}, t2{}, t21{}, t22{}, t24{}, t27{}, t29{}, t3{}, t31{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(64);   // 64 bytes of locals
    t2 = *G<u32>((r0 + ((u32)*G<u8>(r0 + 0x45) << 2)) + 4);
    *G<u8>(fr + 0xc) = 0;
    *G<u8>(fr + 0x10) = 0;
    *G<u8>(fr + 0xd) = 0;
    *G<u8>(fr + 0x11) = 2;
    *G<u32>(fr + 8) = 0xffffffff;
    *G<u8>(fr + 0xe) = 0;
    *G<u8>(fr + 0x12) = 5;
    *G<u8>(fr + 0xf) = 0;
    *G<u8>(fr + 0x13) = 1;
    t3 = (u32)sub_2FDD90(fr + 8, t2 + 0x948, 2);
    t5 = (u32)sub_2FD500(*G<u32>(0x52a818), fr + 8, fr + 0);
    if (t5 == 0) { *G<u16>(fr + 2) = ((t5 == 0) ? 0x27d9 : t5); }
    t6 = *G<u16>(fr + 0);
    if (t6 == 0) { *G<u16>(fr + 0) = ((t6 == 0) ? 0x1d : t6); }
    t7 = *G<u32>(r0 + 0x34);
    t8 = *G<u16>(fr + 0);
    t9 = *G<u32>(r0 + 0x3c);
    t10 = *G<u32>(0x4ec440);
    t12 = *G<u32>(*G<u32>(t10 + 0xa68));
    if (t12 > t8) { *G<u32>(t10 + 0xa70) = t8; }
    if (t12 > t8) { *G<u8>(t10 + 0xa78) = 1; }
    t13 = (u32)sub_309A20(t10 + 0xa64, ((t12 <= t8) ? 0xffffffff : t8));
    *G<u32>(t10 + 0xa74) = t13;
    *G<u32>(t9 + 4) = t13;
    *G<u32>(t9) = t7;
    t15 = *G<u16>(t13 + 0xc);
    t17 = (u32)sub_2FE4A8(t7, t15, 0, 0, *G<float>(t13 + 8), 0.0f, 0, 0, 0.0f, 0.0f);
    t18 = *G<u32>(t9 + 4);
    t19 = *G<u8>(t18 + 0xe);
    r5 = t10 + 0xa64;
    r8 = r1;
    r9 = 0;
    r2 = 0;
    r0 = t18;
    r3 = 0;
    r10 = 1;
    r7 = t2 + 0x124;
    r14 = 0;
    r6 = t7;
    r4 = t9;
    f16 = 0.0f;
    r1 = t19;
    if (t19 != 6) {
        t21 = (u32)sub_2FE420(*G<u32>(r4), r1, 0, 0, f16);
        r0 = t21;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<float>(r4 + 8) = f16;
    t22 = *G<u8>(r7 + 0x28);
    t24 = (u32)sub_305994(*G<u32>(0x4e64a0), t22, 0, 0, f0);
    *G<u8>(*G<u32>(0x4e64a0) + 5) = r9;
    t27 = (u32)sub_2FD338(*G<u16>(fr + 2), 0, 0, 0, 0.20000000298023224f, f1);
    *G<u8>(*G<u32>(0x4e64a0) + 5) = r10;
    t29 = (u32)sub_2FD050(r8, 1, 1, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t31 = (u32)sub_3CB4E4(*G<u32>(0x530640), 1);
    return t31;
}

// 0x168bc8: machine-generated draft
GFUNC(0x168bc8, u32, sub_168BC8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u16>(0x5b2420) = 0;
    *G<u32>(0x540ad0) = 0x1693ac;
    *G<u32>(0x540ad4) = 0x168ca8;
    return 0x168ca8;
}

// 0x168c04: machine-generated draft
GFUNC(0x168c04, u32, sub_168C04, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u16>(0x5b2420) = 0;
    return 0;
}

// 0x168c18: machine-generated draft
// not decompiled yet: sub_2FCFD8, sub_305994
GFUNC(0x168c18, u32, sub_168C18, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t2{}, t3{}, t4{};
    t2 = (u32)sub_2FCFD8(*G<u32>(0x540ad8), r0, 0xffffffff);
    t3 = *G<u16>(t2);
    r1 = t3;
    r0 = t2;
    r2 = 0x4e64a0;
    r3 = 0;
    r14 = 0;
    if (t3 == 1) {
        t4 = *G<u16>(r0 + 2);
        r0 = t4 - 0x122;
        if ((t4 - 0x100) == 0x22) goto L_168c70;
        if (r0 == 1) goto L_168c80;
        if (r0 == 2) goto L_168c90;
    }
    return sub_305994(*G<u32>(r2), 0x64, 0, 0, f0);
L_168c70:
    return sub_305994(*G<u32>(r2), 0x65, 0, 0, f0);
L_168c80:
    return sub_305994(*G<u32>(r2), 0x66, 0, 0, f0);
L_168c90:
    return sub_305994(*G<u32>(r2), 0x67, 0, 0, f0);
}

// 0x168ca8: machine-generated draft
// not decompiled yet: sub_1A5E60, sub_2C29AC, sub_2C2E84, sub_2FCE0C, sub_2FCE20, sub_2FCF9C, sub_2FCFD8, sub_2FD27C, sub_2FD2E8, sub_2FD2FC, sub_309A20, sub_3227A0
EXTRA_RESULTS(0x168ca8, 2)
GFUNC(0x168ca8, u32, sub_168CA8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 ix_168cd8{}, t10{}, t100{}, t101{}, t102{}, t11{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t2{}, t20{}, t22{}, t23{}, t25{}, t26{}, t28{}, t29{}, t31{}, t32{}, t34{}, t35{}, t36{}, t37{}, t38{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t47{}, t48{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t64{}, t65{}, t67{}, t68{}, t70{}, t71{}, t73{}, t74{}, t75{}, t76{}, t78{}, t79{}, t8{}, t80{}, t82{}, t83{}, t85{}, t87{}, t89{}, t9{}, t90{}, t91{}, t92{}, t94{}, t95{}, t96{}, t97{}, t99{};
    u64 t4{}, t5{}, t7{}, t81{};
    bool cnd_168e00{}, cnd_168e70{}, cnd_169324{};
    u32 fl_168ca8a{}, fl_168ca8b{}, fl_168d10a{}, fl_168d10b{};
    const Frame fr(192);   // 192 bytes of locals
    fl_168ca8a = r0;
    fl_168ca8b = 0x10a;
    r5 = r3;
    r10 = r2;
    r9 = r1;
    r7 = 0x540ad8;
    r4 = 0;
    r2 = 0x10a;
    r1 = r0 - 0x10a;
    if (r0 == 0x10a) goto L_168ef8;
    if ((s32)fl_168ca8a <= (s32)fl_168ca8b) {
        ix_168cd8 = r0 - 0x100;
        r2 = r0 - 0x100;
        r1 = 0x4ec440;
        r0 = 0x530640;
        switch (ix_168cd8) {
            case 0: goto L_168d54;
            case 1: goto L_168e4c;
            case 2: goto L_168e4c;
            case 3: goto L_168fe8;
            case 4: goto L_1690bc;
            case 5: goto L_1691e8;
            case 6: goto L_169234;
            case 7: goto L_169298;
        }
        goto L_169358;
    }
    fl_168d10a = r1;
    fl_168d10b = 7;
    if (r1 == 7) goto L_168f88;
    if ((s32)fl_168d10a <= (s32)fl_168d10b) {
        if (r1 == 1) goto L_168f28;
        if (r1 == 2) goto L_168f58;
        if (r1 != 6) goto L_169358;
        goto L_168fb8;
    }
    if (r1 == 8) goto L_169358;
    if (r1 == 0x16) goto L_169304;
    if (r1 != 0x17) goto L_169358;
    goto L_169338;
L_168d54:
    r7 = 0x3b9aca00;
    r11 = 0;
    r6 = 0;
    r8 = 0xa;
L_168d64:
    t2 = (u32)sub_3227A0(*G<u32>(r9), r7);
    t4 = (u64)0xcccccccd * (u64)r7;
    t5 = (u64)(s64)(s32)0x66666667 * (s64)(s32)t2;
    t6 = (0 - ((u32)((s32)(u32)(t5 >> 32) >> 2) - (u32)((s32)(u32)(t5 >> 32) >> 0x1f))) + ((0 - ((u32)((s32)(u32)(t5 >> 32) >> 2) - (u32)((s32)(u32)(t5 >> 32) >> 0x1f))) << 2);
    r0 = t2 + (t6 << 1);
    r1 = (t2 + (t6 << 1)) | r11;
    r2 = (u32)((s32)(u32)(t5 >> 32) >> 2);
    r3 = 0;
    r14 = 0;
    r7 = (u32)(t4 >> 32) >> 3;
    if (((t2 + (t6 << 1)) | r11) != 0) {
        r4 = ((r5 == 0) ? (r4 + 1) : r4);
        if (r5 != 0) {
            *G<u16>(r5 + (r4 << 1)) = r0 + 0x30;
            r1 = r5 + (r4 << 1);
            r0 = r0 + 0x30;
            r4 = r4 + 1;
        }
        if (r6 != 9) {
            t7 = (u64)0xaaaaaaab * (u64)(9 - r6);
            t8 = ((9 - r6) + (((u32)(t7 >> 32) >> 1) - (((u32)(t7 >> 32) >> 1) << 2))) != 0;
            r1 = ((u32)(t7 >> 32) >> 1) - (((u32)(t7 >> 32) >> 1) << 2);
            r0 = (9 - r6) + (((u32)(t7 >> 32) >> 1) - (((u32)(t7 >> 32) >> 1) << 2));
            r2 = (u32)t7;
            if (t8 == 0) {
                r4 = ((r5 == 0) ? (r4 + 1) : r4);
                if (r5 != 0) {
                    *G<u16>(r5 + (r4 << 1)) = 0x2c;
                    r1 = r5 + (r4 << 1);
                    r0 = 0x2c;
                    r4 = r4 + 1;
                }
            }
        }
        r11 = 1;
    }
    cnd_168e00 = r8 != 1;
    r8 = r8 - 1;
    r6 = r6 + 1;
    if (cnd_168e00) goto L_168d64;
    if (r4 == 0) goto L_168e34;
    if (r5 == 0) goto L_168e28;
L_168e1c:
    *G<u16>(r5 + (r4 << 1)) = 0;
    r1 = r5 + (r4 << 1);
    r0 = 0;
L_168e28:
    *G<u32>(r10) = 1;
    r0 = 1;
    goto L_169358;
L_168e34:
    if (r5 != 0) { *G<u16>(r5) = ((r5 != 0) ? 0x30 : r0); }
    r0 = ((r5 != 0) ? 0x30 : r0);
    r4 = 1;
    if (r5 != 0) goto L_168e1c;
    goto L_168e28;
L_168e4c:
    t9 = *G<u32>(r9);
    *G<u32>(r10) = 1;
    t10 = *G<u32>(r0);
    t11 = *G<u8>(t10 + 0x3ff);
    r4 = t9;
    r1 = t11;
    r7 = r0;
    r6 = 0;
    r0 = t10;
    if (t11 != 0) {
        cnd_168e70 = 0xfff0 > r4;
        r1 = 0xfff0;
        r6 = ((0xfff0 <= r4) ? 1 : r6);
        r4 = ((0xfff0 <= r4) ? (r4 - 0xfff0) : r4);
        if (!(cnd_168e70)) {
            t13 = (u32)sub_2C2E84(0, 2, *G<u8>(r0 + 0x3fe));
            r2 = 0;
            r0 = t13;
            r1 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    t14 = (u32)sub_2FD2FC(fr + 0xc);
    t15 = (u32)sub_2FD2E8(t14 + 0x28);
    t16 = (u32)sub_2FD27C(t15 - 0x34, r4, 0, 0, f0, f1, 0, 0, f2, f3);
    t17 = (u32)sub_2FCF9C(fr + 8, fr + 0x80);
    t18 = (u32)sub_2FCE20(fr + 0x80, r5);
    r0 = t18;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    r3 = 0;
    r4 = t18;
    if (r6 == 0) goto L_169358;
    t20 = (u32)sub_2C29AC(*G<u32>(r7) + 0xba8);
    r0 = t20;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    goto L_169358;
L_168ef8:
    *G<u32>(r10) = 0;
    t22 = (u32)sub_2FCFD8(*G<u32>(r7), 0x176a, 0xffffffff);
    t23 = (u32)sub_2FCE20(t22, r5);
    r0 = t23;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t23;
    goto L_169358;
L_168f28:
    *G<u32>(r10) = 0;
    t25 = (u32)sub_2FCFD8(*G<u32>(r7), 0x176b, 0xffffffff);
    t26 = (u32)sub_2FCE20(t25, r5);
    r0 = t26;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t26;
    goto L_169358;
L_168f58:
    *G<u32>(r10) = 0;
    t28 = (u32)sub_2FCFD8(*G<u32>(r7), 0x176c, 0xffffffff);
    t29 = (u32)sub_2FCE20(t28, r5);
    r0 = t29;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t29;
    goto L_169358;
L_168f88:
    *G<u32>(r10) = 0;
    t31 = (u32)sub_2FCFD8(*G<u32>(r7), 0x1773, 0xffffffff);
    t32 = (u32)sub_2FCE20(t31, r5);
    r0 = t32;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t32;
    goto L_169358;
L_168fb8:
    *G<u32>(r10) = 0;
    t34 = (u32)sub_2FCFD8(*G<u32>(r7), 0x1772, 0xffffffff);
    t35 = (u32)sub_2FCE20(t34, r5);
    r0 = t35;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t35;
    goto L_169358;
L_168fe8:
    t36 = *G<u32>(r9);
    *G<u32>(r10) = 1;
    t37 = *G<u32>(r0);
    t38 = *G<u8>(t37 + 0x3ff);
    r8 = t36;
    r2 = 1;
    r3 = t37;
    r12 = t38;
    if (t38 != 0) {
        t40 = (u32)sub_2C2E84(0, 2, *G<u8>(r3 + 0x3fe));
        t41 = (u32)sub_2FD2FC(fr + 0xc);
        t42 = (u32)sub_2FD2E8(t41 + 0x28);
        t43 = (u32)sub_2FD27C(t42 - 0x34, r8 - 0xfff0, 0, 0, f0, f1, 0, 0, f2, f3);
        t44 = (u32)sub_2FCF9C(fr + 8, fr + 0x80);
        t45 = (u32)sub_2FCE20(fr + 0x80, r5);
        t47 = (u32)sub_2C29AC(*G<u32>(r0) + 0xba8);
        r6 = r0;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        r4 = t45;
        r0 = t47;
        goto L_169358;
    }
    t48 = *G<u32>(r1);
    t50 = *G<u32>(*G<u32>(t48 + 0x918));
    if (t50 > r8) { *G<u32>(t48 + 0x920) = r8; }
    if (t50 > r8) { *G<u8>(t48 + 0x928) = r2; }
    t51 = (u32)sub_309A20(t48 + 0x914, ((t50 > r8) ? r8 : ((t50 <= r8) ? 0xffffffff : r1)));
    t52 = xr.r1;
    *G<u32>(t48 + 0x924) = t51;
    r0 = t51;
    r6 = t48 + 0x914;
    r1 = t52;
    r2 = 0;
    r14 = 0;
    if (t51 == 0) goto L_169358;
    goto L_1691c0;
L_1690bc:
    t53 = *G<u32>(r9);
    *G<u32>(r10) = 1;
    t54 = *G<u32>(r0);
    t55 = *G<u8>(t54 + 0x3ff);
    r8 = t53;
    r11 = 1;
    r3 = t54;
    r2 = t55;
    if (t55 != 0) {
        t57 = (u32)sub_2C2E84(0, 2, *G<u8>(r3 + 0x3fe));
        t58 = (u32)sub_2FD2FC(fr + 0xc);
        t59 = (u32)sub_2FD2E8(t58 + 0x28);
        t60 = (u32)sub_2FD27C(t59 - 0x34, r8, 0, 0, f0, f1, 0, 0, f2, f3);
        t61 = (u32)sub_2FCF9C(fr + 8, fr + 0x80);
        t62 = (u32)sub_2FCE20(fr + 0x80, r5);
        t64 = (u32)sub_2C29AC(*G<u32>(r0) + 0xba8);
        r6 = r0;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        r4 = t62;
        r0 = t64;
        goto L_169358;
    }
    t65 = *G<u32>(r1);
    t67 = *G<u32>(*G<u32>(t65 + 0x950));
    if (t67 > r8) { *G<u32>(t65 + 0x958) = r8; }
    if (t67 > r8) { *G<u8>(t65 + 0x960) = r11; }
    t68 = (u32)sub_309A20(t65 + 0x94c, ((t67 > r8) ? r8 : ((t67 <= r8) ? 0xffffffff : r1)));
    *G<u32>(t65 + 0x95c) = t68;
    t70 = *G<u32>(r1);
    t71 = *G<u8>(t68 + 0x4c);
    t73 = *G<u32>(*G<u32>(t70 + 0x918));
    if (t73 > t71) { *G<u32>(t70 + 0x920) = t71; }
    if (t73 > t71) { *G<u8>(t70 + 0x928) = r11; }
    t74 = (u32)sub_309A20(t70 + 0x914, ((t73 <= t71) ? 0xffffffff : t71));
    t75 = xr.r1;
    *G<u32>(t70 + 0x924) = t74;
    r0 = t74;
    r9 = r1;
    r6 = t70 + 0x914;
    r2 = 0;
    r14 = 0;
    r1 = t75;
    if (t74 == 0) goto L_169358;
L_1691c0:
    t76 = *G<u32>(r0);
    t78 = (u32)sub_2FCFD8(*G<u32>(r7), t76, 0xffffffff);
    t79 = (u32)sub_2FCE20(t78, r5);
    r1 = 0;
    r0 = t79;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t79;
    goto L_169358;
L_1691e8:
    t80 = *G<u32>(r9);
    r0 = t80;
    if (t80 == 0) goto L_168e28;
    if (r5 != 0) {
        *G<u16>(r5) = 0x20;
        t81 = (u64)(s64)(s32)0x4ec4ec4f * (s64)(s32)(r0 - 1);
        t82 = (r0 - 1) + ((((u32)((s32)(u32)(t81 >> 32) >> 3) - (u32)((s32)(u32)(t81 >> 32) >> 0x1f)) * 0xfffffff3) << 1);
        *G<u16>(r5 + 2) = t82 + 0x41;
        r1 = ((u32)((s32)(u32)(t81 >> 32) >> 3) - (u32)((s32)(u32)(t81 >> 32) >> 0x1f)) * 0xfffffff3;
        r0 = t82 + 0x41;
        r2 = 0xfffffff3;
        r3 = (u32)((s32)(u32)(t81 >> 32) >> 3);
    }
    r4 = 2;
    goto L_168e28;
L_169234:
    t83 = *G<u32>(r9);
    *G<u32>(r10) = 1;
    t85 = (u32)sub_2FCE0C(0, t83);
    t87 = (u32)sub_1A5E60(0, t83);
    *G<u8>(0x4e6460) = t87;
    t89 = (u32)sub_2FCFD8(*G<u32>(r7), t85, 0xffffffff);
    t90 = (u32)sub_2FCE20(t89, r5);
    r6 = t83;
    r1 = 0;
    r8 = r0;
    r2 = 0;
    r14 = 0;
    r4 = t90;
    r3 = 0;
    r0 = t90;
    goto L_169358;
L_169298:
    t91 = *G<u32>(r9);
    *G<u32>(r10) = 1;
    t92 = *G<u32>(r1);
    t94 = *G<u32>(*G<u32>(t92 + 0xe4));
    if (t94 > t91) { *G<u32>(t92 + 0xec) = ((t94 <= t91) ? 0xffffffff : t91); }
    if (t94 > t91) { *G<u8>(t92 + 0xf4) = 1; }
    t95 = (u32)sub_309A20(t92 + 0xe0, ((t94 <= t91) ? 0xffffffff : t91));
    t96 = xr.r1;
    *G<u32>(t92 + 0xf0) = t95;
    r0 = t95;
    r2 = 0;
    r1 = t96;
    r6 = t92 + 0xe0;
    r14 = 0;
    if (t95 == 0) goto L_169358;
    t97 = *G<u32>(r0 + 4);
    t99 = (u32)sub_2FCFD8(*G<u32>(r7), t97, 0xffffffff);
    t100 = (u32)sub_2FCE20(t99, r5);
    r1 = 0;
    r0 = t100;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t100;
    goto L_169358;
L_169304:
    *G<u32>(r10) = 1;
    r0 = 1;
    r4 = 0xa;
    if (r5 == 0) goto L_169358;
    r2 = 0x306e;
    r1 = 5;
    r0 = r3 - 2;
L_169324:
    *G<u16>(r0 + 2) = r2;
    *G<u16>(r0 + 4) = r2;
    cnd_169324 = r1 != 1;
    r1 = r1 - 1;
    r0 = r0 + 4;
    if (cnd_169324) goto L_169324;
    goto L_169358;
L_169338:
    t101 = *G<u32>(r9);
    *G<u32>(r10) = 1;
    t102 = (u32)sub_2FCE20(0x5b2020 + (t101 << 8), r3);
    r0 = t102;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t102;
L_169358:
    return (xr.r1 = r1, r4);
}

// 0x1693ac: machine-generated draft
// not decompiled yet: sub_1B5ADC, sub_1C6954, sub_2BB164, sub_2FCDBC, sub_2FE564, sub_303094
GFUNC(0x1693ac, u32, sub_1693AC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r12{}, r14{};
    u32 ix_169460{}, t1{}, t10{}, t12{}, t13{}, t14{}, t16{}, t17{}, t19{}, t2{}, t21{}, t22{}, t24{}, t26{}, t28{}, t3{}, t30{}, t32{}, t33{}, t35{}, t36{}, t37{}, t39{}, t4{}, t41{}, t42{}, t44{}, t45{}, t46{}, t47{}, t6{}, t7{}, t8{};
    bool cnd_169550{}, cnd_169740{};
    const Frame fr(48);   // 48 bytes of locals
    r4 = r2;
    if (r1 != 0) {
        r1 = r0 - 0x10d;
        switch (r0 - 0x10d) {
            case 0: goto L_169420;
            case 1: goto L_16944c;
            case 2: goto L_169438;
            case 3: goto L_1697a0;
            case 4: goto L_1697a0;
            case 5: goto L_1697a0;
            case 6: goto L_169460;
            case 7: goto L_169460;
            case 8: goto L_169460;
            case 9: goto L_169460;
            case 10: goto L_169460;
            case 11: goto L_169460;
            case 12: goto L_169460;
            case 13: goto L_169460;
            case 14: goto L_169460;
            case 15: goto L_169460;
            case 16: goto L_169460;
            case 17: goto L_169460;
            case 18: goto L_1696f8;
        }
        goto L_1697a0;
    L_169420:
        t1 = *G<u8>(r4 + 0x30);
        r0 = (((t1 & 0xf) != 0) ? 0x44 : t1);
        if ((t1 & 0xf) == 0) goto L_1697a0;
    L_169430:
        *G<u32>(r2 + 0xf4) = r0;
        goto L_1697a0;
    L_169438:
        t2 = *G<u8>(r4 + 0x30);
        r0 = (((t2 & 0xf) != 0) ? 0x42 : t2);
        if ((t2 & 0xf) == 0) goto L_1697a0;
        goto L_169430;
    L_16944c:
        t3 = *G<u8>(r4 + 0x30);
        if ((t3 & 0xf) != 0) { *G<u32>(r2 + 0xf4) = (((t3 & 0xf) != 0) ? 0x43 : t3); }
        r0 = (((t3 & 0xf) != 0) ? 0x43 : t3);
        goto L_1697a0;
    L_169460:
        t4 = *G<u32>(r4);
        ix_169460 = r0 - 0x113;
        r7 = t4;
        r0 = r0 - 0x113;
        r1 = 0x20;
        switch (ix_169460) {
            case 0: goto L_169500;
            case 1: goto L_1694ac;
            case 2: goto L_1694b4;
            case 3: goto L_1694bc;
            case 4: goto L_1694c4;
            case 5: goto L_1694cc;
            case 6: goto L_1694d4;
            case 7: goto L_1694dc;
            case 8: goto L_1694e4;
            case 9: goto L_1694ec;
            case 10: goto L_1694f4;
            case 11: goto L_1694fc;
        }
        goto L_169500;
    L_1694ac:
        r1 = 0x21;
        goto L_169500;
    L_1694b4:
        r1 = 0x22;
        goto L_169500;
    L_1694bc:
        r1 = 0x23;
        goto L_169500;
    L_1694c4:
        r1 = 0x24;
        goto L_169500;
    L_1694cc:
        r1 = 0x25;
        goto L_169500;
    L_1694d4:
        r1 = 0x26;
        goto L_169500;
    L_1694dc:
        r1 = 0x27;
        goto L_169500;
    L_1694e4:
        r1 = 0x28;
        goto L_169500;
    L_1694ec:
        r1 = 0x29;
        goto L_169500;
    L_1694f4:
        r1 = 0x2a;
        goto L_169500;
    L_1694fc:
        r1 = 0x2b;
    L_169500:
        t6 = (u32)sub_2BB164(*G<u32>(0x540ad8), r1);
        t7 = *G<u16>(t6 + 4);
        t8 = *G<u8>(r7 + 0x10);
        r9 = 0x540ad8;
        r0 = t6;
        r1 = t7;
        r14 = 0;
        r3 = t8;
        r12 = t7 << 0x14;
        r2 = t7 << 0x18;
        r5 = (t7 << 0x14) >> 0x1c;
        r6 = (t7 << 0x18) >> 0x1c;
        r8 = t7 >> 0xc;
        if (t8 != 1) {
            t10 = (u32)sub_303094(*G<u32>(0x540a10), 0x2e);
            r7 = ((t10 != 0) ? 0xf : 0x540a10);
            r1 = 0x2e;
            r0 = t10;
            r2 = 0;
            r14 = 0;
            r4 = ((t10 != 0) ? 1 : r4);
            if (t10 == 0) goto L_169640;
        L_169550:
            t12 = *G<u32>(*G<u32>(r9) + 0x14);
            *G<u32>(fr + 0) = r5;
            *G<u32>(fr + 4) = r6;
            *G<u32>(fr + 8) = r7;
            t13 = (u32)sub_2FCDBC(t12, 0x1f, r4, r8, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            cnd_169550 = (s32)(r4 + 1) <= (s32)0xd;
            r0 = t13;
            r3 = r8;
            r2 = 0;
            r1 = 0;
            r14 = 0;
            r4 = r4 + 1;
            if (cnd_169550) goto L_169550;
            goto L_1697a0;
        }
        t14 = *G<u8>(r7 + 0x30);
        r1 = t14;
        if (t14 != 1) {
            t16 = (u32)sub_2FE564(*G<u32>(0x540a10), 2);
            r7 = 0x540a10;
            r1 = 2;
            r0 = t16;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t16 == 0) goto L_1695bc;
            goto L_1695e8;
        }
        t17 = *G<u32>(r7 + 0x14);
        *G<u32>(0x4e6464) = t17;
        *G<u32>(r7 + 0x14) = r0;
        r2 = 0x4e6460;
        r1 = t17;
        goto L_1697a0;
    L_1695bc:
        t19 = *G<u32>(*G<u32>(0x540948) + 8);
        r0 = t19;
        if (t19 != 8) goto L_1697a0;
        t21 = (u32)sub_2FE564(*G<u32>(r7), 0);
        r0 = t21;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t21 == 0) goto L_1697a0;
    L_1695e8:
        *G<u8>(fr + 0) = (((r8 << 8) - r8) * 0x8889) >> 0x13;
        *G<u8>(fr + 1) = (((r5 << 8) - r5) * 0x8889) >> 0x13;
        *G<u8>(fr + 2) = (((r6 << 8) - r6) * 0x8889) >> 0x13;
        *G<u8>(fr + 3) = 0xff;
        t22 = *G<u16>(r4 + 0x3a);
        t24 = (u32)sub_1B5ADC(r0, fr + 0, *G<u16>(r4 + 0x38), t22, f0, f1, 0, 0, f2, f3);
        r1 = 0;
        r2 = 0;
        r5 = (((r6 << 8) - r6) * 0x8889) >> 0x13;
        r3 = 0;
        r0 = t24;
        r14 = 0;
        goto L_1697a0;
    L_169640:
        t26 = (u32)sub_2FE564(*G<u32>(r7), 9);
        r0 = t26;
        r1 = 9;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t26 == 0) {
            t28 = (u32)sub_303094(*G<u32>(r7), 9);
            r0 = t28;
            r1 = 9;
            r2 = 0;
            r14 = 0;
            if (t28 == 0) {
                t30 = (u32)sub_2FE564(*G<u32>(r7), 8);
                r0 = t30;
                r1 = 8;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t30 == 0) {
                    t32 = (u32)sub_303094(*G<u32>(r7), 8);
                    r0 = t32;
                    r1 = 8;
                    r2 = 0;
                    r14 = 0;
                    if (t32 == 0) goto L_1697a0;
                }
            }
        }
        *G<u8>(fr + 0) = (((r8 << 8) - r8) * 0x8889) >> 0x13;
        *G<u8>(fr + 1) = (((r5 << 8) - r5) * 0x8889) >> 0x13;
        *G<u8>(fr + 2) = (((r6 << 8) - r6) * 0x8889) >> 0x13;
        *G<u8>(fr + 3) = 0xff;
        t33 = *G<u16>(r4 + 0x3a);
        t35 = (u32)sub_1C6954(r0, fr + 0, *G<u16>(r4 + 0x38), t33, f0, f1, 0, 0, f2, f3);
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r5 = (((r6 << 8) - r6) * 0x8889) >> 0x13;
        r0 = t35;
        r14 = 0;
        goto L_1697a0;
    L_1696f8:
        t36 = *G<u32>(r2);
        t37 = *G<u8>(t36 + 0x10);
        r0 = t36;
        r1 = t37;
        if (t37 != 1) {
            t39 = (u32)sub_303094(*G<u32>(0x540a10), 0x2e);
            r0 = t39;
            r1 = 0x2e;
            r2 = 0;
            r14 = 0;
            if (t39 == 0) goto L_1697a0;
            t41 = (u32)sub_2BB164(*G<u32>(0x540ad8), 0x1e);
            r9 = 0x540ad8;
            r1 = 0;
            r0 = t41;
            r14 = 0;
            r7 = t41;
            r4 = 1;
            r10 = 0xf;
        L_169740:
            t42 = *G<u16>(r7 + (r4 << 1));
            t44 = *G<u32>(*G<u32>(r9) + 0x14);
            *G<u32>(fr + 0) = (t42 << 0x14) >> 0x1c;
            *G<u32>(fr + 4) = (t42 << 0x18) >> 0x1c;
            *G<u32>(fr + 8) = r10;
            t45 = (u32)sub_2FCDBC(t44, 0x1f, r4, t42 >> 0xc, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            cnd_169740 = (s32)(r4 + 1) <= (s32)0xd;
            r0 = t45;
            r1 = 0;
            r2 = 0;
            r8 = t42 >> 0xc;
            r5 = (t42 << 0x14) >> 0x1c;
            r6 = (t42 << 0x18) >> 0x1c;
            r3 = t42 >> 0xc;
            r14 = 0;
            r4 = r4 + 1;
            if (cnd_169740) goto L_169740;
        } else {
            t46 = *G<u8>(r0 + 0x30);
            r1 = t46;
            if (t46 == 1) {
                t47 = *G<u32>(0x4e6464);
                *G<u32>(r0 + 0x14) = t47;
                r1 = t47;
            }
        }
    }
L_1697a0:
    return 1;
}

// 0x1697c0: machine-generated draft
GFUNC(0x1697c0, u32, sub_1697C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    if (r1 < 8) {
        t1 = *G<u8>(r0 + 0x3a8);
        t2 = ((((lslr(1, r1) & 0xff) & ~t1) == 0) ? 1 : ((lslr(1, r1) & 0xff) & ~t1));
        r2 = t1;
        r3 = 1;
        r0 = t2;
        if (((lslr(1, r1) & 0xff) & ~t1) == 0) goto L_1697e8;
    }
    r0 = 0;
L_1697e8:
    return r0;
}

// 0x1697ec: machine-generated draft
GFUNC(0x1697ec, u32, sub_1697EC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    if (r1 < 8) {
        t1 = *G<u8>(r0 + 0x3a8);
        *G<u8>(r0 + 0x3a8) = t1 | lslr(1, r1);
        r2 = t1;
        r3 = 1;
        r1 = t1 | lslr(1, r1);
    }
    return r0;
}

// 0x169808: machine-generated draft
// not decompiled yet: sub_4053F0
GFUNC(0x169808, u32, sub_169808, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    *G<u8>(r0 + 0x3a5) = 0;
    *G<u8>(r0 + 0x3a6) = 0;
    *G<u8>(r0 + 0x3a7) = 0;
    *G<u8>(r0 + 0x3a4) = 1;
    *G<u8>(r0 + 0x3a3) = 1;
    t2 = (u32)sub_4053F0(*G<u32>(0x530640) + 0xb28);
    *G<u8>(r0 + 0x3a9) = 0;
    return t2;
}

// 0x16984c: machine-generated draft
GFUNC(0x16984c, u32, sub_16984C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    if (r1 < 8) {
        t1 = *G<u8>(r0 + 0x3a8);
        *G<u8>(r0 + 0x3a8) = t1 & ~lslr(1, r1);
        r2 = t1;
        r3 = 1;
        r1 = t1 & ~lslr(1, r1);
    }
    return r0;
}

// 0x169868: machine-generated draft
GFUNC(0x169868, u32, sub_169868, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r12{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    bool cnd_1698ac{};
    r2 = r0;
    r0 = 0;
L_169874:
    t1 = *G<u8>(r2 + (((r0 << 3) - r0) << 2));
    t2 = *G<u8>((r2 + (((r0 << 3) - r0) << 2)) + 1);
    t3 = *G<u8>((r2 + (((r0 << 3) - r0) << 2)) + 2);
    r12 = (t2 | t1) | t3;
    r3 = r2 + (((r0 << 3) - r0) << 2);
    r4 = t1;
    r5 = t3;
    if (((t2 | t1) | t3) == 0) goto L_1698c8;
    t4 = *G<u8>(r3 + 0x1c);
    t5 = *G<u8>(r3 + 0x1d);
    t6 = *G<u8>(r3 + 0x1e);
    r12 = t4 | t5;
    r4 = t5;
    r3 = t6 | (t4 | t5);
    if ((t6 | (t4 | t5)) == 0) goto L_1698c4;
    cnd_1698ac = (s32)(r0 + 2) < (s32)0x20;
    r0 = r0 + 2;
    if (cnd_1698ac) goto L_169874;
    r0 = 0xffffffff;
L_1698bc:
    return r0;
L_1698c4:
    r0 = r0 + 1;
L_1698c8:
    if ((r0 + 1) == 0) goto L_1698bc;
    *G<u8>(r2 + (((r0 << 3) - r0) << 2)) = 0;
    *G<u8>((r2 + (((r0 << 3) - r0) << 2)) + 1) = 0;
    *G<u8>((r2 + (((r0 << 3) - r0) << 2)) + 2) = r1;
    return r0;
}

// 0x1698ec: machine-generated draft
// not decompiled yet: sub_2FC060, sub_2FC524, sub_305B98, sub_307264, sub_309A20, sub_30A1DC
GFUNC(0x1698ec, u32, sub_1698EC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t100{}, t102{}, t103{}, t104{}, t105{}, t106{}, t108{}, t109{}, t11{}, t110{}, t111{}, t113{}, t116{}, t117{}, t12{}, t13{}, t14{}, t15{}, t16{}, t19{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t44{}, t46{}, t47{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{}, t7{}, t70{}, t71{}, t72{}, t74{}, t76{}, t77{}, t79{}, t8{}, t80{}, t81{}, t82{}, t83{}, t84{}, t85{}, t86{}, t87{}, t88{}, t89{}, t9{}, t90{}, t91{}, t92{}, t93{}, t94{}, t95{}, t96{}, t97{}, t98{}, t99{};
    u64 t43{}, t45{}, t73{}, t75{};
    bool cnd_169b08{}, cnd_169b1c{}, cnd_169c2c{}, cnd_169c40{}, cnd_169c80{}, cnd_169d1c{}, cnd_169d7c{}, cnd_169d8c{}, cnd_169e08{}, cnd_169e28{}, cnd_169ee0{}, cnd_169efc{};
    u32 fl_1699a4a{}, fl_1699a4b{};
    const Frame fr(96);   // 96 bytes of locals
    t1 = *G<u32>(r0 + 0x384);
    t3 = *G<u8>((r0 + (((t1 << 3) - t1) << 2)) + 1);
    t4 = *G<u8>(r0 + (((t1 << 3) - t1) << 2));
    *G<u32>(fr + 0xc) = t3;
    t5 = *G<u8>((r0 + (((t1 << 3) - t1) << 2)) + 2);
    t6 = *G<u32>((r0 + (((t1 << 3) - t1) << 2)) + 4);
    t7 = (u32)sub_305B98();
    r7 = r0;
    r1 = ((t7 != 0xa8654391) ? 0x9a1da1b : 0xa8654391);
    r2 = 0;
    r8 = t4;
    r5 = t5;
    r4 = t6;
    r3 = 0;
    r14 = 0;
    r9 = 0x4ec440;
    r0 = t7;
    if (!((t7 != 0xa8654391) && (t7 != ((t7 != 0xa8654391) ? 0x9a1da1b : 0xa8654391)))) {
        if (r4 == 0) { *G<u32>(r7 + 0x380) = ((r4 == 0) ? 0 : r0); }
        r1 = r4;
        r0 = ((r4 == 0) ? 0 : r0);
        if (r4 != 0) {
            t8 = *G<u32>(r9);
            t9 = *G<u8>(t8 + 0x998);
            if (t9 == 3) { t10 = *G<u32>(t8 + 0x98c); }
            if ((t9 == 3) && (r1 == ((t9 == 3) ? t10 : t9))) { t11 = *G<u32>(t8 + 0x990); }
            t12 = (((t9 == 3) && (r1 == ((t9 == 3) ? t10 : t9))) ? t11 : (t8 + 0x984));
            if ((t9 != 3) || (r1 != ((t9 == 3) ? t10 : t9))) { t13 = (u32)sub_307264(t12, r1); }
            *G<u32>(r7 + 0x380) = (((t9 != 3) || (r1 != ((t9 == 3) ? t10 : t9))) ? t13 : t12);
            r0 = (((t9 != 3) || (r1 != ((t9 == 3) ? t10 : t9))) ? t13 : t12);
            r2 = ((t9 == 3) ? t10 : t9);
        }
    }
    t14 = *G<u32>(r7 + 0x384);
    r0 = t14;
    r11 = 0;
    if (t14 < 0x20) {
        *G<u8>(r7 + (((r0 << 3) - r0) << 2)) = r11;
        *G<u8>((r7 + (((r0 << 3) - r0) << 2)) + 1) = r11;
        *G<u8>((r7 + (((r0 << 3) - r0) << 2)) + 2) = r11;
        *G<u32>((r7 + (((r0 << 3) - r0) << 2)) + 4) = r11;
        r0 = r7 + (((r0 << 3) - r0) << 2);
    }
    t15 = (u32)sub_2FC524(r4);
    t16 = *G<u32>(fr + 0xc);
    *G<u8>(r7 + 0x3a2) = r11;
    fl_1699a4a = t16;
    fl_1699a4b = 0;
    r0 = t16;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = t15;
    r10 = r7 + 0x39a;
    if (t16 == 0) goto L_169e40;
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 0x10) = 0;
    *G<u32>(fr + 0x14) = 0;
    if ((s32)fl_1699a4a > (s32)fl_1699a4b) { *G<u32>(fr + 0x34) = (((s32)fl_1699a4a > (s32)fl_1699a4b) ? (r6 + (r8 << 2)) : 0); }
    r0 = (((s32)fl_1699a4a > (s32)fl_1699a4b) ? (r6 + (r8 << 2)) : 0);
    r9 = 0;
    if ((s32)fl_1699a4a > (s32)fl_1699a4b) goto L_169a1c;
    goto L_169c90;
L_1699ec:
    *G<u32>(fr + 0x20) = 0;
    r0 = 0;
    if (r9 != 0) {
        if (r9 == 1) goto L_169b60;
        if (r9 == 2) goto L_169a38;
        if (r9 != 3) goto L_169c80;
        goto L_169b60;
    }
    r0 = *G<u32>(fr + 0x34);
L_169a1c:
    t19 = (u32)sub_2FC060(*G<u8>(r0 + 3));
    t20 = *G<u32>(fr + 0x34);
    *G<u8>(fr + 0) = t19;
    t21 = *G<u16>(t20);
    *G<u16>(fr + 0x10) = t21;
    r0 = t19;
    r1 = t21;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_169c80;
L_169a38:
    t22 = *G<u8>(r6 + 2);
    r0 = t22;
    r5 = 0;
    r11 = 0;
    r8 = 0;
    if (t22 != 0) {
        t23 = *G<u16>(r6);
        r1 = t23;
        r11 = ((t23 != 0) ? r0 : r11);
    }
    t24 = *G<u8>(r6 + 6);
    if (t24 != 0) { t25 = *G<u16>(r6 + 4); }
    t26 = (((t24 != 0) && (((t24 != 0) ? t25 : r1) != 0)) ? (r11 + t24) : r11);
    t27 = *G<u8>(r6 + 0xa);
    if (t27 != 0) { t28 = *G<u16>(r6 + 8); }
    t29 = (t27 != 0) && (((t27 != 0) ? t28 : ((t24 != 0) ? t25 : r1)) != 0);
    t30 = *G<u8>(r6 + 0xe);
    t31 = (t27 != 0) && (((t27 != 0) ? t28 : ((t24 != 0) ? t25 : r1)) != 0);
    t32 = ((t31 != 0) ? 2 : (((t24 != 0) && (((t24 != 0) ? t25 : r1) != 0)) ? 1 : r8));
    if (t30 != 0) { t33 = *G<u16>(r6 + 0xc); }
    t34 = (t30 != 0) && (((t30 != 0) ? t33 : ((t27 != 0) ? t28 : ((t24 != 0) ? t25 : r1))) != 0);
    t35 = ((t34 != 0) ? (((t29 != 0) ? (t26 + t27) : t26) + t30) : ((t29 != 0) ? (t26 + t27) : t26));
    t36 = *G<u8>(r6 + 0x12);
    t37 = (t30 != 0) && (((t30 != 0) ? t33 : ((t27 != 0) ? t28 : ((t24 != 0) ? t25 : r1))) != 0);
    if (t36 != 0) { t38 = *G<u16>(r6 + 0x10); }
    t39 = ((t36 != 0) ? t38 : ((t30 != 0) ? t33 : ((t27 != 0) ? t28 : ((t24 != 0) ? t25 : r1))));
    r0 = t36;
    r1 = t39;
    r11 = (((t36 != 0) && (t39 != 0)) ? (t35 + t36) : t35);
    r8 = (((t36 != 0) && (t39 != 0)) ? 4 : ((t37 != 0) ? 3 : t32));
    if ((((t36 != 0) && (t39 != 0)) ? (t35 + t36) : t35) == 0) goto L_169e38;
    t40 = (u32)sub_30A1DC();
    t41 = *G<u32>(t40);
    t42 = *G<u32>(t40 + 4);
    t43 = (u64)t41 * (u64)0x6c078965;
    t44 = (((t41 * 0x5d588b65) + ((t42 * 0x6c078965) + (u32)(t43 >> 32))) + 0) + (((0x269ec3 + (u32)t43) < 0x269ec3) ? 1 : 0);
    *G<u32>(t40 + 4) = t44;
    *G<u32>(t40) = 0x269ec3 + (u32)t43;
    t45 = (u64)t44 * (u64)r11;
    r0 = 0;
    r14 = t40;
    r1 = (u32)(t45 >> 32);
    r2 = t42;
    r3 = 0x5d588b65;
    r12 = (u32)t43;
    r4 = (u32)(t43 >> 32);
    if (r8 > 0) {
    L_169b08:
        t46 = *G<u8>((r6 + (r5 << 2)) + 2);
        cnd_169b08 = (r0 + t46) > r1;
        r2 = t46;
        r0 = r0 + t46;
        if (!(cnd_169b08)) {
            cnd_169b1c = ((r5 + 1) & 0xff) < r8;
            r2 = r5 + 1;
            r5 = (r5 + 1) & 0xff;
            if (cnd_169b1c) goto L_169b08;
        }
        *G<u32>(fr + 0x20) = r5;
        if (r5 == 0xff) goto L_169e38;
    }
    t47 = *G<u32>(fr + 0x20);
    t49 = (u32)sub_2FC060(*G<u8>((r6 + (t47 << 2)) + 3));
    *G<u8>((fr + 0) + r9) = t49;
    t50 = *G<u16>(r6 + (t47 << 2));
    *G<u16>((fr + 0x10) + (r9 << 1)) = t50;
    r0 = t50;
    r4 = r6 + (t47 << 2);
    r1 = (fr + 0x10) + (r9 << 1);
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_169c80;
L_169b60:
    t51 = *G<u8>(r6 + 0x16);
    if (t51 != 0) { t52 = *G<u16>(r6 + 0x14); }
    t53 = *G<u8>(r6 + 0x1a);
    if (t53 != 0) { t54 = *G<u16>(r6 + 0x18); }
    t55 = (t53 != 0) && (((t53 != 0) ? t54 : ((t51 != 0) ? t52 : r1)) != 0);
    t56 = ((t55 != 0) ? ((((t51 != 0) && (((t51 != 0) ? t52 : r1) != 0)) ? t51 : 0) + t53) : (((t51 != 0) && (((t51 != 0) ? t52 : r1) != 0)) ? t51 : 0));
    t57 = *G<u8>(r6 + 0x1e);
    t58 = (t53 != 0) && (((t53 != 0) ? t54 : ((t51 != 0) ? t52 : r1)) != 0);
    if (t57 != 0) { t59 = *G<u16>(r6 + 0x1c); }
    t60 = (t57 != 0) && (((t57 != 0) ? t59 : ((t53 != 0) ? t54 : ((t51 != 0) ? t52 : r1))) != 0);
    t61 = *G<u8>(r6 + 0x22);
    t62 = (t57 != 0) && (((t57 != 0) ? t59 : ((t53 != 0) ? t54 : ((t51 != 0) ? t52 : r1))) != 0);
    if (t61 != 0) { t63 = *G<u16>(r6 + 0x20); }
    t64 = ((t61 != 0) ? t63 : ((t57 != 0) ? t59 : ((t53 != 0) ? t54 : ((t51 != 0) ? t52 : r1))));
    t65 = (((t61 != 0) && (t64 != 0)) ? (((t60 != 0) ? (t56 + t57) : t56) + t61) : ((t60 != 0) ? (t56 + t57) : t56));
    t66 = *G<u8>(r6 + 0x26);
    t67 = (((t61 != 0) && (t64 != 0)) ? 3 : ((t62 != 0) ? 2 : ((t58 != 0) ? 1 : 0)));
    if (t66 != 0) { t68 = *G<u16>(r6 + 0x24); }
    t69 = (((t66 != 0) && (((t66 != 0) ? t68 : t64) != 0)) ? (t65 + t66) : t65);
    r0 = t66;
    r4 = 0;
    r11 = t69;
    r1 = ((t66 != 0) ? t68 : t64);
    r8 = (((t66 != 0) && (((t66 != 0) ? t68 : t64) != 0)) ? 4 : t67);
    if (t69 == 0) goto L_169e38;
    t70 = (u32)sub_30A1DC();
    t71 = *G<u32>(t70);
    t72 = *G<u32>(t70 + 4);
    t73 = (u64)t71 * (u64)0x6c078965;
    t74 = (((t71 * 0x5d588b65) + ((t72 * 0x6c078965) + (u32)(t73 >> 32))) + 0) + (((0x269ec3 + (u32)t73) < 0x269ec3) ? 1 : 0);
    *G<u32>(t70 + 4) = t74;
    *G<u32>(t70) = 0x269ec3 + (u32)t73;
    t75 = (u64)t74 * (u64)r11;
    r0 = 0;
    r14 = t70;
    r1 = (u32)(t75 >> 32);
    r2 = t72;
    r3 = 0x5d588b65;
    r12 = (u32)t73;
    r5 = (u32)(t73 >> 32);
    if (r8 > 0) {
    L_169c2c:
        t76 = *G<u8>((r6 + (r4 << 2)) + 0x16);
        cnd_169c2c = (r0 + t76) > r1;
        r2 = t76;
        r0 = r0 + t76;
        if (!(cnd_169c2c)) {
            cnd_169c40 = ((r4 + 1) & 0xff) < r8;
            r2 = r4 + 1;
            r4 = (r4 + 1) & 0xff;
            if (cnd_169c40) goto L_169c2c;
        }
        *G<u32>(fr + 0x20) = r4;
        if (r4 == 0xff) goto L_169e38;
    }
    t77 = *G<u32>(fr + 0x20);
    t79 = (u32)sub_2FC060(*G<u8>((r6 + (t77 << 2)) + 0x17));
    *G<u8>((fr + 0) + r9) = t79;
    t80 = *G<u16>((r6 + (t77 << 2)) + 0x14);
    *G<u16>((fr + 0x10) + (r9 << 1)) = t80;
    r0 = (fr + 0x10) + (r9 << 1);
    r4 = r6 + (t77 << 2);
    r1 = t80;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_169c80:
    t81 = *G<u32>(fr + 0xc);
    cnd_169c80 = (s32)(r9 + 1) < (s32)t81;
    r0 = t81;
    r9 = r9 + 1;
    if (cnd_169c80) goto L_1699ec;
L_169c90:
    t82 = *G<u32>(fr + 0xc);
    r1 = t82;
    r0 = 0;
    r9 = t82 - 1;
    if ((s32)(t82 - 1) > (s32)0) {
        r5 = 0;
        r8 = fr + 0x10;
        r4 = fr + 0;
    L_169cb0:
        t83 = *G<u16>(r8 + (r0 << 1));
        r12 = r8 + (r0 << 1);
        r6 = t83;
        if (t83 != 0) {
            t84 = *G<u32>(fr + 0xc);
            r1 = t84;
            r2 = r0 + 1;
            r3 = t84 - (r0 + 1);
            if ((s32)(t84 - (r0 + 1)) > (s32)0) {
                r1 = (r8 + (r2 << 1)) - 2;
                r2 = (r2 + r4) - 1;
                if ((r3 & 1) != 0) {
                    t85 = *G<u16>(r1 + 2);
                    r11 = t85;
                    if (t85 != 0) {
                        if (r6 == r11) {
                            *G<u16>(r1 + 2) = r5;
                            t86 = *G<u8>(r4 + r0);
                            t87 = *G<u8>(r2 + 1);
                            *G<u8>(r4 + r0) = t86 + t87;
                            r6 = t86 + t87;
                            r11 = t87;
                        }
                    }
                    r1 = r1 + 2;
                    r2 = r2 + 1;
                }
                cnd_169d1c = (u32)((s32)r3 >> 1) == 0;
                r3 = (u32)((s32)r3 >> 1);
                if (!(cnd_169d1c)) {
                L_169d24:
                    t88 = *G<u16>(r1 + 2);
                    r6 = t88;
                    if (t88 != 0) {
                        t89 = *G<u16>(r12);
                        r11 = t89;
                        if (t89 == r6) {
                            *G<u16>(r1 + 2) = r5;
                            t90 = *G<u8>(r4 + r0);
                            t91 = *G<u8>(r2 + 1);
                            *G<u8>(r4 + r0) = t91 + t90;
                            r11 = t90;
                            r6 = t91 + t90;
                        }
                    }
                    t92 = *G<u16>(r1 + 4);
                    r6 = t92;
                    if (t92 != 0) {
                        t93 = *G<u16>(r12);
                        r11 = t93;
                        if (t93 == r6) {
                            *G<u16>(r1 + 4) = r5;
                            t94 = *G<u8>(r4 + r0);
                            t95 = *G<u8>(r2 + 2);
                            *G<u8>(r4 + r0) = t94 + t95;
                            r6 = t94 + t95;
                            r11 = t95;
                        }
                    }
                    cnd_169d7c = r3 != 1;
                    r3 = r3 - 1;
                    r1 = r1 + 4;
                    r2 = r2 + 2;
                    if (cnd_169d7c) goto L_169d24;
                }
            }
        }
        cnd_169d8c = (s32)r9 > (s32)(r0 + 1);
        r0 = r0 + 1;
        if (cnd_169d8c) goto L_169cb0;
    }
    t96 = *G<u32>(fr + 0xc);
    r0 = t96;
    r3 = 0;
    r5 = (((s32)t96 > (s32)0) ? (fr + 0x10) : r5);
    r2 = (((s32)t96 > (s32)0) ? (fr + 0) : r2);
    if ((s32)t96 > (s32)0) {
    L_169db0:
        t97 = *G<u16>(r5 + (r3 << 1));
        r1 = r5 + (r3 << 1);
        r0 = t97;
        if (t97 != 0) {
            t98 = *G<u8>(r2 + r3);
            r0 = t98;
            r12 = 0;
            r4 = (((s32)t98 > (s32)0) ? (r3 & 0xff) : r4);
            if ((s32)t98 > (s32)0) {
            L_169dd4:
                t99 = *G<u8>(r7 + 0x3a2);
                t100 = *G<u16>(r1);
                *G<u16>((r7 + (t99 << 1)) + 0x38a) = t100;
                *G<u8>(*G<u8>(r7 + 0x3a2) + r10) = r4;
                t102 = *G<u8>(r7 + 0x3a2);
                *G<u8>(r7 + 0x3a2) = (t102 + 1) & 0xff;
                r0 = (t102 + 1) & 0xff;
                r6 = t100;
                if (((t102 + 1) & 0xff) == 8) goto L_169e38;
                t103 = *G<u8>(r2 + r3);
                cnd_169e08 = (s32)t103 > (s32)(r12 + 1);
                r0 = t103;
                r12 = r12 + 1;
                if (cnd_169e08) goto L_169dd4;
            } else {
                t104 = *G<u8>(r7 + 0x3a2);
                r0 = t104;
                if (t104 == 8) goto L_169e38;
            }
        }
        t105 = *G<u32>(fr + 0xc);
        cnd_169e28 = (s32)t105 > (s32)(r3 + 1);
        r0 = t105;
        r3 = r3 + 1;
        if (cnd_169e28) goto L_169db0;
    }
L_169e38:
    return r0;
L_169e40:
    if (r5 == 0) goto L_169e38;
    t106 = *G<u32>(r9);
    t108 = *G<u32>(*G<u32>(t106 + 0x96c));
    if (t108 > r5) { *G<u32>(t106 + 0x974) = r5; }
    if (t108 > r5) { *G<u8>(t106 + 0x97c) = ((t108 > r5) ? 1 : t108); }
    t109 = (u32)sub_309A20(t106 + 0x968, ((t108 <= r5) ? 0xffffffff : r5));
    t110 = xr.r1;
    *G<u32>(t106 + 0x978) = t109;
    r0 = t109;
    r1 = t110;
    r4 = t106 + 0x968;
    r2 = 0;
    r14 = 0;
    r6 = t109;
    r5 = 0;
L_169e88:
    t111 = *G<u16>((r6 + (r5 << 2)) + 4);
    r0 = r6 + (r5 << 2);
    r4 = t111;
    if (t111 == 0) goto L_169e38;
    t113 = (u32)sub_2FC060(*G<u8>(r0 + 6));
    r0 = (((s32)t113 > (s32)0) ? (r5 & 0xff) : t113);
    r1 = 0;
    r2 = 0;
    r3 = t113;
    r14 = 0;
    if ((s32)t113 > (s32)0) {
    L_169eb0:
        *G<u16>((r7 + ((u32)*G<u8>(r7 + 0x3a2) << 1)) + 0x38a) = r4;
        *G<u8>(*G<u8>(r7 + 0x3a2) + r10) = r0;
        t116 = *G<u8>(r7 + 0x3a2);
        *G<u8>(r7 + 0x3a2) = (t116 + 1) & 0xff;
        r1 = (t116 + 1) & 0xff;
        if (((t116 + 1) & 0xff) == 8) goto L_169e38;
        cnd_169ee0 = (s32)r3 > (s32)(r2 + 1);
        r2 = r2 + 1;
        if (cnd_169ee0) goto L_169eb0;
    } else {
        t117 = *G<u8>(r7 + 0x3a2);
        r0 = t117;
        if (t117 == 8) goto L_169e38;
    }
    cnd_169efc = (s32)(r5 + 1) < (s32)5;
    r5 = r5 + 1;
    if (cnd_169efc) goto L_169e88;
    return r0;
}

// 0x169f2c: machine-generated draft
// not decompiled yet: sub_307264
GFUNC(0x169f2c, u32, sub_169F2C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    *G<u8>(r0 + 0x3aa) = ((r1 >= 3) ? 0 : r1);
    *G<u8>(r0 + 0x3ab) = 1;
    *G<u8>(r0 + 0x3a4) = 0;
    *G<u8>(r0 + 0x3a9) = 1;
    t1 = *G<u32>(0x49defc);
    t2 = *G<u32>(0x4ec440);
    t3 = *G<u8>(t2 + 0x378);
    if (t3 == 3) { t4 = *G<u32>(t2 + 0x36c); }
    if ((t3 == 3) && (t1 == ((t3 == 3) ? t4 : t3))) { t5 = *G<u32>(t2 + 0x370); }
    t6 = (((t3 == 3) && (t1 == ((t3 == 3) ? t4 : t3))) ? t5 : (t2 + 0x364));
    if ((t3 != 3) || (t1 != ((t3 == 3) ? t4 : t3))) { t7 = (u32)sub_307264(t6, t1); }
    *G<u16>(0x388 + r0) = (((t3 != 3) || (t1 != ((t3 == 3) ? t4 : t3))) ? t7 : t6);
    return (((t3 != 3) || (t1 != ((t3 == 3) ? t4 : t3))) ? t7 : t6);
}

// 0x169f94: machine-generated draft
GFUNC(0x169f94, u32, sub_169F94, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u8>((r0 + r1) + 0x39a);
}

// 0x169fa0: machine-generated draft
GFUNC(0x169fa0, u32, sub_169FA0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    bool cnd_169fa8{};
    r1 = 0;
    r3 = 0;
L_169fa8:
    *G<u8>(r0 + (((r1 << 3) - r1) << 2)) = r3;
    *G<u8>((r0 + (((r1 << 3) - r1) << 2)) + 1) = r3;
    *G<u8>((r0 + (((r1 << 3) - r1) << 2)) + 2) = r3;
    *G<u32>((r0 + (((r1 << 3) - r1) << 2)) + 4) = r3;
    cnd_169fa8 = (s32)(r1 + 1) < (s32)0x20;
    r2 = r0 + (((r1 << 3) - r1) << 2);
    r1 = r1 + 1;
    if (cnd_169fa8) goto L_169fa8;
    return r0;
}

// 0x169fd0: machine-generated draft
// not decompiled yet: sub_16B3A8, sub_2FB70C, sub_2FB728, sub_2FB980, sub_2FBB68, sub_2FBC4C, sub_2FC3A0, sub_309A20, sub_30A1DC
GFUNC(0x169fd0, u32, sub_169FD0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 sv_16a0a0_r6{}, sv_16a1dc_r6{}, sv_16a288_r6{}, sv_16a3ec_r6{}, t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t16{}, t18{}, t22{}, t24{}, t25{}, t26{}, t3{}, t30{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t42{}, t45{}, t47{}, t48{}, t49{}, t50{}, t51{}, t52{}, t54{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t7{}, t70{}, t71{}, t72{}, t73{}, t74{}, t75{}, t77{}, t79{}, t80{}, t9{};
    u64 t15{}, t17{}, t27{}, t28{}, t29{}, t31{}, t41{}, t43{}, t53{}, t55{}, t76{}, t78{};
    const Frame fr(88);   // 88 bytes of locals
    t1 = *G<u32>(0x4ec440);
    t3 = *G<u32>(*G<u32>(t1 + 0xe4));
    if (t3 > r1) { *G<u32>(t1 + 0xec) = r1; }
    if (t3 > r1) { *G<u8>(t1 + 0xf4) = ((t3 > r1) ? 1 : t3); }
    t4 = (u32)sub_309A20(t1 + 0xe0, ((t3 <= r1) ? 0xffffffff : r1));
    *G<u32>(t1 + 0xf0) = t4;
    t6 = *G<u32>(t4);
    t7 = *G<u32>(r3 + 0x14);
    *G<u32>(r3 + 0x14) = (t7 & 0xfffff9ff) | (0x600 & (t6 << 8));
    t9 = (0x7800 & (*G<u32>(t4) << 8)) | (((t7 & 0xfffff9ff) | (0x600 & (t6 << 8))) & 0xffff87ff);
    *G<u32>(r3 + 0x14) = t9;
    r7 = r1;
    r9 = r0;
    r8 = r2;
    r4 = r3;
    r6 = t1 + 0xe0;
    r14 = 0;
    r5 = t4;
    r0 = t9;
    r1 = (t9 << 0x11) >> 0x1c;
    r2 = 0x7800;
    switch ((t9 << 0x11) >> 0x1c) {
        case 0: goto L_16a0f8;
        case 1: goto L_16a090;
        case 2: goto L_16a0f8;
        case 3: goto L_16a0f8;
        case 4: goto L_16a300;
        case 5: goto L_16a3b0;
        case 6: goto L_16a3b8;
        case 7: goto L_16a100;
        case 8: goto L_16a110;
        case 9: goto L_16a258;
    }
    goto L_16a0f8;
L_16a090:
    t10 = *G<u16>(r5 + 0x18);
    t11 = *G<u16>(r5 + 0x1a);
    r6 = t10;
    r0 = t11;
    if (t11 < t10) {
        r1 = r6;
        sv_16a0a0_r6 = r0;
        r0 = r6;
        r6 = sv_16a0a0_r6;
    }
    t12 = (u32)sub_30A1DC();
    t13 = *G<u32>(t12);
    t14 = *G<u32>(t12 + 4);
    t15 = (u64)t13 * (u64)0x6c078965;
    t16 = (((t13 * 0x5d588b65) + ((t14 * 0x6c078965) + (u32)(t15 >> 32))) + 0) + ((((u32)t15 + 0x269ec3) < (u32)t15) ? 1 : 0);
    *G<u32>(t12 + 4) = t16;
    *G<u32>(t12) = (u32)t15 + 0x269ec3;
    t17 = (u64)t16 * (u64)((r0 - r6) + 1);
    *G<u32>(r4) = (u32)(t17 >> 32) + r6;
    t18 = *G<u8>(r5 + 0x32);
    r7 = (r0 - r6) + 1;
    r14 = 0;
    r3 = (t14 * 0x6c078965) + (u32)(t15 >> 32);
    r2 = (u32)t15 + 0x269ec3;
    r12 = t14;
    r1 = (u32)t17;
    r8 = 0x269ec3;
    r9 = (u32)t15;
    r10 = (u32)(t15 >> 32);
    r0 = t18;
L_16a0f4:
    *G<u8>(r4 + 4) = r0;
L_16a0f8:
    return r0;
L_16a100:
    *G<u32>(r4) = *G<u8>(r5 + 0x32);
    r0 = *G<u8>(r8 + 0x27);
    goto L_16a0f4;
L_16a110:
    t22 = (u32)sub_2FC3A0();
    *G<u32>(fr + 0x30) = t22;
    t24 = (u32)sub_2FBC4C(fr + 0);
    t25 = *G<u32>(fr + 0);
    t26 = *G<u32>(fr + 4);
    t27 = (u64)t25 * (u64)0x26d694b3;
    t28 = (u64)t26 * (u64)0x26d694b3;
    t29 = (u64)t25 * (u64)0x112e0be8;
    t30 = (((t26 * 0) + (((u32)((s32)t26 >> 0x1f) * 0x26d694b3) + (u32)(t28 >> 32))) + 0) + ((((u32)t28 + ((t25 * 0) + ((0 * 0x26d694b3) + (u32)(t27 >> 32)))) < (u32)t28) ? 1 : 0);
    *G<u32>(fr + 4) = 0;
    t31 = (u64)t26 * (u64)0x112e0be8;
    t32 = (((t25 * 0) + ((0 * 0x112e0be8) + (u32)(t29 >> 32))) + 0) + (((((u32)t28 + ((t25 * 0) + ((0 * 0x26d694b3) + (u32)(t27 >> 32)))) + (u32)t29) < ((u32)t28 + ((t25 * 0) + ((0 * 0x26d694b3) + (u32)(t27 >> 32))))) ? 1 : 0);
    t33 = (((t26 * 0) + (((u32)((s32)t26 >> 0x1f) * 0x112e0be8) + (u32)(t31 >> 32))) + (((u32)((s32)t32 >> 0x1f) + (u32)((s32)t30 >> 0x1f)) + (((t32 + t30) < t32) ? 1 : 0))) + ((((t32 + t30) + (u32)t31) < (t32 + t30)) ? 1 : 0);
    t34 = *G<u32>(fr + 0x30);
    t35 = *G<u16>(r5 + 0x18);
    t36 = t34 - ((t26 >> 0x1f) + ((((t32 + t30) + (u32)t31) >> 0x1a) | (t33 << 6)));
    t37 = *G<u16>(r5 + 0x1a);
    r6 = t35;
    r0 = t37;
    r1 = (t26 >> 0x1f) + ((((t32 + t30) + (u32)t31) >> 0x1a) | (t33 << 6));
    r2 = t33;
    r3 = ((u32)((s32)t32 >> 0x1f) + (u32)((s32)t30 >> 0x1f)) + (((t32 + t30) < t32) ? 1 : 0);
    r12 = t30;
    r14 = (u32)(t28 >> 32);
    r10 = (u32)((s32)t26 >> 0x1f);
    r9 = (t26 * 0) + (((u32)((s32)t26 >> 0x1f) * 0x112e0be8) + (u32)(t31 >> 32));
    r8 = 0;
    r11 = 0x112e0be8;
    r7 = (((s32)t36 < (s32)0) ? 0 : t36);
    if (t37 < t35) {
        r1 = r6;
        sv_16a1dc_r6 = r0;
        r0 = r6;
        r6 = sv_16a1dc_r6;
    }
    t38 = (u32)sub_30A1DC();
    t39 = *G<u32>(t38);
    t40 = *G<u32>(t38 + 4);
    t41 = (u64)t39 * (u64)0x6c078965;
    t42 = (((t39 * 0x5d588b65) + ((t40 * 0x6c078965) + (u32)(t41 >> 32))) + 0) + ((((u32)t41 + 0x269ec3) < (u32)t41) ? 1 : 0);
    *G<u32>(t38 + 4) = t42;
    *G<u32>(t38) = (u32)t41 + 0x269ec3;
    t43 = (u64)t42 * (u64)((r0 - r6) + 1);
    *G<u32>(fr + 0x28) = r7;
    *G<u32>(fr + 0x2c) = (u32)(t43 >> 32) + r6;
    t45 = *G<u32>(((r7 >= *G<u32>(fr + 0x2c)) ? (fr + 0x2c) : (fr + 0x28)));
    *G<u32>(r4) = t45;
    return t45;
L_16a258:
    t47 = (u32)sub_2FC3A0();
    t48 = *G<u16>(r5 + 0x18);
    t49 = *G<u16>(r5 + 0x1a);
    r0 = t49;
    r1 = 0x57e04;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = t48;
    r7 = (((s32)(0x57e04 - t47) < (s32)0) ? 0 : (0x57e04 - t47));
    if (t49 < t48) {
        r1 = r6;
        sv_16a288_r6 = r0;
        r0 = r6;
        r6 = sv_16a288_r6;
    }
    t50 = (u32)sub_30A1DC();
    t51 = *G<u32>(t50);
    t52 = *G<u32>(t50 + 4);
    t53 = (u64)t51 * (u64)0x6c078965;
    t54 = (((t51 * 0x5d588b65) + ((t52 * 0x6c078965) + (u32)(t53 >> 32))) + 0) + ((((u32)t53 + 0x269ec3) < (u32)t53) ? 1 : 0);
    *G<u32>(t50 + 4) = t54;
    *G<u32>(t50) = (u32)t53 + 0x269ec3;
    t55 = (u64)t54 * (u64)((r0 - r6) + 1);
    *G<u32>(fr + 8) = r7;
    *G<u32>(fr + 0xc) = (u32)(t55 >> 32) + r6;
    t56 = *G<u32>(fr + 0xc);
    t57 = *G<u32>(((r7 >= t56) ? (fr + 0xc) : (fr + 8)));
    r5 = (r0 - r6) + 1;
    r14 = 0;
    r2 = (u32)t53 + 0x269ec3;
    r1 = fr + 0xc;
    r3 = t56;
    r12 = 0x5d588b65;
    r8 = 0x269ec3;
    r9 = (u32)t53;
    r10 = (u32)(t53 >> 32);
    r0 = t57;
L_16a2f4:
    *G<u32>(r4) = r0;
    return r0;
L_16a300:
    t58 = *G<u32>(0x4e6768);
    r5 = 0x4e6768;
    r0 = t58;
    if (t58 == 0) goto L_16a0f8;
    t59 = (u32)sub_2FBB68(r0);
    r0 = t59;
    r1 = r7 - 0x199;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((r7 - 0x100) != 0x99) {
        if (r1 == 1) goto L_16a354;
        if (r1 != 0x82) {
            if (r1 == 0x83) goto L_16a354;
            goto L_16a39c;
        }
    }
    t60 = (u32)sub_2FB980(0, r0);
    r1 = 0;
    r0 = t60;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_16a360;
L_16a354:
    t61 = (u32)sub_16B3A8(r9, r0);
    r1 = 0;
    r0 = t61;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_16a360:
    r1 = (r0 << 0x10) >> 0x10;
    if (((r0 << 0x10) >> 0x10) != 0) {
        t63 = (u32)sub_2FB728(*G<u32>(r5), r1);
        *G<u32>(r4) = t63;
        t64 = *G<u32>(r4 + 0x14);
        if (t63 >= 8) { *G<u32>(r4) = 0; }
        t65 = ((t63 < 8) ? (((t63 >= 8) ? (t64 | 0x80000) : t64) | 0xc0000000) : ((t63 >= 8) ? (t64 | 0x80000) : t64));
        *G<u32>(r4 + 0x14) = t65;
        return t65;
    }
L_16a39c:
    t66 = *G<u32>(r4 + 0x14);
    *G<u32>(r4 + 0x14) = t66 | 0x80000;
    return t66 | 0x80000;
L_16a3b0:
    t67 = (u32)(s32)*G<s16>(r5 + 0x16);
    r0 = t67;
    goto L_16a2f4;
L_16a3b8:
    t68 = *G<u32>(0x4e6768);
    r0 = t68;
    if (t68 == 0) goto L_16a0f8;
    t70 = (u32)sub_2FB70C();
    *G<u32>(fr + 4) = t70;
    t71 = *G<u16>(r5 + 0x18);
    t72 = *G<u16>(r5 + 0x1a);
    r0 = t72;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = t71;
    if (t71 > t72) {
        r1 = r6;
        sv_16a3ec_r6 = r0;
        r0 = r6;
        r6 = sv_16a3ec_r6;
    }
    t73 = (u32)sub_30A1DC();
    t74 = *G<u32>(t73);
    t75 = *G<u32>(t73 + 4);
    t76 = (u64)t74 * (u64)0x6c078965;
    t77 = (((t74 * 0x5d588b65) + ((t75 * 0x6c078965) + (u32)(t76 >> 32))) + 0) + ((((u32)t76 + 0x269ec3) < (u32)t76) ? 1 : 0);
    *G<u32>(t73 + 4) = t77;
    *G<u32>(t73) = (u32)t76 + 0x269ec3;
    t78 = (u64)t77 * (u64)((r0 - r6) + 1);
    t79 = *G<u32>(fr + 4);
    *G<u32>(fr + 8) = (u32)(t78 >> 32) + r6;
    t80 = *G<u32>(((t79 >= ((u32)(t78 >> 32) + r6)) ? (fr + 8) : (fr + 4)));
    *G<u32>(r4) = t80;
    r5 = (r0 - r6) + 1;
    r14 = 0;
    r1 = fr + 8;
    r2 = t79;
    r3 = t75;
    r12 = 0x5d588b65;
    r8 = 0x269ec3;
    r7 = (u32)t76;
    r9 = (u32)(t76 >> 32);
    r0 = t80;
    if (t80 == 0) goto L_16a39c;
    return r0;
}

// 0x16a48c: machine-generated draft
// not decompiled yet: sub_1732E8, sub_1733A4, sub_1736F8, sub_180C80, sub_180CDC, sub_2FB328, sub_2FB368, sub_2FB620, sub_2FB634, sub_2FB650, sub_2FBC4C, sub_2FC3A0, sub_3F7EDC
GFUNC(0x16a48c, u32, sub_16A48C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t15{}, t18{}, t2{}, t20{}, t22{}, t25{}, t27{}, t28{}, t29{}, t30{}, t31{}, t32{}, t34{}, t35{}, t36{}, t39{}, t4{}, t40{}, t41{}, t6{}, t7{}, t8{};
    u64 t23{};
    bool cnd_16a600{};
    u32 fl_16a51ca{}, fl_16a51cb{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = *G<u32>(r1 + 0x14);
    r4 = r1;
    r0 = r2;
    r1 = t1;
    r2 = (t1 << 0x11) >> 0x1c;
    switch ((t1 << 0x11) >> 0x1c) {
        case 0: goto L_16a560;
        case 1: goto L_16a4dc;
        case 2: goto L_16a5f0;
        case 3: goto L_16a560;
        case 4: goto L_16a61c;
        case 5: goto L_16a648;
        case 6: goto L_16a660;
        case 7: goto L_16a4f0;
        case 8: goto L_16a51c;
        case 9: goto L_16a57c;
    }
    goto L_16a560;
L_16a4dc:
    t2 = *G<u32>(r4);
    return sub_1736F8(r0, *G<u8>(r4 + 4), t2);
L_16a4f0:
    t4 = *G<u32>(r4);
    r1 = t4;
    if (t4 != 0xff) {
        return sub_1732E8(r0, r1 & 0xff, 0, 0, f0, f1, 0, 0, f2, f3);
    }
    return sub_1732E8(r0, *G<u8>(r4 + 4), 0, 0, f0, f1, 0, 0, f2, f3);
L_16a51c:
    t6 = *G<u32>(r4);
    t7 = *G<u32>(0x530640);
    fl_16a51ca = t6;
    fl_16a51cb = 0;
    r0 = t7 + 0x50;
    r1 = t6;
    if (t6 == 0) goto L_16a568;
    t8 = (u32)sub_2FB650(0, r1);
    r0 = t8;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_16a538:
    t10 = (u32)sub_2FBC4C(fr + 0);
    t11 = *G<u32>(fr + 0);
    t12 = *G<u32>(fr + 4);
    r0 = *G<u32>(0x4e6488);
    r1 = 1;
    r2 = t11;
    r3 = t12;
    r14 = 0;
L_16a55c:
    t14 = (u32)sub_2FB634(r0, r1, r2, r3);
    r0 = t14;
    r2 = 0;
    r14 = 0;
L_16a560:
    return r0;
L_16a568:
    t15 = (u32)sub_180C80();
    r0 = t15;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_16a538;
L_16a57c:
    t18 = (u32)sub_180CDC(0, *G<u32>(r4));
    t20 = (u32)sub_180C80();
    t22 = (u32)sub_2FC3A0();
    t23 = (u64)t22 * (u64)0x3b9aca00;
    t25 = (u32)sub_3F7EDC(*G<u32>(0x4e6488), 1, (u32)t23, (t22 * 0) + ((0 * 0x3b9aca00) + (u32)(t23 >> 32)));
    t27 = (u32)sub_2FBC4C(fr + 0);
    t28 = *G<u32>(fr + 0);
    t29 = *G<u32>(fr + 4);
    t30 = *G<u32>(0x4e6488);
    r1 = 1;
    r4 = 0x530640;
    r0 = t30;
    r2 = t28;
    r3 = t29;
    r14 = 0;
    r5 = 0x4e6488;
    goto L_16a55c;
L_16a5f0:
    t31 = *G<u16>(r0 + 2);
    r1 = t31;
    r2 = t31 - 0xffff;
    if ((t31 - 0xff00) == 0xff) goto L_16a560;
    cnd_16a600 = (r1 - 0xfff0) < 8;
    r1 = r1 - 0xfff0;
    if (cnd_16a600) goto L_16a560;
    return sub_2FB620(r0);
L_16a61c:
    t32 = *G<u32>(0x4e6768);
    r0 = t32;
    if (t32 == 0) goto L_16a560;
    if ((r1 & 0x80000) != 0) goto L_16a560;
    return sub_2FB368(r0, *G<u32>(r4) & 0xff);
L_16a648:
    t34 = *G<u32>(r4);
    r1 = t34;
    if (t34 == 0) goto L_16a560;
    return sub_1733A4(r0, r1);
L_16a660:
    t35 = *G<u32>(0x4e6768);
    if (t35 != 0) { t36 = *G<u32>(t35 + 4); }
    r5 = 0x4e6768;
    r0 = ((t35 != 0) ? t36 : t35);
    if ((t35 == 0) || (((t35 != 0) ? t36 : t35) == 3)) goto L_16a560;
    t39 = (u32)sub_2FB328(0, 0 - *G<u32>(r4));
    t40 = *G<u32>(r5);
    t41 = *G<u32>(r4);
    *G<u32>(t40 + 0x3b18) = t41 + *G<u32>(t40 + 0x3b18);
    return t40 + 0x3b18;
}

// 0x16a6c4: machine-generated draft
EXTRA_RESULTS(0x16a6c4, 2)
GFUNC(0x16a6c4, u32, sub_16A6C4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r12{};
    u32 t1{}, t2{}, t3{}, t6{};
    if (r1 < 0x20) {
        t1 = *G<u8>(r0 + (((r1 << 3) - r1) << 2));
        t2 = *G<u8>((r0 + (((r1 << 3) - r1) << 2)) + 1);
        t3 = *G<u8>((r0 + (((r1 << 3) - r1) << 2)) + 2);
        r0 = r0 + (((r1 << 3) - r1) << 2);
        r12 = t2;
        r4 = t3;
        r1 = (t1 | t2) | t3;
        if (((t1 | t2) | t3) != 0) {
            *G<u32>(r2) = *G<u32>(r0 + 0xc);
            *G<u32>(r2 + 4) = *G<u32>(r0 + 0x10);
            t6 = *G<u32>(r0 + 0x14);
            *G<u32>(r2 + 8) = t6;
            *G<u32>(r3) = *G<u32>(r0 + 0x18);
            return (xr.r1 = t6, 1);
        }
    }
    return (xr.r1 = r1, 0);
}

// 0x16a724: machine-generated draft
GFUNC(0x16a724, u32, sub_16A724, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u16>((r0 + (r1 << 1)) + 0x38a);
}

// 0x16a734: machine-generated draft
EXTRA_RESULTS(0x16a734, 2)
GFUNC(0x16a734, u32, sub_16A734, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t1{}, t2{}, t3{};
    if (r1 < 0x20) {
        t1 = *G<u8>(r0 + (((r1 << 3) - r1) << 2));
        t2 = *G<u8>((r0 + (((r1 << 3) - r1) << 2)) + 1);
        t3 = *G<u8>((r0 + (((r1 << 3) - r1) << 2)) + 2);
        r0 = r0 + (((r1 << 3) - r1) << 2);
        r3 = t2;
        r12 = t3;
        r1 = (t1 | t2) | t3;
        if (((t1 | t2) | t3) != 0) {
            *G<u32>(r0 + 0xc) = *G<u32>(r2);
            *G<u32>(r0 + 0x10) = *G<u32>(r2 + 4);
            *G<u32>(r0 + 0x14) = *G<u32>(r2 + 8);
            *G<float>(r0 + 0x18) = f0;
            return (xr.r1 = r1, 1);
        }
    }
    return (xr.r1 = r1, 0);
}

// 0x16a784: machine-generated draft
// not decompiled yet: sub_166638, sub_16B29C, sub_2FB280, sub_2FBC90, sub_2FC5B8, sub_2FC8B8, sub_2FCA80, sub_309A20, sub_30A1DC
GFUNC(0x16a784, u32, sub_16A784, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 sv_16ac2c_r6{}, sv_16acec_r6{}, t1{}, t10{}, t100{}, t101{}, t102{}, t103{}, t104{}, t105{}, t106{}, t107{}, t110{}, t111{}, t112{}, t113{}, t114{}, t116{}, t117{}, t119{}, t12{}, t120{}, t121{}, t122{}, t123{}, t124{}, t125{}, t127{}, t128{}, t13{}, t131{}, t132{}, t133{}, t134{}, t136{}, t137{}, t14{}, t140{}, t141{}, t142{}, t143{}, t144{}, t145{}, t147{}, t148{}, t149{}, t151{}, t152{}, t154{}, t155{}, t156{}, t157{}, t16{}, t160{}, t161{}, t163{}, t164{}, t166{}, t168{}, t169{}, t171{}, t172{}, t174{}, t176{}, t177{}, t178{}, t179{}, t180{}, t181{}, t183{}, t184{}, t186{}, t188{}, t189{}, t19{}, t190{}, t191{}, t192{}, t193{}, t194{}, t195{}, t198{}, t199{}, t2{}, t200{}, t201{}, t203{}, t204{}, t205{}, t206{}, t209{}, t21{}, t22{}, t23{}, t24{}, t27{}, t29{}, t30{}, t32{}, t33{}, t34{}, t35{}, t36{}, t38{}, t39{}, t4{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t53{}, t54{}, t55{}, t56{}, t58{}, t59{}, t61{}, t62{}, t63{}, t65{}, t66{}, t67{}, t69{}, t70{}, t71{}, t73{}, t74{}, t76{}, t77{}, t79{}, t8{}, t81{}, t82{}, t83{}, t85{}, t86{}, t87{}, t88{}, t89{}, t9{}, t90{}, t91{}, t93{}, t94{}, t96{}, t97{}, t99{};
    u64 t108{}, t109{}, t115{}, t118{}, t126{}, t129{}, t150{}, t153{}, t158{}, t165{}, t196{}, t78{};
    bool cnd_16a840{}, cnd_16aabc{}, cnd_16ab7c{}, cnd_16acac{}, cnd_16b010{};
    const Frame fr(68, 4);   // 64 bytes of locals, 1 stack arguments
    *G<u32>(fr + 64) = a4;
    *G<u32>(fr + 12) = r0;
    *G<u32>(fr + 16) = r1;
    *G<u32>(fr + 20) = r2;
    *G<u32>(fr + 24) = r3;
    t1 = *G<u32>(fr + 0x40);
    t2 = *G<u32>(0x4ec440);
    t4 = *G<u32>(*G<u32>(t2 + 0xe4));
    if (t4 > r1) { *G<u32>(t2 + 0xec) = r1; }
    if (t4 > r1) { *G<u8>(t2 + 0xf4) = 1; }
    t5 = (u32)sub_309A20(t2 + 0xe0, ((t4 <= r1) ? 0xffffffff : r1));
    *G<u32>(t2 + 0xf0) = t5;
    t8 = (u32)sub_2FCA80(*G<u32>(fr + 0x14), 0xf);
    t9 = xr.r1;
    r8 = 1;
    r7 = r3;
    r0 = t8;
    r4 = t1;
    r6 = t2 + 0xe0;
    r1 = t9;
    r2 = 0;
    r14 = 0;
    r5 = t5;
    r3 = 0;
    if (t8 == 0) {
        t10 = (u32)sub_2FB280(r7);
        r0 = t10;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t10 != 0) {
            t12 = (u32)sub_2FC8B8(*G<u16>(r7 + 0xa2) & 0xff);
            if (t12 != 0) { t13 = *G<u32>(r4 + 0x14); }
            t14 = ((t12 != 0) ? (((t12 != 0) ? t13 : t12) | 0x40000) : ((t12 != 0) ? t13 : t12));
            r0 = t14;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t12 != 0) goto L_16aad4;
        }
    }
    t16 = (u32)sub_2FCA80(*G<u32>(fr + 0x14), 0x12);
    *G<u32>(fr + 0) = t16;
    t19 = (u32)sub_2FBC90(*G<u32>(fr + 0x14), 0x12);
    t21 = *G<u16>(*G<u32>(fr + 0x14) + 2);
    r0 = t21;
    r1 = t21 - 0xffff;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r10 = (u32)(u16)t19;
    if ((t21 - 0xff00) != 0xff) {
        cnd_16a840 = (r0 - 0xfff0) >= 8;
        r1 = (((r0 - 0xfff0) >= 8) ? 1 : r1);
        r0 = r0 - 0xfff0;
        if (cnd_16a840) goto L_16a858;
    }
    r1 = 0;
L_16a858:
    t22 = *G<u32>(fr + 0xc);
    *G<u32>(fr + 4) = t22 + 0x300;
    t23 = *G<u8>(t22 + 0x3ab);
    t24 = *G<u32>(0x4ec440);
    r0 = *G<u32>(*G<u32>(t24 + 0x1e0));
    r9 = r1 ^ 1;
    r6 = t24 + 0x1dc;
    r1 = 0xe;
    if (t23 != 0) {
        if (r0 > 0xe) { *G<u32>(r6 + 0xc) = r1; }
        if (r0 > 0xe) { *G<u8>(r6 + 0x14) = r8; }
        t27 = (u32)sub_309A20(r6, ((r0 <= 0xe) ? 0xffffffff : r1));
        *G<u32>(r6 + 0x10) = t27;
        t29 = *G<u16>(t27 + 0xa);
        t30 = *G<u32>(0x4ec440);
        t32 = *G<u32>(*G<u32>(t30 + 0x1e0));
        if (t32 > 0xd) { *G<u32>(t30 + 0x1e8) = 0xd; }
        if (t32 > 0xd) { *G<u8>(t30 + 0x1f0) = r8; }
        t33 = (u32)sub_309A20(t30 + 0x1dc, ((t32 <= 0xd) ? 0xffffffff : 0xd));
        t34 = xr.r1;
        *G<u32>(t30 + 0x1ec) = t33;
        t35 = *G<u16>(t33 + 0xa);
        r1 = t34;
        r0 = t35;
        r2 = 0;
        r14 = 0;
        r11 = t29 & 0xff;
        r6 = t30 + 0x1dc;
    } else {
        if (r0 > 0xe) { *G<u32>(r6 + 0xc) = r1; }
        if (r0 > 0xe) { *G<u8>(r6 + 0x14) = r8; }
        t36 = (u32)sub_309A20(r6, ((r0 <= 0xe) ? 0xffffffff : r1));
        *G<u32>(r6 + 0x10) = t36;
        t38 = *G<u16>((t36 + (r9 << 1)) + 8);
        t39 = *G<u32>(0x4ec440);
        t41 = *G<u32>(*G<u32>(t39 + 0x1e0));
        if (t41 > 0xd) { *G<u32>(t39 + 0x1e8) = 0xd; }
        if (t41 > 0xd) { *G<u8>(t39 + 0x1f0) = r8; }
        t42 = (u32)sub_309A20(t39 + 0x1dc, ((t41 <= 0xd) ? 0xffffffff : 0xd));
        t43 = xr.r1;
        *G<u32>(t39 + 0x1ec) = t42;
        t44 = *G<u16>((t42 + (r9 << 1)) + 8);
        r1 = t43;
        r0 = t44;
        r2 = 0;
        r14 = 0;
        r11 = t38 & 0xff;
        r6 = t39 + 0x1dc;
    }
    t45 = (u32)sub_2FCA80(r7, 0x14);
    t46 = xr.r1;
    r1 = t46;
    r6 = r0 & 0xff;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t45;
    if (t45 == 0) {
        t47 = (u32)sub_2FCA80(r7, 0x18);
        t48 = xr.r1;
        r1 = t48;
        r0 = t47;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t47 != 0) {
            t49 = *G<u32>(r5);
            r0 = t49;
            if ((t49 & 0x10000000) != 0) goto L_16aa40;
        }
        t50 = (u32)sub_2FCA80(r7, 0x15);
        t51 = xr.r1;
        r1 = t51;
        r0 = t50;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t50 != 0) {
            t53 = (u32)sub_2FCA80(*G<u32>(fr + 0x14), 0x19);
            t54 = xr.r1;
            r0 = t53;
            r1 = t54;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t53 == 0) goto L_16aa40;
        }
        t55 = (u32)sub_2FCA80(r7, 0x16);
        t56 = xr.r1;
        r1 = t56;
        r0 = t55;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t55 != 0) {
            t58 = (u32)sub_2FCA80(*G<u32>(fr + 0x14), 0x1a);
            t59 = xr.r1;
            r0 = t58;
            r1 = t59;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t58 == 0) goto L_16aa40;
        }
        t61 = (u32)sub_2FCA80(*G<u32>(fr + 0x14), 0xe);
        t62 = xr.r1;
        r0 = t61;
        r1 = t62;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t61 != 0) {
            t63 = (u32)sub_2FC8B8(r11);
            r0 = t63;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t63 != 0) goto L_16aa40;
        }
        t65 = (u32)sub_2FCA80(*G<u32>(fr + 0x14), 0xd);
        t66 = xr.r1;
        r0 = t65;
        r1 = t66;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t65 == 0) goto L_16ab40;
        t67 = (u32)sub_2FC8B8(r6);
        r0 = t67;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t67 == 0) goto L_16ab40;
    }
L_16aa40:
    t69 = (u32)sub_2FCA80(*G<u32>(fr + 0x14), 0xf);
    t70 = xr.r1;
    r0 = t69;
    r1 = t70;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t69 == 0) goto L_16aaf8;
    t71 = *G<u32>(fr + 0);
    *G<u32>(r4) = r8;
    r0 = t71;
    if (t71 != 0) {
        *G<u32>(r4) = r10;
        t73 = (u32)sub_2FCA80(*G<u32>(fr + 0x14), 0x31);
        t74 = xr.r1;
        r0 = t73;
        r1 = t74;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t73 != 0) {
            t76 = (u32)sub_2FBC90(*G<u32>(fr + 0x14), 0x31);
            t77 = *G<u32>(r4);
            t78 = (u64)0x51eb851f * (u64)(t76 * t77);
            *G<u32>(r4) = (u32)(t78 >> 32) >> 5;
            r0 = (u32)(t78 >> 32) >> 5;
            r1 = (u32)t78;
            r2 = t77;
            r3 = 0;
            r14 = 0;
        }
        t79 = *G<u32>(r4);
        r1 = t79;
        r0 = 0x270f;
        if (t79 > 0x270f) goto L_16aabc;
    }
    r0 = *G<u32>(r4);
L_16aabc:
    *G<u32>(r4) = r0;
    t81 = (u32)(s32)*G<s16>(r7 + 0x5c);
    if (t81 <= r0) { t82 = *G<u32>(r4 + 0x14); }
    t83 = ((t81 <= r0) ? (((t81 <= r0) ? t82 : r0) | 0x80000000) : ((t81 <= r0) ? t82 : r0));
    cnd_16aabc = t81 > r0;
    r1 = t81;
    r0 = t83;
    if (cnd_16aabc) goto L_16aae0;
L_16aad4:
    *G<u32>(r4 + 0x14) = r0;
L_16aad8:
    return r0;
L_16aae0:
    if (r0 != 0) goto L_16aad8;
    r0 = (*G<u32>(r4 + 0x14) & 0xf9ffffff) | 0x80000;
    goto L_16aad4;
L_16aaf8:
    t85 = (u32)sub_2FCA80(r7, 0x15);
    t86 = xr.r1;
    r1 = t86;
    r0 = t85;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t85 != 0) {
        t87 = *G<u32>(r4 + 0x14);
        *G<u32>(r4 + 0x14) = t87 | 0x100000;
        r0 = t87 | 0x100000;
    }
    t88 = (u32)sub_2FCA80(r7, 0x16);
    t89 = xr.r1;
    t90 = *G<u32>(r4 + 0x14);
    if (t88 != 0) { *G<u32>(r4 + 0x14) = ((t88 != 0) ? (t90 | 0x200000) : t90); }
    r1 = t89;
    r0 = ((t88 != 0) ? (t90 | 0x200000) : t90) | 0x80000;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_16aad4;
L_16ab40:
    t91 = *G<u32>(fr + 0);
    if (t91 != 0) { *G<u32>(r4) = r10; }
    r0 = t91;
    if (t91 == 0) {
        t93 = (u32)sub_2FCA80(*G<u32>(fr + 0x14), 0xe);
        t94 = xr.r1;
        r0 = t93;
        r1 = t94;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t93 == 0) {
            t96 = *G<u16>(*G<u32>(fr + 0x14) + 2);
            r0 = t96;
            r1 = t96 - 0xffff;
            if ((t96 - 0xff00) != 0xff) {
                cnd_16ab7c = (r0 - 0xfff0) < 8;
                r0 = r0 - 0xfff0;
                if (!(cnd_16ab7c)) {
                    t97 = *G<u32>(r5);
                    r0 = t97 << 0x19;
                    if (r8 != ((t97 << 0x19) >> 0x1c)) goto L_16abcc;
                }
            }
            t99 = (u32)sub_2FBC90(*G<u32>(fr + 0x14), 0x10);
            t100 = (u32)sub_166638(t99);
            r0 = t100;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t100 == 0) goto L_16abcc;
        }
        t101 = *G<u32>(r4 + 0x14);
        *G<u32>(r4 + 0x14) = t101 | 0x2000000;
        r0 = t101 | 0x2000000;
    L_16abcc:
        t102 = *G<u32>(fr + 0x14);
        t103 = *G<u32>(r4 + 0x14);
        t104 = (u32)(s32)*G<s16>(t102 + 0x78);
        r0 = t102;
        r2 = t103;
        r1 = t104;
        if ((t103 & 0x2000000) != 0) {
            t105 = *G<u32>(0x4e676c);
            t106 = *G<u8>(t105 + 0x56);
            t107 = *G<u8>(t105 + 0x57);
            t108 = (u64)(s64)(s32)0x51eb851f * (s64)(s32)(t106 * r1);
            t109 = (u64)(s64)(s32)0x51eb851f * (s64)(s32)(t107 * r1);
            t110 = (((s32)((u32)((s32)(u32)(t108 >> 32) >> 5) - (u32)((s32)(u32)(t108 >> 32) >> 0x1f)) < (s32)0) ? 0 : ((u32)((s32)(u32)(t108 >> 32) >> 5) - (u32)((s32)(u32)(t108 >> 32) >> 0x1f)));
            t111 = (((s32)((u32)((s32)(u32)(t109 >> 32) >> 5) - (u32)((s32)(u32)(t109 >> 32) >> 0x1f)) < (s32)0) ? 0 : ((u32)((s32)(u32)(t109 >> 32) >> 5) - (u32)((s32)(u32)(t109 >> 32) >> 0x1f)));
            r2 = (u32)((s32)(u32)(t108 >> 32) >> 5);
            r0 = t111;
            r3 = (u32)t108;
            r1 = (u32)((s32)(u32)(t109 >> 32) >> 5);
            r6 = t110;
            if (t111 < t110) {
                r1 = r6;
                sv_16ac2c_r6 = r0;
                r0 = r6;
                r6 = sv_16ac2c_r6;
            }
            t112 = (u32)sub_30A1DC();
            *G<u32>(fr + 8) = (r0 - r6) + 1;
            t113 = *G<u32>(t112);
            t114 = *G<u32>(t112 + 4);
            t115 = (u64)t113 * (u64)0x6c078965;
            t116 = (((t113 * 0x5d588b65) + ((t114 * 0x6c078965) + (u32)(t115 >> 32))) + 0) + ((((u32)t115 + 0x269ec3) < (u32)t115) ? 1 : 0);
            *G<u32>(t112 + 4) = t116;
            *G<u32>(t112) = (u32)t115 + 0x269ec3;
            t117 = *G<u32>(fr + 8);
            t118 = (u64)t116 * (u64)t117;
            r0 = ((u32)(t118 >> 32) + r6) + 1;
            r10 = t117;
            r14 = 0x269ec3;
            r2 = (u32)t115 + 0x269ec3;
            r1 = (u32)t118;
            r3 = t114;
            r12 = 0x5d588b65;
            r11 = (u32)(t115 >> 32);
        } else {
            t119 = (u32)(s32)*G<s16>(r7 + 0x86);
            t120 = (r1 - (u32)((s32)(t119 + (t119 >> 0x1f)) >> 1)) + ((r1 - (u32)((s32)(t119 + (t119 >> 0x1f)) >> 1)) >> 0x1f);
            r0 = (((s32)(u32)((s32)t120 >> 1) <= (s32)0) ? 1 : (u32)((s32)t120 >> 1));
            r6 = 0;
            if ((s32)(u32)((s32)t120 >> 1) > (s32)0) {
                t121 = (((s32)r0 <= (s32)(u32)((s32)(r1 + ((u32)((s32)r1 >> 0x1f) >> 0x1c)) >> 4)) ? (u32)((s32)(r1 + ((u32)((s32)r1 >> 0x1f) >> 0x1c)) >> 4) : r0);
                cnd_16acac = (s32)r0 <= (s32)(u32)((s32)(r1 + ((u32)((s32)r1 >> 0x1f) >> 0x1c)) >> 4);
                r2 = (u32)((s32)r1 >> 0x1f);
                r0 = t121;
                r1 = r1 + ((u32)((s32)r1 >> 0x1f) >> 0x1c);
                if (!(cnd_16acac)) {
                    t122 = (((s32)(r0 - (r8 + (u32)((s32)(r0 + ((u32)((s32)r0 >> 0x1f) >> 0x1c)) >> 4))) < (s32)0) ? 0 : (r0 - (r8 + (u32)((s32)(r0 + ((u32)((s32)r0 >> 0x1f) >> 0x1c)) >> 4))));
                    r1 = r8 + (u32)((s32)(r0 + ((u32)((s32)r0 >> 0x1f) >> 0x1c)) >> 4);
                    r6 = t122;
                    r0 = r0 + (r8 + (u32)((s32)(r0 + ((u32)((s32)r0 >> 0x1f) >> 0x1c)) >> 4));
                }
                r0 = (((s32)r0 < (s32)0) ? 0 : r0);
            }
            if (r0 < r6) {
                r1 = r6;
                sv_16acec_r6 = r0;
                r0 = r6;
                r6 = sv_16acec_r6;
            }
            t123 = (u32)sub_30A1DC();
            *G<u32>(fr + 8) = (r0 - r6) + 1;
            t124 = *G<u32>(t123);
            t125 = *G<u32>(t123 + 4);
            t126 = (u64)t124 * (u64)0x6c078965;
            t127 = (((t124 * 0x5d588b65) + ((t125 * 0x6c078965) + (u32)(t126 >> 32))) + 0) + ((((u32)t126 + 0x269ec3) < (u32)t126) ? 1 : 0);
            *G<u32>(t123 + 4) = t127;
            *G<u32>(t123) = (u32)t126 + 0x269ec3;
            t128 = *G<u32>(fr + 8);
            t129 = (u64)t127 * (u64)t128;
            r0 = (u32)(t129 >> 32) + r6;
            r10 = t128;
            r14 = 0x269ec3;
            r1 = (u32)t129;
            r2 = (u32)t126 + 0x269ec3;
            r3 = t125;
            r12 = 0x5d588b65;
            r11 = (u32)(t126 >> 32);
        }
        *G<u32>(r4) = r0;
        t131 = (u32)sub_2FCA80(*G<u32>(fr + 0x14), 0x11);
        t132 = xr.r1;
        r0 = t131;
        r1 = t132;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t131 != 0) {
            t133 = *G<u32>(r5);
            t134 = (2 != ((t133 << 0x13) >> 0x1c)) && (((2 != ((t133 << 0x13) >> 0x1c)) ? 3 : 2) != ((t133 << 0x13) >> 0x1c));
            r0 = t133 << 0x13;
            r1 = ((2 != ((t133 << 0x13) >> 0x1c)) ? 3 : 2);
            if (t134 == 0) {
                t136 = *G<u8>(*G<u32>(fr + 4) + 0xab);
                t137 = *G<u32>(0x4ec440);
                r0 = *G<u32>(*G<u32>(t137 + 0x1e0));
                r1 = 0x11;
                r6 = t137 + 0x1dc;
                if (t136 != 0) {
                    if (r0 > 0x11) { *G<u32>(r6 + 0xc) = r1; }
                    if (r0 > 0x11) { *G<u8>(r6 + 0x14) = r8; }
                    t140 = (u32)sub_309A20(r6, ((r0 <= 0x11) ? 0xffffffff : r1));
                    t141 = xr.r1;
                    *G<u32>(r6 + 0x10) = t140;
                    t142 = *G<u16>(t140 + 0xa);
                    r1 = t141;
                    r0 = t142;
                    r2 = 0;
                    r14 = 0;
                } else {
                    if (r0 > 0x11) { *G<u32>(r6 + 0xc) = r1; }
                    if (r0 > 0x11) { *G<u8>(r6 + 0x14) = r8; }
                    t143 = (u32)sub_309A20(r6, ((r0 <= 0x11) ? 0xffffffff : r1));
                    t144 = xr.r1;
                    *G<u32>(r6 + 0x10) = t143;
                    t145 = *G<u16>((t143 + (r9 << 1)) + 8);
                    r1 = t144;
                    r0 = t145;
                    r2 = 0;
                    r14 = 0;
                }
                t147 = (u32)sub_2FBC90(*G<u32>(fr + 0x14), 0x11);
                t148 = *G<u32>(r4);
                t149 = *G<u32>(r4 + 0x14);
                t150 = (u64)0x51eb851f * (u64)((u32)((s32)(s16)(t147) * (s32)(s16)((r0 & 0xff))) * t148);
                *G<u32>(r4) = (u32)(t150 >> 32) >> 5;
                *G<u32>(r4 + 0x14) = t149 | 0x10000000;
                r1 = t149 | 0x10000000;
                r6 = r0 & 0xff;
                r2 = t149;
                r3 = t148;
                r14 = 0;
                r0 = (u32)(t150 >> 32) >> 5;
            }
        }
        t151 = *G<u8>(r5 + 0x33);
        r0 = t151;
        if (t151 != 0xa) {
            t152 = *G<u32>(r4);
            t153 = (u64)0xcccccccd * (u64)(t152 * r0);
            r2 = t152;
            r1 = (u32)t153;
            r0 = (u32)(t153 >> 32) >> 3;
        } else {
            t154 = *G<u32>(r5);
            t155 = *G<u32>(0x4e676c);
            t156 = *G<u32>(r4);
            t157 = *G<u8>((t155 + ((t154 << 0x13) >> 0x1c)) + 0x58);
            t158 = (u64)0x51eb851f * (u64)(t156 * t157);
            r0 = (u32)(t158 >> 32) >> 5;
            r2 = t157;
            r1 = (u32)t158;
            r3 = t155;
        }
        *G<u32>(r4) = r0;
    }
    t160 = (u32)sub_2FCA80(*G<u32>(fr + 0x14), 0x31);
    t161 = xr.r1;
    r0 = t160;
    r1 = t161;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t160 != 0) {
        t163 = (u32)sub_2FBC90(*G<u32>(fr + 0x14), 0x31);
        t164 = *G<u32>(r4);
        t165 = (u64)0x51eb851f * (u64)(t163 * t164);
        *G<u32>(r4) = (u32)(t165 >> 32) >> 5;
        r0 = (u32)(t165 >> 32) >> 5;
        r1 = (u32)t165;
        r2 = t164;
        r3 = 0;
        r14 = 0;
    }
    t166 = *G<u32>(r5);
    t168 = (u32)sub_2FCA80(*G<u32>(fr + 0x14), 0x2f);
    t169 = xr.r1;
    r0 = t168;
    r1 = t169;
    r6 = (t166 << 4) >> 0x1c;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t168 != 0) {
        t171 = (u32)sub_2FBC90(*G<u32>(fr + 0x14), 0x2f);
        r0 = t171;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r6 = t171 & 0xff;
    }
    t172 = *G<u32>(fr + 0);
    r0 = t172;
    if (t172 == 0) {
        t174 = (u32)sub_16B29C(*G<u32>(fr + 0xc), r6, r7, r4, f0);
        t176 = (u32)sub_2FCA80(*G<u32>(fr + 0x14), 0x1a);
        t177 = xr.r1;
        r0 = t176;
        r3 = 0;
        r2 = 0;
        r1 = t177;
        r14 = 0;
        if (t176 == 0) {
            t178 = (u32)sub_2FCA80(r7, 0x5b);
            t179 = xr.r1;
            r1 = t179;
            r0 = t178;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t178 != 0) {
                t180 = (u32)sub_2FB280(r7);
                r0 = t180;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t180 != 0) {
                    t181 = *G<u32>(0x4ec440);
                    t183 = *G<u32>(*G<u32>(t181 + 0x1e0));
                    if (t183 > 0x5b) { *G<u32>(t181 + 0x1e8) = 0x5b; }
                    if (t183 > 0x5b) { *G<u8>(t181 + 0x1f0) = r8; }
                    t184 = (u32)sub_309A20(t181 + 0x1dc, ((t183 <= 0x5b) ? 0xffffffff : 0x5b));
                    *G<u32>(t181 + 0x1ec) = t184;
                    t186 = *G<u16>(r7 + 2);
                    r0 = t184;
                    r1 = 1;
                    r5 = t181 + 0x1dc;
                    r2 = t186;
                    r14 = 0;
                    r3 = t186 - 0xffff;
                    if ((t186 - 0xff00) != 0xff) {
                        r1 = (((r2 - 0xfff0) >= 8) ? 0 : r1);
                        r2 = r2 - 0xfff0;
                    }
                    t188 = *G<u8>(*G<u32>(fr + 4) + 0xab);
                    if (t188 != 0) { t189 = (u32)(s32)*G<s16>(r0 + 0xa); }
                    if (t188 != 0) { t190 = *G<u32>(r4); }
                    t191 = ((t188 != 0) ? (((t188 != 0) ? t190 : r1) * ((t188 != 0) ? t189 : r0)) : ((t188 != 0) ? t189 : r0));
                    t192 = ((t188 == 0) ? (t191 + (((t188 != 0) ? t190 : r1) << 1)) : ((t188 != 0) ? t190 : r1));
                    if (t188 == 0) { t193 = *G<u32>(r4); }
                    if (t188 == 0) { t194 = (u32)(s32)*G<s16>(t192 + 8); }
                    t195 = ((t188 == 0) ? (((t188 == 0) ? t193 : t191) * ((t188 == 0) ? t194 : t192)) : ((t188 == 0) ? t193 : t191));
                    t196 = (u64)0x51eb851f * (u64)t195;
                    *G<u32>(r4) = (u32)(t196 >> 32) >> 5;
                    r2 = t188;
                    r0 = (u32)(t196 >> 32) >> 5;
                    r1 = (u32)t196;
                }
            }
        }
        t198 = (u32)sub_2FCA80(*G<u32>(fr + 0x14), 0xf);
        t199 = xr.r1;
        r0 = t198;
        r1 = t199;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t198 != 0) {
            t200 = *G<u32>(r4);
            r0 = t200;
            if (t200 == 0) goto L_16b034;
        }
    }
    t201 = *G<u32>(r4);
    r1 = t201;
    r0 = 0x270f;
    if (t201 > 0x270f) goto L_16b010;
L_16b00c:
    r0 = *G<u32>(r4);
L_16b010:
    *G<u32>(r4) = r0;
    t203 = (u32)(s32)*G<s16>(r7 + 0x5c);
    if (t203 <= r0) { t204 = *G<u32>(r4 + 0x14); }
    t205 = ((t203 <= r0) ? (((t203 <= r0) ? t204 : r0) | 0x80000000) : ((t203 <= r0) ? t204 : r0));
    cnd_16b010 = t203 <= r0;
    r1 = t203;
    r0 = t205;
    if (cnd_16b010) goto L_16b058;
    if (r0 == 0) goto L_16b04c;
    goto L_16b05c;
L_16b034:
    t206 = *G<u32>(r4 + 0x14);
    *G<u32>(r4 + 0x14) = (t206 & 0xf3ffffff) & 0xfdf7ffff;
    *G<u32>(r4) = r8;
    r0 = (t206 & 0xf3ffffff) & 0xfdf7ffff;
    goto L_16b00c;
L_16b04c:
    r0 = (*G<u32>(r4 + 0x14) & 0xf9ffffff) | 0x80000;
L_16b058:
    *G<u32>(r4 + 0x14) = r0;
L_16b05c:
    *G<u32>(fr + 0) = 0;
    t209 = (u32)sub_2FC5B8(0, r6, r7, r4, 0.0f, 0.0f, *G<u32>(fr + 0));
    return t209;
}

// 0x16b0a0: machine-generated draft
// not decompiled yet: sub_1733A4, sub_2F7E14, sub_2FB154, sub_2FB198, sub_2FB1F0, sub_2FB368, sub_2FB620, sub_2FCA80, sub_2FCC80, sub_309A20
GFUNC(0x16b0a0, u32, sub_16B0A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t15{}, t16{}, t17{}, t18{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t38{}, t39{}, t42{}, t43{}, t44{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_16b0c4{};
    t1 = *G<u32>(r1 + 0x14);
    r4 = r1;
    r6 = r2;
    r0 = t1;
    if ((t1 & 0x80000000) == 0) goto L_16b0e0;
    t2 = (u32)sub_2FB620(r2);
    r0 = t2;
    r1 = 0;
    r14 = 0;
    r4 = 0;
L_16b0c4:
    t3 = (u32)sub_2FCC80(r6, r4);
    cnd_16b0c4 = (s32)(r4 + 1) < (s32)0x5e;
    r1 = 0;
    r0 = t3;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_16b0c4) goto L_16b0c4;
L_16b0dc:
    return r0;
L_16b0e0:
    t5 = (u32)sub_2FB1F0(r2, *G<u32>(r4));
    t6 = (u32)sub_2FCA80(r6, 0x32);
    t7 = xr.r1;
    r1 = t7;
    r0 = t6;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t6 != 0) {
        t8 = *G<u32>(r4);
        r0 = t8;
        if (t8 != 0) {
            t9 = (u32)sub_2F7E14(r6, 0x22, 0xffffffff, 1);
            r3 = 0;
            r2 = 0;
            r1 = 0;
            r0 = t9;
            r14 = 0;
        }
    }
    t10 = *G<u8>(r4 + 4);
    r1 = t10;
    r8 = 0x4ec440;
    r7 = 1;
    if (t10 != 0) {
        t11 = (u32)(s32)*G<s16>(r4 + 6);
        r0 = t11;
        if ((s32)t11 <= (s32)0) {
            if ((r0 + 1) != 0) goto L_16b1d4;
        }
        t12 = *G<u32>(r8);
        t14 = *G<u32>(*G<u32>(t12 + 0x1e0));
        if (t14 > r1) { *G<u32>(t12 + 0x1e8) = r1; }
        if (t14 > r1) { *G<u8>(t12 + 0x1f0) = r7; }
        t15 = (u32)sub_309A20(t12 + 0x1dc, ((t14 <= r1) ? 0xffffffff : r1));
        t16 = xr.r1;
        *G<u32>(t12 + 0x1ec) = t15;
        t17 = *G<u8>(t15 + 0x32);
        r0 = t17;
        r5 = t12 + 0x1dc;
        r1 = t16;
        r2 = 0;
        r14 = 0;
        if ((t17 & 0x80) != 0) {
            t18 = *G<u8>(r4 + 4);
            t20 = (u32)sub_2FB198(*G<u32>(0x530640) + 0xb28, t18);
            r0 = t20;
            r1 = t18;
            r14 = 0;
            if (t20 != 0) {
                t21 = (u32)(s32)*G<s8>(r4 + 5);
                t22 = (u32)(s32)*G<s16>(r4 + 6);
                t23 = (u32)sub_2FB154(r0, t22, t21);
                r2 = 0;
                r1 = 0;
                r3 = 0;
                r14 = 0;
                r0 = t23;
                goto L_16b1d4;
            }
        }
        t24 = (u32)(s32)*G<s16>(r4 + 6);
        t25 = (u32)(s32)*G<s8>(r4 + 5);
        t27 = (u32)sub_2F7E14(r6, *G<u8>(r4 + 4), t25, t24);
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r0 = t27;
        r14 = 0;
    }
L_16b1d4:
    t28 = *G<u32>(r4 + 0x14);
    r0 = t28;
    if ((t28 & 0x20000) != 0) {
        t29 = (u32)sub_2FCC80(r6, 0xb);
        r1 = 0;
        r0 = t29;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t30 = *G<u32>(r4 + 0x14);
    r0 = t30;
    if ((t30 & 0x8000) != 0) {
        t31 = (u32)sub_2FCC80(r6, 9);
        r1 = 0;
        r0 = t31;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t32 = *G<u32>(r4 + 0x14);
    r0 = t32;
    if ((t32 & 0x10000) != 0) {
        t33 = (u32)sub_2FCC80(r6, 7);
        r1 = 0;
        r0 = t33;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t34 = *G<u8>(r4 + 0x1a);
    r0 = t34;
    if ((t34 & 2) != 0) {
        t35 = *G<u32>(r8);
        t36 = *G<u16>(r6);
        t38 = *G<u32>(*G<u32>(t35 + 0x950));
        if (t38 > t36) { *G<u32>(t35 + 0x958) = t36; }
        if (t38 > t36) { *G<u8>(t35 + 0x960) = r7; }
        t39 = (u32)sub_309A20(t35 + 0x94c, ((t38 <= t36) ? 0xffffffff : t36));
        *G<u32>(t35 + 0x95c) = t39;
        t42 = (u32)sub_1733A4(r6, *G<u8>(t39 + 0x50));
        r0 = t42;
        r1 = 0;
        r5 = t35 + 0x94c;
        r2 = 0;
        r14 = 0;
        r3 = 0;
    }
    t43 = *G<u32>(0x4e6768);
    r0 = t43;
    if (t43 == 0) goto L_16b0dc;
    t44 = *G<u8>(r4 + 0x1a);
    r1 = t44;
    if ((t44 & 1) == 0) goto L_16b0dc;
    return sub_2FB368(r0, *G<u8>(r4 + 0x18));
}

// 0x16b29c: machine-generated draft
// not decompiled yet: sub_2FCA80, sub_309A20
GFUNC(0x16b29c, u32, sub_16B29C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f1{};
    u32 t10{}, t11{}, t12{}, t13{}, t3{}, t4{}, t5{}, t7{}, t8{}, t9{};
    u64 t15{};
    float t1{}, t2{};
    bool cnd_16b34c{}, cnd_16b390{};
    if (r1 == 0) return r0;
    t1 = subf_17205C(r2, r1, 0, 0, f0);
    t2 = *G<float>(r3);
    *G<float>(r3) = u2f(ftou(((float)f2u(t2) * t1)));
    r0 = f2u(t1);
    r8 = r1;
    r9 = r2;
    r7 = r3;
    r14 = 0;
    f0 = t1;
    f1 = u2f(ftou(((float)f2u(t2) * t1)));
    r1 = 0;
    r2 = 0;
    r3 = 0;
    if ((s32)f2u(t1) > (s32)0x3f800000) {
        t3 = *G<u32>(r7 + 0x14);
        *G<u32>(r7 + 0x14) = t3 | 0x4000000;
        r0 = t3 | 0x4000000;
    }
    r0 = f2u(f0);
    if ((s32)f2u(f0) < (s32)0x3f800000) {
        t4 = *G<u32>(r7 + 0x14);
        *G<u32>(r7 + 0x14) = t4 | 0x8000000;
        r0 = t4 | 0x8000000;
    }
    r10 = 0x4ec440;
    r5 = 0;
    r11 = 1;
L_16b30c:
    t5 = *G<u32>(r10);
    t7 = *G<u32>(*G<u32>(t5 + 0x1e0));
    if (t7 > r5) { *G<u32>(t5 + 0x1e8) = r5; }
    if (t7 > r5) { *G<u8>(t5 + 0x1f0) = r11; }
    t8 = (u32)sub_309A20(t5 + 0x1dc, ((t7 <= r5) ? 0xffffffff : r5));
    t9 = xr.r1;
    *G<u32>(t5 + 0x1ec) = t8;
    t10 = *G<u8>(t8 + 0x33);
    r1 = t9;
    r0 = t10;
    r4 = t5 + 0x1dc;
    r2 = 0;
    r14 = 0;
    r6 = t8;
    if ((t10 & 0xf) != 0) {
        cnd_16b34c = (r0 & 0xf) != r8;
        r0 = r0 & 0xf;
        if (!(cnd_16b34c)) {
            t11 = (u32)sub_2FCA80(r9, r5);
            t12 = xr.r1;
            r1 = t12;
            r0 = t11;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t11 != 0) {
                t13 = *G<u32>(r7);
                t15 = (u64)0x51eb851f * (u64)(t13 * *G<u8>(r6 + 0x34));
                *G<u32>(r7) = (u32)(t15 >> 32) >> 5;
                return (u32)(t15 >> 32) >> 5;
            }
        }
    }
    cnd_16b390 = (s32)(r5 + 1) < (s32)0x5e;
    r5 = r5 + 1;
    if (cnd_16b390) goto L_16b30c;
    return r0;
}

// 0x16b3a8: machine-generated draft
// not decompiled yet: sub_2FB980, sub_2FC524, sub_309A20, sub_30A1DC
GFUNC(0x16b3a8, u32, sub_16B3A8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t12{}, t13{}, t15{}, t16{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t26{}, t3{}, t5{}, t6{}, t7{}, t8{}, t9{};
    u64 t25{}, t27{};
    bool cnd_16b4cc{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = (u32)sub_2FC524(0);
    t2 = *G<u8>(t1 + 0x2d);
    r4 = r0;
    r9 = r1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    r1 = t2;
    if (t2 != 0) {
        t3 = *G<u32>(0x4ec440);
        t5 = *G<u32>(*G<u32>(t3 + 0x96c));
        if (t5 > r1) { *G<u32>(t3 + 0x974) = r1; }
        if (t5 > r1) { *G<u8>(t3 + 0x97c) = 1; }
        t6 = (u32)sub_309A20(t3 + 0x968, ((t5 <= r1) ? 0xffffffff : r1));
        t7 = xr.r1;
        *G<u32>(t3 + 0x978) = t6;
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        *G<u32>(fr + 8) = 0;
        r10 = 0x4ec440;
        r11 = 1;
        r0 = 0;
        r4 = 0;
        r1 = t7;
        r2 = 0;
        r14 = 0;
        r8 = t6;
        r7 = 0;
        goto L_16b438;
    }
    t8 = (u32)sub_2FB980(0, r9);
    r1 = 0;
    r0 = t8;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_16b430:
    return r0;
L_16b438:
    t9 = *G<u16>((r8 + (r4 << 2)) + 4);
    r0 = r8 + (r4 << 2);
    r5 = t9;
    if (t9 != 0) {
        t10 = *G<u32>(r10);
        t12 = *G<u32>(*G<u32>(t10 + 0x950));
        if (t12 > r5) { *G<u32>(t10 + 0x958) = r5; }
        if (t12 > r5) { *G<u8>(t10 + 0x960) = r11; }
        t13 = (u32)sub_309A20(t10 + 0x94c, ((t12 <= r5) ? 0xffffffff : r5));
        *G<u32>(t10 + 0x95c) = t13;
        t15 = *G<u32>(r10);
        t16 = *G<u8>(t13 + 0x4c);
        t18 = *G<u32>(*G<u32>(t15 + 0x918));
        if (t18 > t16) { *G<u32>(t15 + 0x920) = t16; }
        if (t18 > t16) { *G<u8>(t15 + 0x928) = r11; }
        t19 = (u32)sub_309A20(t15 + 0x914, ((t18 <= t16) ? 0xffffffff : t16));
        t20 = xr.r1;
        *G<u32>(t15 + 0x924) = t19;
        t21 = *G<u8>(t19 + 0x6e);
        r0 = t21;
        r1 = t20;
        r6 = t15 + 0x914;
        r2 = 0;
        r14 = 0;
        if (t21 <= r9) {
            *G<u16>((fr + 0) + (r7 << 1)) = r5;
            r0 = (fr + 0) + (r7 << 1);
            r7 = r7 + 1;
        }
    }
    cnd_16b4cc = (s32)(r4 + 1) < (s32)5;
    r4 = r4 + 1;
    if (cnd_16b4cc) goto L_16b438;
    r0 = ((r7 == 0) ? 0 : r0);
    if (r7 == 0) goto L_16b430;
    t22 = (u32)sub_30A1DC();
    t23 = *G<u32>(t22);
    t24 = *G<u32>(t22 + 4);
    t25 = (u64)t23 * (u64)0x6c078965;
    t26 = (((t23 * 0x5d588b65) + ((t24 * 0x6c078965) + (u32)(t25 >> 32))) + 0) + ((((u32)t25 + 0x269ec3) < (u32)t25) ? 1 : 0);
    *G<u32>(t22 + 4) = t26;
    *G<u32>(t22) = (u32)t25 + 0x269ec3;
    t27 = (u64)t26 * (u64)r7;
    return *G<u16>((fr + 0) + ((u32)(t27 >> 32) << 1));
}

// 0x16b53c: machine-generated draft
// not decompiled yet: sub_31F1A0
GFUNC(0x16b53c, u32, sub_16B53C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_31F1A0(r0, 0x2617ec, 0x1c, 0x20);
    *G<u32>(t1 + 0x384) = 0;
    *G<u16>(t1 + 0x388) = 0;
    *G<u8>(t1 + 0x3a2) = 0;
    *G<u8>(t1 + 0x3a3) = 1;
    *G<u8>(t1 + 0x3a4) = 1;
    *G<u8>(t1 + 0x3a5) = 0;
    *G<u8>(t1 + 0x3a6) = 0;
    *G<u8>(t1 + 0x3a7) = 0;
    *G<u8>(t1 + 0x3a9) = 0;
    *G<u8>(t1 + 0x3aa) = 0;
    *G<u8>(t1 + 0x3ab) = 0;
    *G<u16>(t1 + 0x3ac) = 0;
    *G<u32>(t1 + 0x38a) = 0;
    *G<u32>(t1 + 0x38e) = 0;
    *G<u32>(t1 + 0x392) = 0;
    *G<u32>(t1 + 0x396) = 0;
    *G<u32>(t1 + 0x380) = 0;
    return t1;
}

// 0x16b5a8: machine-generated draft
// not decompiled yet: sub_16C208, sub_16C45C, sub_16D404, sub_2FB018, sub_31F33C, sub_3212A4, sub_3218EC, sub_322234
GFUNC(0x16b5a8, u32, sub_16B5A8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t100{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t2{}, t20{}, t21{}, t22{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t48{}, t49{}, t5{}, t50{}, t52{}, t54{}, t56{}, t58{}, t59{}, t60{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{}, t7{}, t70{}, t73{}, t74{}, t75{}, t76{}, t78{}, t8{}, t80{}, t82{}, t84{}, t85{}, t86{}, t88{}, t89{}, t9{}, t90{}, t91{}, t92{}, t93{}, t94{}, t96{}, t97{};
    float t57{}, t83{};
    bool cnd_16b6c4{}, cnd_16b7d4{}, cnd_16b820{}, cnd_16b8b4{}, cnd_16b8c0{}, cnd_16b9d8{}, cnd_16bb20{}, cnd_16bb7c{};
    const Frame fr(152, 32);   // 120 bytes of locals, 8 stack arguments
    *G<u32>(fr + 120) = a4;
    *G<u32>(fr + 124) = a5;
    *G<u32>(fr + 128) = a6;
    *G<u32>(fr + 132) = a7;
    *G<u32>(fr + 136) = a8;
    *G<u32>(fr + 140) = a9;
    *G<u32>(fr + 144) = a10;
    *G<u32>(fr + 148) = a11;
    t1 = *G<u32>(fr + 0x80);
    t2 = *G<u32>(fr + 0x78);
    t3 = *G<u32>(fr + 0x7c);
    *G<u32>(0x2e3c + r0) = r1;
    *G<u32>(0x2e44 + r0) = t2;
    if ((s32)t1 <= (s32)0) { t4 = (u32)sub_3218EC((((s32)t1 <= (s32)0) ? t3 : t1), 0, 0x2e44); }
    r5 = r2;
    r7 = r3;
    r4 = r0;
    r6 = r1;
    r8 = t3;
    r2 = 0x2e44;
    r3 = 0x2e3c;
    r0 = (((s32)t1 <= (s32)0) ? t4 : (((s32)t1 <= (s32)0) ? t3 : t1));
    r1 = t2;
    if ((((s32)t1 <= (s32)0) ? t4 : (((s32)t1 <= (s32)0) ? t3 : t1)) != 0) {
        t5 = (u32)sub_16D404(r4, r5, r8, r0);
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r0 = t5;
        r14 = 0;
        if (t5 != 0) {
            *G<u32>(fr + 0x2c) = r4 + 0x2e40;
            r1 = r4 + 0x2e40;
            if (r5 != 0) {
                if ((s32)r0 <= (s32)r5) { *G<u32>(r1) = r5; }
                if ((s32)r0 <= (s32)r5) goto L_16b638;
                r0 = ((r7 == 0) ? 0 : r0);
                if (r7 == 0) goto L_16bbc8;
            }
            *G<u32>(r1) = r0;
        L_16b638:
            t7 = *G<u32>(*G<u32>(fr + 0x2c));
            t8 = (0x52bf88 + (((t7 + (t7 << 2)) + (t7 << 5)) << 2)) + (r6 << 2);
            t9 = *G<u32>(t8 + 8);
            *G<u32>(fr + 0x24) = t9;
            t10 = *G<u32>(r4);
            *G<u32>(fr + 0x3c) = (t9 << 3) - t10;
            *G<u32>(fr + 0x40) = 4;
            t11 = *G<u32>((((s32)((t9 << 3) - t10) < (s32)4) ? (fr + 0x3c) : (fr + 0x40)));
            r0 = (((s32)((t9 << 3) - t10) < (s32)4) ? (fr + 0x3c) : (fr + 0x40));
            r5 = 0x52bf88;
            r3 = t11;
            r1 = fr + 0x3c;
            r2 = (t9 << 3) - t10;
            r12 = t10;
            if ((s32)t11 > (s32)0) {
                t12 = (u32)sub_2FB018(r4, r12, 0, r3);
                *G<u32>(r4) = t12;
                r2 = 0;
                r1 = r12;
                r0 = t12;
                r14 = 0;
            }
            t13 = *G<u32>(r4);
            t14 = *G<u32>(fr + 0x24);
            t15 = (s32)(t14 - (u32)((s32)((t13 + 7) + ((u32)((s32)(t13 + 7) >> 0x1f) >> 0x1d)) >> 3)) > (s32)0;
            t16 = (s32)(t14 - (u32)((s32)((t13 + 7) + ((u32)((s32)(t13 + 7) >> 0x1f) >> 0x1d)) >> 3)) <= (s32)0;
            r0 = t14 - (u32)((s32)((t13 + 7) + ((u32)((s32)(t13 + 7) >> 0x1f) >> 0x1d)) >> 3);
            r1 = 0xec;
            r2 = ((t15 != 0) ? 0 : ((t13 + 7) + ((u32)((s32)(t13 + 7) >> 0x1f) >> 0x1d)));
            if (t16 == 0) {
            L_16b6c4:
                t17 = *G<u32>(r4);
                t18 = (r2 + (u32)((s32)((t17 + 7) + ((u32)((s32)(t17 + 7) >> 0x1f) >> 0x1d)) >> 3)) + r4;
                *G<u8>(t18 + 0xa8ae) = r1;
                cnd_16b6c4 = r0 != 1;
                r3 = t18 + 0xa8ae;
                r12 = (u32)((s32)(t17 + 7) >> 0x1f);
                r2 = r2 + 1;
                r1 = ((r1 != 0xec) ? 0xec : ((r1 == 0xec) ? 0x11 : r1));
                r0 = r0 - 1;
                if (cnd_16b6c4) goto L_16b6c4;
            }
            t20 = *G<u32>(*G<u32>(fr + 0x2c));
            t21 = *G<u32>((0x52bf88 + (((t20 + (t20 << 2)) + (t20 << 5)) << 2)) + 4);
            *G<u32>(0x2e38 + r4) = t21;
            t22 = (u32)sub_31F33C(r4 + 0xbfc6, t21);
            t24 = *G<u32>(*G<u32>(fr + 0x2c));
            *G<u32>(fr + 0x34) = r6 + (r6 << 1);
            t25 = (0x52bf88 + (((t24 + (t24 << 2)) + (t24 << 5)) << 2)) + ((r6 + (r6 << 1)) << 2);
            t26 = *G<u32>(t25 + 0x34);
            *G<u32>(fr + 0x14) = t26;
            t27 = *G<u32>(t25 + 0x64);
            *G<u32>(fr + 0x30) = t27;
            t28 = *G<u32>(t25 + 0x3c);
            t29 = *G<u32>(t25 + 0x6c);
            r0 = t25 + 0x3c;
            r5 = t26 + t27;
            r1 = 0;
            r2 = t26;
            r3 = t27;
            r14 = 0;
            r10 = 0;
            r6 = t28;
            r7 = t29;
            if ((s32)t26 > (s32)0) {
                *G<u32>(fr + 0x20) = r6 & 1;
                r2 = 0;
                r0 = r6 & 1;
                r14 = (0 * r5) + r4;
            L_16b78c:
                if ((s32)r6 > (s32)0) {
                    t30 = *G<u32>(fr + 0x20);
                    r0 = t30;
                    r2 = 0;
                    if (t30 == 1) {
                        t31 = *G<u8>((r1 + r4) + 0xa8ae);
                        *G<u8>(r14 + (r10 + 0xbfc6)) = t31;
                        r3 = t31;
                        r12 = r10 + 0xbfc6;
                        r2 = 1;
                    }
                    t32 = (((s32)r0 < (s32)r6) ? ((((s32)r0 < (s32)r6) ? (r10 + 0xbf00) : r3) + 0xc6) : (((s32)r0 < (s32)r6) ? (r10 + 0xbf00) : r3));
                    r3 = t32;
                    if ((s32)r0 < (s32)r6) {
                    L_16b7d4:
                        *G<u8>(((r2 * r5) + r4) + r3) = *G<u8>(((r1 + r2) + r4) + 0xa8ae);
                        t34 = *G<u8>(((r1 + (r2 + 1)) + r4) + 0xa8ae);
                        *G<u8>((((r2 + 1) * r5) + r4) + r3) = t34;
                        cnd_16b7d4 = (s32)(r0 + 2) < (s32)r6;
                        r12 = t34;
                        r8 = (r2 * r5) + r4;
                        r9 = ((r1 + (r2 + 1)) + r4) + 0xa8ae;
                        r11 = ((r2 + 1) * r5) + r4;
                        r0 = r0 + 2;
                        r2 = r2 + 2;
                        if (cnd_16b7d4) goto L_16b7d4;
                    }
                }
                t35 = *G<u32>(fr + 0x14);
                cnd_16b820 = (s32)t35 > (s32)(r10 + 1);
                r0 = t35;
                r10 = r10 + 1;
                r1 = r1 + r6;
                if (cnd_16b820) goto L_16b78c;
            }
            t36 = *G<u32>(fr + 0x14);
            t37 = *G<u32>(fr + 0x30);
            t38 = *G<u32>(fr + 0x14);
            r0 = ((t36 * r6) - r6) + r6;
            r1 = t37;
            r10 = t38;
            r2 = 0;
            r8 = (((s32)t37 > (s32)0) ? ((r5 * r6) + r4) : r8);
            if ((s32)t37 > (s32)0) {
            L_16b85c:
                t39 = (((s32)r7 > (s32)0) ? ((((s32)r7 > (s32)0) ? (r10 + 0xbf00) : r3) + 0xc6) : (((s32)r7 > (s32)0) ? (r10 + 0xbf00) : r3));
                t40 = (((s32)r7 > (s32)0) ? ((((s32)r7 > (s32)0) ? (r2 + 0xbf00) : r12) + 0xc6) : (((s32)r7 > (s32)0) ? (r2 + 0xbf00) : r12));
                r3 = t39;
                r12 = t40;
                r1 = 0;
                if ((s32)r7 > (s32)0) {
                L_16b878:
                    r9 = r4 + r0;
                    if ((s32)r1 < (s32)r6) {
                        t41 = *G<u8>(r9 + 0xa8ae);
                        *G<u8>(((r5 * r1) + r4) + r3) = t41;
                        r9 = t41;
                        r11 = (r5 * r1) + r4;
                        r0 = r0 + 1;
                    } else {
                        t42 = *G<u8>(r9 + 0xa8ae);
                        *G<u8>(r8 + r12) = t42;
                        r9 = t42;
                        r0 = r0 + 1;
                    }
                    cnd_16b8b4 = (s32)(r1 + 1) < (s32)r7;
                    r1 = r1 + 1;
                    if (cnd_16b8b4) goto L_16b878;
                }
                t43 = *G<u32>(fr + 0x30);
                cnd_16b8c0 = (s32)(r2 + 1) < (s32)t43;
                r1 = t43;
                r2 = r2 + 1;
                r10 = r10 + 1;
                if (cnd_16b8c0) goto L_16b85c;
            }
            t44 = *G<u32>(fr + 0x2c);
            t45 = *G<u32>(fr + 0x14);
            t46 = *G<u32>(t44);
            *G<u32>(fr + 0x20) = 0;
            *G<u32>(fr + 0x28) = 0;
            *G<u32>(fr + 0x1c) = 0;
            *G<u32>(fr + 0xc) = r4 + 0xce40;
            t48 = (0x52bf88 + (((t46 + (t46 << 2)) + (t46 << 5)) << 2)) + (*G<u32>(fr + 0x34) << 2);
            t49 = *G<u32>(t48 + 0x38);
            t50 = *G<u32>(t48 + 0x68);
            r0 = t50;
            r2 = t46 + (t46 << 2);
            r1 = t49;
            r8 = t49 - r6;
            r9 = t50 - r7;
            if ((s32)t45 > (s32)0) {
                *G<u32>(fr + 0x44) = r8 & 1;
                *G<u32>(fr + 0x48) = (0 * r5) + r4;
                r0 = (0 * r5) + r4;
                r12 = r8 & 1;
            L_16b940:
                t52 = (u32)sub_322234(*G<u32>(fr + 0xc), 0x99);
                t54 = *G<u32>(fr + 0x20);
                t56 = (u32)sub_3212A4(*G<u32>(fr + 0xc), (t54 + r4) + 0xa8ae, r6);
                t57 = xr.s1;
                t58 = *G<u32>(fr + 0xc);
                t59 = (u32)sub_16C45C(r4, t58, r6, r8);
                r0 = t59;
                r1 = t58;
                r2 = r6;
                r3 = r8;
                r14 = 0;
                f1 = t57;
                if ((s32)r8 > (s32)0) {
                    t60 = *G<u32>(fr + 0x44);
                    r12 = t60;
                    r1 = 0;
                    if (t60 == 1) {
                        t62 = *G<u8>(*G<u32>(fr + 0xc));
                        t63 = *G<u32>(fr + 0x24);
                        t64 = *G<u32>(fr + 0x28);
                        t65 = *G<u32>(fr + 0x48);
                        *G<u8>(((t64 + t63) + t65) + 0xbfc6) = t62;
                        r0 = t65;
                        r2 = t62;
                        r1 = 1;
                        r3 = ((t64 + t63) + t65) + 0xbfc6;
                    }
                    if ((s32)r12 < (s32)r8) { t66 = *G<u32>(fr + 0x24); }
                    if ((s32)r12 < (s32)r8) { t67 = *G<u32>(fr + 0x28); }
                    t68 = (((s32)r12 < (s32)r8) ? ((((s32)r12 < (s32)r8) ? t66 : r2) + (((s32)r12 < (s32)r8) ? t67 : r3)) : (((s32)r12 < (s32)r8) ? t66 : r2));
                    r2 = t68;
                    r3 = (((s32)r12 < (s32)r8) ? t67 : r3);
                    r0 = r12;
                    if ((s32)r12 < (s32)r8) {
                    L_16b9d8:
                        t69 = *G<u8>((r4 + r1) + 0xce40);
                        *G<u8>((((r1 * r5) + r4) + r2) + 0xbfc6) = t69;
                        t70 = *G<u8>((r4 + (r1 + 1)) + 0xce40);
                        *G<u8>(((((r1 + 1) * r5) + r4) + r2) + 0xbfc6) = t70;
                        cnd_16b9d8 = (s32)(r0 + 2) < (s32)r8;
                        r3 = t70;
                        r12 = ((((r1 + 1) * r5) + r4) + r2) + 0xbfc6;
                        r10 = t69;
                        r11 = ((r1 + 1) * r5) + r4;
                        r0 = r0 + 2;
                        r1 = r1 + 2;
                        if (cnd_16b9d8) goto L_16b9d8;
                    }
                }
                *G<u32>(fr + 0x1c) = *G<u32>(fr + 0x1c) + 1;
                *G<u32>(fr + 0x28) = *G<u32>(fr + 0x28) + 1;
                t73 = *G<u32>(fr + 0x1c);
                t74 = *G<u32>(fr + 0x14);
                t75 = *G<u32>(fr + 0x20);
                *G<u32>(fr + 0x20) = t75 + r6;
                r1 = t75 + r6;
                r2 = t74;
                if ((s32)t74 > (s32)t73) goto L_16b940;
            }
            t76 = *G<u32>(fr + 0x30);
            r0 = t76;
            r10 = 0;
            if ((s32)t76 > (s32)0) {
                *G<u32>(fr + 0x18) = r9 & 1;
                r2 = 0;
                r1 = r9 & 1;
                r11 = (0 * r5) + r4;
            L_16ba88:
                t78 = (u32)sub_322234(*G<u32>(fr + 0xc), 0x99);
                t80 = *G<u32>(fr + 0x20);
                t82 = (u32)sub_3212A4(*G<u32>(fr + 0xc), (t80 + r4) + 0xa8ae, r7);
                t83 = xr.s1;
                t84 = *G<u32>(fr + 0xc);
                t85 = (u32)sub_16C45C(r4, t84, r7, r9);
                r0 = t85;
                r1 = t84;
                r2 = r7;
                r3 = r9;
                r14 = 0;
                f1 = t83;
                if ((s32)r9 > (s32)0) {
                    t86 = *G<u32>(fr + 0x18);
                    r2 = t86;
                    r1 = 0;
                    if (t86 == 1) {
                        t88 = *G<u8>(*G<u32>(fr + 0xc));
                        t89 = *G<u32>(fr + 0x24);
                        t90 = *G<u32>(fr + 0x28);
                        *G<u8>(((t90 + t89) + r11) + 0xbfc6) = t88;
                        r0 = fr + 0x24;
                        r3 = t88;
                        r1 = 1;
                        r12 = ((t90 + t89) + r11) + 0xbfc6;
                    }
                    r0 = r2;
                    if ((s32)r2 < (s32)r9) {
                        t91 = *G<u32>(fr + 0x28);
                        t92 = *G<u32>(fr + 0x24);
                        r2 = t91 + t92;
                        r3 = t92;
                    L_16bb20:
                        t93 = *G<u8>((r4 + r1) + 0xce40);
                        *G<u8>((((r1 * r5) + r4) + r2) + 0xbfc6) = t93;
                        t94 = *G<u8>((r4 + (r1 + 1)) + 0xce40);
                        *G<u8>(((((r1 + 1) * r5) + r4) + r2) + 0xbfc6) = t94;
                        cnd_16bb20 = (s32)(r0 + 2) < (s32)r9;
                        r3 = t94;
                        r12 = ((((r1 + 1) * r5) + r4) + r2) + 0xbfc6;
                        r6 = t93;
                        r8 = ((r1 + 1) * r5) + r4;
                        r0 = r0 + 2;
                        r1 = r1 + 2;
                        if (cnd_16bb20) goto L_16bb20;
                    }
                }
                *G<u32>(fr + 0x28) = *G<u32>(fr + 0x28) + 1;
                t96 = *G<u32>(fr + 0x30);
                t97 = *G<u32>(fr + 0x20);
                *G<u32>(fr + 0x20) = t97 + r7;
                cnd_16bb7c = (s32)(r10 + 1) < (s32)t96;
                r0 = t97 + r7;
                r10 = r10 + 1;
                if (cnd_16bb7c) goto L_16ba88;
            }
            *G<u32>(0x2e48 + r4) = 0x11 + (*G<u32>(*G<u32>(fr + 0x2c)) << 2);
            t100 = (u32)sub_16C208(r4);
            r0 = 1;
            r2 = 0;
            r1 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
L_16bbc8:
    return r0;
}

// 0x16bbe0: machine-generated draft
// not decompiled yet: sub_321E1C
GFUNC(0x16bbe0, u32, sub_16BBE0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r12{}, r14{};
    u32 sv_16bc74_r3{}, sv_16bd28_r12{}, t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t49{}, t5{}, t6{}, t7{}, t8{}, t9{};
    u64 t48{};
    bool cnd_16bc64{}, cnd_16bc80{}, cnd_16bc90{}, cnd_16bd18{}, cnd_16bd34{}, cnd_16bd44{}, cnd_16bdfc{}, cnd_16be18{}, cnd_16bfa0{}, cnd_16bfac{}, cnd_16c11c{}, cnd_16c128{}, cnd_16c158{}, cnd_16c170{};
    t1 = *G<u32>(0x2e48 + r0);
    r1 = t1;
    r4 = 0;
    r6 = 0;
    r7 = (((s32)t1 > (s32)0) ? (t1 - 4) : r7);
    if ((s32)t1 > (s32)0) {
    L_16bc00:
        r14 = 0;
        if ((s32)r7 > (s32)0) {
            r2 = 0xb1;
            r12 = (r6 * 0xb1) + r0;
        L_16bc14:
            r2 = r14 + 1;
            r3 = 1;
            if ((s32)r1 > (s32)(r14 + 1)) {
                r14 = *G<u8>((r14 + r12) + 0x2e4d);
            L_16bc34:
                t3 = *G<u8>((r12 + r2) + 0x2e4d);
                t4 = (((r14 & 0x11) != 0) ? 0 : (((r14 & 0x11) == 0) ? 1 : r8)) != (((t3 & 0x11) != 0) ? 0 : (((t3 & 0x11) == 0) ? 1 : t3));
                r5 = (((t3 & 0x11) != 0) ? 0 : (((t3 & 0x11) == 0) ? 1 : t3));
                r8 = (((r14 & 0x11) != 0) ? 0 : (((r14 & 0x11) == 0) ? 1 : r8));
                if (t4 == 0) {
                    cnd_16bc64 = (s32)r1 > (s32)(r2 + 1);
                    r2 = r2 + 1;
                    r3 = r3 + 1;
                    if (cnd_16bc64) goto L_16bc34;
                }
                sv_16bc74_r3 = (((s32)r3 >= (s32)5) ? (r3 + r4) : r3);
                r4 = (((s32)r3 >= (s32)5) ? ((((s32)r3 >= (s32)5) ? (r3 + r4) : r3) - 2) : r4);
                r3 = sv_16bc74_r3;
            }
            cnd_16bc80 = (s32)r7 > (s32)r2;
            r14 = r2;
            r2 = r2 - 1;
            if (cnd_16bc80) goto L_16bc14;
        }
        cnd_16bc90 = (s32)r1 > (s32)(r6 + 1);
        r6 = r6 + 1;
        if (cnd_16bc90) goto L_16bc00;
    }
    r3 = 0;
    r6 = (((s32)r1 > (s32)0) ? (r1 - 4) : r6);
    if ((s32)r1 > (s32)0) {
    L_16bcac:
        r14 = 0;
        if ((s32)r6 > (s32)0) {
        L_16bcb8:
            r2 = r14 + 1;
            r12 = 1;
            if ((s32)r1 > (s32)(r14 + 1)) {
                t5 = *G<u8>((((r14 * 0xb1) + r0) + r3) + 0x2e4d);
                r5 = 0xb1;
                r14 = t5;
            L_16bce0:
                t6 = *G<u8>((((0xb1 * r2) + r0) + r3) + 0x2e4d);
                t7 = (((r14 & 0x11) != 0) ? 0 : (((r14 & 0x11) == 0) ? 1 : r7)) != (((t6 & 0x11) != 0) ? 0 : (((t6 & 0x11) == 0) ? 1 : t6));
                r5 = (((t6 & 0x11) != 0) ? 0 : (((t6 & 0x11) == 0) ? 1 : t6));
                r7 = (((r14 & 0x11) != 0) ? 0 : (((r14 & 0x11) == 0) ? 1 : r7));
                if (t7 == 0) {
                    cnd_16bd18 = (s32)r1 > (s32)(r2 + 1);
                    r2 = r2 + 1;
                    r12 = r12 + 1;
                    if (cnd_16bd18) goto L_16bce0;
                }
                sv_16bd28_r12 = (((s32)r12 >= (s32)5) ? (r12 + r4) : r12);
                r4 = (((s32)r12 >= (s32)5) ? ((((s32)r12 >= (s32)5) ? (r12 + r4) : r12) - 2) : r4);
                r12 = sv_16bd28_r12;
            }
            cnd_16bd34 = (s32)r6 > (s32)r2;
            r14 = r2;
            r2 = r2 - 1;
            if (cnd_16bd34) goto L_16bcb8;
        }
        cnd_16bd44 = (s32)r1 > (s32)(r3 + 1);
        r3 = r3 + 1;
        if (cnd_16bd44) goto L_16bcac;
    }
    r8 = r1 - 1;
    r5 = 0;
    if ((s32)(r1 - 1) > (s32)0) {
    L_16bd60:
        r2 = ((r5 * 0xb1) + r0) + 0x2e4d;
        r6 = r8;
        r14 = ((r5 * 0xb1) + r0) + 0x2eff;
        r3 = ((r5 * 0xb1) + r0) + 0x2efe;
        r12 = ((r5 * 0xb1) + r0) + 0x2e4e;
    L_16bd8c:
        t8 = *G<u8>(r2);
        t9 = *G<u8>(r3);
        t10 = (((t8 & 0x11) != 0) ? 0 : (((t8 & 0x11) == 0) ? 1 : r9)) != (((t9 & 0x11) != 0) ? 0 : (((t9 & 0x11) == 0) ? 1 : t9));
        r7 = t8;
        r10 = (((t9 & 0x11) != 0) ? 0 : (((t9 & 0x11) == 0) ? 1 : t9));
        r9 = (((t8 & 0x11) != 0) ? 0 : (((t8 & 0x11) == 0) ? 1 : r9));
        if (t10 == 0) {
            t11 = *G<u8>(r12);
            t12 = (((r7 & 0x11) != 0) ? 0 : (((r7 & 0x11) == 0) ? 1 : r10)) != (((t11 & 0x11) != 0) ? 0 : (((t11 & 0x11) == 0) ? 1 : t11));
            r9 = (((t11 & 0x11) != 0) ? 0 : (((t11 & 0x11) == 0) ? 1 : t11));
            r10 = (((r7 & 0x11) != 0) ? 0 : (((r7 & 0x11) == 0) ? 1 : r10));
            if (t12 == 0) {
                t13 = *G<u8>(r14);
                t14 = (((r7 & 0x11) != 0) ? 0 : (((r7 & 0x11) == 0) ? 1 : r7)) == (((t13 & 0x11) != 0) ? 0 : (((t13 & 0x11) == 0) ? 1 : t13));
                r9 = (((t13 & 0x11) != 0) ? 0 : (((t13 & 0x11) == 0) ? 1 : t13));
                r7 = (((r7 & 0x11) != 0) ? 0 : (((r7 & 0x11) == 0) ? 1 : r7));
                r4 = ((t14 != 0) ? (r4 + 3) : r4);
            }
        }
        cnd_16bdfc = (s32)(r6 - 1) > (s32)0;
        r6 = r6 - 1;
        r2 = r2 + 1;
        r3 = r3 + 1;
        r12 = r12 + 1;
        r14 = r14 + 1;
        if (cnd_16bdfc) goto L_16bd8c;
        cnd_16be18 = (s32)r8 > (s32)(r5 + 1);
        r5 = r5 + 1;
        if (cnd_16be18) goto L_16bd60;
    }
    r5 = 0;
    r3 = (((s32)r1 > (s32)0) ? (r1 - 6) : r3);
    if ((s32)r1 > (s32)0) {
    L_16be34:
        r2 = 0;
        if ((s32)r3 > (s32)0) {
            r12 = (0xb1 * r5) + r0;
            goto L_16be6c;
        L_16be4c:
            if (r2 != 0) {
                t15 = *G<u8>((r12 + r2) + 0x2e4c);
                r14 = t15;
                if ((t15 & 0x11) != 0) goto L_16bfa0;
            }
        L_16be6c:
            t16 = *G<u8>(0x2e4d + (r12 + r2));
            r6 = t16;
            r14 = r12 + r2;
            if ((t16 & 0x11) != 0) {
                t17 = *G<u8>(0x2e4e + r14);
                r6 = t17;
                if ((t17 & 0x11) == 0) {
                    t18 = *G<u8>(0x2e4f + r14);
                    r6 = t18;
                    if ((t18 & 0x11) != 0) {
                        t19 = *G<u8>(0x2e50 + r14);
                        r6 = t19;
                        if ((t19 & 0x11) != 0) {
                            t20 = *G<u8>(0x2e51 + r14);
                            r6 = t20;
                            if ((t20 & 0x11) != 0) {
                                t21 = *G<u8>(0x2e52 + r14);
                                r6 = t21;
                                if ((t21 & 0x11) == 0) {
                                    t22 = *G<u8>(0x2e53 + r14);
                                    r6 = t22;
                                    if ((t22 & 0x11) != 0) {
                                        r6 = r1 - 7;
                                        if ((r1 - 7) != r2) {
                                            t23 = *G<u8>(0x2e54 + r14);
                                            r6 = t23;
                                            if ((t23 & 0x11) != 0) goto L_16bfa0;
                                        }
                                        if ((s32)r2 >= (s32)2) {
                                            t24 = *G<u8>(0x2e4b + r14);
                                            r6 = t24;
                                            if ((t24 & 0x11) != 0) goto L_16bf44;
                                        }
                                        if ((s32)r2 >= (s32)3) {
                                            t25 = *G<u8>(0x2e4a + r14);
                                            r6 = t25;
                                            if ((t25 & 0x11) != 0) goto L_16bf44;
                                        }
                                        if ((s32)r2 < (s32)4) goto L_16bf9c;
                                        t26 = *G<u8>(0x2e49 + r14);
                                        r6 = t26;
                                        if ((t26 & 0x11) == 0) goto L_16bf9c;
                                    L_16bf44:
                                        r6 = r1 - 8;
                                        if ((s32)(r1 - 8) > (s32)r2) {
                                            t27 = *G<u8>(0x2e55 + r14);
                                            r6 = t27;
                                            if ((t27 & 0x11) != 0) goto L_16bfa0;
                                        }
                                        r6 = r1 - 9;
                                        if ((s32)(r1 - 9) > (s32)r2) {
                                            t28 = *G<u8>(0x2e56 + r14);
                                            r6 = t28;
                                            if ((t28 & 0x11) != 0) goto L_16bfa0;
                                        }
                                        r6 = r1 - 0xa;
                                        if ((s32)(r1 - 0xa) > (s32)r2) {
                                            t29 = *G<u8>(r14 + 0x2e57);
                                            r14 = t29;
                                            if ((t29 & 0x11) != 0) goto L_16bfa0;
                                        }
                                    L_16bf9c:
                                        r4 = r4 + 0x28;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        L_16bfa0:
            cnd_16bfa0 = (s32)r3 > (s32)(r2 + 1);
            r2 = r2 + 1;
            if (cnd_16bfa0) goto L_16be4c;
        }
        cnd_16bfac = (s32)r1 > (s32)(r5 + 1);
        r5 = r5 + 1;
        if (cnd_16bfac) goto L_16be34;
    }
    r6 = r1 - 6;
    r12 = 0;
    if ((s32)(r1 - 6) > (s32)0) {
    L_16bfc8:
        r2 = 0;
        if ((s32)r1 > (s32)0) {
            r3 = 0xb1;
            r14 = (r12 * 0xb1) + r0;
        L_16bfdc:
            if (r12 != 0) {
                t30 = *G<u8>((r14 + r2) + 0x2d9c);
                r3 = t30;
                if ((t30 & 0x11) != 0) goto L_16c11c;
            }
            t31 = *G<u8>(0x2e4d + (r14 + r2));
            r5 = t31;
            r3 = r14 + r2;
            if ((t31 & 0x11) != 0) {
                t32 = *G<u8>(0x2efe + r3);
                r5 = t32;
                if ((t32 & 0x11) == 0) {
                    t33 = *G<u8>(0x2faf + r3);
                    r5 = t33;
                    if ((t33 & 0x11) != 0) {
                        t34 = *G<u8>(r3 + 0x3060);
                        r5 = r3 + 0x3000;
                        r7 = t34;
                        if ((t34 & 0x11) != 0) {
                            t35 = *G<u8>(r5 + 0x111);
                            r7 = t35;
                            if ((t35 & 0x11) != 0) {
                                t36 = *G<u8>(r5 + 0x1c2);
                                r7 = t36;
                                if ((t36 & 0x11) == 0) {
                                    t37 = *G<u8>(r5 + 0x273);
                                    r7 = t37;
                                    if ((t37 & 0x11) != 0) {
                                        r7 = r1 - 7;
                                        if ((r1 - 7) != r12) {
                                            t38 = *G<u8>(r5 + 0x324);
                                            r7 = t38;
                                            if ((t38 & 0x11) != 0) goto L_16c11c;
                                        }
                                        if ((s32)r12 >= (s32)2) {
                                            t39 = *G<u8>(0x2ceb + r3);
                                            r7 = t39;
                                            if ((t39 & 0x11) == 0) {
                                                if ((s32)r12 < (s32)3) goto L_16c118;
                                                t40 = *G<u8>(0x2c3a + r3);
                                                r7 = t40;
                                                if ((t40 & 0x11) == 0) {
                                                    if ((s32)r12 < (s32)4) goto L_16c118;
                                                    t41 = *G<u8>(0x2b89 + r3);
                                                    r7 = t41;
                                                    if ((t41 & 0x11) == 0) goto L_16c118;
                                                }
                                            }
                                            r7 = r1 - 8;
                                            if ((s32)(r1 - 8) > (s32)r12) {
                                                t42 = *G<u8>(r5 + 0x3d5);
                                                r5 = t42;
                                                if ((t42 & 0x11) != 0) goto L_16c11c;
                                            }
                                            r5 = r1 - 9;
                                            if ((s32)(r1 - 9) > (s32)r12) {
                                                t43 = *G<u8>(0x3486 + r3);
                                                r5 = t43;
                                                if ((t43 & 0x11) != 0) goto L_16c11c;
                                            }
                                            r5 = r1 - 0xa;
                                            if ((s32)(r1 - 0xa) > (s32)r12) {
                                                t44 = *G<u8>(r3 + 0x3537);
                                                r3 = t44;
                                                if ((t44 & 0x11) != 0) goto L_16c11c;
                                            }
                                        }
                                    L_16c118:
                                        r4 = r4 + 0x28;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        L_16c11c:
            cnd_16c11c = (s32)r1 > (s32)(r2 + 1);
            r2 = r2 + 1;
            if (cnd_16c11c) goto L_16bfdc;
        }
        cnd_16c128 = (s32)r6 > (s32)(r12 + 1);
        r12 = r12 + 1;
        if (cnd_16c128) goto L_16bfc8;
    }
    r14 = 0;
    r5 = 0;
    if ((s32)r1 > (s32)0) {
    L_16c144:
        r3 = ((0xb1 * r5) + r0) + 0x2e4d;
        r2 = r1;
    L_16c158:
        t45 = *G<u8>(r3);
        cnd_16c158 = (s32)(r2 - 1) > (s32)0;
        r2 = r2 - 1;
        r12 = t45;
        r3 = r3 + 1;
        r14 = (((t45 & 0x11) == 0) ? (r14 + 1) : r14);
        if (cnd_16c158) goto L_16c158;
        cnd_16c170 = (s32)r1 > (s32)(r5 + 1);
        r5 = r5 + 1;
        if (cnd_16c170) goto L_16c144;
    }
    t46 = (u32)sub_321E1C(r14 * 0x64, r1 * r1);
    t48 = (u64)(s64)(s32)0x66666667 * (s64)(s32)(((s32)(0x32 - t46) < (s32)0) ? (0 - (0x32 - t46)) : (0x32 - t46));
    t49 = ((u32)((s32)(u32)(t48 >> 32) >> 1) - (u32)((s32)(u32)(t48 >> 32) >> 0x1f)) + (((u32)((s32)(u32)(t48 >> 32) >> 1) - (u32)((s32)(u32)(t48 >> 32) >> 0x1f)) << 2);
    return r4 + (t49 << 1);
}

// 0x16be34: machine-generated draft
// not decompiled yet: sub_321E1C
GFUNC(0x16be34, u32, sub_16BE34, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t35{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    u64 t34{};
    bool cnd_16bfa0{}, cnd_16bfac{}, cnd_16c11c{}, cnd_16c128{}, cnd_16c158{}, cnd_16c170{};
L_16be34:
    r2 = 0;
    if ((s32)r3 > (s32)0) {
        r12 = (0xb1 * r5) + r0;
        goto L_16be6c;
    L_16be4c:
        if (r2 != 0) {
            t1 = *G<u8>((r12 + r2) + 0x2e4c);
            r14 = t1;
            if ((t1 & 0x11) != 0) goto L_16bfa0;
        }
    L_16be6c:
        t2 = *G<u8>(0x2e4d + (r12 + r2));
        r6 = t2;
        r14 = r12 + r2;
        if ((t2 & 0x11) != 0) {
            t3 = *G<u8>(0x2e4e + r14);
            r6 = t3;
            if ((t3 & 0x11) == 0) {
                t4 = *G<u8>(0x2e4f + r14);
                r6 = t4;
                if ((t4 & 0x11) != 0) {
                    t5 = *G<u8>(0x2e50 + r14);
                    r6 = t5;
                    if ((t5 & 0x11) != 0) {
                        t6 = *G<u8>(0x2e51 + r14);
                        r6 = t6;
                        if ((t6 & 0x11) != 0) {
                            t7 = *G<u8>(0x2e52 + r14);
                            r6 = t7;
                            if ((t7 & 0x11) == 0) {
                                t8 = *G<u8>(0x2e53 + r14);
                                r6 = t8;
                                if ((t8 & 0x11) != 0) {
                                    r6 = r1 - 7;
                                    if ((r1 - 7) != r2) {
                                        t9 = *G<u8>(0x2e54 + r14);
                                        r6 = t9;
                                        if ((t9 & 0x11) != 0) goto L_16bfa0;
                                    }
                                    if ((s32)r2 >= (s32)2) {
                                        t10 = *G<u8>(0x2e4b + r14);
                                        r6 = t10;
                                        if ((t10 & 0x11) != 0) goto L_16bf44;
                                    }
                                    if ((s32)r2 >= (s32)3) {
                                        t11 = *G<u8>(0x2e4a + r14);
                                        r6 = t11;
                                        if ((t11 & 0x11) != 0) goto L_16bf44;
                                    }
                                    if ((s32)r2 < (s32)4) goto L_16bf9c;
                                    t12 = *G<u8>(0x2e49 + r14);
                                    r6 = t12;
                                    if ((t12 & 0x11) == 0) goto L_16bf9c;
                                L_16bf44:
                                    r6 = r1 - 8;
                                    if ((s32)(r1 - 8) > (s32)r2) {
                                        t13 = *G<u8>(0x2e55 + r14);
                                        r6 = t13;
                                        if ((t13 & 0x11) != 0) goto L_16bfa0;
                                    }
                                    r6 = r1 - 9;
                                    if ((s32)(r1 - 9) > (s32)r2) {
                                        t14 = *G<u8>(0x2e56 + r14);
                                        r6 = t14;
                                        if ((t14 & 0x11) != 0) goto L_16bfa0;
                                    }
                                    r6 = r1 - 0xa;
                                    if ((s32)(r1 - 0xa) > (s32)r2) {
                                        t15 = *G<u8>(r14 + 0x2e57);
                                        r14 = t15;
                                        if ((t15 & 0x11) != 0) goto L_16bfa0;
                                    }
                                L_16bf9c:
                                    r4 = r4 + 0x28;
                                }
                            }
                        }
                    }
                }
            }
        }
    L_16bfa0:
        cnd_16bfa0 = (s32)r3 > (s32)(r2 + 1);
        r2 = r2 + 1;
        if (cnd_16bfa0) goto L_16be4c;
    }
    cnd_16bfac = (s32)r1 > (s32)(r5 + 1);
    r5 = r5 + 1;
    if (cnd_16bfac) goto L_16be34;
    r6 = r1 - 6;
    r12 = 0;
    if ((s32)(r1 - 6) > (s32)0) {
    L_16bfc8:
        r2 = 0;
        if ((s32)r1 > (s32)0) {
            r3 = 0xb1;
            r14 = (r12 * 0xb1) + r0;
        L_16bfdc:
            if (r12 != 0) {
                t16 = *G<u8>((r14 + r2) + 0x2d9c);
                r3 = t16;
                if ((t16 & 0x11) != 0) goto L_16c11c;
            }
            t17 = *G<u8>(0x2e4d + (r14 + r2));
            r5 = t17;
            r3 = r14 + r2;
            if ((t17 & 0x11) != 0) {
                t18 = *G<u8>(0x2efe + r3);
                r5 = t18;
                if ((t18 & 0x11) == 0) {
                    t19 = *G<u8>(0x2faf + r3);
                    r5 = t19;
                    if ((t19 & 0x11) != 0) {
                        t20 = *G<u8>(r3 + 0x3060);
                        r5 = r3 + 0x3000;
                        r7 = t20;
                        if ((t20 & 0x11) != 0) {
                            t21 = *G<u8>(r5 + 0x111);
                            r7 = t21;
                            if ((t21 & 0x11) != 0) {
                                t22 = *G<u8>(r5 + 0x1c2);
                                r7 = t22;
                                if ((t22 & 0x11) == 0) {
                                    t23 = *G<u8>(r5 + 0x273);
                                    r7 = t23;
                                    if ((t23 & 0x11) != 0) {
                                        r7 = r1 - 7;
                                        if ((r1 - 7) != r12) {
                                            t24 = *G<u8>(r5 + 0x324);
                                            r7 = t24;
                                            if ((t24 & 0x11) != 0) goto L_16c11c;
                                        }
                                        if ((s32)r12 >= (s32)2) {
                                            t25 = *G<u8>(0x2ceb + r3);
                                            r7 = t25;
                                            if ((t25 & 0x11) == 0) {
                                                if ((s32)r12 < (s32)3) goto L_16c118;
                                                t26 = *G<u8>(0x2c3a + r3);
                                                r7 = t26;
                                                if ((t26 & 0x11) == 0) {
                                                    if ((s32)r12 < (s32)4) goto L_16c118;
                                                    t27 = *G<u8>(0x2b89 + r3);
                                                    r7 = t27;
                                                    if ((t27 & 0x11) == 0) goto L_16c118;
                                                }
                                            }
                                            r7 = r1 - 8;
                                            if ((s32)(r1 - 8) > (s32)r12) {
                                                t28 = *G<u8>(r5 + 0x3d5);
                                                r5 = t28;
                                                if ((t28 & 0x11) != 0) goto L_16c11c;
                                            }
                                            r5 = r1 - 9;
                                            if ((s32)(r1 - 9) > (s32)r12) {
                                                t29 = *G<u8>(0x3486 + r3);
                                                r5 = t29;
                                                if ((t29 & 0x11) != 0) goto L_16c11c;
                                            }
                                            r5 = r1 - 0xa;
                                            if ((s32)(r1 - 0xa) > (s32)r12) {
                                                t30 = *G<u8>(r3 + 0x3537);
                                                r3 = t30;
                                                if ((t30 & 0x11) != 0) goto L_16c11c;
                                            }
                                        }
                                    L_16c118:
                                        r4 = r4 + 0x28;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        L_16c11c:
            cnd_16c11c = (s32)r1 > (s32)(r2 + 1);
            r2 = r2 + 1;
            if (cnd_16c11c) goto L_16bfdc;
        }
        cnd_16c128 = (s32)r6 > (s32)(r12 + 1);
        r12 = r12 + 1;
        if (cnd_16c128) goto L_16bfc8;
    }
    r14 = 0;
    r5 = 0;
    if ((s32)r1 > (s32)0) {
    L_16c144:
        r3 = ((0xb1 * r5) + r0) + 0x2e4d;
        r2 = r1;
    L_16c158:
        t31 = *G<u8>(r3);
        cnd_16c158 = (s32)(r2 - 1) > (s32)0;
        r2 = r2 - 1;
        r12 = t31;
        r3 = r3 + 1;
        r14 = (((t31 & 0x11) == 0) ? (r14 + 1) : r14);
        if (cnd_16c158) goto L_16c158;
        cnd_16c170 = (s32)r1 > (s32)(r5 + 1);
        r5 = r5 + 1;
        if (cnd_16c170) goto L_16c144;
    }
    t32 = (u32)sub_321E1C(r14 * 0x64, r1 * r1);
    t34 = (u64)(s64)(s32)0x66666667 * (s64)(s32)(((s32)(0x32 - t32) < (s32)0) ? (0 - (0x32 - t32)) : (0x32 - t32));
    t35 = ((u32)((s32)(u32)(t34 >> 32) >> 1) - (u32)((s32)(u32)(t34 >> 32) >> 0x1f)) + (((u32)((s32)(u32)(t34 >> 32) >> 1) - (u32)((s32)(u32)(t34 >> 32) >> 0x1f)) << 2);
    return r4 + (t35 << 1);
}

// 0x16be4c: machine-generated draft
// not decompiled yet: sub_16BE34, sub_321E1C
GFUNC(0x16be4c, u32, sub_16BE4C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t35{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    u64 t34{};
    bool cnd_16bfa0{}, cnd_16c11c{}, cnd_16c128{}, cnd_16c158{}, cnd_16c170{};
L_16be4c:
    if (r2 != 0) {
        t1 = *G<u8>((r12 + r2) + 0x2e4c);
        r14 = t1;
        if ((t1 & 0x11) != 0) goto L_16bfa0;
    }
    t2 = *G<u8>(0x2e4d + (r12 + r2));
    r6 = t2;
    r14 = r12 + r2;
    if ((t2 & 0x11) != 0) {
        t3 = *G<u8>(0x2e4e + r14);
        r6 = t3;
        if ((t3 & 0x11) == 0) {
            t4 = *G<u8>(0x2e4f + r14);
            r6 = t4;
            if ((t4 & 0x11) != 0) {
                t5 = *G<u8>(0x2e50 + r14);
                r6 = t5;
                if ((t5 & 0x11) != 0) {
                    t6 = *G<u8>(0x2e51 + r14);
                    r6 = t6;
                    if ((t6 & 0x11) != 0) {
                        t7 = *G<u8>(0x2e52 + r14);
                        r6 = t7;
                        if ((t7 & 0x11) == 0) {
                            t8 = *G<u8>(0x2e53 + r14);
                            r6 = t8;
                            if ((t8 & 0x11) != 0) {
                                r6 = r1 - 7;
                                if ((r1 - 7) != r2) {
                                    t9 = *G<u8>(0x2e54 + r14);
                                    r6 = t9;
                                    if ((t9 & 0x11) != 0) goto L_16bfa0;
                                }
                                if ((s32)r2 >= (s32)2) {
                                    t10 = *G<u8>(0x2e4b + r14);
                                    r6 = t10;
                                    if ((t10 & 0x11) != 0) goto L_16bf44;
                                }
                                if ((s32)r2 >= (s32)3) {
                                    t11 = *G<u8>(0x2e4a + r14);
                                    r6 = t11;
                                    if ((t11 & 0x11) != 0) goto L_16bf44;
                                }
                                if ((s32)r2 < (s32)4) goto L_16bf9c;
                                t12 = *G<u8>(0x2e49 + r14);
                                r6 = t12;
                                if ((t12 & 0x11) == 0) goto L_16bf9c;
                            L_16bf44:
                                r6 = r1 - 8;
                                if ((s32)(r1 - 8) > (s32)r2) {
                                    t13 = *G<u8>(0x2e55 + r14);
                                    r6 = t13;
                                    if ((t13 & 0x11) != 0) goto L_16bfa0;
                                }
                                r6 = r1 - 9;
                                if ((s32)(r1 - 9) > (s32)r2) {
                                    t14 = *G<u8>(0x2e56 + r14);
                                    r6 = t14;
                                    if ((t14 & 0x11) != 0) goto L_16bfa0;
                                }
                                r6 = r1 - 0xa;
                                if ((s32)(r1 - 0xa) > (s32)r2) {
                                    t15 = *G<u8>(r14 + 0x2e57);
                                    r14 = t15;
                                    if ((t15 & 0x11) != 0) goto L_16bfa0;
                                }
                            L_16bf9c:
                                r4 = r4 + 0x28;
                            }
                        }
                    }
                }
            }
        }
    }
L_16bfa0:
    cnd_16bfa0 = (s32)r3 > (s32)(r2 + 1);
    r2 = r2 + 1;
    if (cnd_16bfa0) goto L_16be4c;
    if ((s32)r1 > (s32)(r5 + 1)) return sub_16BE34(r0, r1, 0, r3);
    r5 = r5 + 1;
    r6 = r1 - 6;
    r12 = 0;
    if ((s32)(r1 - 6) > (s32)0) {
    L_16bfc8:
        r2 = 0;
        if ((s32)r1 > (s32)0) {
            r3 = 0xb1;
            r14 = (r12 * 0xb1) + r0;
        L_16bfdc:
            if (r12 != 0) {
                t16 = *G<u8>((r14 + r2) + 0x2d9c);
                r3 = t16;
                if ((t16 & 0x11) != 0) goto L_16c11c;
            }
            t17 = *G<u8>(0x2e4d + (r14 + r2));
            r5 = t17;
            r3 = r14 + r2;
            if ((t17 & 0x11) != 0) {
                t18 = *G<u8>(0x2efe + r3);
                r5 = t18;
                if ((t18 & 0x11) == 0) {
                    t19 = *G<u8>(0x2faf + r3);
                    r5 = t19;
                    if ((t19 & 0x11) != 0) {
                        t20 = *G<u8>(r3 + 0x3060);
                        r5 = r3 + 0x3000;
                        r7 = t20;
                        if ((t20 & 0x11) != 0) {
                            t21 = *G<u8>(r5 + 0x111);
                            r7 = t21;
                            if ((t21 & 0x11) != 0) {
                                t22 = *G<u8>(r5 + 0x1c2);
                                r7 = t22;
                                if ((t22 & 0x11) == 0) {
                                    t23 = *G<u8>(r5 + 0x273);
                                    r7 = t23;
                                    if ((t23 & 0x11) != 0) {
                                        r7 = r1 - 7;
                                        if ((r1 - 7) != r12) {
                                            t24 = *G<u8>(r5 + 0x324);
                                            r7 = t24;
                                            if ((t24 & 0x11) != 0) goto L_16c11c;
                                        }
                                        if ((s32)r12 >= (s32)2) {
                                            t25 = *G<u8>(0x2ceb + r3);
                                            r7 = t25;
                                            if ((t25 & 0x11) == 0) {
                                                if ((s32)r12 < (s32)3) goto L_16c118;
                                                t26 = *G<u8>(0x2c3a + r3);
                                                r7 = t26;
                                                if ((t26 & 0x11) == 0) {
                                                    if ((s32)r12 < (s32)4) goto L_16c118;
                                                    t27 = *G<u8>(0x2b89 + r3);
                                                    r7 = t27;
                                                    if ((t27 & 0x11) == 0) goto L_16c118;
                                                }
                                            }
                                            r7 = r1 - 8;
                                            if ((s32)(r1 - 8) > (s32)r12) {
                                                t28 = *G<u8>(r5 + 0x3d5);
                                                r5 = t28;
                                                if ((t28 & 0x11) != 0) goto L_16c11c;
                                            }
                                            r5 = r1 - 9;
                                            if ((s32)(r1 - 9) > (s32)r12) {
                                                t29 = *G<u8>(0x3486 + r3);
                                                r5 = t29;
                                                if ((t29 & 0x11) != 0) goto L_16c11c;
                                            }
                                            r5 = r1 - 0xa;
                                            if ((s32)(r1 - 0xa) > (s32)r12) {
                                                t30 = *G<u8>(r3 + 0x3537);
                                                r3 = t30;
                                                if ((t30 & 0x11) != 0) goto L_16c11c;
                                            }
                                        }
                                    L_16c118:
                                        r4 = r4 + 0x28;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        L_16c11c:
            cnd_16c11c = (s32)r1 > (s32)(r2 + 1);
            r2 = r2 + 1;
            if (cnd_16c11c) goto L_16bfdc;
        }
        cnd_16c128 = (s32)r6 > (s32)(r12 + 1);
        r12 = r12 + 1;
        if (cnd_16c128) goto L_16bfc8;
    }
    r14 = 0;
    r5 = 0;
    if ((s32)r1 > (s32)0) {
    L_16c144:
        r3 = ((0xb1 * r5) + r0) + 0x2e4d;
        r2 = r1;
    L_16c158:
        t31 = *G<u8>(r3);
        cnd_16c158 = (s32)(r2 - 1) > (s32)0;
        r2 = r2 - 1;
        r12 = t31;
        r3 = r3 + 1;
        r14 = (((t31 & 0x11) == 0) ? (r14 + 1) : r14);
        if (cnd_16c158) goto L_16c158;
        cnd_16c170 = (s32)r1 > (s32)(r5 + 1);
        r5 = r5 + 1;
        if (cnd_16c170) goto L_16c144;
    }
    t32 = (u32)sub_321E1C(r14 * 0x64, r1 * r1);
    t34 = (u64)(s64)(s32)0x66666667 * (s64)(s32)(((s32)(0x32 - t32) < (s32)0) ? (0 - (0x32 - t32)) : (0x32 - t32));
    t35 = ((u32)((s32)(u32)(t34 >> 32) >> 1) - (u32)((s32)(u32)(t34 >> 32) >> 0x1f)) + (((u32)((s32)(u32)(t34 >> 32) >> 1) - (u32)((s32)(u32)(t34 >> 32) >> 0x1f)) << 2);
    return r4 + (t35 << 1);
}

// 0x16be84: machine-generated draft
// not decompiled yet: sub_16BE34, sub_16BE4C, sub_321E1C
GFUNC(0x16be84, u32, sub_16BE84, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t33{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    u64 t32{};
    bool cnd_16c11c{}, cnd_16c128{}, cnd_16c158{}, cnd_16c170{};
    t1 = *G<u8>(r6 + r14);
    r6 = t1;
    if ((t1 & 0x11) == 0) {
        t2 = *G<u8>(0x2e4f + r14);
        r6 = t2;
        if ((t2 & 0x11) != 0) {
            t3 = *G<u8>(0x2e50 + r14);
            r6 = t3;
            if ((t3 & 0x11) != 0) {
                t4 = *G<u8>(0x2e51 + r14);
                r6 = t4;
                if ((t4 & 0x11) != 0) {
                    t5 = *G<u8>(0x2e52 + r14);
                    r6 = t5;
                    if ((t5 & 0x11) == 0) {
                        t6 = *G<u8>(0x2e53 + r14);
                        r6 = t6;
                        if ((t6 & 0x11) != 0) {
                            r6 = r1 - 7;
                            if ((r1 - 7) != r2) {
                                t7 = *G<u8>(0x2e54 + r14);
                                r6 = t7;
                                if ((t7 & 0x11) != 0) goto L_16bfa0;
                            }
                            if ((s32)r2 >= (s32)2) {
                                t8 = *G<u8>(0x2e4b + r14);
                                r6 = t8;
                                if ((t8 & 0x11) != 0) goto L_16bf44;
                            }
                            if ((s32)r2 >= (s32)3) {
                                t9 = *G<u8>(0x2e4a + r14);
                                r6 = t9;
                                if ((t9 & 0x11) != 0) goto L_16bf44;
                            }
                            if ((s32)r2 < (s32)4) goto L_16bf9c;
                            t10 = *G<u8>(0x2e49 + r14);
                            r6 = t10;
                            if ((t10 & 0x11) == 0) goto L_16bf9c;
                        L_16bf44:
                            r6 = r1 - 8;
                            if ((s32)(r1 - 8) > (s32)r2) {
                                t11 = *G<u8>(0x2e55 + r14);
                                r6 = t11;
                                if ((t11 & 0x11) != 0) goto L_16bfa0;
                            }
                            r6 = r1 - 9;
                            if ((s32)(r1 - 9) > (s32)r2) {
                                t12 = *G<u8>(0x2e56 + r14);
                                r6 = t12;
                                if ((t12 & 0x11) != 0) goto L_16bfa0;
                            }
                            r6 = r1 - 0xa;
                            if ((s32)(r1 - 0xa) > (s32)r2) {
                                t13 = *G<u8>(r14 + 0x2e57);
                                r14 = t13;
                                if ((t13 & 0x11) != 0) goto L_16bfa0;
                            }
                        L_16bf9c:
                            r4 = r4 + 0x28;
                        }
                    }
                }
            }
        }
    }
L_16bfa0:
    if ((s32)r3 > (s32)(r2 + 1)) return sub_16BE4C(r0, r1, r2 + 1, r3);
    r2 = r2 + 1;
    if ((s32)r1 > (s32)(r5 + 1)) return sub_16BE34(r0, r1, 0, r3);
    r5 = r5 + 1;
    r6 = r1 - 6;
    r12 = 0;
    if ((s32)(r1 - 6) > (s32)0) {
    L_16bfc8:
        r2 = 0;
        if ((s32)r1 > (s32)0) {
            r3 = 0xb1;
            r14 = (r12 * 0xb1) + r0;
        L_16bfdc:
            if (r12 != 0) {
                t14 = *G<u8>((r14 + r2) + 0x2d9c);
                r3 = t14;
                if ((t14 & 0x11) != 0) goto L_16c11c;
            }
            t15 = *G<u8>(0x2e4d + (r14 + r2));
            r5 = t15;
            r3 = r14 + r2;
            if ((t15 & 0x11) != 0) {
                t16 = *G<u8>(0x2efe + r3);
                r5 = t16;
                if ((t16 & 0x11) == 0) {
                    t17 = *G<u8>(0x2faf + r3);
                    r5 = t17;
                    if ((t17 & 0x11) != 0) {
                        t18 = *G<u8>(r3 + 0x3060);
                        r5 = r3 + 0x3000;
                        r7 = t18;
                        if ((t18 & 0x11) != 0) {
                            t19 = *G<u8>(r5 + 0x111);
                            r7 = t19;
                            if ((t19 & 0x11) != 0) {
                                t20 = *G<u8>(r5 + 0x1c2);
                                r7 = t20;
                                if ((t20 & 0x11) == 0) {
                                    t21 = *G<u8>(r5 + 0x273);
                                    r7 = t21;
                                    if ((t21 & 0x11) != 0) {
                                        r7 = r1 - 7;
                                        if ((r1 - 7) != r12) {
                                            t22 = *G<u8>(r5 + 0x324);
                                            r7 = t22;
                                            if ((t22 & 0x11) != 0) goto L_16c11c;
                                        }
                                        if ((s32)r12 >= (s32)2) {
                                            t23 = *G<u8>(0x2ceb + r3);
                                            r7 = t23;
                                            if ((t23 & 0x11) == 0) {
                                                if ((s32)r12 < (s32)3) goto L_16c118;
                                                t24 = *G<u8>(0x2c3a + r3);
                                                r7 = t24;
                                                if ((t24 & 0x11) == 0) {
                                                    if ((s32)r12 < (s32)4) goto L_16c118;
                                                    t25 = *G<u8>(0x2b89 + r3);
                                                    r7 = t25;
                                                    if ((t25 & 0x11) == 0) goto L_16c118;
                                                }
                                            }
                                            r7 = r1 - 8;
                                            if ((s32)(r1 - 8) > (s32)r12) {
                                                t26 = *G<u8>(r5 + 0x3d5);
                                                r5 = t26;
                                                if ((t26 & 0x11) != 0) goto L_16c11c;
                                            }
                                            r5 = r1 - 9;
                                            if ((s32)(r1 - 9) > (s32)r12) {
                                                t27 = *G<u8>(0x3486 + r3);
                                                r5 = t27;
                                                if ((t27 & 0x11) != 0) goto L_16c11c;
                                            }
                                            r5 = r1 - 0xa;
                                            if ((s32)(r1 - 0xa) > (s32)r12) {
                                                t28 = *G<u8>(r3 + 0x3537);
                                                r3 = t28;
                                                if ((t28 & 0x11) != 0) goto L_16c11c;
                                            }
                                        }
                                    L_16c118:
                                        r4 = r4 + 0x28;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        L_16c11c:
            cnd_16c11c = (s32)r1 > (s32)(r2 + 1);
            r2 = r2 + 1;
            if (cnd_16c11c) goto L_16bfdc;
        }
        cnd_16c128 = (s32)r6 > (s32)(r12 + 1);
        r12 = r12 + 1;
        if (cnd_16c128) goto L_16bfc8;
    }
    r14 = 0;
    r5 = 0;
    if ((s32)r1 > (s32)0) {
    L_16c144:
        r3 = ((0xb1 * r5) + r0) + 0x2e4d;
        r2 = r1;
    L_16c158:
        t29 = *G<u8>(r3);
        cnd_16c158 = (s32)(r2 - 1) > (s32)0;
        r2 = r2 - 1;
        r12 = t29;
        r3 = r3 + 1;
        r14 = (((t29 & 0x11) == 0) ? (r14 + 1) : r14);
        if (cnd_16c158) goto L_16c158;
        cnd_16c170 = (s32)r1 > (s32)(r5 + 1);
        r5 = r5 + 1;
        if (cnd_16c170) goto L_16c144;
    }
    t30 = (u32)sub_321E1C(r14 * 0x64, r1 * r1);
    t32 = (u64)(s64)(s32)0x66666667 * (s64)(s32)(((s32)(0x32 - t30) < (s32)0) ? (0 - (0x32 - t30)) : (0x32 - t30));
    t33 = ((u32)((s32)(u32)(t32 >> 32) >> 1) - (u32)((s32)(u32)(t32 >> 32) >> 0x1f)) + (((u32)((s32)(u32)(t32 >> 32) >> 1) - (u32)((s32)(u32)(t32 >> 32) >> 0x1f)) << 2);
    return r4 + (t33 << 1);
}

// 0x16c208: machine-generated draft
// not decompiled yet: sub_16BBE0, sub_16D5C0, sub_2FAABC, sub_2FAE54, sub_31F33C
GFUNC(0x16c208, u32, sub_16C208, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t15{}, t16{}, t17{}, t19{}, t2{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_16c26c{}, cnd_16c278{}, cnd_16c288{}, cnd_16c2c8{}, cnd_16c2e8{}, cnd_16c33c{}, cnd_16c3a0{}, cnd_16c3b0{}, cnd_16c3f4{}, cnd_16c444{};
    t1 = (u32)sub_31F33C(r0 + 0x2e4d, 0x7a61);
    t2 = (u32)sub_16D5C0(r0);
    t3 = *G<u32>(r0 + 0x2e38);
    t4 = *G<u32>(r0 + 0x2e48);
    r7 = r0;
    r1 = t4 - 1;
    r2 = 0;
    r3 = 1;
    r12 = 0;
    r14 = r0 + 0x2e38;
    r4 = r0 + 0x2e48;
    r5 = 1;
    r8 = (((s32)t3 > (s32)0) ? 1 : r8);
    r0 = t4;
    if ((s32)t3 > (s32)0) {
    L_16c25c:
        r6 = r7 + r12;
        r9 = (r7 + r12) + 0xbfc6;
        r2 = 0;
    L_16c26c:
        cnd_16c26c = !((s32)(0 - r3) < 0);
        r0 = r0 + r3;
        r3 = 0 - r3;
        if (!(cnd_16c26c)) {
            cnd_16c278 = (s32)(r1 + r5) < (s32)0;
            r1 = (((s32)(r1 + r5) < (s32)0) ? 0 : (r1 + r5));
            if (!(cnd_16c278)) {
                t5 = *G<u32>(r4);
                cnd_16c288 = t5 != r1;
                r6 = t5;
                r1 = ((t5 == r1) ? (t5 - 1) : r1);
                if (cnd_16c288) goto L_16c2a8;
            }
            r0 = (((r0 - 2) == 6) ? 5 : (r0 - 2));
            r5 = 0 - r5;
        }
    L_16c2a8:
        t6 = *G<u8>((((0xb1 * r0) + r7) + r1) + 0x2e4d);
        r6 = (((0xb1 * r0) + r7) + r1) + 0x2e4d;
        r10 = t6;
        if ((t6 & 0x20) != 0) goto L_16c26c;
        t7 = *G<u8>(r9);
        t8 = (((t7 & lslr(r8, (7 - r2))) != 0) ? 2 : (t7 & lslr(r8, (7 - r2))));
        *G<u8>(r6) = t8;
        cnd_16c2c8 = (s32)(r2 + 1) < (s32)8;
        r11 = 7 - r2;
        r10 = t8;
        r2 = r2 + 1;
        if (cnd_16c2c8) goto L_16c26c;
        t9 = *G<u32>(r14);
        cnd_16c2e8 = (s32)(r12 + 1) < (s32)t9;
        r2 = t9;
        r12 = r12 + 1;
        if (cnd_16c2e8) goto L_16c25c;
    }
    t10 = *G<u32>(r7 + 0x2e44);
    r8 = r7 + 0x2e44;
    r0 = t10;
    if ((t10 + 1) == 0) {
        *G<u32>(r8) = 0;
        t11 = (u32)sub_2FAE54(r7, 0);
        t13 = (u32)sub_2FAABC(r7, *G<u32>(r8), 0, 0);
        t14 = (u32)sub_16BBE0(r7);
        r1 = 0;
        r0 = t14;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r6 = t14;
        r5 = 1;
    L_16c33c:
        t15 = (u32)sub_2FAE54(r7, r5);
        t16 = (u32)sub_2FAABC(r7, r5, 0, 0);
        t17 = (u32)sub_16BBE0(r7);
        if ((s32)t17 < (s32)r6) { *G<u32>(r8) = r5; }
        cnd_16c33c = (s32)(r5 + 1) <= (s32)7;
        r1 = 0;
        r0 = t17;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r6 = (((s32)t17 < (s32)r6) ? t17 : r6);
        r5 = r5 + 1;
        if (cnd_16c33c) goto L_16c33c;
    }
    t19 = (u32)sub_2FAE54(r7, *G<u32>(r8));
    t21 = (u32)sub_2FAABC(r7, *G<u32>(r8), 0, 0);
    t22 = *G<u32>(r4);
    r1 = 0;
    r0 = t22;
    r2 = 0;
    r3 = 0;
    r12 = 0;
    r14 = 0;
    if ((s32)t22 > (s32)0) {
    L_16c3a0:
        cnd_16c3a0 = (s32)r0 <= (s32)0;
        r1 = 0;
        r0 = (((s32)r0 <= (s32)0) ? 0 : r0);
        if (!(cnd_16c3a0)) {
            cnd_16c3b0 = (r0 & 1) != 1;
            r0 = r0 & 1;
            if (!(cnd_16c3b0)) {
                t23 = *G<u8>(((0xb1 * r12) + r7) + 0x2e4d);
                *G<u8>(((0xb1 * r12) + r7) + 0x2e4d) = (((t23 & 0x11) != 0) ? 1 : (t23 & 0x11));
                r1 = 1;
                r2 = (((t23 & 0x11) != 0) ? 1 : (t23 & 0x11));
            }
        }
        t24 = *G<u32>(r4);
        r2 = t24;
        if ((s32)t24 > (s32)r0) {
            r2 = (0xb1 * r12) + r7;
        L_16c3f4:
            t25 = *G<u8>((r2 + r1) + 0x2e4d);
            *G<u8>((r2 + r1) + 0x2e4d) = (((t25 & 0x11) != 0) ? 1 : (t25 & 0x11));
            t26 = *G<u8>((r2 + (r1 + 1)) + 0x2e4d);
            *G<u8>((r2 + (r1 + 1)) + 0x2e4d) = (((t26 & 0x11) != 0) ? 1 : (t26 & 0x11));
            t27 = *G<u32>(r4);
            cnd_16c3f4 = (s32)t27 > (s32)(r0 + 2);
            r0 = r0 + 2;
            r3 = t27;
            r1 = r1 + 2;
            r5 = (((t26 & 0x11) != 0) ? 1 : (t26 & 0x11));
            if (cnd_16c3f4) goto L_16c3f4;
        }
        t28 = *G<u32>(r4);
        cnd_16c444 = (s32)t28 > (s32)(r12 + 1);
        r0 = t28;
        r12 = r12 + 1;
        if (cnd_16c444) goto L_16c3a0;
    }
    return r0;
}

// 0x16c45c: machine-generated draft
GFUNC(0x16c45c, u32, sub_16C45C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t12{}, t13{}, t15{}, t16{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t3{}, t4{}, t5{}, t7{}, t8{}, t9{};
    u64 t10{}, t14{}, t6{};
    bool cnd_16c508{}, cnd_16c598{}, cnd_16c5ec{}, cnd_16c608{};
    const Frame fr(52);   // 52 bytes of locals
    r11 = 0;
    if ((s32)r2 > (s32)0) {
        *G<u32>(fr + 4) = (r2 + r3) - 1;
        *G<u32>(fr + 0) = r2 - 1;
        *G<u32>(fr + 8) = r1 + r3;
        *G<u32>(fr + 0xc) = r2 ^ r3;
        r0 = r2 ^ r3;
        r5 = 0x80808081;
        r6 = 0x52d73c;
    L_16c49c:
        t1 = *G<u8>(r1);
        r0 = t1;
        if (t1 != 0) {
            t2 = *G<u8>(0x52d83c + r0);
            r12 = 0x52d83c;
            r7 = t2;
            if ((s32)r3 > (s32)0) {
                t3 = *G<u32>((r12 + 0x100) + (r3 << 2));
                r0 = r1;
                r12 = t3 - 1;
                if ((r3 & 1) != 0) {
                    t4 = *G<u8>(r12 + 1);
                    t5 = *G<u8>(r0 + 1);
                    t6 = (u64)r5 * (u64)(t4 + r7);
                    t7 = *G<u8>(r6 + (u32)(u8)((t4 + r7) + (((u32)(t6 >> 32) >> 7) - (((u32)(t6 >> 32) >> 7) << 8))));
                    *G<u8>(r0) = t7 ^ t5;
                    r4 = t7 ^ t5;
                    r12 = r12 + 1;
                    r9 = t5;
                    r10 = (u32)t6;
                    r8 = ((u32)(t6 >> 32) >> 7) - (((u32)(t6 >> 32) >> 7) << 8);
                    r0 = r1 + 1;
                }
                r4 = (u32)((s32)r3 >> 1);
                if ((u32)((s32)r3 >> 1) != 0) {
                L_16c508:
                    t8 = *G<u8>(r12 + 1);
                    t9 = *G<u8>(r0 + 1);
                    t10 = (u64)r5 * (u64)(t8 + r7);
                    *G<u8>(r0) = *G<u8>(r6 + (u32)(u8)((t8 + r7) + (((u32)(t10 >> 32) >> 7) - (((u32)(t10 >> 32) >> 7) << 8)))) ^ t9;
                    t12 = *G<u8>(r12 + 2);
                    t13 = *G<u8>(r0 + 2);
                    t14 = (u64)r5 * (u64)(t12 + r7);
                    t15 = *G<u8>(r6 + (u32)(u8)((t12 + r7) + (((u32)(t14 >> 32) >> 7) - (((u32)(t14 >> 32) >> 7) << 8))));
                    *G<u8>(r0 + 1) = t15 ^ t13;
                    cnd_16c508 = r4 != 1;
                    r8 = t15 ^ t13;
                    r10 = ((u32)(t14 >> 32) >> 7) - (((u32)(t14 >> 32) >> 7) << 8);
                    r4 = r4 - 1;
                    r14 = (u32)t14;
                    r9 = t13;
                    r12 = r12 + 2;
                    r0 = r0 + 2;
                    if (cnd_16c508) goto L_16c508;
                }
            }
            t16 = *G<u32>(fr + 0);
            r0 = t16;
            if ((s32)t16 <= (s32)0) goto L_16c608;
            r0 = *G<u32>(fr + 8);
            if ((r2 & 1) == 0) {
                t18 = *G<u8>(r0 + 1);
                *G<u8>(r0) = t18;
                r12 = t18;
                r0 = r0 + 1;
            }
            t19 = *G<u32>(fr + 0);
            r12 = (u32)((s32)t19 >> 1);
            if ((u32)((s32)t19 >> 1) == 0) goto L_16c608;
        L_16c598:
            t20 = *G<u8>(r0 + 1);
            t21 = *G<u8>(r0 + 2);
            *G<u8>(r0) = t20;
            *G<u8>(r0 + 1) = t21;
            cnd_16c598 = r12 != 1;
            r4 = t20;
            r7 = t21;
            r12 = r12 - 1;
            r0 = r0 + 2;
            if (cnd_16c598) goto L_16c598;
        } else {
            t22 = *G<u32>(fr + 4);
            r0 = t22;
            if ((s32)t22 > (s32)0) {
                t23 = *G<u32>(fr + 0xc);
                r0 = r1;
                if ((t23 & 1) == 0) {
                    t24 = *G<u8>(r0 + 1);
                    *G<u8>(r0) = t24;
                    r12 = t24;
                    r0 = r1 + 1;
                }
                t25 = *G<u32>(fr + 4);
                r12 = (u32)((s32)t25 >> 1);
                if ((u32)((s32)t25 >> 1) != 0) {
                L_16c5ec:
                    t26 = *G<u8>(r0 + 1);
                    t27 = *G<u8>(r0 + 2);
                    *G<u8>(r0) = t26;
                    *G<u8>(r0 + 1) = t27;
                    cnd_16c5ec = r12 != 1;
                    r4 = t26;
                    r7 = t27;
                    r12 = r12 - 1;
                    r0 = r0 + 2;
                    if (cnd_16c5ec) goto L_16c5ec;
                }
            }
        }
    L_16c608:
        cnd_16c608 = (s32)r2 > (s32)(r11 + 1);
        r11 = r11 + 1;
        if (cnd_16c608) goto L_16c49c;
    }
    return r0;
}

// 0x16c628: machine-generated draft
// not decompiled yet: sub_2FA9DC, sub_2FB018, sub_31F33C, sub_322234
GFUNC(0x16c628, u32, sub_16C628, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t100{}, t101{}, t102{}, t103{}, t104{}, t105{}, t106{}, t107{}, t108{}, t109{}, t11{}, t110{}, t111{}, t112{}, t113{}, t114{}, t115{}, t116{}, t117{}, t118{}, t119{}, t12{}, t120{}, t121{}, t122{}, t123{}, t124{}, t125{}, t126{}, t127{}, t128{}, t129{}, t130{}, t131{}, t132{}, t133{}, t134{}, t135{}, t136{}, t137{}, t138{}, t139{}, t14{}, t140{}, t141{}, t142{}, t143{}, t144{}, t145{}, t146{}, t147{}, t148{}, t149{}, t15{}, t150{}, t151{}, t152{}, t153{}, t154{}, t155{}, t156{}, t157{}, t158{}, t159{}, t16{}, t160{}, t161{}, t162{}, t163{}, t164{}, t165{}, t166{}, t167{}, t168{}, t169{}, t170{}, t171{}, t172{}, t173{}, t174{}, t175{}, t176{}, t177{}, t178{}, t179{}, t18{}, t19{}, t2{}, t21{}, t22{}, t24{}, t25{}, t26{}, t28{}, t29{}, t3{}, t30{}, t32{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t41{}, t42{}, t44{}, t46{}, t47{}, t48{}, t49{}, t5{}, t51{}, t52{}, t53{}, t55{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t64{}, t65{}, t66{}, t67{}, t68{}, t7{}, t70{}, t71{}, t72{}, t73{}, t74{}, t75{}, t77{}, t78{}, t79{}, t8{}, t80{}, t81{}, t82{}, t83{}, t85{}, t86{}, t88{}, t89{}, t9{}, t91{}, t92{}, t93{}, t94{}, t95{}, t96{}, t97{}, t98{};
    bool cnd_16c628{}, cnd_16c718{}, cnd_16c788{}, cnd_16c9a4{}, cnd_16ca1c{}, cnd_16caa0{}, cnd_16cb14{}, cnd_16cb9c{}, cnd_16cd0c{}, cnd_16cdac{}, cnd_16ce34{}, cnd_16d020{}, cnd_16d050{}, cnd_16d0ac{}, cnd_16d0d0{}, cnd_16d0e4{}, cnd_16d0f0{}, cnd_16d0fc{}, cnd_16d108{}, cnd_16d114{}, cnd_16d120{}, cnd_16d12c{}, cnd_16d164{}, cnd_16d178{}, cnd_16d184{}, cnd_16d190{}, cnd_16d19c{}, cnd_16d1a8{}, cnd_16d1b4{}, cnd_16d1c0{}, cnd_16d210{}, cnd_16d298{}, cnd_16d2f0{}, fc_16cfd4_ne{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = (u32)sub_322234(r0 + 8, 0x2e30);
    t2 = xr.r1;
    t3 = (((s32)r2 > (s32)0) ? ((((s32)r2 > (s32)0) ? (r0 + 0xb400) : r8) + 0x3a) : (((s32)r2 > (s32)0) ? (r0 + 0xb400) : r8));
    *G<u32>(r0 + 4) = 0;
    cnd_16c628 = (s32)r2 <= (s32)0;
    r4 = r0;
    r5 = r1;
    r6 = r2;
    r7 = r3;
    r14 = 0;
    r8 = t3;
    r1 = t2;
    r0 = 0;
    r3 = r2 - 1;
    r2 = 0;
    if (!(cnd_16c628)) {
    L_16c668:
        if ((s32)r0 < (s32)r3) {
            t4 = *G<u8>((r5 + r0) + 1);
            t5 = *G<u8>(r5 + r0);
            t6 = ((t5 - 0x81) > 0x1e) && ((((t5 - 0x81) > 0x1e) ? (t5 - 0xe0) : (t5 - 0x81)) > 0xb);
            r1 = t5;
            r2 = t4;
            r12 = (((t5 - 0x81) > 0x1e) ? (t5 - 0xe0) : (t5 - 0x81));
            if (t6 == 0) {
                if (r2 >= 0x40) {
                    if (r1 != 0x9f) {
                        if (r1 == 0xeb) goto L_16c6b8;
                        goto L_16c6c0;
                    }
                    if (r2 > 0xfc) goto L_16c6c8;
                    goto L_16c6c0;
                L_16c6b8:
                    if (r2 > 0xbf) goto L_16c6c8;
                L_16c6c0:
                    r1 = 3;
                    goto L_16c728;
                }
            }
        }
    L_16c6c8:
        t7 = *G<u8>(r5 + r0);
        r1 = (((t7 - 0x30) <= 9) ? 0 : t7);
        r2 = t7 - 0x30;
        if ((t7 - 0x30) > 9) {
            r2 = r1 - 0x41;
            if ((r1 - 0x41) > 0x19) {
                if (!((r1 == 0x20) || (r1 == 0x24))) {
                    if (!((r1 == 0x25) || (r1 == 0x2a))) {
                        if (!((r1 == 0x2b) || (r1 == 0x2d))) {
                            if (!((r1 == 0x2e) || (r1 == 0x2f))) {
                                cnd_16c718 = r1 != 0x3a;
                                r1 = ((r1 != 0x3a) ? 2 : r1);
                                if (cnd_16c718) goto L_16c728;
                            }
                        }
                    }
                }
            }
            r1 = 1;
        }
    L_16c728:
        if (r0 == 0) { *G<u8>(r8) = r1; }
        t8 = *G<u32>(r4 + 4);
        t9 = *G<u8>(t8 + r8);
        r2 = t8;
        r12 = t9;
        if (t9 != r1) {
            *G<u32>(r4 + 4) = r2 + 1;
            *G<u8>(((r2 + 1) + r4) + 0xb43a) = r1;
            r12 = r2 + 1;
            r2 = ((r2 + 1) + r4) + 0xb43a;
        }
        t10 = *G<u32>(r4 + 4);
        t11 = *G<u32>((r4 + (t10 << 2)) + 8);
        *G<u32>((r4 + (t10 << 2)) + 8) = t11 + 1;
        r2 = r4 + (t10 << 2);
        r12 = t11 + 1;
        if (r1 == 3) {
            t12 = *G<u32>(r4 + 4);
            *G<u32>((r4 + (t12 << 2)) + 8) = r12 + 1;
            r1 = r4 + (t12 << 2);
            r2 = r12 + 1;
            r0 = r0 + 1;
        }
        cnd_16c788 = (s32)(r0 + 1) < (s32)r6;
        r0 = r0 + 1;
        if (cnd_16c788) goto L_16c668;
        r0 = *G<u32>(r4 + 4);
    }
    *G<u32>(r4 + 4) = r0 + 1;
    r6 = 0;
    if ((s32)r0 > (s32)0) {
    L_16c7b0:
        t14 = *G<u8>((r4 + r6) + 0xb43a);
        r9 = r4 + r6;
        r10 = (r4 + r6) + 0xb43a;
        r1 = t14;
        if (t14 != 0) {
            if (r1 == 1) goto L_16c7e8;
            goto L_16cbe4;
        }
        t15 = *G<u8>(0xb43b + r9);
        r0 = t15;
        if (t15 != 1) goto L_16cbe4;
        goto L_16c7f8;
    L_16c7e8:
        t16 = *G<u8>(0xb43b + r9);
        r0 = t16;
        if (t16 != 0) goto L_16cbe4;
    L_16c7f8:
        t18 = (u32)sub_2FA9DC(0, r1, *G<u32>((r4 + (r6 << 2)) + 8), r7);
        *G<u32>(fr + 8) = r9 + 0xb43b;
        t19 = *G<u8>(r9 + 0xb43b);
        t21 = (u32)sub_2FA9DC(0, t19, *G<u32>((r4 + (r6 << 2)) + 0xc), r7);
        t22 = *G<u32>((r4 + (r6 << 2)) + 8);
        t24 = (u32)sub_2FA9DC(0, 1, t22 + *G<u32>((r4 + (r6 << 2)) + 0xc), r7);
        *G<u32>(fr + 4) = t24;
        r8 = r4 + (r6 << 2);
        r3 = 0;
        r2 = 0;
        r0 = t24;
        r1 = 0;
        r14 = 0;
        r11 = t18 + t21;
        if ((s32)t24 < (s32)(t18 + t21)) {
            if ((s32)r6 >= (s32)1) {
                t25 = *G<u8>(0xb439 + r9);
                r0 = t25;
                if (t25 == 2) {
                    t26 = *G<u32>(r8 + 4);
                    t28 = (u32)sub_2FA9DC(0, 2, t26 + *G<u32>(r8 + 8), r7);
                    t29 = *G<u32>(fr + 8);
                    t30 = *G<u32>(r8 + 0xc);
                    t32 = (u32)sub_2FA9DC(0, *G<u8>(t29), t30, r7);
                    *G<u32>(fr + 0) = t32 + t28;
                    t34 = (u32)sub_2FA9DC(0, 2, *G<u32>(r8 + 4), r7);
                    t35 = *G<u32>(fr + 4);
                    t36 = *G<u32>(fr + 0);
                    r0 = t36;
                    r1 = t34 + t35;
                    r3 = 0;
                    r2 = 0;
                    r14 = 0;
                    r11 = t28;
                    if ((s32)(t34 + t35) >= (s32)t36) goto L_16c8e0;
                }
            }
            *G<u32>(fr + 0) = 0;
            r0 = 0;
        L_16c8e0:
            t37 = *G<u32>(r4 + 4);
            r0 = t37 - 2;
            if ((s32)(t37 - 2) > (s32)r6) {
                t38 = *G<u8>(0xb43c + r9);
                r0 = t38;
                if (t38 == 2) {
                    t39 = *G<u8>(r10);
                    t41 = (u32)sub_2FA9DC(0, t39, *G<u32>(r8 + 8), r7);
                    t42 = *G<u32>(r8 + 0xc);
                    t44 = (u32)sub_2FA9DC(0, 2, t42 + *G<u32>(r8 + 0x10), r7);
                    t46 = (u32)sub_2FA9DC(0, 2, *G<u32>(r8 + 0x10), r7);
                    t47 = *G<u32>(fr + 4);
                    r1 = t46;
                    r2 = 0;
                    r3 = 0;
                    r0 = t47 + t46;
                    r14 = 0;
                    r11 = t41 + t44;
                    if ((s32)(t47 + t46) >= (s32)(t41 + t44)) goto L_16c960;
                }
            }
            r11 = 0;
        L_16c960:
            t48 = *G<u32>(fr + 0);
            r0 = t48;
            if (t48 != 0) {
                if (r11 != 0) {
                    if ((s32)r11 <= (s32)r0) goto L_16c9e8;
                }
                t49 = *G<u32>(r8 + 4);
                *G<u32>(r8 + 4) = t49 + *G<u32>(r8 + 8);
                t51 = *G<u32>(r4 + 4);
                r0 = (((s32)((t51 - r6) - 1) > (s32)0) ? 0 : ((t51 - r6) - 1));
                r1 = t51 - r6;
                r3 = (((s32)((t51 - r6) - 1) > (s32)0) ? ((t51 - r6) - 1) : r3);
                if ((s32)((t51 - r6) - 1) <= (s32)0) goto L_16cbd4;
            L_16c9a4:
                t52 = *G<u8>(((r6 + r0) + r4) + 0xb43b);
                *G<u8>(((r6 + r0) + r4) + 0xb43a) = t52;
                t53 = *G<u32>((r4 + ((r6 + r0) << 2)) + 0xc);
                *G<u32>((r4 + ((r6 + r0) << 2)) + 8) = t53;
                cnd_16c9a4 = r3 != 1;
                r2 = r4 + ((r6 + r0) << 2);
                r1 = t53;
                r12 = t52;
                r3 = r3 - 1;
                r0 = r0 + 1;
                if (cnd_16c9a4) goto L_16c9a4;
                goto L_16cbd4;
            }
            if (r11 == 0) goto L_16ca58;
        L_16c9e8:
            *G<u8>(*G<u32>(fr + 8)) = 2;
            t55 = *G<u32>(r8 + 0xc);
            *G<u32>(r8 + 0xc) = t55 + *G<u32>(r8 + 0x10);
            t57 = *G<u32>(r4 + 4);
            r1 = t57 - r6;
            r0 = (((s32)((t57 - r6) - 3) > (s32)0) ? 0 : ((t57 - r6) - 3));
            r2 = (((s32)((t57 - r6) - 3) > (s32)0) ? ((t57 - r6) - 3) : r2);
            if ((s32)((t57 - r6) - 3) <= (s32)0) goto L_16cbd4;
        L_16ca1c:
            t58 = *G<u8>(((r6 + r0) + r4) + 0xb43d);
            *G<u8>(((r6 + r0) + r4) + 0xb43c) = t58;
            t59 = *G<u32>((r4 + ((r6 + r0) << 2)) + 0x14);
            *G<u32>((r4 + ((r6 + r0) << 2)) + 0x10) = t59;
            cnd_16ca1c = r2 != 1;
            r3 = r4 + ((r6 + r0) << 2);
            r1 = t59;
            r12 = t58;
            r2 = r2 - 1;
            r0 = r0 + 1;
            if (cnd_16ca1c) goto L_16ca1c;
            goto L_16cbd4;
        L_16ca58:
            t60 = *G<u32>(r4 + 4);
            r0 = t60 - 2;
            if ((s32)(t60 - 2) > (s32)r6) {
                t61 = *G<u8>(0xb43c + r9);
                r0 = t61;
                if (t61 == 1) {
                    t62 = *G<u32>(r8 + 0xc);
                    *G<u32>(r8 + 0xc) = t62 + *G<u32>(r8 + 0x10);
                    t64 = *G<u32>(r4 + 4);
                    r0 = (((s32)((t64 - r6) - 3) > (s32)0) ? 0 : ((t64 - r6) - 3));
                    r1 = t64 - r6;
                    r2 = (((s32)((t64 - r6) - 3) > (s32)0) ? ((t64 - r6) - 3) : r2);
                    if ((s32)((t64 - r6) - 3) > (s32)0) {
                    L_16caa0:
                        t65 = *G<u8>(((r6 + r0) + r4) + 0xb43d);
                        *G<u8>(((r6 + r0) + r4) + 0xb43c) = t65;
                        t66 = *G<u32>((r4 + ((r6 + r0) << 2)) + 0x14);
                        *G<u32>((r4 + ((r6 + r0) << 2)) + 0x10) = t66;
                        cnd_16caa0 = r2 != 1;
                        r3 = r4 + ((r6 + r0) << 2);
                        r1 = t66;
                        r12 = t65;
                        r2 = r2 - 1;
                        r0 = r0 + 1;
                        if (cnd_16caa0) goto L_16caa0;
                    }
                    t67 = *G<u32>(r4 + 4);
                    *G<u32>(r4 + 4) = t67 - 1;
                    r0 = t67 - 1;
                }
            }
            *G<u8>(r10) = 1;
            t68 = *G<u32>(r8 + 8);
            *G<u32>(r8 + 8) = t68 + *G<u32>(r8 + 0xc);
            t70 = *G<u32>(r4 + 4);
            r0 = t70 - r6;
            r1 = (((s32)((t70 - r6) - 2) > (s32)0) ? 0 : ((t70 - r6) - 2));
            r2 = (((s32)((t70 - r6) - 2) > (s32)0) ? ((t70 - r6) - 2) : r2);
            if ((s32)((t70 - r6) - 2) > (s32)0) {
            L_16cb14:
                t71 = *G<u8>(((r6 + r1) + r4) + 0xb43c);
                *G<u8>(((r6 + r1) + r4) + 0xb43b) = t71;
                t72 = *G<u32>((r4 + ((r6 + r1) << 2)) + 0x10);
                *G<u32>((r4 + ((r6 + r1) << 2)) + 0xc) = t72;
                cnd_16cb14 = r2 != 1;
                r3 = r4 + ((r6 + r1) << 2);
                r0 = t72;
                r12 = t71;
                r2 = r2 - 1;
                r1 = r1 + 1;
                if (cnd_16cb14) goto L_16cb14;
            }
            t73 = *G<u32>(r4 + 4);
            *G<u32>(r4 + 4) = t73 - 1;
            r0 = t73 - 1;
            if ((s32)r6 < (s32)1) goto L_16cbe8;
            t74 = *G<u8>(r9 + 0xb439);
            r9 = r9 + 0xb439;
            r0 = t74;
            if (t74 != 1) goto L_16cbe8;
            t75 = *G<u32>(r8 + 4);
            *G<u32>(r8 + 4) = t75 + *G<u32>(r8 + 8);
            t77 = *G<u32>(r4 + 4);
            r0 = (((s32)((t77 - r6) - 1) > (s32)0) ? ((t77 - r6) - 1) : (t77 - r6));
            r1 = (((s32)((t77 - r6) - 1) > (s32)0) ? 0 : ((t77 - r6) - 1));
            if ((s32)((t77 - r6) - 1) > (s32)0) {
            L_16cb9c:
                t78 = *G<u8>(((r6 + r1) + r4) + 0xb43b);
                *G<u8>(((r6 + r1) + r4) + 0xb43a) = t78;
                t79 = *G<u32>((r4 + ((r6 + r1) << 2)) + 0xc);
                *G<u32>((r4 + ((r6 + r1) << 2)) + 8) = t79;
                cnd_16cb9c = r0 != 1;
                r3 = r4 + ((r6 + r1) << 2);
                r2 = t79;
                r12 = t78;
                r0 = r0 - 1;
                r1 = r1 + 1;
                if (cnd_16cb9c) goto L_16cb9c;
            }
        L_16cbd4:
            t80 = *G<u32>(r4 + 4);
            *G<u32>(r4 + 4) = t80 - 1;
            r0 = t80 - 1;
            goto L_16cbe8;
        }
    L_16cbe4:
        r6 = r6 + 1;
    L_16cbe8:
        t81 = *G<u32>(r4 + 4);
        r0 = t81 - 1;
        if ((s32)(t81 - 1) > (s32)r6) goto L_16c7b0;
    }
    t82 = *G<u32>(r4 + 4);
    r0 = t82 - 1;
    r11 = 0x52da68;
    r6 = 0;
    if ((s32)(t82 - 1) > (s32)0) {
    L_16cc10:
        t83 = *G<u8>(0xb43a + (r4 + r6));
        t85 = (u32)sub_2FA9DC(0, t83, *G<u32>((r4 + (r6 << 2)) + 8), r7);
        t86 = *G<u32>((r4 + (r6 << 2)) + 0xc);
        t88 = (u32)sub_2FA9DC(0, *G<u8>(0xb43b + (r4 + r6)), t86, r7);
        t89 = *G<u32>((r4 + (r6 << 2)) + 8);
        t91 = (u32)sub_2FA9DC(0, 2, t89 + *G<u32>((r4 + (r6 << 2)) + 0xc), r7);
        r0 = t91;
        r8 = r4 + r6;
        r9 = r4 + (r6 << 2);
        r3 = 0;
        r1 = 0;
        r2 = 0;
        r14 = 0;
        r10 = t85 + t88;
        if ((s32)r6 >= (s32)1) {
            t92 = *G<u8>(0xb439 + r8);
            r1 = t92;
            if (t92 == 2) {
                t93 = *G<u32>(r11 + (r7 << 2));
                r1 = t93;
                r0 = (r0 - t93) - 4;
            }
        }
        t94 = *G<u32>(r4 + 4);
        r1 = t94 - 2;
        if ((s32)(t94 - 2) > (s32)r6) {
            t95 = *G<u8>(0xb43c + r8);
            r1 = t95;
            if (t95 == 2) {
                t96 = *G<u32>(r11 + (r7 << 2));
                r1 = t96;
                r0 = (r0 - t96) - 4;
            }
        }
        r6 = (((s32)r10 <= (s32)r0) ? (r6 + 1) : r6);
        if ((s32)r10 > (s32)r0) {
            if ((s32)r6 >= (s32)1) {
                t97 = *G<u8>(r8 + 0xb439);
                r8 = r8 + 0xb439;
                r0 = t97;
                if (t97 == 2) {
                    t98 = *G<u32>(r9 + 4);
                    *G<u32>(r9 + 4) = t98 + *G<u32>(r9 + 8);
                    t100 = *G<u32>(r4 + 4);
                    r0 = t100 - r6;
                    r1 = (((s32)((t100 - r6) - 1) > (s32)0) ? 0 : ((t100 - r6) - 1));
                    r2 = (((s32)((t100 - r6) - 1) > (s32)0) ? ((t100 - r6) - 1) : r2);
                    if ((s32)((t100 - r6) - 1) > (s32)0) {
                    L_16cd0c:
                        t101 = *G<u8>(((r6 + r1) + r4) + 0xb43b);
                        *G<u8>(((r6 + r1) + r4) + 0xb43a) = t101;
                        t102 = *G<u32>((r4 + ((r6 + r1) << 2)) + 0xc);
                        *G<u32>((r4 + ((r6 + r1) << 2)) + 8) = t102;
                        cnd_16cd0c = r2 != 1;
                        r3 = r4 + ((r6 + r1) << 2);
                        r0 = t102;
                        r12 = t101;
                        r2 = r2 - 1;
                        r1 = r1 + 1;
                        if (cnd_16cd0c) goto L_16cd0c;
                    }
                    t103 = *G<u32>(r4 + 4);
                    *G<u32>(r4 + 4) = t103 - 1;
                    r0 = t103 - 1;
                    r6 = r6 - 1;
                }
            }
            t104 = *G<u32>(r4 + 4);
            r0 = t104 - 2;
            if ((s32)(t104 - 2) > (s32)r6) {
                t105 = *G<u8>((r4 + r6) + 0xb43c);
                r0 = t105;
                if (t105 == 2) {
                    t106 = *G<u32>((r4 + (r6 << 2)) + 0xc);
                    t107 = *G<u32>((r4 + (r6 << 2)) + 0x10);
                    *G<u32>((r4 + (r6 << 2)) + 0xc) = t106 + t107;
                    t108 = *G<u32>(r4 + 4);
                    r0 = t108 - r6;
                    r1 = (((s32)((t108 - r6) - 3) > (s32)0) ? 0 : ((t108 - r6) - 3));
                    r2 = (((s32)((t108 - r6) - 3) > (s32)0) ? ((t108 - r6) - 3) : t107);
                    if ((s32)((t108 - r6) - 3) > (s32)0) {
                    L_16cdac:
                        t109 = *G<u8>(((r6 + r1) + r4) + 0xb43d);
                        *G<u8>(((r6 + r1) + r4) + 0xb43c) = t109;
                        t110 = *G<u32>((r4 + ((r6 + r1) << 2)) + 0x14);
                        *G<u32>((r4 + ((r6 + r1) << 2)) + 0x10) = t110;
                        cnd_16cdac = r2 != 1;
                        r3 = r4 + ((r6 + r1) << 2);
                        r0 = t110;
                        r12 = t109;
                        r2 = r2 - 1;
                        r1 = r1 + 1;
                        if (cnd_16cdac) goto L_16cdac;
                    }
                    t111 = *G<u32>(r4 + 4);
                    *G<u32>(r4 + 4) = t111 - 1;
                    r0 = t111 - 1;
                }
            }
            *G<u8>((r4 + r6) + 0xb43a) = 2;
            t112 = *G<u32>((r4 + (r6 << 2)) + 8);
            t113 = *G<u32>((r4 + (r6 << 2)) + 0xc);
            *G<u32>((r4 + (r6 << 2)) + 8) = t112 + t113;
            t114 = *G<u32>(r4 + 4);
            r2 = (((s32)((t114 - r6) - 2) > (s32)0) ? ((t114 - r6) - 2) : t113);
            r1 = t114 - r6;
            r0 = (((s32)((t114 - r6) - 2) > (s32)0) ? 0 : ((t114 - r6) - 2));
            if ((s32)((t114 - r6) - 2) > (s32)0) {
            L_16ce34:
                t115 = *G<u8>(((r6 + r0) + r4) + 0xb43c);
                *G<u8>(((r6 + r0) + r4) + 0xb43b) = t115;
                t116 = *G<u32>((r4 + ((r6 + r0) << 2)) + 0x10);
                *G<u32>((r4 + ((r6 + r0) << 2)) + 0xc) = t116;
                cnd_16ce34 = r2 != 1;
                r3 = r4 + ((r6 + r0) << 2);
                r1 = t116;
                r12 = t115;
                r2 = r2 - 1;
                r0 = r0 + 1;
                if (cnd_16ce34) goto L_16ce34;
            }
            t117 = *G<u32>(r4 + 4);
            *G<u32>(r4 + 4) = t117 - 1;
            r0 = t117 - 1;
            r6 = (((s32)r6 >= (s32)1) ? (r6 - 1) : r6);
        }
        t118 = *G<u32>(r4 + 4);
        r0 = t118 - 1;
        if ((s32)(t118 - 1) > (s32)r6) goto L_16cc10;
    }
    *G<u32>(r4) = 0;
    t119 = (u32)sub_31F33C(r4 + 0xa8ae, 0xb8c);
    r0 = t119;
    r6 = 0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r9 = 0;
    goto L_16d3a0;
L_16ceb8:
    t120 = *G<u8>((r4 + r9) + 0xb43a);
    r0 = t120;
    if (t120 != 0) {
        if (r0 == 1) goto L_16d064;
        r3 = 4;
        if (r0 == 2) goto L_16d2ac;
        t121 = (u32)sub_2FB018(r4, r1, 8, r3);
        *G<u32>(r4) = t121;
        t122 = *G<u32>((r4 + (r9 << 2)) + 8);
        t123 = *G<u32>(0x52da74 + (r7 << 2));
        t124 = (u32)sub_2FB018(r4, t121, ((t122 + (t122 >> 0x1f)) << 0xf) >> 0x10, t123);
        *G<u32>(r4) = t124;
        r2 = ((t122 + (t122 >> 0x1f)) << 0xf) >> 0x10;
        r0 = t124;
        r14 = 0;
        r10 = r4 + (r9 << 2);
        r1 = t121;
        r3 = t123;
        r11 = 0x1ebc;
        r8 = 0;
        goto L_16d384;
    }
    t125 = (u32)sub_2FB018(r4, r1, 1, 4);
    *G<u32>(r4) = t125;
    t126 = *G<u32>((r4 + (r9 << 2)) + 8);
    t127 = *G<u32>(0x52da50 + (r7 << 2));
    t128 = (u32)sub_2FB018(r4, t125, (u32)(u16)t126, t127);
    *G<u32>(r4) = t128;
    t129 = *G<u32>((r4 + (r9 << 2)) + 8);
    r3 = t127;
    r2 = (u32)(u16)t126;
    r0 = t129;
    r14 = 0;
    r1 = t125;
    r10 = r4 + (r9 << 2);
    r8 = 0;
    r11 = (((s32)t129 > (s32)0) ? 0xfffffdf0 : r11);
    if ((s32)t129 <= (s32)0) goto L_16d320;
L_16cf78:
    fc_16cfd4_ne = (r0 - 2) != r8;
    r1 = r0 - 2;
    if ((s32)(r0 - 2) > (s32)r8) {
        t130 = (u32)(s32)*G<s8>(r5 + (r6 + r8));
        t131 = (u32)(s32)*G<s8>(((r6 + r8) + r5) + 1);
        t132 = (u32)(s32)*G<s8>(((r6 + r8) + r5) + 2);
        t133 = t132 + ((((t130 - 0x30) + ((t130 - 0x30) << 3)) + ((t130 - 0x30) << 4)) << 2);
        t134 = *G<u32>(r4);
        t135 = (u32)sub_2FB018(r4, t134, (u32)(u16)(t133 + (r11 + ((t131 + (t131 << 2)) << 1))), 0xa);
        *G<u32>(r4) = t135;
        r1 = t134;
        r0 = t135;
        r2 = (u32)(u16)(t133 + (r11 + ((t131 + (t131 << 2)) << 1)));
        r3 = 0xa;
        r14 = 0;
    } else {
        if (!fc_16cfd4_ne) {
            t136 = (u32)(s32)*G<s8>(r5 + (r6 + r8));
            t137 = (u32)(s32)*G<s8>(((r6 + r8) + r5) + 1);
            t138 = *G<u32>(r4);
            t139 = (u32)sub_2FB018(r4, t138, (u32)(u16)((0xffffffd0 + (((t136 - 0x30) + ((t136 - 0x30) << 2)) << 1)) + t137), 7);
            *G<u32>(r4) = t139;
            r0 = t139;
            r1 = t138;
            r2 = (u32)(u16)((0xffffffd0 + (((t136 - 0x30) + ((t136 - 0x30) << 2)) << 1)) + t137);
            r3 = 7;
            r14 = 0;
        } else {
            cnd_16d020 = (r0 - 1) != r8;
            r0 = r0 - 1;
            if (!(cnd_16d020)) {
                t140 = *G<u32>(r4);
                t141 = (u32)(s32)*G<s8>(r5 + (r6 + r8));
                t142 = (u32)sub_2FB018(r4, t140, (u32)(u16)(t141 - 0x30), 4);
                *G<u32>(r4) = t142;
                r0 = t142;
                r1 = t140;
                r3 = 4;
                r2 = (u32)(u16)(t141 - 0x30);
                r14 = 0;
            }
        }
    }
    t143 = *G<u32>(r10 + 8);
    cnd_16d050 = (s32)t143 > (s32)(r8 + 3);
    r0 = t143;
    r8 = r8 + 3;
    if (cnd_16d050) goto L_16cf78;
    goto L_16d320;
L_16d064:
    t144 = (u32)sub_2FB018(r4, r1, 2, 4);
    *G<u32>(r4) = t144;
    t145 = *G<u32>((r4 + (r9 << 2)) + 8);
    t146 = *G<u32>(0x52da5c + (r7 << 2));
    t147 = (u32)sub_2FB018(r4, t144, (u32)(u16)t145, t146);
    *G<u32>(r4) = t147;
    t148 = *G<u32>((r4 + (r9 << 2)) + 8);
    r3 = t146;
    r2 = (u32)(u16)t145;
    r0 = t148;
    r14 = 0;
    r1 = t144;
    r10 = r4 + (r9 << 2);
    r8 = 0;
    if ((s32)t148 <= (s32)0) goto L_16d320;
L_16d0ac:
    cnd_16d0ac = (s32)(r0 - 1) <= (s32)r8;
    r0 = r0 - 1;
    if (!(cnd_16d0ac)) {
        t149 = *G<u8>(r5 + (r6 + r8));
        r2 = r6 + r8;
        r0 = (((t149 - 0x30) <= 9) ? ((t149 - 0x30) & 0xff) : t149);
        r1 = t149 - 0x30;
        if ((t149 - 0x30) > 9) {
            t150 = (((r0 - 0x41) <= 0x19) ? ((((r0 - 0x41) <= 0x19) ? (r0 - 0x37) : r0) & 0xff) : (((r0 - 0x41) <= 0x19) ? (r0 - 0x37) : r0));
            cnd_16d0d0 = (r0 - 0x41) <= 0x19;
            r1 = r0 - 0x41;
            r0 = t150;
            if (!(cnd_16d0d0)) {
                cnd_16d0e4 = r0 == 0x20;
                r0 = ((r0 == 0x20) ? 0x24 : r0);
                if (!(cnd_16d0e4)) {
                    cnd_16d0f0 = r0 == 0x24;
                    r0 = ((r0 == 0x24) ? 0x25 : r0);
                    if (!(cnd_16d0f0)) {
                        cnd_16d0fc = r0 == 0x25;
                        r0 = ((r0 == 0x25) ? 0x26 : r0);
                        if (!(cnd_16d0fc)) {
                            cnd_16d108 = r0 == 0x2a;
                            r0 = ((r0 == 0x2a) ? 0x27 : r0);
                            if (!(cnd_16d108)) {
                                cnd_16d114 = r0 == 0x2b;
                                r0 = ((r0 == 0x2b) ? 0x28 : r0);
                                if (!(cnd_16d114)) {
                                    cnd_16d120 = r0 == 0x2d;
                                    r0 = ((r0 == 0x2d) ? 0x29 : r0);
                                    if (!(cnd_16d120)) {
                                        cnd_16d12c = r0 == 0x2e;
                                        r0 = ((r0 == 0x2e) ? 0x2a : r0);
                                        if (!(cnd_16d12c)) {
                                            r0 = ((r0 != 0x2f) ? 0x2c : ((r0 == 0x2f) ? 0x2b : r0));
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        t151 = *G<u8>((r2 + r5) + 1);
        r3 = ((r0 << 4) - r0) + (((r0 << 4) - r0) << 1);
        r1 = t151 - 0x30;
        r0 = (((t151 - 0x30) <= 9) ? ((t151 - 0x30) & 0xff) : t151);
        if ((t151 - 0x30) > 9) {
            t152 = (((r0 - 0x41) <= 0x19) ? ((((r0 - 0x41) <= 0x19) ? (r0 - 0x37) : r0) & 0xff) : (((r0 - 0x41) <= 0x19) ? (r0 - 0x37) : r0));
            cnd_16d164 = (r0 - 0x41) <= 0x19;
            r1 = r0 - 0x41;
            r0 = t152;
            if (!(cnd_16d164)) {
                cnd_16d178 = r0 == 0x20;
                r0 = ((r0 == 0x20) ? 0x24 : r0);
                if (!(cnd_16d178)) {
                    cnd_16d184 = r0 == 0x24;
                    r0 = ((r0 == 0x24) ? 0x25 : r0);
                    if (!(cnd_16d184)) {
                        cnd_16d190 = r0 == 0x25;
                        r0 = ((r0 == 0x25) ? 0x26 : r0);
                        if (!(cnd_16d190)) {
                            cnd_16d19c = r0 == 0x2a;
                            r0 = ((r0 == 0x2a) ? 0x27 : r0);
                            if (!(cnd_16d19c)) {
                                cnd_16d1a8 = r0 == 0x2b;
                                r0 = ((r0 == 0x2b) ? 0x28 : r0);
                                if (!(cnd_16d1a8)) {
                                    cnd_16d1b4 = r0 == 0x2d;
                                    r0 = ((r0 == 0x2d) ? 0x29 : r0);
                                    if (!(cnd_16d1b4)) {
                                        cnd_16d1c0 = r0 == 0x2e;
                                        r0 = ((r0 == 0x2e) ? 0x2a : r0);
                                        if (!(cnd_16d1c0)) {
                                            r0 = ((r0 != 0x2f) ? 0x2c : ((r0 == 0x2f) ? 0x2b : r0));
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        t153 = *G<u32>(r4);
        t154 = (u32)sub_2FB018(r4, t153, r3 + r0, 0xb);
        *G<u32>(r4) = t154;
        r2 = r3 + r0;
        r1 = t153;
        r14 = 0;
        r3 = 0xb;
        r0 = t154;
    } else {
        t155 = *G<u8>(r5 + (r6 + r8));
        r0 = t155;
        r1 = t155 - 0x30;
        r2 = (((t155 - 0x30) <= 9) ? ((t155 - 0x30) & 0xff) : r2);
        if ((t155 - 0x30) > 9) {
            t156 = (((r0 - 0x41) <= 0x19) ? ((((r0 - 0x41) <= 0x19) ? (r0 - 0x37) : r0) & 0xff) : r2);
            cnd_16d210 = (r0 - 0x41) <= 0x19;
            r1 = r0 - 0x41;
            r2 = t156;
            r0 = (((r0 - 0x41) <= 0x19) ? (r0 - 0x37) : r0);
            if (!(cnd_16d210)) {
                r2 = ((r0 == 0x20) ? 0x24 : r2);
                if (r0 != 0x20) {
                    r2 = ((r0 == 0x24) ? 0x25 : r2);
                    if (r0 != 0x24) {
                        r2 = ((r0 == 0x25) ? 0x26 : r2);
                        if (r0 != 0x25) {
                            r2 = ((r0 == 0x2a) ? 0x27 : r2);
                            if (r0 != 0x2a) {
                                r2 = ((r0 == 0x2b) ? 0x28 : r2);
                                if (r0 != 0x2b) {
                                    r2 = ((r0 == 0x2d) ? 0x29 : r2);
                                    if (r0 != 0x2d) {
                                        r2 = ((r0 == 0x2e) ? 0x2a : r2);
                                        if (r0 != 0x2e) {
                                            r2 = ((r0 != 0x2f) ? 0x2c : ((r0 == 0x2f) ? 0x2b : r2));
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        t157 = *G<u32>(r4);
        t158 = (u32)sub_2FB018(r4, t157, r2, 6);
        *G<u32>(r4) = t158;
        r1 = t157;
        r3 = 6;
        r0 = t158;
        r14 = 0;
    }
    t159 = *G<u32>(r10 + 8);
    cnd_16d298 = (s32)t159 > (s32)(r8 + 2);
    r0 = t159;
    r8 = r8 + 2;
    if (cnd_16d298) goto L_16d0ac;
    goto L_16d320;
L_16d2ac:
    t160 = (u32)sub_2FB018(r4, r1, 4, r3);
    *G<u32>(r4) = t160;
    t161 = *G<u32>((r4 + (r9 << 2)) + 8);
    t162 = *G<u32>(0x52da68 + (r7 << 2));
    t163 = (u32)sub_2FB018(r4, t160, (u32)(u16)t161, t162);
    *G<u32>(r4) = t163;
    t164 = *G<u32>((r4 + (r9 << 2)) + 8);
    r2 = (u32)(u16)t161;
    r0 = t164;
    r14 = 0;
    r1 = t160;
    r10 = r4 + (r9 << 2);
    r3 = t162;
    r8 = 0;
    if ((s32)t164 > (s32)0) {
    L_16d2f0:
        t165 = *G<u32>(r4);
        t166 = (u32)(s32)*G<s8>(r5 + (r6 + r8));
        t167 = (u32)sub_2FB018(r4, t165, (u32)(u16)t166, 8);
        *G<u32>(r4) = t167;
        t168 = *G<u32>(r10 + 8);
        cnd_16d2f0 = (s32)t168 > (s32)(r8 + 1);
        r0 = t168;
        r1 = t165;
        r3 = 8;
        r2 = (u32)(u16)t166;
        r14 = 0;
        r8 = r8 + 1;
        if (cnd_16d2f0) goto L_16d2f0;
    }
L_16d320:
    r6 = r6 + r0;
    goto L_16d39c;
L_16d328:
    t169 = *G<u8>(r5 + (r6 + (r8 << 1)));
    t170 = *G<u8>(((r6 + (r8 << 1)) + r5) + 1);
    t171 = ((((u32)(u16)(t170 + (t169 << 8)) - 0x8140) <= r11) ? (u32)(u16)((u32)(u16)(t170 + (t169 << 8)) - 0x8140) : ((((u32)(u16)(t170 + (t169 << 8)) - 0x8140) > r11) ? ((u32)(u16)(t170 + (t169 << 8)) + 0x3ec0) : (u32)(u16)(t170 + (t169 << 8))));
    t172 = (((((u32)(u16)(t170 + (t169 << 8)) - 0x8140) > r11) ? (u32)(u16)t171 : t171) >> 8) + ((((((u32)(u16)(t170 + (t169 << 8)) - 0x8140) > r11) ? (u32)(u16)t171 : t171) >> 8) << 1);
    t173 = *G<u32>(r4);
    t174 = (u32)sub_2FB018(r4, t173, (u32)(u16)((t172 << 6) + (u32)(u8)((((u32)(u16)(t170 + (t169 << 8)) - 0x8140) > r11) ? (u32)(u16)t171 : t171)), 0xd);
    *G<u32>(r4) = t174;
    r0 = t174;
    r1 = t173;
    r2 = (u32)(u16)((t172 << 6) + (u32)(u8)((((u32)(u16)(t170 + (t169 << 8)) - 0x8140) > r11) ? (u32)(u16)t171 : t171));
    r3 = 0xd;
    r14 = 0;
    r8 = r8 + 1;
L_16d384:
    t175 = *G<u32>(r10 + 8);
    r0 = t175 + (t175 >> 0x1f);
    if ((s32)r8 < (s32)(u32)((s32)(t175 + (t175 >> 0x1f)) >> 1)) goto L_16d328;
    t176 = *G<u32>(r10 + 8);
    r0 = t176;
    r6 = r6 + t176;
L_16d39c:
    r9 = r9 + 1;
L_16d3a0:
    t177 = *G<u32>(r4 + 4);
    r0 = t177;
    if ((s32)t177 > (s32)r9) {
        t178 = *G<u32>(r4);
        r1 = t178;
        if ((t178 + 1) != 0) goto L_16ceb8;
    } else {
        t179 = *G<u32>(r4);
        r0 = (((t179 + 1) != 0) ? 1 : t179);
        if ((t179 + 1) != 0) goto L_16d3d0;
    }
    r0 = 0;
L_16d3d0:
    return r0;
}

// 0x16d404: machine-generated draft
// not decompiled yet: sub_16C628
GFUNC(0x16d404, u32, sub_16D404, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_16d47c{}, cnd_16d4e0{}, cnd_16d54c{}, cnd_16d5a8{};
    r5 = r0;
    r9 = r2;
    r10 = r3;
    r4 = (((s32)r1 >= (s32)0x1b) ? 2 : r4);
    if ((s32)r1 < (s32)0x1b) {
        r4 = (((s32)r1 < (s32)0xa) ? 0 : (((s32)r1 >= (s32)0xa) ? 1 : r4));
    }
    r11 = 0x52bf88;
    r6 = r5 + 0x2e3c;
    r8 = 0x52c550;
    r7 = 0x52c01c;
L_16d444:
    t1 = (u32)sub_16C628(r5, r9, r10, r4);
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r0 = t1;
    r14 = 0;
    if (t1 != 0) {
        if (r4 == 0) goto L_16d48c;
        if (r4 == 1) goto L_16d4f0;
        if (r4 == 2) goto L_16d560;
    }
    cnd_16d47c = (s32)(r4 + 1) <= (s32)2;
    r4 = r4 + 1;
    if (cnd_16d47c) goto L_16d444;
    goto L_16d5b4;
L_16d48c:
    t2 = *G<u32>(r5);
    t3 = *G<u32>(r6);
    t4 = *G<u32>((r7 + (t3 << 2)) + 8);
    t5 = (((s32)t4 < (s32)(u32)((s32)((t2 + 7) + ((u32)((s32)(t2 + 7) >> 0x1f) >> 0x1d)) >> 3)) ? 2 : (t2 + 7));
    r0 = t5;
    r2 = t3;
    r3 = 1;
    r12 = t4;
    r1 = (t2 + 7) + ((u32)((s32)(t2 + 7) >> 0x1f) >> 0x1d);
    if ((s32)t4 >= (s32)(u32)((s32)((t2 + 7) + ((u32)((s32)(t2 + 7) >> 0x1f) >> 0x1d)) >> 3)) goto L_16d51c;
L_16d4b8:
    t6 = (r11 + (((r0 + (r0 << 2)) + (r0 << 5)) << 2)) + (r2 << 2);
    t7 = *G<u32>(t6 + 8);
    r3 = t6;
    r12 = t7;
    if ((s32)t7 >= (s32)(u32)((s32)r1 >> 3)) goto L_16d520;
    t8 = *G<u32>(r3 + 0x9c);
    r3 = t8;
    if ((s32)t8 >= (s32)(u32)((s32)r1 >> 3)) goto L_16d5a0;
    cnd_16d4e0 = (s32)(r0 + 2) < (s32)0xa;
    r0 = r0 + 2;
    if (cnd_16d4e0) goto L_16d4b8;
    goto L_16d558;
L_16d4f0:
    t9 = *G<u32>(r5);
    t10 = *G<u32>(r6);
    t11 = *G<u32>((r8 + (t10 << 2)) + 8);
    t12 = (((s32)t11 < (s32)(u32)((s32)((t9 + 7) + ((u32)((s32)(t9 + 7) >> 0x1f) >> 0x1d)) >> 3)) ? 0xb : (t9 + 7));
    r0 = t12;
    r2 = t10;
    r3 = 0xa;
    r12 = t11;
    r1 = (t9 + 7) + ((u32)((s32)(t9 + 7) >> 0x1f) >> 0x1d);
    if ((s32)t11 < (s32)(u32)((s32)((t9 + 7) + ((u32)((s32)(t9 + 7) >> 0x1f) >> 0x1d)) >> 3)) goto L_16d524;
L_16d51c:
    r0 = r3;
L_16d520:
    return r0;
L_16d524:
    t13 = (r11 + (((r0 + (r0 << 2)) + (r0 << 5)) << 2)) + (r2 << 2);
    t14 = *G<u32>(t13 + 8);
    r3 = t13;
    r12 = t14;
    if ((s32)t14 >= (s32)(u32)((s32)r1 >> 3)) goto L_16d520;
    t15 = *G<u32>(r3 + 0x9c);
    r3 = t15;
    if ((s32)t15 >= (s32)(u32)((s32)r1 >> 3)) goto L_16d5a0;
    cnd_16d54c = (s32)(r0 + 2) < (s32)0x1b;
    r0 = r0 + 2;
    if (cnd_16d54c) goto L_16d524;
L_16d558:
    r4 = r4 + 1;
    goto L_16d444;
L_16d560:
    t16 = *G<u32>(r5);
    t17 = *G<u32>(r6);
    r1 = (t16 + 7) + ((u32)((s32)(t16 + 7) >> 0x1f) >> 0x1d);
    r3 = t17;
    r0 = 0x1b;
    r2 = (u32)((s32)(t16 + 7) >> 0x1f);
L_16d578:
    t18 = (r11 + (((r0 + (r0 << 2)) + (r0 << 5)) << 2)) + (r3 << 2);
    t19 = *G<u32>(t18 + 8);
    r2 = t18;
    r12 = t19;
    if ((s32)t19 >= (s32)(u32)((s32)r1 >> 3)) goto L_16d520;
    t20 = *G<u32>(r2 + 0x9c);
    r2 = t20;
    if ((s32)t20 < (s32)(u32)((s32)r1 >> 3)) goto L_16d5a8;
L_16d5a0:
    return r0 + 1;
L_16d5a8:
    cnd_16d5a8 = (s32)(r0 + 2) < (s32)0x29;
    r0 = r0 + 2;
    if (cnd_16d5a8) goto L_16d578;
L_16d5b4:
    return 0;
}

// 0x16d5c0: machine-generated draft
// not decompiled yet: sub_16D9A0, sub_2FA778
GFUNC(0x16d5c0, u32, sub_16D5C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t18{}, t19{}, t2{}, t20{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t4{}, t5{}, t9{};
    bool cnd_16d5fc{}, cnd_16d630{}, cnd_16d674{}, cnd_16d6a8{}, cnd_16d6e4{}, cnd_16d718{}, cnd_16d730{}, cnd_16d7cc{}, cnd_16d804{}, cnd_16d8d4{}, cnd_16d91c{}, cnd_16d964{};
    r4 = r0;
    r10 = 0;
    r5 = 0;
    r3 = 0;
    r0 = 1;
L_16d5d8:
    r8 = lslr(r0, (6 - r3));
    r7 = (r3 + r10) * 0xb1;
    r6 = ((r3 + r10) * 0xb1) + r4;
    r1 = 0x52bf6d;
    r2 = 0;
    r12 = 7;
L_16d5fc:
    t1 = *G<u8>(r1);
    *G<u8>(((r5 + r2) + r6) + 0x2e4d) = (((t1 & r8) == 0) ? 0x20 : (((t1 & r8) != 0) ? 0x30 : t1));
    cnd_16d5fc = r12 != 1;
    r7 = (((t1 & r8) == 0) ? 0x20 : (((t1 & r8) != 0) ? 0x30 : t1));
    r9 = ((r5 + r2) + r6) + 0x2e4d;
    r12 = r12 - 1;
    r1 = r1 + 1;
    r2 = r2 + 1;
    if (cnd_16d5fc) goto L_16d5fc;
    cnd_16d630 = (s32)(r3 + 1) < (s32)7;
    r3 = r3 + 1;
    if (cnd_16d630) goto L_16d5d8;
    t2 = *G<u32>(r4 + 0x2e48);
    r5 = r4 + 0x2e48;
    r7 = 0;
    r1 = t2;
    r3 = 0;
    r11 = t2 - 7;
L_16d654:
    r9 = 0xb1;
    r8 = ((r3 + r11) * 0xb1) + r4;
    r6 = lslr(r0, (6 - r3));
    r1 = 0x52bf6d;
    r2 = 0;
    r12 = 7;
L_16d674:
    t3 = *G<u8>(r1);
    *G<u8>(((r7 + r2) + r8) + 0x2e4d) = (((t3 & r6) == 0) ? 0x20 : (((t3 & r6) != 0) ? 0x30 : t3));
    cnd_16d674 = r12 != 1;
    r9 = (((t3 & r6) == 0) ? 0x20 : (((t3 & r6) != 0) ? 0x30 : t3));
    r10 = ((r7 + r2) + r8) + 0x2e4d;
    r12 = r12 - 1;
    r1 = r1 + 1;
    r2 = r2 + 1;
    if (cnd_16d674) goto L_16d674;
    cnd_16d6a8 = (s32)(r3 + 1) < (s32)7;
    r3 = r3 + 1;
    if (cnd_16d6a8) goto L_16d654;
    t4 = *G<u32>(r5);
    r1 = t4;
    r11 = 0;
    r3 = 0;
    r6 = t4 - 7;
L_16d6c4:
    r9 = 0xb1;
    r8 = ((r3 + r11) * 0xb1) + r4;
    r7 = lslr(r0, (6 - r3));
    r1 = 0x52bf6d;
    r2 = 0;
    r12 = 7;
L_16d6e4:
    t5 = *G<u8>(r1);
    *G<u8>(((r6 + r2) + r8) + 0x2e4d) = (((t5 & r7) == 0) ? 0x20 : (((t5 & r7) != 0) ? 0x30 : t5));
    cnd_16d6e4 = r12 != 1;
    r9 = (((t5 & r7) == 0) ? 0x20 : (((t5 & r7) != 0) ? 0x30 : t5));
    r10 = ((r6 + r2) + r8) + 0x2e4d;
    r12 = r12 - 1;
    r1 = r1 + 1;
    r2 = r2 + 1;
    if (cnd_16d6e4) goto L_16d6e4;
    cnd_16d718 = (s32)(r3 + 1) < (s32)7;
    r3 = r3 + 1;
    if (cnd_16d718) goto L_16d6c4;
    r0 = 0;
    r2 = 8;
    r1 = 0x20;
L_16d730:
    *G<u8>((r4 + r0) + 0x3324) = r1;
    *G<u8>(((r0 * 0xb1) + r4) + 0x2e54) = r1;
    *G<u8>((((*G<u32>(r5) + r0) * 0xb1) + r4) + 0x28cc) = r1;
    *G<u8>((((*G<u32>(r5) * 0xb1) + r4) + r0) + 0x28c5) = r1;
    *G<u8>((*G<u32>(r5) + r4) + (r0 + 0x331c)) = r1;
    t9 = *G<u32>(r5);
    *G<u8>((t9 + r4) + ((r0 * 0xb1) + 0x2e45)) = r1;
    cnd_16d730 = r2 != 1;
    r3 = (r0 * 0xb1) + 0x2e45;
    r12 = t9 + r4;
    r7 = 0xb1;
    r6 = r0 + 0x331c;
    r2 = r2 - 1;
    r0 = r0 + 1;
    if (cnd_16d730) goto L_16d730;
    r0 = 0;
    r2 = 9;
L_16d7cc:
    *G<u8>((r4 + r0) + 0x33d5) = r1;
    *G<u8>(((r0 * 0xb1) + r4) + 0x2e55) = r1;
    cnd_16d7cc = r2 != 1;
    r3 = ((r0 * 0xb1) + r4) + 0x2e55;
    r12 = (r4 + r0) + 0x3000;
    r2 = r2 - 1;
    r0 = r0 + 1;
    if (cnd_16d7cc) goto L_16d7cc;
    r0 = 0;
    r7 = 8;
L_16d804:
    t10 = *G<u32>(r5);
    *G<u8>((t10 + r4) + (r0 + 0x33cd)) = r1;
    t11 = *G<u32>(r5);
    *G<u8>(((0xb1 * (t11 + r0)) + r4) + 0x28cd) = r1;
    cnd_16d804 = r7 != 1;
    r12 = t10 + r4;
    r3 = t11 + r0;
    r2 = ((0xb1 * (t11 + r0)) + r4) + 0x28cd;
    r7 = r7 - 1;
    r0 = r0 + 1;
    if (cnd_16d804) goto L_16d804;
    t12 = (u32)sub_16D9A0(r4);
    t13 = *G<u32>(r4 + 0x2e40);
    t14 = *G<u32>((0x52bf88 + (((t13 + (t13 << 2)) + (t13 << 5)) << 2)) + 0x18);
    r0 = t14;
    r1 = t13 + (t13 << 2);
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = r4 + 0x2e40;
    r9 = 0x52bf88;
    if ((s32)t14 > (s32)0) {
    L_16d86c:
        t15 = *G<u32>(r6);
        t16 = (r9 + (((t15 + (t15 << 2)) + (t15 << 5)) << 2)) + (r7 << 2);
        t18 = (u32)sub_2FA778(r4, *G<u32>(t16 + 0x1c), 6);
        t19 = *G<u32>(r6);
        t20 = (r9 + (((t19 + (t19 << 2)) + (t19 << 5)) << 2)) + (r7 << 2);
        t22 = (u32)sub_2FA778(r4, 6, *G<u32>(t20 + 0x1c));
        t23 = *G<u32>(r6);
        t24 = *G<u32>((r9 + (((t23 + (t23 << 2)) + (t23 << 5)) << 2)) + 0x18);
        r0 = t24;
        r2 = 0;
        r1 = t23 + (t23 << 2);
        r3 = 0;
        r14 = 0;
        r8 = 0;
        if ((s32)t24 > (s32)0) {
        L_16d8d4:
            t25 = *G<u32>(r6);
            t26 = (r9 + (((t25 + (t25 << 2)) + (t25 << 5)) << 2)) + (r7 << 2);
            t27 = (r9 + (((t25 + (t25 << 2)) + (t25 << 5)) << 2)) + (r8 << 2);
            t28 = *G<u32>(t26 + 0x1c);
            t30 = (u32)sub_2FA778(r4, t28, *G<u32>(t27 + 0x1c));
            t31 = *G<u32>(r6);
            t32 = *G<u32>((r9 + (((t31 + (t31 << 2)) + (t31 << 5)) << 2)) + 0x18);
            cnd_16d8d4 = (s32)t32 > (s32)(r8 + 1);
            r0 = t32;
            r1 = t31 + (t31 << 2);
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r8 = r8 + 1;
            if (cnd_16d8d4) goto L_16d8d4;
        }
        t33 = *G<u32>(r6);
        t34 = *G<u32>((r9 + (((t33 + (t33 << 2)) + (t33 << 5)) << 2)) + 0x18);
        cnd_16d91c = (s32)t34 > (s32)(r7 + 1);
        r0 = t34;
        r7 = r7 + 1;
        r1 = t33 + (t33 << 2);
        if (cnd_16d91c) goto L_16d86c;
    }
    t35 = *G<u32>(r5);
    r0 = t35;
    r1 = t35 - 0x10;
    if ((s32)(t35 - 0x10) > (s32)0) {
        r3 = r0 - 0x10;
        r2 = r4 + 0x33db;
        r1 = 8;
        r0 = r4 + 0x327b;
    L_16d964:
        t36 = (((r1 & 1) != 0) ? 0x20 : (((r1 & 1) == 0) ? 0x30 : (r1 & 1)));
        *G<u8>(r2) = t36;
        *G<u8>(r0) = (((r1 & 1) != 0) ? 0x20 : (((r1 & 1) == 0) ? 0x30 : t36));
        cnd_16d964 = r3 != 1;
        r12 = (((r1 & 1) != 0) ? 0x20 : (((r1 & 1) == 0) ? 0x30 : t36));
        r3 = r3 - 1;
        r2 = r2 + 0xb1;
        r0 = r0 + 1;
        r1 = r1 + 1;
        if (cnd_16d964) goto L_16d964;
    }
    return r0;
}

// 0x16d9a0: machine-generated draft
GFUNC(0x16d9a0, u32, sub_16D9A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r12{};
    u32 t1{}, t10{}, t2{}, t3{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_16d9f0{}, cnd_16da08{};
    t1 = *G<u32>(0x2e40 + r0);
    r1 = 0x2e40;
    r5 = t1;
    if ((s32)t1 > (s32)6) {
        r4 = 0x1f25;
        r12 = 0;
        r1 = 3;
        r3 = r5 << 0xc;
        r2 = 1;
    L_16d9c8:
        r6 = 0x11 - r12;
        if ((r3 & lslr(r2, (0x11 - r12))) != 0) {
            r6 = 5 - r12;
            r3 = r3 ^ lslr(r4, (5 - r12));
        }
        r6 = 0x10 - r12;
        if ((r3 & lslr(r2, (0x10 - r12))) != 0) {
            r6 = 4 - r12;
            r3 = r3 ^ lslr(r4, (4 - r12));
        }
        cnd_16d9f0 = r1 != 1;
        r1 = r1 - 1;
        r12 = r12 + 2;
        if (cnd_16d9f0) goto L_16d9c8;
        r12 = r3 + (r5 << 0xc);
        r3 = r0 + 0x2e48;
    L_16da08:
        t2 = *G<u32>(r3);
        t3 = (((r12 & lslr(r2, (r1 + (r1 << 1)))) == 0) ? 0x20 : (((r12 & lslr(r2, (r1 + (r1 << 1)))) != 0) ? 0x30 : r6));
        *G<u8>((t2 + r0) + ((r1 * 0xb1) + 0x2e42)) = t3;
        *G<u8>((((*G<u32>(r3) * 0xb1) + r0) + r1) + 0x26b2) = t3;
        t5 = *G<u32>(r3);
        t6 = (((r12 & lslr(r2, ((r1 + (r1 << 1)) + 1))) == 0) ? 0x20 : (((r12 & lslr(r2, ((r1 + (r1 << 1)) + 1))) != 0) ? 0x30 : t3));
        *G<u8>((t5 + r0) + ((r1 * 0xb1) + 0x2e43)) = t6;
        t7 = *G<u32>(r3);
        *G<u8>((((t7 * 0xb1) + r0) + r1) + 0x2763) = t6;
        t8 = *G<u32>(r3);
        t9 = (((r12 & lslr(r2, ((r1 + (r1 << 1)) + 2))) != 0) ? 0x30 : ((((t7 * 0xb1) + r0) + r1) + 0x2763));
        *G<u8>((t8 + r0) + ((r1 * 0xb1) + 0x2e44)) = (((r12 & lslr(r2, ((r1 + (r1 << 1)) + 2))) == 0) ? 0x20 : t9);
        t10 = *G<u32>(r3);
        *G<u8>((((t10 * 0xb1) + r0) + r1) + 0x2814) = (((r12 & lslr(r2, ((r1 + (r1 << 1)) + 2))) == 0) ? 0x20 : t9);
        cnd_16da08 = (s32)(r1 + 1) < (s32)6;
        r5 = (((t10 * 0xb1) + r0) + r1) + 0x2814;
        r4 = (((r12 & lslr(r2, ((r1 + (r1 << 1)) + 2))) == 0) ? 0x20 : t9);
        r7 = 0xb1;
        r8 = (r1 * 0xb1) + 0x2e43;
        r6 = t8 + r0;
        r10 = 0xb1;
        r9 = 0xb1;
        r1 = r1 + 1;
        if (cnd_16da08) goto L_16da08;
    }
    return r0;
}

// 0x16dae8: machine-generated draft
// not decompiled yet: sub_2FA708
GFUNC(0x16dae8, u32, sub_16DAE8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_2FA708(r0, r1, r2);
    *G<u32>(t1 + 0x78) = 0;
    *G<u32>(t1) = 0x4c748c;
    *G<u32>(t1 + 0x7c) = 0;
    *G<u8>(t1 + 0x80) = 0;
    *G<u8>(t1 + 0x81) = 0;
    return t1;
}

// 0x16db14: machine-generated draft
// not decompiled yet: sub_2FA658
GFUNC(0x16db14, u32, sub_16DB14, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{}, t5{}, t6{};
    bool cnd_16db48{};
    t1 = (u32)sub_2FA658(r0, r1, 0, 0, f0, f1, 0, 0, f2, f3);
    r5 = r0;
    r6 = r1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = 0;
    r0 = t1;
    r1 = 0;
L_16db28:
    t2 = *G<u32>((r5 + (r4 << 2)) + 0x84);
    r0 = t2;
    if (t2 != 0) {
        t5 = vcall(r0, 3, r6, *G<u32>(*G<u32>(r0) + 0xc), r3);
        r1 = 0;
        r2 = 0;
        r0 = t5;
        r3 = 0;
        r14 = 0;
    }
    cnd_16db48 = (s32)(r4 + 1) < (s32)3;
    r4 = r4 + 1;
    if (cnd_16db48) goto L_16db28;
    t6 = *G<u32>(r5 + 0xa4);
    r0 = t6;
    r1 = r6;
    if (t6 != 0) {
        return vcall(r0, 3, r1, 0, r3);
    }
    return r0;
}

// 0x16db78: machine-generated draft
// not decompiled yet: sub_26D52C, sub_2FF170
GFUNC(0x16db78, u32, sub_16DB78, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t11{}, t13{}, t14{}, t16{}, t18{}, t19{}, t3{}, t4{}, t6{}, t8{}, t9{};
    float t10{}, t15{}, t20{}, t5{};
    bool cnd_16dbd8{};
    t1 = *G<u32>(r0 + 0x7c);
    r5 = r0;
    r7 = 0;
    r1 = t1;
    r8 = 0x540898;
    if (t1 != 0) {
        t3 = (u32)sub_2FF170(*G<u32>(r8), r1, r2, r3, f0, f1, 0, 0, f2, f3);
        t4 = xr.r1;
        t5 = xr.s1;
        *G<u32>(r5 + 0x7c) = r7;
        r0 = t3;
        r1 = t4;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f1 = t5;
    }
    t6 = *G<u32>(r5 + 0x80);
    r1 = t6;
    if (t6 != 0) {
        t8 = (u32)sub_2FF170(*G<u32>(r8), r1, r2, r3, f0, f1, 0, 0, f2, f3);
        t9 = xr.r1;
        t10 = xr.s1;
        *G<u32>(r5 + 0x80) = r7;
        r0 = t8;
        r1 = t9;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f1 = t10;
    }
    r4 = 0;
L_16dbbc:
    t11 = *G<u32>((r5 + (r4 << 2)) + 0x84);
    r6 = r5 + (r4 << 2);
    r1 = t11;
    if (t11 != 0) {
        t13 = (u32)sub_2FF170(*G<u32>(r8), r1, r2, r3, f0, f1, 0, 0, f2, f3);
        t14 = xr.r1;
        t15 = xr.s1;
        *G<u32>(r6 + 0x84) = r7;
        r0 = t13;
        r1 = t14;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f1 = t15;
    }
    cnd_16dbd8 = (s32)(r4 + 1) < (s32)3;
    r4 = r4 + 1;
    if (cnd_16dbd8) goto L_16dbbc;
    t16 = *G<u32>(r5 + 0xa4);
    r1 = t16;
    if (t16 != 0) {
        t18 = (u32)sub_2FF170(*G<u32>(r8), r1, r2, r3, f0, f1, 0, 0, f2, f3);
        t19 = xr.r1;
        t20 = xr.s1;
        *G<u32>(r5 + 0xa4) = r7;
        r0 = t18;
        r1 = t19;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f1 = t20;
    }
    return sub_26D52C(r5, 0, 0, r3, f0, f1);
}

// 0x16dc0c: machine-generated draft
// not decompiled yet: sub_2F9E4C, sub_2F9F08, sub_307DD8
GFUNC(0x16dc0c, u32, sub_16DC0C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t10{}, t12{}, t13{}, t14{}, t18{}, t3{}, t5{}, t7{}, t8{};
    float t15{}, t16{};
    const Frame fr(32);   // 32 bytes of locals
    *G<u32>(r0 + 0xa4) = r1;
    t1 = *G<u32>(r0 + 0x10);
    *G<u32>(fr + 0) = *G<u32>(t1 + 0x14);
    t3 = *G<u32>(t1 + 0x18);
    *G<u32>(fr + 4) = t3;
    *G<u32>(fr + 8) = *G<u32>(t1 + 0x1c);
    t5 = *G<u16>(r0 + 0x7a);
    r4 = r0;
    r1 = t3;
    r0 = t5;
    if (t5 != 0) {
        t7 = (u32)sub_2F9F08(*G<u32>(r4 + 0x10), 0, r2, r3, f0, f1, 0, 0, f2, f3);
        t8 = *G<u16>(r4 + 0x7a);
        t10 = (u32)sub_2F9E4C(*G<u32>(r4 + 0x10), t8, fr + 0xc, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<u32>(fr + 0) = *G<u32>(fr + 0xc);
        t12 = *G<u32>(fr + 0x14);
        *G<u32>(fr + 8) = t12;
        r0 = t12;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t13 = *G<u8>(r4 + 0x96);
    if (t13 != 0) { t14 = *G<u32>(r4 + 0xa8); }
    if (t13 != 0) { *G<u32>(fr + 4) = ((t13 != 0) ? t14 : t13); }
    r0 = ((t13 != 0) ? t14 : t13);
    if (t13 == 0) {
        t15 = *G<float>(r4 + 0xa8);
        t16 = *G<float>(fr + 4);
        *G<float>(fr + 4) = t16 + t15;
        f1 = t15;
        f0 = t16 + t15;
    }
    t18 = (u32)sub_307DD8(*G<u32>(r4 + 0xa4), fr + 0);
    return t18;
}

// 0x16dca8: machine-generated draft
// not decompiled yet: sub_2F9E2C, sub_2F9E4C, sub_2F9F08, sub_307DD8
GFUNC(0x16dca8, u32, sub_16DCA8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t10{}, t12{}, t14{}, t15{}, t16{}, t2{}, t20{}, t21{}, t3{}, t5{}, t7{}, t9{};
    float t17{}, t18{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = (u32)sub_2F9E2C(r0, r1, 0, r3, f0, 0.0f, 0, 0, 0.0f, f3);
    t2 = *G<u32>(r0 + 0xa4);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t2;
    if (t2 != 0) {
        t3 = *G<u32>(r4 + 0x10);
        *G<u32>(fr + 0) = *G<u32>(t3 + 0x14);
        t5 = *G<u32>(t3 + 0x18);
        *G<u32>(fr + 4) = t5;
        *G<u32>(fr + 8) = *G<u32>(t3 + 0x1c);
        t7 = *G<u16>(r4 + 0x7a);
        r0 = t7;
        r1 = t5;
        if (t7 != 0) {
            t9 = (u32)sub_2F9F08(*G<u32>(r4 + 0x10), 0, r2, r3, f0, f1, 0, 0, f2, f3);
            t10 = *G<u16>(r4 + 0x7a);
            t12 = (u32)sub_2F9E4C(*G<u32>(r4 + 0x10), t10, fr + 0xc, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            *G<u32>(fr + 0) = *G<u32>(fr + 0xc);
            t14 = *G<u32>(fr + 0x14);
            *G<u32>(fr + 8) = t14;
            r0 = t14;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t15 = *G<u8>(r4 + 0x96);
        if (t15 != 0) { t16 = *G<u32>(r4 + 0xa8); }
        if (t15 != 0) { *G<u32>(fr + 4) = ((t15 != 0) ? t16 : t15); }
        r0 = ((t15 != 0) ? t16 : t15);
        if (t15 == 0) {
            t17 = *G<float>(r4 + 0xa8);
            t18 = *G<float>(fr + 4);
            *G<float>(fr + 4) = t18 + t17;
            f1 = t17;
            f0 = t18 + t17;
        }
        t20 = (u32)sub_307DD8(*G<u32>(r4 + 0xa4), fr + 0);
        t21 = xr.r1;
        r0 = t20;
        r1 = t21;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x16dd50: machine-generated draft
// not decompiled yet: sub_2F9DDC, sub_2F9E4C, sub_305444, sub_307DD8, sub_318A78, sub_318C5C
GFUNC(0x16dd50, u32, sub_16DD50, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f16{}, f17{};
    u32 t1{}, t10{}, t11{}, t14{}, t15{}, t18{}, t19{}, t2{}, t21{}, t22{}, t24{}, t25{}, t28{}, t29{}, t3{}, t32{}, t33{}, t34{}, t36{}, t37{}, t5{}, t7{};
    float t12{}, t26{}, t30{}, t38{}, t39{}, t40{}, t41{}, t42{};
    bool cnd_16ddf8{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = *G<u8>(r0 + 0x97);
    if (t1 == 1) { *G<u8>(r0 + 0x97) = 2; }
    r4 = r0;
    r8 = 2;
    r7 = 0;
    f16 = 0.0f;
    f17 = 1.0f;
    r0 = t1;
    if (t1 != 1) {
        r5 = ((r0 == 2) ? 0 : r5);
        if (r0 == 2) {
        L_16dd8c:
            t2 = *G<u32>((r4 + (r5 << 2)) + 0x84);
            r6 = r4 + (r5 << 2);
            r0 = t2;
            if (t2 != 0) {
                t3 = *G<u16>((r4 + (r5 << 1)) + 0x90);
                t5 = (u32)sub_2F9E4C(*G<u32>(r4 + 0x10), t3, fr + 0, r3, f0, f1, 0, 0, f2, f3);
                t7 = (u32)sub_307DD8(*G<u32>(r6 + 0x84), fr + 0);
                t10 = (u32)sub_318A78(*G<u32>(r6 + 0x84), 0, 0, 0, f17, f16, 0, 0, 0.0f, 0.0f);
                t11 = xr.r1;
                t12 = xr.s1;
                t14 = *G<u16>(*G<u32>(r4 + 0x10) + 4);
                r0 = t14;
                r2 = 0;
                r1 = t11;
                r3 = 0;
                r14 = 0;
                f1 = t12;
                if ((t14 & 1) != 0) {
                    t15 = *G<u32>(r6 + 0x84);
                    t18 = vcallx(t15, 3, 1, *G<u32>(*G<u32>(t15) + 0xc), r3, 0.0f, f1);
                    t42 = xr.s3;
                    t41 = xr.s2;
                    t40 = xr.s1;
                    t39 = xr.s0;
                    r0 = t18;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    f0 = t39;
                    f1 = t40;
                    f2 = t41;
                    f3 = t42;
                }
            }
            cnd_16ddf8 = (s32)(r5 + 1) < (s32)3;
            r5 = r5 + 1;
            if (cnd_16ddf8) goto L_16dd8c;
            *G<u8>(r4 + 0x97) = r7;
        }
    }
    t19 = *G<u8>(r4 + 0x98);
    if (t19 == 1) { *G<u8>(r4 + 0x98) = r8; }
    r0 = t19;
    if (t19 == 1) goto L_16de5c;
    if (r0 == 2) goto L_16de68;
    if (r0 != 3) goto L_16de5c;
    t21 = (u32)sub_2F9DDC(r4, *G<u16>(r4 + 0x50));
    r1 = 0;
    r0 = t21;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t21 != 0) {
        t22 = *G<u16>(r4 + 0x50);
        t24 = (u32)sub_305444(r4, t22, 0, r3, f17, *G<float>(r4 + 0xa0), 0, 0, f2, f3);
        t25 = xr.r1;
        t26 = xr.s1;
        r1 = t25;
        f1 = t26;
        r2 = 0;
        r0 = t24;
        r3 = 0;
        r14 = 0;
    }
L_16de58:
    *G<u8>(r4 + 0x98) = r7;
L_16de5c:
    return r0;
L_16de68:
    t28 = (u32)sub_318C5C(*G<u32>(r4 + 0x10), 0x3e);
    t29 = *G<u16>(r4 + 0x50);
    t30 = subf_2F9DC0(r4, 0, 0, 0, 0.0f);
    *G<float>(r4 + 0xa0) = t30;
    t32 = (u32)sub_2F9DDC(r4, *G<u16>(r4 + 0x9c));
    r0 = t32;
    r1 = 0;
    r14 = 0;
    f0 = t30;
    r6 = t28;
    r5 = t29;
    r2 = 0;
    r3 = 0;
    if (t32 != 0) {
        t33 = *G<u8>(r4 + 0x2c);
        t34 = *G<u16>(r4 + 0x9c);
        t36 = (u32)sub_305444(r4, t34, t33, r3, *G<float>(r4 + 0x24), f16, 0, 0, f2, f3);
        t37 = xr.r1;
        t38 = xr.s1;
        f1 = t38;
        r2 = 0;
        r1 = t37;
        r0 = t36;
        r3 = 0;
        r14 = 0;
    }
    *G<u16>(r4 + 0x50) = r5;
    if (r6 != 0) { *G<u8>(r4 + 0x98) = ((r6 != 0) ? 3 : r0); }
    r0 = ((r6 != 0) ? 3 : r0);
    if (r6 == 0) goto L_16de58;
    return r0;
}

// 0x16dee0: machine-generated draft
// not decompiled yet: sub_2F9D0C, sub_2FA37C
GFUNC(0x16dee0, u32, sub_16DEE0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t10{}, t11{}, t13{}, t15{}, t16{}, t19{}, t2{}, t21{}, t3{}, t4{}, t6{}, t9{};
    const Frame fr(56, 32);   // 24 bytes of locals, 8 stack arguments
    *G<u32>(fr + 24) = a4;
    *G<u32>(fr + 28) = a5;
    *G<u32>(fr + 32) = a6;
    *G<u32>(fr + 36) = a7;
    *G<u32>(fr + 40) = a8;
    *G<u32>(fr + 44) = a9;
    *G<u32>(fr + 48) = a10;
    *G<u32>(fr + 52) = a11;
    t1 = *G<u32>(fr + 0x1c);
    t2 = *G<u32>(fr + 0x20);
    t3 = *G<u32>(fr + 0x18);
    *G<u32>((r0 + (r1 << 2)) + 0x84) = r2;
    *G<u16>((r0 + (r1 << 1)) + 0x90) = r3;
    t4 = *G<u32>(r2 + 0x10);
    t6 = (u32)sub_2F9D0C(*G<u32>(r0 + 0x10), t4, ((t1 == 0) ? 5 : ((t1 != 0) ? 7 : (r0 + (r1 << 2)))), r3);
    *G<u32>(t6 + 0x1c) = *G<u32>(t3);
    *G<u32>(t6 + 0x20) = *G<u32>(t3 + 4);
    t9 = *G<u32>(t3 + 8);
    *G<u32>(t6 + 0x24) = t9;
    t10 = *G<u16>(t6);
    *G<u16>(t6) = t10 | 0x20;
    t11 = *G<u32>(r0 + 0x80);
    r5 = r2;
    r4 = r0;
    r7 = t2;
    r6 = t3;
    r1 = t10 | 0x20;
    r3 = 0;
    r14 = 0;
    r2 = t9;
    r0 = t11;
    if (t11 != 0) {
        t13 = *G<u32>(*G<u32>(r0 + 0x10) + 0x50);
        t15 = (u32)sub_2FA37C(*G<u32>(r5 + 0x10), t13, 0, r3, f0, f1, 0, 0, f2, f3);
        r0 = t15;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    if (r7 != 0) {
        t16 = *G<u32>(r5 + 0x10);
        *G<u32>(t16 + 0x4c) = *G<u32>(t16 + 0x4c) | 0x400;
        *G<u32>(t16 + 0x10) = *G<u32>(t16 + 0x10) | 7;
        t19 = *G<u32>(r5 + 0x10);
        *G<u32>(t19 + 0x4c) = *G<u32>(t19 + 0x4c) | 0x800;
        t21 = *G<u32>(t19 + 0x10);
        *G<u32>(t19 + 0x10) = t21 | 7;
        r0 = t19;
        r1 = t21 | 7;
    }
    *G<u32>(r4 + 0xc) = *G<u32>(r4 + 0xc) | 0x400;
    *G<u8>(r4 + 0x97) = 1;
    return 1;
}

// 0x16dfbc: machine-generated draft
// not decompiled yet: sub_2F9AC8
GFUNC(0x16dfbc, u32, sub_16DFBC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t5{}, t6{}, t8{};
    const Frame fr(24);   // 24 bytes of locals
    if (r1 != 2) return r0;
    *G<u32>(fr + 0) = *G<u32>(r2);
    *G<u32>(fr + 4) = *G<u32>(r2 + 4);
    *G<u32>(fr + 8) = *G<u32>(r2 + 8);
    t5 = (u32)sub_2F9AC8(*G<u32>(r0 + 0x10), fr + 0);
    t6 = *G<u32>(r0 + 0xa4);
    r4 = r0;
    r1 = fr + 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t6;
    if (t6 != 0) {
        t8 = (u32)sub_2F9AC8(*G<u32>(r0 + 0x10), fr + 0);
        r0 = t8;
        r1 = fr + 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x16e014: machine-generated draft
GFUNC(0x16e014, u32, sub_16E014, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u16>(r0 + 0x9c) = r1;
    *G<u8>(r0 + 0x98) = 1;
    *G<u32>(r0 + 0xc) = *G<u32>(r0 + 0xc) | 0x400;
    return r0;
}

// 0x16e030: machine-generated draft
// not decompiled yet: sub_2F9A7C
GFUNC(0x16e030, u32, sub_16E030, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{};
    u32 t1{}, t2{};
    bool cnd_16e03c{};
    r5 = r0;
    r4 = 0;
L_16e03c:
    t1 = *G<u32>((r5 + (r4 << 2)) + 0x84);
    if (t1 != 0) { t2 = (u32)sub_2F9A7C(t1, 0, r2, r3, f0, f1, 0, 0, f2, f3); }
    cnd_16e03c = (s32)(r4 + 1) < (s32)3;
    r0 = ((t1 != 0) ? t2 : t1);
    r4 = r4 + 1;
    if (cnd_16e03c) goto L_16e03c;
    return r0;
}

// 0x16e05c: machine-generated draft
// not decompiled yet: sub_2F9A0C
GFUNC(0x16e05c, u32, sub_16E05C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    float f16{};
    u32 t1{}, t3{};
    bool cnd_16e08c{};
    r5 = r0;
    r4 = 0;
    f16 = f0;
L_16e070:
    t1 = *G<u32>((r5 + (r4 << 2)) + 0x84);
    r0 = t1;
    if (t1 != 0) {
        t3 = (u32)sub_2F9A0C(*G<u32>(r0 + 0x10), 0, 0, 0, f16);
        r0 = t3;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    cnd_16e08c = (s32)(r4 + 1) < (s32)3;
    r4 = r4 + 1;
    if (cnd_16e08c) goto L_16e070;
    return r0;
}

// 0x16e0a0: machine-generated draft
// not decompiled yet: sub_318A78
GFUNC(0x16e0a0, u32, sub_16E0A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    float f16{}, f17{};
    u32 t1{}, t2{}, t3{};
    float t4{};
    bool cnd_16e0dc{};
    r5 = r0;
    r4 = 0;
    f16 = 0.0f;
    f17 = 1.0f;
L_16e0b8:
    t1 = *G<u32>((r5 + (r4 << 2)) + 0x84);
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_318A78(r0, 0, 0, r3, f17, f16, 0, 0, f2, f3);
        t3 = xr.r1;
        t4 = xr.s1;
        f1 = t4;
        r2 = 0;
        r1 = t3;
        r0 = t2;
        r3 = 0;
        r14 = 0;
    }
    cnd_16e0dc = (s32)(r4 + 1) < (s32)3;
    r4 = r4 + 1;
    if (cnd_16e0dc) goto L_16e0b8;
    return r0;
}

// 0x16e0f8: machine-generated draft
GFUNC(0x16e0f8, u32, sub_16E0F8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    return vcallx(r1, 2, r0, 0, r0, f0, f1, 0, 0, f2, f3);
}

// 0x16e118: machine-generated draft
// not decompiled yet: sub_2FA708
GFUNC(0x16e118, u32, sub_16E118, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_2FA708(r0, r1, r2);
    *G<u32>(t1) = 0x4c74bc;
    *G<u8>(t1 + 0x78) = 0;
    *G<u8>(t1 + 0x79) = 0;
    *G<u16>(t1 + 0x7a) = 0;
    *G<u32>(t1 + 0x7c) = 0;
    *G<u32>(t1 + 0x80) = 0;
    *G<u8>(t1 + 0x96) = 0;
    *G<u8>(t1 + 0x97) = 0;
    *G<u8>(t1 + 0x98) = 0;
    *G<u16>(t1 + 0x9c) = 0;
    *G<u32>(t1 + 0xa4) = 0;
    *G<float>(t1 + 0xa8) = 0.0f;
    *G<float>(t1 + 0xb0) = 0.0f;
    *G<u32>(t1 + 0x84) = 0;
    *G<u32>(t1 + 0x88) = 0;
    *G<u32>(t1 + 0x8c) = 0;
    *G<u32>(t1 + 0x90) = 0;
    *G<u16>(t1 + 0x94) = 0;
    return t1;
}

// 0x16e180: machine-generated draft
// not decompiled yet: sub_26D52C, sub_2FA6C4, sub_2FF170, sub_321AB0
GFUNC(0x16e180, u32, sub_16E180, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t11{}, t13{}, t14{}, t16{}, t18{}, t19{}, t21{}, t22{}, t3{}, t4{}, t6{}, t8{}, t9{};
    float t10{}, t15{}, t20{}, t5{};
    bool cnd_16e1e8{};
    *G<u32>(r0) = 0x4c74bc;
    t1 = *G<u32>(r0 + 0x7c);
    r5 = r0;
    r7 = 0;
    r8 = 0x540898;
    r1 = t1;
    r0 = 0x4c74bc;
    if (t1 != 0) {
        t3 = (u32)sub_2FF170(*G<u32>(r8), r1, r2, r3, f0, f1, 0, 0, f2, f3);
        t4 = xr.r1;
        t5 = xr.s1;
        *G<u32>(r5 + 0x7c) = r7;
        r0 = t3;
        r1 = t4;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f1 = t5;
    }
    t6 = *G<u32>(r5 + 0x80);
    r1 = t6;
    if (t6 != 0) {
        t8 = (u32)sub_2FF170(*G<u32>(r8), r1, r2, r3, f0, f1, 0, 0, f2, f3);
        t9 = xr.r1;
        t10 = xr.s1;
        *G<u32>(r5 + 0x80) = r7;
        r0 = t8;
        r1 = t9;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f1 = t10;
    }
    r4 = 0;
L_16e1cc:
    t11 = *G<u32>((r5 + (r4 << 2)) + 0x84);
    r6 = r5 + (r4 << 2);
    r1 = t11;
    if (t11 != 0) {
        t13 = (u32)sub_2FF170(*G<u32>(r8), r1, r2, r3, f0, f1, 0, 0, f2, f3);
        t14 = xr.r1;
        t15 = xr.s1;
        *G<u32>(r6 + 0x84) = r7;
        r0 = t13;
        r1 = t14;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f1 = t15;
    }
    cnd_16e1e8 = (s32)(r4 + 1) < (s32)3;
    r4 = r4 + 1;
    if (cnd_16e1e8) goto L_16e1cc;
    t16 = *G<u32>(r5 + 0xa4);
    r1 = t16;
    r0 = r5;
    if (t16 != 0) {
        t18 = (u32)sub_2FF170(*G<u32>(r8), r1, r2, r3, f0, f1, 0, 0, f2, f3);
        t19 = xr.r1;
        t20 = xr.s1;
        *G<u32>(r5 + 0xa4) = r7;
        r0 = r5;
        r1 = t19;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f1 = t20;
    }
    t21 = (u32)sub_26D52C(r0, 0, 0, r3, f0, f1);
    t22 = (u32)sub_2FA6C4(r5, 0, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t22, 0, 0, 0);
}

// 0x16e23c: machine-generated draft
// not decompiled yet: sub_30A2B0
EXTRA_RESULTS(0x16e23c, 2)
GFUNC(0x16e23c, u32, sub_16E23C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_16e2ec{}, cnd_16e2f8{}, cnd_16e308{}, cnd_16e328{}, cnd_16e368{}, cnd_16e37c{}, cnd_16e3d4{}, cnd_16e3e8{}, cnd_16e410{}, cnd_16e4c4{}, cnd_16e500{}, cnd_16e50c{}, cnd_16e564{}, cnd_16e574{}, cnd_16e598{}, cnd_16e5a8{}, cnd_16e634{}, cnd_16e640{}, cnd_16e674{}, cnd_16e6c0{}, cnd_16e6d4{}, cnd_16e730{}, cnd_16e73c{}, cnd_16e760{}, cnd_16e76c{}, cnd_16e7f4{}, cnd_16e840{}, cnd_16e86c{}, cnd_16e8a8{}, cnd_16e8b8{}, cnd_16e8d8{}, cnd_16e918{}, cnd_16e928{}, cnd_16e9d4{}, cnd_16ea00{}, cnd_16ea3c{}, cnd_16eac4{}, cnd_16eb08{}, cnd_16eb1c{}, cnd_16eb94{}, cnd_16eba0{}, cnd_16ebd0{}, cnd_16ebec{}, cnd_16ec38{}, cnd_16ec48{}, cnd_16ec54{}, cnd_16ec78{}, cnd_16ec98{}, cnd_16ed14{}, cnd_16ed20{}, cnd_16ed64{}, cnd_16ed94{}, cnd_16ede4{}, cnd_16edfc{}, cnd_16ee0c{}, cnd_16ee48{}, cnd_16ef70{}, cnd_16efd0{}, cnd_16efe8{}, cnd_16eff4{}, cnd_16f028{}, cnd_16f054{}, cnd_16f0ac{};
    u32 fl_16e23ca{}, fl_16e23cb{}, fl_16e278a{}, fl_16e278b{}, fl_16e294a{}, fl_16e294b{}, fl_16e2aca{}, fl_16e2acb{}, fl_16e2c4a{}, fl_16e2c4b{}, fl_16e2d8a{}, fl_16e2d8b{}, fl_16e338a{}, fl_16e338b{}, fl_16e38ca{}, fl_16e38cb{}, fl_16e3a8a{}, fl_16e3a8b{}, fl_16e3f8a{}, fl_16e3f8b{}, fl_16e454a{}, fl_16e454b{}, fl_16e470a{}, fl_16e470b{}, fl_16e484a{}, fl_16e484b{}, fl_16e4d4a{}, fl_16e4d4b{}, fl_16e51ca{}, fl_16e51cb{}, fl_16e530a{}, fl_16e530b{}, fl_16e584a{}, fl_16e584b{}, fl_16e5d8a{}, fl_16e5d8b{}, fl_16e5f0a{}, fl_16e5f0b{}, fl_16e60ca{}, fl_16e60cb{}, fl_16e620a{}, fl_16e620b{}, fl_16e68ca{}, fl_16e68cb{}, fl_16e6e4a{}, fl_16e6e4b{}, fl_16e6f8a{}, fl_16e6f8b{}, fl_16e74ca{}, fl_16e74cb{}, fl_16e79ca{}, fl_16e79cb{}, fl_16e7b0a{}, fl_16e7b0b{}, fl_16e7c4a{}, fl_16e7c4b{}, fl_16e81ca{}, fl_16e81cb{}, fl_16e87ca{}, fl_16e87cb{}, fl_16e894a{}, fl_16e894b{}, fl_16e8e8a{}, fl_16e8e8b{}, fl_16e948a{}, fl_16e948b{}, fl_16e970a{}, fl_16e970b{}, fl_16e984a{}, fl_16e984b{}, fl_16e998a{}, fl_16e998b{}, fl_16e9aca{}, fl_16e9acb{}, fl_16ea10a{}, fl_16ea10b{}, fl_16ea68a{}, fl_16ea68b{}, fl_16ea7ca{}, fl_16ea7cb{}, fl_16eadca{}, fl_16eadcb{}, fl_16eb3ca{}, fl_16eb3cb{}, fl_16eb50a{}, fl_16eb50b{}, fl_16eb68a{}, fl_16eb68b{}, fl_16ebb0a{}, fl_16ebb0b{}, fl_16ebfca{}, fl_16ebfcb{}, fl_16ec10a{}, fl_16ec10b{}, fl_16ec64a{}, fl_16ec64b{}, fl_16eca8a{}, fl_16eca8b{}, fl_16ecc0a{}, fl_16ecc0b{}, fl_16ecd8a{}, fl_16ecd8b{}, fl_16ecf4a{}, fl_16ecf4b{}, fl_16ed50a{}, fl_16ed50b{}, fl_16eda4a{}, fl_16eda4b{}, fl_16edb8a{}, fl_16edb8b{}, fl_16ee24a{}, fl_16ee24b{}, fl_16ef84a{}, fl_16ef84b{}, fl_16ef98a{}, fl_16ef98b{}, fl_16efaca{}, fl_16efacb{}, fl_16f004a{}, fl_16f004b{}, fl_16f064a{}, fl_16f064b{}, fl_16f078a{}, fl_16f078b{}, fl_16f0d0a{}, fl_16f0d0b{};
    t1 = *G<u8>(0x4ec438);
    t2 = *G<u8>(0x4ec439);
    t3 = *G<u32>(0x4ec440);
    fl_16e23ca = r1;
    fl_16e23cb = 0x2b55800;
    r5 = 0;
    r0 = 0x4ec438;
    r4 = t3;
    r3 = (t2 - 1) & 0xff;
    r2 = (t1 - 1) & 0xff;
    r12 = r1 - 0x2b55800;
    r6 = t2 - 1;
    if (r1 == 0x2b55800) goto L_16f19c;
    if ((s32)fl_16e23ca <= (s32)fl_16e23cb) {
        t4 = ((r1 == 0xc5694400) ? (((r1 == 0xc5694400) ? (r4 + 0x400) : r4) + 0x1cc) : ((r1 == 0xc5694400) ? (r4 + 0x400) : r4));
        fl_16e278a = r1;
        fl_16e278b = 0xc5694400;
        r6 = 0xc5694400;
        r4 = t4;
        r12 = r1 - 0xc5694400;
        if (r1 == 0xc5694400) goto L_16f12c;
        if ((s32)fl_16e278a <= (s32)fl_16e278b) {
            fl_16e294a = r12;
            fl_16e294b = 0xe38f1800;
            r1 = 0xe38f1800;
            r6 = r12 - 0xe38f1800;
            r4 = ((r12 == 0xe38f1800) ? (r4 + 0x8c0) : r4);
            if (r12 == 0xe38f1800) goto L_16f12c;
            if ((s32)fl_16e294a <= (s32)fl_16e294b) {
                fl_16e2aca = r6;
                fl_16e2acb = 0xf060d400;
                r12 = 0xf060d400;
                r1 = r6 - 0xf060d400;
                r4 = ((r6 == 0xf060d400) ? (r4 + 0x930) : r4);
                if (r6 == 0xf060d400) goto L_16f12c;
                if ((s32)fl_16e2aca <= (s32)fl_16e2acb) {
                    fl_16e2c4a = r1;
                    fl_16e2c4b = 0xf1c23c00;
                    r6 = 0xf1c23c00;
                    r12 = r1 - 0xf1c23c00;
                    if (r1 == 0xf1c23c00) goto L_16f1b4;
                    if ((s32)fl_16e2c4a <= (s32)fl_16e2c4b) {
                        fl_16e2d8a = r12;
                        fl_16e2d8b = 0xf8206000;
                        r6 = 0xf8206000;
                        r1 = r12 - 0xf8206000;
                        if (r12 == 0xf8206000) goto L_16f19c;
                        if ((s32)fl_16e2d8a <= (s32)fl_16e2d8b) {
                            cnd_16e2ec = ((r1 + 0x3000000) + 0xdb000) == 0;
                            r1 = r1 + 0x30db000;
                            if (cnd_16e2ec) goto L_16f19c;
                            cnd_16e2f8 = (r1 - 0xe00000) == 0x4b000;
                            r4 = (((r1 - 0xe00000) == 0x4b000) ? (r4 + 0x16c) : r4);
                            r1 = r1 - 0xe4b000;
                            if (cnd_16e2f8) goto L_16f12c;
                            cnd_16e308 = (r1 - 0x1e00000) != 0xe3000;
                            r1 = r1 - 0x1ee3000;
                            if (cnd_16e308) goto L_16f138;
                            goto L_16f1b4;
                        }
                        r1 = r12 + 0x108ec00;
                        r4 = ((((r12 + 0x1080000) + 0xec00) == 0) ? (r4 + 0x2a0) : r4);
                        if (((r12 + 0x1080000) + 0xec00) == 0) goto L_16f12c;
                        cnd_16e328 = (r1 - 0x440000) != 0x10400;
                        r1 = r1 - 0x450400;
                        if (cnd_16e328) goto L_16f138;
                        goto L_16f19c;
                    }
                    fl_16e338a = r1;
                    fl_16e338b = 0xf5b44c00;
                    r12 = 0xf5b44c00;
                    r6 = r1 - 0xf5b44c00;
                    if (r1 == 0xf5b44c00) goto L_16f1b4;
                    if ((s32)fl_16e338a <= (s32)fl_16e338b) {
                        r1 = r6 + 0x2c6f400;
                        if (((r6 + 0x2c40000) + 0x2f400) == 0) goto L_16f1b4;
                        r0 = r1 - 0xf24000;
                        if ((r1 - 0xc00000) != 0x324000) goto L_16f138;
                        goto L_16f12c;
                    }
                    t5 = (((r1 + 0x746e400) == 0) ? ((((r1 + 0x746e400) == 0) ? (r4 + 0x400) : r4) + 0x31c) : (((r1 + 0x746e400) == 0) ? (r4 + 0x400) : r4));
                    cnd_16e368 = (r1 + 0x746e400) == 0;
                    r3 = 0x746e400;
                    r1 = r1 + 0x746e400;
                    r4 = t5;
                    if (cnd_16e368) goto L_16f12c;
                    cnd_16e37c = (r1 - 0x4f00000) != 0x32800;
                    r1 = r1 - 0x4f32800;
                    if (cnd_16e37c) goto L_16f138;
                    goto L_16f19c;
                }
                t6 = ((r6 == 0xf349f000) ? (((r6 == 0xf349f000) ? (r4 + 0x800) : r4) + 0x22c) : ((r6 == 0xf349f000) ? (r4 + 0x800) : r4));
                fl_16e38ca = r6;
                fl_16e38cb = 0xf349f000;
                r12 = 0xf349f000;
                r4 = t6;
                r1 = r6 - 0xf349f000;
                if (r6 == 0xf349f000) goto L_16f12c;
                if ((s32)fl_16e38ca <= (s32)fl_16e38cb) {
                    fl_16e3a8a = r1;
                    fl_16e3a8b = 0xfe6cf000;
                    r6 = 0xfe6cf000;
                    r12 = r1 - 0xfe6cf000;
                    if (r1 == 0xfe6cf000) goto L_16f19c;
                    if ((s32)fl_16e3a8a <= (s32)fl_16e3a8b) {
                        t7 = ((((r12 + 0x1440000) + 0x22c00) != 0) ? (((((r12 + 0x1440000) + 0x22c00) != 0) ? (r12 + 0x962c00) : (r12 + 0x1462c00)) - 0x1cc00) : ((((r12 + 0x1440000) + 0x22c00) != 0) ? (r12 + 0x962c00) : (r12 + 0x1462c00)));
                        t8 = (((r12 + 0x1440000) + 0x22c00) == 0) || (((((r12 + 0x1440000) + 0x22c00) != 0) ? (r12 + 0x962c00) : (r12 + 0x1462c00)) == 0x1cc00);
                        r1 = t7;
                        if (t8 != 0) goto L_16f19c;
                        goto L_16f138;
                    }
                    t9 = ((((r1 + 0x10c0000) + 0x32800) == 0) ? (((((r1 + 0x10c0000) + 0x32800) == 0) ? (r4 + 0x400) : r4) + 0x1e8) : ((((r1 + 0x10c0000) + 0x32800) == 0) ? (r4 + 0x400) : r4));
                    cnd_16e3d4 = ((r1 + 0x10c0000) + 0x32800) == 0;
                    r1 = r1 + 0x10f2800;
                    r4 = t9;
                    if (cnd_16e3d4) goto L_16f12c;
                    cnd_16e3e8 = (r1 - 0x280000) != 0x34400;
                    r1 = r1 - 0x2b4400;
                    if (cnd_16e3e8) goto L_16f138;
                    goto L_16f1b4;
                }
                fl_16e3f8a = r6;
                fl_16e3f8b = 0xfd4da800;
                r3 = 0xfd4da800;
                r1 = r6 - 0xfd4da800;
                r4 = ((r6 == 0xfd4da800) ? (r4 + 0x380) : r4);
                if (r6 == 0xfd4da800) goto L_16f12c;
                if ((s32)fl_16e3f8a <= (s32)fl_16e3f8b) {
                    cnd_16e410 = ((r1 + 0x6500000) + 0x35c00) == 0;
                    r1 = r1 + 0x6535c00;
                    if (cnd_16e410) goto L_16f19c;
                    t10 = (((r1 - 0x5500000) == 0xe9000) ? ((((r1 - 0x5500000) == 0xe9000) ? (r4 + 0x800) : r4) + 0x88) : (((r1 - 0x5500000) == 0xe9000) ? (r4 + 0x800) : r4));
                    r0 = r1 - 0x55e9000;
                    r4 = t10;
                    if ((r1 - 0x5500000) != 0xe9000) goto L_16f138;
                    goto L_16f12c;
                }
                r1 = r6 + 0x2680400;
                if (((r6 + 0x2680000) + 0x400) == 0) goto L_16f19c;
                r0 = r1 - 0xa0c000;
                r4 = (((r1 - 0x800000) == 0x20c000) ? (r4 + 0x2d8) : r4);
                if ((r1 - 0x800000) != 0x20c000) goto L_16f138;
                goto L_16f12c;
            }
            t11 = ((r12 == 0xeb6e8c00) ? (((r12 == 0xeb6e8c00) ? (r4 + 0x400) : r4) + 0x194) : ((r12 == 0xeb6e8c00) ? (r4 + 0x400) : r4));
            fl_16e454a = r12;
            fl_16e454b = 0xeb6e8c00;
            r6 = 0xeb6e8c00;
            r4 = t11;
            r1 = r12 - 0xeb6e8c00;
            if (r12 == 0xeb6e8c00) goto L_16f12c;
            if ((s32)fl_16e454a <= (s32)fl_16e454b) {
                fl_16e470a = r1;
                fl_16e470b = 0xff2ba400;
                r6 = 0xff2ba400;
                r12 = r1 - 0xff2ba400;
                if (r1 == 0xff2ba400) goto L_16f1b4;
                if ((s32)fl_16e470a <= (s32)fl_16e470b) {
                    fl_16e484a = r12;
                    fl_16e484b = 0xfbc9a000;
                    r2 = 0xfbc9a000;
                    r1 = r12 - 0xfbc9a000;
                    if (r12 == 0xfbc9a000) goto L_16f1b4;
                    if ((s32)fl_16e484a <= (s32)fl_16e484b) {
                        t12 = ((((r1 + 0x2c40000) + 0x11800) != 0) ? (((((r1 + 0x2c40000) + 0x11800) != 0) ? (r1 + 0xad1800) : (r1 + 0x2c51800)) - 0x3400) : ((((r1 + 0x2c40000) + 0x11800) != 0) ? (r1 + 0xad1800) : (r1 + 0x2c51800)));
                        t13 = (((r1 + 0x2c40000) + 0x11800) == 0) || (((((r1 + 0x2c40000) + 0x11800) != 0) ? (r1 + 0xad1800) : (r1 + 0x2c51800)) == 0x3400);
                        r1 = t12;
                        if (t13 != 0) goto L_16f1b4;
                        goto L_16f138;
                    }
                    t14 = ((((r12 + 0x2900000) + 0x29000) == 0) ? (((((r12 + 0x2900000) + 0x29000) == 0) ? (r4 + 0x800) : r4) + 0x184) : ((((r12 + 0x2900000) + 0x29000) == 0) ? (r4 + 0x800) : r4));
                    r1 = r12 + 0x2929000;
                    r4 = t14;
                    if (((r12 + 0x2900000) + 0x29000) == 0) goto L_16f12c;
                    cnd_16e4c4 = (r1 - 0x2880000) != 0x3e800;
                    r1 = r1 - 0x28be800;
                    if (cnd_16e4c4) goto L_16f138;
                    goto L_16f1b4;
                }
                fl_16e4d4a = r1;
                fl_16e4d4b = 0xff9fe000;
                r6 = 0xff9fe000;
                r12 = r1 - 0xff9fe000;
                if (r1 == 0xff9fe000) goto L_16f1b4;
                if ((s32)fl_16e4d4a <= (s32)fl_16e4d4b) {
                    t15 = ((((r12 + 0x5c0000) + 0x24c00) != 0) ? (((((r12 + 0x5c0000) + 0x24c00) != 0) ? (r12 + 0x1a4c00) : (r12 + 0x5e4c00)) - 0x26800) : ((((r12 + 0x5c0000) + 0x24c00) != 0) ? (r12 + 0x1a4c00) : (r12 + 0x5e4c00)));
                    t16 = (((r12 + 0x5c0000) + 0x24c00) == 0) || (((((r12 + 0x5c0000) + 0x24c00) != 0) ? (r12 + 0x1a4c00) : (r12 + 0x5e4c00)) == 0x26800);
                    r1 = t15;
                    if (t16 != 0) goto L_16f1b4;
                    goto L_16f138;
                }
                cnd_16e500 = ((r1 + 0x340000) + 0x18400) == 0;
                r1 = r1 + 0x358400;
                if (cnd_16e500) goto L_16f1b4;
                cnd_16e50c = (r1 - 0x180000) != 0x38c00;
                r1 = r1 - 0x1b8c00;
                if (cnd_16e50c) goto L_16f138;
                goto L_16f19c;
            }
            fl_16e51ca = r12;
            fl_16e51cb = 0xf7502000;
            r6 = 0xf7502000;
            r1 = r12 - 0xf7502000;
            if (r12 == 0xf7502000) goto L_16f19c;
            if ((s32)fl_16e51ca <= (s32)fl_16e51cb) {
                fl_16e530a = r1;
                fl_16e530b = 0xfa381000;
                r6 = 0xfa381000;
                r12 = r1 - 0xfa381000;
                if (r1 == 0xfa381000) goto L_16f19c;
                if ((s32)fl_16e530a <= (s32)fl_16e530b) {
                    r1 = 0x4c7fc00 + r12;
                    if ((0x4c7fc00 + r12) == 0) goto L_16f1b4;
                    r0 = r1 - 0x107c800;
                    r4 = (((r1 - 0x1040000) == 0x3c800) ? (r4 + 0x1c) : r4);
                    if ((r1 - 0x1040000) != 0x3c800) goto L_16f138;
                    goto L_16f12c;
                }
                cnd_16e564 = ((r1 + 0x5800000) + 0x2c4000) == 0;
                r4 = ((((r1 + 0x5800000) + 0x2c4000) == 0) ? (r4 + 0x364) : r4);
                r1 = r1 + 0x5ac4000;
                if (cnd_16e564) goto L_16f12c;
                cnd_16e574 = (r1 - 0x1c0000) != 0xb400;
                r1 = r1 - 0x1cb400;
                if (cnd_16e574) goto L_16f138;
                goto L_16f1b4;
            }
            fl_16e584a = r12;
            fl_16e584b = 0xfdc02000;
            r2 = 0xfdc02000;
            r1 = r12 - 0xfdc02000;
            if (r12 == 0xfdc02000) goto L_16f1b4;
            if ((s32)fl_16e584a <= (s32)fl_16e584b) {
                cnd_16e598 = ((r1 + 0x1100000) + 0xbf000) == 0;
                r4 = ((((r1 + 0x1100000) + 0xbf000) == 0) ? (r4 + 0xfc) : r4);
                r1 = r1 + 0x11bf000;
                if (cnd_16e598) goto L_16f12c;
                cnd_16e5a8 = (r1 - 0xfc0000) != 0x1a400;
                r1 = r1 - 0xfda400;
                if (cnd_16e5a8) goto L_16f138;
                goto L_16f1b4;
            }
            r1 = r12 + 0x1683c00;
            if (((r12 + 0x1680000) + 0x3c00) == 0) goto L_16f1b4;
            t17 = ((r1 == 0x1f000) ? (((r1 == 0x1f000) ? (r4 + 0x800) : r4) + 0x114) : ((r1 == 0x1f000) ? (r4 + 0x800) : r4));
            r4 = t17;
            if (r1 != 0x1f000) goto L_16f138;
            goto L_16f12c;
        }
        fl_16e5d8a = r1;
        fl_16e5d8b = 0xe2c51400;
        r6 = 0xe2c51400;
        r12 = r1 - 0xe2c51400;
        r4 = ((r1 == 0xe2c51400) ? (r4 + 0x850) : r4);
        if (r1 == 0xe2c51400) goto L_16f12c;
        if ((s32)fl_16e5d8a <= (s32)fl_16e5d8b) {
            t18 = ((r12 == 0xf0557800) ? (((r12 == 0xf0557800) ? (r4 + 0x400) : r4) + 0x204) : ((r12 == 0xf0557800) ? (r4 + 0x400) : r4));
            fl_16e5f0a = r12;
            fl_16e5f0b = 0xf0557800;
            r6 = 0xf0557800;
            r4 = t18;
            r1 = r12 - 0xf0557800;
            if (r12 == 0xf0557800) goto L_16f12c;
            if ((s32)fl_16e5f0a <= (s32)fl_16e5f0b) {
                fl_16e60ca = r1;
                fl_16e60cb = 0xfafa1000;
                r6 = 0xfafa1000;
                r12 = r1 - 0xfafa1000;
                if (r1 == 0xfafa1000) goto L_16f19c;
                if ((s32)fl_16e60ca <= (s32)fl_16e60cb) {
                    fl_16e620a = r12;
                    fl_16e620b = 0xfee84400;
                    r6 = 0xfee84400;
                    r1 = r12 - 0xfee84400;
                    if (r12 == 0xfee84400) goto L_16f19c;
                    if ((s32)fl_16e620a <= (s32)fl_16e620b) {
                        cnd_16e634 = (r1 + 0x6faa400) == 0;
                        r12 = 0x6faa400;
                        r1 = r1 + 0x6faa400;
                        if (cnd_16e634) goto L_16f19c;
                        cnd_16e640 = (r1 - 0x2400000) == 0x2bc00;
                        r1 = r1 - 0x242bc00;
                        if (cnd_16e640) goto L_16f1b4;
                        t19 = (((r1 - 0x2c00000) == 0x25400) ? ((((r1 - 0x2c00000) == 0x25400) ? (r4 + 0x400) : r4) + 0x274) : (((r1 - 0x2c00000) == 0x25400) ? (r4 + 0x400) : r4));
                        r0 = r1 - 0x2c25400;
                        r4 = t19;
                        if ((r1 - 0x2c00000) != 0x25400) goto L_16f138;
                        goto L_16f12c;
                    }
                    r0 = r12 + 0xf32c00;
                    r4 = ((((r12 + 0xf00000) + 0x32c00) == 0) ? (r4 + 0x1c0) : r4);
                    if (((r12 + 0xf00000) + 0x32c00) == 0) goto L_16f12c;
                    t20 = (((r0 - 0x6c0000) == 0x1e800) ? ((((r0 - 0x6c0000) == 0x1e800) ? (r4 + 0x800) : r4) + 0x264) : (((r0 - 0x6c0000) == 0x1e800) ? (r4 + 0x800) : r4));
                    cnd_16e674 = (r0 - 0x6c0000) == 0x1e800;
                    r0 = r0 - 0x6de800;
                    r4 = t20;
                    if (cnd_16e674) goto L_16f12c;
                    goto L_16f138;
                }
                fl_16e68ca = r1;
                fl_16e68cb = 0xfde75800;
                r6 = 0xfde75800;
                r12 = r1 - 0xfde75800;
                if (r1 == 0xfde75800) goto L_16f1b4;
                if ((s32)fl_16e68ca <= (s32)fl_16e68cb) {
                    r1 = r12 + 0x255e400;
                    if (((r12 + 0x2540000) + 0x1e400) == 0) goto L_16f1b4;
                    r0 = r1 - 0x121dc00;
                    r4 = (((r1 - 0x1200000) == 0x1dc00) ? (r4 + 0x1dc) : r4);
                    if ((r1 - 0x1200000) != 0x1dc00) goto L_16f138;
                    goto L_16f12c;
                }
                t21 = ((((r1 + 0x1200000) + 0xdd000) == 0) ? (((((r1 + 0x1200000) + 0xdd000) == 0) ? (r4 + 0x400) : r4) + 0x3fc) : ((((r1 + 0x1200000) + 0xdd000) == 0) ? (r4 + 0x400) : r4));
                cnd_16e6c0 = ((r1 + 0x1200000) + 0xdd000) == 0;
                r1 = r1 + 0x12dd000;
                r4 = t21;
                if (cnd_16e6c0) goto L_16f12c;
                cnd_16e6d4 = (r1 - 0x10c0000) != 0x28800;
                r1 = r1 - 0x10e8800;
                if (cnd_16e6d4) goto L_16f138;
                goto L_16f19c;
            }
            fl_16e6e4a = r12;
            fl_16e6e4b = 0xf7201000;
            r6 = 0xf7201000;
            r1 = r12 - 0xf7201000;
            if (r12 == 0xf7201000) goto L_16f19c;
            if ((s32)fl_16e6e4a <= (s32)fl_16e6e4b) {
                fl_16e6f8a = r1;
                fl_16e6f8b = 0xfda4dc00;
                r6 = 0xfda4dc00;
                r12 = r1 - 0xfda4dc00;
                if (r1 == 0xfda4dc00) goto L_16f1b4;
                if ((s32)fl_16e6f8a <= (s32)fl_16e6f8b) {
                    r1 = r12 + 0x2548400;
                    if (((r12 + 0x2540000) + 0x8400) == 0) goto L_16f19c;
                    t22 = (((r1 - 0x1c00000) == 0x3c00) ? ((((r1 - 0x1c00000) == 0x3c00) ? (r4 + 0x800) : r4) + 0x14c) : (((r1 - 0x1c00000) == 0x3c00) ? (r4 + 0x800) : r4));
                    r0 = r1 - 0x1c03c00;
                    r4 = t22;
                    if ((r1 - 0x1c00000) != 0x3c00) goto L_16f138;
                    goto L_16f12c;
                }
                cnd_16e730 = ((r1 + 0xc00000) + 0x1dc000) == 0;
                r1 = r1 + 0xddc000;
                if (cnd_16e730) goto L_16f19c;
                cnd_16e73c = (r1 - 0x800000) != 0x1f800;
                r1 = r1 - 0x81f800;
                if (cnd_16e73c) goto L_16f138;
                goto L_16f1b4;
            }
            fl_16e74ca = r12;
            fl_16e74cb = 0xfd23fc00;
            r6 = 0xfd23fc00;
            r1 = r12 - 0xfd23fc00;
            if (r12 == 0xfd23fc00) goto L_16f1b4;
            if ((s32)fl_16e74ca <= (s32)fl_16e74cb) {
                cnd_16e760 = ((r1 + 0x4a00000) + 0xde000) == 0;
                r1 = r1 + 0x4ade000;
                if (cnd_16e760) goto L_16f19c;
                cnd_16e76c = (r1 - 0x2f00000) != 0x9f000;
                r1 = r1 - 0x2f9f000;
                if (cnd_16e76c) goto L_16f138;
                goto L_16f1b4;
            }
            r1 = r12 + 0x8b1000;
            if (((r12 + 0x800000) + 0xb1000) == 0) goto L_16f1b4;
            t23 = ((r1 == 0x400000) ? (((r1 == 0x400000) ? (r4 + 0x800) : r4) + 0x1f4) : ((r1 == 0x400000) ? (r4 + 0x800) : r4));
            r4 = t23;
            if (r1 != 0x400000) goto L_16f138;
            goto L_16f12c;
        }
        fl_16e79ca = r1;
        fl_16e79cb = 0xf4160400;
        r6 = 0xf4160400;
        r12 = r1 - 0xf4160400;
        if (r1 == 0xf4160400) goto L_16f19c;
        if ((s32)fl_16e79ca <= (s32)fl_16e79cb) {
            fl_16e7b0a = r12;
            fl_16e7b0b = 0xf882a800;
            r6 = 0xf882a800;
            r1 = r12 - 0xf882a800;
            if (r12 == 0xf882a800) goto L_16f1b4;
            if ((s32)fl_16e7b0a <= (s32)fl_16e7b0b) {
                t24 = ((r1 == 0xf8b43800) ? (((r1 == 0xf8b43800) ? (r4 + 0x800) : r4) + 0x6c) : ((r1 == 0xf8b43800) ? (r4 + 0x800) : r4));
                fl_16e7c4a = r1;
                fl_16e7c4b = 0xf8b43800;
                r3 = 0xf8b43800;
                r4 = t24;
                r12 = r1 - 0xf8b43800;
                if (r1 == 0xf8b43800) goto L_16f12c;
                if ((s32)fl_16e7c4a <= (s32)fl_16e7c4b) {
                    t25 = ((((r12 + 0x11c0000) + 0x3e400) == 0) ? (((((r12 + 0x11c0000) + 0x3e400) == 0) ? (r4 + 0x800) : r4) + 0xa4) : ((((r12 + 0x11c0000) + 0x3e400) == 0) ? (r4 + 0x800) : r4));
                    r1 = r12 + 0x11fe400;
                    r4 = t25;
                    if (((r12 + 0x11c0000) + 0x3e400) == 0) goto L_16f12c;
                    cnd_16e7f4 = (r1 - 0x800000) != 0x208000;
                    r1 = r1 - 0xa08000;
                    if (cnd_16e7f4) goto L_16f138;
                    goto L_16f164;
                }
                t26 = (((r1 + 0x585f800) != 0) ? ((((r1 + 0x585f800) != 0) ? (r1 + 0x415f800) : (r1 + 0x585f800)) - 0x81000) : (((r1 + 0x585f800) != 0) ? (r1 + 0x415f800) : (r1 + 0x585f800)));
                t27 = ((r1 + 0x585f800) == 0) || ((((r1 + 0x585f800) != 0) ? (r1 + 0x415f800) : (r1 + 0x585f800)) == 0x81000);
                r3 = 0x585f800;
                r1 = t26;
                if (t27 != 0) goto L_16f19c;
                goto L_16f138;
            }
            fl_16e81ca = r12;
            fl_16e81cb = 0xf9ee3c00;
            r6 = 0xf9ee3c00;
            r1 = r12 - 0xf9ee3c00;
            if (r12 == 0xf9ee3c00) goto L_16f1b4;
            if ((s32)fl_16e81ca <= (s32)fl_16e81cb) {
                r0 = r1 + 0xf3e400;
                r4 = ((((r1 + 0xf00000) + 0x3e400) == 0) ? (r4 + 0x540) : r4);
                if (((r1 + 0xf00000) + 0x3e400) == 0) goto L_16f12c;
                t28 = (((r0 - 0x400000) == 0x4a000) ? ((((r0 - 0x400000) == 0x4a000) ? (r4 + 0x400) : r4) + 0x38c) : (((r0 - 0x400000) == 0x4a000) ? (r4 + 0x400) : r4));
                cnd_16e840 = (r0 - 0x400000) == 0x4a000;
                r0 = r0 - 0x44a000;
                r4 = t28;
                if (cnd_16e840) goto L_16f12c;
                goto L_16f138;
            }
            t29 = ((((r12 + 0x5100000) + 0x7e000) == 0) ? (((((r12 + 0x5100000) + 0x7e000) == 0) ? (r4 + 0x400) : r4) + 0x178) : ((((r12 + 0x5100000) + 0x7e000) == 0) ? (r4 + 0x400) : r4));
            r1 = r12 + 0x517e000;
            r4 = t29;
            if (((r12 + 0x5100000) + 0x7e000) == 0) goto L_16f12c;
            cnd_16e86c = (r1 - 0x26c0000) != 0x10800;
            r1 = r1 - 0x26d0800;
            if (cnd_16e86c) goto L_16f138;
            goto L_16f19c;
        }
        fl_16e87ca = r1;
        fl_16e87cb = 0xf8368c00;
        r6 = 0xf8368c00;
        r12 = r1 - 0xf8368c00;
        r4 = ((r1 == 0xf8368c00) ? (r4 + 0x39c) : r4);
        if (r1 == 0xf8368c00) goto L_16f12c;
        if ((s32)fl_16e87ca <= (s32)fl_16e87cb) {
            fl_16e894a = r12;
            fl_16e894b = 0xff36a400;
            r6 = 0xff36a400;
            r1 = r12 - 0xff36a400;
            if (r12 == 0xff36a400) goto L_16f19c;
            if ((s32)fl_16e894a <= (s32)fl_16e894b) {
                cnd_16e8a8 = ((r1 + 0x3100000) + 0x30c00) == 0;
                r4 = ((((r1 + 0x3100000) + 0x30c00) == 0) ? (r4 + 0xa10) : r4);
                r1 = r1 + 0x3130c00;
                if (cnd_16e8a8) goto L_16f12c;
                cnd_16e8b8 = (r1 - 0x2d00000) != 0x37400;
                r1 = r1 - 0x2d37400;
                if (cnd_16e8b8) goto L_16f138;
                goto L_16f1b4;
            }
            r1 = r12 + 0x46dc00;
            r4 = ((((r12 + 0x440000) + 0x2dc00) == 0) ? (r4 + 0x620) : r4);
            if (((r12 + 0x440000) + 0x2dc00) == 0) goto L_16f12c;
            cnd_16e8d8 = (r1 - 0x140000) != 0x3dc00;
            r1 = r1 - 0x17dc00;
            if (cnd_16e8d8) goto L_16f138;
            goto L_16f1b4;
        }
        t30 = ((r1 == 0xfe64b800) ? (((r1 == 0xfe64b800) ? (r4 + 0x800) : r4) + 0xdc) : ((r1 == 0xfe64b800) ? (r4 + 0x800) : r4));
        fl_16e8e8a = r1;
        fl_16e8e8b = 0xfe64b800;
        r6 = 0xfe64b800;
        r4 = t30;
        r12 = r1 - 0xfe64b800;
        if (r1 == 0xfe64b800) goto L_16f12c;
        if ((s32)fl_16e8e8a <= (s32)fl_16e8e8b) {
            t31 = (((0x48b2400 + r12) == 0) ? ((((0x48b2400 + r12) == 0) ? (r4 + 0x400) : r4) + 0x2ac) : (((0x48b2400 + r12) == 0) ? (r4 + 0x400) : r4));
            r1 = 0x48b2400 + r12;
            r4 = t31;
            if ((0x48b2400 + r12) == 0) goto L_16f12c;
            cnd_16e918 = (r1 + 0xfb882400) != 0;
            r3 = 0xfb882400;
            r1 = r1 - 0x477dc00;
            if (cnd_16e918) goto L_16f138;
            goto L_16f19c;
        }
        cnd_16e928 = ((r1 + 0xe00000) + 0x6400) == 0;
        r1 = r1 + 0xe06400;
        if (cnd_16e928) goto L_16f1b4;
        r0 = r1 - 0xad8000;
        r4 = (((r1 - 0x800000) == 0x2d8000) ? (r4 + 0x24c) : r4);
        if ((r1 - 0x800000) != 0x2d8000) goto L_16f138;
    } else {
        t32 = *G<u8>(0x4ec43c);
        fl_16e948a = r12;
        fl_16e948b = 0x45a7c000;
        r1 = (t32 - 1) & 0xff;
        r7 = 0x45a7c000;
        r6 = r12 - 0x45a7c000;
        r4 = ((r12 == 0x45a7c000) ? (r4 + 0x3d4) : r4);
        if (r12 != 0x45a7c000) {
            if ((s32)fl_16e948a <= (s32)fl_16e948b) {
                fl_16e970a = r12;
                fl_16e970b = 0x2958c000;
                r7 = 0x2958c000;
                r6 = r12 - 0x2958c000;
                if (r12 == 0x2958c000) goto L_16f1b4;
                if ((s32)fl_16e970a <= (s32)fl_16e970b) {
                    fl_16e984a = r12;
                    fl_16e984b = 0x190e0000;
                    r6 = 0x190e0000;
                    r1 = r12 - 0x190e0000;
                    if (r12 == 0x190e0000) goto L_16f19c;
                    if ((s32)fl_16e984a <= (s32)fl_16e984b) {
                        fl_16e998a = r12;
                        fl_16e998b = 0xf240800;
                        r6 = 0xf240800;
                        r1 = r12 - 0xf240800;
                        if (r12 == 0xf240800) goto L_16f1b4;
                        if ((s32)fl_16e998a <= (s32)fl_16e998b) {
                            fl_16e9aca = r12;
                            fl_16e9acb = 0xaae2800;
                            r1 = 0xaae2800;
                            r6 = r12 - 0xaae2800;
                            r4 = ((r12 == 0xaae2800) ? (r4 + 0x700) : r4);
                            if (r12 == 0xaae2800) goto L_16f12c;
                            if ((s32)fl_16e9aca <= (s32)fl_16e9acb) {
                                r1 = r12 - 0x2a41000;
                                r4 = (((r12 - 0x2a00000) == 0x41000) ? (r4 + 0x310) : r4);
                                if ((r12 - 0x2a00000) == 0x41000) goto L_16f12c;
                                cnd_16e9d4 = (r1 - 0xe80000) == 0x34400;
                                r1 = r1 - 0xeb4400;
                                if (cnd_16e9d4) goto L_16f1b4;
                                r0 = r1 - 0x15e5000;
                                r4 = (((r1 - 0x1500000) == 0xe5000) ? (r4 + 0x38) : r4);
                                if ((r1 - 0x1500000) != 0xe5000) goto L_16f138;
                                goto L_16f12c;
                            }
                            r1 = r6 - 0xad2c00;
                            if ((r6 - 0xac0000) == 0x12c00) goto L_16f19c;
                            cnd_16ea00 = (r1 - 0x3880000) != 0x29400;
                            r1 = r1 - 0x38a9400;
                            if (cnd_16ea00) goto L_16f138;
                            goto L_16f1b4;
                        }
                        t33 = ((r1 == 0x4126000) ? (((r1 == 0x4126000) ? (r4 + 0x800) : r4) + 0x34) : ((r1 == 0x4126000) ? (r4 + 0x800) : r4));
                        fl_16ea10a = r1;
                        fl_16ea10b = 0x4126000;
                        r12 = 0x4126000;
                        r4 = t33;
                        r2 = r1 - 0x4126000;
                        if (r1 == 0x4126000) goto L_16f12c;
                        if ((s32)fl_16ea10a <= (s32)fl_16ea10b) {
                            r0 = r1 - 0x1985c00;
                            r4 = (((r1 - 0x1980000) == 0x5c00) ? (r4 + 0x32c) : r4);
                            if ((r1 - 0x1980000) == 0x5c00) goto L_16f12c;
                            cnd_16ea3c = (r0 - 0x2700000) == 0x32400;
                            r4 = (((r0 - 0x2700000) == 0x32400) ? (r4 + 0x2bc) : r4);
                            r0 = r0 - 0x2732400;
                            if (cnd_16ea3c) goto L_16f12c;
                            goto L_16f138;
                        }
                        t34 = (((r2 - 0xb80000) != 0x6c00) ? ((((r2 - 0xb80000) != 0x6c00) ? (r2 - 0x3386c00) : (r2 - 0xb86c00)) - 0xaf000) : (((r2 - 0xb80000) != 0x6c00) ? (r2 - 0x3386c00) : (r2 - 0xb86c00)));
                        t35 = ((r2 - 0xb80000) == 0x6c00) || ((((r2 - 0xb80000) != 0x6c00) ? (r2 - 0x3386c00) : (r2 - 0xb86c00)) == 0xaf000);
                        r1 = t34;
                        if (t35 != 0) goto L_16f1b4;
                        goto L_16f138;
                    }
                    fl_16ea68a = r1;
                    fl_16ea68b = 0xa351000;
                    r12 = 0xa351000;
                    r3 = r1 - 0xa351000;
                    if (r1 == 0xa351000) goto L_16f19c;
                    if ((s32)fl_16ea68a <= (s32)fl_16ea68b) {
                        fl_16ea7ca = r1;
                        fl_16ea7cb = 0x6a4f000;
                        r12 = 0x6a4f000;
                        r3 = r1 - 0x6a4f000;
                        r4 = ((r1 == 0x6a4f000) ? (r4 + 0x1a4) : r4);
                        if (r1 == 0x6a4f000) goto L_16f12c;
                        if ((s32)fl_16ea7ca <= (s32)fl_16ea7cb) {
                            if (r1 == 0x7d0000) goto L_16f19c;
                            t36 = (((r1 - 0x5700000) == 0xdd000) ? ((((r1 - 0x5700000) == 0xdd000) ? (r4 + 0x400) : r4) + 0x2e4) : (((r1 - 0x5700000) == 0xdd000) ? (r4 + 0x400) : r4));
                            r0 = r1 - 0x57dd000;
                            r4 = t36;
                            if ((r1 - 0x5700000) != 0xdd000) goto L_16f138;
                            goto L_16f12c;
                        }
                        r0 = r3 - 0x27c5000;
                        r4 = (((r3 - 0x2700000) == 0xc5000) ? (r4 + 0x5b0) : r4);
                        if ((r3 - 0x2700000) == 0xc5000) goto L_16f12c;
                        t37 = (((r0 - 0x600000) == 0xfd000) ? ((((r0 - 0x600000) == 0xfd000) ? (r4 + 0x800) : r4) + 0x1d8) : (((r0 - 0x600000) == 0xfd000) ? (r4 + 0x800) : r4));
                        cnd_16eac4 = (r0 - 0x600000) == 0xfd000;
                        r0 = r0 - 0x6fd000;
                        r4 = t37;
                        if (cnd_16eac4) goto L_16f12c;
                        goto L_16f138;
                    }
                    fl_16eadca = r3;
                    fl_16eadcb = 0x4326400;
                    r12 = 0x4326400;
                    r1 = r3 - 0x4326400;
                    r4 = ((r3 == 0x4326400) ? (r4 + 0x2f4) : r4);
                    if (r3 == 0x4326400) goto L_16f12c;
                    if ((s32)fl_16eadca <= (s32)fl_16eadcb) {
                        t38 = (((r3 - 0x1f00000) == 0x53000) ? ((((r3 - 0x1f00000) == 0x53000) ? (r4 + 0x400) : r4) + 0x338) : (((r3 - 0x1f00000) == 0x53000) ? (r4 + 0x400) : r4));
                        r0 = r3 - 0x1f53000;
                        r4 = t38;
                        if ((r3 - 0x1f00000) == 0x53000) goto L_16f12c;
                        cnd_16eb08 = (r0 - 0xe80000) == 0x14c00;
                        r4 = (((r0 - 0xe80000) == 0x14c00) ? (r4 + 0x690) : r4);
                        r0 = r0 - 0xe94c00;
                        if (cnd_16eb08) goto L_16f12c;
                        goto L_16f138;
                    }
                    cnd_16eb1c = (r1 - 0x800000) == 0x12c00;
                    r1 = r1 - 0x812c00;
                    if (cnd_16eb1c) goto L_16f19c;
                    r0 = r1 - 0x13fc400;
                    r4 = (((r1 - 0x13c0000) == 0x3c400) ? (r4 + 0x214) : r4);
                    if ((r1 - 0x13c0000) != 0x3c400) goto L_16f138;
                    goto L_16f12c;
                }
                fl_16eb3ca = r6;
                fl_16eb3cb = 0xe9c9000;
                r7 = 0xe9c9000;
                r12 = r6 - 0xe9c9000;
                if (r6 == 0xe9c9000) goto L_16f19c;
                if ((s32)fl_16eb3ca <= (s32)fl_16eb3cb) {
                    fl_16eb50a = r6;
                    fl_16eb50b = 0x7a56400;
                    r7 = 0x7a56400;
                    r12 = r6 - 0x7a56400;
                    r4 = ((r6 == 0x7a56400) ? (r4 + 0x3f0) : r4);
                    if (r6 == 0x7a56400) goto L_16f12c;
                    if ((s32)fl_16eb50a <= (s32)fl_16eb50b) {
                        fl_16eb68a = r6;
                        fl_16eb68b = 0x22b7400;
                        r12 = 0x22b7400;
                        r1 = r6 - 0x22b7400;
                        if (r6 == 0x22b7400) goto L_16f1b4;
                        if ((s32)fl_16eb68a <= (s32)fl_16eb68b) {
                            t39 = (((r6 - 0x1380000) != 0x8400) ? ((((r6 - 0x1380000) != 0x8400) ? (r6 - 0x15c8400) : (r6 - 0x1388400)) - 0x24800) : (((r6 - 0x1380000) != 0x8400) ? (r6 - 0x15c8400) : (r6 - 0x1388400)));
                            t40 = ((r6 - 0x1380000) == 0x8400) || ((((r6 - 0x1380000) != 0x8400) ? (r6 - 0x15c8400) : (r6 - 0x1388400)) == 0x24800);
                            r1 = t39;
                            if (t40 != 0) goto L_16f19c;
                            goto L_16f138;
                        }
                        cnd_16eb94 = (r1 - 0x900000) == 0xfe000;
                        r1 = r1 - 0x9fe000;
                        if (cnd_16eb94) goto L_16f1b4;
                        cnd_16eba0 = (r1 + 0xfbe8f400) == 0;
                        r2 = 0xfbe8f400;
                        r1 = r1 - 0x4170c00;
                        if (cnd_16eba0) goto L_16f1b4;
                        goto L_16f138;
                    }
                    fl_16ebb0a = r12;
                    fl_16ebb0b = 0x2299800;
                    r7 = 0x2299800;
                    r6 = r12 - 0x2299800;
                    if (r12 == 0x2299800) goto L_16f1b4;
                    if ((s32)fl_16ebb0a <= (s32)fl_16ebb0b) {
                        r1 = r12 - 0x10f2c00;
                        if ((r12 - 0x10c0000) == 0x32c00) goto L_16f19c;
                        cnd_16ebd0 = (r1 - 0x700000) != 0x25800;
                        r1 = r1 - 0x725800;
                        if (cnd_16ebd0) goto L_16f138;
                        goto L_16f1b4;
                    }
                    r2 = r6 - 0x312e800;
                    if ((r6 - 0x3100000) == 0x2e800) goto L_16f1b4;
                    cnd_16ebec = (r2 - 0x1800000) != 0x268000;
                    r2 = r2 - 0x1a68000;
                    if (cnd_16ebec) goto L_16f138;
                    goto L_16f184;
                }
                fl_16ebfca = r12;
                fl_16ebfcb = 0x6fe7800;
                r6 = 0x6fe7800;
                r1 = r12 - 0x6fe7800;
                if (r12 == 0x6fe7800) goto L_16f19c;
                if ((s32)fl_16ebfca <= (s32)fl_16ebfcb) {
                    t41 = ((r12 == 0x4118000) ? (((r12 == 0x4118000) ? (r4 + 0x800) : r4) + 0x18) : ((r12 == 0x4118000) ? (r4 + 0x800) : r4));
                    fl_16ec10a = r12;
                    fl_16ec10b = 0x4118000;
                    r6 = 0x4118000;
                    r4 = t41;
                    r1 = r12 - 0x4118000;
                    if (r12 == 0x4118000) goto L_16f12c;
                    if ((s32)fl_16ec10a <= (s32)fl_16ec10b) {
                        r1 = r12 - 0x1ce6400;
                        if ((r12 - 0x1cc0000) == 0x26400) goto L_16f140;
                        cnd_16ec38 = (r1 - 0x380000) != 0x4400;
                        r1 = r1 - 0x384400;
                        if (cnd_16ec38) goto L_16f138;
                        goto L_16f1b4;
                    }
                    cnd_16ec48 = (r1 - 0x1300000) == 0x34c00;
                    r1 = r1 - 0x1334c00;
                    if (cnd_16ec48) goto L_16f1b4;
                    cnd_16ec54 = (r1 - 0x380000) != 0x12400;
                    r1 = r1 - 0x392400;
                    if (cnd_16ec54) goto L_16f138;
                    goto L_16f19c;
                }
                fl_16ec64a = r1;
                fl_16ec64b = 0x9fe800;
                r6 = 0x9fe800;
                r12 = r1 - 0x9fe800;
                if (r1 == 0x9fe800) goto L_16f19c;
                if ((s32)fl_16ec64a <= (s32)fl_16ec64b) {
                    cnd_16ec78 = ((r1 - 0x600000) == 0x57000) || ((r1 - 0x657000) == 0x35c00);
                    r1 = r1 - 0x657000;
                    if (cnd_16ec78) goto L_16f19c;
                    goto L_16f138;
                }
                r1 = r12 - 0x241d800;
                if ((r12 - 0x2400000) == 0x1d800) goto L_16f1b4;
                cnd_16ec98 = (r1 - 0x2500000) != 0x3f400;
                r1 = r1 - 0x253f400;
                if (cnd_16ec98) goto L_16f138;
                goto L_16f19c;
            }
            fl_16eca8a = r6;
            fl_16eca8b = 0x24e3e800;
            r7 = 0x24e3e800;
            r12 = r6 - 0x24e3e800;
            r4 = ((r6 == 0x24e3e800) ? (r4 + 0x150) : r4);
            if (r6 != 0x24e3e800) {
                if ((s32)fl_16eca8a <= (s32)fl_16eca8b) {
                    fl_16ecc0a = r6;
                    fl_16ecc0b = 0x13d13000;
                    r12 = 0x13d13000;
                    r1 = r6 - 0x13d13000;
                    r4 = ((r6 == 0x13d13000) ? (r4 + 0x1f8) : r4);
                    if (r6 == 0x13d13000) goto L_16f12c;
                    if ((s32)fl_16ecc0a <= (s32)fl_16ecc0b) {
                        t42 = ((r6 == 0xaf3b800) ? (((r6 == 0xaf3b800) ? (r4 + 0x800) : r4) + 0x248) : ((r6 == 0xaf3b800) ? (r4 + 0x800) : r4));
                        fl_16ecd8a = r6;
                        fl_16ecd8b = 0xaf3b800;
                        r12 = 0xaf3b800;
                        r4 = t42;
                        r1 = r6 - 0xaf3b800;
                        if (r6 == 0xaf3b800) goto L_16f12c;
                        if ((s32)fl_16ecd8a <= (s32)fl_16ecd8b) {
                            fl_16ecf4a = r6;
                            fl_16ecf4b = 0x9baa400;
                            r1 = 0x9baa400;
                            r12 = r6 - 0x9baa400;
                            if (r6 == 0x9baa400) goto L_16f19c;
                            if ((s32)fl_16ecf4a <= (s32)fl_16ecf4b) {
                                r1 = r6 - 0x940c00;
                                if ((r6 - 0x940000) == 0xc00) goto L_16f19c;
                                cnd_16ed14 = (r1 - 0x100000) == 0x41000;
                                r1 = r1 - 0x141000;
                                if (cnd_16ed14) goto L_16f1b4;
                                cnd_16ed20 = (r1 - 0x2000000) != 0xc400;
                                r1 = r1 - 0x200c400;
                                if (cnd_16ed20) goto L_16f138;
                                goto L_16f19c;
                            }
                            r1 = r12 - 0x6dc800;
                            if ((r12 - 0x6c0000) == 0x1c800) goto L_16f19c;
                            r0 = r1 - 0x782c00;
                            r4 = (((r1 - 0x780000) == 0x2c00) ? (r4 + 0x3b8) : r4);
                            if ((r1 - 0x780000) != 0x2c00) goto L_16f138;
                            goto L_16f12c;
                        }
                        fl_16ed50a = r1;
                        fl_16ed50b = 0x4dbd800;
                        r12 = 0x4dbd800;
                        r6 = r1 - 0x4dbd800;
                        if (r1 == 0x4dbd800) goto L_16f19c;
                        if ((s32)fl_16ed50a <= (s32)fl_16ed50b) {
                            cnd_16ed64 = (r1 - 0x3c00000) == 0x6b000;
                            r1 = r1 - 0x3c6b000;
                            if (cnd_16ed64) goto L_16f1b4;
                            r0 = r1 - 0x582800;
                            r4 = (((r1 - 0x580000) == 0x2800) ? (r4 + 0x7e0) : r4);
                            if ((r1 - 0x580000) != 0x2800) goto L_16f138;
                            goto L_16f12c;
                        }
                        r1 = r6 - 0x1f71400;
                        r4 = (((r6 - 0x1f40000) == 0x31400) ? (r4 + 0x118) : r4);
                        if ((r6 - 0x1f40000) == 0x31400) goto L_16f12c;
                        cnd_16ed94 = (r1 - 0x1440000) != 0x7400;
                        r1 = r1 - 0x1447400;
                        if (cnd_16ed94) goto L_16f138;
                        goto L_16f1b4;
                    }
                    fl_16eda4a = r1;
                    fl_16eda4b = 0x5279400;
                    r12 = 0x5279400;
                    r3 = r1 - 0x5279400;
                    if (r1 == 0x5279400) goto L_16f19c;
                    if ((s32)fl_16eda4a <= (s32)fl_16eda4b) {
                        t43 = ((r1 == 0x1de1800) ? (((r1 == 0x1de1800) ? (r4 + 0x400) : r4) + 0xc) : ((r1 == 0x1de1800) ? (r4 + 0x400) : r4));
                        fl_16edb8a = r1;
                        fl_16edb8b = 0x1de1800;
                        r2 = 0x1de1800;
                        r4 = t43;
                        r0 = r1 - 0x1de1800;
                        if (r1 == 0x1de1800) goto L_16f12c;
                        if ((s32)fl_16edb8a <= (s32)fl_16edb8b) {
                            r0 = r1 - 0x372800;
                            r4 = (((r1 - 0x340000) == 0x32800) ? (r4 + 0x348) : r4);
                            if ((r1 - 0x340000) == 0x32800) goto L_16f12c;
                            t44 = (((r0 - 0x1680000) == 0x2e400) ? ((((r0 - 0x1680000) == 0x2e400) ? (r4 + 0x400) : r4) + 0x258) : (((r0 - 0x1680000) == 0x2e400) ? (r4 + 0x400) : r4));
                            cnd_16ede4 = (r0 - 0x1680000) == 0x2e400;
                            r0 = r0 - 0x16ae400;
                            r4 = t44;
                            if (cnd_16ede4) goto L_16f12c;
                            goto L_16f138;
                        }
                        cnd_16edfc = (r0 - 0x1280000) == 0x34400;
                        r4 = (((r0 - 0x1280000) == 0x34400) ? (r4 + 0xe0) : r4);
                        r0 = r0 - 0x12b4400;
                        if (cnd_16edfc) goto L_16f12c;
                        t45 = (((r0 - 0x500000) == 0x31c00) ? ((((r0 - 0x500000) == 0x31c00) ? (r4 + 0x800) : r4) + 0x168) : (((r0 - 0x500000) == 0x31c00) ? (r4 + 0x800) : r4));
                        cnd_16ee0c = (r0 - 0x500000) == 0x31c00;
                        r0 = r0 - 0x531c00;
                        r4 = t45;
                        if (cnd_16ee0c) goto L_16f12c;
                        goto L_16f138;
                    }
                    fl_16ee24a = r3;
                    fl_16ee24b = 0x6708400;
                    r12 = 0x6708400;
                    r1 = r3 - 0x6708400;
                    if (r3 == 0x6708400) goto L_16f19c;
                    if ((s32)fl_16ee24a <= (s32)fl_16ee24b) {
                        r0 = r3 - 0x560c800;
                        r4 = (((r3 - 0x5600000) == 0xc800) ? (r4 + 0x268) : r4);
                        if ((r3 - 0x5600000) == 0xc800) goto L_16f12c;
                        t46 = (((r0 - 0x500000) == 0x2b400) ? ((((r0 - 0x500000) == 0x2b400) ? (r4 + 0x400) : r4) + 0x2c8) : (((r0 - 0x500000) == 0x2b400) ? (r4 + 0x400) : r4));
                        cnd_16ee48 = (r0 - 0x500000) == 0x2b400;
                        r0 = r0 - 0x52b400;
                        r4 = t46;
                        if (cnd_16ee48) goto L_16f12c;
                        goto L_16f138;
                    }
                    r0 = r1 - 0xf1400;
                    r4 = (((r1 - 0xc0000) == 0x31400) ? (r4 + 0x188) : r4);
                    if ((r1 - 0xc0000) == 0x31400) goto L_16f12c;
                    cnd_16ef70 = (r0 - 0x2600000) == 0x3f000;
                    r4 = (((r0 - 0x2600000) == 0x3f000) ? (r4 + 0x134) : r4);
                    r0 = r0 - 0x263f000;
                    if (cnd_16ef70) goto L_16f12c;
                    goto L_16f138;
                }
                fl_16ef84a = r12;
                fl_16ef84b = 0x9ff3c00;
                r7 = 0x9ff3c00;
                r6 = r12 - 0x9ff3c00;
                if (r12 == 0x9ff3c00) goto L_16f1b4;
                if ((s32)fl_16ef84a <= (s32)fl_16ef84b) {
                    fl_16ef98a = r12;
                    fl_16ef98b = 0x56ae400;
                    r7 = 0x56ae400;
                    r6 = r12 - 0x56ae400;
                    if (r12 == 0x56ae400) goto L_16f19c;
                    if ((s32)fl_16ef98a <= (s32)fl_16ef98b) {
                        fl_16efaca = r12;
                        fl_16efacb = 0x15a0400;
                        r6 = 0x15a0400;
                        r1 = r12 - 0x15a0400;
                        if (r12 == 0x15a0400) goto L_16f19c;
                        if ((s32)fl_16efaca <= (s32)fl_16efacb) {
                            r0 = r12 - 0x81c000;
                            r4 = (((r12 - 0x800000) == 0x1c000) ? (r4 + 0x284) : r4);
                            if ((r12 - 0x800000) == 0x1c000) goto L_16f12c;
                            t47 = (((r0 - 0xbc0000) == 0xa400) ? ((((r0 - 0xbc0000) == 0xa400) ? (r4 + 0x400) : r4) + 0x23c) : (((r0 - 0xbc0000) == 0xa400) ? (r4 + 0x400) : r4));
                            cnd_16efd0 = (r0 - 0xbc0000) == 0xa400;
                            r0 = r0 - 0xbca400;
                            r4 = t47;
                            if (cnd_16efd0) goto L_16f12c;
                            goto L_16f138;
                        }
                        cnd_16efe8 = (r1 - 0x3400000) == 0x2800;
                        r1 = r1 - 0x3402800;
                        if (cnd_16efe8) goto L_16f19c;
                        cnd_16eff4 = (r1 - 0x240000) != 0x21c00;
                        r1 = r1 - 0x261c00;
                        if (cnd_16eff4) goto L_16f138;
                        goto L_16f1b4;
                    }
                    fl_16f004a = r6;
                    fl_16f004b = 0x17e2000;
                    r12 = 0x17e2000;
                    r3 = r6 - 0x17e2000;
                    if (r6 == 0x17e2000) goto L_16f184;
                    if ((s32)fl_16f004a <= (s32)fl_16f004b) {
                        r0 = r6 - 0xd53000;
                        r4 = (((r6 - 0xd00000) == 0x53000) ? (r4 + 0x770) : r4);
                        if ((r6 - 0xd00000) == 0x53000) goto L_16f12c;
                        t48 = (((r0 - 0x680000) == 0x1f800) ? ((((r0 - 0x680000) == 0x1f800) ? (r4 + 0x800) : r4) + 0x1bc) : (((r0 - 0x680000) == 0x1f800) ? (r4 + 0x800) : r4));
                        cnd_16f028 = (r0 - 0x680000) == 0x1f800;
                        r0 = r0 - 0x69f800;
                        r4 = t48;
                        if (cnd_16f028) goto L_16f12c;
                        goto L_16f138;
                    }
                    t49 = (((r3 - 0x13c0000) == 0x20c00) ? ((((r3 - 0x13c0000) == 0x20c00) ? (r4 + 0x400) : r4) + 0x3c4) : (((r3 - 0x13c0000) == 0x20c00) ? (r4 + 0x400) : r4));
                    r1 = r3 - 0x13e0c00;
                    r4 = t49;
                    if ((r3 - 0x13c0000) == 0x20c00) goto L_16f12c;
                    cnd_16f054 = (r1 - 0xa00000) != 0x37c00;
                    r1 = r1 - 0xa37c00;
                    if (cnd_16f054) goto L_16f138;
                    goto L_16f19c;
                }
                fl_16f064a = r6;
                fl_16f064b = 0x524b400;
                r7 = 0x524b400;
                r12 = r6 - 0x524b400;
                if (r6 == 0x524b400) goto L_16f1b4;
                if ((s32)fl_16f064a <= (s32)fl_16f064b) {
                    fl_16f078a = r6;
                    fl_16f078b = 0x298c000;
                    r12 = 0x298c000;
                    r1 = r6 - 0x298c000;
                    if (r6 == 0x298c000) goto L_16f1b4;
                    if ((s32)fl_16f078a <= (s32)fl_16f078b) {
                        r1 = r6 - 0x2c8800;
                        if ((r6 - 0x2c0000) == 0x8800) goto L_16f1b4;
                        r0 = r1 - 0x3cec00;
                        r4 = (((r1 - 0x3c0000) == 0xec00) ? (r4 + 0x9a0) : r4);
                        if ((r1 - 0x3c0000) != 0xec00) goto L_16f138;
                        goto L_16f12c;
                    }
                    cnd_16f0ac = (r1 - 0x1b80000) == 0x1ec00;
                    r1 = r1 - 0x1b9ec00;
                    if (cnd_16f0ac) goto L_16f19c;
                    t50 = (((r1 - 0x6c0000) == 0x1f800) ? ((((r1 - 0x6c0000) == 0x1f800) ? (r4 + 0x800) : r4) + 0xf8) : (((r1 - 0x6c0000) == 0x1f800) ? (r4 + 0x800) : r4));
                    r0 = r1 - 0x6df800;
                    r4 = t50;
                    if ((r1 - 0x6c0000) != 0x1f800) goto L_16f138;
                } else {
                    fl_16f0d0a = r12;
                    fl_16f0d0b = 0x10ee000;
                    r6 = 0x10ee000;
                    r3 = r12 - 0x10ee000;
                    r4 = ((r12 == 0x10ee000) ? (r4 + 0x230) : r4);
                    if (r12 != 0x10ee000) {
                        if ((s32)fl_16f0d0a <= (s32)fl_16f0d0b) {
                            r1 = r12 - 0x1afc00;
                            if ((r12 - 0x180000) == 0x2fc00) goto L_16f19c;
                            t51 = (((r1 - 0x40000) == 0x3c400) ? ((((r1 - 0x40000) == 0x3c400) ? (r4 + 0x400) : r4) + 0x3a8) : (((r1 - 0x40000) == 0x3c400) ? (r4 + 0x400) : r4));
                            r0 = r1 - 0x7c400;
                            r4 = t51;
                            if ((r1 - 0x40000) != 0x3c400) goto L_16f138;
                        } else {
                            r2 = r3 - 0x3de000;
                            if ((r3 - 0x300000) == 0xde000) goto L_16f184;
                            t52 = (((r2 - 0xa00000) == 0x29400) ? ((((r2 - 0xa00000) == 0x29400) ? (r4 + 0x400) : r4) + 0x354) : (((r2 - 0xa00000) == 0x29400) ? (r4 + 0x400) : r4));
                            r0 = r2 - 0xa29400;
                            r4 = t52;
                            if ((r2 - 0xa00000) != 0x29400) goto L_16f138;
                        }
                    }
                }
            }
        }
    }
L_16f12c:
    t53 = (u32)sub_30A2B0(r4);
    *G<u32>(r4 + 0x18) = r5;
    r0 = t53;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_16f138:
    return (xr.r1 = r1, 1);
L_16f140:
    t54 = *G<u8>(r0 + 2);
    *G<u8>(r0 + 2) = (t54 - 1) & 0xff;
    t55 = r4 + (((((t54 - 1) & 0xff) << 3) - ((t54 - 1) & 0xff)) << 2);
    r1 = (((t54 - 1) & 0xff) << 3) - ((t54 - 1) & 0xff);
    r2 = (t54 - 1) & 0xff;
    r0 = t55;
    r4 = t55 + 0x498;
    goto L_16f12c;
L_16f164:
    t56 = *G<u8>(r0 + 3);
    *G<u8>(r0 + 3) = (t56 - 1) & 0xff;
    t57 = r4 + (((((t56 - 1) & 0xff) << 3) - ((t56 - 1) & 0xff)) << 2);
    r1 = (((t56 - 1) & 0xff) << 3) - ((t56 - 1) & 0xff);
    r2 = (t56 - 1) & 0xff;
    r0 = t57;
    r4 = t57 + 0x4d0;
    goto L_16f12c;
L_16f184:
    *G<u8>(r0 + 4) = r1;
    r0 = r4 + (((r1 << 3) - r1) << 2);
    r4 = (r4 + (((r1 << 3) - r1) << 2)) + 0x508;
    goto L_16f12c;
L_16f19c:
    *G<u8>(r0) = r2;
    r0 = r4 + (((r2 << 3) - r2) << 2);
    r4 = (r4 + (((r2 << 3) - r2) << 2)) + 0x428;
    goto L_16f12c;
L_16f1b4:
    *G<u8>(r0 + 1) = r3;
    r0 = r4 + (((r3 << 3) - r3) << 2);
    r4 = (r4 + (((r3 << 3) - r3) << 2)) + 0x460;
    goto L_16f12c;
}

// 0x16f1e4: machine-generated draft
// not decompiled yet: sub_2F992C
GFUNC(0x16f1e4, u32, sub_16F1E4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{};
    const Frame fr(16);   // 16 bytes of locals
    *G<u32>(fr + 0) = r1;
    *G<u32>(fr + 4) = 0x16e23c;
    t1 = *G<u32>(0x54097c);
    t3 = (u32)sub_2F992C(*G<u32>(0x540c78), t1, r0, 0x80, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    return t3;
}

// 0x16f228: machine-generated draft
// not decompiled yet: sub_30A24C, sub_30A2B0, sub_318A34, sub_318A60, sub_31EAA4, sub_3204C0
EXTRA_RESULTS(0x16f228, 2)
GFUNC(0x16f228, u32, sub_16F228, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t100{}, t101{}, t102{}, t103{}, t104{}, t105{}, t106{}, t107{}, t108{}, t109{}, t11{}, t110{}, t111{}, t112{}, t113{}, t114{}, t115{}, t116{}, t117{}, t118{}, t119{}, t12{}, t120{}, t121{}, t122{}, t123{}, t124{}, t125{}, t126{}, t127{}, t128{}, t129{}, t13{}, t130{}, t131{}, t132{}, t133{}, t134{}, t135{}, t136{}, t137{}, t138{}, t139{}, t14{}, t140{}, t141{}, t142{}, t143{}, t144{}, t145{}, t146{}, t147{}, t148{}, t149{}, t15{}, t150{}, t151{}, t152{}, t153{}, t154{}, t155{}, t156{}, t157{}, t158{}, t159{}, t16{}, t160{}, t161{}, t162{}, t163{}, t164{}, t165{}, t166{}, t167{}, t168{}, t169{}, t17{}, t170{}, t171{}, t172{}, t173{}, t174{}, t175{}, t176{}, t177{}, t178{}, t179{}, t18{}, t180{}, t181{}, t182{}, t183{}, t184{}, t185{}, t186{}, t187{}, t188{}, t189{}, t19{}, t190{}, t191{}, t192{}, t193{}, t194{}, t195{}, t196{}, t197{}, t198{}, t199{}, t20{}, t200{}, t201{}, t202{}, t203{}, t204{}, t205{}, t206{}, t207{}, t208{}, t209{}, t21{}, t210{}, t211{}, t212{}, t213{}, t214{}, t215{}, t216{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{}, t7{}, t70{}, t71{}, t72{}, t73{}, t74{}, t75{}, t76{}, t77{}, t78{}, t79{}, t8{}, t80{}, t81{}, t82{}, t83{}, t84{}, t85{}, t86{}, t87{}, t88{}, t89{}, t9{}, t90{}, t91{}, t92{}, t93{}, t94{}, t95{}, t96{}, t97{}, t98{}, t99{};
    bool cnd_16f28c{}, cnd_16f3a4{}, cnd_16f3b0{}, cnd_16f3bc{}, cnd_16f3d8{}, cnd_16f408{}, cnd_16f43c{}, cnd_16f448{}, cnd_16f48c{}, cnd_16f49c{}, cnd_16f4a8{}, cnd_16f4cc{}, cnd_16f4d8{}, cnd_16f520{}, cnd_16f5ac{}, cnd_16f5b8{}, cnd_16f5dc{}, cnd_16f5e8{}, cnd_16f604{}, cnd_16f63c{}, cnd_16f648{}, cnd_16f68c{}, cnd_16f6bc{}, cnd_16f6cc{}, cnd_16f76c{}, cnd_16f778{}, cnd_16f7b4{}, cnd_16f7c0{}, cnd_16f810{}, cnd_16f81c{}, cnd_16f860{}, cnd_16f898{}, cnd_16f8a4{}, cnd_16f8ec{}, cnd_16f91c{}, cnd_16f92c{}, cnd_16f9b8{}, cnd_16fa30{}, cnd_16fa3c{}, cnd_16fa84{}, cnd_16fac8{}, cnd_16fad8{}, cnd_16fae4{}, cnd_16fb08{}, cnd_16fb14{}, cnd_16fb30{}, cnd_16fbd8{}, cnd_16fbe4{}, cnd_16fc28{}, cnd_16fc4c{}, cnd_16fc58{}, cnd_16fc9c{}, cnd_16fcdc{}, cnd_16fd24{}, cnd_16fd80{}, cnd_16fdb8{}, cnd_16fdc4{}, cnd_16fe5c{}, cnd_16fe8c{}, cnd_16fe9c{}, cnd_16fea8{}, cnd_16ff2c{}, cnd_16ff3c{}, cnd_16ff48{}, cnd_16ff6c{}, cnd_16ff90{}, cnd_16fff0{}, cnd_16fffc{}, cnd_170008{}, cnd_170024{}, cnd_17007c{}, cnd_1700c0{}, cnd_170104{}, cnd_170244{}, cnd_170250{}, cnd_1702a0{}, cnd_1702ac{}, cnd_1702f4{}, cnd_170374{}, cnd_1703b0{}, cnd_1703bc{}, cnd_1703e0{}, cnd_1703ec{}, cnd_170434{}, cnd_170478{}, cnd_1704b0{}, cnd_1704bc{}, cnd_17050c{}, cnd_170518{}, cnd_170560{};
    u32 fl_16f324a{}, fl_16f324b{}, fl_16f340a{}, fl_16f340b{}, fl_16f354a{}, fl_16f354b{}, fl_16f368a{}, fl_16f368b{}, fl_16f37ca{}, fl_16f37cb{}, fl_16f390a{}, fl_16f390b{}, fl_16f3e8a{}, fl_16f3e8b{}, fl_16f458a{}, fl_16f458b{}, fl_16f46ca{}, fl_16f46cb{}, fl_16f4b8a{}, fl_16f4b8b{}, fl_16f558a{}, fl_16f558b{}, fl_16f56ca{}, fl_16f56cb{}, fl_16f580a{}, fl_16f580b{}, fl_16f5c8a{}, fl_16f5c8b{}, fl_16f614a{}, fl_16f614b{}, fl_16f628a{}, fl_16f628b{}, fl_16f69ca{}, fl_16f69cb{}, fl_16f710a{}, fl_16f710b{}, fl_16f724a{}, fl_16f724b{}, fl_16f738a{}, fl_16f738b{}, fl_16f74ca{}, fl_16f74cb{}, fl_16f7fca{}, fl_16f7fcb{}, fl_16f870a{}, fl_16f870b{}, fl_16f884a{}, fl_16f884b{}, fl_16f8fca{}, fl_16f8fcb{}, fl_16f970a{}, fl_16f970b{}, fl_16f984a{}, fl_16f984b{}, fl_16f998a{}, fl_16f998b{}, fl_16fa1ca{}, fl_16fa1cb{}, fl_16fa94a{}, fl_16fa94b{}, fl_16faa8a{}, fl_16faa8b{}, fl_16faf4a{}, fl_16faf4b{}, fl_16fb68a{}, fl_16fb68b{}, fl_16fb7ca{}, fl_16fb7cb{}, fl_16fb90a{}, fl_16fb90b{}, fl_16fba4a{}, fl_16fba4b{}, fl_16fbb8a{}, fl_16fbb8b{}, fl_16fc38a{}, fl_16fc38b{}, fl_16fcaca{}, fl_16fcacb{}, fl_16fcc0a{}, fl_16fcc0b{}, fl_16fd60a{}, fl_16fd60b{}, fl_16fdfca{}, fl_16fdfcb{}, fl_16fe10a{}, fl_16fe10b{}, fl_16fe24a{}, fl_16fe24b{}, fl_16fe6ca{}, fl_16fe6cb{}, fl_16fef8a{}, fl_16fef8b{}, fl_16ff0ca{}, fl_16ff0cb{}, fl_16ff58a{}, fl_16ff58b{}, fl_16ffa0a{}, fl_16ffa0b{}, fl_16ffb4a{}, fl_16ffb4b{}, fl_16ffc8a{}, fl_16ffc8b{}, fl_16ffdca{}, fl_16ffdcb{}, fl_17005ca{}, fl_17005cb{}, fl_1700d0a{}, fl_1700d0b{}, fl_1700e4a{}, fl_1700e4b{}, fl_17028ca{}, fl_17028cb{}, fl_17032ca{}, fl_17032cb{}, fl_170340a{}, fl_170340b{}, fl_170354a{}, fl_170354b{}, fl_1703cca{}, fl_1703ccb{}, fl_170444a{}, fl_170444b{}, fl_170458a{}, fl_170458b{}, fl_1704f8a{}, fl_1704f8b{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u32>(0x540c78);
    t3 = (u32)sub_318A60(fr + 0, *G<u32>(0x4904e8), r2, r3);
    if ((t3 >> 0x1f) != 0) { t4 = (u32)sub_3204C0(t3, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    if ((t3 >> 0x1f) != 0) { t5 = xr.r1; }
    t7 = (u32)sub_318A34(*G<u32>(fr + 0), (((t3 >> 0x1f) != 0) ? t5 : (t3 >> 0x1f)));
    r4 = r1;
    r7 = r0;
    r9 = 0x4904e8;
    r6 = t1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t7;
    r0 = t7;
    r1 = 0;
    if ((s32)t7 >= (s32)0x11) {
        t8 = *G<u32>(r9);
        t9 = (u32)sub_31EAA4(0xf);
        t10 = os_set_priority(t8, t9);
        if ((t10 >> 0x1f) != 0) { t11 = (u32)sub_3204C0(t10, 0, 0, 0, f0, f1, 0, 0, f2, f3); }
        if ((t10 >> 0x1f) != 0) { t12 = xr.r1; }
        r8 = t8;
        r0 = (((t10 >> 0x1f) != 0) ? t11 : t10);
        r1 = (((t10 >> 0x1f) != 0) ? t12 : (t10 >> 0x1f));
        r14 = 0;
    }
    if (r4 < 0x400) { t13 = *G<u32>(r6 + 0x14); }
    if (r4 >= 0x400) { t14 = *G<u32>(((r4 < 0x400) ? t13 : r6) + 0x10); }
    cnd_16f28c = ((r4 >= 0x400) ? t14 : ((r4 < 0x400) ? t13 : r6)) == 0;
    r6 = ((r4 >= 0x400) ? t14 : ((r4 < 0x400) ? t13 : r6));
    r8 = 0;
    if (!(cnd_16f28c)) {
    L_16f2a4:
        t15 = *G<u32>(r6);
        r1 = t15;
        if (t15 == r4) {
            r0 = r5;
            if ((s32)r5 < (s32)0x11) goto L_16f324;
            t16 = *G<u32>(r9);
            t17 = (u32)sub_31EAA4(r0);
            t18 = os_set_priority(t16, t17);
            if ((t18 >> 0x1f) != 0) { t19 = (u32)sub_3204C0(t18, 0, 0, 0, f0, f1, 0, 0, f2, f3); }
            if ((t18 >> 0x1f) != 0) { t20 = xr.r1; }
            r9 = t16;
            r0 = (((t18 >> 0x1f) != 0) ? t19 : t18);
            r1 = (((t18 >> 0x1f) != 0) ? t20 : (t18 >> 0x1f));
            r14 = 0;
            goto L_16f324;
        }
        t21 = *G<u32>(r6 + 0x1c);
        r6 = t21;
        if (t21 != 0) goto L_16f2a4;
    }
    r0 = r5;
    if ((s32)r5 >= (s32)0x11) {
        t22 = *G<u32>(r9);
        t23 = (u32)sub_31EAA4(r0);
        t24 = os_set_priority(t22, t23);
        if ((t24 >> 0x1f) != 0) { t25 = (u32)sub_3204C0(t24, 0, 0, 0, f0, f1, 0, 0, f2, f3); }
        if ((t24 >> 0x1f) != 0) { t26 = xr.r1; }
        r6 = t22;
        r0 = (((t24 >> 0x1f) != 0) ? t25 : t24);
        r1 = (((t24 >> 0x1f) != 0) ? t26 : (t24 >> 0x1f));
        r14 = 0;
    }
    r6 = r8;
L_16f324:
    *G<u8>(r6 + 8) = r8;
    fl_16f324a = r4;
    fl_16f324b = 0x2b55800;
    r1 = 0x2b55800;
    r0 = 0x4ec438;
    r2 = r4 - 0x2b55800;
    if (r4 != 0x2b55800) {
        if ((s32)fl_16f324a > (s32)fl_16f324b) goto L_16fb68;
        fl_16f340a = r4;
        fl_16f340b = 0xc5694400;
        r2 = 0xc5694400;
        r1 = r4 - 0xc5694400;
        if (r4 == 0xc5694400) goto L_170a38;
        if ((s32)fl_16f340a > (s32)fl_16f340b) goto L_16f710;
        fl_16f354a = r1;
        fl_16f354b = 0xe38f1800;
        r3 = 0xe38f1800;
        r2 = r1 - 0xe38f1800;
        if (r1 == 0xe38f1800) goto L_170e58;
        if ((s32)fl_16f354a <= (s32)fl_16f354b) {
            fl_16f368a = r2;
            fl_16f368b = 0xf060d400;
            r3 = 0xf060d400;
            r1 = r2 - 0xf060d400;
            if (r2 == 0xf060d400) goto L_170eb4;
            if ((s32)fl_16f368a <= (s32)fl_16f368b) {
                fl_16f37ca = r1;
                fl_16f37cb = 0xf1c23c00;
                r3 = 0xf1c23c00;
                r2 = r1 - 0xf1c23c00;
                if (r1 == 0xf1c23c00) goto L_170bd8;
                if ((s32)fl_16f37ca <= (s32)fl_16f37cb) {
                    fl_16f390a = r2;
                    fl_16f390b = 0xf8206000;
                    r3 = 0xf8206000;
                    r1 = r2 - 0xf8206000;
                    if (r2 == 0xf8206000) goto L_170c18;
                    if ((s32)fl_16f390a <= (s32)fl_16f390b) {
                        cnd_16f3a4 = ((r1 + 0x3000000) + 0xdb000) == 0;
                        r1 = r1 + 0x30db000;
                        if (cnd_16f3a4) goto L_170c18;
                        cnd_16f3b0 = (r1 - 0xe00000) == 0x4b000;
                        r1 = r1 - 0xe4b000;
                        if (cnd_16f3b0) goto L_17064c;
                        cnd_16f3bc = (r1 - 0x1e00000) != 0xe3000;
                        r1 = r1 - 0x1ee3000;
                        if (cnd_16f3bc) goto L_16f5a8;
                        goto L_170ca0;
                    }
                    r1 = r2 + 0x108ec00;
                    if (((r2 + 0x1080000) + 0xec00) == 0) goto L_1707d8;
                    cnd_16f3d8 = (r1 - 0x440000) != 0x10400;
                    r1 = r1 - 0x450400;
                    if (cnd_16f3d8) goto L_16f5a8;
                    goto L_170c18;
                }
                fl_16f3e8a = r1;
                fl_16f3e8b = 0xf5b44c00;
                r2 = 0xf5b44c00;
                r3 = r1 - 0xf5b44c00;
                if (r1 == 0xf5b44c00) goto L_170bd8;
                if ((s32)fl_16f3e8a <= (s32)fl_16f3e8b) {
                    r1 = r3 + 0x2c6f400;
                    if (((r3 + 0x2c40000) + 0x2f400) == 0) goto L_170ca0;
                    cnd_16f408 = (r1 - 0xc00000) != 0x324000;
                    r1 = r1 - 0xf24000;
                    if (cnd_16f408) goto L_16f5a8;
                    t27 = *G<u32>(r0 + 8);
                    t28 = (u32)sub_30A2B0(t27);
                    return sub_30A24C(t27, r7);
                }
                cnd_16f43c = (r1 + 0x746e400) == 0;
                r2 = 0x746e400;
                r1 = r1 + 0x746e400;
                if (cnd_16f43c) goto L_170f9c;
                cnd_16f448 = (r1 - 0x4f00000) != 0x32800;
                r1 = r1 - 0x4f32800;
                if (cnd_16f448) goto L_16f5a8;
                goto L_170c18;
            }
            fl_16f458a = r2;
            fl_16f458b = 0xf349f000;
            r3 = 0xf349f000;
            r1 = r2 - 0xf349f000;
            if (r2 == 0xf349f000) goto L_170f6c;
            if ((s32)fl_16f458a <= (s32)fl_16f458b) {
                fl_16f46ca = r1;
                fl_16f46cb = 0xfe6cf000;
                r3 = 0xfe6cf000;
                r2 = r1 - 0xfe6cf000;
                if (r1 == 0xfe6cf000) goto L_170c18;
                if ((s32)fl_16f46ca <= (s32)fl_16f46cb) {
                    r1 = r2 + 0x1462c00;
                    if (((r2 + 0x1440000) + 0x22c00) == 0) goto L_170c18;
                    cnd_16f48c = (r1 - 0xb00000) != 0x1cc00;
                    r1 = r1 - 0xb1cc00;
                    if (cnd_16f48c) goto L_16f5a8;
                    goto L_170c5c;
                }
                cnd_16f49c = ((r1 + 0x10c0000) + 0x32800) == 0;
                r1 = r1 + 0x10f2800;
                if (cnd_16f49c) goto L_170a68;
                cnd_16f4a8 = (r1 - 0x280000) != 0x34400;
                r1 = r1 - 0x2b4400;
                if (cnd_16f4a8) goto L_16f5a8;
                goto L_170ca0;
            }
            fl_16f4b8a = r2;
            fl_16f4b8b = 0xfd4da800;
            r3 = 0xfd4da800;
            r1 = r2 - 0xfd4da800;
            if (r2 == 0xfd4da800) goto L_170988;
            if ((s32)fl_16f4b8a <= (s32)fl_16f4b8b) {
                cnd_16f4cc = ((r1 + 0x6500000) + 0x35c00) == 0;
                r1 = r1 + 0x6535c00;
                if (cnd_16f4cc) goto L_170c5c;
                cnd_16f4d8 = (r1 - 0x5500000) != 0xe9000;
                r1 = r1 - 0x55e9000;
                if (cnd_16f4d8) goto L_16f5a8;
                t29 = *G<u32>(r0 + 8);
                t30 = (u32)sub_30A2B0(t29 + 0x888);
                return sub_30A24C(t29 + 0x888, r7);
            }
            r1 = r2 + 0x2680400;
            if (((r2 + 0x2680000) + 0x400) == 0) goto L_170c5c;
            cnd_16f520 = (r1 - 0x800000) != 0x20c000;
            r1 = r1 - 0xa0c000;
            if (cnd_16f520) goto L_16f5a8;
            t31 = *G<u32>(r0 + 8);
            t32 = (u32)sub_30A2B0(t31 + 0x2d8);
            return sub_30A24C(t31 + 0x2d8, r7);
        }
        fl_16f558a = r1;
        fl_16f558b = 0xeb6e8c00;
        r3 = 0xeb6e8c00;
        r2 = r1 - 0xeb6e8c00;
        if (r1 == 0xeb6e8c00) goto L_1709e0;
        if ((s32)fl_16f558a > (s32)fl_16f558b) goto L_16f614;
        fl_16f56ca = r2;
        fl_16f56cb = 0xff2ba400;
        r3 = 0xff2ba400;
        r1 = r2 - 0xff2ba400;
        if (r2 == 0xff2ba400) goto L_170bd8;
        if ((s32)fl_16f56ca > (s32)fl_16f56cb) goto L_16f5c8;
        fl_16f580a = r1;
        fl_16f580b = 0xfbc9a000;
        r3 = 0xfbc9a000;
        r2 = r1 - 0xfbc9a000;
        if (r1 == 0xfbc9a000) goto L_170ca0;
        if ((s32)fl_16f580a > (s32)fl_16f580b) goto L_16f5ac;
        t33 = ((((r2 + 0x2c40000) + 0x11800) != 0) ? (((((r2 + 0x2c40000) + 0x11800) != 0) ? (r2 + 0xad1800) : (r2 + 0x2c51800)) - 0x3400) : ((((r2 + 0x2c40000) + 0x11800) != 0) ? (r2 + 0xad1800) : (r2 + 0x2c51800)));
        t34 = (((r2 + 0x2c40000) + 0x11800) == 0) || (((((r2 + 0x2c40000) + 0x11800) != 0) ? (r2 + 0xad1800) : (r2 + 0x2c51800)) == 0x3400);
        r1 = t33;
        if (t34 != 0) goto L_170bd8;
    L_16f5a8:
        return (xr.r1 = r1, r0);
    L_16f5ac:
        cnd_16f5ac = ((r1 + 0x2900000) + 0x29000) == 0;
        r1 = r1 + 0x2929000;
        if (cnd_16f5ac) goto L_170ee0;
        cnd_16f5b8 = (r1 - 0x2880000) != 0x3e800;
        r1 = r1 - 0x28be800;
        if (cnd_16f5b8) goto L_16f5a8;
        goto L_170bd8;
    L_16f5c8:
        fl_16f5c8a = r2;
        fl_16f5c8b = 0xff9fe000;
        r3 = 0xff9fe000;
        r1 = r2 - 0xff9fe000;
        if (r2 == 0xff9fe000) goto L_170ca0;
        if ((s32)fl_16f5c8a <= (s32)fl_16f5c8b) {
            cnd_16f5dc = ((r1 + 0x5c0000) + 0x24c00) == 0;
            r1 = r1 + 0x5e4c00;
            if (cnd_16f5dc) goto L_170ca0;
            cnd_16f5e8 = (r1 - 0x440000) != 0x26800;
            r1 = r1 - 0x466800;
            if (cnd_16f5e8) goto L_16f5a8;
            goto L_170bd8;
        }
        r1 = r2 + 0x358400;
        if (((r2 + 0x340000) + 0x18400) == 0) goto L_170bd8;
        cnd_16f604 = (r1 - 0x180000) != 0x38c00;
        r1 = r1 - 0x1b8c00;
        if (cnd_16f604) goto L_16f5a8;
        goto L_170c5c;
    L_16f614:
        fl_16f614a = r1;
        fl_16f614b = 0xf7502000;
        r3 = 0xf7502000;
        r2 = r1 - 0xf7502000;
        if (r1 == 0xf7502000) goto L_170c18;
        if ((s32)fl_16f614a <= (s32)fl_16f614b) {
            fl_16f628a = r2;
            fl_16f628b = 0xfa381000;
            r3 = 0xfa381000;
            r1 = r2 - 0xfa381000;
            if (r2 == 0xfa381000) goto L_170c18;
            if ((s32)fl_16f628a <= (s32)fl_16f628b) {
                cnd_16f63c = (r1 + 0x4c7fc00) == 0;
                r2 = 0x4c7fc00;
                r1 = r1 + 0x4c7fc00;
                if (cnd_16f63c) goto L_170ca0;
                cnd_16f648 = (r1 - 0x1040000) != 0x3c800;
                r1 = r1 - 0x107c800;
                if (cnd_16f648) goto L_16f5a8;
                t35 = *G<u32>(r0 + 8);
                t36 = (u32)sub_30A2B0(t35 + 0x1c);
                return sub_30A24C(t35 + 0x1c, r7);
            }
            r1 = r2 + 0x5ac4000;
            if (((r2 + 0x5800000) + 0x2c4000) == 0) goto L_1708d8;
            cnd_16f68c = (r1 - 0x1c0000) != 0xb400;
            r1 = r1 - 0x1cb400;
            if (cnd_16f68c) goto L_16f5a8;
            goto L_170bd8;
        }
        fl_16f69ca = r1;
        fl_16f69cb = 0xfdc02000;
        r3 = 0xfdc02000;
        r2 = r1 - 0xfdc02000;
        if (r1 == 0xfdc02000) goto L_170ca0;
        if ((s32)fl_16f69ca <= (s32)fl_16f69cb) {
            r1 = r2 + 0x11bf000;
            if (((r2 + 0x1100000) + 0xbf000) == 0) goto L_1705c8;
            cnd_16f6bc = (r1 - 0xfc0000) != 0x1a400;
            r1 = r1 - 0xfda400;
            if (cnd_16f6bc) goto L_16f5a8;
            goto L_170bd8;
        }
        cnd_16f6cc = ((r1 + 0x1680000) + 0x3c00) == 0;
        r1 = r1 + 0x1683c00;
        if (cnd_16f6cc) goto L_170ca0;
        if (r1 != 0x1f000) goto L_16f5a8;
        t37 = *G<u32>(r0 + 8);
        t38 = (u32)sub_30A2B0(t37 + 0x914);
        return sub_30A24C(t37 + 0x914, r7);
    L_16f710:
        fl_16f710a = r4;
        fl_16f710b = 0xe2c51400;
        r2 = 0xe2c51400;
        r1 = r4 - 0xe2c51400;
        if (r4 == 0xe2c51400) goto L_170dcc;
        if ((s32)fl_16f710a <= (s32)fl_16f710b) {
            fl_16f724a = r1;
            fl_16f724b = 0xf0557800;
            r3 = 0xf0557800;
            r2 = r1 - 0xf0557800;
            if (r1 == 0xf0557800) goto L_170a98;
            if ((s32)fl_16f724a <= (s32)fl_16f724b) {
                fl_16f738a = r2;
                fl_16f738b = 0xfafa1000;
                r3 = 0xfafa1000;
                r1 = r2 - 0xfafa1000;
                if (r2 == 0xfafa1000) goto L_170c5c;
                if ((s32)fl_16f738a <= (s32)fl_16f738b) {
                    fl_16f74ca = r1;
                    fl_16f74cb = 0xfee84400;
                    r3 = 0xfee84400;
                    r2 = r1 - 0xfee84400;
                    if (r1 == 0xfee84400) goto L_170c18;
                    if ((s32)fl_16f74ca <= (s32)fl_16f74cb) {
                        r1 = 0x6faa400 + r2;
                        if ((0x6faa400 + r2) == 0) goto L_170c5c;
                        cnd_16f76c = (r1 - 0x2400000) == 0x2bc00;
                        r1 = r1 - 0x242bc00;
                        if (cnd_16f76c) goto L_170bd8;
                        cnd_16f778 = (r1 - 0x2c00000) != 0x25400;
                        r1 = r1 - 0x2c25400;
                        if (cnd_16f778) goto L_16f5a8;
                        t39 = *G<u32>(r0 + 8);
                        t40 = (u32)sub_30A2B0(t39 + 0x674);
                        return sub_30A24C(t39 + 0x674, r7);
                    }
                    cnd_16f7b4 = ((r1 + 0xf00000) + 0x32c00) == 0;
                    r1 = r1 + 0xf32c00;
                    if (cnd_16f7b4) goto L_1706d0;
                    cnd_16f7c0 = (r1 - 0x6c0000) != 0x1e800;
                    r1 = r1 - 0x6de800;
                    if (cnd_16f7c0) goto L_16f5a8;
                    t41 = *G<u32>(r0 + 8);
                    t42 = (u32)sub_30A2B0(t41 + 0xa64);
                    return sub_30A24C(t41 + 0xa64, r7);
                }
                fl_16f7fca = r2;
                fl_16f7fcb = 0xfde75800;
                r3 = 0xfde75800;
                r1 = r2 - 0xfde75800;
                if (r2 == 0xfde75800) goto L_170ca0;
                if ((s32)fl_16f7fca <= (s32)fl_16f7fcb) {
                    cnd_16f810 = ((r1 + 0x2540000) + 0x1e400) == 0;
                    r1 = r1 + 0x255e400;
                    if (cnd_16f810) goto L_170bd8;
                    cnd_16f81c = (r1 - 0x1200000) != 0x1dc00;
                    r1 = r1 - 0x121dc00;
                    if (cnd_16f81c) goto L_16f5a8;
                    t43 = *G<u32>(r0 + 8);
                    t44 = (u32)sub_30A2B0(t43 + 0x1dc);
                    return sub_30A24C(t43 + 0x1dc, r7);
                }
                r1 = r2 + 0x12dd000;
                if (((r2 + 0x1200000) + 0xdd000) == 0) goto L_170d3c;
                cnd_16f860 = (r1 - 0x10c0000) != 0x28800;
                r1 = r1 - 0x10e8800;
                if (cnd_16f860) goto L_16f5a8;
                goto L_170c18;
            }
            fl_16f870a = r1;
            fl_16f870b = 0xf7201000;
            r3 = 0xf7201000;
            r2 = r1 - 0xf7201000;
            if (r1 == 0xf7201000) goto L_170c5c;
            if ((s32)fl_16f870a <= (s32)fl_16f870b) {
                fl_16f884a = r2;
                fl_16f884b = 0xfda4dc00;
                r3 = 0xfda4dc00;
                r1 = r2 - 0xfda4dc00;
                if (r2 == 0xfda4dc00) goto L_170ca0;
                if ((s32)fl_16f884a <= (s32)fl_16f884b) {
                    cnd_16f898 = ((r1 + 0x2540000) + 0x8400) == 0;
                    r1 = r1 + 0x2548400;
                    if (cnd_16f898) goto L_170c5c;
                    cnd_16f8a4 = (r1 - 0x1c00000) != 0x3c00;
                    r1 = r1 - 0x1c03c00;
                    if (cnd_16f8a4) goto L_16f5a8;
                    t45 = *G<u32>(r0 + 8);
                    t46 = (u32)sub_30A2B0(t45 + 0x94c);
                    return sub_30A24C(t45 + 0x94c, r7);
                }
                r1 = r2 + 0xddc000;
                if (((r2 + 0xc00000) + 0x1dc000) == 0) goto L_170c18;
                cnd_16f8ec = (r1 - 0x800000) != 0x1f800;
                r1 = r1 - 0x81f800;
                if (cnd_16f8ec) goto L_16f5a8;
                goto L_170bd8;
            }
            fl_16f8fca = r1;
            fl_16f8fcb = 0xfd23fc00;
            r3 = 0xfd23fc00;
            r2 = r1 - 0xfd23fc00;
            if (r1 == 0xfd23fc00) goto L_170bd8;
            if ((s32)fl_16f8fca <= (s32)fl_16f8fcb) {
                r1 = r2 + 0x4ade000;
                if (((r2 + 0x4a00000) + 0xde000) == 0) goto L_170c5c;
                cnd_16f91c = (r1 - 0x2f00000) != 0x9f000;
                r1 = r1 - 0x2f9f000;
                if (cnd_16f91c) goto L_16f5a8;
                goto L_170ca0;
            }
            cnd_16f92c = ((r1 + 0x800000) + 0xb1000) == 0;
            r1 = r1 + 0x8b1000;
            if (cnd_16f92c) goto L_170bd8;
            if (r1 != 0x400000) goto L_16f5a8;
            t47 = *G<u32>(r0 + 8);
            t48 = (u32)sub_30A2B0(t47 + 0x9f4);
            return sub_30A24C(t47 + 0x9f4, r7);
        }
        fl_16f970a = r4;
        fl_16f970b = 0xf4160400;
        r1 = 0xf4160400;
        r2 = r4 - 0xf4160400;
        if (r4 == 0xf4160400) goto L_170c18;
        if ((s32)fl_16f970a <= (s32)fl_16f970b) {
            fl_16f984a = r2;
            fl_16f984b = 0xf882a800;
            r3 = 0xf882a800;
            r1 = r2 - 0xf882a800;
            if (r2 == 0xf882a800) goto L_170bd8;
            if ((s32)fl_16f984a <= (s32)fl_16f984b) {
                fl_16f998a = r1;
                fl_16f998b = 0xf8b43800;
                r2 = 0xf8b43800;
                r3 = r1 - 0xf8b43800;
                if (r1 == 0xf8b43800) goto L_170df8;
                if ((s32)fl_16f998a <= (s32)fl_16f998b) {
                    r1 = r3 + 0x11fe400;
                    if (((r3 + 0x11c0000) + 0x3e400) == 0) goto L_170e28;
                    cnd_16f9b8 = (r1 - 0x800000) != 0x208000;
                    r1 = r1 - 0xa08000;
                    if (cnd_16f9b8) goto L_16f5a8;
                    t49 = *G<u8>(r0 + 3);
                    t50 = *G<u32>(r0 + 8);
                    *G<u8>(r0 + 3) = t49 + 1;
                    t51 = (u32)sub_30A2B0((t50 + (((t49 << 3) - t49) << 2)) + 0x4d0);
                    return sub_30A24C((t50 + (((t49 << 3) - t49) << 2)) + 0x4d0, r7);
                }
                t52 = (((r1 + 0x585f800) != 0) ? ((((r1 + 0x585f800) != 0) ? (r1 + 0x415f800) : (r1 + 0x585f800)) - 0x81000) : (((r1 + 0x585f800) != 0) ? (r1 + 0x415f800) : (r1 + 0x585f800)));
                t53 = ((r1 + 0x585f800) == 0) || ((((r1 + 0x585f800) != 0) ? (r1 + 0x415f800) : (r1 + 0x585f800)) == 0x81000);
                r2 = 0x585f800;
                r1 = t52;
                if (t53 != 0) goto L_170c18;
                return (xr.r1 = r1, r0);
            }
            fl_16fa1ca = r2;
            fl_16fa1cb = 0xf9ee3c00;
            r3 = 0xf9ee3c00;
            r1 = r2 - 0xf9ee3c00;
            if (r2 == 0xf9ee3c00) goto L_170ca0;
            if ((s32)fl_16fa1ca <= (s32)fl_16fa1cb) {
                cnd_16fa30 = ((r1 + 0xf00000) + 0x3e400) == 0;
                r1 = r1 + 0xf3e400;
                if (cnd_16fa30) goto L_17095c;
                cnd_16fa3c = (r1 - 0x400000) != 0x4a000;
                r1 = r1 - 0x44a000;
                if (cnd_16fa3c) goto L_16f5a8;
                t54 = *G<u32>(r0 + 8);
                t55 = (u32)sub_30A2B0(t54 + 0x78c);
                return sub_30A24C(t54 + 0x78c, r7);
            }
            r1 = r2 + 0x517e000;
            if (((r2 + 0x5100000) + 0x7e000) == 0) goto L_1709b4;
            cnd_16fa84 = (r1 - 0x26c0000) != 0x10800;
            r1 = r1 - 0x26d0800;
            if (cnd_16fa84) goto L_16f5a8;
            goto L_170c18;
        }
        fl_16fa94a = r4;
        fl_16fa94b = 0xf8368c00;
        r2 = 0xf8368c00;
        r1 = r4 - 0xf8368c00;
        if (r4 == 0xf8368c00) goto L_170884;
        if ((s32)fl_16fa94a <= (s32)fl_16fa94b) {
            fl_16faa8a = r1;
            fl_16faa8b = 0xff36a400;
            r3 = 0xff36a400;
            r2 = r1 - 0xff36a400;
            if (r1 == 0xff36a400) goto L_170c18;
            if ((s32)fl_16faa8a <= (s32)fl_16faa8b) {
                r1 = r2 + 0x3130c00;
                if (((r2 + 0x3100000) + 0x30c00) == 0) goto L_170f40;
                cnd_16fac8 = (r1 - 0x2d00000) != 0x37400;
                r1 = r1 - 0x2d37400;
                if (cnd_16fac8) goto L_16f5a8;
                goto L_170ca0;
            }
            cnd_16fad8 = ((r1 + 0x440000) + 0x2dc00) == 0;
            r1 = r1 + 0x46dc00;
            if (cnd_16fad8) goto L_170ac4;
            cnd_16fae4 = (r1 - 0x140000) != 0x3dc00;
            r1 = r1 - 0x17dc00;
            if (cnd_16fae4) goto L_16f5a8;
            goto L_170bd8;
        }
        fl_16faf4a = r4;
        fl_16faf4b = 0xfe64b800;
        r2 = 0xfe64b800;
        r1 = r4 - 0xfe64b800;
        if (r4 == 0xfe64b800) goto L_170e84;
        if ((s32)fl_16faf4a <= (s32)fl_16faf4b) {
            cnd_16fb08 = (r1 + 0x48b2400) == 0;
            r2 = 0x48b2400;
            r1 = r1 + 0x48b2400;
            if (cnd_16fb08) goto L_170af0;
            cnd_16fb14 = (r1 + 0xfb882400) != 0;
            r2 = 0xfb882400;
            r1 = r1 - 0x477dc00;
            if (cnd_16fb14) goto L_16f5a8;
            goto L_170c5c;
        }
        r1 = r4 + 0xe06400;
        if (((r4 + 0xe00000) + 0x6400) == 0) goto L_170ca0;
        cnd_16fb30 = (r1 - 0x800000) != 0x2d8000;
        r1 = r1 - 0xad8000;
        if (cnd_16fb30) goto L_16f5a8;
        t56 = *G<u32>(r0 + 8);
        t57 = (u32)sub_30A2B0(t56 + 0x24c);
        return sub_30A24C(t56 + 0x24c, r7);
    L_16fb68:
        fl_16fb68a = r2;
        fl_16fb68b = 0x45a7c000;
        r3 = 0x45a7c000;
        r1 = r2 - 0x45a7c000;
        if (r2 == 0x45a7c000) goto L_170904;
        if ((s32)fl_16fb68a <= (s32)fl_16fb68b) {
            fl_16fb7ca = r2;
            fl_16fb7cb = 0x2958c000;
            r3 = 0x2958c000;
            r1 = r2 - 0x2958c000;
            if (r2 == 0x2958c000) goto L_170bd8;
            if ((s32)fl_16fb7ca <= (s32)fl_16fb7cb) {
                fl_16fb90a = r2;
                fl_16fb90b = 0x190e0000;
                r3 = 0x190e0000;
                r1 = r2 - 0x190e0000;
                if (r2 == 0x190e0000) goto L_170c18;
                if ((s32)fl_16fb90a <= (s32)fl_16fb90b) {
                    fl_16fba4a = r2;
                    fl_16fba4b = 0xf240800;
                    r3 = 0xf240800;
                    r1 = r2 - 0xf240800;
                    if (r2 == 0xf240800) goto L_170bd8;
                    if ((s32)fl_16fba4a <= (s32)fl_16fba4b) {
                        fl_16fbb8a = r2;
                        fl_16fbb8b = 0xaae2800;
                        r1 = 0xaae2800;
                        r3 = r2 - 0xaae2800;
                        if (r2 == 0xaae2800) goto L_170780;
                        if ((s32)fl_16fbb8a <= (s32)fl_16fbb8b) {
                            r1 = r2 - 0x2a41000;
                            if ((r2 - 0x2a00000) == 0x41000) goto L_170830;
                            cnd_16fbd8 = (r1 - 0xe80000) == 0x34400;
                            r1 = r1 - 0xeb4400;
                            if (cnd_16fbd8) goto L_170bd8;
                            cnd_16fbe4 = (r1 - 0x1500000) != 0xe5000;
                            r1 = r1 - 0x15e5000;
                            if (cnd_16fbe4) goto L_16f5a8;
                            t58 = *G<u32>(r0 + 8);
                            t59 = (u32)sub_30A2B0(t58 + 0x38);
                            return sub_30A24C(t58 + 0x38, r7);
                        }
                        r1 = r3 - 0xad2c00;
                        if ((r3 - 0xac0000) == 0x12c00) goto L_170c5c;
                        cnd_16fc28 = (r1 - 0x3880000) != 0x29400;
                        r1 = r1 - 0x38a9400;
                        if (cnd_16fc28) goto L_16f5a8;
                        goto L_170bd8;
                    }
                    fl_16fc38a = r1;
                    fl_16fc38b = 0x4126000;
                    r3 = 0x4126000;
                    r2 = r1 - 0x4126000;
                    if (r1 == 0x4126000) goto L_170d9c;
                    if ((s32)fl_16fc38a <= (s32)fl_16fc38b) {
                        cnd_16fc4c = (r1 - 0x1980000) == 0x5c00;
                        r1 = r1 - 0x1985c00;
                        if (cnd_16fc4c) goto L_170858;
                        cnd_16fc58 = (r1 - 0x2700000) != 0x32400;
                        r1 = r1 - 0x2732400;
                        if (cnd_16fc58) goto L_16f5a8;
                        t60 = *G<u32>(r0 + 8);
                        t61 = (u32)sub_30A2B0(t60 + 0x2bc);
                        return sub_30A24C(t60 + 0x2bc, r7);
                    }
                    r1 = r2 - 0xb86c00;
                    if ((r2 - 0xb80000) == 0x6c00) goto L_170bd8;
                    cnd_16fc9c = (r1 - 0x2800000) != 0xaf000;
                    r1 = r1 - 0x28af000;
                    if (cnd_16fc9c) goto L_16f5a8;
                    goto L_170ca0;
                }
                fl_16fcaca = r1;
                fl_16fcacb = 0xa351000;
                r3 = 0xa351000;
                r2 = r1 - 0xa351000;
                if (r1 == 0xa351000) goto L_170c5c;
                if ((s32)fl_16fcaca <= (s32)fl_16fcacb) {
                    fl_16fcc0a = r1;
                    fl_16fcc0b = 0x6a4f000;
                    r3 = 0x6a4f000;
                    r2 = r1 - 0x6a4f000;
                    if (r1 == 0x6a4f000) goto L_1706a4;
                    if ((s32)fl_16fcc0a <= (s32)fl_16fcc0b) {
                        if (r1 == 0x7d0000) goto L_170c5c;
                        cnd_16fcdc = (r1 - 0x5700000) != 0xdd000;
                        r1 = r1 - 0x57dd000;
                        if (cnd_16fcdc) goto L_16f5a8;
                        t62 = *G<u32>(r0 + 8);
                        t63 = (u32)sub_30A2B0(t62 + 0x6e4);
                        return sub_30A24C(t62 + 0x6e4, r7);
                    }
                    r1 = r2 - 0x27c5000;
                    if ((r2 - 0x2700000) == 0xc5000) goto L_170a0c;
                    cnd_16fd24 = (r1 - 0x600000) != 0xfd000;
                    r1 = r1 - 0x6fd000;
                    if (cnd_16fd24) goto L_16f5a8;
                    t64 = *G<u32>(r0 + 8);
                    t65 = (u32)sub_30A2B0(t64 + 0x9d8);
                    return sub_30A24C(t64 + 0x9d8, r7);
                }
                fl_16fd60a = r2;
                fl_16fd60b = 0x4326400;
                r3 = 0x4326400;
                r1 = r2 - 0x4326400;
                if (r2 == 0x4326400) goto L_170804;
                if ((s32)fl_16fd60a <= (s32)fl_16fd60b) {
                    r1 = r2 - 0x1f53000;
                    if ((r2 - 0x1f00000) == 0x53000) goto L_170fcc;
                    cnd_16fd80 = (r1 - 0xe80000) != 0x14c00;
                    r1 = r1 - 0xe94c00;
                    if (cnd_16fd80) goto L_16f5a8;
                    t66 = *G<u32>(r0 + 8);
                    t67 = (u32)sub_30A2B0(t66 + 0x690);
                    return sub_30A24C(t66 + 0x690, r7);
                }
                cnd_16fdb8 = (r1 - 0x800000) == 0x12c00;
                r1 = r1 - 0x812c00;
                if (cnd_16fdb8) goto L_170c18;
                cnd_16fdc4 = (r1 - 0x13c0000) != 0x3c400;
                r1 = r1 - 0x13fc400;
                if (cnd_16fdc4) goto L_16f5a8;
                t68 = *G<u32>(r0 + 8);
                t69 = (u32)sub_30A2B0(t68 + 0x214);
                return sub_30A24C(t68 + 0x214, r7);
            }
            fl_16fdfca = r1;
            fl_16fdfcb = 0xe9c9000;
            r3 = 0xe9c9000;
            r2 = r1 - 0xe9c9000;
            if (r1 == 0xe9c9000) goto L_170c5c;
            if ((s32)fl_16fdfca <= (s32)fl_16fdfcb) {
                fl_16fe10a = r1;
                fl_16fe10b = 0x7a56400;
                r3 = 0x7a56400;
                r2 = r1 - 0x7a56400;
                if (r1 == 0x7a56400) goto L_170930;
                if ((s32)fl_16fe10a <= (s32)fl_16fe10b) {
                    fl_16fe24a = r1;
                    fl_16fe24b = 0x22b7400;
                    r3 = 0x22b7400;
                    r2 = r1 - 0x22b7400;
                    if (r1 == 0x22b7400) goto L_170ca0;
                    if ((s32)fl_16fe24a <= (s32)fl_16fe24b) {
                        t70 = (((r1 - 0x1380000) != 0x8400) ? ((((r1 - 0x1380000) != 0x8400) ? (r1 - 0x15c8400) : (r1 - 0x1388400)) - 0x24800) : (((r1 - 0x1380000) != 0x8400) ? (r1 - 0x15c8400) : (r1 - 0x1388400)));
                        t71 = ((r1 - 0x1380000) == 0x8400) || ((((r1 - 0x1380000) != 0x8400) ? (r1 - 0x15c8400) : (r1 - 0x1388400)) == 0x24800);
                        r1 = t70;
                        if (t71 != 0) goto L_170c5c;
                        return (xr.r1 = r1, r0);
                    }
                    r1 = r2 - 0x9fe000;
                    if ((r2 - 0x900000) == 0xfe000) goto L_170bd8;
                    cnd_16fe5c = (r1 + 0xfbe8f400) != 0;
                    r2 = 0xfbe8f400;
                    r1 = r1 - 0x4170c00;
                    if (cnd_16fe5c) goto L_16f5a8;
                    goto L_170ca0;
                }
                fl_16fe6ca = r2;
                fl_16fe6cb = 0x2299800;
                r3 = 0x2299800;
                r1 = r2 - 0x2299800;
                if (r2 == 0x2299800) goto L_170ca0;
                if ((s32)fl_16fe6ca <= (s32)fl_16fe6cb) {
                    r1 = r2 - 0x10f2c00;
                    if ((r2 - 0x10c0000) == 0x32c00) goto L_170c5c;
                    cnd_16fe8c = (r1 - 0x700000) != 0x25800;
                    r1 = r1 - 0x725800;
                    if (cnd_16fe8c) goto L_16f5a8;
                    goto L_170bd8;
                }
                cnd_16fe9c = (r1 - 0x3100000) == 0x2e800;
                r1 = r1 - 0x312e800;
                if (cnd_16fe9c) goto L_170bd8;
                cnd_16fea8 = (r1 - 0x1800000) != 0x268000;
                r1 = r1 - 0x1a68000;
                if (cnd_16fea8) goto L_16f5a8;
                t72 = *G<u8>(r0 + 4);
                t73 = *G<u32>(r0 + 8);
                *G<u8>(r0 + 4) = t72 + 1;
                t74 = (u32)sub_30A2B0((t73 + (((t72 << 3) - t72) << 2)) + 0x508);
                return sub_30A24C((t73 + (((t72 << 3) - t72) << 2)) + 0x508, r7);
            }
            fl_16fef8a = r2;
            fl_16fef8b = 0x6fe7800;
            r3 = 0x6fe7800;
            r1 = r2 - 0x6fe7800;
            if (r2 == 0x6fe7800) goto L_170c18;
            if ((s32)fl_16fef8a <= (s32)fl_16fef8b) {
                fl_16ff0ca = r2;
                fl_16ff0cb = 0x4118000;
                r3 = 0x4118000;
                r1 = r2 - 0x4118000;
                if (r2 == 0x4118000) goto L_170d6c;
                if ((s32)fl_16ff0ca <= (s32)fl_16ff0cb) {
                    r1 = r2 - 0x1ce6400;
                    if ((r2 - 0x1cc0000) == 0x26400) goto L_170b50;
                    cnd_16ff2c = (r1 - 0x380000) != 0x4400;
                    r1 = r1 - 0x384400;
                    if (cnd_16ff2c) goto L_16f5a8;
                    goto L_170ca0;
                }
                cnd_16ff3c = (r1 - 0x1300000) == 0x34c00;
                r1 = r1 - 0x1334c00;
                if (cnd_16ff3c) goto L_170ca0;
                cnd_16ff48 = (r1 - 0x380000) != 0x12400;
                r1 = r1 - 0x392400;
                if (cnd_16ff48) goto L_16f5a8;
                goto L_170c5c;
            }
            fl_16ff58a = r1;
            fl_16ff58b = 0x9fe800;
            r3 = 0x9fe800;
            r2 = r1 - 0x9fe800;
            if (r1 == 0x9fe800) goto L_170c18;
            if ((s32)fl_16ff58a <= (s32)fl_16ff58b) {
                cnd_16ff6c = (r1 - 0x600000) == 0x57000;
                r1 = r1 - 0x657000;
                if (cnd_16ff6c) goto L_170c5c;
                if (r1 != 0x35c00) goto L_16f5a8;
                goto L_170c18;
            }
            r1 = r2 - 0x241d800;
            if ((r2 - 0x2400000) == 0x1d800) goto L_170ca0;
            cnd_16ff90 = (r1 - 0x2500000) != 0x3f400;
            r1 = r1 - 0x253f400;
            if (cnd_16ff90) goto L_16f5a8;
            goto L_170c5c;
        }
        fl_16ffa0a = r1;
        fl_16ffa0b = 0x24e3e800;
        r3 = 0x24e3e800;
        r2 = r1 - 0x24e3e800;
        if (r1 == 0x24e3e800) goto L_170620;
        if ((s32)fl_16ffa0a <= (s32)fl_16ffa0b) {
            fl_16ffb4a = r1;
            fl_16ffb4b = 0x13d13000;
            r3 = 0x13d13000;
            r2 = r1 - 0x13d13000;
            if (r1 == 0x13d13000) goto L_1706fc;
            if ((s32)fl_16ffb4a <= (s32)fl_16ffb4b) {
                fl_16ffc8a = r1;
                fl_16ffc8b = 0xaf3b800;
                r3 = 0xaf3b800;
                r2 = r1 - 0xaf3b800;
                if (r1 == 0xaf3b800) goto L_170f10;
                if ((s32)fl_16ffc8a <= (s32)fl_16ffc8b) {
                    fl_16ffdca = r1;
                    fl_16ffdcb = 0x9baa400;
                    r2 = 0x9baa400;
                    r3 = r1 - 0x9baa400;
                    if (r1 == 0x9baa400) goto L_170c18;
                    if ((s32)fl_16ffdca <= (s32)fl_16ffdcb) {
                        cnd_16fff0 = (r1 - 0x940000) == 0xc00;
                        r1 = r1 - 0x940c00;
                        if (cnd_16fff0) goto L_170c5c;
                        cnd_16fffc = (r1 - 0x100000) == 0x41000;
                        r1 = r1 - 0x141000;
                        if (cnd_16fffc) goto L_170bd8;
                        cnd_170008 = (r1 - 0x2000000) != 0xc400;
                        r1 = r1 - 0x200c400;
                        if (cnd_170008) goto L_16f5a8;
                        goto L_170c5c;
                    }
                    r1 = r3 - 0x6dc800;
                    if ((r3 - 0x6c0000) == 0x1c800) goto L_170c18;
                    cnd_170024 = (r1 - 0x780000) != 0x2c00;
                    r1 = r1 - 0x782c00;
                    if (cnd_170024) goto L_16f5a8;
                    t75 = *G<u32>(r0 + 8);
                    t76 = (u32)sub_30A2B0(t75 + 0x3b8);
                    return sub_30A24C(t75 + 0x3b8, r7);
                }
                fl_17005ca = r2;
                fl_17005cb = 0x4dbd800;
                r1 = 0x4dbd800;
                r3 = r2 - 0x4dbd800;
                if (r2 == 0x4dbd800) goto L_170c18;
                if ((s32)fl_17005ca <= (s32)fl_17005cb) {
                    r1 = r2 - 0x3c6b000;
                    if ((r2 - 0x3c00000) == 0x6b000) goto L_170ca0;
                    cnd_17007c = (r1 - 0x580000) != 0x2800;
                    r1 = r1 - 0x582800;
                    if (cnd_17007c) goto L_16f5a8;
                    t77 = *G<u32>(r0 + 8);
                    t78 = (u32)sub_30A2B0(t77 + 0x7e0);
                    return sub_30A24C(t77 + 0x7e0, r7);
                }
                r1 = r3 - 0x1f71400;
                if ((r3 - 0x1f40000) == 0x31400) goto L_1705f4;
                cnd_1700c0 = (r1 - 0x1440000) != 0x7400;
                r1 = r1 - 0x1447400;
                if (cnd_1700c0) goto L_16f5a8;
                goto L_170ca0;
            }
            fl_1700d0a = r2;
            fl_1700d0b = 0x5279400;
            r3 = 0x5279400;
            r1 = r2 - 0x5279400;
            if (r2 == 0x5279400) goto L_170c18;
            if ((s32)fl_1700d0a <= (s32)fl_1700d0b) {
                fl_1700e4a = r2;
                fl_1700e4b = 0x1de1800;
                r3 = 0x1de1800;
                r1 = r2 - 0x1de1800;
                if (r2 == 0x1de1800) goto L_170b20;
                if ((s32)fl_1700e4a <= (s32)fl_1700e4b) {
                    r1 = r2 - 0x372800;
                    if ((r2 - 0x340000) == 0x32800) goto L_1708ac;
                    cnd_170104 = (r1 - 0x1680000) != 0x2e400;
                    r1 = r1 - 0x16ae400;
                    if (cnd_170104) goto L_16f5a8;
                    t79 = *G<u32>(r0 + 8);
                    t80 = (u32)sub_30A2B0(t79 + 0x658);
                    return sub_30A24C(t79 + 0x658, r7);
                }
                cnd_170244 = (r1 - 0x1280000) == 0x34400;
                r1 = r1 - 0x12b4400;
                if (cnd_170244) goto L_17059c;
                cnd_170250 = (r1 - 0x500000) != 0x31c00;
                r1 = r1 - 0x531c00;
                if (cnd_170250) goto L_16f5a8;
                t81 = *G<u32>(r0 + 8);
                t82 = (u32)sub_30A2B0(t81 + 0x968);
                return sub_30A24C(t81 + 0x968, r7);
            }
            fl_17028ca = r1;
            fl_17028cb = 0x6708400;
            r3 = 0x6708400;
            r2 = r1 - 0x6708400;
            if (r1 == 0x6708400) goto L_170c5c;
            if ((s32)fl_17028ca <= (s32)fl_17028cb) {
                cnd_1702a0 = (r1 - 0x5600000) == 0xc800;
                r1 = r1 - 0x560c800;
                if (cnd_1702a0) goto L_170754;
                cnd_1702ac = (r1 - 0x500000) != 0x2b400;
                r1 = r1 - 0x52b400;
                if (cnd_1702ac) goto L_16f5a8;
                t83 = *G<u32>(r0 + 8);
                t84 = (u32)sub_30A2B0(t83 + 0x6c8);
                return sub_30A24C(t83 + 0x6c8, r7);
            }
            r1 = r2 - 0xf1400;
            if ((r2 - 0xc0000) == 0x31400) goto L_170678;
            cnd_1702f4 = (r1 - 0x2600000) != 0x3f000;
            r1 = r1 - 0x263f000;
            if (cnd_1702f4) goto L_16f5a8;
            t85 = *G<u32>(r0 + 8);
            t86 = (u32)sub_30A2B0(t85 + 0x134);
            return sub_30A24C(t85 + 0x134, r7);
        }
        fl_17032ca = r2;
        fl_17032cb = 0x9ff3c00;
        r1 = 0x9ff3c00;
        r3 = r2 - 0x9ff3c00;
        if (r2 == 0x9ff3c00) goto L_170ca0;
        if ((s32)fl_17032ca <= (s32)fl_17032cb) {
            fl_170340a = r2;
            fl_170340b = 0x56ae400;
            r3 = 0x56ae400;
            r1 = r2 - 0x56ae400;
            if (r2 == 0x56ae400) goto L_170c5c;
            if ((s32)fl_170340a <= (s32)fl_170340b) {
                fl_170354a = r2;
                fl_170354b = 0x15a0400;
                r3 = 0x15a0400;
                r1 = r2 - 0x15a0400;
                if (r2 == 0x15a0400) goto L_170c5c;
                if ((s32)fl_170354a <= (s32)fl_170354b) {
                    r1 = r2 - 0x81c000;
                    if ((r2 - 0x800000) == 0x1c000) goto L_1707ac;
                    cnd_170374 = (r1 - 0xbc0000) != 0xa400;
                    r1 = r1 - 0xbca400;
                    if (cnd_170374) goto L_16f5a8;
                    t87 = *G<u32>(r0 + 8);
                    t88 = (u32)sub_30A2B0(t87 + 0x63c);
                    return sub_30A24C(t87 + 0x63c, r7);
                }
                cnd_1703b0 = (r1 - 0x3400000) == 0x2800;
                r1 = r1 - 0x3402800;
                if (cnd_1703b0) goto L_170c18;
                cnd_1703bc = (r1 - 0x240000) != 0x21c00;
                r1 = r1 - 0x261c00;
                if (cnd_1703bc) goto L_16f5a8;
                goto L_170ca0;
            }
            fl_1703cca = r1;
            fl_1703ccb = 0x17e2000;
            r3 = 0x17e2000;
            r2 = r1 - 0x17e2000;
            if (r1 == 0x17e2000) goto L_170b94;
            if ((s32)fl_1703cca <= (s32)fl_1703ccb) {
                cnd_1703e0 = (r1 - 0xd00000) == 0x53000;
                r1 = r1 - 0xd53000;
                if (cnd_1703e0) goto L_170ce0;
                cnd_1703ec = (r1 - 0x680000) != 0x1f800;
                r1 = r1 - 0x69f800;
                if (cnd_1703ec) goto L_16f5a8;
                t89 = *G<u32>(r0 + 8);
                t90 = (u32)sub_30A2B0(t89 + 0x9bc);
                return sub_30A24C(t89 + 0x9bc, r7);
            }
            r1 = r2 - 0x13e0c00;
            if ((r2 - 0x13c0000) == 0x20c00) goto L_170d0c;
            cnd_170434 = (r1 - 0xa00000) != 0x37c00;
            r1 = r1 - 0xa37c00;
            if (cnd_170434) goto L_16f5a8;
            goto L_170c18;
        }
        fl_170444a = r3;
        fl_170444b = 0x524b400;
        r2 = 0x524b400;
        r1 = r3 - 0x524b400;
        if (r3 == 0x524b400) goto L_170ca0;
        if ((s32)fl_170444a <= (s32)fl_170444b) {
            fl_170458a = r3;
            fl_170458b = 0x298c000;
            r2 = 0x298c000;
            r1 = r3 - 0x298c000;
            if (r3 == 0x298c000) goto L_170bd8;
            if ((s32)fl_170458a <= (s32)fl_170458b) {
                r1 = r3 - 0x2c8800;
                if ((r3 - 0x2c0000) == 0x8800) goto L_170ca0;
                cnd_170478 = (r1 - 0x3c0000) != 0xec00;
                r1 = r1 - 0x3cec00;
                if (cnd_170478) goto L_16f5a8;
                t91 = *G<u32>(r0 + 8);
                t92 = (u32)sub_30A2B0(t91 + 0x9a0);
                return sub_30A24C(t91 + 0x9a0, r7);
            }
            cnd_1704b0 = (r1 - 0x1b80000) == 0x1ec00;
            r1 = r1 - 0x1b9ec00;
            if (cnd_1704b0) goto L_170c5c;
            cnd_1704bc = (r1 - 0x6c0000) != 0x1f800;
            r1 = r1 - 0x6df800;
            if (cnd_1704bc) goto L_16f5a8;
            t93 = *G<u32>(r0 + 8);
            t94 = (u32)sub_30A2B0(t93 + 0x8f8);
            return sub_30A24C(t93 + 0x8f8, r7);
        }
        fl_1704f8a = r1;
        fl_1704f8b = 0x10ee000;
        r3 = 0x10ee000;
        r2 = r1 - 0x10ee000;
        if (r1 == 0x10ee000) goto L_170728;
        if ((s32)fl_1704f8a <= (s32)fl_1704f8b) {
            cnd_17050c = (r1 - 0x180000) == 0x2fc00;
            r1 = r1 - 0x1afc00;
            if (cnd_17050c) goto L_170c18;
            cnd_170518 = (r1 - 0x40000) != 0x3c400;
            r1 = r1 - 0x7c400;
            if (cnd_170518) goto L_16f5a8;
            t95 = *G<u32>(r0 + 8);
            t96 = (u32)sub_30A2B0(t95 + 0x7a8);
            return sub_30A24C(t95 + 0x7a8, r7);
        }
        r1 = r2 - 0x3de000;
        if ((r2 - 0x300000) == 0xde000) goto L_170b94;
        cnd_170560 = (r1 - 0xa00000) != 0x29400;
        r1 = r1 - 0xa29400;
        if (cnd_170560) goto L_16f5a8;
        t97 = *G<u32>(r0 + 8);
        t98 = (u32)sub_30A2B0(t97 + 0x754);
        return sub_30A24C(t97 + 0x754, r7);
    L_17059c:
        t99 = *G<u32>(r0 + 8);
        t100 = (u32)sub_30A2B0(t99 + 0xe0);
        return sub_30A24C(t99 + 0xe0, r7);
    L_1705c8:
        t101 = *G<u32>(r0 + 8);
        t102 = (u32)sub_30A2B0(t101 + 0xfc);
        return sub_30A24C(t101 + 0xfc, r7);
    L_1705f4:
        t103 = *G<u32>(r0 + 8);
        t104 = (u32)sub_30A2B0(t103 + 0x118);
        return sub_30A24C(t103 + 0x118, r7);
    L_170620:
        t105 = *G<u32>(r0 + 8);
        t106 = (u32)sub_30A2B0(t105 + 0x150);
        return sub_30A24C(t105 + 0x150, r7);
    L_17064c:
        t107 = *G<u32>(r0 + 8);
        t108 = (u32)sub_30A2B0(t107 + 0x16c);
        return sub_30A24C(t107 + 0x16c, r7);
    L_170678:
        t109 = *G<u32>(r0 + 8);
        t110 = (u32)sub_30A2B0(t109 + 0x188);
        return sub_30A24C(t109 + 0x188, r7);
    L_1706a4:
        t111 = *G<u32>(r0 + 8);
        t112 = (u32)sub_30A2B0(t111 + 0x1a4);
        return sub_30A24C(t111 + 0x1a4, r7);
    L_1706d0:
        t113 = *G<u32>(r0 + 8);
        t114 = (u32)sub_30A2B0(t113 + 0x1c0);
        return sub_30A24C(t113 + 0x1c0, r7);
    L_1706fc:
        t115 = *G<u32>(r0 + 8);
        t116 = (u32)sub_30A2B0(t115 + 0x1f8);
        return sub_30A24C(t115 + 0x1f8, r7);
    L_170728:
        t117 = *G<u32>(r0 + 8);
        t118 = (u32)sub_30A2B0(t117 + 0x230);
        return sub_30A24C(t117 + 0x230, r7);
    L_170754:
        t119 = *G<u32>(r0 + 8);
        t120 = (u32)sub_30A2B0(t119 + 0x268);
        return sub_30A24C(t119 + 0x268, r7);
    L_170780:
        t121 = *G<u32>(r0 + 8);
        t122 = (u32)sub_30A2B0(t121 + 0x700);
        return sub_30A24C(t121 + 0x700, r7);
    L_1707ac:
        t123 = *G<u32>(r0 + 8);
        t124 = (u32)sub_30A2B0(t123 + 0x284);
        return sub_30A24C(t123 + 0x284, r7);
    L_1707d8:
        t125 = *G<u32>(r0 + 8);
        t126 = (u32)sub_30A2B0(t125 + 0x2a0);
        return sub_30A24C(t125 + 0x2a0, r7);
    L_170804:
        t127 = *G<u32>(r0 + 8);
        t128 = (u32)sub_30A2B0(t127 + 0x2f4);
        return sub_30A24C(t127 + 0x2f4, r7);
    L_170830:
        t129 = *G<u32>(r0 + 8);
        t130 = (u32)sub_30A2B0(t129 + 0x310);
        return sub_30A24C(t129 + 0x310, r7);
    L_170858:
        t131 = *G<u32>(r0 + 8);
        t132 = (u32)sub_30A2B0(t131 + 0x32c);
        return sub_30A24C(t131 + 0x32c, r7);
    L_170884:
        t133 = *G<u32>(r0 + 8);
        t134 = (u32)sub_30A2B0(t133 + 0x39c);
        return sub_30A24C(t133 + 0x39c, r7);
    L_1708ac:
        t135 = *G<u32>(r0 + 8);
        t136 = (u32)sub_30A2B0(t135 + 0x348);
        return sub_30A24C(t135 + 0x348, r7);
    L_1708d8:
        t137 = *G<u32>(r0 + 8);
        t138 = (u32)sub_30A2B0(t137 + 0x364);
        return sub_30A24C(t137 + 0x364, r7);
    L_170904:
        t139 = *G<u32>(r0 + 8);
        t140 = (u32)sub_30A2B0(t139 + 0x3d4);
        return sub_30A24C(t139 + 0x3d4, r7);
    L_170930:
        t141 = *G<u32>(r0 + 8);
        t142 = (u32)sub_30A2B0(t141 + 0x3f0);
        return sub_30A24C(t141 + 0x3f0, r7);
    L_17095c:
        t143 = *G<u32>(r0 + 8);
        t144 = (u32)sub_30A2B0(t143 + 0x540);
        return sub_30A24C(t143 + 0x540, r7);
    L_170988:
        t145 = *G<u32>(r0 + 8);
        t146 = (u32)sub_30A2B0(t145 + 0x380);
        return sub_30A24C(t145 + 0x380, r7);
    L_1709b4:
        t147 = *G<u32>(r0 + 8);
        t148 = (u32)sub_30A2B0(t147 + 0x578);
        return sub_30A24C(t147 + 0x578, r7);
    L_1709e0:
        t149 = *G<u32>(r0 + 8);
        t150 = (u32)sub_30A2B0(t149 + 0x594);
        return sub_30A24C(t149 + 0x594, r7);
    L_170a0c:
        t151 = *G<u32>(r0 + 8);
        t152 = (u32)sub_30A2B0(t151 + 0x5b0);
        return sub_30A24C(t151 + 0x5b0, r7);
    L_170a38:
        t153 = *G<u32>(r0 + 8);
        t154 = (u32)sub_30A2B0(t153 + 0x5cc);
        return sub_30A24C(t153 + 0x5cc, r7);
    L_170a68:
        t155 = *G<u32>(r0 + 8);
        t156 = (u32)sub_30A2B0(t155 + 0x5e8);
        return sub_30A24C(t155 + 0x5e8, r7);
    L_170a98:
        t157 = *G<u32>(r0 + 8);
        t158 = (u32)sub_30A2B0(t157 + 0x604);
        return sub_30A24C(t157 + 0x604, r7);
    L_170ac4:
        t159 = *G<u32>(r0 + 8);
        t160 = (u32)sub_30A2B0(t159 + 0x620);
        return sub_30A24C(t159 + 0x620, r7);
    L_170af0:
        t161 = *G<u32>(r0 + 8);
        t162 = (u32)sub_30A2B0(t161 + 0x6ac);
        return sub_30A24C(t161 + 0x6ac, r7);
    L_170b20:
        t163 = *G<u32>(r0 + 8);
        t164 = (u32)sub_30A2B0(t163 + 0x40c);
        return sub_30A24C(t163 + 0x40c, r7);
    L_170b50:
        t165 = *G<u8>(r0 + 2);
        t166 = *G<u32>(r0 + 8);
        *G<u8>(r0 + 2) = t165 + 1;
        t167 = (u32)sub_30A2B0((t166 + (((t165 << 3) - t165) << 2)) + 0x498);
        return sub_30A24C((t166 + (((t165 << 3) - t165) << 2)) + 0x498, r7);
    L_170b94:
        t168 = *G<u8>(r0 + 4);
        t169 = *G<u32>(r0 + 8);
        *G<u8>(r0 + 4) = t168 + 1;
        t170 = (u32)sub_30A2B0((t169 + (((t168 << 3) - t168) << 2)) + 0x508);
        return sub_30A24C((t169 + (((t168 << 3) - t168) << 2)) + 0x508, r7);
    L_170bd8:
        t171 = *G<u8>(r0 + 1);
        t172 = *G<u32>(r0 + 8);
        *G<u8>(r0 + 1) = t171 + 1;
        t173 = (u32)sub_30A2B0((t172 + (((t171 << 3) - t171) << 2)) + 0x460);
        return sub_30A24C((t172 + (((t171 << 3) - t171) << 2)) + 0x460, r7);
    L_170c18:
        t174 = *G<u8>(r0);
        t175 = *G<u32>(r0 + 8);
        *G<u8>(r0) = t174 + 1;
        t176 = (u32)sub_30A2B0((t175 + (((t174 << 3) - t174) << 2)) + 0x428);
        return sub_30A24C((t175 + (((t174 << 3) - t174) << 2)) + 0x428, r7);
    }
L_170c5c:
    t177 = *G<u8>(r0);
    t178 = *G<u32>(r0 + 8);
    *G<u8>(r0) = t177 + 1;
    t179 = (u32)sub_30A2B0((t178 + (((t177 << 3) - t177) << 2)) + 0x428);
    return sub_30A24C((t178 + (((t177 << 3) - t177) << 2)) + 0x428, r7);
L_170ca0:
    t180 = *G<u8>(r0 + 1);
    t181 = *G<u32>(r0 + 8);
    *G<u8>(r0 + 1) = t180 + 1;
    t182 = (u32)sub_30A2B0((t181 + (((t180 << 3) - t180) << 2)) + 0x460);
    return sub_30A24C((t181 + (((t180 << 3) - t180) << 2)) + 0x460, r7);
L_170ce0:
    t183 = *G<u32>(r0 + 8);
    t184 = (u32)sub_30A2B0(t183 + 0x770);
    return sub_30A24C(t183 + 0x770, r7);
L_170d0c:
    t185 = *G<u32>(r0 + 8);
    t186 = (u32)sub_30A2B0(t185 + 0x7c4);
    return sub_30A24C(t185 + 0x7c4, r7);
L_170d3c:
    t187 = *G<u32>(r0 + 8);
    t188 = (u32)sub_30A2B0(t187 + 0x7fc);
    return sub_30A24C(t187 + 0x7fc, r7);
L_170d6c:
    t189 = *G<u32>(r0 + 8);
    t190 = (u32)sub_30A2B0(t189 + 0x818);
    return sub_30A24C(t189 + 0x818, r7);
L_170d9c:
    t191 = *G<u32>(r0 + 8);
    t192 = (u32)sub_30A2B0(t191 + 0x834);
    return sub_30A24C(t191 + 0x834, r7);
L_170dcc:
    t193 = *G<u32>(r0 + 8);
    t194 = (u32)sub_30A2B0(t193 + 0x850);
    return sub_30A24C(t193 + 0x850, r7);
L_170df8:
    t195 = *G<u32>(r0 + 8);
    t196 = (u32)sub_30A2B0(t195 + 0x86c);
    return sub_30A24C(t195 + 0x86c, r7);
L_170e28:
    t197 = *G<u32>(r0 + 8);
    t198 = (u32)sub_30A2B0(t197 + 0x8a4);
    return sub_30A24C(t197 + 0x8a4, r7);
L_170e58:
    t199 = *G<u32>(r0 + 8);
    t200 = (u32)sub_30A2B0(t199 + 0x8c0);
    return sub_30A24C(t199 + 0x8c0, r7);
L_170e84:
    t201 = *G<u32>(r0 + 8);
    t202 = (u32)sub_30A2B0(t201 + 0x8dc);
    return sub_30A24C(t201 + 0x8dc, r7);
L_170eb4:
    t203 = *G<u32>(r0 + 8);
    t204 = (u32)sub_30A2B0(t203 + 0x930);
    return sub_30A24C(t203 + 0x930, r7);
L_170ee0:
    t205 = *G<u32>(r0 + 8);
    t206 = (u32)sub_30A2B0(t205 + 0x984);
    return sub_30A24C(t205 + 0x984, r7);
L_170f10:
    t207 = *G<u32>(r0 + 8);
    t208 = (u32)sub_30A2B0(t207 + 0xa48);
    return sub_30A24C(t207 + 0xa48, r7);
L_170f40:
    t209 = *G<u32>(r0 + 8);
    t210 = (u32)sub_30A2B0(t209 + 0xa10);
    return sub_30A24C(t209 + 0xa10, r7);
L_170f6c:
    t211 = *G<u32>(r0 + 8);
    t212 = (u32)sub_30A2B0(t211 + 0xa2c);
    return sub_30A24C(t211 + 0xa2c, r7);
L_170f9c:
    t213 = *G<u32>(r0 + 8);
    t214 = (u32)sub_30A2B0(t213 + 0x71c);
    return sub_30A24C(t213 + 0x71c, r7);
L_170fcc:
    t215 = *G<u32>(r0 + 8);
    t216 = (u32)sub_30A2B0(t215 + 0x738);
    return sub_30A24C(t215 + 0x738, r7);
}

// 0x17101c: machine-generated draft
// not decompiled yet: sub_307AA8, sub_309A20
GFUNC(0x17101c, u32, sub_17101C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t11{}, t13{}, t2{}, t3{}, t4{}, t6{}, t7{}, t9{};
    t2 = *G<u8>(*G<u32>(r0 + 0xf0) + 0x86);
    r4 = r0;
    r0 = t2;
    if (t2 != 0) {
        t3 = *G<u32>(r4 + 4);
        t4 = *G<u32>(0x4ec440);
        t6 = *G<u32>(*G<u32>(t4 + 0x42c));
        if (t6 > t3) { *G<u32>(t4 + 0x434) = t3; }
        if (t6 > t3) { *G<u8>(t4 + 0x43c) = ((t6 > t3) ? 1 : t6); }
        t7 = (u32)sub_309A20(t4 + 0x428, ((t6 <= t3) ? 0xffffffff : t3));
        *G<u32>(t4 + 0x438) = t7;
        t9 = *G<u8>(t7 + 0x4f);
        r0 = t7;
        r1 = t9;
        r5 = t4 + 0x428;
        r2 = 0;
        r14 = 0;
        if (t9 != 0) {
            return sub_307AA8(*G<u32>(r4 + 4), 3);
        }
        t11 = *G<u8>(r0 + 0x4e);
        r1 = t11;
        if (t11 != 0) {
            return sub_307AA8(*G<u32>(r4 + 4), 2);
        }
        t13 = *G<u8>(r0 + 0x4d);
        r0 = t13;
        if (t13 != 0) {
            return sub_307AA8(*G<u32>(r4 + 4), 1);
        }
    }
    return r0;
}

// 0x1710cc: machine-generated draft
// not decompiled yet: sub_2F9728, sub_2F9778, sub_2F97C0, sub_2F97E8, sub_2F9844, sub_303FB4, sub_306494, sub_30804C, sub_30845C, sub_308C28, sub_308CEC, sub_30921C, sub_309284, sub_30A6B4
GFUNC(0x1710cc, u32, sub_1710CC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    float f16{}, f17{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t19{}, t2{}, t20{}, t23{}, t25{}, t26{}, t28{}, t3{}, t30{}, t31{}, t33{}, t4{}, t5{}, t6{}, t7{};
    const Frame fr(104);   // 104 bytes of locals
    t1 = *G<u32>(r0 + 0xf8);
    r4 = r0;
    r5 = r1;
    f17 = 0.0f;
    f16 = 1.0f;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u8>(r4 + 0xfc);
        if (t2 != 0) { t3 = (u32)sub_2F97C0(r0, ((t2 != 0) ? 0xffffffff : t2)); }
        t4 = (u32)sub_306494();
        t5 = (u32)sub_30845C(fr + 0x34, t4, 0, 0, f0);
        t6 = (u32)sub_2F9844(fr + 0x34, 1, 0, 0, f16, f17, 0, 0, f2, f3);
        t7 = (u32)sub_303FB4(0x5b, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t10 = (u32)sub_2F97E8(0x1be6, *G<u32>(r4 + 0xf8), 0, 0, 0.20000000298023224f, 0.0f);
        t11 = (u32)sub_30804C(fr + 0x34, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t12 = xr.r1;
        r1 = t12;
        r0 = t11;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t13 = (u32)sub_306494();
    t14 = (u32)sub_30845C(fr + 0x18, t13, 0, 0, f0);
    t15 = (u32)sub_2F9844(fr + 0x18, 1, 0, 0, f16, f17, 0, 0, f2, f3);
    t16 = (u32)sub_303FB4(r5, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t19 = (u32)sub_30A6B4(fr + 0, *G<u32>(r4 + 0xf0));
    t20 = (u32)sub_30921C(fr + 0, 0x53, 0, 0, f16, f17, 0, 0, 0.0f, 0.0f);
    t23 = (u32)sub_2F9778(fr + 0, 0x3e);
    t25 = *G<u8>(*G<u32>(0x4fbd24) + 0xa8cd);
    r0 = t25;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t25 != 0) {
        t26 = (u32)sub_308C28(fr + 0, 0, 0, r3, f0, f1, 0, 0, f2, f3);
        t28 = (u32)sub_308CEC(fr + 0, 0);
        r1 = 0;
        r0 = t28;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t30 = (u32)sub_2F9728(*G<u32>(r4 + 0xf0), 1);
    t31 = (u32)sub_309284(fr + 0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t33 = (u32)sub_30804C(fr + 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t33;
}

// 0x171230: machine-generated draft
// not decompiled yet: sub_2F9694, sub_321AB0
GFUNC(0x171230, u32, sub_171230, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = (u32)sub_2F9694(r0, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    return sub_321AB0(t1, 0, 0, 0);
}

// 0x171240: machine-generated draft
// not decompiled yet: sub_17E450, sub_189D18, sub_1991C0, sub_1A50B8, sub_1BB0F0, sub_1E1A54, sub_2F82A0, sub_2F82F4, sub_2F8314, sub_2F834C, sub_2F83E0, sub_2F8444, sub_2F959C, sub_2F9658, sub_2FE564, sub_305B98, sub_3060C8, sub_30663C, sub_308494, sub_308980, sub_309A20, sub_30A218, sub_320C24, sub_3FBE64, sub_4050E8, sub_4065A0, sub_406680, sub_409664, sub_409FC4
GFUNC(0x171240, u32, sub_171240, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t101{}, t102{}, t104{}, t105{}, t106{}, t107{}, t108{}, t109{}, t11{}, t110{}, t112{}, t113{}, t114{}, t115{}, t116{}, t117{}, t118{}, t119{}, t12{}, t120{}, t121{}, t122{}, t123{}, t124{}, t125{}, t126{}, t127{}, t128{}, t129{}, t13{}, t130{}, t131{}, t132{}, t134{}, t135{}, t136{}, t137{}, t138{}, t139{}, t14{}, t15{}, t16{}, t17{}, t19{}, t2{}, t20{}, t21{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t31{}, t32{}, t33{}, t35{}, t36{}, t37{}, t39{}, t4{}, t40{}, t41{}, t42{}, t44{}, t45{}, t47{}, t48{}, t5{}, t50{}, t51{}, t53{}, t54{}, t55{}, t56{}, t58{}, t59{}, t6{}, t61{}, t62{}, t64{}, t65{}, t67{}, t68{}, t7{}, t70{}, t71{}, t73{}, t74{}, t75{}, t76{}, t78{}, t79{}, t8{}, t80{}, t81{}, t82{}, t83{}, t85{}, t86{}, t87{}, t89{}, t9{}, t90{}, t91{}, t93{}, t94{}, t97{}, t98{}, t99{};
    bool cnd_171564{}, cnd_171644{};
    const Frame fr(56);   // 56 bytes of locals
    *G<u32>(fr + 8) = r0;
    *G<u32>(fr + 12) = r1;
    *G<u32>(fr + 16) = r2;
    t1 = (u32)sub_320C24(0x20, 0, 0, r3);
    t2 = xr.r1;
    if (t1 != 0) { t3 = (u32)sub_189D18(t1, ((t1 != 0) ? 0x1100003 : t2)); }
    *G<u32>(r0 + 0x280) = ((t1 != 0) ? t3 : t1);
    t4 = (u32)sub_2F9658(r0, ((t1 != 0) ? t3 : t1), 0, 0, 0.0f);
    t5 = (u32)sub_320C24(0x20, 0, 0, 0);
    t6 = xr.r1;
    if (t5 != 0) { t7 = (u32)sub_189D18(t5, ((t5 != 0) ? 0x1300000 : t6)); }
    t8 = (u32)sub_2F9658(r0, ((t5 != 0) ? t7 : t5), 0, 0, 0.0f);
    t9 = (u32)sub_320C24(0x18, 0, 0, 0);
    t10 = xr.r1;
    if (t9 != 0) { t11 = (u32)sub_2F959C(t9, ((t9 != 0) ? 0x110000b : t10)); }
    t12 = (u32)sub_2F9658(r0, ((t9 != 0) ? t11 : t9), 0, 0, 0.0f);
    t13 = (u32)sub_320C24(0x18, 0, 0, 0);
    t14 = xr.r1;
    if (t13 != 0) { t15 = (u32)sub_2F959C(t13, ((t13 != 0) ? 0x110000c : t14)); }
    t16 = (u32)sub_2F9658(r0, ((t13 != 0) ? t15 : t13), 0, 0, 0.0f);
    t17 = (u32)sub_320C24(0x20, 0, 0, 0);
    if (t17 != 0) { t19 = (u32)sub_1BB0F0(t17); }
    *G<u32>(r0 + 0x284) = ((t17 != 0) ? t19 : t17);
    t20 = (u32)sub_2F9658(r0, ((t17 != 0) ? t19 : t17), 0, 0, 0.0f);
    t21 = (u32)sub_320C24(0x1c, 0, 0, 0);
    if (t21 != 0) { t23 = (u32)sub_4065A0(t21); }
    *G<u32>(r0 + 0x288) = ((t21 != 0) ? t23 : t21);
    t24 = (u32)sub_2F9658(r0, ((t21 != 0) ? t23 : t21), 0, 0, 0.0f);
    t25 = (u32)sub_320C24(0x1c, 0, 0, 0);
    t26 = xr.r1;
    if (t25 != 0) { t27 = (u32)sub_406680(t25, ((t25 != 0) ? 0x1100005 : t26)); }
    *G<u32>(r0 + 0x28c) = ((t25 != 0) ? t27 : t25);
    t28 = (u32)sub_2F9658(r0, ((t25 != 0) ? t27 : t25), 0, 0, 0.0f);
    t29 = (u32)sub_320C24(0x1c, 0, 0, 0);
    if (t29 != 0) { t31 = (u32)sub_1991C0(t29); }
    *G<u32>(r0 + 0x290) = ((t29 != 0) ? t31 : t29);
    t32 = (u32)sub_2F9658(r0, ((t29 != 0) ? t31 : t29), 0, 0, 0.0f);
    t33 = (u32)sub_320C24(0x1c, 0, 0, 0);
    if (t33 != 0) { t35 = (u32)sub_409FC4(t33); }
    *G<u32>(r0 + 0x294) = ((t33 != 0) ? t35 : t33);
    t36 = (u32)sub_2F9658(r0, ((t33 != 0) ? t35 : t33), 0, 0, 0.0f);
    t37 = (u32)sub_320C24(0x1c, 0, 0, 0);
    if (t37 != 0) { t39 = (u32)sub_3FBE64(t37); }
    *G<u32>(r0 + 0x2a4) = ((t37 != 0) ? t39 : t37);
    t40 = (u32)sub_2F9658(r0, ((t37 != 0) ? t39 : t37), 0, 0, 0.0f);
    t41 = *G<u8>(r0 + 0x27c);
    r4 = r1;
    r7 = r0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t41;
    r1 = 0;
    if (t41 == 2) goto L_1714ec;
    t42 = (u32)sub_320C24(0x1c, 0, 0, r3);
    if (t42 != 0) { t44 = (u32)sub_17E450(t42); }
    *G<u32>(r7 + 0x29c) = ((t42 != 0) ? t44 : t42);
    t45 = (u32)sub_2F9658(r7, ((t42 != 0) ? t44 : t42), 0, 0, 0.0f);
    t47 = *G<u32>(*G<u32>(r4 + 0x14) + 0x1a84);
    r0 = t47;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t47 != 0) {
        t48 = (u32)sub_320C24(0x1c, 0, 0, r3);
        if (t48 != 0) { t50 = (u32)sub_1A50B8(t48); }
        *G<u32>(r7 + 0x2a0) = ((t48 != 0) ? t50 : t48);
        t51 = (u32)sub_2F9658(r7, ((t48 != 0) ? t50 : t48), 0, 0, 0.0f);
        r0 = t51;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_171420:
    t53 = *G<u32>(*G<u32>(0x4ec440) + 0x464);
    if (t53 != 0) { t54 = *G<u32>(t53); }
    t55 = (((t53 != 0) ? (((t53 != 0) ? t54 : t53) > 0) : (t53 > 0)) ? 0xffffff : r11);
    r9 = 0x4ec440;
    r4 = 0;
    r10 = 1;
    r0 = ((t53 != 0) ? t54 : t53);
    r11 = t55;
    if (((t53 != 0) ? (((t53 != 0) ? t54 : t53) <= 0) : (t53 <= 0))) goto L_171580;
L_171448:
    t56 = *G<u32>(r9);
    t58 = *G<u32>(*G<u32>(t56 + 0x464));
    if (t58 > r4) { *G<u32>(t56 + 0x46c) = r4; }
    if (t58 > r4) { *G<u8>(t56 + 0x474) = r10; }
    t59 = (u32)sub_309A20(t56 + 0x460, ((t58 <= r4) ? 0xffffffff : r4));
    *G<u32>(t56 + 0x470) = t59;
    t61 = *G<u32>(t59);
    r0 = t59;
    r1 = t61;
    r5 = t56 + 0x460;
    r2 = 0;
    r14 = 0;
    r6 = t59;
    if (t61 == 0) goto L_171564;
    if (r1 >= r11) goto L_171540;
    t62 = *G<u32>(r9);
    t64 = *G<u32>(*G<u32>(t62 + 0x42c));
    if (t64 > r1) { *G<u32>(t62 + 0x434) = r1; }
    if (t64 > r1) { *G<u8>(t62 + 0x43c) = r10; }
    t65 = (u32)sub_309A20(t62 + 0x428, ((t64 <= r1) ? 0xffffffff : r1));
    *G<u32>(t62 + 0x438) = t65;
    t67 = *G<u8>(t65 + 0x4c);
    r0 = t65;
    r5 = t62 + 0x428;
    r1 = t67;
    r2 = 0;
    r14 = 0;
    r8 = t65;
    if (t67 == 0) goto L_17151c;
    t68 = *G<u32>(r8 + 4);
    t70 = (u32)sub_2F8444(*G<u32>(r6), r1, t68);
    r2 = 0;
    r0 = t70;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    if (t70 == 0) goto L_17151c;
    goto L_171564;
L_1714ec:
    t71 = (u32)sub_320C24(0x18, 0, 0, r3);
    if (t71 != 0) { t73 = (u32)sub_409664(t71); }
    *G<u32>(r7 + 0x298) = ((t71 != 0) ? t73 : t71);
    t74 = (u32)sub_2F9658(r7, ((t71 != 0) ? t73 : t71), 0, 0, 0.0f);
    r0 = t74;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_171420;
L_17151c:
    t75 = *G<u8>(r8 + 0x4b);
    r1 = t75;
    if (t75 != 0) {
        t76 = *G<u32>(r8);
        t78 = (u32)sub_2F8444(*G<u32>(r6), r1, t76);
        r2 = 0;
        r0 = t78;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        if (t78 == 0) goto L_171564;
    }
L_171540:
    t79 = (u32)sub_320C24(0x18, 0, 0, r3);
    t80 = xr.r1;
    if (t79 != 0) { t81 = *G<u32>(r6); }
    if (t79 != 0) { t82 = (u32)sub_2F959C(t79, ((t79 != 0) ? t81 : t80)); }
    t83 = (u32)sub_2F9658(r7, ((t79 != 0) ? t82 : t79), 0, 0, 0.0f);
    r1 = 0;
    r0 = t83;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_171564:
    t85 = *G<u32>(*G<u32>(r9) + 0x464);
    if (t85 != 0) { t86 = *G<u32>(t85); }
    cnd_171564 = ((t85 != 0) ? t86 : t85) > (r4 + 1);
    r0 = ((t85 != 0) ? t86 : t85);
    r4 = r4 + 1;
    if (cnd_171564) goto L_171448;
L_171580:
    t87 = (u32)sub_1E1A54(r7, 0, r2, r3, f0);
    t89 = *G<u32>(*G<u32>(r9) + 0x6cc);
    if (t89 != 0) { t90 = *G<u32>(t89); }
    r0 = ((t89 != 0) ? t90 : t89);
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r11 = 0x530640;
    r8 = 0;
    r5 = 0;
    if (!((t89 != 0) ? (((t89 != 0) ? t90 : t89) <= 0) : (t89 <= 0))) {
    L_1715ac:
        t91 = *G<u32>(r9);
        t93 = *G<u32>(*G<u32>(t91 + 0x6cc));
        if (t93 > r5) { *G<u32>(t91 + 0x6d4) = r5; }
        if (t93 > r5) { *G<u8>(t91 + 0x6dc) = r10; }
        t94 = (u32)sub_309A20(t91 + 0x6c8, ((t93 <= r5) ? 0xffffffff : r5));
        *G<u32>(t91 + 0x6d8) = t94;
        t97 = (u32)sub_305B98();
        t98 = *G<u32>(t94);
        r0 = t98;
        r1 = t97;
        r4 = t91 + 0x6c8;
        r2 = 0;
        r14 = 0;
        r6 = t94;
        r3 = 0;
        if (t97 == t98) {
            t99 = *G<u32>(r6 + 4);
            r0 = t99;
            if ((t99 & 1) == 0) goto L_171660;
            *G<u32>(fr + 0) = 0;
            *G<u32>(fr + 4) = 0;
            t101 = (u32)sub_4050E8(*G<u32>(r11) + 0xb28, fr + 0, 0, 0, f0, f1, 0, 0, f2, f3);
            t102 = xr.r1;
            r0 = t101;
            r2 = 0;
            r1 = t102;
            r3 = 0;
            r14 = 0;
            if (t101 == 0) goto L_1716c4;
            goto L_171668;
        }
        t104 = *G<u32>(*G<u32>(r9) + 0x6cc);
        if (t104 != 0) { t105 = *G<u32>(t104); }
        cnd_171644 = ((t104 != 0) ? t105 : t104) > (r5 + 1);
        r0 = ((t104 != 0) ? t105 : t104);
        r5 = r5 + 1;
        if (cnd_171644) goto L_1715ac;
    L_171660:
        if (r8 == 0) goto L_1716c4;
    L_171668:
        t106 = (u32)sub_320C24(0x18, 0, 0, r3);
        t107 = xr.r1;
        if (t106 != 0) { t108 = (u32)sub_2F83E0(((t106 == 0) ? 0 : t106), ((t106 != 0) ? 0x1000001 : t107), 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
        t109 = (u32)sub_2F9658(r7, ((t106 != 0) ? t108 : ((t106 == 0) ? 0 : t106)), 0, 0, 0.0f);
        t110 = (u32)sub_2F834C(r7, 0x1000001, 0, 0, 0.0f, 0.0f);
        t112 = (u32)sub_2FE564(*G<u32>(0x540a10), 0x1f);
        r0 = t112;
        r1 = 0x1f;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = 0x1000001;
        if (t112 == 0) goto L_171810;
        return sub_2F8314(r0);
    }
L_1716c4:
    t113 = *G<u32>(r11);
    t114 = (u32)sub_3060C8();
    t115 = (u32)sub_30663C(t113 + 0xba8, t114, 0, 0, f0, f1, 0, 0, f2, f3);
    t116 = *G<u32>(fr + 0x10);
    r0 = t116;
    r4 = t113 + 0xba8;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t116 != 0) {
        t117 = (u32)sub_320C24(0x1c, 0, 0, r3);
        t118 = xr.r1;
        if (t117 != 0) { t119 = (u32)sub_406680(((t117 == 0) ? 0 : t117), ((t117 != 0) ? 0x1100004 : t118)); }
        t120 = (u32)sub_2F9658(r7, ((t117 != 0) ? t119 : ((t117 == 0) ? 0 : t117)), 0, 0, 0.0f);
        t121 = (u32)sub_2F834C(r7, 0x1100004, 0, 0, 0.0f, 0.0f);
        r0 = t121;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = 0x1100004;
    }
    t122 = (u32)sub_320C24(0x18, 0, 0, r3);
    t123 = xr.r1;
    if (t122 != 0) { t124 = (u32)sub_2F83E0(t122, ((t122 != 0) ? 0x1000000 : t123), 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    t125 = (u32)sub_2F9658(r7, ((t122 != 0) ? t124 : t122), 0, 0, 0.0f);
    t126 = (u32)sub_2F834C(r7, 0x1000000, 0, 0, 0.0f, 0.0f);
    t127 = (u32)sub_30A218(0x16);
    r1 = 0;
    r0 = t127;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t127 == 2) {
        t128 = (u32)sub_308494(0x13);
        t129 = xr.r1;
        r0 = t128;
        r1 = t129;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = ((t128 < 5) ? 1 : r4);
        if (t128 < 5) goto L_171784;
    }
    r4 = 0;
L_171784:
    t130 = (u32)sub_30A218(0x17);
    r0 = t130;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t130 == 2) {
        t131 = (u32)sub_308494(0x13);
        t132 = xr.r1;
        r0 = t131;
        r1 = t132;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = ((t131 < 7) ? 1 : r5);
        if (t131 < 7) goto L_1717b0;
    }
    r5 = 0;
L_1717b0:
    t134 = (u32)sub_2F82F4();
    t135 = xr.r1;
    t136 = (((t134 == 0x13) && (r4 == 0)) ? (r5 != 0) : ((t134 != 0x13) || (r4 != 0)));
    r0 = t134;
    r1 = t135;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t136 == 0) {
        t137 = *G<u8>(0x538ef4);
        r0 = t137;
        if (t137 == 0) {
            t138 = (u32)sub_2F834C(r7, 0x22, 0, 0, f0, f1);
            r1 = 0;
            r0 = t138;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    t139 = (u32)sub_308980();
    r0 = t139;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t139 == 0) {
        return sub_2F82A0(1);
    }
L_171810:
    return r0;
}

// 0x171840: machine-generated draft
// not decompiled yet: sub_2F834C
GFUNC(0x171840, u32, sub_171840, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{};
    u32 t1{}, t2{}, t5{};
    float t6{}, t7{};
    t1 = *G<u32>(r1 + 4);
    r4 = r1;
    r5 = r0;
    r1 = t1;
    if (t1 != 0) {
        return sub_2F834C(r0, r1, 0, 0, f0, f1);
    }
    t2 = *G<u32>(r5 + 0x29c);
    t5 = vcallx(t2, 3, *G<u32>(*G<u32>(t2) + 0xc), r2, r3, f0, f1);
    t7 = xr.s1;
    t6 = xr.s0;
    *G<u32>(t5 + 0x10) = r4;
    return sub_2F834C(r5, 0x1100008, 0, 0, t6, t7);
}

// 0x171888: machine-generated draft
// not decompiled yet: sub_2F834C
GFUNC(0x171888, u32, sub_171888, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t4{};
    float t8{}, t9{};
    t1 = *G<u32>(r0 + 0x298);
    t4 = vcallx(t1, 3, *G<u32>(*G<u32>(t1) + 0xc), r2, r3, f0);
    t9 = xr.s1;
    t8 = xr.s0;
    *G<u8>(t4 + 0xd) = 1;
    *G<u32>(t4 + 0x10) = *G<u32>(r1);
    *G<u32>(t4 + 0x14) = *G<u32>(r1 + 4);
    *G<u32>(t4 + 0x18) = *G<u32>(r1 + 8);
    return sub_2F834C(r0, 0x1100007, 0, 0, t8, t9);
}

// 0x1718d8: machine-generated draft
// not decompiled yet: sub_2F834C
GFUNC(0x1718d8, u32, sub_1718D8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t4{};
    float t14{}, t15{};
    t1 = *G<u32>(r0 + 0x298);
    t4 = vcallx(t1, 3, *G<u32>(*G<u32>(t1) + 0xc), r2, r3, f0);
    t15 = xr.s1;
    t14 = xr.s0;
    *G<u8>(t4 + 0xd) = 0;
    *G<u32>(t4 + 0x10) = *G<u32>(r1);
    *G<u32>(t4 + 0x14) = *G<u32>(r1 + 4);
    *G<u32>(t4 + 0x18) = *G<u32>(r1 + 8);
    *G<u32>(t4 + 0x1c) = *G<u32>(r2);
    *G<u32>(t4 + 0x20) = *G<u32>(r2 + 4);
    *G<u32>(t4 + 0x24) = *G<u32>(r2 + 8);
    *G<u32>(t4 + 0x28) = *G<u32>(r3);
    *G<u32>(t4 + 0x2c) = *G<u32>(r3 + 4);
    *G<u32>(t4 + 0x30) = *G<u32>(r3 + 8);
    return sub_2F834C(r0, 0x1100007, 0, 0, t14, t15);
}

// 0x171960: machine-generated draft
// not decompiled yet: sub_2F834C
GFUNC(0x171960, u32, sub_171960, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{};
    t1 = *G<u16>(r1 + 0x50);
    r2 = t1;
    if (!((t1 == 0x52) || (t1 == 0x53))) {
        return sub_2F834C(r0, *G<u16>(r1 + 0x5e), 0, 0, f0, f1);
    }
    return r0;
}

// 0x17197c: machine-generated draft
// not decompiled yet: sub_2F834C, sub_4076D0
GFUNC(0x17197c, u32, sub_17197C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{}, t5{}, t6{};
    bool cnd_17197c{};
    t1 = (u32)sub_2F834C(r0, r1, 0, 0, f0, f1);
    cnd_17197c = (t1 != 0) || (r1 != 0);
    r4 = r2;
    r6 = r0;
    r5 = r1;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    r1 = 0;
    r2 = 0;
    if (!(cnd_17197c)) {
        if (r4 != 0) {
            t2 = *G<u32>(r6 + 0x2a4);
            t5 = vcall(t2, 3, *G<u32>(*G<u32>(t2) + 0xc), r2, r3);
            t6 = (u32)sub_4076D0(t5, r4);
            return sub_2F834C(r6, 0x1100009, 0, 0, 0.0f, 0.0f);
        }
    }
    return r0;
}

// 0x1719d4: machine-generated draft
// not decompiled yet: sub_2F834C
GFUNC(0x1719d4, u32, sub_1719D4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t4{}, t8{};
    float t10{}, t9{};
    t1 = *G<u32>(r0 + 0x280);
    t4 = vcallx(t1, 3, *G<u32>(*G<u32>(t1) + 0xc), r2, r3, f0);
    *G<u32>(t4 + 0xf0) = r1;
    t8 = vcall(*G<u32>(r0 + 0x280), 3);
    t10 = xr.s1;
    t9 = xr.s0;
    *G<u16>(t8 + 0xf4) = r2;
    return sub_2F834C(r0, 0x1100003, 0, 0, t9, t10);
}

// 0x171a20: machine-generated draft
// not decompiled yet: sub_2F834C
GFUNC(0x171a20, u32, sub_171A20, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    return sub_2F834C(r0, *G<u16>(r1 + 0x5e), 0, 0, f0, f1);
}
