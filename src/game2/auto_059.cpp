// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x2df1f0: machine-generated draft
// not decompiled yet: sub_2E5840, sub_2F2464
GFUNC(0x2df1f0, u32, sub_2DF1F0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{}, t3{}, t4{};
    const Frame fr(8);   // 8 bytes of locals
    t1 = (u32)sub_2E5840(r1);
    r0 = 0;
    r1 = 0;
    r14 = 0;
    r2 = t1;
    if (t1 < 0xd) {
        *G<u8>(fr + 0) = r0;
        t3 = (u32)sub_2F2464(*G<u32>(0x530640), 0x5f, r2, fr + 0);
        t4 = *G<u8>(fr + 0);
        r0 = ((t4 != 0) ? 1 : t4);
        r3 = 0;
        r1 = 0;
        r2 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x2df238: machine-generated draft
GFUNC(0x2df238, u32, sub_2DF238, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r12{};
    u32 t2{};
    u64 t1{};
    bool cnd_2df250{}, cnd_2df27c{};
    r5 = (((s32)r1 > (s32)0) ? 0x66666667 : r5);
    r6 = 1;
    r3 = (((s32)r1 > (s32)0) ? 0 : r3);
    if ((s32)r1 > (s32)0) {
    L_2df250:
        t1 = (u64)(s64)(s32)r5 * (s64)(s32)r0;
        t2 = (0 - ((u32)((s32)(u32)(t1 >> 32) >> 2) - (u32)((s32)(u32)(t1 >> 32) >> 0x1f))) + ((0 - ((u32)((s32)(u32)(t1 >> 32) >> 2) - (u32)((s32)(u32)(t1 >> 32) >> 0x1f))) << 2);
        *G<u32>(r2) = r0 + (t2 << 1);
        cnd_2df250 = (r0 + (t2 << 1)) == 0;
        r4 = r0 + (t2 << 1);
        r12 = (u32)((s32)(u32)(t1 >> 32) >> 2) - (u32)((s32)(u32)(t1 >> 32) >> 0x1f);
        r0 = (u32)((s32)(u32)(t1 >> 32) >> 2) - (u32)((s32)(u32)(t1 >> 32) >> 0x1f);
        if (!(cnd_2df250)) {
            r6 = (((s32)r3 >= (s32)1) ? (r3 + 1) : r6);
        }
        cnd_2df27c = r1 != 1;
        r1 = r1 - 1;
        r2 = r2 + 4;
        r3 = r3 + 1;
        if (cnd_2df27c) goto L_2df250;
    }
    return r6;
}

// 0x2df29c: machine-generated draft
// not decompiled yet: sub_16DC0C, sub_16E014, sub_19AC28, sub_2DF8D0, sub_2DF90C, sub_2DF97C, sub_2DFB78, sub_2E8AA4, sub_2EC658, sub_2FA368, sub_2FE658, sub_2FF170, sub_305B98, sub_30890C, sub_309A20, sub_31BBE4, sub_31C0B4, sub_3204C0, sub_320DD4, sub_3F7CFC, sub_3F7DD8
GFUNC(0x2df29c, u32, sub_2DF29C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f1{}, f2{}, f3{}, f16{};
    u32 t10{}, t12{}, t13{}, t14{}, t15{}, t17{}, t18{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t27{}, t29{}, t3{}, t30{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t39{}, t41{}, t43{}, t45{}, t46{}, t48{}, t5{}, t50{}, t51{}, t54{}, t55{}, t57{}, t58{}, t59{}, t60{}, t61{}, t62{}, t64{}, t65{}, t66{}, t68{}, t69{}, t7{}, t70{}, t71{}, t72{}, t76{}, t79{}, t8{}, t80{}, t81{}, t82{}, t83{}, t84{}, t86{}, t87{}, t89{}, t91{}, t92{}, t94{}, t95{}, t96{}, t99{};
    float t40{}, t42{}, t44{}, t52{}, t53{};
    bool cnd_2df4c8{}, cnd_2df710{}, cnd_2df7cc{};
    u32 fl_2df600a{}, fl_2df600b{}, fl_2df658a{}, fl_2df658b{}, fl_2df700a{}, fl_2df700b{};
    const Frame fr(120);   // 120 bytes of locals
    *G<u32>(fr + 68) = r0;
    *G<u32>(fr + 72) = 2;
    *G<u32>(fr + 76) = r1;
    *G<u32>(fr + 80) = r2;
    t2 = (u32)sub_31C0B4(fr + 0, *G<u32>(0x54137c));
    if ((t2 >> 0x1f) != 0) { t3 = (u32)sub_3204C0(t2, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    t5 = *G<u32>(fr + 0);
    t7 = (u32)sub_31C0B4(fr + 0, *G<u32>(0x48fb40));
    if ((t7 >> 0x1f) != 0) { t8 = (u32)sub_3204C0(t7, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    t10 = *G<u32>(fr + 0);
    t12 = (u32)sub_31BBE4(*G<u32>(0x540af8), fr + 0, fr + 8);
    t13 = *G<u32>(fr + 0);
    if (t13 >= 0x40000) { t14 = *G<u32>(fr + 8); }
    t15 = *G<u32>(0x4ec440);
    t17 = *G<u32>(*G<u32>(t15 + 0x918));
    if (t17 > r0) { *G<u32>(t15 + 0x920) = r0; }
    if (t17 > r0) { *G<u8>(t15 + 0x928) = 1; }
    t18 = (u32)sub_309A20(t15 + 0x914, ((t17 <= r0) ? 0xffffffff : r0));
    *G<u32>(t15 + 0x924) = t18;
    *G<u8>(fr + 0x34) = 0;
    *G<u8>(fr + 0x35) = 2;
    *G<u8>(fr + 0x36) = 0;
    *G<u32>(fr + 0x30) = 0;
    *G<u8>(fr + 0x37) = 0;
    *G<u32>(fr + 0x38) = 0;
    *G<u32>(fr + 0x28) = 3;
    *G<u32>(fr + 0x2c) = 0x470d2848;
    t20 = *G<u32>(t18 + 0x10);
    *G<u8>(fr + 0x36) = r2;
    t21 = (((t13 < 0x40000) || (((t13 >= 0x40000) ? t14 : t13) < 0x40000)) ? 1 : 0) | 0x700;
    *G<u32>(fr + 0x30) = t20;
    t22 = *G<u32>(fr + 0x48);
    *G<u32>(fr + 0x38) = t21;
    *G<u8>(fr + 0x35) = t22;
    t23 = ((((t5 == t10) ? 0 : ((t5 != t10) ? 1 : r8)) != 0) ? (t21 | 2) : t22);
    if (((t5 == t10) ? 0 : ((t5 != t10) ? 1 : r8)) != 0) { *G<u32>(fr + 0x38) = t23; }
    if ((r1 & 0x100) != 0) { *G<u8>(fr + 0x37) = 1; }
    t24 = (u32)sub_3F7DD8(r0);
    r3 = 0;
    r4 = r1;
    r7 = r2;
    r9 = (((t13 < 0x40000) || (((t13 >= 0x40000) ? t14 : t13) < 0x40000)) ? 1 : 0);
    r11 = r0;
    r14 = 0;
    r5 = t18;
    r8 = ((t5 == t10) ? 0 : ((t5 != t10) ? 1 : r8));
    r10 = t24;
    r6 = t15 + 0x914;
    r2 = 0;
    r1 = 0;
    r0 = t24;
    if ((s32)t24 >= (s32)0) {
        t25 = *G<u32>(fr + 0x38);
        *G<u32>(fr + 0x38) = t25 | 0x20000;
        r0 = t25 | 0x20000;
    }
    t27 = (u32)sub_2EC658(*G<u32>(0x540898), fr + 0x28, 0, 0, f0, f1, 0, 0, f2, f3);
    r0 = t27;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = t27;
    if (t27 == 0) goto L_2df548;
    t29 = (u32)sub_2DFB78(*G<u32>(r6 + 0x10), 0xe, 0, r3);
    t30 = *G<u32>(r5 + 0x14);
    r0 = t29;
    r1 = t30;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t30 != 0) {
        *G<u32>(fr + 0x30) = r1;
        *G<u8>(fr + 0x36) = 0;
        *G<u32>(fr + 0x28) = 0;
        *G<u8>(fr + 0x35) = 9;
        *G<u32>(fr + 0x38) = r9 | 2;
        t32 = (u32)sub_2EC658(*G<u32>(0x540898), fr + 0x28, 0, 0, f0, f1, 0, 0, f2, f3);
        r3 = 0;
        r9 = 0x540898;
        r0 = t32;
        r2 = 0;
        r1 = t32;
        r14 = 0;
        if (t32 == 0) goto L_2df538;
        t33 = (u32)sub_2FA368(r6, r1, 1, r3, f0, f1, 0, 0, f2, f3);
        r2 = 0;
        r0 = t33;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    if ((s32)r10 >= (s32)0) {
        t34 = (u32)sub_3F7CFC(r11);
        t35 = (u32)sub_2DF97C(r6, r10 & 0xff, 1, t34, f0, f1, 0, 0, f2, f3);
        r0 = t35;
        r14 = 0;
        r3 = 0;
        r1 = 0;
        r2 = 0;
    }
    t36 = *G<u8>(r5 + 0x68);
    if (t36 != 0) { t37 = (u32)sub_16E014(((t36 != 0) ? r6 : r0), t36); }
    r1 = t36;
    r0 = ((t36 != 0) ? t37 : ((t36 != 0) ? r6 : r0));
    if ((r4 & 0x10) != 0) {
        t39 = (u32)sub_305B98();
        r0 = t39 + 0x579abc6f;
        r1 = 0x579abc6f;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if ((t39 + 0x579abc6f) == 0) goto L_2df558;
        cnd_2df4c8 = r0 == 0x613c968a;
        r1 = 0x613c968a;
        r0 = r0 - 0x613c968a;
        if (cnd_2df4c8) goto L_2df558;
        t40 = *G<float>(r5 + 0x28);
        t41 = (u32)sub_2FE658(r6, 0, 0, 0, t40);
        f0 = t40;
        r0 = t41;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_2df4e0:
    if ((r4 & 0x20) != 0) {
        t42 = *G<float>(r5 + 0x30);
        t43 = (u32)sub_2FE658(r6, 0, 0, 0, t42);
        f0 = t42;
        r0 = t43;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    if ((r4 & 0x40) != 0) {
        t44 = *G<float>(r5 + 0x34);
        t45 = (u32)sub_2FE658(r6, 0, 0, 0, t44);
        f0 = t44;
        r0 = t45;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t46 = *G<u8>(r5 + 0x69);
    t48 = *G<u32>(*G<u32>(0x540948) + 8);
    r0 = t48;
    r1 = t46;
    r4 = (((t48 == 9) && (r11 == 0x7f)) ? (r4 | 0x80) : r4);
    if (t46 == 0) goto L_2df588;
    if ((r4 & 0x80) == 0) goto L_2df570;
    goto L_2df588;
L_2df538:
    t50 = (u32)sub_2FF170(*G<u32>(r9), r6, r2, r3, f0, f1, 0, 0, f2, f3);
    t51 = xr.r1;
    t52 = xr.s1;
    r0 = 0;
    r1 = t51;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f1 = t52;
L_2df548:
    return r0;
L_2df558:
    t53 = *G<float>(r5 + 0x2c);
    t54 = (u32)sub_2FE658(r6, 0, 0, 0, t53);
    f0 = t53;
    r0 = t54;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_2df4e0;
L_2df570:
    t55 = (u32)sub_19AC28(r6, r1, r8, ((r7 != 2) ? 1 : ((r7 == 2) ? 3 : r3)), f0, f1, 0, 0, f2, f3);
    r3 = 0;
    r2 = 0;
    r0 = t55;
    r1 = 0;
    r14 = 0;
L_2df588:
    r1 = 8;
    if ((r4 & 1) != 0) {
        *G<u8>(fr + 0x1c) = 0;
        *G<u8>(fr + 0x1d) = 2;
        *G<u8>(fr + 0x1f) = 0;
        *G<u32>(fr + 0x10) = 0;
        *G<u8>(fr + 0x1e) = r7;
        *G<u32>(fr + 0x20) = r1;
        *G<u32>(fr + 0x14) = 0x50b5a9df;
        *G<u32>(fr + 0x18) = 0x5493800;
        if (r8 != 0) { *G<u32>(fr + 0x20) = ((r8 != 0) ? 0xa : 0x50b5a9df); }
        t57 = (u32)sub_2EC658(*G<u32>(0x540898), fr + 0x10, 0, 0, f0, f1, 0, 0, f2, f3);
        r10 = 0;
        r0 = t57;
        r2 = 0;
        r3 = 0;
        r1 = 0;
        r14 = 0;
        f0 = 2.0f;
        f1 = 4.0f;
        f2 = 3.0f;
        f3 = 5.0f;
        f16 = 10.0f;
        r9 = t57;
        if ((r4 & 4) != 0) {
            t58 = *G<u8>(r5 + 0x6e);
            fl_2df600a = t58;
            fl_2df600b = 8;
            r0 = t58;
            if (t58 != 8) {
                if ((s32)fl_2df600a <= (s32)fl_2df600b) {
                    if ((r0 == 1) || (r0 == 2)) goto L_2df6a4;
                    if (r0 == 4) goto L_2df6a0;
                    f0 = ((r0 == 6) ? 6.0f : f0);
                    goto L_2df6a4;
                }
                if (r0 != 0xa) {
                    f0 = (((r0 == 0x10) || (r0 == 0x14)) ? f16 : f0);
                    goto L_2df6a4;
                }
            }
            f0 = 8.0f;
            goto L_2df6a4;
        }
        if ((r4 & 8) == 0) goto L_2df6a4;
        t59 = *G<u8>(r5 + 0x6e);
        fl_2df658a = t59;
        fl_2df658b = 8;
        r0 = t59;
        if (t59 != 8) {
            if ((s32)fl_2df658a <= (s32)fl_2df658b) {
                t60 = (((r0 != 1) && (r0 != 2)) ? (r0 == 4) : ((r0 == 1) || (r0 == 2)));
                f0 = (((r0 == 1) || (r0 == 2)) ? 1.0f : f0);
                if (t60 != 0) goto L_2df6a4;
                f0 = ((r0 == 6) ? f2 : f0);
                goto L_2df6a4;
            }
            if (r0 != 0xa) {
                f0 = (((r0 == 0x10) || (r0 == 0x14)) ? f3 : f0);
                goto L_2df6a4;
            }
        }
    L_2df6a0:
        f0 = f1;
    L_2df6a4:
        t61 = (u32)sub_2FE658(r9, 0, 0, 0, f0);
        t62 = (u32)sub_16DC0C(r6, r9, 0, 0, f0, 0.0f, 0, 0, 0.0f, f3);
        r0 = t62;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if ((r4 & 2) != 0) {
            *G<u16>(fr + 0) = r10;
            t64 = (u32)sub_2E8AA4(*G<u32>(r6 + 0x10), 0x2df8c0, fr + 0, r3, f0, f1, 0, 0, f2, f3);
            t65 = xr.r1;
            t66 = *G<u16>(fr + 0);
            *G<u16>(r6 + 0x7a) = t66;
            r0 = t66;
            r2 = 0;
            r1 = t65;
            r3 = 0;
            r14 = 0;
        }
        if (r7 == 2) {
            *G<float>(r6 + 0xa8) = f16;
            if ((r4 & 0x10) != 0) {
                t68 = (u32)sub_30890C(*G<u32>(r9 + 0x10), 0xfc);
                r0 = t68;
                r1 = 0xfc;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
        }
    }
    t69 = *G<u8>(r5 + 0x6e);
    fl_2df700a = t69;
    fl_2df700b = 8;
    r0 = t69;
    if (t69 != 8) {
        if ((s32)fl_2df700a <= (s32)fl_2df700b) {
            if ((r0 == 1) || (r0 == 2)) { t70 = *G<u8>(r6 + 0x5c); }
            t71 = (((r0 == 1) || (r0 == 2)) ? ((((r0 == 1) || (r0 == 2)) ? t70 : r0) & 0xffffffc3) : (((r0 == 1) || (r0 == 2)) ? t70 : r0));
            cnd_2df710 = (r0 == 1) || (r0 == 2);
            r0 = t71;
            if (cnd_2df710) goto L_2df778;
            if (r0 == 4) goto L_2df74c;
            if (r0 == 6) goto L_2df75c;
            goto L_2df77c;
        }
        t72 = (((r0 != 0xa) && (r0 != 0x10)) ? (r0 == 0x14) : ((r0 == 0xa) || (r0 == 0x10)));
        if (t72 != 0) goto L_2df76c;
        goto L_2df77c;
    L_2df74c:
        r0 = (*G<u8>(r6 + 0x5c) & 0xffffffc3) | 4;
        goto L_2df778;
    L_2df75c:
        r0 = (*G<u8>(r6 + 0x5c) & 0xffffffc3) | 8;
        goto L_2df778;
    }
L_2df76c:
    r0 = (*G<u8>(r6 + 0x5c) & 0xffffffc3) | 0xc;
L_2df778:
    *G<u8>(r6 + 0x5c) = r0;
L_2df77c:
    t76 = *G<u16>(r5 + 0x66);
    r0 = t76;
    if (t76 > 0xc8) {
        *G<float>(r6 + 0x34) = (float)r0;
        f0 = (float)r0;
    }
    *G<float>(r6 + 0x68) = (float)*G<u16>(r5 + 0x3c) + 30.0f;
    *G<float>(r6 + 0x6c) = (float)*G<u16>(r5 + 0x3e) + 30.0f;
    t79 = (u32)sub_2DF90C(r6, 0, 0, r3);
    r0 = t79;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = 0;
L_2df7cc:
    t80 = (u32)(s32)*G<s16>((r5 + (r4 << 3)) + 0x46);
    t81 = (u32)(s32)*G<s16>((r5 + (r4 << 3)) + 0x44);
    *G<u32>(fr + 0) = t81;
    *G<u32>(fr + 4) = t80;
    t82 = (u32)(s32)*G<s16>((r5 + (r4 << 3)) + 0x42);
    t83 = (u32)(s32)*G<s16>((r5 + (r4 << 3)) + 0x40);
    t84 = (u32)sub_2DF8D0(r6, r4 & 0xff, t83, t82, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    cnd_2df7cc = (s32)(r4 + 1) < (s32)4;
    r0 = t84;
    r2 = t83;
    r1 = r4 & 0xff;
    r3 = t82;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_2df7cc) goto L_2df7cc;
    if (r8 != 0) {
        t86 = (u32)sub_31C0B4(fr + 0, *G<u32>(0x54137c));
        if ((t86 >> 0x1f) != 0) { t87 = (u32)sub_3204C0(t86, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
        t89 = *G<u32>(fr + 0);
        t91 = (u32)sub_31C0B4(fr + 0, *G<u32>(0x48fb40));
        if ((t91 >> 0x1f) != 0) { t92 = (u32)sub_3204C0(t91, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
        t94 = *G<u32>(fr + 0);
        if (t89 != t94) { t95 = *G<u32>(0x5408e8); }
        if (t89 != t94) { t96 = (u32)sub_320DD4(((t89 != t94) ? t95 : t94)); }
        t99 = vcallx(r6, 3, 1, *G<u32>(*G<u32>(r6) + 0xc), 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        r0 = t99;
        r4 = 0x5408e8;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = t89;
    }
    r0 = r6;
    goto L_2df548;
}

// 0x2df2ac: machine-generated draft
// not decompiled yet: sub_16DC0C, sub_16E014, sub_19AC28, sub_2DF8D0, sub_2DF90C, sub_2DF97C, sub_2DFB78, sub_2E8AA4, sub_2EC658, sub_2FA368, sub_2FE658, sub_2FF170, sub_305B98, sub_30890C, sub_309A20, sub_31BBE4, sub_31C0B4, sub_3204C0, sub_320DD4, sub_3F7CFC, sub_3F7DD8
GFUNC(0x2df2ac, u32, sub_2DF2AC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f1{}, f2{}, f3{}, f16{};
    u32 t10{}, t12{}, t13{}, t14{}, t15{}, t17{}, t18{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t27{}, t29{}, t3{}, t30{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t39{}, t41{}, t43{}, t45{}, t46{}, t48{}, t5{}, t50{}, t51{}, t54{}, t55{}, t57{}, t58{}, t59{}, t60{}, t61{}, t62{}, t64{}, t65{}, t66{}, t68{}, t69{}, t7{}, t70{}, t71{}, t72{}, t76{}, t79{}, t8{}, t80{}, t81{}, t82{}, t83{}, t84{}, t86{}, t87{}, t89{}, t91{}, t92{}, t94{}, t95{}, t96{}, t99{};
    float t40{}, t42{}, t44{}, t52{}, t53{};
    bool cnd_2df4c8{}, cnd_2df710{}, cnd_2df7cc{};
    u32 fl_2df600a{}, fl_2df600b{}, fl_2df658a{}, fl_2df658b{}, fl_2df700a{}, fl_2df700b{};
    const Frame fr(120);   // 120 bytes of locals
    *G<u32>(fr + 68) = r0;
    *G<u32>(fr + 72) = r1;
    *G<u32>(fr + 76) = r2;
    *G<u32>(fr + 80) = r3;
    t2 = (u32)sub_31C0B4(fr + 0, *G<u32>(0x54137c));
    if ((t2 >> 0x1f) != 0) { t3 = (u32)sub_3204C0(t2, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    t5 = *G<u32>(fr + 0);
    t7 = (u32)sub_31C0B4(fr + 0, *G<u32>(0x48fb40));
    if ((t7 >> 0x1f) != 0) { t8 = (u32)sub_3204C0(t7, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    t10 = *G<u32>(fr + 0);
    t12 = (u32)sub_31BBE4(*G<u32>(0x540af8), fr + 0, fr + 8);
    t13 = *G<u32>(fr + 0);
    if (t13 >= 0x40000) { t14 = *G<u32>(fr + 8); }
    t15 = *G<u32>(0x4ec440);
    t17 = *G<u32>(*G<u32>(t15 + 0x918));
    if (t17 > r0) { *G<u32>(t15 + 0x920) = r0; }
    if (t17 > r0) { *G<u8>(t15 + 0x928) = 1; }
    t18 = (u32)sub_309A20(t15 + 0x914, ((t17 <= r0) ? 0xffffffff : r0));
    *G<u32>(t15 + 0x924) = t18;
    *G<u8>(fr + 0x34) = 0;
    *G<u8>(fr + 0x35) = 2;
    *G<u8>(fr + 0x36) = 0;
    *G<u32>(fr + 0x30) = 0;
    *G<u8>(fr + 0x37) = 0;
    *G<u32>(fr + 0x38) = 0;
    *G<u32>(fr + 0x28) = 3;
    *G<u32>(fr + 0x2c) = 0x470d2848;
    t20 = *G<u32>(t18 + 0x10);
    *G<u8>(fr + 0x36) = r3;
    t21 = (((t13 < 0x40000) || (((t13 >= 0x40000) ? t14 : t13) < 0x40000)) ? 1 : 0) | 0x700;
    *G<u32>(fr + 0x30) = t20;
    t22 = *G<u32>(fr + 0x48);
    *G<u32>(fr + 0x38) = t21;
    *G<u8>(fr + 0x35) = t22;
    t23 = ((((t5 == t10) ? 0 : ((t5 != t10) ? 1 : r8)) != 0) ? (t21 | 2) : t22);
    if (((t5 == t10) ? 0 : ((t5 != t10) ? 1 : r8)) != 0) { *G<u32>(fr + 0x38) = t23; }
    if ((r2 & 0x100) != 0) { *G<u8>(fr + 0x37) = 1; }
    t24 = (u32)sub_3F7DD8(r0);
    r4 = r2;
    r7 = r3;
    r9 = (((t13 < 0x40000) || (((t13 >= 0x40000) ? t14 : t13) < 0x40000)) ? 1 : 0);
    r11 = r0;
    r1 = 0;
    r14 = 0;
    r5 = t18;
    r8 = ((t5 == t10) ? 0 : ((t5 != t10) ? 1 : r8));
    r10 = t24;
    r6 = t15 + 0x914;
    r0 = t24;
    r2 = 0;
    r3 = 0;
    if ((s32)t24 >= (s32)0) {
        t25 = *G<u32>(fr + 0x38);
        *G<u32>(fr + 0x38) = t25 | 0x20000;
        r0 = t25 | 0x20000;
    }
    t27 = (u32)sub_2EC658(*G<u32>(0x540898), fr + 0x28, 0, 0, f0, f1, 0, 0, f2, f3);
    r0 = t27;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = t27;
    if (t27 == 0) goto L_2df548;
    t29 = (u32)sub_2DFB78(*G<u32>(r6 + 0x10), 0xe, 0, r3);
    t30 = *G<u32>(r5 + 0x14);
    r0 = t29;
    r1 = t30;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t30 != 0) {
        *G<u32>(fr + 0x30) = r1;
        *G<u8>(fr + 0x36) = 0;
        *G<u32>(fr + 0x28) = 0;
        *G<u8>(fr + 0x35) = 9;
        *G<u32>(fr + 0x38) = r9 | 2;
        t32 = (u32)sub_2EC658(*G<u32>(0x540898), fr + 0x28, 0, 0, f0, f1, 0, 0, f2, f3);
        r3 = 0;
        r9 = 0x540898;
        r0 = t32;
        r2 = 0;
        r1 = t32;
        r14 = 0;
        if (t32 == 0) goto L_2df538;
        t33 = (u32)sub_2FA368(r6, r1, 1, r3, f0, f1, 0, 0, f2, f3);
        r2 = 0;
        r0 = t33;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    if ((s32)r10 >= (s32)0) {
        t34 = (u32)sub_3F7CFC(r11);
        t35 = (u32)sub_2DF97C(r6, r10 & 0xff, 1, t34, f0, f1, 0, 0, f2, f3);
        r0 = t35;
        r14 = 0;
        r3 = 0;
        r1 = 0;
        r2 = 0;
    }
    t36 = *G<u8>(r5 + 0x68);
    if (t36 != 0) { t37 = (u32)sub_16E014(((t36 != 0) ? r6 : r0), t36); }
    r1 = t36;
    r0 = ((t36 != 0) ? t37 : ((t36 != 0) ? r6 : r0));
    if ((r4 & 0x10) != 0) {
        t39 = (u32)sub_305B98();
        r0 = t39 + 0x579abc6f;
        r1 = 0x579abc6f;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if ((t39 + 0x579abc6f) == 0) goto L_2df558;
        cnd_2df4c8 = r0 == 0x613c968a;
        r1 = 0x613c968a;
        r0 = r0 - 0x613c968a;
        if (cnd_2df4c8) goto L_2df558;
        t40 = *G<float>(r5 + 0x28);
        t41 = (u32)sub_2FE658(r6, 0, 0, 0, t40);
        f0 = t40;
        r0 = t41;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_2df4e0:
    if ((r4 & 0x20) != 0) {
        t42 = *G<float>(r5 + 0x30);
        t43 = (u32)sub_2FE658(r6, 0, 0, 0, t42);
        f0 = t42;
        r0 = t43;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    if ((r4 & 0x40) != 0) {
        t44 = *G<float>(r5 + 0x34);
        t45 = (u32)sub_2FE658(r6, 0, 0, 0, t44);
        f0 = t44;
        r0 = t45;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t46 = *G<u8>(r5 + 0x69);
    t48 = *G<u32>(*G<u32>(0x540948) + 8);
    r0 = t48;
    r1 = t46;
    r4 = (((t48 == 9) && (r11 == 0x7f)) ? (r4 | 0x80) : r4);
    if (t46 == 0) goto L_2df588;
    if ((r4 & 0x80) == 0) goto L_2df570;
    goto L_2df588;
L_2df538:
    t50 = (u32)sub_2FF170(*G<u32>(r9), r6, r2, r3, f0, f1, 0, 0, f2, f3);
    t51 = xr.r1;
    t52 = xr.s1;
    r0 = 0;
    r1 = t51;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f1 = t52;
L_2df548:
    return r0;
L_2df558:
    t53 = *G<float>(r5 + 0x2c);
    t54 = (u32)sub_2FE658(r6, 0, 0, 0, t53);
    f0 = t53;
    r0 = t54;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_2df4e0;
L_2df570:
    t55 = (u32)sub_19AC28(r6, r1, r8, ((r7 != 2) ? 1 : ((r7 == 2) ? 3 : r3)), f0, f1, 0, 0, f2, f3);
    r3 = 0;
    r2 = 0;
    r0 = t55;
    r1 = 0;
    r14 = 0;
L_2df588:
    r1 = 8;
    if ((r4 & 1) != 0) {
        *G<u8>(fr + 0x1c) = 0;
        *G<u8>(fr + 0x1d) = 2;
        *G<u8>(fr + 0x1f) = 0;
        *G<u32>(fr + 0x10) = 0;
        *G<u8>(fr + 0x1e) = r7;
        *G<u32>(fr + 0x20) = r1;
        *G<u32>(fr + 0x14) = 0x50b5a9df;
        *G<u32>(fr + 0x18) = 0x5493800;
        if (r8 != 0) { *G<u32>(fr + 0x20) = ((r8 != 0) ? 0xa : 0x50b5a9df); }
        t57 = (u32)sub_2EC658(*G<u32>(0x540898), fr + 0x10, 0, 0, f0, f1, 0, 0, f2, f3);
        r10 = 0;
        r0 = t57;
        r2 = 0;
        r3 = 0;
        r1 = 0;
        r14 = 0;
        f0 = 2.0f;
        f1 = 4.0f;
        f2 = 3.0f;
        f3 = 5.0f;
        f16 = 10.0f;
        r9 = t57;
        if ((r4 & 4) != 0) {
            t58 = *G<u8>(r5 + 0x6e);
            fl_2df600a = t58;
            fl_2df600b = 8;
            r0 = t58;
            if (t58 != 8) {
                if ((s32)fl_2df600a <= (s32)fl_2df600b) {
                    if ((r0 == 1) || (r0 == 2)) goto L_2df6a4;
                    if (r0 == 4) goto L_2df6a0;
                    f0 = ((r0 == 6) ? 6.0f : f0);
                    goto L_2df6a4;
                }
                if (r0 != 0xa) {
                    f0 = (((r0 == 0x10) || (r0 == 0x14)) ? f16 : f0);
                    goto L_2df6a4;
                }
            }
            f0 = 8.0f;
            goto L_2df6a4;
        }
        if ((r4 & 8) == 0) goto L_2df6a4;
        t59 = *G<u8>(r5 + 0x6e);
        fl_2df658a = t59;
        fl_2df658b = 8;
        r0 = t59;
        if (t59 != 8) {
            if ((s32)fl_2df658a <= (s32)fl_2df658b) {
                t60 = (((r0 != 1) && (r0 != 2)) ? (r0 == 4) : ((r0 == 1) || (r0 == 2)));
                f0 = (((r0 == 1) || (r0 == 2)) ? 1.0f : f0);
                if (t60 != 0) goto L_2df6a4;
                f0 = ((r0 == 6) ? f2 : f0);
                goto L_2df6a4;
            }
            if (r0 != 0xa) {
                f0 = (((r0 == 0x10) || (r0 == 0x14)) ? f3 : f0);
                goto L_2df6a4;
            }
        }
    L_2df6a0:
        f0 = f1;
    L_2df6a4:
        t61 = (u32)sub_2FE658(r9, 0, 0, 0, f0);
        t62 = (u32)sub_16DC0C(r6, r9, 0, 0, f0, 0.0f, 0, 0, 0.0f, f3);
        r0 = t62;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if ((r4 & 2) != 0) {
            *G<u16>(fr + 0) = r10;
            t64 = (u32)sub_2E8AA4(*G<u32>(r6 + 0x10), 0x2df8c0, fr + 0, r3, f0, f1, 0, 0, f2, f3);
            t65 = xr.r1;
            t66 = *G<u16>(fr + 0);
            *G<u16>(r6 + 0x7a) = t66;
            r0 = t66;
            r2 = 0;
            r1 = t65;
            r3 = 0;
            r14 = 0;
        }
        if (r7 == 2) {
            *G<float>(r6 + 0xa8) = f16;
            if ((r4 & 0x10) != 0) {
                t68 = (u32)sub_30890C(*G<u32>(r9 + 0x10), 0xfc);
                r0 = t68;
                r1 = 0xfc;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
        }
    }
    t69 = *G<u8>(r5 + 0x6e);
    fl_2df700a = t69;
    fl_2df700b = 8;
    r0 = t69;
    if (t69 != 8) {
        if ((s32)fl_2df700a <= (s32)fl_2df700b) {
            if ((r0 == 1) || (r0 == 2)) { t70 = *G<u8>(r6 + 0x5c); }
            t71 = (((r0 == 1) || (r0 == 2)) ? ((((r0 == 1) || (r0 == 2)) ? t70 : r0) & 0xffffffc3) : (((r0 == 1) || (r0 == 2)) ? t70 : r0));
            cnd_2df710 = (r0 == 1) || (r0 == 2);
            r0 = t71;
            if (cnd_2df710) goto L_2df778;
            if (r0 == 4) goto L_2df74c;
            if (r0 == 6) goto L_2df75c;
            goto L_2df77c;
        }
        t72 = (((r0 != 0xa) && (r0 != 0x10)) ? (r0 == 0x14) : ((r0 == 0xa) || (r0 == 0x10)));
        if (t72 != 0) goto L_2df76c;
        goto L_2df77c;
    L_2df74c:
        r0 = (*G<u8>(r6 + 0x5c) & 0xffffffc3) | 4;
        goto L_2df778;
    L_2df75c:
        r0 = (*G<u8>(r6 + 0x5c) & 0xffffffc3) | 8;
        goto L_2df778;
    }
L_2df76c:
    r0 = (*G<u8>(r6 + 0x5c) & 0xffffffc3) | 0xc;
L_2df778:
    *G<u8>(r6 + 0x5c) = r0;
L_2df77c:
    t76 = *G<u16>(r5 + 0x66);
    r0 = t76;
    if (t76 > 0xc8) {
        *G<float>(r6 + 0x34) = (float)r0;
        f0 = (float)r0;
    }
    *G<float>(r6 + 0x68) = (float)*G<u16>(r5 + 0x3c) + 30.0f;
    *G<float>(r6 + 0x6c) = (float)*G<u16>(r5 + 0x3e) + 30.0f;
    t79 = (u32)sub_2DF90C(r6, 0, 0, r3);
    r0 = t79;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = 0;
L_2df7cc:
    t80 = (u32)(s32)*G<s16>((r5 + (r4 << 3)) + 0x46);
    t81 = (u32)(s32)*G<s16>((r5 + (r4 << 3)) + 0x44);
    *G<u32>(fr + 0) = t81;
    *G<u32>(fr + 4) = t80;
    t82 = (u32)(s32)*G<s16>((r5 + (r4 << 3)) + 0x42);
    t83 = (u32)(s32)*G<s16>((r5 + (r4 << 3)) + 0x40);
    t84 = (u32)sub_2DF8D0(r6, r4 & 0xff, t83, t82, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    cnd_2df7cc = (s32)(r4 + 1) < (s32)4;
    r0 = t84;
    r2 = t83;
    r1 = r4 & 0xff;
    r3 = t82;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_2df7cc) goto L_2df7cc;
    if (r8 != 0) {
        t86 = (u32)sub_31C0B4(fr + 0, *G<u32>(0x54137c));
        if ((t86 >> 0x1f) != 0) { t87 = (u32)sub_3204C0(t86, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
        t89 = *G<u32>(fr + 0);
        t91 = (u32)sub_31C0B4(fr + 0, *G<u32>(0x48fb40));
        if ((t91 >> 0x1f) != 0) { t92 = (u32)sub_3204C0(t91, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
        t94 = *G<u32>(fr + 0);
        if (t89 != t94) { t95 = *G<u32>(0x5408e8); }
        if (t89 != t94) { t96 = (u32)sub_320DD4(((t89 != t94) ? t95 : t94)); }
        t99 = vcallx(r6, 3, 1, *G<u32>(*G<u32>(r6) + 0xc), 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        r0 = t99;
        r4 = 0x5408e8;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = t89;
    }
    r0 = r6;
    goto L_2df548;
}

// 0x2df8d0: machine-generated draft
GFUNC(0x2df8d0, u32, sub_2DF8D0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5)) {
    u32 r4{}, r12{};
    u32 t1{}, t2{}, t3{};
    const Frame fr(12, 8);   // 4 bytes of locals, 2 stack arguments
    *G<u32>(fr + 4) = a4;
    *G<u32>(fr + 8) = a5;
    t1 = *G<u32>(r0 + 0x70);
    t2 = *G<u32>(fr + 8);
    t3 = *G<u32>(fr + 4);
    r0 = t1;
    r4 = t2;
    r12 = t3;
    if (t1 != 0) {
        if (r1 < 4) {
            *G<u16>(r0 + (r1 << 1)) = r2;
            *G<u16>((r0 + (r1 << 1)) + 8) = r3;
            *G<u16>((r0 + (r1 << 1)) + 0x10) = r12;
            *G<u16>((r0 + (r1 << 1)) + 0x18) = r4;
            r0 = r0 + (r1 << 1);
        }
    }
    return r0;
}

// 0x2df90c: machine-generated draft
// not decompiled yet: sub_320C24
GFUNC(0x2df90c, u32, sub_2DF90C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{};
    t1 = *G<u32>(r0 + 0x70);
    r4 = r0;
    r0 = t1;
    if (t1 == 0) {
        t2 = (u32)sub_320C24(0x20, 0, 0, r3);
        t3 = xr.r1;
        r0 = t2;
        r1 = t3;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t2 != 0) {
            *G<u16>(r0) = 0;
            *G<u16>(r0 + 8) = 0;
            *G<u16>(r0 + 0x10) = 0;
            *G<u16>(r0 + 0x18) = 0;
            *G<u16>(r0 + 2) = 0;
            *G<u16>(r0 + 0xa) = 0;
            *G<u16>(r0 + 0x12) = 0;
            *G<u16>(r0 + 0x1a) = 0;
            *G<u16>(r0 + 4) = 0;
            *G<u16>(r0 + 0xc) = 0;
            *G<u16>(r0 + 0x14) = 0;
            *G<u16>(r0 + 0x1c) = 0;
            *G<u16>(r0 + 6) = 0;
            *G<u16>(r0 + 0xe) = 0;
            *G<u16>(r0 + 0x16) = 0;
            *G<u16>(r0 + 0x1e) = 0;
            r1 = 0;
        }
        *G<u32>(r4 + 0x70) = r0;
    }
    return r0;
}

// 0x2df97c: machine-generated draft
// not decompiled yet: sub_17A04C, sub_21AAB8, sub_21ABE8, sub_21AC28, sub_21ACBC, sub_21AD38, sub_2DBECC, sub_2F1A84
GFUNC(0x2df97c, u32, sub_2DF97C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t11{}, t12{}, t14{}, t16{}, t17{}, t19{}, t2{}, t20{}, t21{}, t22{}, t24{}, t26{}, t3{}, t5{}, t6{}, t8{}, t9{};
    bool cnd_2df97c{}, cnd_2dfa84{};
    const Frame fr(64);   // 64 bytes of locals
    *G<u32>(fr + 12) = r0;
    *G<u32>(fr + 16) = r1;
    *G<u32>(fr + 20) = r2;
    *G<u32>(fr + 24) = r3;
    t1 = *G<u32>(r0 + 0x10);
    t2 = *G<u32>(fr + 0x10);
    t3 = *G<u32>(t1 + 0x5c);
    t5 = (u32)sub_21ACBC(0, t2, t3);
    cnd_2df97c = r2 == 0;
    r5 = r2;
    r8 = r0;
    r6 = r3;
    r9 = 0x540b78;
    r1 = t2;
    r4 = t3;
    r14 = 0;
    r0 = t5;
    r2 = t3;
    if (!(cnd_2df97c)) {
        t6 = *G<u32>(fr + 0x10);
        t8 = (u32)sub_21AC28(*G<u32>(r9), t6);
        r1 = 0;
        r0 = t8;
        r2 = 0;
        r14 = 0;
        if (t8 == 0) {
            t9 = *G<u32>(fr + 0x10);
            t11 = (u32)sub_21ABE8(*G<u32>(r9), t9, r4);
            t12 = *G<u32>(fr + 0x10);
            t14 = (u32)sub_21AAB8(*G<u32>(r9), t12);
            r1 = 0;
            r0 = t14;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    r10 = 0xffff;
    r5 = 0xffff;
    if (r6 != 0) {
        t16 = (u32)sub_2F1A84(*G<u32>(r8 + 0x10), r6);
        t17 = *G<u32>(fr + 0x10);
        t19 = (u32)sub_21AD38(*G<u32>(r9), t17, t16);
        r0 = t19;
        r1 = 0;
        r2 = t16;
        r3 = 0;
        r14 = 0;
        r5 = t16;
    }
    t20 = *G<u32>(r4 + 0x164);
    t21 = *G<u32>(r4 + 0x168);
    r1 = t20;
    r4 = 0;
    r6 = 1;
    r0 = t21 - t20;
    r7 = (u32)((s32)(t21 - t20) >> 2);
    r11 = (((s32)(u32)((s32)(t21 - t20) >> 2) > (s32)0) ? r10 : r11);
    r10 = (((s32)(u32)((s32)(t21 - t20) >> 2) > (s32)0) ? 1 : r10);
    if ((s32)(u32)((s32)(t21 - t20) >> 2) > (s32)0) {
    L_2dfa40:
        if (!((r5 != r11) && (r5 != r4))) {
            t22 = *G<u32>(fr + 0x10);
            t24 = (u32)sub_2DBECC(*G<u32>(r9), t22);
            *G<u32>(fr + 0) = r10;
            *G<u32>(fr + 8) = t24;
            *G<u32>(fr + 4) = r10;
            t26 = (u32)sub_17A04C(*G<u32>(r8 + 0x10), ((r6 == 0) ? 0 : 0x21a294), r4, 0, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            r1 = 0;
            r0 = t26;
            r2 = 0;
            r14 = 0;
            r3 = 0;
            r6 = 0;
        }
        cnd_2dfa84 = (s32)(r4 + 1) < (s32)r7;
        r4 = r4 + 1;
        if (cnd_2dfa84) goto L_2dfa40;
    }
    return r0;
}

// 0x2dfaa4: machine-generated draft
// not decompiled yet: sub_2C2EE8, sub_2C8BA4, sub_2F6674, sub_2FE15C, sub_322234
GFUNC(0x2dfaa4, u32, sub_2DFAA4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t3{}, t5{}, t6{};
    bool cnd_2dfaa4{};
    *G<u32>(r0) = 0xffffffff;
    *G<u8>(r0 + 4) = 2;
    t1 = (u32)sub_322234(r0 + 8, 0x78);
    t3 = (u32)sub_2C2EE8(r0 + 8, r1);
    cnd_2dfaa4 = (s32)r2 > (s32)0;
    r4 = r0;
    r6 = r1;
    r5 = r2;
    r3 = 0;
    r14 = 0;
    r1 = 0;
    r0 = t3;
    r2 = 0;
    if (!(cnd_2dfaa4)) {
        t5 = (u32)sub_2FE15C();
        r0 = t5;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = (u32)(s32)(s8)t5;
    } else {
        r5 = (((s32)r5 > (s32)0x63) ? 0x63 : r5);
    }
    t6 = (u32)sub_2F6674(r4 + 8, r5);
    return sub_2C8BA4(r4 + 8);
}

// 0x2dfb24: machine-generated draft
GFUNC(0x2dfb24, u32, sub_2DFB24, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u8>(r0 + 0x3e);
    r0 = ((t1 == 0) ? 0xffffffff : t1);
    if (t1 != 0) {
        t2 = ((r0 < 0x64) ? (((r0 >= 0x64) ? (r0 - 0x21) : r0) - 1) : ((r0 >= 0x64) ? (r0 - 0x21) : r0));
        r0 = t2 & 0xff;
    }
    return r0;
}

// 0x2dfb48: machine-generated draft
// not decompiled yet: sub_2FE658
GFUNC(0x2dfb48, u32, sub_2DFB48, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t3{}, t4{};
    float t2{}, t5{};
    t2 = subf_26CFA4(*G<u8>(r0 + 0x90));
    t3 = *G<u8>(r0 + 0xdc);
    t4 = *G<u32>(r0 + 0x98);
    t5 = (((t3 & 1) != 0) ? (t2 * (((t3 & 1) != 0) ? 0.699999988079071f : f1)) : t2);
    return sub_2FE658(t4, 0, 0, 0, t5);
}

// 0x2dfb78: machine-generated draft
// not decompiled yet: sub_31F940, sub_320C24
GFUNC(0x2dfb78, u32, sub_2DFB78, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t6{};
    t1 = (u32)sub_31F940(r1 << 1, 0, 0, r3);
    *G<u32>(r0 + 0xd4) = t1;
    *G<u8>(r0 + 0xd8) = 0;
    *G<u8>(r0 + 0xd9) = r1;
    t2 = (u32)sub_320C24(0xc, 0, 0, 0);
    t3 = xr.r1;
    r4 = r0;
    r5 = r1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t2;
    r1 = t3;
    if (t2 != 0) {
        *G<u32>(r0) = *G<u32>(r4 + 0x20);
        *G<u32>(r0 + 4) = *G<u32>(r4 + 0x24);
        t6 = *G<u32>(r4 + 0x28);
        *G<u32>(r0 + 8) = t6;
        r1 = t6;
    }
    *G<u32>(r4 + 0xe8) = r0;
    return r0;
}

// 0x2dfbd4: machine-generated draft
// not decompiled yet: sub_2DA6A4
GFUNC(0x2dfbd4, u32, sub_2DFBD4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_2DA6A4(r1);
    return *G<u32>(t1 + 0x20);
}

// 0x2dfbe8: machine-generated draft
// not decompiled yet: sub_2E8AA4, sub_2F9D0C, sub_309A20, sub_3216CC, sub_40C194
GFUNC(0x2dfbe8, u32, sub_2DFBE8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t15{}, t16{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t26{}, t27{}, t28{}, t29{}, t3{}, t31{}, t32{}, t33{}, t34{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t44{}, t45{}, t46{}, t47{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t57{}, t58{}, t59{}, t60{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t7{}, t70{}, t71{}, t73{}, t75{}, t76{}, t77{}, t78{}, t79{};
    bool cnd_2dfdb8{}, cnd_2dfdc4{}, cnd_2dfe78{}, cnd_2dfe84{}, cnd_2dff38{}, cnd_2dff44{}, cnd_2dfffc{}, cnd_2e0008{};
    const Frame fr(96, 8);   // 88 bytes of locals, 2 stack arguments
    *G<u32>(fr + 88) = a4;
    *G<u32>(fr + 92) = a5;
    *G<u32>(fr + 36) = r0;
    *G<u32>(fr + 40) = r1;
    *G<u32>(fr + 44) = r2;
    *G<u32>(fr + 48) = r3;
    t1 = *G<u32>(fr + 0x5c);
    t2 = *G<u32>(fr + 0x58);
    *G<u32>((r0 + (r3 << 2)) + 0x94) = r2;
    t3 = *G<u16>(0x5b2c94 + (r3 << 1));
    r6 = r0;
    r8 = r3;
    r9 = r2;
    r1 = r0 + (r3 << 2);
    r7 = t2;
    r10 = ((t1 == 0) ? 3 : ((t1 != 0) ? 7 : r10));
    r5 = t3;
    r11 = 0;
    r0 = 0x5b2c94 + (r3 << 1);
    if (r3 == 6) goto L_2dfca0;
L_2dfc30:
    t4 = *G<u32>(fr + 0x28);
    t5 = *G<u32>(r9 + 0x10);
    t7 = (u32)sub_2F9D0C(*G<u32>(t4 + 0x10), t5, r10, r5);
    r0 = t7;
    r1 = 0;
    r3 = 0;
    r2 = 0;
    r14 = 0;
    r10 = t7;
    if (r7 != 0) {
        *G<u32>(r10 + 0x1c) = *G<u32>(r7);
        *G<u32>(r10 + 0x20) = *G<u32>(r7 + 4);
        t10 = *G<u32>(r7 + 8);
        *G<u32>(r10 + 0x24) = t10;
        t11 = *G<u16>(r10);
        *G<u16>(r10) = t11 | 0x20;
        r1 = t10;
        r0 = t11 | 0x20;
    }
    r1 = r8 - 2;
    r0 = 0;
    switch (r8 - 2) {
        case 0: goto L_2dfd20;
        case 1: goto L_2dfd44;
        case 2: goto L_2dfe04;
        case 3: goto L_2dfec4;
        case 4: goto L_2dff84;
    }
    goto L_2e0050;
L_2dfca0:
    t12 = *G<u16>(r6 + 0x8c);
    t13 = *G<u32>(0x4ec440);
    t15 = *G<u32>(*G<u32>(t13 + 0x138));
    if (t15 > t12) { *G<u32>(t13 + 0x140) = t12; }
    if (t15 > t12) { *G<u8>(t13 + 0x148) = ((t15 > t12) ? 1 : t15); }
    t16 = (u32)sub_309A20(t13 + 0x134, ((t15 <= t12) ? 0xffffffff : t12));
    *G<u32>(t13 + 0x144) = t16;
    t18 = *G<u32>(t16 + 8);
    if (((t18 << 0x11) >> 0x1c) == 1) { t19 = *G<u16>(0x4eac56); }
    r0 = 0x4eac50;
    r1 = (t18 << 0x11) >> 0x1c;
    r4 = t13 + 0x134;
    r2 = 0;
    r14 = 0;
    r5 = ((((t18 << 0x11) >> 0x1c) == 1) ? t19 : r5);
    if (((t18 << 0x11) >> 0x1c) == 1) goto L_2dfc30;
    if (r1 == 2) { t20 = *G<u16>(((r1 == 2) ? 0x5b2c94 : r0)); }
    r0 = ((r1 == 2) ? 0x5b2c94 : r0);
    r5 = ((r1 == 2) ? t20 : r5);
    if (r1 == 2) goto L_2dfc30;
    if (r1 == 3) { t21 = *G<u16>(r0 + 4); }
    r5 = ((r1 == 3) ? t21 : r5);
    if (r1 == 3) goto L_2dfc30;
    if (r1 == 4) { t22 = *G<u16>(r0 + 2); }
    r5 = ((r1 == 4) ? t22 : r5);
    r11 = ((r1 != 4) ? 1 : r11);
    goto L_2dfc30;
L_2dfd20:
    t23 = *G<u32>(r6 + 0x94);
    r0 = t23;
    if (t23 == 0) goto L_2e0050;
    t24 = *G<u32>(r0 + 0x10);
    t26 = (u32)sub_40C194(*G<u32>(r6 + 0x10), t24);
    *G<u16>(r10 + 4) = t26;
    r1 = 0;
    r0 = t26;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_2e0050;
L_2dfd44:
    t27 = *G<u32>(r6 + 0xa0);
    r1 = t27;
    if (t27 == 0) goto L_2e0050;
    *G<u32>(fr + 4) = r0;
    *G<u8>(fr + 0) = r0;
    *G<u32>(fr + 8) = fr + 0x10;
    *G<u32>(fr + 0xc) = fr + 0;
    t28 = *G<u32>(r9 + 0x10);
    *G<u32>(fr + 0x14) = t28;
    r0 = t28;
    r1 = fr + 0;
    r7 = 0x4eac80;
    r5 = 0;
    r11 = 0x4eac58;
    r8 = 3;
    r4 = 0;
L_2dfd80:
    t29 = *G<u32>(r7 + (r4 << 2));
    t31 = (u32)sub_2E8AA4(*G<u32>(fr + 0x14), t29, fr + 0x18, r3, f0, f1, 0, 0, f2, f3);
    t32 = xr.r1;
    r1 = t32;
    r0 = t31;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t31 != 0) {
        t33 = *G<u32>(fr + 8);
        if (r4 == 0) { *G<u32>(fr + 4) = ((r4 == 0) ? 1 : r0); }
        t34 = *G<u8>(r11 + r4);
        *G<u8>(t33 + r5) = t34;
        r0 = t34;
        r1 = t33;
        r5 = r5 + 1;
    }
    cnd_2dfdb8 = (s32)r8 > (s32)(r4 + 1);
    r4 = r4 + 1;
    if (cnd_2dfdb8) goto L_2dfd80;
    *G<u8>(*G<u32>(fr + 0xc)) = r5;
    t36 = *G<u32>(fr + 4);
    t37 = *G<u8>(fr + 0);
    *G<u8>(r10 + 0x40) = t37;
    t38 = (u32)sub_3216CC(r10 + 0x44, fr + 0x10, t37, r3);
    t39 = xr.r1;
    cnd_2dfdc4 = (((u32)(s32)(s8)t36 == 0) ? 0 : (((u32)(s32)(s8)t36 != 0) ? 0x400 : r4)) == 0;
    r0 = t38;
    r1 = t39;
    r2 = 0;
    r4 = (((u32)(s32)(s8)t36 == 0) ? 0 : (((u32)(s32)(s8)t36 != 0) ? 0x400 : r4));
    r3 = 0;
    r14 = 0;
    if (cnd_2dfdc4) goto L_2e0050;
    goto L_2e0044;
L_2dfe04:
    t40 = *G<u32>(r6 + 0xa4);
    r1 = t40;
    if (t40 == 0) goto L_2e0050;
    *G<u32>(fr + 4) = r0;
    *G<u8>(fr + 0) = r0;
    *G<u32>(fr + 8) = fr + 0x10;
    *G<u32>(fr + 0xc) = fr + 0;
    t41 = *G<u32>(r9 + 0x10);
    *G<u32>(fr + 0x18) = t41;
    r0 = t41;
    r1 = fr + 0;
    r7 = 0x4eac8c;
    r5 = 0;
    r11 = 0x4eac5b;
    r8 = 7;
    r4 = 0;
L_2dfe40:
    t42 = *G<u32>(r7 + (r4 << 2));
    t44 = (u32)sub_2E8AA4(*G<u32>(fr + 0x18), t42, fr + 0x1c, r3, f0, f1, 0, 0, f2, f3);
    t45 = xr.r1;
    r1 = t45;
    r0 = t44;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t44 != 0) {
        if (r4 == 0) { *G<u32>(fr + 4) = ((r4 == 0) ? 1 : r0); }
        t46 = *G<u32>(fr + 8);
        t47 = *G<u8>(r11 + r4);
        *G<u8>(t46 + r5) = t47;
        r0 = t46;
        r1 = t47;
        r5 = r5 + 1;
    }
    cnd_2dfe78 = (s32)r8 > (s32)(r4 + 1);
    r4 = r4 + 1;
    if (cnd_2dfe78) goto L_2dfe40;
    *G<u8>(*G<u32>(fr + 0xc)) = r5;
    t49 = *G<u32>(fr + 4);
    t50 = *G<u8>(fr + 0);
    *G<u8>(r10 + 0x40) = t50;
    t51 = (u32)sub_3216CC(r10 + 0x44, fr + 0x10, t50, r3);
    t52 = xr.r1;
    cnd_2dfe84 = (((u32)(s32)(s8)t49 == 0) ? 0 : (((u32)(s32)(s8)t49 != 0) ? 0x400 : r4)) == 0;
    r0 = t51;
    r1 = t52;
    r2 = 0;
    r4 = (((u32)(s32)(s8)t49 == 0) ? 0 : (((u32)(s32)(s8)t49 != 0) ? 0x400 : r4));
    r3 = 0;
    r14 = 0;
    if (cnd_2dfe84) goto L_2e0050;
    goto L_2e0044;
L_2dfec4:
    t53 = *G<u32>(r6 + 0xa8);
    r1 = t53;
    if (t53 == 0) goto L_2e0050;
    *G<u32>(fr + 4) = r0;
    *G<u8>(fr + 0) = r0;
    *G<u32>(fr + 8) = fr + 0x10;
    *G<u32>(fr + 0xc) = fr + 0;
    t54 = *G<u32>(r9 + 0x10);
    *G<u32>(fr + 0x18) = t54;
    r0 = t54;
    r1 = fr + 0;
    r7 = 0x4eaca8;
    r5 = 0;
    r11 = 0x4eac62;
    r8 = 7;
    r4 = 0;
L_2dff00:
    t55 = *G<u32>(r7 + (r4 << 2));
    t57 = (u32)sub_2E8AA4(*G<u32>(fr + 0x18), t55, fr + 0x1c, r3, f0, f1, 0, 0, f2, f3);
    t58 = xr.r1;
    r1 = t58;
    r0 = t57;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t57 != 0) {
        if (r4 == 0) { *G<u32>(fr + 4) = ((r4 == 0) ? 1 : r0); }
        t59 = *G<u32>(fr + 8);
        t60 = *G<u8>(r11 + r4);
        *G<u8>(t59 + r5) = t60;
        r0 = t59;
        r1 = t60;
        r5 = r5 + 1;
    }
    cnd_2dff38 = (s32)r8 > (s32)(r4 + 1);
    r4 = r4 + 1;
    if (cnd_2dff38) goto L_2dff00;
    *G<u8>(*G<u32>(fr + 0xc)) = r5;
    t62 = *G<u32>(fr + 4);
    t63 = *G<u8>(fr + 0);
    *G<u8>(r10 + 0x40) = t63;
    t64 = (u32)sub_3216CC(r10 + 0x44, fr + 0x10, t63, r3);
    t65 = xr.r1;
    cnd_2dff44 = (((u32)(s32)(s8)t62 == 0) ? 0 : (((u32)(s32)(s8)t62 != 0) ? 0x400 : r4)) == 0;
    r0 = t64;
    r1 = t65;
    r2 = 0;
    r4 = (((u32)(s32)(s8)t62 == 0) ? 0 : (((u32)(s32)(s8)t62 != 0) ? 0x400 : r4));
    r3 = 0;
    r14 = 0;
    if (cnd_2dff44) goto L_2e0050;
    goto L_2e0044;
L_2dff84:
    t66 = *G<u32>(r6 + 0xac);
    r1 = t66;
    if ((t66 == 0) || (r11 == 0)) goto L_2e0050;
    *G<u32>(fr + 0) = r0;
    *G<u8>(fr + 4) = r0;
    *G<u32>(fr + 8) = 0x5b2c88;
    *G<u32>(fr + 0xc) = fr + 4;
    t67 = *G<u32>(r9 + 0x10);
    *G<u32>(fr + 0x1c) = t67;
    r0 = t67;
    r1 = fr + 4;
    r8 = 0x4eacc4;
    r5 = 0;
    r11 = fr + 0x10;
    r7 = 0xc;
    r4 = 0;
L_2dffc4:
    t68 = *G<u32>(r8 + (r4 << 2));
    t70 = (u32)sub_2E8AA4(*G<u32>(fr + 0x1c), t68, fr + 0x20, r3, f0, f1, 0, 0, f2, f3);
    t71 = xr.r1;
    r1 = t71;
    r0 = t70;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t70 != 0) {
        if (r4 == 0) { *G<u32>(fr + 0) = ((r4 == 0) ? 1 : r0); }
        t73 = *G<u8>(*G<u32>(fr + 8) + r4);
        *G<u8>(r11 + r5) = t73;
        r0 = t73;
        r5 = r5 + 1;
    }
    cnd_2dfffc = (s32)r7 > (s32)(r4 + 1);
    r4 = r4 + 1;
    if (cnd_2dfffc) goto L_2dffc4;
    *G<u8>(*G<u32>(fr + 0xc)) = r5;
    t75 = *G<u32>(fr + 0);
    t76 = *G<u8>(fr + 4);
    *G<u8>(r10 + 0x40) = t76;
    t77 = (u32)sub_3216CC(r10 + 0x44, fr + 0x10, t76, r3);
    t78 = xr.r1;
    cnd_2e0008 = (((u32)(s32)(s8)t75 == 0) ? 0 : (((u32)(s32)(s8)t75 != 0) ? 0x400 : r4)) == 0;
    r0 = t77;
    r1 = t78;
    r2 = 0;
    r4 = (((u32)(s32)(s8)t75 == 0) ? 0 : (((u32)(s32)(s8)t75 != 0) ? 0x400 : r4));
    r3 = 0;
    r14 = 0;
    if (cnd_2e0008) goto L_2e0050;
L_2e0044:
    t79 = *G<u16>(r10);
    *G<u16>(r10) = t79 | r4;
    r0 = t79 | r4;
L_2e0050:
    *G<u32>(r9 + 0x38) = r6;
    return r0;
}

// 0x2e007c: machine-generated draft
// not decompiled yet: sub_2F2EF8, sub_2F3178, sub_2F31AC, sub_311BA0, sub_314FE8, sub_31C880, sub_320C24, sub_321408
GFUNC(0x2e007c, u32, sub_2E007C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f16{}, f17{};
    u32 t1{}, t10{}, t11{}, t12{}, t2{}, t26{}, t27{}, t28{}, t3{}, t4{}, t6{}, t7{}, t8{}, t9{};
    float t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t5{};
    const Frame fr(88);   // 88 bytes of locals
    t1 = (u32)sub_320C24(0x30, 0, 0, r3);
    t2 = xr.r1;
    *G<u32>(r0 + 0x48) = t1;
    t3 = *G<u32>(0x5b1e6c);
    r4 = r0;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t1;
    f17 = 1.0f;
    f16 = 0.0f;
    r0 = t3;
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
    t6 = (u32)sub_31C880(r5, 0x60ae8c);
    t7 = *G<u32>(r4 + 0x48);
    t8 = (u32)sub_2F3178(t7, t7, r4 + 0x14);
    t9 = *G<u32>(r4 + 0x10);
    t10 = *G<u32>(r4 + 0x48);
    r1 = t7;
    r0 = t9;
    r2 = r4 + 0x14;
    r14 = 0;
    r5 = t10;
    r6 = fr + 0x30;
    if ((t9 & 8) != 0) {
        t11 = (u32)sub_2F2EF8(r4 + 0x2c, r4 + 0x38, r2, r3);
        r1 = 0;
        r0 = t11;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t12 = (u32)sub_311BA0(r6, r4 + 0x2c);
    t13 = *G<float>(fr + 0x38);
    t14 = *G<float>(fr + 0x3c);
    t15 = *G<float>(fr + 0x30);
    t16 = *G<float>(fr + 0x34);
    *G<float>(fr + 0xc) = f16;
    *G<float>(fr + 0x1c) = f16;
    *G<float>(fr + 0x2c) = f16;
    t17 = t16 * (t16 * (2.0f / ((((t15 * t15) + t16 * t16) + t13 * t13) + t14 * t14)));
    t18 = t15 * (t15 * (2.0f / ((((t15 * t15) + t16 * t16) + t13 * t13) + t14 * t14)));
    t19 = t13 * (t13 * (2.0f / ((((t15 * t15) + t16 * t16) + t13 * t13) + t14 * t14)));
    t20 = t16 * (t13 * (2.0f / ((((t15 * t15) + t16 * t16) + t13 * t13) + t14 * t14)));
    t21 = t14 * (t16 * (2.0f / ((((t15 * t15) + t16 * t16) + t13 * t13) + t14 * t14)));
    t22 = t15 * (t16 * (2.0f / ((((t15 * t15) + t16 * t16) + t13 * t13) + t14 * t14)));
    t23 = t14 * (t15 * (2.0f / ((((t15 * t15) + t16 * t16) + t13 * t13) + t14 * t14)));
    t24 = t14 * (t13 * (2.0f / ((((t15 * t15) + t16 * t16) + t13 * t13) + t14 * t14)));
    t25 = t15 * (t13 * (2.0f / ((((t15 * t15) + t16 * t16) + t13 * t13) + t14 * t14)));
    *G<float>(fr + 0) = f17 - (t17 + t19);
    *G<float>(fr + 4) = t22 - t24;
    *G<float>(fr + 8) = t25 + t21;
    *G<float>(fr + 0x10) = t22 + t24;
    *G<float>(fr + 0x14) = f17 - (t18 + t19);
    *G<float>(fr + 0x18) = t20 - t23;
    *G<float>(fr + 0x20) = t25 - t21;
    *G<float>(fr + 0x24) = t20 + t23;
    *G<float>(fr + 0x28) = f17 - (t18 + t17);
    t26 = (u32)sub_314FE8(r5, r5, fr + 0);
    t27 = *G<u32>(r4 + 0x48);
    t28 = (u32)sub_2F31AC(t27, t27, r4 + 0x20);
    return t28;
}

// 0x2e0240: machine-generated draft
// not decompiled yet: sub_2F7B1C, sub_31F1A0, sub_31F33C, sub_31F940
GFUNC(0x2e0240, u32, sub_2E0240, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{}, t5{}, t6{};
    *G<u32>(r0) = 0x4c91ec;
    *G<u32>(r0 + 4) = 0;
    *G<u32>(r0 + 8) = 0;
    t1 = (u32)sub_31F1A0(r0 + 0xc, 0x234d58, 0x48, 5);
    *G<float>(t1 + 0x174) = 0.0f;
    *G<float>(t1 + 0x178) = 0.0f;
    *G<u8>(t1 + 0x17c) = 1;
    *G<u8>(t1 + 0x17d) = 0;
    *G<u8>(t1 + 0x17e) = 0;
    *G<u8>(t1 + 0x17f) = 1;
    *G<u8>(t1 + 0x180) = 1;
    *G<u8>(t1 + 0x181) = 0;
    *G<u8>(t1 + 0x182) = 6;
    *G<u8>(t1 + 0x183) = 6;
    *G<u32>(t1 + 0x184) = 0;
    *G<float>(t1 + 0x188) = 0.0f;
    *G<float>(t1 + 0x18c) = 0.0f;
    *G<float>(t1 + 0x190) = 0.0f;
    *G<float>(t1 + 0x194) = 0.0f;
    *G<float>(t1 + 0x198) = 0.0f;
    *G<float>(t1 + 0x19c) = 0.0f;
    *G<u8>(t1 + 0x1a0) = 0;
    *G<u8>(t1 + 0x1a1) = 0;
    *G<u8>(t1 + 0x1a2) = 0;
    *G<u8>(t1 + 0x1a3) = 0;
    *G<float>(t1 + 0x1a4) = 0.0f;
    *G<float>(t1 + 0x1a8) = 0.0f;
    *G<float>(t1 + 0x1ac) = 0.0f;
    *G<float>(t1 + 0x1b0) = 0.0f;
    *G<float>(t1 + 0x1b4) = 0.0f;
    *G<float>(t1 + 0x1b8) = 0.0f;
    *G<float>(t1 + 0x1bc) = 0.0f;
    *G<float>(t1 + 0x1c0) = 1.0f;
    *G<u8>(t1 + 0x1c4) = 0;
    *G<u8>(t1 + 0x1c5) = (*G<u8>(t1 + 0x1c5) & 0xfffffffe) & 0xfffffffd;
    *G<u16>(0x1d2 + (t1 - 0xc)) = 0;
    *G<u8>(t1 + 0x1c8) = 0;
    *G<u8>(t1 + 0x1c9) = 0;
    *G<u8>(t1 + 0x1ca) = 0;
    *G<u8>(t1 + 0x1cb) = 0;
    *G<u8>(t1 + 0x1cc) = 0;
    *G<u8>(t1 + 0x1cd) = 0;
    *G<u8>(t1 + 0x1ce) = 0;
    *G<u8>(t1 + 0x1cf) = 0;
    *G<u8>(t1 + 0x2c4) = 0;
    *G<u16>(0x2d2 + (t1 - 0xc)) = 0;
    *G<float>(t1 + 0x2d4) = 0.0f;
    *G<float>(t1 + 0x2d8) = 0.0f;
    *G<float>(t1 + 0x2dc) = 0.0f;
    *G<u32>(t1 + 0x2c8) = 0;
    *G<u32>(t1 + 0x2cc) = 0;
    *G<u32>(t1 + 0x2d0) = 0;
    *G<u32>(t1 + 0x2e4) = 0;
    *G<u32>(t1 + 0x1d0) = 0;
    *G<u32>(t1 + 0x1d4) = 0;
    *G<u32>(t1 + 0x1d8) = 0;
    *G<u32>(t1 + 0x1dc) = 0;
    *G<u32>(t1 + 0x1e0) = 0;
    *G<u32>(t1 + 0x1e4) = 0;
    *G<u32>(t1 + 0x1e8) = 0;
    *G<u32>(t1 + 0x1ec) = 0;
    *G<u32>(t1 + 0x1f0) = 0;
    *G<u32>(t1 + 0x1f4) = 0;
    *G<u32>(t1 + 0x1f8) = 0;
    *G<u32>(t1 + 0x1fc) = 0;
    *G<u32>(t1 + 0x200) = 0;
    *G<u32>(t1 + 0x204) = 0;
    *G<u32>(t1 + 0x208) = 0;
    *G<u32>(t1 + 0x20c) = 0;
    *G<u32>(t1 + 0x210) = 0;
    *G<u32>(t1 + 0x214) = 0;
    *G<u32>(t1 + 0x218) = 0;
    *G<u32>(t1 + 0x21c) = 0;
    t3 = (u32)sub_2F7B1C(t1 + 0x168);
    t5 = (u32)sub_31F940(0x118, 0, 0, 0);
    *G<u32>(t1 + 0x2c0) = t5;
    t6 = (u32)sub_31F33C(t5, 0x118);
    return t1 - 0xc;
}

// 0x2e03e8: machine-generated draft
GFUNC(0x2e03e8, u32, sub_2E03E8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    if (r1 < 8) {
        if ((s32)r1 >= (s32)0) {
            t1 = *G<u8>(0xbdac + r0);
            r2 = t1;
            if ((s32)t1 > (s32)r1) goto L_2e0410;
        }
    }
    return 0;
L_2e0410:
    return *G<u32>((r0 + (r1 << 2)) + 0xbdc0);
}

// 0x2e0428: machine-generated draft
// not decompiled yet: sub_2E1118
GFUNC(0x2e0428, u32, sub_2E0428, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r12{};
    u32 t1{}, t2{}, t3{}, t4{}, t6{};
    bool cnd_2e0460{};
    const Frame fr(16);   // 16 bytes of locals
    if (r2 == 0) return r0;
    *G<u16>((r0 + (r1 << 1)) + 0x174) = r2;
    t1 = *G<u32>(r0 + 0x2f0);
    t2 = *G<u16>(t1 + 2);
    r12 = r1;
    r3 = 0;
    r4 = t2;
    r5 = t2 - 0xffff;
    r1 = r2;
    r2 = t1;
    if ((t2 - 0xff00) != 0xff) {
        if ((r4 - 0xfff0) >= 8) { t3 = *G<u16>(r2); }
        t4 = (((r4 - 0xfff0) >= 8) ? (u32)(s32)(s16)(((r4 - 0xfff0) >= 8) ? t3 : r2) : (((r4 - 0xfff0) >= 8) ? t3 : r2));
        cnd_2e0460 = (r4 - 0xfff0) >= 8;
        r4 = r4 - 0xfff0;
        r2 = t4;
        if (cnd_2e0460) goto L_2e0480;
    }
    r3 = 1;
    r2 = 0xffffffff;
L_2e0480:
    *G<u32>(fr + 0) = r2;
    t6 = (u32)sub_2E1118((r0 + ((r12 + (r12 << 3)) << 3)) + 0xc, r1, *G<u32>(r0 + 4), r3, 0.0f, 0.0f, *G<u32>(fr + 0), 0, f2, f3);
    return t6;
}

// 0x2e049c: machine-generated draft
// not decompiled yet: sub_2E06C8, sub_2E08EC, sub_305444, sub_307DD8
GFUNC(0x2e049c, u32, sub_2E049C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f16{}, f17{};
    u32 t1{}, t12{}, t13{}, t15{}, t16{}, t18{}, t2{}, t20{}, t22{}, t3{}, t4{}, t6{};
    float t10{}, t11{}, t17{}, t7{};
    const Frame fr(52, 12);   // 40 bytes of locals, 3 stack arguments
    *G<u32>(fr + 40) = a4;
    *G<u32>(fr + 44) = a5;
    *G<u32>(fr + 48) = a6;
    t1 = *G<u32>(r0 + 4);
    t2 = *G<u32>(fr + 0x30);
    t3 = *G<u32>(fr + 0x2c);
    t4 = *G<u32>(fr + 0x28);
    r4 = r0;
    r7 = r3;
    r5 = r2;
    f17 = f1;
    r6 = t4;
    r3 = t1;
    r0 = t2;
    r2 = t3;
    if (t1 != 0) {
        *G<u32>(fr + 0) = *G<u32>(r1 + 0x2e0);
        t6 = *G<u32>(r1 + 0x2e4);
        *G<u32>(fr + 4) = t6;
        t7 = *G<float>(r1 + 0x2e8);
        *G<float>(fr + 8) = t7;
        r3 = t6;
        f16 = 0.0f;
        f1 = t7;
        if (r0 != 0) {
            t10 = *G<float>(*G<u32>(*G<u32>(r4 + 4) + 0x10) + 0x1c);
            t11 = ((f1 > t10) ? (f1 - (!(f1 > t10) ? (f1 + f0) : f0)) : (!(f1 > t10) ? (f1 + f0) : f0));
            *G<float>(fr + 8) = t11;
            t12 = *G<u8>(r4 + 0x1d1);
            *G<u8>(r4 + 0x1d1) = t12 | 2;
            r0 = t12 | 2;
            f2 = t10;
            f0 = f16;
        }
        if (r2 != 0) { *G<float>(fr + 0) = f16; }
        t13 = (u32)sub_2E08EC(r4, fr + 0, 0, 0, f0);
        r1 = 0;
        r0 = t13;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t13 == 0) goto L_2e05a8;
        *G<float>(r4 + 0x1c0) = f17;
        if (r6 != 0) {
            *G<u16>(0x1d2 + r4) = r6;
            if (r5 != 0) { *G<u8>(r4 + 0x1d4) = r5; }
            r0 = 0x1d2;
        } else {
            if (r5 != 0) {
                t15 = (u32)sub_305444(*G<u32>(r4 + 4), r5, 0, r3, 1.0f, f16, 0, 0, f2, f3);
                t16 = xr.r1;
                t17 = xr.s1;
                f1 = t17;
                r0 = t15;
                r2 = 0;
                r1 = t16;
                r3 = 0;
                r14 = 0;
            }
        }
        t18 = *G<u8>(r4 + 0x1d1);
        *G<u8>(r4 + 0x1d0) = r7;
        *G<u8>(r4 + 0x18d) = 0;
        *G<u8>(r4 + 0x1d1) = t18 | 1;
        r1 = t18 | 1;
        r0 = 0;
    }
    return r0;
L_2e05a8:
    t20 = (u32)sub_307DD8(*G<u32>(r4 + 4), fr + 0);
    t22 = (u32)sub_2E06C8(r4, r7, 1, 0);
    return t22;
}

// 0x2e05e0: machine-generated draft
GFUNC(0x2e05e0, u32, sub_2E05E0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = *G<u8>((r0 + r1) + 0xe8);
    t2 = ((t1 > r2) ? (((t1 > r2) ? (r0 + (r1 << 5)) : r0) + (r2 << 2)) : ((t1 > r2) ? (r0 + (r1 << 5)) : r0));
    if (t1 > r2) { t3 = *G<u32>(((t1 <= r2) ? 0xffffffff : t2) + 0xa8); }
    t4 = ((t1 > r2) ? (((t1 > r2) ? t3 : ((t1 <= r2) ? 0xffffffff : t2)) >> 0x1d) : ((t1 > r2) ? t3 : ((t1 <= r2) ? 0xffffffff : t2)));
    return t4;
}

// 0x2e0604: machine-generated draft
// not decompiled yet: sub_2F613C
GFUNC(0x2e0604, u32, sub_2E0604, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    if (!((r1 >= 2) || (r2 >= 8))) {
        if ((s32)r2 >= (s32)0) {
            t1 = *G<u8>((r0 + r1) + 0xbdac);
            r3 = t1;
            if ((s32)t1 > (s32)r2) {
                t2 = *G<u32>(((r0 + (r1 << 5)) + (r2 << 2)) + 0xbdc0);
                if (t2 != 0) { t3 = *G<u32>(t2 + 0x2f0); }
                r0 = ((t2 != 0) ? t3 : t2);
                if (t2 != 0) goto L_2e066c;
            }
        }
    }
    t4 = *G<u8>(0x5b244c);
    if (t4 != 0) { t5 = (u32)sub_2F613C(((t4 != 0) ? 0x5b2440 : t4)); }
    if (t4 != 0) { t6 = xr.r1; }
    r0 = 0x5b2440;
    r1 = ((t4 != 0) ? t6 : r1);
L_2e066c:
    return r0;
}

// 0x2e0674: machine-generated draft
GFUNC(0x2e0674, u32, sub_2E0674, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    if (!((r1 >= 2) || (r2 >= 8))) {
        if ((s32)r2 >= (s32)0) {
            t1 = *G<u8>((r0 + r1) + 0xbdac);
            r3 = t1;
            if ((s32)t1 > (s32)r2) {
                t2 = *G<u32>(((r0 + (r1 << 5)) + (r2 << 2)) + 0xbdc0);
                if (t2 != 0) { t3 = *G<u32>(t2 + 4); }
                r0 = ((t2 != 0) ? t3 : t2);
                if (t2 != 0) goto L_2e06c4;
            }
        }
    }
    r0 = 0;
L_2e06c4:
    return r0;
}

// 0x2e06c8: machine-generated draft
// not decompiled yet: sub_234950, sub_2E1068
GFUNC(0x2e06c8, u32, sub_2E06C8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{};
    u32 t1{}, t2{}, t3{}, t4{}, t6{}, t7{};
    t1 = *G<u16>((r0 + (r1 << 1)) + 0x174);
    r6 = r1;
    r5 = r0;
    r8 = r2;
    r7 = t1;
    r0 = (r0 + (r1 << 1)) + 0x100;
    r1 = r3;
    if (t1 != 0) {
        t2 = ((r1 != 0) ? ((r5 + ((r6 + (r6 << 3)) << 3)) + 0xc) : (r6 + (r6 << 3)));
        if (r1 != 0) { t3 = (u32)sub_234950(t2, r1); }
        *G<u8>(r5 + 0x188) = 1;
        *G<u8>(r5 + 0x2d0) = 0xc;
        t4 = *G<u8>(r5 + 0x18c);
        r0 = r5 + 0x100;
        r4 = r5 + ((r6 + (r6 << 3)) << 3);
        r1 = 0;
        r2 = t4;
        if (t4 != 0) {
            t6 = (u32)(s32)*G<s16>(*G<u32>(r5 + 0x2f0) + 0x5c);
            if ((s32)t6 <= (s32)0) { *G<u8>(r5 + 0x2d0) = r1; }
            r2 = t6;
        }
        if (r8 == 0) { *G<u8>(r4 + 0x50) = r1; }
        t7 = *G<u8>(r0 + 0xaf);
        r0 = t7;
        if (t7 != 0) {
            if (r6 != 1) {
                r0 = 0x1ea;
                if (0x1ea <= r7) goto L_2e0764;
            }
            *G<u8>(r4 + 0x50) = r1;
        }
    L_2e0764:
        return sub_2E1068(r4 + 0xc);
    }
    return r0;
}

// 0x2e0778: machine-generated draft
// not decompiled yet: sub_2F984C
GFUNC(0x2e0778, u32, sub_2E0778, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r12{};
    float f4{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t15{}, t18{}, t2{}, t20{}, t3{}, t6{};
    t1 = *G<u32>(r0 + 4);
    r4 = r0;
    r0 = t1;
    if (t1 != 0) {
        *G<float>(r4 + 0x1c0) = 0.0f;
        *G<float>(r4 + 0x1bc) = 0.0f;
        *G<float>(r4 + 0x1b0) = 0.0f;
        *G<float>(r4 + 0x1b4) = 0.0f;
        *G<float>(r4 + 0x1b8) = 0.0f;
        *G<u8>(r4 + 0x1d0) = 0;
        t2 = *G<u8>(r4 + 0x1d1);
        *G<u8>(r4 + 0x1d1) = t2 & 0xfffffffc;
        *G<u8>(r4 + 0x18d) = 0;
        r0 = 0;
        f1 = 0.0f;
        f0 = 1.0f;
        r12 = t2 & 0xfffffffc;
        if (r1 != 0) {
            if (r2 != 0) {
                t3 = *G<u8>(r4 + 0x1d7);
                *G<u8>(r4 + 0x1d6) = r1;
                *G<u8>(r4 + 0x18e) = r3;
                *G<u8>(r4 + 0x1d5) = ftou((f0 + (float)r2 * 0.5f));
                f2 = u2f(ftou((f0 + (float)r2 * 0.5f)));
                f3 = 0.5f;
                r12 = t3;
                f4 = (float)r2;
                r0 = ftou((f0 + (float)r2 * 0.5f));
                if (t3 == 0) goto L_2e08dc;
                return sub_2F984C(*G<u32>(r4 + 4), r12, 0, r3, f0, f1, 0, 0, f2, f3);
            }
            *G<u8>(r4 + 0x1d5) = r0;
            *G<u8>(r4 + 0x1d6) = r0;
            *G<u8>(r4 + 0x18e) = 6;
            t6 = (u32)sub_2F984C(*G<u32>(r4 + 4), r1, 0, r3, f0, f1, 0, 0, f2, f3);
            return vcall(r4, 7, *G<u8>(r4 + 0x18f), 0, 0);
        }
        t10 = *G<u32>(r4 + 0x2f0);
        r0 = t10;
        if (t10 != 0) {
            t11 = (u32)(s32)*G<s16>(r0 + 0x5c);
            r0 = t11;
            if ((s32)t11 <= (s32)0) {
                t12 = *G<u8>(r4 + 0x1ad);
                r0 = t12;
                if (t12 != 0) goto L_2e08dc;
                t13 = *G<u8>(r4 + 0x1da);
                r1 = t13;
                if (t13 == 0) goto L_2e08dc;
                t15 = (u32)sub_2F984C(*G<u32>(r4 + 4), r1, 0, r3, f0, f1, 0, 0, f2, f3);
                return vcall(r4, 7, 5, 0, 0);
            }
        }
        t18 = *G<u8>(r4 + 0x1d7);
        r1 = t18;
        if (t18 != 0) {
            t20 = (u32)sub_2F984C(*G<u32>(r4 + 4), r1, 0, r3, f0, f1, 0, 0, f2, f3);
            return vcall(r4, 7, *G<u8>(r4 + 0x18f), 1, 0);
        }
    }
L_2e08dc:
    return r0;
}

// 0x2e08ec: machine-generated draft
// not decompiled yet: sub_30B1B0
GFUNC(0x2e08ec, u32, sub_2E08EC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f1{}, f2{}, f16{};
    u32 t1{}, t12{}, t2{}, t9{};
    float t3{}, t4{}, t5{}, t7{}, t8{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = *G<u32>(r0 + 4);
    r5 = r0;
    f16 = f0;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r0 + 0x10);
        t3 = *G<float>(r1);
        t4 = *G<float>(t2 + 0x14);
        *G<float>(fr + 0) = t3 - t4;
        t5 = *G<float>(r1 + 4);
        *G<float>(fr + 4) = t5 - *G<float>(t2 + 0x18);
        t7 = *G<float>(r1 + 8);
        t8 = *G<float>(t2 + 0x1c);
        *G<float>(fr + 4) = 0.0f;
        *G<float>(fr + 8) = t7 - t8;
        r0 = 0x3727c5ac;
        f0 = t3 - t4;
        r4 = r1;
        r2 = fr + 4;
        f1 = 0.0f;
        f2 = t7 - t8;
        r1 = f2u((t3 - t4));
        if ((s32)0x3727c5ac > (s32)f2u((t3 - t4))) {
            r2 = f2u(f0);
            r1 = r0 | (r0 << 0x1a);
            if (f2u(f0) < (r0 | (r0 << 0x1a))) {
                r2 = f2u(f2);
                if ((s32)f2u(f2) < (s32)r0) {
                    r2 = f2u(f2);
                    if (f2u(f2) < r1) {
                        r2 = f2u(f16);
                        if ((s32)f2u(f16) < (s32)r0) {
                            r0 = ((f2u(f16) < r1) ? 0 : f2u(f16));
                            if (f2u(f16) < r1) goto L_2e0a00;
                        }
                        *G<float>(r5 + 0x1c8) = f1;
                        *G<float>(r5 + 0x1cc) = 1.0f;
                        *G<float>(r5 + 0x1c4) = f1;
                        f0 = 1.0f;
                        goto L_2e09e0;
                    }
                }
            }
        }
        t9 = (u32)sub_30B1B0(fr + 0xc, fr + 0);
        *G<u32>(r5 + 0x1c4) = *G<u32>(fr + 0xc);
        *G<u32>(r5 + 0x1c8) = *G<u32>(fr + 0x10);
        t12 = *G<u32>(fr + 0x14);
        *G<u32>(r5 + 0x1cc) = t12;
        r6 = r5 + 0x1c4;
        r1 = 0;
        r0 = t12;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    L_2e09e0:
        *G<float>(r5 + 0x1bc) = f16;
        *G<u32>(r5 + 0x1b0) = *G<u32>(r4);
        *G<u32>(r5 + 0x1b4) = *G<u32>(r4 + 4);
        *G<u32>(r5 + 0x1b8) = *G<u32>(r4 + 8);
        r0 = 1;
    }
L_2e0a00:
    return r0;
}

// 0x2e0a18: machine-generated draft
GFUNC(0x2e0a18, u32, sub_2E0A18, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    if (r1 < 8) {
        if ((s32)r1 >= (s32)0) {
            t1 = *G<u8>(0xbdad + r0);
            r2 = t1;
            if ((s32)t1 > (s32)r1) goto L_2e0a40;
        }
    }
    return 0;
L_2e0a40:
    return *G<u32>(((r0 + 0x20) + (r1 << 2)) + 0xbdc0);
}

// 0x2e0a5c: machine-generated draft
GFUNC(0x2e0a5c, u32, sub_2E0A5C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    if (!((r1 >= 2) || (r2 >= 8))) {
        if ((s32)r2 >= (s32)0) {
            t1 = *G<u8>((r0 + r1) + 0xbdac);
            r3 = t1;
            if ((s32)t1 > (s32)r2) goto L_2e0a90;
        }
    }
    return 0;
L_2e0a90:
    return *G<u32>(((r0 + (r1 << 5)) + (r2 << 2)) + 0xbdc0);
}

// 0x2e0aa8: machine-generated draft
// not decompiled yet: sub_26D024
GFUNC(0x2e0aa8, u32, sub_2E0AA8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    t2 = *G<u32>(*G<u32>(r0 + 0x9c) + 0x10);
    return sub_26D024(*G<u32>(0x4ec3a8), r0, t2, r1);
}

// 0x2e0ac8: machine-generated draft
// not decompiled yet: sub_2EC4DC, sub_2EC96C, sub_30E798, sub_31F138
GFUNC(0x2e0ac8, u32, sub_2E0AC8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t10{}, t12{}, t2{}, t4{}, t7{}, t9{};
    float t5{};
    t1 = *G<u8>(r0 + 0x83);
    r4 = r0;
    r0 = t1;
    if (t1 != r1) {
        t2 = *G<u32>(r4 + 0xb4);
        *G<u8>(r4 + 0x83) = r1;
        r0 = t2;
        r5 = 0x540c78;
        if (t2 != 0) {
            t4 = (u32)sub_31F138(*G<u32>(r5), r0, r2, r3);
            t5 = xr.s0;
            r1 = 0;
            r0 = t4;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t5;
        }
        t7 = (u32)sub_2EC4DC(*G<u8>(r4 + 0x83));
        *G<u32>(r4 + 0xb4) = t7;
        t9 = (u32)sub_2EC96C(*G<u32>(r5), t7, 0, r3);
        t10 = *G<u32>(r4 + 0xb4);
        t12 = (u32)sub_30E798(*G<u32>(r5), t10, 0, 0);
        *G<u32>(r4 + 0xb8) = t12;
        r0 = t12;
        r1 = 0;
        r2 = 0;
        r14 = 0;
        r3 = 0;
    }
    return r0;
}

// 0x2e0b38: machine-generated draft
// not decompiled yet: sub_2EC74C, sub_31CE30
EXTRA_RESULTS(0x2e0b38, 2)
GFUNC(0x2e0b38, u32, sub_2E0B38, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_2e0bf4{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u16>(r0 + 0xc64);
    r4 = r0 + 0xc00;
    r5 = r0;
    r6 = r1;
    r0 = t1;
    if (t1 == 0) goto L_2e0bec;
    t2 = (u32)sub_31CE30(fr + 0);
    t3 = (u32)sub_2EC74C(r6, fr + 0);
    t4 = *G<u16>(r4 + 0x64);
    t5 = ((r5 + (((t4 + (t4 << 1)) + (t4 << 3)) << 2)) + 4) == (r5 + 4);
    r0 = (r5 + (((t4 + (t4 << 1)) + (t4 << 3)) << 2)) + 4;
    r1 = t4 + (t4 << 1);
    r14 = 0;
    r2 = 0;
    r3 = 0;
    r4 = r5 + 4;
    if (t5 != 0) goto L_2e0bec;
    t6 = *G<u16>(fr + 0);
    t7 = *G<u16>(fr + 2);
    t8 = *G<u16>(fr + 4);
    t9 = *G<u16>(fr + 6);
    r3 = t6;
    r12 = t7;
    r6 = t8;
    r7 = t9;
    r8 = 1;
    r5 = 0;
L_2e0ba4:
    t10 = *G<u8>(r4 + 1);
    r2 = t10;
    r1 = r8 & ~(t10 >> 6);
    if ((r8 & ~(t10 >> 6)) != 0) goto L_2e0bf4;
    if ((r2 & 0x40) == 0) goto L_2e0bf4;
    t11 = *G<u16>(r4);
    if (t11 == r3) { t12 = *G<u16>(r4 + 2); }
    r1 = ((t11 == r3) ? t12 : t11);
    if ((t11 != r3) || (((t11 == r3) ? t12 : t11) != r12)) goto L_2e0bf4;
    t13 = *G<u16>(r4 + 4);
    if (t13 == r6) { t14 = *G<u16>(r4 + 6); }
    r1 = ((t13 == r6) ? t14 : t13);
    if ((t13 != r6) || (((t13 == r6) ? t14 : t13) != r7)) goto L_2e0bf4;
    t15 = (u32)sub_31CE30(r4);
    *G<u32>(r4 + 0x1c) = r5;
    r0 = t15;
    r1 = 0;
    r14 = 0;
L_2e0bec:
    return (xr.r1 = r1, r0);
L_2e0bf4:
    cnd_2e0bf4 = r0 != (r4 + 0x2c);
    r4 = r4 + 0x2c;
    if (cnd_2e0bf4) goto L_2e0ba4;
    return (xr.r1 = r1, r0);
}

// 0x2e0c08: machine-generated draft
// not decompiled yet: sub_309A20, sub_30A1DC
GFUNC(0x2e0c08, u32, sub_2E0C08, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r12{}, r14{};
    u32 sv_2e0cdc_r6{}, sv_2e0d74_r6{}, t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t19{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t33{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t6{}, t7{}, t8{}, t9{};
    u64 t18{}, t20{}, t32{}, t34{};
    t1 = *G<u32>(0x4ec440);
    t3 = *G<u32>(*G<u32>(t1 + 0xe4));
    if (t3 > r1) { *G<u32>(t1 + 0xec) = r1; }
    if (t3 > r1) { *G<u8>(t1 + 0xf4) = ((t3 > r1) ? 1 : t3); }
    t4 = (u32)sub_309A20(t1 + 0xe0, ((t3 <= r1) ? 0xffffffff : r1));
    *G<u32>(t1 + 0xf0) = t4;
    t6 = *G<u32>(t4);
    t7 = *G<u32>(r3 + 0x14);
    *G<u32>(r3 + 0x14) = (0x600 & (t6 << 8)) | (t7 & 0xfffff9ff);
    t8 = *G<u32>(t4);
    t9 = (((0x600 & (t6 << 8)) | (t7 & 0xfffff9ff)) & 0xffff87ff) | (0x7800 & (t8 << 8));
    *G<u32>(r3 + 0x14) = t9 | 0x40000000;
    t10 = *G<u32>(t4);
    r0 = t4;
    r5 = r2;
    r4 = r3;
    r6 = t1 + 0xe0;
    r1 = t9 | 0x40000000;
    r14 = 0;
    r2 = (t10 << 0x19) >> 0x1c;
    r3 = t8;
    if (((t10 << 0x19) >> 0x1c) == 0) goto L_2e0cc0;
    if (r2 == 1) goto L_2e0d58;
    if (r2 == 2) goto L_2e0df4;
    if (r2 != 3) goto L_2e0cbc;
    t11 = (u32)(s32)*G<s16>(r5 + 0x5c);
    r0 = (((s32)t11 <= (s32)0) ? (r1 | 0x80000000) : t11);
    if ((s32)t11 > (s32)0) goto L_2e0cbc;
L_2e0cb8:
    *G<u32>(r4 + 0x14) = r0;
L_2e0cbc:
    return r0;
L_2e0cc0:
    t12 = (u32)(s32)*G<s16>(r5 + 0x5c);
    r1 = t12;
    if ((s32)t12 <= (s32)0) goto L_2e0cbc;
    t13 = *G<u16>(r0 + 0x18);
    t14 = *G<u16>(r0 + 0x1a);
    r6 = t13;
    r0 = t14;
    if (t14 < t13) {
        r1 = r6;
        sv_2e0cdc_r6 = r0;
        r0 = r6;
        r6 = sv_2e0cdc_r6;
    }
    t15 = (u32)sub_30A1DC();
    t16 = *G<u32>(t15);
    t17 = *G<u32>(t15 + 4);
    t18 = (u64)t16 * (u64)0x6c078965;
    t19 = (((t16 * 0x5d588b65) + ((t17 * 0x6c078965) + (u32)(t18 >> 32))) + 0) + ((((u32)t18 + 0x269ec3) < (u32)t18) ? 1 : 0);
    *G<u32>(t15 + 4) = t19;
    *G<u32>(t15) = (u32)t18 + 0x269ec3;
    t20 = (u64)t19 * (u64)((r0 - r6) + 1);
    t21 = (u32)(s32)*G<s16>(r5 + 0x5c);
    t22 = (u32)(s32)*G<s16>(r5 + 0x60);
    t23 = (((s32)(t21 + ((u32)(t20 >> 32) + r6)) > (s32)t22) ? (t22 - t21) : ((u32)(t20 >> 32) + r6)) << 0x10;
    *G<u32>(r4) = t23 >> 0x10;
    if ((t23 >> 0x10) == 0) { t24 = *G<u32>(r4 + 0x14); }
    t25 = (((t23 >> 0x10) == 0) ? ((((t23 >> 0x10) == 0) ? t24 : (t23 >> 0x10)) | 0x80000) : (((t23 >> 0x10) == 0) ? t24 : (t23 >> 0x10)));
    r7 = (r0 - r6) + 1;
    r14 = 0;
    r2 = t22;
    r1 = t21;
    r3 = t21 + ((u32)(t20 >> 32) + r6);
    r12 = 0x5d588b65;
    r8 = 0x269ec3;
    r9 = (u32)t18;
    r10 = (u32)(t18 >> 32);
    r0 = t25;
    if ((t23 >> 0x10) == 0) goto L_2e0cb8;
    return r0;
L_2e0d58:
    t26 = (u32)(s32)*G<s16>(r5 + 0x5c);
    r1 = t26;
    if ((s32)t26 <= (s32)0) goto L_2e0cbc;
    t27 = *G<u16>(r0 + 0x18);
    t28 = *G<u16>(r0 + 0x1a);
    r6 = t27;
    r0 = t28;
    if (t28 < t27) {
        r1 = r6;
        sv_2e0d74_r6 = r0;
        r0 = r6;
        r6 = sv_2e0d74_r6;
    }
    t29 = (u32)sub_30A1DC();
    t30 = *G<u32>(t29);
    t31 = *G<u32>(t29 + 4);
    t32 = (u64)t30 * (u64)0x6c078965;
    t33 = (((t30 * 0x5d588b65) + ((t31 * 0x6c078965) + (u32)(t32 >> 32))) + 0) + ((((u32)t32 + 0x269ec3) < (u32)t32) ? 1 : 0);
    *G<u32>(t29 + 4) = t33;
    *G<u32>(t29) = (u32)t32 + 0x269ec3;
    t34 = (u64)t33 * (u64)((r0 - r6) + 1);
    t35 = (u32)(s32)*G<s16>(r5 + 0x6a);
    t36 = (u32)(s32)*G<s16>(r5 + 0x6e);
    t37 = (((s32)(t35 + ((u32)(t34 >> 32) + r6)) > (s32)t36) ? (t36 - t35) : ((u32)(t34 >> 32) + r6)) << 0x10;
    *G<u32>(r4) = t37 >> 0x10;
    r7 = (r0 - r6) + 1;
    r14 = 0;
    r3 = t35 + ((u32)(t34 >> 32) + r6);
    r2 = t36;
    r12 = t31;
    r1 = t35;
    r9 = 0x269ec3;
    r8 = (u32)t32;
    r10 = (u32)(t32 >> 32);
    r0 = t37 >> 0x10;
    if ((t37 >> 0x10) != 0) goto L_2e0cbc;
    t38 = *G<u32>(r4 + 0x14);
    *G<u32>(r4 + 0x14) = t38 | 0x80000;
    return t38 | 0x80000;
L_2e0df4:
    t39 = (u32)(s32)*G<s16>(r5 + 0x5c);
    if ((s32)t39 > (s32)0) { t40 = *G<u8>(r0 + 0x32); }
    if ((s32)t39 > (s32)0) { *G<u8>(r4 + 4) = (((s32)t39 > (s32)0) ? t40 : r0); }
    return (((s32)t39 > (s32)0) ? t40 : r0);
}

// 0x2e0e18: machine-generated draft
// not decompiled yet: sub_2B45D8, sub_2C8A6C, sub_2F05D0
GFUNC(0x2e0e18, u32, sub_2E0E18, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t3{}, t4{}, t6{}, t7{}, t8{};
    bool cnd_2e0e78{}, cnd_2e0e84{};
    *G<u8>(r0 + 4) = 0;
    *G<float>(r0 + 0x28) = -1.0f;
    *G<float>(r0 + 0x2c) = 0.0f;
    r5 = r0;
    r4 = 0;
    f0 = -1.0f;
    f1 = 0.0f;
    r7 = 0x540898;
    r8 = 0xffffffff;
    r0 = r0 + 0x28;
L_2e0e44:
    t1 = *G<u32>((r5 + (r4 << 2)) + 0xc);
    r6 = r5 + (r4 << 2);
    r1 = t1;
    if ((t1 + 1) != 0) {
        t3 = (u32)sub_2C8A6C(*G<u32>(r7), r1);
        r0 = t3;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t3 != 0) {
            t4 = *G<u32>(r6 + 0xc);
            t6 = (u32)sub_2B45D8(*G<u32>(r7), t4, r2, r3, f0, f1);
            *G<u32>(r6 + 0xc) = r8;
            r1 = 0;
            r0 = t6;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    cnd_2e0e78 = (s32)(r4 + 1) < (s32)4;
    r4 = r4 + 1;
    if (cnd_2e0e78) goto L_2e0e44;
    t7 = *G<u32>(r5 + 0x1c);
    if (t7 != 0) { t8 = *G<u8>(r5 + 0x3d); }
    cnd_2e0e84 = (t7 == 0) || (((t7 != 0) ? t8 : r1) == 0);
    r0 = t7;
    r1 = ((t7 != 0) ? t8 : r1);
    if (!(cnd_2e0e84)) {
        return sub_2F05D0((u32)(u16)r0, 0, 0, r3, *G<float>(0x49f580), 0.0f, 0, 0, 0.0f, f3);
    }
    return r0;
}

// 0x2e0ec0: machine-generated draft
// not decompiled yet: sub_2349B8
GFUNC(0x2e0ec0, u32, sub_2E0EC0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    return sub_2349B8(r0, 0, 0, 0, *G<float>(*G<u32>(0x5408d4)), 0.0f, 0, 0, 0.0f, f3);
}

// 0x2e0ed4: machine-generated draft
// not decompiled yet: sub_2FA654, sub_300974, sub_300C74, sub_300DA8, sub_300E24, sub_300FA0, sub_309F3C
GFUNC(0x2e0ed4, u32, sub_2E0ED4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f16{}, f17{}, f18{}, f19{};
    u32 t1{}, t11{}, t12{}, t2{}, t3{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t10{}, t4{};
    const Frame fr(44, 4);   // 40 bytes of locals, 1 stack arguments
    *G<u32>(fr + 40) = a4;
    t1 = *G<u32>(fr + 0x28);
    r6 = r0;
    r5 = r1;
    f0 = ((t1 != 0) ? 0.009999999776482582f : 0.4000000059604645f);
    r7 = r3;
    f16 = 0.0f;
    f17 = ((t1 != 0) ? 0.0f : 0.800000011920929f);
    r0 = t1;
    if (r2 != 2) {
        t2 = (u32)sub_300FA0(r6, 1, 0, r3, f0, f1, 0, 0, f2, f3);
        return sub_300E24(0, 0, 0, 0, f17, 30.0f, 0, 0, 100.0f, 0.0f);
    }
    if (!((r7 == 0) && (r5 == r6))) {
        t3 = (u32)sub_309F3C(r1);
        r0 = t3;
        f18 = 0.05000000074505806f;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f19 = 1.0f;
        r4 = t3;
        if (t3 != 0) {
            t4 = subf_2E6588(r0, 0, 0, 0, f0);
            r0 = 0;
            r14 = 0;
            f0 = t4;
            if (t4 == f16) {
                t5 = (u32)sub_300DA8(r4, 0, 0, 0, f16);
                t6 = (u32)sub_300C74(r4, 1, 0, 0, f19, f18, 0, 0, f16);
                t7 = (u32)sub_2FA654(r4, 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
                t8 = *G<u32>(r4 + 0xc);
                *G<u32>(r4 + 0xc) = t8 | 0x80;
                r0 = t8 | 0x80;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
        }
        if (r7 == 0) {
            t9 = (u32)sub_309F3C(r6);
            r0 = t9;
            f18 = 0.029999999329447746f;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r4 = t9;
            if (t9 != 0) {
                t10 = subf_2E6588(r0, 0, 0, 0, f0);
                r0 = f2u(t10);
                r14 = 0;
                f0 = t10;
                if (f2u(t10) == 0x3f800000) {
                    t11 = (u32)sub_300DA8(r4, 0, 0, 0, f19);
                    t12 = (u32)sub_300C74(r4, 2, 0, 0, f16, f18, 0, 0, f16);
                    r0 = t12;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                }
            }
        }
        return sub_300974(r5, 0, 0, 0, f17, 0.0f, 0, 0, f2, f3);
    }
    return r0;
}

// 0x2e104c: machine-generated draft
GFUNC(0x2e104c, u32, sub_2E104C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float t1{}, t2{};
    t1 = *G<float>(r0 + 0x28);
    t2 = *G<float>(r0 + 0x2c);
    return (!(t1 >= t2) ? 0 : ((t1 >= t2) ? 1 : (r0 + 0x28)));
}

// 0x2e1068: machine-generated draft
GFUNC(0x2e1068, u32, sub_2E1068, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 0x3c) = 0;
    *G<u8>(r0 + 0x3d) = 0;
    *G<u8>(r0 + 0x3e) = 0;
    *G<u8>(r0 + 0x3f) = 0;
    *G<u8>(r0 + 0x40) = 0;
    *G<u8>(r0 + 0x41) = 0;
    *G<float>(r0 + 0x28) = 0.0f;
    *G<u8>(r0 + 4) = 1;
    return r0;
}

// 0x2e109c: machine-generated draft
// not decompiled yet: sub_303084, sub_303094
GFUNC(0x2e109c, u32, sub_2E109C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t10{}, t11{}, t14{}, t2{}, t3{}, t6{}, t7{};
    t2 = (u32)sub_303094(*G<u32>(0x540a10), 0x10);
    if (t2 != 0) { t3 = (u32)sub_303084(0, t2, 0, r3, f0, f1, 0, 0, f2, f3); }
    t6 = (u32)sub_303094(*G<u32>(0x540a10), 0x11);
    if (t6 != 0) { t7 = (u32)sub_303084(0, t6, 0, r3, f0, f1, 0, 0, f2, f3); }
    t10 = (u32)sub_303094(*G<u32>(0x540a10), 0x12);
    if (t10 != 0) { t11 = (u32)sub_303084(0, t10, 0, r3, f0, f1, 0, 0, f2, f3); }
    t14 = (u32)sub_303094(*G<u32>(0x540a10), 0x1e);
    if (t14 != 0) { *G<u8>(t14 + 0x3c1) = ((t14 != 0) ? 1 : 0x1e); }
    return t14;
}

// 0x2e1118: machine-generated draft
// not decompiled yet: sub_2B45D8, sub_2C85A0, sub_2C8A6C, sub_2D5D38, sub_2F05D0, sub_309A20
GFUNC(0x2e1118, u32, sub_2E1118, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f16{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t15{}, t16{}, t18{}, t19{}, t21{}, t22{}, t24{}, t25{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t48{}, t49{}, t51{}, t52{}, t53{}, t55{}, t56{}, t58{}, t59{}, t6{}, t60{}, t61{}, t63{}, t64{}, t65{}, t66{}, t68{}, t69{}, t7{}, t70{}, t71{}, t72{}, t74{}, t75{}, t76{}, t77{}, t78{}, t79{}, t8{}, t80{}, t82{}, t84{}, t85{}, t86{}, t87{}, t90{}, t91{}, t92{}, t93{}, t94{}, t96{};
    float t34{}, t89{}, t95{};
    bool cnd_2e1184{}, cnd_2e1190{}, cnd_2e1300{}, cnd_2e1528{};
    const Frame fr(116, 4);   // 112 bytes of locals, 1 stack arguments
    *G<u32>(fr + 112) = a4;
    *G<u32>(fr + 60) = r0;
    *G<u32>(fr + 64) = r1;
    *G<u32>(fr + 68) = r2;
    *G<u32>(fr + 72) = r3;
    *G<float>(r0 + 0x28) = -1.0f;
    *G<float>(r0 + 0x2c) = 0.0f;
    *G<u8>(r0 + 4) = 0;
    r4 = r0;
    r8 = r1;
    r5 = 0;
    f0 = -1.0f;
    f1 = 0.0f;
    r7 = 0x540898;
    r1 = r0 + 0x28;
    r0 = 0;
L_2e114c:
    t1 = *G<u32>((r4 + (r5 << 2)) + 0xc);
    r6 = r4 + (r5 << 2);
    r1 = t1;
    if ((t1 + 1) != 0) {
        t3 = (u32)sub_2C8A6C(*G<u32>(r7), r1);
        r0 = t3;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t3 != 0) {
            t4 = *G<u32>(r6 + 0xc);
            t6 = (u32)sub_2B45D8(*G<u32>(r7), t4, r2, r3, f0, f1);
            *G<u32>(r6 + 0xc) = 0xffffffff;
            r1 = 0;
            r0 = 0xffffffff;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    cnd_2e1184 = (s32)(r5 + 1) < (s32)4;
    r5 = r5 + 1;
    if (cnd_2e1184) goto L_2e114c;
    t7 = *G<u32>(r4 + 0x1c);
    if (t7 != 0) { t8 = *G<u8>(r4 + 0x3d); }
    cnd_2e1190 = (t7 == 0) || (((t7 != 0) ? t8 : r1) == 0);
    r0 = t7;
    r1 = ((t7 != 0) ? t8 : r1);
    if (!(cnd_2e1190)) {
        t10 = (u32)sub_2F05D0((u32)(u16)r0, 0, 0, r3, *G<float>(0x49f580), 0.0f, 0, 0, 0.0f, f3);
        r1 = 0;
        r0 = t10;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    if (r8 == 0) goto L_2e168c;
    t11 = *G<u32>(fr + 0x44);
    *G<u8>(r4 + 5) = *G<u32>(fr + 0x48);
    t13 = *G<u32>(fr + 0x70);
    *G<u16>(r4 + 6) = t13;
    if (t11 != 0) { t14 = *G<u32>(fr + 0x44); }
    if (t11 != 0) { t15 = *G<u32>(((t11 == 0) ? 0xffffffff : ((t11 != 0) ? t14 : t13)) + 8); }
    *G<u32>(r4 + 8) = ((t11 != 0) ? t15 : ((t11 == 0) ? 0xffffffff : ((t11 != 0) ? t14 : t13)));
    t16 = *G<u32>(0x4ec440);
    t18 = *G<u32>(*G<u32>(t16 + 0x720));
    if (t18 > r8) { *G<u32>(t16 + 0x728) = r8; }
    if (t18 > r8) { *G<u8>(t16 + 0x730) = ((t18 > r8) ? 1 : t18); }
    t19 = (u32)sub_309A20(t16 + 0x71c, ((t18 <= r8) ? 0xffffffff : r8));
    *G<u32>(t16 + 0x72c) = t19;
    t21 = *G<u16>(t19 + 4);
    t22 = *G<u32>(0x4ec440);
    t24 = *G<u32>(*G<u32>(t22 + 0x3c));
    if (t24 > t21) { *G<u32>(t22 + 0x44) = t21; }
    if (t24 > t21) { *G<u8>(t22 + 0x4c) = ((t24 > t21) ? 1 : t24); }
    t25 = (u32)sub_309A20(t22 + 0x38, ((t24 <= t21) ? 0xffffffff : t21));
    *G<u32>(t22 + 0x48) = t25;
    t27 = *G<u8>(t19 + 0xa);
    *G<u32>(fr + 0x14) = 0;
    if (t27 != 0) { t28 = *G<u32>(fr + 0x44); }
    t29 = *G<u8>(t19 + 0xd);
    t30 = (u32)(s32)*G<s16>(t25 + 0x20);
    r0 = ((t27 != 0) ? t28 : 0);
    r7 = t22 + 0x38;
    r1 = t27;
    r5 = t25;
    r2 = 0;
    r14 = 0;
    r6 = t19;
    r9 = t29;
    r8 = t30;
    if (!((t27 == 0) || (((t27 != 0) ? t28 : 0) == 0))) {
        t31 = (u32)sub_2C85A0(r0, r1);
        r0 = t31;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t31 == 1) {
            t32 = *G<u8>(r6 + 0xa);
            t34 = subf_2C8260(*G<u32>(fr + 0x44), t32, 0, 0, 0.0f, f1, 0, 0, f2);
            *G<u32>(fr + 0x14) = (u32)(u16)ftou(t34);
            r1 = 0;
            r0 = (u32)(u16)ftou(t34);
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = u2f(ftou(t34));
        }
    }
    t35 = *G<u8>(r5 + 0x2a);
    if ((t35 & 1) != 0) { t36 = *G<u32>(fr + 0x14); }
    t37 = (((t35 & 1) != 0) ? (r8 + (((t35 & 1) != 0) ? t36 : r1)) : r8);
    t38 = (u32)(s32)*G<s8>(r6 + 0x13);
    r0 = t35;
    r1 = t38;
    r8 = (((s32)t37 < (s32)0) ? 0 : t37);
    r9 = (((s32)t37 < (s32)0) ? (0 - t37) : r9);
    r10 = t38 + (((s32)t37 < (s32)0) ? 0 : t37);
    if (((s32)(t38 + (((s32)t37 < (s32)0) ? 0 : t37)) < 0)) {
        r9 = r9 - r10;
        r8 = r8 - r10;
        r10 = 0;
    }
    t39 = (u32)(s32)*G<s8>(r6 + 0x12);
    r1 = t39;
    r11 = t39 + r8;
    if (((s32)(t39 + r8) < 0)) {
        r9 = r9 - r11;
        r8 = r8 - r11;
        r10 = r10 - r11;
        r11 = 0;
    }
    if ((r0 & 0x10) == 0) { t40 = *G<u16>(r5 + 0x28); }
    cnd_2e1300 = ((r0 & 0x10) != 0) || ((((r0 & 0x10) == 0) ? t40 : r0) != 0);
    r0 = (((r0 & 0x10) == 0) ? t40 : r0);
    if (!(cnd_2e1300)) {
        t41 = *G<u8>(r5 + 0x2b);
        if (((t41 & 0x10) == 0) && ((t41 & 7) == 0)) { t42 = *G<u8>(r5 + 0x2c); }
        t43 = (((t41 & 0x10) == 0) && ((t41 & 7) == 0)) && (((((t41 & 0x10) == 0) && ((t41 & 7) == 0)) ? t42 : t41) == 0);
        r0 = ((((t41 & 0x10) == 0) && ((t41 & 7) == 0)) ? t42 : t41);
        if (t43 != 0) goto L_2e1338;
    }
    r9 = r9 + 3;
    r8 = r8 + 3;
    r10 = r10 + 3;
    r11 = r11 + 3;
L_2e1338:
    t44 = *G<u32>(fr + 0x48);
    *G<u32>(fr + 0x28) = r9;
    r0 = t44;
    r5 = 0xffffffff;
    if (t44 != 0) {
        if (r0 == 1) goto L_2e1438;
        goto L_2e1458;
    }
    t45 = *G<u32>(fr + 0x70);
    t46 = *G<u32>(0x4ec440);
    t48 = *G<u32>(*G<u32>(t46 + 0x950));
    if (t48 > t45) { *G<u32>(t46 + 0x958) = t45; }
    if (t48 > t45) { *G<u8>(t46 + 0x960) = ((t48 > t45) ? 1 : t48); }
    t49 = (u32)sub_309A20(t46 + 0x94c, ((t48 <= t45) ? 0xffffffff : t45));
    *G<u32>(t46 + 0x95c) = t49;
    t51 = *G<u8>(r6 + 0xa);
    t52 = *G<u8>(t49 + 0x4c);
    r0 = t49;
    r1 = t52;
    r7 = t46 + 0x94c;
    r2 = t51;
    r14 = 0;
    r5 = ((t51 == 0x45) ? 0 : r5);
    if (t51 != 0x45) {
        r5 = ((r2 == 0x46) ? 1 : r5);
        if (r2 != 0x46) {
            r5 = ((r2 == 0x47) ? 2 : r5);
            if (r2 != 0x47) {
                r5 = ((r2 == 0x48) ? 3 : r5);
            }
        }
    }
    if (((s32)r1 < (s32)0) || ((s32)r5 < (s32)0)) goto L_2e1458;
L_2e13d4:
    t53 = *G<u32>(0x4ec440);
    t55 = *G<u32>(*G<u32>(t53 + 0x918));
    if (t55 > r1) { *G<u32>(t53 + 0x920) = r1; }
    if (t55 > r1) { *G<u8>(t53 + 0x928) = ((t55 > r1) ? 1 : t55); }
    t56 = (u32)sub_309A20(t53 + 0x914, ((t55 <= r1) ? 0xffffffff : r1));
    *G<u32>(t53 + 0x924) = t56;
    t58 = *G<u8>((t56 + r5) + 0x6a);
    t59 = *G<u32>(fr + 0x28);
    *G<u32>(fr + 0x28) = t59 + t58;
    r0 = t59 + t58;
    r7 = t53 + 0x914;
    r1 = t58;
    r2 = 0;
    r14 = 0;
    goto L_2e1458;
L_2e1438:
    t60 = *G<u8>(r6 + 0xa);
    r0 = t60;
    r1 = 0;
    r5 = ((t60 == 0xa) ? 0 : r5);
    if (t60 == 0xa) goto L_2e13d4;
    r5 = ((r0 == 0x12) ? 1 : r5);
    if (r0 == 0x12) goto L_2e13d4;
L_2e1458:
    *G<u32>(fr + 0x20) = 0;
    *G<u16>(r4 + 0x30) = r8;
    *G<u8>(r4 + 0x3c) = 0;
    *G<u32>(r4 + 0xc) = 0xffffffff;
    *G<u32>(r4 + 0x10) = 0xffffffff;
    *G<u32>(r4 + 0x14) = 0xffffffff;
    *G<u32>(r4 + 0x18) = 0xffffffff;
    t61 = *G<u16>(r6 + 4);
    r0 = t61;
    if (t61 != 0) {
        t63 = (u32)sub_2D5D38(r0, *G<u32>(fr + 0x44), 0, 0, f0, f1, 0, 0, f2, f3);
        *G<u32>(fr + 0x20) = t63;
        if (t63 != 0) { t64 = *G<u32>(t63 + 8); }
        if (t63 != 0) { *G<u32>(r4 + 0xc) = ((t63 != 0) ? t64 : t63); }
        t65 = *G<u8>(r6 + 0xe);
        r1 = t65;
        r2 = 0;
        r0 = ((t63 != 0) ? t64 : t63);
        r3 = 0;
        r14 = 0;
        if (t65 != 0) {
            t66 = *G<u32>(0x4ec440);
            t68 = *G<u32>(*G<u32>(t66 + 0x73c));
            if (t68 > r1) { *G<u32>(t66 + 0x744) = r1; }
            if (t68 > r1) { *G<u8>(t66 + 0x74c) = ((t68 > r1) ? 1 : t68); }
            t69 = (u32)sub_309A20(t66 + 0x738, ((t68 <= r1) ? 0xffffffff : r1));
            t70 = xr.r1;
            *G<u32>(t66 + 0x748) = t69;
            t71 = *G<u8>(t69 + 6);
            r0 = t71;
            r5 = 0;
            r1 = t70;
            r2 = 0;
            r14 = 0;
            r7 = t69;
            if ((s32)t71 > (s32)0) {
            L_2e14fc:
                t72 = *G<u32>(fr + 0x44);
                t74 = (u32)sub_2D5D38(*G<u16>(r7 + (r5 << 1)), t72, 0, 0, f0, f1, 0, 0, f2, f3);
                r0 = t74;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t74 != 0) {
                    t75 = *G<u32>(r0 + 8);
                    *G<u32>((r4 + (r5 << 2)) + 0x10) = t75;
                    r1 = t75;
                    r0 = r4 + (r5 << 2);
                }
                t76 = *G<u8>(r7 + 6);
                cnd_2e1528 = (s32)t76 > (s32)(r5 + 1);
                r0 = t76;
                r5 = r5 + 1;
                if (cnd_2e1528) goto L_2e14fc;
            }
        }
    }
    *G<u16>(r4 + 0x32) = r10;
    *G<u8>(r4 + 0x3d) = 0;
    *G<u32>(r4 + 0x1c) = 0;
    t77 = *G<u16>(r6 + 6);
    if (t77 != 0) { *G<u32>(r4 + 0x1c) = t77; }
    *G<u16>(r4 + 0x34) = r9;
    *G<u8>(r4 + 0x3e) = 0;
    *G<u8>(r4 + 0x20) = 0;
    *G<u8>(r4 + 0x21) = 0;
    t78 = *G<u8>(r6 + 0xa);
    r0 = 0;
    r1 = t78;
    if (t78 != 0) {
        *G<u8>(r4 + 0x20) = r1;
        t79 = *G<u8>(r6 + 0xc);
        *G<u8>(r4 + 0x21) = t79;
        r1 = t79;
    }
    *G<u16>(r4 + 0x36) = r9;
    *G<u8>(r4 + 0x3f) = r0;
    *G<u8>(r4 + 0x22) = 0xff;
    t80 = *G<u8>(r6 + 0xb);
    if (t80 <= 6) { *G<u8>(r4 + 0x22) = t80; }
    *G<u16>(r4 + 0x38) = *G<u32>(fr + 0x28);
    *G<u8>(r4 + 0x40) = r0;
    *G<u16>(r4 + 0x3a) = r11;
    *G<u8>(r4 + 0x41) = r0;
    *G<u8>(r4 + 0x23) = r0;
    *G<u8>(r4 + 0x24) = r0;
    *G<u8>(r4 + 0x25) = r0;
    t82 = *G<u8>(r6 + 0xf);
    r2 = 0xff;
    r1 = t82;
    if (t82 != 0) {
        *G<u8>(r4 + 0x23) = r1;
        *G<u8>(r4 + 0x24) = *G<u8>(r6 + 0x11);
        t84 = *G<u8>(r6 + 0x10);
        *G<u8>(r4 + 0x25) = t84;
        r1 = t84;
    }
    *G<u32>(fr + 0x10) = r0;
    t85 = *G<u8>(r6 + 9);
    r0 = t85;
    if ((t85 & 1) == 0) goto L_2e169c;
L_2e15e8:
    t86 = *G<u32>(fr + 0x20);
    t87 = *G<u32>(fr + 0x14);
    *G<u32>(fr + 0x10) = t87 + r9;
    r0 = t87 + r9;
    if (t86 != 0) {
        t89 = subf_2C8260(*G<u32>(fr + 0x20), 0, 0, 0, 0.0f, f1, 0, 0, f2);
        t90 = *G<u32>(fr + 0x10);
        *G<u32>(fr + 4) = ftos((t89 + (float)(s32)r8));
        t91 = *G<u32>((((s32)ftos((t89 + (float)(s32)r8)) < (s32)t90) ? (fr + 0x10) : (fr + 4)));
        *G<u32>(fr + 0x10) = t91;
        f0 = u2f(ftos((t89 + (float)(s32)r8)));
        r0 = t91;
        r1 = (((s32)ftos((t89 + (float)(s32)r8)) < (s32)t90) ? (fr + 0x10) : (fr + 4));
        f16 = (float)(s32)r8;
        r2 = t90;
        r3 = 0;
        r14 = 0;
    }
    if (r0 == 0) { *G<u32>(fr + 0x10) = ((r0 == 0) ? 0x3c : r0); }
    t92 = *G<u8>(r6 + 9);
    r0 = t92;
    if ((t92 & 1) != 0) {
        t93 = (u32)(s32)*G<s16>(r6 + 2);
        t94 = *G<u32>(fr + 0x10);
        *G<u32>(fr + 0x10) = t93 + t94;
        r0 = t93 + t94;
        r1 = t94;
    }
L_2e1664:
    t95 = *G<float>(fr + 0x10);
    *G<float>(r4 + 0x2c) = (float)(s32)f2u(t95);
    *G<u8>(r4 + 0x42) = 1;
    *G<u8>(r4 + 0x43) = 1;
    *G<u8>(r4 + 0x44) = 1;
    *G<u8>(r4 + 0x45) = 1;
    *G<u8>(r4 + 0x46) = 1;
    *G<u8>(r4 + 0x47) = 1;
    f0 = (float)(s32)f2u(t95);
    r0 = 1;
L_2e168c:
    return r0;
L_2e169c:
    t96 = (u32)(s32)*G<s16>(r6 + 2);
    *G<u32>(fr + 0x10) = t96;
    r0 = t96;
    if (t96 != 0) goto L_2e1664;
    goto L_2e15e8;
}

// 0x2e16b0: machine-generated draft
// not decompiled yet: sub_309A20
GFUNC(0x2e16b0, u32, sub_2E16B0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t3{}, t4{}, t5{};
    r0 = (((r1 - 0xb2) >= 0x35) ? 0 : (r1 - 0xb2));
    if ((r1 - 0xb2) < 0x35) {
        t1 = *G<u32>(0x4ec440);
        t3 = *G<u32>(*G<u32>(t1 + 0xe4));
        if (r1 < t3) { *G<u32>(t1 + 0xec) = r1; }
        if (r1 < t3) { *G<u8>(t1 + 0xf4) = ((r1 < t3) ? 1 : t3); }
        t4 = (u32)sub_309A20(t1 + 0xe0, ((r1 >= t3) ? 0xffffffff : r1));
        t5 = xr.r1;
        *G<u32>(t1 + 0xf0) = t4;
        r0 = *G<u16>(t4 + 0x14);
        r4 = t1 + 0xe0;
        r1 = t5;
        r2 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x2e1704: machine-generated draft
// not decompiled yet: sub_2E3678, sub_2E3754, sub_2E3BD4, sub_2E3FBC, sub_2E4E38, sub_2E5178, sub_2F1C54, sub_2FE564, sub_303094, sub_303FB4, sub_304050, sub_30949C, sub_309588, sub_320DD4
GFUNC(0x2e1704, u32, sub_2E1704, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f16{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t26{}, t27{}, t29{}, t3{}, t30{}, t32{}, t33{}, t35{}, t36{}, t38{}, t39{}, t4{}, t41{}, t42{}, t43{}, t44{}, t46{}, t48{}, t5{}, t50{}, t51{}, t53{}, t55{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_2e1704{}, cnd_2e188c{}, cnd_2e18b8{}, cnd_2e1920{};
    const Frame fr(72, 8);   // 64 bytes of locals, 2 stack arguments
    *G<u32>(fr + 64) = a4;
    *G<u32>(fr + 68) = a5;
    t1 = *G<u32>(fr + 0x44);
    cnd_2e1704 = (r0 | t1) == 0;
    r5 = r3;
    r7 = r0;
    r9 = r1;
    r8 = r2;
    r4 = t1;
    r0 = r0 | t1;
    if (!(cnd_2e1704)) {
        t2 = (u32)sub_303FB4(0x62, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
        t3 = xr.r1;
        r0 = t2;
        r1 = t3;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r6 = 0x49a70c;
        if (r4 == 0) goto L_2e17a0;
        t4 = (u32)sub_2F1C54(3);
        t5 = *G<u16>((r6 + (t4 << 3)) + 2);
        t6 = *G<u16>((r6 + (t4 << 3)) + 4);
        t7 = *G<u16>((r6 + (t4 << 3)) + 6);
        t8 = *G<u16>(r6 + (t4 << 3));
        r0 = r6 + (t4 << 3);
        r1 = t8;
        r2 = t5 & 0xff;
        r3 = t6;
        r14 = 0;
        r5 = t7;
        r6 = 0x29b7;
        goto L_2e17f8;
    }
    t9 = (u32)sub_2F1C54(3);
    t10 = *G<u16>((0x49a73c + (t9 << 3)) + 2);
    t11 = *G<u16>(0x49a73c + (t9 << 3));
    t12 = *G<u16>((0x49a73c + (t9 << 3)) + 4);
    t13 = *G<u16>((0x49a73c + (t9 << 3)) + 6);
    r0 = 0x49a73c + (t9 << 3);
    r1 = t11;
    r2 = t10 & 0xff;
    r3 = t12;
    r14 = 0;
    r6 = ((r5 == 4) ? 0x29bd : ((r5 != 4) ? 0x29bb : r6));
    r7 = r9;
    r5 = t13;
    goto L_2e17f8;
L_2e17a0:
    r0 = 3;
    if (r5 != 4) {
        t14 = (u32)sub_2F1C54(r0);
        t15 = *G<u16>((r6 + (t14 << 3)) + 2);
        t16 = *G<u16>((r6 + (t14 << 3)) + 4);
        t17 = *G<u16>((r6 + (t14 << 3)) + 6);
        t18 = *G<u16>(r6 + (t14 << 3));
        r0 = r6 + (t14 << 3);
        r1 = t18;
        r2 = t15 & 0xff;
        r3 = t16;
        r14 = 0;
        r5 = t17;
        r6 = 0x29ba;
    } else {
        t19 = (u32)sub_2F1C54(r0);
        t20 = *G<u16>((0x49a724 + (t19 << 3)) + 2);
        t21 = *G<u16>((0x49a724 + (t19 << 3)) + 4);
        t22 = *G<u16>((0x49a724 + (t19 << 3)) + 6);
        t23 = *G<u16>(0x49a724 + (t19 << 3));
        r0 = 0x49a724 + (t19 << 3);
        r1 = t23;
        r2 = t20 & 0xff;
        r3 = t21;
        r14 = 0;
        r6 = 0x29bc;
        r5 = t22;
    }
L_2e17f8:
    *G<u32>(fr + 0) = 0;
    t24 = (u32)sub_2E5178(r8, r1, r2, r3, 1.0f, 0.0f, *G<u32>(fr + 0), 0, f2, f3);
    t26 = (u32)sub_2FE564(*G<u32>(0x540a10), 0x21);
    f16 = 1.0f;
    r10 = 0;
    r0 = t26;
    r1 = 0x21;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r11 = 0x540a10;
    if (t26 != 0) {
        t27 = (u32)sub_2E4E38(r0, r8, 1, 1, f0, f1, 0, 0, f2, f3);
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r0 = t27;
        r14 = 0;
    }
    t29 = (u32)sub_303094(*G<u32>(r11), 0x10);
    if (t29 != 0) { t30 = (u32)sub_2E3FBC(t29, 0, 0, 0, f0, f1, 0, 0, f2, f3); }
    t32 = (u32)sub_303094(*G<u32>(r11), 0x11);
    if (t32 != 0) { t33 = (u32)sub_2E3BD4(t32, 0, 0, 0, f0, f1, 0, 0, f2, f3); }
    t35 = (u32)sub_303094(*G<u32>(r11), 0x12);
    if (t35 != 0) { t36 = (u32)sub_2E3754(t35, 0, 0, 0, f0, f1, 0, 0, f2, f3); }
    r0 = ((t35 != 0) ? t36 : t35);
    r1 = 0x12;
    r2 = 0;
    r14 = 0;
    r9 = 0x5408e8;
    r4 = 0;
L_2e188c:
    t38 = (u32)sub_320DD4(*G<u32>(r9));
    cnd_2e188c = (s32)(r4 + 1) < (s32)0x1e;
    r0 = t38;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_2e188c) goto L_2e188c;
    t39 = *G<u32>(fr + 0x40);
    r0 = t39;
    if (t39 == 0) goto L_2e193c;
    r4 = 0;
    if ((s32)r5 > (s32)0) {
    L_2e18b8:
        t41 = (u32)sub_320DD4(*G<u32>(r9));
        cnd_2e18b8 = (s32)r5 > (s32)(r4 + 1);
        r0 = t41;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = r4 + 1;
        if (cnd_2e18b8) goto L_2e18b8;
    }
L_2e18cc:
    *G<u32>(fr + 0) = r10;
    t42 = (u32)sub_2E5178(r8, 1, 6, 1, f16, 0.0f, *G<u32>(fr + 0), 0, f2, f3);
    *G<u32>(0x51be04) = 0x168;
    r3 = 0;
    r2 = 0;
    r1 = 0x51be00;
    r0 = 0x168;
    r14 = 0;
    r6 = 0x5b8668;
    r5 = 0;
L_2e18fc:
    t43 = (u32)sub_2F1C54(5);
    r4 = (((s32)r5 < (s32)0) ? 0 : r5);
    r0 = t43 + 0xa;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((s32)r5 >= (s32)0) {
        r4 = ((r4 >= 0x28) ? 0x27 : r4);
    }
    *G<u32>(r6 + (r4 << 2)) = r0;
    cnd_2e1920 = (s32)(r5 + 1) < (s32)0x28;
    r5 = r5 + 1;
    if (cnd_2e1920) goto L_2e18fc;
    return r0;
L_2e193c:
    *G<u32>(fr + 0xc) = r10;
    *G<u32>(fr + 0) = r10;
    *G<u32>(fr + 4) = r10;
    *G<u32>(fr + 8) = 1;
    t44 = (u32)sub_2E3678(fr + 0xc, r6, r8, r7, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    r4 = fr + 4;
    r0 = t44;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_2e1964:
    t46 = (u32)sub_309588(*G<u32>(fr + 0xc));
    r0 = t46;
    r14 = 0;
    if (t46 != 0) {
        t48 = (u32)sub_320DD4(*G<u32>(r9));
        r0 = t48;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_2e1964;
    }
    t50 = (u32)sub_30949C(*G<u32>(fr + 0xc), 0, 0, 0, f0, f1, 0, 0, f2, f3);
    t51 = *G<u32>(fr + 0xc);
    r0 = t50;
    r1 = t51;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t51 != 0) {
        t53 = (u32)sub_304050(*G<u32>(r11), r1, 1, 0, f0, f1);
        *G<u32>(fr + 0xc) = r10;
        r0 = t53;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    t55 = (u32)sub_320DD4(*G<u32>(r9));
    r0 = t55;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_2e18cc;
}

// 0x2e19fc: machine-generated draft
// not decompiled yet: sub_2E52F0, sub_309AC0, sub_309BF0, sub_309C1C, sub_309CA0, sub_309D14, sub_309E50, sub_309F3C, sub_30A05C, sub_31C0B4, sub_3204C0, sub_320AB0, sub_320DD4
GFUNC(0x2e19fc, u32, sub_2E19FC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t10{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t4{}, t5{}, t7{}, t8{};
    bool cnd_2e19fc{};
    const Frame fr(56);   // 56 bytes of locals
    t2 = (u32)sub_30A05C(*G<u32>(0x530640) + 0xba8, r0, 0, 0, f0, f1, 0, 0, f2, f3);
    t3 = (u32)sub_309F3C(r0);
    cnd_2e19fc = r2 == 4;
    r6 = r1;
    r5 = t3;
    r0 = t3;
    r4 = r2;
    r8 = r3;
    r14 = 0;
    r9 = t2;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    if (!(cnd_2e19fc)) {
        if (r4 != 0) {
            r7 = ((r4 == 1) ? 3 : r7);
            if (r4 == 1) goto L_2e1a74;
            r7 = ((r4 == 2) ? 4 : r7);
            if (r4 == 2) goto L_2e1a74;
            r7 = ((r4 == 3) ? 6 : r7);
            if (r4 == 3) goto L_2e1a74;
        }
        r7 = 5;
    L_2e1a74:
        t4 = *G<u16>((r5 + (r4 << 1)) + 0x86);
        r0 = t4;
        if (t4 == r6) goto L_2e1b98;
        t5 = *G<u32>((r5 + (r7 << 2)) + 0x94);
        r0 = t5;
        if (t5 == 0) goto L_2e1b60;
        t7 = (u32)sub_31C0B4(fr + 0, *G<u32>(0x54137c));
        if ((t7 >> 0x1f) != 0) { t8 = (u32)sub_3204C0(t7, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
        t10 = *G<u32>(fr + 0);
        t12 = (u32)sub_31C0B4(fr + 0, *G<u32>(0x49a6d8));
        if ((t12 >> 0x1f) != 0) { t13 = (u32)sub_3204C0(t12, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
        if ((t12 >> 0x1f) != 0) { t14 = xr.r1; }
        t15 = *G<u32>(fr + 0);
        r0 = t15;
        r10 = 0x5408e8;
        r1 = (((t12 >> 0x1f) != 0) ? t14 : (t12 >> 0x1f));
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r11 = t10;
        if (t10 == t15) goto L_2e1b54;
        t16 = *G<u32>(0x540af8);
        t17 = *G<u8>(t16 + 0xce);
        r11 = 0x540af8;
        r0 = t16;
        r1 = t17;
        if (t17 == 0) goto L_2e1b54;
        t18 = (u32)sub_320AB0(r0);
        r0 = t18;
        r1 = 0;
        r14 = 0;
        if (t18 == 0x3c) goto L_2e1b40;
        goto L_2e1b54;
    }
    t19 = (u32)sub_309E50(r0, r6, 0, r3);
    t20 = *G<u32>(r5 + 0xc0);
    t21 = *G<u32>(r5 + 0x10);
    if (t20 == 0) { t22 = *G<u32>(r5 + 0xb8); }
    t23 = (u32)sub_309D14(t21, ((t20 == 0) ? t22 : t20), 0xffffffff);
    t24 = (u32)sub_309CA0(r5);
    r1 = 0;
    r0 = t24;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_2e1b98;
L_2e1b40:
    t26 = *G<u8>(*G<u32>(r11) + 0xcf);
    if (t26 != 0) { t27 = *G<u32>(r10); }
    if (t26 != 0) { t28 = (u32)sub_320DD4(((t26 != 0) ? t27 : t26)); }
    r0 = ((t26 != 0) ? t28 : ((t26 != 0) ? t27 : t26));
L_2e1b54:
    t29 = (u32)sub_309C1C(r5, r7, 0, 0, 0.0f, f1, 0, 0, f2, f3);
    r1 = 0;
    r0 = t29;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_2e1b60:
    if (r6 != 0) {
        t30 = (u32)sub_309BF0();
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        *G<u32>(fr + 8) = t30;
        *G<u32>(fr + 0xc) = 2;
        t31 = (u32)sub_309AC0(r5, r7, r6, 0, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        r0 = t31;
        r14 = 0;
        r1 = 0;
        r10 = fr + 8;
        r2 = 0;
        r3 = 0;
    }
L_2e1b98:
    if (r8 == 0) {
        return sub_2E52F0(r9, r4 & 0xff, r6, 0, 0.0f, 0.0f, 0, 0, f2, f3);
    }
    return r0;
}

// 0x2e1bd4: machine-generated draft
// not decompiled yet: sub_2E3244, sub_2F06E0
GFUNC(0x2e1bd4, u32, sub_2E1BD4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f1{}, f2{}, f3{}, f4{}, f5{}, f6{}, f7{}, f8{};
    u32 t10{}, t15{}, t18{}, t2{}, t3{}, t4{}, t5{}, t8{}, t9{};
    float t11{}, t12{}, t13{}, t14{}, t6{}, t7{};
    bool cnd_2e1c68{}, cnd_2e1c78{}, cnd_2e1d24{};
    const Frame fr(64);   // 64 bytes of locals
    *G<u32>(fr + 0x10) = 0;
    *G<u32>(fr + 0x14) = 0;
    *G<u32>(fr + 0x18) = 0;
    t2 = (u32)sub_2F06E0(0, fr + 0, fr + 4);
    t3 = (u32)sub_2E3244(fr + 8, 0xa8654391, 0, 0);
    t4 = *G<u32>(fr + 8);
    t5 = *G<u32>(fr + 0xc);
    r4 = r0;
    r5 = r1;
    r6 = r2;
    r3 = fr + 8;
    r14 = 0;
    r1 = 0;
    r0 = t4;
    r2 = t5;
    if (t5 != t4) {
        t6 = *G<float>(fr + 0);
        t7 = *G<float>(fr + 4);
        f4 = t6;
        f5 = t7;
        r7 = fr + 0x10;
        r12 = 0x13c80891;
        r8 = 0xa3ce850b;
        r9 = 0xf6b71a51;
        r3 = 0x466a6000;
        f6 = 100.0f;
        f7 = 30000.0f;
        f2 = 0.0f;
        f8 = 0.009999999776482582f;
    L_2e1c5c:
        t8 = *G<u32>(r0 + 4);
        r2 = t8 - r12;
        if (t8 != r12) {
            cnd_2e1c68 = (r2 + r8) == 0;
            r1 = (((r2 + r8) == 0) ? (r1 + 1) : r1);
            r2 = (((r2 + r8) == 0) ? 2 : (r2 + r8));
            if (cnd_2e1c68) goto L_2e1c9c;
            cnd_2e1c78 = (r2 + r9) == 0;
            r1 = (((r2 + r9) == 0) ? (r1 + 1) : r1);
            r2 = (((r2 + r9) == 0) ? 1 : (r2 + r9));
            if (cnd_2e1c78) goto L_2e1c9c;
            goto L_2e1d24;
        }
        r1 = (r1 + 1) & 0xff;
        r2 = 0;
        goto L_2e1ca0;
    L_2e1c9c:
        r1 = r1 & 0xff;
    L_2e1ca0:
        t9 = (u32)(s32)*G<s16>(r0 + 0x1c);
        t10 = (u32)(s32)*G<s16>(r0 + 0x1e);
        t11 = (((f4 - ((float)(s32)t9 * f6)) < f2) ? -(f4 - ((float)(s32)t9 * f6)) : (f4 - ((float)(s32)t9 * f6)));
        t12 = (((s32)f2u(t11) > (s32)r3) ? (f7 - t11) : t11) * (((s32)f2u(t11) > (s32)r3) ? (f7 - t11) : t11);
        t13 = (((f5 - ((float)(s32)t10 * f6)) < f2) ? -(f5 - ((float)(s32)t10 * f6)) : (f5 - ((float)(s32)t10 * f6)));
        t14 = t12 + (((s32)f2u(t13) > (s32)r3) ? (f7 - t13) : t13) * (((s32)f2u(t13) > (s32)r3) ? (f7 - t13) : t13);
        *G<u32>(r7 + (r2 << 2)) = ftou(((!(t14 <= f2) ? sqrtf(t14) : f2) * f8));
        r10 = ftou(((!(t14 <= f2) ? sqrtf(t14) : f2) * f8));
        r11 = t10;
        f0 = u2f(ftou(((!(t14 <= f2) ? sqrtf(t14) : f2) * f8)));
        f1 = t14;
        f3 = (!(t14 <= f2) ? sqrtf(t14) : f2);
    L_2e1d24:
        t15 = *G<u32>(fr + 0xc);
        cnd_2e1d24 = (t15 != (r0 + 0x24)) && (r1 != 3);
        r2 = t15;
        r0 = r0 + 0x24;
        if (cnd_2e1d24) goto L_2e1c5c;
    }
    *G<u32>(r4) = *G<u32>(fr + 0x10);
    *G<u32>(r5) = *G<u32>(fr + 0x14);
    t18 = *G<u32>(fr + 0x18);
    *G<u32>(r6) = t18;
    return t18;
}

// 0x2e1d80: machine-generated draft
// not decompiled yet: sub_169FD0, sub_171E58, sub_1C00AC, sub_1C0600, sub_1E8B30, sub_21FB94, sub_234D58, sub_234DBC, sub_240340, sub_2E0AA8, sub_2E0AC8, sub_2E0B38, sub_2E0C08, sub_2E0E18, sub_2E0EC0, sub_2E0ED4, sub_2E104C, sub_2E1068, sub_2E109C, sub_2E1118, sub_2E16B0, sub_2E3678, sub_2E3754, sub_2E3BD4, sub_2E3FBC, sub_2E4E38, sub_2E5178, sub_2ED7D4, sub_2F22D0, sub_2F77C8, sub_2FBCB0, sub_2FCB58, sub_2FDFAC, sub_2FE564, sub_3020CC, sub_303094, sub_304050, sub_304E10, sub_305A58, sub_305AA8, sub_30949C, sub_309588, sub_309A20, sub_309CA0, sub_309D14, sub_309F3C, sub_30A05C, sub_3150D4, sub_31C0B4, sub_31F1A0, sub_3204C0, sub_320AB0, sub_320DD4, sub_322234, sub_3227A0, sub_322B24
GFUNC(0x2e1d80, u32, sub_2E1D80, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f16{}, f17{}, f18{};
    u32 t1{}, t100{}, t102{}, t104{}, t105{}, t106{}, t108{}, t109{}, t11{}, t111{}, t113{}, t114{}, t116{}, t118{}, t12{}, t120{}, t121{}, t122{}, t123{}, t125{}, t127{}, t128{}, t129{}, t13{}, t130{}, t132{}, t134{}, t136{}, t137{}, t138{}, t14{}, t140{}, t142{}, t143{}, t145{}, t146{}, t147{}, t149{}, t15{}, t150{}, t152{}, t153{}, t154{}, t155{}, t157{}, t159{}, t16{}, t160{}, t161{}, t163{}, t164{}, t165{}, t166{}, t168{}, t169{}, t17{}, t170{}, t172{}, t173{}, t174{}, t176{}, t177{}, t178{}, t179{}, t18{}, t180{}, t181{}, t182{}, t184{}, t185{}, t186{}, t187{}, t189{}, t19{}, t190{}, t192{}, t193{}, t194{}, t195{}, t196{}, t197{}, t198{}, t20{}, t200{}, t201{}, t202{}, t204{}, t205{}, t207{}, t208{}, t209{}, t212{}, t215{}, t216{}, t217{}, t218{}, t219{}, t22{}, t221{}, t223{}, t224{}, t225{}, t228{}, t229{}, t230{}, t231{}, t232{}, t233{}, t234{}, t236{}, t238{}, t239{}, t24{}, t240{}, t243{}, t246{}, t248{}, t249{}, t25{}, t250{}, t252{}, t253{}, t254{}, t255{}, t256{}, t258{}, t26{}, t260{}, t261{}, t262{}, t263{}, t265{}, t266{}, t268{}, t269{}, t27{}, t270{}, t271{}, t272{}, t273{}, t275{}, t277{}, t278{}, t279{}, t28{}, t280{}, t282{}, t283{}, t284{}, t285{}, t286{}, t287{}, t289{}, t29{}, t290{}, t292{}, t293{}, t294{}, t295{}, t297{}, t298{}, t299{}, t3{}, t30{}, t300{}, t301{}, t302{}, t303{}, t304{}, t306{}, t307{}, t308{}, t309{}, t311{}, t312{}, t313{}, t314{}, t315{}, t316{}, t317{}, t318{}, t32{}, t320{}, t321{}, t323{}, t324{}, t325{}, t326{}, t327{}, t328{}, t329{}, t330{}, t331{}, t332{}, t333{}, t334{}, t335{}, t336{}, t337{}, t338{}, t339{}, t34{}, t340{}, t341{}, t342{}, t343{}, t344{}, t346{}, t347{}, t349{}, t35{}, t350{}, t352{}, t353{}, t355{}, t356{}, t358{}, t360{}, t362{}, t363{}, t365{}, t366{}, t367{}, t368{}, t369{}, t37{}, t370{}, t371{}, t372{}, t373{}, t374{}, t376{}, t378{}, t38{}, t380{}, t381{}, t383{}, t385{}, t386{}, t387{}, t388{}, t39{}, t390{}, t392{}, t394{}, t395{}, t397{}, t399{}, t4{}, t40{}, t400{}, t401{}, t402{}, t403{}, t404{}, t405{}, t407{}, t409{}, t410{}, t411{}, t42{}, t44{}, t45{}, t46{}, t47{}, t48{}, t50{}, t51{}, t52{}, t53{}, t55{}, t56{}, t57{}, t59{}, t6{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t69{}, t7{}, t71{}, t72{}, t73{}, t74{}, t75{}, t76{}, t77{}, t78{}, t79{}, t80{}, t81{}, t82{}, t83{}, t84{}, t86{}, t87{}, t88{}, t89{}, t9{}, t90{}, t91{}, t93{}, t94{}, t95{}, t96{}, t97{}, t98{}, t99{};
    float t210{}, t211{};
    bool cnd_2e1f70{}, cnd_2e2280{}, cnd_2e246c{}, cnd_2e2504{}, cnd_2e265c{}, cnd_2e29a4{}, cnd_2e2bb8{}, cnd_2e2cf0{};
    const Frame fr(1048);   // 1048 bytes of locals
    *G<u32>(fr + 1000) = r0;
    *G<u32>(fr + 1004) = r1;
    *G<u32>(fr + 1008) = r2;
    *G<u32>(fr + 0x39c) = 0;
    r7 = r0;
    r9 = 0;
    r10 = 0x540a10;
    if (r0 != 0) {
        t1 = *G<u32>(0x4ec440);
        t3 = *G<u32>(*G<u32>(t1 + 0xe4));
        if (t3 > r0) { *G<u32>(t1 + 0xec) = r0; }
        if (t3 > r0) { *G<u8>(t1 + 0xf4) = ((t3 > r0) ? 1 : t3); }
        t4 = (u32)sub_309A20(t1 + 0xe0, ((t3 <= r0) ? 0xffffffff : r0));
        *G<u32>(t1 + 0xf0) = t4;
        *G<u32>(fr + 0x3c4) = t4;
        t6 = *G<u32>(t4);
        t7 = *G<u32>(fr + 0x3ec);
        *G<u32>(fr + 0x394) = t6 & 1;
        t9 = (u32)sub_30A05C(*G<u32>(0x530640) + 0xba8, t7, 0, 0, f0, f1, 0, 0, f2, f3);
        *G<u32>(fr + 0x3a0) = t9;
        t11 = (u32)sub_309F3C(*G<u32>(fr + 0x3ec));
        *G<u32>(fr + 0xc) = t11;
        t12 = (u32)sub_234D58(fr + 0x330);
        t13 = (u32)sub_31F1A0(fr + 0x10, 0x234d58, 0x48, 8);
        t14 = *G<u32>(fr + 0x3c4);
        t15 = *G<u32>(fr + 0x3f0);
        t16 = *G<u32>(fr + 0x3f0);
        t17 = *G<u32>(t14);
        *G<u32>(fr + 0x380) = t15 & 7;
        t18 = *G<u32>(fr + 0x3f0);
        *G<u32>(fr + 0x388) = (t17 << 0x13) >> 0x1c;
        r1 = t16 >> 3;
        r0 = (t17 << 0x13) >> 0x1c;
        r4 = t1 + 0xe0;
        r2 = t18;
        r14 = 0;
        r6 = 0x530640;
        r3 = 0;
        r8 = t18 & 7;
        r5 = (t16 >> 3) << 3;
        if (((t17 << 0x13) >> 0x1c) != 6) goto L_2e1f00;
        goto L_2e1ee4;
    }
    *G<u32>(fr + 8) = 1;
    *G<u32>(fr + 0) = r9;
    *G<u32>(fr + 4) = r9;
    t19 = (u32)sub_2E3678(fr + 0x39c, 0x17dc, 0, 0, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t20 = *G<u32>(fr + 0x39c);
    r2 = 0;
    r3 = 0;
    r1 = t20;
    r0 = t19;
    r14 = 0;
    if (t20 != 0) {
        t22 = (u32)sub_304050(*G<u32>(r10), r1, 1, 0, f0, f1);
        *G<u32>(fr + 0x39c) = r9;
        r0 = t22;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    r4 = 0x540898;
    r5 = 0x5408e8;
L_2e1eb4:
    t24 = (u32)sub_320DD4(*G<u32>(r5));
    t25 = *G<u32>(r4);
    t26 = *G<u8>(t25 + 0x1c);
    if (t26 == 0) { t27 = *G<u16>(t25 + 0x10); }
    r0 = ((t26 == 0) ? t27 : t25);
    r1 = t26;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((t26 != 0) || (((t26 == 0) ? t27 : t25) != 0)) goto L_2e1eb4;
L_2e1ed4:
    return r0;
L_2e1ee4:
    t28 = *G<u32>(r6);
    *G<u32>(fr + 0x380) = 0;
    t29 = (u32)sub_2F22D0(t28 + 0xb28, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    r0 = t29;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r8 = t29 - 1;
L_2e1f00:
    *G<u32>(fr + 0x3a8) = 0;
    t30 = *G<u32>(fr + 0x380);
    *G<u32>(fr + 0x3ac) = 0;
    *G<u32>(fr + 0x38c) = 0xffffffff;
    r0 = 0xffffffff;
    r4 = t30;
    r11 = 0;
    if ((s32)t30 <= (s32)r8) {
    L_2e1f24:
        t32 = (u32)sub_30A05C(*G<u32>(0x530640) + 0xba8, r5 + r4, 0, 0, f0, f1, 0, 0, f2, f3);
        t34 = (u32)sub_304E10(0, (u32)(u16)r7, t32, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        r6 = 0x530640;
        r1 = 0;
        r0 = t34;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t34 != 0) {
            *G<u32>(fr + 0x38c) = r4;
            *G<u8>((fr + 0x3a8) + r4) = 1;
            r1 = fr + 0x3a8;
            r0 = 1;
            r11 = r11 + 1;
        }
        cnd_2e1f70 = (s32)(r4 + 1) <= (s32)r8;
        r4 = r4 + 1;
        if (cnd_2e1f70) goto L_2e1f24;
        if (r11 != 0) {
            if (r11 == 1) goto L_2e204c;
            goto L_2e2064;
        }
    }
    t35 = *G<u32>(fr + 0x394);
    r0 = t35;
    if (t35 != 0) {
        t37 = (u32)sub_2E16B0(0, r7);
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        *G<u32>(fr + 8) = 1;
        t38 = (u32)sub_2E3678(fr + 0x39c, 0x17de, t37, 0, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        r0 = t38;
        r1 = 0;
        r2 = 0;
        r14 = 0;
        r3 = 0;
        r4 = fr + 4;
    } else {
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        *G<u32>(fr + 8) = 1;
        t39 = (u32)sub_2E3678(fr + 0x39c, 0x17dd, r7, 0, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        r3 = 0;
        r4 = fr + 4;
        r1 = 0;
        r2 = 0;
        r0 = t39;
        r14 = 0;
    }
    t40 = *G<u32>(fr + 0x39c);
    r1 = t40;
    if (t40 != 0) {
        t42 = (u32)sub_304050(*G<u32>(r10), r1, 1, 0, f0, f1);
        *G<u32>(fr + 0x39c) = 0;
        r0 = 0;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    r4 = 0x540898;
    r5 = 0x5408e8;
L_2e2028:
    t44 = (u32)sub_320DD4(*G<u32>(r5));
    t45 = *G<u32>(r4);
    t46 = *G<u8>(t45 + 0x1c);
    if (t46 == 0) { t47 = *G<u16>(t45 + 0x10); }
    r0 = ((t46 == 0) ? t47 : t45);
    r1 = t46;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((t46 != 0) || (((t46 == 0) ? t47 : t45) != 0)) goto L_2e2028;
    goto L_2e31c0;
L_2e204c:
    t48 = *G<u32>(fr + 0x38c);
    *G<u32>(fr + 0x388) = 2;
    *G<u32>(fr + 0x380) = t48;
    *G<u32>(fr + 0x3f0) = t48 & 0xff;
    r8 = t48;
    r0 = t48 & 0xff;
L_2e2064:
    t50 = (u32)sub_2FE564(*G<u32>(0x540a10), 0x21);
    *G<u32>(fr + 0x3a4) = t50;
    t51 = *G<u32>(fr + 0x394);
    *G<u32>(fr + 0x3d0) = 0;
    *G<u32>(fr + 0x3c0) = 0;
    r0 = 0;
    r1 = 0x21;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f18 = 1.0f;
    f17 = 0.0f;
    if (t51 == 0) {
        *G<u32>(fr + 0) = 0xffffffff;
        t52 = *G<u32>(fr + 0x3c4);
        t53 = *G<u32>(fr + 0xc);
        t55 = (u32)sub_2E1118(fr + 0x330, *G<u16>(t52 + 0x1e), t53, 1, 0.0f, 0.0f, *G<u32>(fr + 0), 0, f2, f3);
        t56 = *G<u32>(fr + 0x3a4);
        r0 = t56;
        r2 = 0;
        r3 = 0;
        r1 = 0;
        r14 = 0;
        if (t56 != 0) {
            t57 = (u32)sub_2E109C(0, 0, 0, r3, f0, f1, 0, 0, f2, f3);
            t59 = (u32)sub_1C00AC(*G<u32>(0x540a10), 0x21);
            *G<u32>(fr + 0x3d0) = 1;
            r0 = 1;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        r4 = 0x540898;
    L_2e20e4:
        t61 = (u32)sub_320DD4(*G<u32>(0x5408e8));
        t62 = *G<u32>(r4);
        t63 = *G<u8>(t62 + 0x1c);
        if (t63 == 0) { t64 = *G<u16>(t62 + 0x10); }
        r6 = 0x5408e8;
        r0 = ((t63 == 0) ? t64 : t62);
        r1 = t63;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if ((t63 != 0) || (((t63 == 0) ? t64 : t62) != 0)) goto L_2e20e4;
        t65 = (u32)sub_2E1068(fr + 0x330);
        t66 = (u32)sub_2E104C(fr + 0x330);
        r9 = ((t66 == 0) ? (fr + 0x330) : (fr + 0x330));
        r0 = t66;
        r1 = 0;
        r2 = 0;
        r14 = 0;
        r10 = ((t66 == 0) ? 0x540910 : r10);
        if (t66 == 0) {
        L_2e2130:
            t67 = *G<u32>(fr + 0x3a4);
            r0 = t67;
            if (t67 != 0) {
                t69 = *G<u8>(*G<u32>(r10) + 0x19);
                r0 = t69;
                if (t69 == 0) {
                    t71 = *G<u32>(*G<u32>(0x54090c) + 4);
                    r0 = 0xf0000ef3;
                    r1 = t71;
                    if ((0xf0000ef3 & t71) == 0) goto L_2e22a8;
                }
                t72 = *G<u32>(fr + 0x3ec);
                t73 = *G<u32>(fr + 0x3f0);
                t74 = *G<u32>(fr + 0x388);
                t75 = *G<u32>(fr + 0x394);
                *G<u32>(fr + 0) = 1;
                t76 = (u32)sub_2E0ED4(t72, t73, t74, t75, 0.0f, f1, *G<u32>(fr + 0), 0, f2, f3);
                t77 = (u32)sub_3020CC(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
                r4 = 0;
                r0 = t77;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r6 = t77 & 0xff;
                if ((t77 & 0xff) > 0) {
                L_2e219c:
                    t78 = *G<u32>(0x51b3f0);
                    r0 = t78;
                    r1 = r4;
                    if (t78 != 0) {
                        t79 = *G<u8>(r0 + 0x84);
                        r2 = t79;
                        if (t79 != 0) goto L_2e21f0;
                        t80 = (u32)sub_305AA8(r0, r1);
                        r0 = t80;
                        r1 = 0;
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                    } else {
                        t81 = *G<u32>(0x540058);
                        r0 = t81;
                        if (t81 == 0) goto L_2e21f0;
                        t82 = *G<u8>(r0 + 0xbc);
                        r2 = t82;
                        if (t82 != 0) goto L_2e21f0;
                        t83 = (u32)sub_305A58(r0, r1);
                        r0 = t83;
                        r1 = 0;
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                    }
                    r1 = r0;
                L_2e21f0:
                    t84 = (u32)sub_309F3C(r1);
                    r9 = r1;
                    r0 = t84;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    r10 = t84;
                    r1 = 0;
                    if (t84 != 0) {
                        t86 = (u32)sub_30A05C(*G<u32>(0x530640) + 0xba8, r9, 0, 0, f0, f1, 0, 0, f2, f3);
                        t87 = (u32)(s32)*G<s16>(t86 + 0x5c);
                        *G<u32>(fr + 0) = 0;
                        r0 = 0;
                        r1 = 0;
                        r2 = 0;
                        r3 = 1;
                        r14 = 0;
                        f0 = f18;
                        if ((s32)t87 > (s32)0) {
                            t88 = (u32)sub_2E5178(r9, 1, 6, r3, f0, 0.0f, *G<u32>(fr + 0), 0, f2, f3);
                            r2 = 0;
                            r1 = 0;
                            r0 = t88;
                            r3 = 0;
                            r14 = 0;
                        } else {
                            t89 = (u32)sub_2E5178(r9, 6, 5, r3, f0, 0.0f, *G<u32>(fr + 0), 0, f2, f3);
                            r2 = 0;
                            r1 = 0;
                            r0 = t89;
                            r3 = 0;
                            r14 = 0;
                        }
                        *G<float>(fr + 0x3b8) = f17;
                        *G<float>(fr + 0x3bc) = f17;
                        *G<float>(fr + 0x3c0) = f17;
                        t90 = (u32)sub_3150D4(r10, fr + 0x3b8, r2, r3);
                        r1 = 0;
                        r0 = t90;
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                    }
                    cnd_2e2280 = ((r4 + 1) & 0xff) < r6;
                    r0 = r4 + 1;
                    r4 = (r4 + 1) & 0xff;
                    if (cnd_2e2280) goto L_2e219c;
                }
                *G<u32>(0x51be04) = 0x168;
                *G<u32>(fr + 0x3c0) = 1;
                r1 = 0x51be00;
                r0 = 1;
                goto L_2e22e4;
            }
        L_2e22a8:
            t91 = (u32)sub_2E0EC0(r9, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, f3);
            r0 = t91;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        L_2e22b0:
            t93 = (u32)sub_320DD4(*G<u32>(r6));
            t94 = *G<u32>(r4);
            t95 = *G<u8>(t94 + 0x1c);
            if (t95 == 0) { t96 = *G<u16>(t94 + 0x10); }
            r0 = ((t95 == 0) ? t96 : t94);
            r1 = t95;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if ((t95 != 0) || (((t95 == 0) ? t96 : t94) != 0)) goto L_2e22b0;
            t97 = (u32)sub_2E104C(r9);
            r0 = t97;
            r14 = 0;
            if (t97 == 0) goto L_2e2130;
        }
    L_2e22e4:
        t98 = *G<u32>(0x540af8);
        t99 = *G<u8>(t98 + 0xce);
        r4 = 0x540af8;
        r0 = t98;
        r1 = t99;
        if (t99 != 0) {
            t100 = (u32)sub_320AB0(r0);
            r0 = t100;
            r1 = 0;
            r14 = 0;
            if (t100 == 0x3c) {
                t102 = *G<u8>(*G<u32>(r4) + 0xcf);
                r0 = t102;
                if (t102 != 0) {
                    t104 = (u32)sub_320DD4(*G<u32>(0x5408e8));
                    r0 = t104;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                }
            }
        }
        t105 = (u32)sub_2E0E18(fr + 0x330, 0, 0, r3, 0.0f, 0.0f, 0, 0, 0.0f, f3);
        r0 = t105;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t106 = (u32)sub_322234(fr + 0x250, 0xe0);
    t108 = *G<u32>(fr + 0x380);
    *G<u32>(fr + 0x398) = 0;
    r10 = fr + 0x250;
    r1 = 0;
    r0 = t106;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t108;
    r6 = (((s32)t108 <= (s32)r8) ? 0x530640 : r6);
    if ((s32)t108 <= (s32)r8) {
    L_2e2354:
        t109 = *G<u8>((fr + 0x3a8) + r4);
        r0 = t109;
        if (t109 != 0) {
            t111 = (u32)sub_30A05C(*G<u32>(r6) + 0xba8, r5 + r4, 0, 0, f0, f1, 0, 0, f2, f3);
            t113 = *G<u32>(*G<u32>(fr + 0x3c4));
            r0 = t111;
            r1 = (t113 << 0x1d) >> 0x1e;
            r9 = r10 + (((r4 << 3) - r4) << 2);
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (((t113 << 0x1d) >> 0x1e) != 0) {
                if (r1 == 1) goto L_2e245c;
                if (r1 == 2) goto L_2e2420;
                if (r1 == 3) goto L_2e2444;
                goto L_2e245c;
            }
            *G<u32>(fr + 0) = r9;
            t114 = *G<u32>(r6);
            t116 = (u32)sub_2FBCB0(t114 + 0x54, (u32)(u16)r7, *G<u32>(fr + 0x3a0), r0, 0.0f, 0.0f, *G<u32>(fr + 0));
            r3 = 0;
            r0 = t116;
            r1 = 0;
            r2 = 0;
            r14 = 0;
            goto L_2e245c;
        L_2e2420:
            t118 = (u32)sub_2E0C08(0, (u32)(u16)r7, r0, r9);
            r2 = 0;
            r0 = t118;
            r1 = 0;
            r3 = 0;
            r14 = 0;
            goto L_2e245c;
        L_2e2444:
            t120 = (u32)sub_169FD0(*G<u32>(r6) + 0x54, (u32)(u16)r7, r0, r9);
            r2 = 0;
            r0 = t120;
            r1 = 0;
            r3 = 0;
            r14 = 0;
        L_2e245c:
            t121 = *G<u32>(r9);
            t122 = *G<u32>(fr + 0x398);
            *G<u32>(fr + 0x398) = t122 + t121;
            r0 = t121;
            r1 = t122 + t121;
        }
        cnd_2e246c = (s32)(r4 + 1) <= (s32)r8;
        r4 = r4 + 1;
        if (cnd_2e246c) goto L_2e2354;
    }
    t123 = *G<u32>(fr + 0x38c);
    *G<u32>(fr + 0x3bc) = *G<u32>((r10 + (((t123 << 3) - t123) << 2)) + 4);
    t125 = *G<u32>((r10 + (((t123 << 3) - t123) << 2)) + 0x14);
    t127 = (u32)sub_3227A0(*G<u32>(fr + 0x398), r11);
    t128 = xr.r1;
    t129 = *G<u32>(fr + 0x380);
    *G<u32>(fr + 0x384) = t127;
    r1 = t128;
    r0 = t127;
    r10 = t125;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t129;
    r6 = (((s32)t129 <= (s32)r8) ? 0x530640 : r6);
    if ((s32)t129 <= (s32)r8) {
    L_2e24b0:
        t130 = *G<u8>((fr + 0x3a8) + r4);
        r0 = t130;
        if (t130 != 0) {
            t132 = (u32)sub_30A05C(*G<u32>(r6) + 0xba8, r5 + r4, 0, 0, f0, f1, 0, 0, f2, f3);
            *G<u32>(fr + 0) = t132;
            t134 = (u32)sub_2FCB58(*G<u32>(r6) + 0x54, (fr + 0x250) + (((r4 << 3) - r4) << 2), t132, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t136 = (u32)sub_2F77C8(*G<u32>(fr + 0), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t137 = xr.r1;
            r1 = t137;
            r0 = t136;
            r9 = (fr + 0x250) + (((r4 << 3) - r4) << 2);
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        cnd_2e2504 = (s32)(r4 + 1) <= (s32)r8;
        r4 = r4 + 1;
        if (cnd_2e2504) goto L_2e24b0;
    }
    t138 = *G<u32>(fr + 0x394);
    r0 = t138;
    if (t138 != 0) {
        t140 = (u32)sub_2E16B0(0, r7);
        t142 = (u32)sub_2FDFAC(0, t140, 0xffffffff, 0);
        t143 = xr.r1;
        r4 = 0x530640;
        r1 = t143;
        r0 = t142;
        r2 = 0;
        r14 = 0;
        r3 = 0;
    } else {
        t145 = (u32)sub_171E58(*G<u32>(fr + 0x3a0), (u32)(u16)r7);
        r1 = 0;
        r0 = t145;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t146 = *G<u32>(fr + 0x380);
    r7 = t146;
    r9 = (((s32)t146 <= (s32)r8) ? 0x540898 : r9);
    if ((s32)t146 > (s32)r8) goto L_2e2668;
L_2e2570:
    t147 = *G<u8>((fr + 0x3a8) + r7);
    r0 = t147;
    if (t147 == 0) goto L_2e265c;
    t149 = (u32)sub_30A05C(*G<u32>(0x530640) + 0xba8, r5 + r7, 0, 0, f0, f1, 0, 0, f2, f3);
    t150 = (u32)sub_309F3C(r5 + r7);
    *G<u32>(fr + 0) = 0xffffffff;
    t152 = *G<u16>(*G<u32>(fr + 0x3c4) + 0x20);
    *G<u32>(fr + 0x398) = (fr + 0x10) + ((r7 + (r7 << 3)) << 3);
    t153 = (u32)sub_2E1118((fr + 0x10) + ((r7 + (r7 << 3)) << 3), t152, t150, 1, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    t154 = *G<u32>(fr + 0x3a4);
    *G<u8>((fr + 0x3b0) + r7) = 0;
    r0 = 0;
    r4 = r5 + r7;
    r1 = fr + 0x3b0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t154 != 0) {
        t155 = *G<u32>(fr + 0x3d0);
        r0 = t155;
        if (t155 == 0) {
            t157 = (u32)sub_2E109C(0, 0, 0, r3, f0, f1, 0, 0, f2, f3);
            t159 = (u32)sub_1C00AC(*G<u32>(0x540a10), 0x21);
            *G<u32>(fr + 0x3d0) = 1;
            r0 = 1;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    t160 = *G<u32>(fr + 0x394);
    if (t160 == 0) { t161 = *G<u32>(fr + 0x3a4); }
    r0 = t160;
    r6 = ((t160 == 0) ? t161 : r6);
    r4 = ((t160 == 0) ? (fr + 0x330) : ((t160 != 0) ? 0x5408e8 : r4));
    if (t160 == 0) goto L_2e2684;
L_2e2634:
    t163 = (u32)sub_320DD4(*G<u32>(r4));
    t164 = *G<u32>(r9);
    t165 = *G<u8>(t164 + 0x1c);
    if (t165 == 0) { t166 = *G<u16>(t164 + 0x10); }
    r0 = ((t165 == 0) ? t166 : t164);
    r1 = t165;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((t165 != 0) || (((t165 == 0) ? t166 : t164) != 0)) goto L_2e2634;
L_2e2654:
    t168 = (u32)sub_2E1068(*G<u32>(fr + 0x398));
    r0 = t168;
    r1 = 0;
    r2 = 0;
    r14 = 0;
L_2e265c:
    cnd_2e265c = (s32)(r7 + 1) <= (s32)r8;
    r7 = r7 + 1;
    if (cnd_2e265c) goto L_2e2570;
L_2e2668:
    t169 = *G<u32>(fr + 0x3a4);
    r0 = t169;
    if (t169 == 0) goto L_2e2708;
    t170 = *G<u32>(fr + 0x3c0);
    r0 = t170;
    if (t170 == 0) goto L_2e26dc;
    goto L_2e2708;
L_2e2684:
    if (r6 != 0) {
        t172 = (u32)sub_2ED7D4(*G<u32>(0x51be00), 0, 0, r3, 0.0f, f1);
        r0 = t172;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    if (r4 != 0) {
        t173 = (u32)sub_2E104C(r4);
        if (t173 == 0) { t174 = (u32)sub_2E0EC0(((t173 == 0) ? r4 : t173), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, f3); }
        r0 = ((t173 == 0) ? t174 : ((t173 == 0) ? r4 : t173));
        r14 = 0;
    }
    t176 = (u32)sub_320DD4(*G<u32>(0x5408e8));
    t177 = *G<u32>(r9);
    t178 = *G<u8>(t177 + 0x1c);
    if (t178 == 0) { t179 = *G<u16>(t177 + 0x10); }
    r0 = ((t178 == 0) ? t179 : t177);
    r1 = t178;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((t178 != 0) || (((t178 == 0) ? t179 : t177) != 0)) goto L_2e2684;
    goto L_2e2654;
L_2e26dc:
    *G<u32>(fr + 0) = 0;
    t180 = *G<u32>(fr + 0x3ec);
    t181 = *G<u32>(fr + 0x3f0);
    t182 = *G<u32>(fr + 0x388);
    t184 = (u32)sub_2E0ED4(t180, t181, t182, *G<u32>(fr + 0x394), 0.0f, f1, *G<u32>(fr + 0), 0, f2, f3);
    t185 = *G<u32>(fr + 0x388);
    if (t185 == 6) { t186 = *G<u32>(fr + 0x3a4); }
    if (t185 == 6) { t187 = (u32)sub_240340(((t185 == 6) ? t186 : t185), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    r0 = ((t185 == 6) ? t187 : ((t185 == 6) ? t186 : t185));
    r4 = fr + 0x3ec;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_2e2708:
    *G<u32>(fr + 0x3c8) = 0;
    *G<u32>(fr + 0x3cc) = 0;
    r0 = 0;
    f16 = (((s32)r11 > (s32)0) ? 0.3333333432674408f : f16);
    r9 = (((s32)r11 > (s32)0) ? (fr + 0x3a8) : r9);
    if ((s32)r11 > (s32)0) {
    L_2e2724:
        t189 = (u32)sub_2ED7D4(*G<u32>(0x51be00), 0, 0, r3, 0.0f, f1);
        t190 = *G<u32>(fr + 0x380);
        r0 = t189;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = t190;
        if ((s32)t190 <= (s32)r8) {
        L_2e273c:
            t192 = (u32)sub_30A05C(*G<u32>(0x530640) + 0xba8, r5 + r4, 0, 0, f0, f1, 0, 0, f2, f3);
            t193 = (u32)sub_309F3C(r5 + r4);
            *G<u32>(fr + 0x37c) = t193;
            t194 = *G<u8>(t192 + 0xc);
            if (t194 != 0) { t195 = *G<u8>(r9 + r4); }
            r0 = ((t194 != 0) ? t195 : t194);
            r6 = r5 + r4;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r7 = t192;
            if (!((t194 == 0) || (((t194 != 0) ? t195 : t194) == 0))) {
                t196 = (u32)sub_2E0EC0((fr + 0x10) + ((r4 + (r4 << 3)) << 3), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, f3);
                t197 = *G<u8>((fr + 0x3b0) + r4);
                r1 = 0;
                r0 = t197;
                r6 = (fr + 0x10) + ((r4 + (r4 << 3)) << 3);
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r7 = fr + 0x3b0;
                if (t197 == 0) {
                    t198 = (u32)(s32)*G<s8>(r6 + 0x40);
                    r0 = t198;
                    if (t198 != 0) {
                        *G<u8>(r7 + r4) = 1;
                        t200 = (u32)sub_2FE564(*G<u32>(0x540a10), 0x21);
                        r0 = t200;
                        r1 = 0x21;
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                        if (t200 != 0) {
                            t201 = (u32)sub_2E4E38(r0, r4, 1, 1, f0, f1, 0, 0, f2, f3);
                            r3 = 0;
                            r2 = 0;
                            r1 = 0;
                            r0 = t201;
                            r14 = 0;
                        }
                    }
                }
                r1 = (r10 << 0x15) >> 0x1e;
                r7 = (fr + 0x3c8) + r4;
                if (((r10 << 0x15) >> 0x1e) == 3) {
                    r1 = (r10 << 0x11) >> 0x1c;
                    if (((r10 << 0x11) >> 0x1c) == 7) {
                        t202 = *G<u8>(r7);
                        r0 = t202;
                        switch (t202) {
                            case 0: goto L_2e2830;
                            case 1: goto L_2e2838;
                            case 2: goto L_2e2864;
                            case 3: goto L_2e295c;
                        }
                        goto L_2e2984;
                    L_2e2830:
                        r0 = 1;
                        goto L_2e2954;
                    L_2e2838:
                        t204 = *G<u8>(*G<u32>(fr + 0x37c) + 0xdd);
                        r0 = t204;
                        if (t204 != 0) {
                            t205 = *G<u32>(fr + 0x37c);
                            t207 = (u32)sub_2E0B38(*G<u32>(0x4ec3a8), t205);
                            t208 = xr.r1;
                            r0 = t207;
                            r1 = t208;
                            r2 = 0;
                            r3 = 0;
                            r14 = 0;
                        }
                        t209 = *G<u8>(r7);
                        *G<u8>(r7) = t209 + 1;
                        r0 = t209 + 1;
                    L_2e2864:
                        t210 = *G<float>(r6 + 0x28);
                        t211 = *G<float>(r6 + 0x2c);
                        r0 = r6 + 0x28;
                        f0 = t210;
                        f1 = t211 * f16;
                        if ((t211 * f16) > t210) goto L_2e2984;
                        t212 = *G<u32>(fr + 0x384);
                        r0 = *G<u32>(fr + 0x37c);
                        if (t212 != 0xff) {
                            t215 = (u32)sub_2E0AC8(r0, *G<u32>(fr + 0x384) & 0xff, r2, r3);
                            t216 = *G<u32>(fr + 0x37c);
                            t217 = *G<u16>(t216 + 0x8e);
                            r1 = t217;
                            r0 = t216;
                            r2 = 0;
                            r3 = 0;
                            r14 = 0;
                            if (t217 == 0) {
                                t218 = *G<u32>(r0 + 0xc0);
                                if (t218 == 0) { t219 = *G<u32>(r0 + 0xb8); }
                                t221 = (u32)sub_309D14(*G<u32>(r0 + 0x10), ((t218 == 0) ? t219 : t218), 0xffffffff);
                                t223 = (u32)sub_309CA0(*G<u32>(fr + 0x37c));
                                r1 = 0;
                                r2 = 0;
                                r0 = t223;
                                r3 = 0;
                                r14 = 0;
                            }
                            t224 = *G<u32>(fr + 0x37c);
                            t225 = *G<u32>(t224 + 0xb8);
                            t228 = (u32)sub_309D14(*G<u32>(*G<u32>(t224 + 0x94) + 0x10), t225, 0xffffffff);
                            r0 = t228;
                            r2 = 0;
                            r1 = 0;
                            r3 = 0;
                            r14 = 0;
                        } else {
                            t229 = *G<u32>(fr + 0x3bc);
                            *G<u32>(fr + 0xc) = r0;
                            t230 = (u32)sub_2E0AC8(r0, t229 & 0xff, r2, r3);
                            t231 = *G<u32>(fr + 0xc);
                            t232 = *G<u16>(t231 + 0x8e);
                            r1 = t232;
                            r0 = t231;
                            r2 = 0;
                            r3 = 0;
                            r14 = 0;
                            if (t232 == 0) {
                                t233 = *G<u32>(r0 + 0xc0);
                                if (t233 == 0) { t234 = *G<u32>(r0 + 0xb8); }
                                t236 = (u32)sub_309D14(*G<u32>(r0 + 0x10), ((t233 == 0) ? t234 : t233), 0xffffffff);
                                t238 = (u32)sub_309CA0(*G<u32>(fr + 0xc));
                                r1 = 0;
                                r2 = 0;
                                r0 = t238;
                                r3 = 0;
                                r14 = 0;
                            }
                            t239 = *G<u32>(fr + 0xc);
                            t240 = *G<u32>(t239 + 0xb8);
                            t243 = (u32)sub_309D14(*G<u32>(*G<u32>(t239 + 0x94) + 0x10), t240, 0xffffffff);
                            r0 = t243;
                            r2 = 0;
                            r1 = 0;
                            r3 = 0;
                            r14 = 0;
                        }
                        r0 = *G<u8>(r7) + 1;
                    L_2e2954:
                        *G<u8>(r7) = r0;
                        goto L_2e2984;
                    L_2e295c:
                        t246 = *G<u8>(*G<u32>(fr + 0x37c) + 0xdd);
                        r0 = t246;
                        if (t246 != 0) {
                            t248 = (u32)sub_2E0AA8(*G<u32>(fr + 0x37c), 1);
                            r0 = t248;
                            r1 = 0;
                            r2 = 0;
                            r3 = 0;
                            r14 = 0;
                        }
                        t249 = *G<u8>(r7);
                        *G<u8>(r7) = t249 + 1;
                        r0 = t249 + 1;
                    }
                }
            L_2e2984:
                t250 = (u32)sub_2E104C(r6);
                r0 = t250;
                r14 = 0;
                if (t250 != 0) {
                    *G<u8>(r9 + r4) = 0;
                    r0 = 0;
                    r11 = r11 - 1;
                }
            }
            cnd_2e29a4 = (s32)(r4 + 1) <= (s32)r8;
            r4 = r4 + 1;
            if (cnd_2e29a4) goto L_2e273c;
        }
        r4 = 0x540898;
        r6 = 0x5408e8;
    L_2e29b8:
        t252 = (u32)sub_320DD4(*G<u32>(r6));
        t253 = *G<u32>(r4);
        t254 = *G<u8>(t253 + 0x1c);
        if (t254 == 0) { t255 = *G<u16>(t253 + 0x10); }
        r0 = ((t254 == 0) ? t255 : t253);
        r1 = t254;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if ((t254 != 0) || (((t254 == 0) ? t255 : t253) != 0)) goto L_2e29b8;
        t256 = *G<u32>(fr + 0x3a4);
        r0 = t256;
        if (t256 != 0) {
            t258 = *G<u8>(*G<u32>(0x540910) + 0x19);
            r0 = t258;
            if (t258 == 0) {
                t260 = *G<u32>(*G<u32>(0x54090c) + 4);
                r0 = 0xf0000ef3;
                r1 = t260;
                if ((0xf0000ef3 & t260) == 0) goto L_2e2d10;
            }
            t261 = *G<u32>(fr + 0x3ec);
            *G<u32>(fr + 0) = 1;
            t262 = *G<u32>(fr + 0x3f0);
            t263 = *G<u32>(fr + 0x388);
            t265 = (u32)sub_2E0ED4(t261, t262, t263, *G<u32>(fr + 0x394), 0.0f, f1, *G<u32>(fr + 0), 0, f2, f3);
            t266 = *G<u32>(fr + 0x380);
            r0 = t265;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r4 = t266;
            r7 = (((s32)t266 <= (s32)r8) ? 0x530640 : r7);
            if ((s32)t266 > (s32)r8) goto L_2e2bd0;
        L_2e2a40:
            t268 = (u32)sub_30A05C(*G<u32>(r7) + 0xba8, r5 + r4, 0, 0, f0, f1, 0, 0, f2, f3);
            t269 = *G<u8>(t268 + 0xc);
            if (t269 != 0) { t270 = *G<u8>(r9 + r4); }
            r1 = 0;
            r0 = ((t269 != 0) ? t270 : t269);
            r6 = r5 + r4;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if ((t269 == 0) || (((t269 != 0) ? t270 : t269) == 0)) goto L_2e2bb8;
            t271 = *G<u32>(0x540af8);
            t272 = *G<u8>(t271 + 0xce);
            r11 = 0x540af8;
            r1 = t271;
            r0 = t272;
            if (t272 != 0) {
                t273 = (u32)sub_320AB0(r1);
                r0 = t273;
                r1 = 0;
                r14 = 0;
                if (t273 == 0x3c) {
                    t275 = *G<u8>(*G<u32>(r11) + 0xcf);
                    r0 = t275;
                    if (t275 != 0) {
                        t277 = (u32)sub_320DD4(*G<u32>(0x5408e8));
                        r0 = t277;
                        r1 = 0;
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                    }
                }
            }
            t278 = (u32)sub_2E0E18((fr + 0x10) + ((r4 + (r4 << 3)) << 3), 0, 0, r3, 0.0f, 0.0f, 0, 0, 0.0f, f3);
            t279 = (u32)sub_309F3C(r6);
            r1 = (r10 << 0x15) >> 0x1e;
            r0 = t279;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (((r10 << 0x15) >> 0x1e) != 3) goto L_2e2bb8;
            r1 = (r10 << 0x11) >> 0x1c;
            if (((r10 << 0x11) >> 0x1c) != 7) goto L_2e2bb8;
            r11 = r0;
            goto L_2e2afc;
        L_2e2afc:
            t280 = *G<u8>(r0 + 0xdd);
            r0 = t280;
            if (t280 != 0) {
                t282 = (u32)sub_2E0B38(*G<u32>(0x4ec3a8), r11);
                t283 = xr.r1;
                r0 = t282;
                r1 = t283;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            t284 = *G<u32>(fr + 0x384);
            r0 = t284;
            r6 = r11;
            if (t284 == 0xff) goto L_2e2b70;
            t285 = (u32)sub_2E0AC8(r11, r0 & 0xff, r2, r3);
            t286 = *G<u16>(r6 + 0x8e);
            r1 = 0;
            r0 = t286;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t286 != 0) goto L_2e2b8c;
            t287 = *G<u32>(r6 + 0xc0);
            r1 = t287;
            if (t287 == 0) goto L_2e2c1c;
        L_2e2b4c:
            t289 = (u32)sub_309D14(*G<u32>(r6 + 0x10), r1, 0xffffffff);
            t290 = (u32)sub_309CA0(r6);
            r0 = t290;
            r2 = 0;
            r1 = 0;
            r3 = 0;
            r14 = 0;
            goto L_2e2b8c;
        L_2e2b70:
            t292 = (u32)sub_2E0AC8(r11, *G<u32>(fr + 0x3bc) & 0xff, r2, r3);
            t293 = *G<u16>(r6 + 0x8e);
            r0 = t293;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t293 == 0) goto L_2e2c10;
        L_2e2b8c:
            t294 = *G<u32>(r6 + 0x94);
            t295 = *G<u32>(r6 + 0xb8);
            t297 = (u32)sub_309D14(*G<u32>(t294 + 0x10), t295, 0xffffffff);
            t298 = *G<u8>(r11 + 0xdd);
            r0 = t298;
            r6 = r6 + 0x94;
            r2 = 0;
            r1 = 0;
            r3 = 0;
            r14 = 0;
            if (t298 != 0) {
                t299 = (u32)sub_2E0AA8(r11, 1);
                r1 = 0;
                r0 = t299;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
        L_2e2bb8:
            cnd_2e2bb8 = (s32)(r4 + 1) <= (s32)r8;
            r4 = r4 + 1;
            if (cnd_2e2bb8) goto L_2e2a40;
            t300 = *G<u32>(fr + 0x3a4);
            r0 = t300;
            if (t300 == 0) goto L_2e2d18;
        L_2e2bd0:
            t301 = (u32)sub_3020CC(0, 0, 0, r3, f0, f1, 0, 0, f2, f3);
            r0 = t301;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r6 = t301 & 0xff;
            r11 = (((t301 & 0xff) > 0) ? 0x51b3f0 : r11);
            r9 = (((t301 & 0xff) > 0) ? 0x530640 : r9);
            r4 = 0;
            if ((t301 & 0xff) <= 0) goto L_2e2d00;
        L_2e2bf0:
            t302 = *G<u32>(r11);
            r0 = t302;
            r1 = r4;
            if (t302 == 0) goto L_2e2c38;
            t303 = *G<u8>(r0 + 0x84);
            r2 = t303;
            if (t303 != 0) goto L_2e2c54;
            goto L_2e2c24;
        L_2e2c10:
            t304 = *G<u32>(r6 + 0xc0);
            r1 = t304;
            if (t304 != 0) goto L_2e2b4c;
        L_2e2c1c:
            r1 = *G<u32>(r6 + 0xb8);
            goto L_2e2b4c;
        L_2e2c24:
            t306 = (u32)sub_305AA8(r0, r1);
            r0 = t306;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            goto L_2e2cc0;
        L_2e2c38:
            t307 = *G<u32>(0x540058);
            r0 = t307;
            if (t307 != 0) {
                t308 = *G<u8>(r0 + 0xbc);
                r2 = t308;
                if (t308 == 0) goto L_2e2cb8;
            }
        L_2e2c54:
            r7 = r4;
        L_2e2c58:
            t309 = (u32)sub_309F3C(r7);
            r0 = t309;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r8 = t309;
            if (t309 == 0) goto L_2e2cf0;
            t311 = (u32)sub_30A05C(*G<u32>(r9) + 0xba8, r7, 0, 0, f0, f1, 0, 0, f2, f3);
            t312 = (u32)(s32)*G<s16>(t311 + 0x5c);
            *G<u32>(fr + 0) = 0;
            r0 = 0;
            r1 = 0;
            r2 = 0;
            r3 = 1;
            r14 = 0;
            f0 = f18;
            if ((s32)t312 <= (s32)0) goto L_2e2cc8;
            t313 = (u32)sub_2E5178(r7, 1, 6, r3, f0, 0.0f, *G<u32>(fr + 0), 0, f2, f3);
            r2 = 0;
            r1 = 0;
            r0 = t313;
            r3 = 0;
            r14 = 0;
            goto L_2e2cd8;
        L_2e2cb8:
            t314 = (u32)sub_305A58(r0, r1);
            r0 = t314;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        L_2e2cc0:
            r7 = r0;
            goto L_2e2c58;
        L_2e2cc8:
            t315 = (u32)sub_2E5178(r7, 6, 5, r3, f0, 0.0f, *G<u32>(fr + 0), 0, f2, f3);
            r2 = 0;
            r1 = 0;
            r0 = t315;
            r3 = 0;
            r14 = 0;
        L_2e2cd8:
            *G<float>(fr + 0x390) = f17;
            *G<float>(fr + 0x394) = f17;
            *G<float>(fr + 0x398) = f17;
            t316 = (u32)sub_3150D4(r8, fr + 0x390, r2, r3);
            r1 = 0;
            r0 = t316;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        L_2e2cf0:
            cnd_2e2cf0 = ((r4 + 1) & 0xff) < r6;
            r0 = r4 + 1;
            r4 = (r4 + 1) & 0xff;
            if (cnd_2e2cf0) goto L_2e2bf0;
        L_2e2d00:
            *G<u32>(0x51be04) = 0x168;
            r0 = 0x51be00;
            r1 = 0x168;
            goto L_2e2d18;
        }
    L_2e2d10:
        if ((s32)r11 > (s32)0) goto L_2e2724;
    }
L_2e2d18:
    t317 = *G<u32>(0x4ec440);
    t318 = *G<u32>(fr + 0x3bc);
    t320 = *G<u32>(*G<u32>(t317 + 0x1e0));
    if (t320 > (t318 & 0xff)) { *G<u32>(t317 + 0x1e8) = t318 & 0xff; }
    if (t320 > (t318 & 0xff)) { *G<u8>(t317 + 0x1f0) = ((t320 > (t318 & 0xff)) ? 1 : t320); }
    t321 = (u32)sub_309A20(t317 + 0x1dc, ((t320 <= (t318 & 0xff)) ? 0xffffffff : (t318 & 0xff)));
    *G<u32>(t317 + 0x1ec) = t321;
    r0 = t321;
    r2 = 0;
    r4 = t317 + 0x1dc;
    r1 = (r10 << 0x15) >> 0x1e;
    r14 = 0;
    if (((r10 << 0x15) >> 0x1e) != 0) {
        if (r1 == 1) goto L_2e2f38;
        if (r1 == 2) goto L_2e2de8;
        if (r1 != 3) goto L_2e2f38;
        goto L_2e2ec4;
    }
    t323 = *G<u32>(fr + 0x388);
    r1 = 0;
    if (t323 != 2) {
        t324 = *G<u16>(r0 + 0x20);
        *G<u32>(fr + 0) = r1;
        *G<u32>(fr + 4) = r1;
        *G<u32>(fr + 8) = 0;
        t325 = (u32)sub_2E3678(fr + 0x39c, t324, 0, 0, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        r2 = 0;
        r4 = fr + 4;
        r0 = t325;
        r3 = 0;
        r1 = 0;
        r14 = 0;
        goto L_2e2f38;
    }
    t326 = *G<u16>(r0 + 0x1c);
    t327 = *G<u32>(fr + 0x38c);
    *G<u32>(fr + 0) = r1;
    *G<u32>(fr + 4) = r1;
    *G<u32>(fr + 8) = 0;
    r0 = fr + 0x39c;
    r2 = t327 + r5;
    r4 = fr + 4;
    r3 = 0;
    r12 = fr + 0x39c;
    r1 = t326;
    goto L_2e2f34;
L_2e2de8:
    r1 = (r10 << 0x11) >> 0x1c;
    if (((r10 << 0x11) >> 0x1c) != 0) {
        if (r1 != 1) {
            if (r1 == 2) goto L_2e2e4c;
            if (r1 != 3) goto L_2e2f38;
        }
    }
    t328 = *G<u32>(fr + 0x388);
    r0 = t328;
    if (t328 != 2) goto L_2e2f0c;
    t329 = *G<u32>(fr + 0x3c4);
    t330 = *G<u32>(fr + 0x384);
    t331 = *G<u32>(t329 + 0xc);
    t332 = *G<u32>(fr + 0x38c);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    r2 = t332 + r5;
    r1 = t331;
    r3 = t330;
    r6 = fr + 4;
    r4 = t331;
    r12 = 0;
    r0 = fr + 0x39c;
    goto L_2e2f34;
L_2e2e4c:
    t333 = *G<u32>(fr + 0x3bc);
    r1 = t333;
    if ((t333 & 0xff) == 0) goto L_2e2f38;
    t334 = *G<u32>(fr + 0x388);
    r1 = 0;
    if (t334 != 2) {
        t335 = *G<u16>(r0 + 0x30);
        *G<u32>(fr + 0) = r1;
        *G<u32>(fr + 4) = r1;
        *G<u32>(fr + 8) = 0;
        t336 = (u32)sub_2E3678(fr + 0x39c, t335, 0, 0, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        r2 = 0;
        r4 = fr + 4;
        r0 = t336;
        r3 = 0;
        r1 = 0;
        r14 = 0;
        goto L_2e2f38;
    }
    t337 = *G<u16>(r0 + 0x2c);
    t338 = *G<u32>(fr + 0x38c);
    *G<u32>(fr + 0) = r1;
    *G<u32>(fr + 4) = r1;
    *G<u32>(fr + 8) = 0;
    r0 = fr + 0x39c;
    r2 = t338 + r5;
    r4 = fr + 4;
    r3 = 0;
    r12 = fr + 0x39c;
    r1 = t337;
    goto L_2e2f34;
L_2e2ec4:
    r0 = (r10 << 0x11) >> 0x1c;
    switch ((r10 << 0x11) >> 0x1c) {
        case 0: goto L_2e2f38;
        case 1: goto L_2e2f00;
        case 2: goto L_2e2f38;
        case 3: goto L_2e2f38;
        case 4: goto L_2e2f38;
        case 5: goto L_2e2f38;
        case 6: goto L_2e2f38;
        case 7: goto L_2e2ff4;
        case 8: goto L_2e305c;
        case 9: goto L_2e305c;
    }
    goto L_2e2f38;
L_2e2f00:
    t339 = *G<u32>(fr + 0x388);
    r0 = t339;
    if (t339 == 2) goto L_2e3028;
L_2e2f0c:
    t340 = *G<u32>(fr + 0x3c4);
    t341 = *G<u32>(fr + 0x384);
    t342 = *G<u32>(t340 + 0x10);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    r0 = fr + 0x39c;
    r1 = t342;
    r2 = t341;
    r4 = fr + 4;
    r12 = t342;
    r3 = 0;
L_2e2f34:
    t343 = (u32)sub_2E3678(r0, r1, r2, r3, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    r0 = t343;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_2e2f38:
    t344 = *G<u32>(fr + 0x380);
    t346 = (u32)sub_2FE564(*G<u32>(0x540a10), 0x21);
    r5 = 0x540a10;
    r4 = t344;
    r1 = 0x21;
    r0 = t346;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t346 != 0) {
        t347 = (u32)sub_2E4E38(r0, r4, 1, 1, f0, f1, 0, 0, f2, f3);
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r0 = t347;
        r14 = 0;
    }
    t349 = (u32)sub_303094(*G<u32>(r5), 0x10);
    if (t349 != 0) { t350 = (u32)sub_2E3FBC(t349, 0, 0, 0, f0, f1, 0, 0, f2, f3); }
    t352 = (u32)sub_303094(*G<u32>(r5), 0x11);
    if (t352 != 0) { t353 = (u32)sub_2E3BD4(t352, 0, 0, 0, f0, f1, 0, 0, f2, f3); }
    t355 = (u32)sub_303094(*G<u32>(r5), 0x12);
    if (t355 != 0) { t356 = (u32)sub_2E3754(t355, 0, 0, 0, f0, f1, 0, 0, f2, f3); }
    r0 = ((t355 != 0) ? t356 : t355);
    r1 = 0x12;
    r2 = 0;
    r14 = 0;
    r7 = 0x540910;
    r9 = 0x54090c;
    r8 = 0xf0000ef3;
    r6 = 0x5408e8;
    r4 = 1;
L_2e2fc4:
    t358 = (u32)sub_309588(*G<u32>(fr + 0x39c));
    r0 = t358;
    r14 = 0;
    if (t358 == 0) goto L_2e30a8;
    if (r4 == 0) goto L_2e3094;
    t360 = *G<u8>(*G<u32>(r7) + 0x19);
    r0 = t360;
    if (t360 == 0) goto L_2e3084;
    goto L_2e30b4;
L_2e2ff4:
    t362 = (u32)sub_2FE564(*G<u32>(0x540a10), 0x4c);
    if (t362 != 0) { t363 = (u32)sub_21FB94(t362); }
    t365 = (u32)sub_2FE564(*G<u32>(0x540a10), 0x21);
    if (t365 != 0) { t366 = *G<u32>(fr + 0x380); }
    if (t365 != 0) { t367 = (u32)sub_1E8B30(t365, ((t365 != 0) ? t366 : 0x21)); }
    r4 = 0x540a10;
    r1 = ((t365 != 0) ? t366 : 0x21);
    r0 = ((t365 != 0) ? t367 : t365);
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_2e3028:
    t368 = *G<u32>(fr + 0x3c4);
    t369 = *G<u32>(fr + 0x384);
    t370 = *G<u32>(t368 + 0xc);
    t371 = *G<u32>(fr + 0x38c);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    r2 = t371 + r5;
    r1 = 0;
    r3 = t369;
    r6 = fr + 4;
    r12 = t370;
    r4 = 0;
    r0 = fr + 0x39c;
L_2e3054:
    r1 = r12;
    goto L_2e2f34;
L_2e305c:
    t372 = *G<u32>(fr + 0x3c4);
    t373 = *G<u32>(fr + 0x384);
    t374 = *G<u32>(t372 + 0xc);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    r0 = fr + 0x39c;
    r1 = 0;
    r2 = t373;
    r4 = fr + 4;
    r12 = t374;
    r3 = 0;
    goto L_2e3054;
L_2e3084:
    t376 = *G<u32>(*G<u32>(r9) + 4);
    r0 = t376;
    if ((t376 & r8) != 0) goto L_2e30b4;
L_2e3094:
    t378 = (u32)sub_320DD4(*G<u32>(r6));
    r0 = t378;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_2e2fc4;
L_2e30a8:
    t380 = (u32)sub_30949C(*G<u32>(fr + 0x39c), 0, 0, 0, f0, f1, 0, 0, f2, f3);
    r0 = t380;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_2e30b4:
    t381 = *G<u32>(fr + 0x39c);
    r1 = t381;
    if (t381 != 0) {
        t383 = (u32)sub_304050(*G<u32>(r5), r1, 1, 0, f0, f1);
        *G<u32>(fr + 0x39c) = 0;
        r0 = 0;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    r4 = 0x540898;
L_2e30d8:
    t385 = (u32)sub_320DD4(*G<u32>(r6));
    t386 = *G<u32>(r4);
    t387 = *G<u8>(t386 + 0x1c);
    if (t387 == 0) { t388 = *G<u16>(t386 + 0x10); }
    r0 = ((t387 == 0) ? t388 : t386);
    r1 = t387;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((t387 != 0) || (((t387 == 0) ? t388 : t386) != 0)) goto L_2e30d8;
    t390 = (u32)sub_1C0600(*G<u32>(r5), 0x21, 0x1d);
    r0 = t390;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    if (t390 == 0) {
        t392 = (u32)sub_1C0600(*G<u32>(r5), 0x21, 0x21);
        r2 = 0;
        r0 = t392;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    t394 = (u32)sub_31C0B4(fr + 0, *G<u32>(0x54137c));
    if ((t394 >> 0x1f) != 0) { t395 = (u32)sub_3204C0(t394, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    t397 = *G<u32>(fr + 0);
    t399 = (u32)sub_31C0B4(fr + 0, *G<u32>(0x49a6d8));
    if ((t399 >> 0x1f) != 0) { t400 = (u32)sub_3204C0(t399, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    if ((t399 >> 0x1f) != 0) { t401 = xr.r1; }
    t402 = *G<u32>(fr + 0);
    r0 = t402;
    r1 = (((t399 >> 0x1f) != 0) ? t401 : (t399 >> 0x1f));
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = ((t397 != t402) ? 0 : t397);
    r5 = ((t397 != t402) ? 0x540af8 : r5);
    if (t397 != t402) {
    L_2e3174:
        t403 = *G<u32>(r5);
        t404 = *G<u8>(t403 + 0xce);
        r0 = t403;
        r1 = t404;
        if (t404 != 0) {
            t405 = (u32)sub_320AB0(r0);
            r0 = t405;
            r1 = 0;
            r14 = 0;
            if (t405 == 0x3c) {
                t407 = *G<u8>(*G<u32>(r5) + 0xcf);
                r0 = t407;
                if (t407 != 0) {
                    if ((s32)r4 < (s32)5) {
                        t409 = (u32)sub_320DD4(*G<u32>(r6));
                        r0 = t409;
                        r1 = 0;
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                        r4 = r4 + 1;
                        goto L_2e3174;
                    }
                }
            }
        }
    }
L_2e31c0:
    t410 = (u32)sub_322B24(fr + 0x10, 0x234dbc, 0x48, 8);
    t411 = (u32)sub_234DBC(fr + 0x330, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    r1 = 0;
    r3 = 0;
    r2 = 0;
    r0 = t411;
    r14 = 0;
    goto L_2e1ed4;
}

// 0x2e31f0: machine-generated draft
// not decompiled yet: sub_2DA6A4
GFUNC(0x2e31f0, u32, sub_2E31F0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{}, t4{};
    t1 = (u32)sub_2DA6A4(r1);
    t3 = *G<u8>(t1 + 0x2c);
    if ((t3 & 0xf) == 1) { t4 = (u32)(s32)*G<s16>(t1 + 0x24); }
    return (((t3 & 0xf) != 1) ? 0 : (((t3 & 0xf) == 1) ? t4 : t1));
}

// 0x2e3214: machine-generated draft
GFUNC(0x2e3214, u32, sub_2E3214, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{};
    u64 t2{};
    t1 = *G<u8>(r0 + 0x85);
    t2 = (u64)(s64)(s32)0x38e38e39 * (s64)(s32)((t1 == 0) ? (r1 - 8) : r1);
    t3 = (0 - ((u32)((s32)(u32)(t2 >> 32) >> 2) - (u32)((s32)(u32)(t2 >> 32) >> 0x1f))) + ((0 - ((u32)((s32)(u32)(t2 >> 32) >> 2) - (u32)((s32)(u32)(t2 >> 32) >> 0x1f))) << 3);
    return ((t1 == 0) ? (r1 - 8) : r1) + (t3 << 1);
}

// 0x2e3244: machine-generated draft
// not decompiled yet: sub_2C70B4, sub_2C7124, sub_2C719C, sub_2EC96C
GFUNC(0x2e3244, u32, sub_2E3244, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t4{}, t5{}, t6{}, t7{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = (u32)sub_2C719C(r1);
    t2 = *G<u32>((0x492830 + (t1 << 5)) + 8);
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

// 0x2e32e4: machine-generated draft
// not decompiled yet: sub_2AF204, sub_2D8598, sub_309828, sub_320DD4
GFUNC(0x2e32e4, u32, sub_2E32E4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t15{}, t16{}, t17{}, t19{}, t2{}, t20{}, t22{}, t24{}, t27{}, t29{}, t3{}, t30{}, t32{}, t35{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_2e33dc{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = *G<u32>(r0 + 0x37c);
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
    t7 = *G<u32>(r4 + 0x380);
    *G<u32>(fr + 0) = 0x2e3470;
    t8 = (u32)sub_2D8598(r4 + 0x228, r4, t7, 0x2e3464, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    t9 = *G<u8>(r4 + 0x22c);
    t10 = *G<u32>(r4 + 0x384);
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
    *G<u32>(r4 + 0x30c) = 0x2af01c;
    *G<u32>(r4 + 0x310) = r4;
    t13 = *G<u32>(r4 + 0x380);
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
    t19 = (u32)sub_2AF204(*G<u32>(r4 + 0x38c), 0);
    t20 = *G<u8>(r4 + 0x398);
    r0 = t20;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = ((t20 != 2) ? 0x540948 : r6);
    r7 = ((t20 != 2) ? 0x5408e8 : r7);
    if (t20 != 2) {
    L_2e33dc:
        cnd_2e33dc = (r0 & 0xff) == 1;
        r0 = r0 & 0xff;
        if (!(cnd_2e33dc)) {
            t22 = *G<u32>(*G<u32>(r6) + 0x18);
            r0 = t22;
            if ((t22 + 1) == 0) goto L_2e3424;
            return 0;
        }
        *G<u8>(r5) = *G<u32>(r4 + 0x394);
        t24 = *G<u32>(r4 + 0x38c);
        t27 = vcallx(t24, 3, 0, *G<u32>(*G<u32>(t24) + 0xc), r3, 0.0f, 0.0f, *G<u32>(fr + 0));
        return 1;
    L_2e3424:
        t29 = (u32)sub_320DD4(*G<u32>(r7));
        t30 = *G<u8>(r4 + 0x398);
        r0 = t30;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t30 != 2) goto L_2e33dc;
    }
    *G<u32>(r4 + 0x320) = *G<u32>(r4 + 0x388);
    *G<u32>(r4 + 0x388) = 0;
    t32 = *G<u32>(r4 + 0x38c);
    t35 = vcallx(t32, 3, 0, *G<u32>(*G<u32>(t32) + 0xc), r3, 0.0f, 0.0f, *G<u32>(fr + 0));
    return 0;
}

// 0x2e3488: machine-generated draft
// not decompiled yet: sub_2E34CC, sub_309AC0, sub_309BF0, sub_309C1C, sub_309CA0, sub_309D14, sub_309E50, sub_309F14, sub_309F3C, sub_30A05C, sub_31C0B4, sub_3204C0, sub_320AB0, sub_320DD4
GFUNC(0x2e3488, u32, sub_2E3488, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t11{}, t12{}, t14{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t4{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_2e3524{}, cnd_2e3530{}, cnd_2e353c{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = (u32)sub_2E34CC(r0, 4, 0, 0, f0, f1, 0, 0, f2, f3);
    t2 = (u32)sub_2E34CC(r0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t3 = (u32)sub_2E34CC(r0, 3, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t4 = (u32)sub_2E34CC(r0, 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t6 = (u32)sub_30A05C(*G<u32>(0x530640) + 0xba8, r0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t7 = (u32)sub_309F3C(r0);
    t8 = (u32)sub_309F14(t6, 2);
    r4 = t7;
    r1 = 2;
    r0 = t8;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = 2;
    r6 = t8;
    if (2 != 4) {
        if (r5 != 0) {
            cnd_2e3524 = r5 == 1;
            r5 = ((r5 == 1) ? 3 : r5);
            if (cnd_2e3524) goto L_2e354c;
            cnd_2e3530 = r5 == 2;
            r5 = ((r5 == 2) ? 4 : r5);
            if (cnd_2e3530) goto L_2e354c;
            cnd_2e353c = r5 == 3;
            r5 = ((r5 == 3) ? 6 : r5);
            if (cnd_2e353c) goto L_2e354c;
        }
        r5 = 5;
    L_2e354c:
        t9 = *G<u32>((r4 + (r5 << 2)) + 0x94);
        r0 = t9;
        if (t9 == 0) goto L_2e3624;
        t11 = (u32)sub_31C0B4(fr + 0, *G<u32>(0x54137c));
        if ((t11 >> 0x1f) != 0) { t12 = (u32)sub_3204C0(t11, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
        t14 = *G<u32>(fr + 0);
        t16 = (u32)sub_31C0B4(fr + 0, *G<u32>(0x49a6d8));
        if ((t16 >> 0x1f) != 0) { t17 = (u32)sub_3204C0(t16, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
        if ((t16 >> 0x1f) != 0) { t18 = xr.r1; }
        t19 = *G<u32>(fr + 0);
        r0 = t19;
        r7 = 0x5408e8;
        r1 = (((t16 >> 0x1f) != 0) ? t18 : (t16 >> 0x1f));
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r8 = t14;
        if (t14 == t19) goto L_2e3618;
        t20 = *G<u32>(0x540af8);
        t21 = *G<u8>(t20 + 0xce);
        r8 = 0x540af8;
        r0 = t20;
        r1 = t21;
        if (t21 == 0) goto L_2e3618;
        t22 = (u32)sub_320AB0(r0);
        r0 = t22;
        r1 = 0;
        r14 = 0;
        if (t22 == 0x3c) goto L_2e3604;
        goto L_2e3618;
    }
    t23 = (u32)sub_309E50(r4, (u32)(u16)r0, 0, r3);
    t24 = *G<u32>(r4 + 0xc0);
    t25 = *G<u32>(r4 + 0x10);
    if (t24 == 0) { t26 = *G<u32>(r4 + 0xb8); }
    t27 = (u32)sub_309D14(t25, ((t24 == 0) ? t26 : t24), 0xffffffff);
    return sub_309CA0(r4);
L_2e3604:
    t29 = *G<u8>(*G<u32>(r8) + 0xcf);
    if (t29 != 0) { t30 = *G<u32>(r7); }
    if (t29 != 0) { t31 = (u32)sub_320DD4(((t29 != 0) ? t30 : t29)); }
    r0 = ((t29 != 0) ? t31 : ((t29 != 0) ? t30 : t29));
L_2e3618:
    t32 = (u32)sub_309C1C(r4, r5, 0, 0, 0.0f, f1, 0, 0, f2, f3);
    r1 = 0;
    r0 = t32;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_2e3624:
    if (r6 != 0) {
        t33 = (u32)sub_309BF0();
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        *G<u32>(fr + 8) = t33;
        *G<u32>(fr + 0xc) = 2;
        t34 = (u32)sub_309AC0(r4, r5, (u32)(u16)r6, 0, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        r0 = t34;
        r14 = 0;
        r1 = 0;
        r3 = 0;
        r2 = 0;
    }
    return r0;
}

// 0x2e34cc: machine-generated draft
// not decompiled yet: sub_309AC0, sub_309BF0, sub_309C1C, sub_309CA0, sub_309D14, sub_309E50, sub_309F14, sub_309F3C, sub_30A05C, sub_31C0B4, sub_3204C0, sub_320AB0, sub_320DD4
GFUNC(0x2e34cc, u32, sub_2E34CC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t10{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t4{}, t5{}, t7{}, t8{};
    bool cnd_2e34cc{}, cnd_2e3524{}, cnd_2e3530{}, cnd_2e353c{};
    const Frame fr(40);   // 40 bytes of locals
    t2 = (u32)sub_30A05C(*G<u32>(0x530640) + 0xba8, r0, 0, 0, f0, f1, 0, 0, f2, f3);
    t3 = (u32)sub_309F3C(r0);
    t4 = (u32)sub_309F14(t2, r1 & 0xff);
    cnd_2e34cc = r1 == 4;
    r5 = r1;
    r4 = t3;
    r0 = t4;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = t4;
    r1 = r1 & 0xff;
    if (!(cnd_2e34cc)) {
        if (r5 != 0) {
            cnd_2e3524 = r5 == 1;
            r5 = ((r5 == 1) ? 3 : r5);
            if (cnd_2e3524) goto L_2e354c;
            cnd_2e3530 = r5 == 2;
            r5 = ((r5 == 2) ? 4 : r5);
            if (cnd_2e3530) goto L_2e354c;
            cnd_2e353c = r5 == 3;
            r5 = ((r5 == 3) ? 6 : r5);
            if (cnd_2e353c) goto L_2e354c;
        }
        r5 = 5;
    L_2e354c:
        t5 = *G<u32>((r4 + (r5 << 2)) + 0x94);
        r0 = t5;
        if (t5 == 0) goto L_2e3624;
        t7 = (u32)sub_31C0B4(fr + 0, *G<u32>(0x54137c));
        if ((t7 >> 0x1f) != 0) { t8 = (u32)sub_3204C0(t7, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
        t10 = *G<u32>(fr + 0);
        t12 = (u32)sub_31C0B4(fr + 0, *G<u32>(0x49a6d8));
        if ((t12 >> 0x1f) != 0) { t13 = (u32)sub_3204C0(t12, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
        if ((t12 >> 0x1f) != 0) { t14 = xr.r1; }
        t15 = *G<u32>(fr + 0);
        r0 = t15;
        r7 = 0x5408e8;
        r1 = (((t12 >> 0x1f) != 0) ? t14 : (t12 >> 0x1f));
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r8 = t10;
        if (t10 == t15) goto L_2e3618;
        t16 = *G<u32>(0x540af8);
        t17 = *G<u8>(t16 + 0xce);
        r8 = 0x540af8;
        r0 = t16;
        r1 = t17;
        if (t17 == 0) goto L_2e3618;
        t18 = (u32)sub_320AB0(r0);
        r0 = t18;
        r1 = 0;
        r14 = 0;
        if (t18 == 0x3c) goto L_2e3604;
        goto L_2e3618;
    }
    t19 = (u32)sub_309E50(r4, (u32)(u16)r0, 0, r3);
    t20 = *G<u32>(r4 + 0xc0);
    t21 = *G<u32>(r4 + 0x10);
    if (t20 == 0) { t22 = *G<u32>(r4 + 0xb8); }
    t23 = (u32)sub_309D14(t21, ((t20 == 0) ? t22 : t20), 0xffffffff);
    return sub_309CA0(r4);
L_2e3604:
    t25 = *G<u8>(*G<u32>(r8) + 0xcf);
    if (t25 != 0) { t26 = *G<u32>(r7); }
    if (t25 != 0) { t27 = (u32)sub_320DD4(((t25 != 0) ? t26 : t25)); }
    r0 = ((t25 != 0) ? t27 : ((t25 != 0) ? t26 : t25));
L_2e3618:
    t28 = (u32)sub_309C1C(r4, r5, 0, 0, 0.0f, f1, 0, 0, f2, f3);
    r1 = 0;
    r0 = t28;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_2e3624:
    if (r6 != 0) {
        t29 = (u32)sub_309BF0();
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        *G<u32>(fr + 8) = t29;
        *G<u32>(fr + 0xc) = 2;
        t30 = (u32)sub_309AC0(r4, r5, (u32)(u16)r6, 0, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        r0 = t30;
        r14 = 0;
        r1 = 0;
        r3 = 0;
        r2 = 0;
    }
    return r0;
}

// 0x2e3678: machine-generated draft
// not decompiled yet: sub_30949C, sub_309588, sub_3095D4, sub_309828, sub_30985C, sub_320DD4
GFUNC(0x2e3678, u32, sub_2E3678, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f16{}, f17{};
    u32 t1{}, t10{}, t12{}, t14{}, t4{}, t6{}, t7{}, t8{}, t9{};
    float t2{}, t3{};
    bool cnd_2e36d8{};
    const Frame fr(80, 32);   // 48 bytes of locals, 8 stack arguments
    *G<u32>(fr + 48) = a4;
    *G<u32>(fr + 52) = a5;
    *G<u32>(fr + 56) = a6;
    *G<u32>(fr + 60) = a7;
    *G<u32>(fr + 64) = a8;
    *G<u32>(fr + 68) = a9;
    *G<u32>(fr + 72) = a10;
    *G<u32>(fr + 76) = a11;
    t1 = *G<u32>(fr + 0x38);
    t2 = *G<float>(fr + 0x30);
    t3 = *G<float>(fr + 0x34);
    t4 = *G<u32>(r0);
    r4 = r0;
    r8 = r1;
    r6 = r2;
    r7 = r3;
    r5 = t1;
    r9 = 0;
    f16 = t2;
    f17 = t3;
    r0 = t4;
    if (t4 == 0) {
        *G<u32>(fr + 0) = r9;
        *G<u32>(fr + 4) = r9;
        t6 = (u32)sub_30985C(*G<u32>(0x540a10), 9, 0, 0, 0.0f, f1, *G<u32>(fr + 0), *G<u32>(fr + 4));
        *G<u32>(r4) = t6;
        t7 = (u32)sub_309828(t6);
        r0 = t7;
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r14 = 0;
    }
    t8 = *G<u32>(r4);
    *G<u32>(fr + 8) = r9;
    *G<float>(fr + 0) = f16;
    *G<float>(fr + 4) = f17;
    t9 = (u32)sub_3095D4(t8, r8, r6, r7, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t10 = xr.r1;
    cnd_2e36d8 = r5 == 0;
    r0 = t9;
    r2 = 0;
    r3 = 0;
    r1 = t10;
    r14 = 0;
    r5 = ((r5 != 0) ? 0x5408e8 : r5);
    if (!(cnd_2e36d8)) {
    L_2e3700:
        t12 = (u32)sub_309588(*G<u32>(r4));
        r0 = t12;
        r14 = 0;
        if (t12 != 0) {
            t14 = (u32)sub_320DD4(*G<u32>(r5));
            r0 = t14;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            goto L_2e3700;
        }
        return sub_30949C(*G<u32>(r4), 0, 0, 0, f0, f1, 0, 0, f2, f3);
    }
    return r0;
}

// 0x2e3754: machine-generated draft
// not decompiled yet: sub_2D8698, sub_2D9480, sub_2D95BC, sub_2D96CC, sub_2D97B8, sub_2D9914, sub_2E9824, sub_2FBC90, sub_2FCA80, sub_309A20, sub_30A05C, sub_317FC8
GFUNC(0x2e3754, u32, sub_2E3754, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t13{}, t15{}, t16{}, t18{}, t19{}, t2{}, t21{}, t22{}, t23{}, t26{}, t28{}, t30{}, t31{}, t33{}, t34{}, t35{}, t36{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t44{}, t45{}, t46{}, t49{}, t5{}, t55{}, t56{}, t59{}, t60{}, t61{}, t67{}, t68{}, t7{}, t70{}, t71{}, t72{}, t73{}, t74{}, t75{}, t76{}, t78{}, t79{}, t8{}, t80{}, t83{}, t84{}, t86{}, t9{}, t91{}, t92{};
    u64 t17{}, t20{}, t24{}, t25{};
    float t51{}, t52{}, t53{}, t54{}, t63{}, t64{}, t65{}, t66{}, t88{}, t89{}, t93{}, t94{}, t95{}, t96{};
    bool cnd_2e3ad8{}, cnd_2e3b24{};
    u32 fl_2e37c0a{}, fl_2e37c0b{}, fl_2e37e4a{}, fl_2e37e4b{};
    const Frame fr(96);   // 96 bytes of locals
    t1 = *G<u8>(r0 + 0x38c);
    r7 = r0;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r7 + 0x388);
        t4 = (u32)sub_30A05C(*G<u32>(0x530640) + 0xba8, t2, 0, 0, f0, f1, 0, 0, f2, f3);
        *G<u32>(fr + 0x10) = t4;
        r0 = t4;
        r1 = 0;
        r9 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = 0;
        r4 = 0;
    L_2e3794:
        t5 = *G<u32>(fr + 0x10);
        t7 = (u32)sub_2FCA80(t5, *G<u32>(0x499f40 + (r4 << 3)));
        t8 = xr.r1;
        r0 = t7;
        r6 = 0x499f40 + (r4 << 3);
        r1 = t8;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t7 != 0) {
            r9 = 1;
            if ((s32)r5 >= (s32)0xa) goto L_2e3ae4;
            *G<u32>(fr + 0xc) = 0;
            t9 = *G<u32>(r6);
            *G<u32>(fr + 0x38) = 0;
            t10 = *G<u32>(r6 + 4);
            fl_2e37c0a = t9;
            fl_2e37c0b = 0x4f;
            r11 = 0;
            r1 = t9;
            r10 = t10;
            r8 = 0;
            if (t9 != 0x4f) {
                if ((s32)fl_2e37c0a < (s32)fl_2e37c0b) {
                    fl_2e37e4a = r1;
                    fl_2e37e4b = 0x30;
                    if (r1 == 0x30) goto L_2e3990;
                    if ((s32)fl_2e37e4a <= (s32)fl_2e37e4b) {
                        if (r1 == 0x1f) goto L_2e39d8;
                        if (r1 != 0x2f) goto L_2e39e4;
                        goto L_2e3918;
                    }
                    if ((r1 == 0x31) || (r1 == 0x4e)) goto L_2e3840;
                    goto L_2e39e4;
                }
                t11 = (((r1 != 0x50) && (r1 != 0x51)) ? (r1 == 0x52) : ((r1 == 0x50) || (r1 == 0x51)));
                if (t11 == 0) {
                    if (r1 != 0x53) goto L_2e39e4;
                    t13 = (u32)sub_2FBC90(*G<u32>(fr + 0x10), r1);
                    r0 = t13;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    goto L_2e3898;
                }
            }
        L_2e3840:
            t15 = (u32)sub_2FBC90(*G<u32>(fr + 0x10), r1);
            *G<u32>(fr + 0) = 0x63;
            t16 = *G<u32>(r6);
            r0 = t15;
            r1 = t16;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t16 != 0x52) goto L_2e38a0;
            r1 = 0x2710;
            if ((s32)r0 < (s32)0x2710) goto L_2e38a0;
            t17 = (u64)(s64)(s32)0x51eb851f * (s64)(s32)r0;
            *G<u32>(fr + 0) = 0x3e7;
            *G<u32>(fr + 0xc) = (u32)((s32)(u32)(t17 >> 32) >> 5) - (u32)((s32)(u32)(t17 >> 32) >> 0x1f);
            t18 = ((((u32)((s32)(u32)(t17 >> 32) >> 5) - (u32)((s32)(u32)(t17 >> 32) >> 0x1f)) > 0x3e7) ? (fr + 0) : ((u32)((s32)(u32)(t17 >> 32) >> 5) - (u32)((s32)(u32)(t17 >> 32) >> 0x1f)));
            t19 = *G<u32>(((((u32)((s32)(u32)(t17 >> 32) >> 5) - (u32)((s32)(u32)(t17 >> 32) >> 0x1f)) <= 0x3e7) ? (fr + 0xc) : t18));
            r2 = (u32)((s32)(u32)(t17 >> 32) >> 5);
            r1 = 0x3e7;
            r10 = 0x2b41;
            r0 = t19;
        L_2e3898:
            *G<u32>(fr + 0xc) = r0;
            goto L_2e39e4;
        L_2e38a0:
            t20 = (u64)(s64)(s32)0x51eb851f * (s64)(s32)r0;
            t21 = *G<u32>(fr + 0);
            *G<u32>(fr + 0xc) = (u32)((s32)(u32)(t20 >> 32) >> 5) - (u32)((s32)(u32)(t20 >> 32) >> 0x1f);
            t22 = ((t21 >= ((u32)((s32)(u32)(t20 >> 32) >> 5) - (u32)((s32)(u32)(t20 >> 32) >> 0x1f))) ? (fr + 0xc) : ((t21 < ((u32)((s32)(u32)(t20 >> 32) >> 5) - (u32)((s32)(u32)(t20 >> 32) >> 0x1f))) ? (fr + 0) : t21));
            t23 = *G<u32>(t22);
            t24 = (u64)(s64)(s32)0x66666667 * (s64)(s32)(r0 + ((((u32)((s32)(u32)(t20 >> 32) >> 5) - (u32)((s32)(u32)(t20 >> 32) >> 0x1f)) * 0xffffffe7) << 2));
            *G<u32>(fr + 0xc) = t23;
            t25 = (u64)(s64)(s32)0x66666667 * (s64)(s32)r0;
            t26 = (0 - ((u32)((s32)(u32)(t25 >> 32) >> 2) - (u32)((s32)(u32)(t25 >> 32) >> 0x1f))) + ((0 - ((u32)((s32)(u32)(t25 >> 32) >> 2) - (u32)((s32)(u32)(t25 >> 32) >> 0x1f))) << 2);
            r1 = t26;
            r12 = (u32)((s32)(u32)(t24 >> 32) >> 2);
            r3 = (u32)((s32)(u32)(t25 >> 32) >> 2);
            r2 = t23;
            r11 = (u32)((s32)(u32)(t24 >> 32) >> 2) - (u32)((s32)(u32)(t24 >> 32) >> 0x1f);
            r8 = r0 + (t26 << 1);
            if (t23 < 0xa) {
                if (r8 != 0) goto L_2e39e4;
            }
            r8 = 0xffff;
            goto L_2e39e4;
        L_2e3918:
            t28 = (u32)sub_2FBC90(*G<u32>(fr + 0x10), r1);
            r0 = t28;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            switch (t28) {
                case 0: goto L_2e39e4;
                case 1: goto L_2e3950;
                case 2: goto L_2e3958;
                case 3: goto L_2e3960;
                case 4: goto L_2e3968;
                case 5: goto L_2e3970;
                case 6: goto L_2e3978;
                case 7: goto L_2e3980;
                case 8: goto L_2e3988;
            }
            goto L_2e39e4;
        L_2e3950:
            r10 = 0x2b2b;
            goto L_2e39e4;
        L_2e3958:
            r10 = 0x2b2c;
            goto L_2e39e4;
        L_2e3960:
            r10 = 0x2b2d;
            goto L_2e39e4;
        L_2e3968:
            r10 = 0x2b2e;
            goto L_2e39e4;
        L_2e3970:
            r10 = 0x2b2f;
            goto L_2e39e4;
        L_2e3978:
            r10 = 0x2b30;
            goto L_2e39e4;
        L_2e3980:
            r10 = 0x2b32;
            goto L_2e39e4;
        L_2e3988:
            r10 = 0x2b31;
            goto L_2e39e4;
        L_2e3990:
            t30 = (u32)sub_2FBC90(*G<u32>(fr + 0x10), r1);
            t31 = *G<u32>(0x4ec440);
            t33 = *G<u32>(*G<u32>(t31 + 0xe4));
            if (t33 > t30) { *G<u32>(t31 + 0xec) = t30; }
            if (t33 > t30) { *G<u8>(t31 + 0xf4) = ((t33 > t30) ? 1 : t33); }
            t34 = (u32)sub_309A20(t31 + 0xe0, ((t33 <= t30) ? 0xffffffff : t30));
            t35 = xr.r1;
            *G<u32>(t31 + 0xf0) = t34;
            t36 = *G<u32>(t34 + 4);
            r0 = t34;
            r1 = t35;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r6 = t31 + 0xe0;
            r10 = t36;
            goto L_2e39e4;
        L_2e39d8:
            t38 = (u32)sub_2FBC90(*G<u32>(fr + 0x10), r1);
            *G<u32>(fr + 0xc) = t38;
            r0 = t38;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        L_2e39e4:
            t39 = *G<u32>(fr + 0xc);
            *G<u32>(fr + 0x20) = r10;
            *G<u32>(fr + 8) = t39;
            t40 = *G<u32>(fr + 0x38);
            *G<u32>(fr + 0x38) = r7 + (r5 << 2);
            t41 = *G<u32>((r7 + (r5 << 2)) + 0x35c);
            r0 = r7 + (r5 << 2);
            r10 = r8;
            r6 = t41;
            r8 = t40;
            if (t41 == 0) {
                *G<u32>(fr + 0) = 1;
                t42 = *G<u32>(r7 + 0x384);
                t44 = (u32)sub_2D9914(t42, *G<u32>(0x51b850 + (r5 << 2)), 0x49a018, 1, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
                t45 = *G<u32>(fr + 0x38);
                *G<u32>(t45 + 0x35c) = t44;
                r1 = t45;
                r0 = t44;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r6 = t44;
            }
            t46 = *G<u32>(r6 + 0x14);
            t49 = vcallx(t46, 4, *G<u32>(*G<u32>(t46) + 0x10), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
            t54 = xr.s3;
            t53 = xr.s2;
            t52 = xr.s1;
            t51 = xr.s0;
            *G<u32>(fr + 0x1c) = *G<u32>(fr + 8);
            t55 = (u32)sub_317FC8(r6 + 0x18, 0, 0, 0, t51, t52, 0, 0, t53, t54);
            t56 = *G<u32>(r6 + 0x14);
            t59 = vcallx(t56, 4, *G<u32>(*G<u32>(t56) + 0x10), 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
            t66 = xr.s3;
            t65 = xr.s2;
            t64 = xr.s1;
            t63 = xr.s0;
            *G<u32>(fr + 8) = r8;
            *G<u32>(fr + 4) = r10;
            *G<u32>(fr + 0) = r11;
            t60 = *G<u32>(r6 + 0x14);
            t61 = *G<u32>(fr + 0x20);
            t67 = (u32)sub_2D97B8(r6 + 0x18, t60, t61, *G<u32>(fr + 0x1c), t63, t64, *G<u32>(fr + 0), *G<u32>(fr + 4), t65, t66, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            t68 = *G<u8>(r6 + 0x11c);
            r0 = t68;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t68 != 0) {
                t70 = (u32)sub_2D96CC(*G<u32>(r6 + 8), r6);
                *G<u8>(r6 + 0x11c) = 0;
                r0 = 0;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            t71 = (u32)sub_2D9480(r6, 1);
            *G<u8>(r6 + 0x44) = 4;
            t72 = (u32)sub_2D95BC(r6, 0x11);
            t73 = (u32)sub_2D8698(r6, 2);
            t74 = xr.r1;
            r1 = t74;
            r0 = t73;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r5 = r5 + 1;
        }
        cnd_2e3ad8 = (r4 + 1) < 0x1a;
        r4 = r4 + 1;
        if (cnd_2e3ad8) goto L_2e3794;
    L_2e3ae4:
        r10 = (((s32)r5 < (s32)0xa) ? 0x51b850 : r10);
        r8 = (((s32)r5 < (s32)0xa) ? 1 : r8);
        if ((s32)r5 < (s32)0xa) {
        L_2e3af4:
            t75 = *G<u32>((r7 + (r5 << 2)) + 0x35c);
            r6 = r7 + (r5 << 2);
            r4 = t75;
            if (t75 == 0) {
                *G<u32>(fr + 0) = r8;
                t76 = *G<u32>(r7 + 0x384);
                t78 = (u32)sub_2D9914(t76, *G<u32>(r10 + (r5 << 2)), 0x49a018, 1, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
                *G<u32>(r6 + 0x35c) = t78;
                r0 = t78;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r4 = t78;
            }
            t79 = (u32)sub_317FC8(r4 + 0x18, 0, 0, r3, f0, f1, 0, 0, f2, f3);
            t80 = *G<u32>(r4 + 0x14);
            t83 = vcallx(t80, 4, *G<u32>(*G<u32>(t80) + 0x10), 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16));
            t96 = xr.s3;
            t95 = xr.s2;
            t94 = xr.s1;
            t93 = xr.s0;
            cnd_2e3b24 = (s32)(r5 + 1) < (s32)0xa;
            r0 = t83;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t93;
            f1 = t94;
            f2 = t95;
            f3 = t96;
            r5 = r5 + 1;
            if (cnd_2e3b24) goto L_2e3af4;
        }
        t84 = *G<u32>(r7 + 0x384);
        t86 = (u32)sub_2E9824(*G<u32>(t84 + 4), 0x2e3bcc, 0, 0, f0, f1, 0, 0, f2, f3);
        t88 = xr.s2;
        t89 = xr.s3;
        *G<u8>(t86 + 0xb7) = (*G<u8>(t86 + 0xb7) & 0xfe) | r9;
        t91 = *G<u32>(t84 + 4);
        t92 = *G<u8>(t91 + 0x1cf);
        *G<u8>(t91 + 0x1cf) = t92 | 4;
        r4 = t84;
        r1 = t92 | 4;
        r0 = t91;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f2 = t88;
        f3 = t89;
    }
    return r0;
}

// 0x2e3bd4: machine-generated draft
// not decompiled yet: sub_2B1A7C, sub_2D8698, sub_2E9824, sub_309F14, sub_30A05C
GFUNC(0x2e3bd4, u32, sub_2E3BD4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t52{}, t57{}, t58{}, t6{}, t7{}, t8{}, t9{};
    float t54{}, t55{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u8>(r0 + 0x38c);
    r5 = r0;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r5 + 0x388);
        t4 = (u32)sub_30A05C(*G<u32>(0x530640) + 0xba8, t2, 0, 0, f0, f1, 0, 0, f2, f3);
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        *G<u32>(fr + 8) = 0;
        t5 = (u32)sub_2B1A7C(r5, 0, 0x2997, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        *G<u32>(fr + 8) = 0;
        t6 = (u32)sub_2B1A7C(r5, 1, 0x2998, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        *G<u32>(fr + 8) = 0;
        t7 = (u32)sub_2B1A7C(r5, 2, 0x2999, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        *G<u32>(fr + 8) = 0;
        t8 = (u32)sub_2B1A7C(r5, 3, 0x299a, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        *G<u32>(fr + 8) = 0;
        t9 = (u32)sub_2B1A7C(r5, 4, 0x299b, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t10 = (u32)sub_309F14(t4, 0);
        r0 = t10;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r7 = 0;
        r6 = t4;
        r4 = 0;
        r8 = 0x298d;
        if (t10 != 0) {
            t11 = (u32)sub_309F14(r6, 0);
            *G<u32>(fr + 0) = r7;
            *G<u32>(fr + 4) = r7;
            *G<u32>(fr + 8) = r7;
            t12 = (u32)sub_2B1A7C(r5, 5, 0xa, t11, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            t13 = (u32)sub_2D8698(t12, 2);
            t14 = xr.r1;
            r4 = 1;
            r1 = t14;
            r0 = t13;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        } else {
            *G<u32>(fr + 0) = r7;
            *G<u32>(fr + 4) = r7;
            *G<u32>(fr + 8) = r7;
            t15 = (u32)sub_2B1A7C(r5, 5, r8, 0, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            t16 = (u32)sub_2D8698(t15, 2);
            t17 = xr.r1;
            r3 = 0;
            r2 = 0;
            r1 = t17;
            r0 = t16;
            r14 = 0;
        }
        t18 = (u32)sub_309F14(r6, 3);
        r1 = 3;
        r0 = t18;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t18 != 0) {
            t19 = (u32)sub_309F14(r6, 3);
            *G<u32>(fr + 0) = r7;
            *G<u32>(fr + 4) = r7;
            *G<u32>(fr + 8) = r7;
            t20 = (u32)sub_2B1A7C(r5, 6, 0xa, t19, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            t21 = (u32)sub_2D8698(t20, 2);
            t22 = xr.r1;
            r4 = 1;
            r1 = t22;
            r0 = t21;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        } else {
            *G<u32>(fr + 0) = r7;
            *G<u32>(fr + 4) = r7;
            *G<u32>(fr + 8) = r7;
            t23 = (u32)sub_2B1A7C(r5, 6, r8, 0, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            t24 = (u32)sub_2D8698(t23, 2);
            t25 = xr.r1;
            r3 = 0;
            r2 = 0;
            r1 = t25;
            r0 = t24;
            r14 = 0;
        }
        t26 = (u32)sub_309F14(r6, 1);
        r1 = 1;
        r0 = t26;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t26 != 0) {
            t27 = (u32)sub_309F14(r6, 1);
            *G<u32>(fr + 0) = r7;
            *G<u32>(fr + 4) = r7;
            *G<u32>(fr + 8) = r7;
            t28 = (u32)sub_2B1A7C(r5, 7, 0xa, t27, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            t29 = (u32)sub_2D8698(t28, 2);
            t30 = xr.r1;
            r4 = 1;
            r1 = t30;
            r0 = t29;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        } else {
            *G<u32>(fr + 0) = r7;
            *G<u32>(fr + 4) = r7;
            *G<u32>(fr + 8) = r7;
            t31 = (u32)sub_2B1A7C(r5, 7, r8, 0, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            t32 = (u32)sub_2D8698(t31, 2);
            t33 = xr.r1;
            r3 = 0;
            r2 = 0;
            r1 = t33;
            r0 = t32;
            r14 = 0;
        }
        t34 = (u32)sub_309F14(r6, 2);
        r1 = 2;
        r0 = t34;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t34 != 0) {
            t35 = (u32)sub_309F14(r6, 2);
            *G<u32>(fr + 0) = r7;
            *G<u32>(fr + 4) = r7;
            *G<u32>(fr + 8) = r7;
            t36 = (u32)sub_2B1A7C(r5, 8, 0xa, t35, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            t37 = (u32)sub_2D8698(t36, 2);
            t38 = xr.r1;
            r4 = 1;
            r1 = t38;
            r0 = t37;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        } else {
            *G<u32>(fr + 0) = r7;
            *G<u32>(fr + 4) = r7;
            *G<u32>(fr + 8) = r7;
            t39 = (u32)sub_2B1A7C(r5, 8, r8, 0, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            t40 = (u32)sub_2D8698(t39, 2);
            t41 = xr.r1;
            r3 = 0;
            r2 = 0;
            r1 = t41;
            r0 = t40;
            r14 = 0;
        }
        t42 = (u32)sub_309F14(r6, 4);
        r1 = 4;
        r0 = t42;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t42 != 0) {
            t43 = (u32)sub_309F14(r6, 4);
            *G<u32>(fr + 0) = r7;
            *G<u32>(fr + 4) = r7;
            *G<u32>(fr + 8) = r7;
            t44 = (u32)sub_2B1A7C(r5, 9, 0xa, t43, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            t45 = (u32)sub_2D8698(t44, 2);
            t46 = xr.r1;
            r4 = 1;
            r1 = t46;
            r0 = t45;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        } else {
            *G<u32>(fr + 0) = r7;
            *G<u32>(fr + 4) = r7;
            *G<u32>(fr + 8) = r7;
            t47 = (u32)sub_2B1A7C(r5, 9, r8, 0, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            t48 = (u32)sub_2D8698(t47, 2);
            t49 = xr.r1;
            r3 = 0;
            r2 = 0;
            r1 = t49;
            r0 = t48;
            r14 = 0;
        }
        t50 = *G<u32>(r5 + 0x384);
        t52 = (u32)sub_2E9824(*G<u32>(t50 + 4), 0x2e3fb4, 0, 0, f0, f1, 0, 0, f2, f3);
        t54 = xr.s2;
        t55 = xr.s3;
        *G<u8>(t52 + 0xb7) = (*G<u8>(t52 + 0xb7) & 0xfe) | r4;
        t57 = *G<u32>(t50 + 4);
        t58 = *G<u8>(t57 + 0x1cf);
        *G<u8>(t57 + 0x1cf) = t58 | 4;
        r5 = t50;
        r1 = t58 | 4;
        r0 = t57;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f2 = t54;
        f3 = t55;
    }
    return r0;
}

// 0x2e3fbc: machine-generated draft
// not decompiled yet: sub_2AE128, sub_2BED78, sub_2C8CAC, sub_2CF2D8, sub_2CF330, sub_2D0C58, sub_2D8698, sub_2D9480, sub_2D95BC, sub_2D96CC, sub_2D97B8, sub_2E9750, sub_2E9824, sub_2F117C, sub_2F6E78, sub_2FD27C, sub_2FD2E8, sub_2FD2FC, sub_2FE2C4, sub_2FE2E8, sub_30A05C, sub_3175E4, sub_317FC8, sub_320134
GFUNC(0x2e3fbc, u32, sub_2E3FBC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f4{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{}, f23{};
    u32 t1{}, t100{}, t101{}, t102{}, t103{}, t109{}, t11{}, t110{}, t112{}, t115{}, t117{}, t119{}, t12{}, t121{}, t122{}, t125{}, t126{}, t128{}, t129{}, t13{}, t132{}, t137{}, t138{}, t139{}, t14{}, t141{}, t148{}, t15{}, t150{}, t152{}, t153{}, t156{}, t157{}, t158{}, t16{}, t160{}, t162{}, t165{}, t166{}, t167{}, t168{}, t169{}, t17{}, t170{}, t172{}, t173{}, t175{}, t176{}, t177{}, t179{}, t18{}, t180{}, t181{}, t182{}, t184{}, t185{}, t187{}, t189{}, t19{}, t192{}, t193{}, t194{}, t195{}, t198{}, t199{}, t2{}, t200{}, t201{}, t202{}, t208{}, t209{}, t21{}, t210{}, t211{}, t212{}, t215{}, t216{}, t217{}, t218{}, t219{}, t22{}, t220{}, t226{}, t227{}, t229{}, t23{}, t232{}, t234{}, t236{}, t238{}, t239{}, t242{}, t243{}, t245{}, t246{}, t249{}, t25{}, t254{}, t255{}, t257{}, t26{}, t264{}, t266{}, t268{}, t269{}, t27{}, t272{}, t274{}, t276{}, t277{}, t280{}, t281{}, t282{}, t283{}, t284{}, t287{}, t288{}, t289{}, t29{}, t290{}, t291{}, t293{}, t294{}, t296{}, t298{}, t299{}, t30{}, t300{}, t302{}, t305{}, t306{}, t31{}, t311{}, t313{}, t314{}, t316{}, t319{}, t321{}, t324{}, t325{}, t326{}, t327{}, t328{}, t33{}, t331{}, t333{}, t336{}, t338{}, t34{}, t340{}, t341{}, t349{}, t35{}, t350{}, t351{}, t352{}, t353{}, t355{}, t356{}, t357{}, t37{}, t38{}, t39{}, t4{}, t42{}, t43{}, t45{}, t46{}, t47{}, t48{}, t49{}, t50{}, t51{}, t52{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t64{}, t65{}, t67{}, t68{}, t7{}, t70{}, t73{}, t76{}, t77{}, t78{}, t79{}, t8{}, t82{}, t83{}, t84{}, t85{}, t9{}, t91{}, t92{}, t93{}, t94{}, t95{}, t98{}, t99{};
    float t105{}, t106{}, t107{}, t108{}, t123{}, t124{}, t130{}, t131{}, t133{}, t135{}, t143{}, t144{}, t145{}, t146{}, t154{}, t161{}, t163{}, t174{}, t204{}, t205{}, t206{}, t207{}, t222{}, t223{}, t224{}, t225{}, t240{}, t241{}, t247{}, t248{}, t250{}, t252{}, t259{}, t260{}, t261{}, t262{}, t270{}, t278{}, t307{}, t308{}, t309{}, t310{}, t344{}, t345{}, t346{}, t358{}, t359{}, t360{}, t361{}, t362{}, t363{}, t364{}, t365{}, t87{}, t88{}, t89{}, t90{};
    bool cnd_2e444c{}, cnd_2e4660{}, cnd_2e48bc{}, cnd_2e4ad0{}, fc_2e43c0_ge{}, fc_2e4834_ge{};
    u32 fl_2e4270a{}, fl_2e4270b{};
    const Frame fr(272);   // 272 bytes of locals
    *G<u32>(fr + 0x10) = r0 + 0x400;
    t1 = *G<u8>(r0 + 0x422);
    r4 = r0;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r4 + 0x41c);
        t4 = (u32)sub_30A05C(*G<u32>(0x530640) + 0xba8, t2, 0, 0, f0, f1, 0, 0, f2, f3);
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        *G<u32>(fr + 8) = 0;
        t6 = (u32)sub_2AE128(r4, 0, 7, *G<u32>(r4 + 0x41c), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        *G<u32>(fr + 8) = 0;
        t7 = (u32)(s32)*G<s8>(t4 + 0xc);
        t8 = (u32)sub_2AE128(r4, 1, 0x2980, t7, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t9 = (u32)sub_2D8698(t8, 2);
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        *G<u32>(fr + 8) = 0;
        t11 = (u32)sub_2AE128(r4, 2, 0x2b19, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        *G<u32>(fr + 8) = 0;
        t12 = (u32)sub_2AE128(r4, 4, 0x2b1a, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        *G<u32>(fr + 8) = 0;
        t13 = (u32)sub_2AE128(r4, 6, 0x2b1b, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        *G<u32>(fr + 8) = 0;
        t14 = (u32)sub_2AE128(r4, 8, 0x2b1c, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        *G<u32>(fr + 8) = 0;
        t15 = (u32)sub_2AE128(r4, 0xa, 0x2b1d, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        *G<u32>(fr + 8) = 0;
        t16 = (u32)sub_2AE128(r4, 0xc, 0x2b1e, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        *G<u32>(fr + 8) = 0;
        t17 = (u32)(s32)*G<s16>(t4 + 0x60);
        t18 = (u32)sub_2AE128(r4, 3, 3, t17, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t19 = (u32)sub_2D8698(t18, 2);
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        *G<u32>(fr + 8) = 0;
        t21 = (u32)(s32)*G<s16>(t4 + 0x6e);
        t22 = (u32)sub_2AE128(r4, 5, 3, t21, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t23 = (u32)sub_2D8698(t22, 2);
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        *G<u32>(fr + 8) = 0;
        t25 = (u32)(s32)*G<s16>(t4 + 0x78);
        t26 = (u32)sub_2AE128(r4, 7, 3, t25, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t27 = (u32)sub_2D8698(t26, 2);
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        *G<u32>(fr + 8) = 0;
        t29 = (u32)(s32)*G<s16>(t4 + 0x86);
        t30 = (u32)sub_2AE128(r4, 9, 3, t29, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t31 = (u32)sub_2D8698(t30, 2);
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        *G<u32>(fr + 8) = 0;
        t33 = (u32)(s32)*G<s16>(t4 + 0x94);
        t34 = (u32)sub_2AE128(r4, 0xb, 3, t33, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t35 = (u32)sub_2D8698(t34, 2);
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        *G<u32>(fr + 8) = 0;
        t37 = (u32)(s32)*G<s16>(t4 + 0xa2);
        t38 = (u32)sub_2AE128(r4, 0xd, 3, t37, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t39 = (u32)sub_2D8698(t38, 2);
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        *G<u32>(fr + 8) = 0;
        t42 = (u32)sub_2AE128(r4, 0xe, 0xb, *G<u16>(t4 + 0x14), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t43 = (u32)sub_2D8698(t42, 1);
        t45 = *G<u32>(r4 + 0x41c);
        t46 = (u32)sub_2FD2FC(fr + 0x3c);
        t47 = (u32)sub_2FD2E8(t46 + 0x28);
        t48 = (u32)sub_2FD27C(t47 - 0x34, t45, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t49 = (u32)sub_2C8CAC(fr + 0, fr + 0x64);
        t50 = *G<u32>(fr + 0);
        t51 = *G<u32>(fr + 4);
        *G<u32>(fr + 0xc0) = t50;
        *G<u32>(fr + 0xc4) = t51;
        t52 = *G<u8>(fr + 0x92);
        r0 = t52 & 7;
        r5 = 0xf4;
        r1 = t51;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r6 = 0;
        r11 = t4;
        if ((t52 & 7) == 3) {
            t54 = *G<u32>(*G<u32>(0x540948) + 8);
            fl_2e4270a = t54;
            fl_2e4270b = 0xa;
            r0 = t54;
            if (t54 == 0xa) {
                t55 = (u32)sub_320134(fr + 0);
                t56 = *G<u32>(fr + 0);
                t57 = *G<u32>(fr + 4);
                *G<u32>(fr + 0xc0) = t56;
                *G<u32>(fr + 0xc4) = t57;
                r0 = t56;
                r1 = t57;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            r5 = 0xf5;
        }
        t58 = (u32)sub_2BED78(fr + 0xc0);
        t59 = (u32)sub_2CF2D8(fr + 0xc0);
        t60 = (u32)sub_2CF330(fr + 0xc0);
        *G<u32>(fr + 8) = r6;
        *G<u32>(fr + 4) = t58;
        *G<u32>(fr + 0) = t59;
        t61 = (u32)sub_2AE128(r4, 0xf, r5, t60, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t62 = (u32)sub_2D8698(t61, 1);
        *G<u32>(fr + 0) = r6;
        *G<u32>(fr + 4) = r6;
        *G<u32>(fr + 8) = r6;
        t64 = (u32)sub_2AE128(r4, 0x10, 0x2b1f, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t65 = (u32)sub_2D8698(t64, 1);
        t67 = *G<u32>(0x2e46b4);
        t68 = *G<u32>(0x2e46b8);
        *G<u32>(fr + 0x14) = t67;
        *G<u32>(fr + 0x18) = t68;
        r0 = t67;
        r1 = t68;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r7 = t58;
        r8 = t59;
        r10 = 0x51bd98;
        r9 = 0;
        r5 = 0;
    L_2e4328:
        t70 = (u32)sub_2F117C(r11, *G<u32>(r10 + (r5 << 2)));
        t73 = *G<u32>(*G<u32>((r4 + (r5 << 2)) + 0x3a8) + 0x14);
        t76 = vcallx(t73, 4, *G<u32>(*G<u32>(t73) + 0x10), 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
        t361 = xr.s3;
        t360 = xr.s2;
        t359 = xr.s1;
        t358 = xr.s0;
        fc_2e43c0_ge = (s32)t70 >= (s32)0;
        r1 = 0;
        r0 = t76;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r6 = r4 + (r5 << 2);
        r7 = t70;
        r9 = ((t70 != 0) ? (r9 + 1) : r9);
        f0 = t358;
        f1 = t359;
        f2 = t360;
        f3 = t361;
        if ((s32)t70 > (s32)0) {
            t77 = *G<u32>(r6 + 0x3a8);
            *G<u32>(fr + 0xb0) = 0;
            *G<u32>(fr + 0x28) = 0x17;
            *G<u32>(fr + 0x2c) = 0;
            *G<u32>(fr + 8) = 0;
            t78 = (u32)sub_317FC8(t77 + 0x18, 0, 0, 0, f0, f1, 0, 0, f2, f3);
            t79 = *G<u32>(t77 + 0x14);
            t82 = vcallx(t79, 4, *G<u32>(*G<u32>(t79) + 0x10), 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
            t90 = xr.s3;
            t89 = xr.s2;
            t88 = xr.s1;
            t87 = xr.s0;
            t83 = *G<u32>(fr + 0x2c);
            t84 = *G<u32>(fr + 0xb0);
            *G<u32>(fr + 0) = t83;
            *G<u32>(fr + 4) = t84;
            t85 = *G<u32>(t77 + 0x14);
            t91 = (u32)sub_2D97B8(t77 + 0x18, t85, *G<u32>(fr + 0x28), r7, t87, t88, *G<u32>(fr + 0), *G<u32>(fr + 4), t89, t90, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            t92 = *G<u8>(t77 + 0x11c);
            r8 = t77;
            r3 = 0;
            r2 = 0;
            r0 = t92;
            r1 = 0;
            r14 = 0;
            if (t92 == 0) goto L_2e444c;
        } else {
            if (fc_2e43c0_ge) goto L_2e444c;
            t93 = *G<u32>(r6 + 0x3a8);
            *G<u32>(fr + 0xb0) = 0;
            *G<u32>(fr + 0x24) = 0x18;
            *G<u32>(fr + 4) = 0;
            *G<u32>(fr + 8) = 0;
            *G<u32>(fr + 0x28) = 0 - r7;
            t94 = (u32)sub_317FC8(t93 + 0x18, 0, 0, 0, f0, f1, 0, 0, f2, f3);
            t95 = *G<u32>(t93 + 0x14);
            t98 = vcallx(t95, 4, *G<u32>(*G<u32>(t95) + 0x10), 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
            t108 = xr.s3;
            t107 = xr.s2;
            t106 = xr.s1;
            t105 = xr.s0;
            t99 = *G<u32>(fr + 0xb0);
            t100 = *G<u32>(fr + 4);
            t101 = *G<u32>(fr + 8);
            *G<u32>(fr + 0) = t99;
            *G<u32>(fr + 8) = t100;
            *G<u32>(fr + 4) = t101;
            t102 = *G<u32>(t93 + 0x14);
            t103 = *G<u32>(fr + 0x24);
            t109 = (u32)sub_2D97B8(t93 + 0x18, t102, t103, *G<u32>(fr + 0x28), t105, t106, *G<u32>(fr + 0), *G<u32>(fr + 4), t107, t108, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            t110 = *G<u8>(t93 + 0x11c);
            r3 = 0;
            r8 = t93;
            r0 = t110;
            r1 = 0;
            r2 = 0;
            r14 = 0;
            if (t110 == 0) goto L_2e444c;
        }
        t112 = (u32)sub_2D96CC(*G<u32>(r8 + 8), r8);
        *G<u8>(r8 + 0x11c) = 0;
        r0 = 0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    L_2e444c:
        *G<u8>(*G<u32>(r6 + 0x3a8) + 0x44) = 4;
        t115 = (u32)sub_2D95BC(*G<u32>(r6 + 0x3a8), 0x11);
        t117 = (u32)sub_2D8698(*G<u32>(r6 + 0x3a8), 1);
        t119 = *G<u32>(r4 + 0x3f8);
        t121 = (u32)sub_2E9824(*G<u32>(t119 + 4), fr + 0x14, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t122 = xr.r1;
        t123 = xr.s2;
        t124 = xr.s3;
        t125 = *G<u8>(t121 + 0xb7);
        *G<u8>(t121 + 0xb7) = ((r7 == 0) ? 0 : ((r7 != 0) ? 1 : t122)) | (t125 & 0xfe);
        t126 = *G<u32>(t119 + 4);
        *G<u8>(t126 + 0x1cf) = *G<u8>(t126 + 0x1cf) | 4;
        t128 = *G<u8>(fr + 0x17);
        *G<u8>(fr + 0x17) = t128 + 1;
        cnd_2e444c = (s32)(r5 + 1) < (s32)8;
        r0 = t128 + 1;
        r1 = t126;
        r2 = t125 & 0xfe;
        r3 = 0;
        r14 = 0;
        f2 = t123;
        f3 = t124;
        r6 = t119;
        r5 = r5 + 1;
        if (cnd_2e444c) goto L_2e4328;
        f22 = 16.0f;
        f23 = 0.5f;
        if (r9 != 0) {
            t129 = *G<u32>(fr + 0x10);
            t130 = *G<float>(t129 + 4);
            t131 = *G<float>(t129 + 8);
            t132 = (s32)f2u((((t130 - (t131 * (float)(s32)(r9 - 1))) / (float)(s32)(r9 - 1)) + t131)) > (s32)0x41800000;
            t133 = ((t132 != 0) ? f22 : (((t130 - (t131 * (float)(s32)(r9 - 1))) / (float)(s32)(r9 - 1)) + t131));
            t135 = *G<float>(*G<u32>(fr + 0x10) + 0xc);
            *G<u8>(fr + 0x17) = 0x30;
            r1 = r9 - 1;
            f2 = t130 - (t131 * (float)(s32)(r9 - 1));
            r2 = f2u((((t130 - (t131 * (float)(s32)(r9 - 1))) / (float)(s32)(r9 - 1)) + t131));
            r0 = 0x30;
            r5 = 0;
            f4 = (t130 - (t131 * (float)(s32)(r9 - 1))) / (float)(s32)(r9 - 1);
            f0 = t130 - t133 * (float)(s32)(r9 - 1);
            f1 = (float)(s32)(r9 - 1);
            f3 = (float)(s32)(r9 - 1);
            f19 = t133;
            f16 = t135 + (t130 - t133 * (float)(s32)(r9 - 1)) * f23;
            r9 = 0x540af8;
        L_2e4538:
            t137 = (u32)sub_2F117C(r11, *G<u32>(0x51bd98 + (r5 << 2)));
            t138 = xr.r1;
            r0 = t137;
            r1 = t138;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t137 == 0) goto L_2e4660;
            t139 = *G<u32>(r4 + 0x3f8);
            t141 = (u32)sub_2E9824(*G<u32>(t139 + 4), fr + 0x14, 0, 0, f0, f1, 0, 0, f2, f3);
            t143 = xr.s2;
            t144 = xr.s3;
            t145 = *G<float>(t141 + 0x2c);
            t146 = *G<float>(t141 + 0x30);
            t148 = (u32)sub_3175E4(0, 0);
            t150 = *G<u8>(*G<u32>(t139 + 4) + 0x1ce);
            r6 = t139;
            r1 = t150;
            r0 = (u32)((s32)(u32)((s32)t148 >> 0x10) >> 1);
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f2 = t143;
            f3 = t144;
            r8 = t141;
            f18 = t145;
            f17 = t146;
            r10 = (u32)((s32)t148 >> 0x10);
            if (t150 == 0) goto L_2e46e8;
            t152 = (u32)sub_3175E4(0, 1);
            t153 = *G<u32>(r6 + 4);
            t154 = *G<float>(t153 + 0xdc);
            r0 = r10 + (u32)((s32)t152 >> 0x11);
            r1 = t153;
            r2 = 0;
            r14 = 0;
            f0 = (f18 - t154) - (float)(s32)(r10 + (u32)((s32)t152 >> 0x11));
            f1 = f18 - t154;
        L_2e45bc:
            t156 = (u32)sub_3175E4(0, 0);
            t157 = *G<u32>(r6 + 4);
            *G<u32>(fr + 0xbc) = (u32)((s32)(u32)(s32)(s16)t156 >> 1);
            t158 = *G<u8>(t157 + 0x1ce);
            r0 = (u32)((s32)(u32)((s32)t156 >> 0x10) >> 1);
            r1 = t158;
            f18 = -f0;
            f21 = (float)(s32)ftos(f16);
            r2 = t156;
            r14 = 0;
            r10 = (u32)((s32)t156 >> 0x10);
            f0 = u2f(ftos(f16));
            if (t158 == 0) goto L_2e46f8;
            t160 = (u32)sub_3175E4(0, 1);
            t161 = *G<float>(fr + 0xbc);
            t162 = *G<u32>(r6 + 4);
            t163 = *G<float>(t162 + 0xdc);
            r0 = r10 + (u32)((s32)t160 >> 0x11);
            r1 = t162;
            r2 = 0;
            r14 = 0;
            f2 = (float)(s32)(r10 + (u32)((s32)t160 >> 0x11));
            f1 = (-f18 + (float)(s32)(r10 + (u32)((s32)t160 >> 0x11))) + t163;
            f0 = f21 - (float)(s32)f2u(t161);
            f3 = t163;
        L_2e4634:
            *G<float>(r8 + 0x30) = f17;
            *G<float>(r8 + 0x28) = f0;
            *G<float>(r8 + 0x2c) = f1;
            *G<u8>(r8 + 0xb7) = *G<u8>(r8 + 0xb7) & 0xcf;
            t165 = *G<u32>(r6 + 4);
            t166 = *G<u8>(t165 + 0x1cf);
            *G<u8>(t165 + 0x1cf) = t166 | 4;
            r0 = t165;
            f16 = f16 + f19;
            r1 = t166 | 4;
        L_2e4660:
            t167 = *G<u8>(fr + 0x17);
            *G<u8>(fr + 0x17) = t167 + 1;
            cnd_2e4660 = (s32)(r5 + 1) < (s32)8;
            r0 = t167 + 1;
            r5 = r5 + 1;
            if (cnd_2e4660) goto L_2e4538;
            t168 = *G<u32>(r4 + 0x39c);
            t169 = *G<u32>(t168 + 0xc);
            t170 = *G<u8>(t169 + 0xb7);
            *G<u8>(t169 + 0xb7) = t170 & 0xfe;
            r1 = t168;
            r0 = t169;
            r2 = t170 & 0xfe;
            goto L_2e46d0;
        L_2e46d0:
            t172 = *G<u32>(*G<u32>(r1 + 8) + 4);
            t173 = *G<u8>(t172 + 0x1cf);
            *G<u8>(t172 + 0x1cf) = t173 | 4;
            r0 = t172;
            r1 = t173 | 4;
            goto L_2e4744;
        L_2e46e8:
            f0 = f18 - (float)(s32)r0;
            goto L_2e45bc;
        L_2e46f8:
            t174 = *G<float>(fr + 0xbc);
            f0 = f21 - (float)(s32)f2u(t174);
            f2 = (float)(s32)r0;
            f1 = -f18 + (float)(s32)r0;
            f3 = (float)(s32)f2u(t174);
            goto L_2e4634;
        }
        t175 = *G<u32>(r4 + 0x39c);
        t176 = *G<u32>(t175 + 0xc);
        t177 = *G<u8>(t176 + 0xb7);
        *G<u8>(t176 + 0xb7) = (t177 & 0xfe) | 1;
        t179 = *G<u32>(*G<u32>(t175 + 8) + 4);
        t180 = *G<u8>(t179 + 0x1cf);
        *G<u8>(t179 + 0x1cf) = t180 | 4;
        r1 = t180 | 4;
        r0 = t179;
        r2 = (t177 & 0xfe) | 1;
    L_2e4744:
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        *G<u32>(fr + 8) = 0;
        t181 = (u32)sub_2AE128(r4, 0x11, 0x2b20, 0, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t182 = (u32)sub_2D8698(t181, 1);
        t184 = *G<u32>(0x2e4b18);
        t185 = *G<u32>(0x2e4b1c);
        *G<u32>(fr + 0x14) = t184;
        *G<u32>(fr + 0x18) = t185;
        r6 = 0;
        r2 = 0;
        r3 = 0;
        r1 = t185;
        r0 = t184;
        r14 = 0;
        r10 = 0x51bd48;
        r9 = 0;
        r5 = 0;
    L_2e478c:
        if ((s32)r5 >= (s32)0xa) { *G<u8>(fr + 0x17) = (((s32)r5 >= (s32)0xa) ? (r5 + 0x57) : r0); }
        t187 = (u32)sub_2F6E78(r11, *G<u32>(r10 + (r5 << 2)));
        t189 = *G<u32>(*G<u32>((r4 + (r5 << 2)) + 0x3c8) + 0x14);
        t192 = vcallx(t189, 4, *G<u32>(*G<u32>(t189) + 0x10), 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
        t365 = xr.s3;
        t364 = xr.s2;
        t363 = xr.s1;
        t362 = xr.s0;
        fc_2e4834_ge = (s32)t187 >= (s32)0;
        r0 = t192;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r6 = r4 + (r5 << 2);
        r7 = t187;
        r9 = ((t187 != 0) ? (r9 + 1) : r9);
        f0 = t362;
        f1 = t363;
        f2 = t364;
        f3 = t365;
        if ((s32)t187 > (s32)0) {
            t193 = *G<u32>(r6 + 0x3c8);
            *G<u32>(fr + 0x2c) = 0x17;
            *G<u32>(fr + 0xb0) = 0;
            *G<u32>(fr + 8) = 0;
            *G<u32>(fr + 0) = 0;
            t194 = (u32)sub_317FC8(t193 + 0x18, 0, 0, 0, f0, f1, 0, 0, f2, f3);
            t195 = *G<u32>(t193 + 0x14);
            t198 = vcallx(t195, 4, *G<u32>(*G<u32>(t195) + 0x10), 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
            t207 = xr.s3;
            t206 = xr.s2;
            t205 = xr.s1;
            t204 = xr.s0;
            t199 = *G<u32>(fr + 0xb0);
            t200 = *G<u32>(fr + 8);
            t201 = *G<u32>(fr + 0);
            *G<u32>(fr + 0) = t199;
            *G<u32>(fr + 4) = t200;
            *G<u32>(fr + 8) = t201;
            t202 = *G<u32>(t193 + 0x14);
            t208 = (u32)sub_2D97B8(t193 + 0x18, t202, *G<u32>(fr + 0x2c), r7, t204, t205, *G<u32>(fr + 0), *G<u32>(fr + 4), t206, t207, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            t209 = *G<u8>(t193 + 0x11c);
            r8 = t193;
            r3 = 0;
            r0 = t209;
            r1 = 0;
            r2 = 0;
            r14 = 0;
            if (t209 == 0) goto L_2e48bc;
        } else {
            if (fc_2e4834_ge) goto L_2e48bc;
            t210 = *G<u32>(r6 + 0x3c8);
            *G<u32>(fr + 8) = 0;
            *G<u32>(fr + 0x24) = 0x18;
            *G<u32>(fr + 0x28) = 0;
            *G<u32>(fr + 0x20) = 0 - r7;
            *G<u32>(fr + 0xb0) = 0;
            t211 = (u32)sub_317FC8(t210 + 0x18, 0, 0, 0, f0, f1, 0, 0, f2, f3);
            t212 = *G<u32>(t210 + 0x14);
            t215 = vcallx(t212, 4, *G<u32>(*G<u32>(t212) + 0x10), 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
            t225 = xr.s3;
            t224 = xr.s2;
            t223 = xr.s1;
            t222 = xr.s0;
            t216 = *G<u32>(fr + 8);
            t217 = *G<u32>(fr + 0x28);
            t218 = *G<u32>(fr + 0xb0);
            *G<u32>(fr + 0) = t216;
            *G<u32>(fr + 4) = t217;
            *G<u32>(fr + 8) = t218;
            t219 = *G<u32>(t210 + 0x14);
            t220 = *G<u32>(fr + 0x24);
            t226 = (u32)sub_2D97B8(t210 + 0x18, t219, t220, *G<u32>(fr + 0x20), t222, t223, *G<u32>(fr + 0), *G<u32>(fr + 4), t224, t225, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            t227 = *G<u8>(t210 + 0x11c);
            r3 = 0;
            r8 = t210;
            r0 = t227;
            r1 = 0;
            r2 = 0;
            r14 = 0;
            if (t227 == 0) goto L_2e48bc;
        }
        t229 = (u32)sub_2D96CC(*G<u32>(r8 + 8), r8);
        *G<u8>(r8 + 0x11c) = 0;
        r0 = 0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    L_2e48bc:
        *G<u8>(*G<u32>(r6 + 0x3c8) + 0x44) = 4;
        t232 = (u32)sub_2D95BC(*G<u32>(r6 + 0x3c8), 0x11);
        t234 = (u32)sub_2D8698(*G<u32>(r6 + 0x3c8), 1);
        t236 = *G<u32>(r4 + 0x3f8);
        t238 = (u32)sub_2E9824(*G<u32>(t236 + 4), fr + 0x14, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t239 = xr.r1;
        t240 = xr.s2;
        t241 = xr.s3;
        t242 = *G<u8>(t238 + 0xb7);
        *G<u8>(t238 + 0xb7) = ((r7 == 0) ? 0 : ((r7 != 0) ? 1 : t239)) | (t242 & 0xfe);
        t243 = *G<u32>(t236 + 4);
        *G<u8>(t243 + 0x1cf) = *G<u8>(t243 + 0x1cf) | 4;
        t245 = *G<u8>(fr + 0x17);
        *G<u8>(fr + 0x17) = t245 + 1;
        cnd_2e48bc = (s32)(r5 + 1) < (s32)0xc;
        r0 = t245 + 1;
        r1 = t243;
        r2 = t242 & 0xfe;
        r3 = 0;
        r14 = 0;
        f2 = t240;
        f3 = t241;
        r6 = t236;
        r5 = r5 + 1;
        if (cnd_2e48bc) goto L_2e478c;
        if (r9 != 0) {
            t246 = *G<u32>(fr + 0x10);
            t247 = *G<float>(t246 + 0x10);
            t248 = *G<float>(t246 + 0x14);
            t249 = (s32)f2u((((t247 - (t248 * (float)(s32)(r9 - 1))) / (float)(s32)(r9 - 1)) + t248)) > (s32)0x41800000;
            t250 = ((t249 != 0) ? f22 : (((t247 - (t248 * (float)(s32)(r9 - 1))) / (float)(s32)(r9 - 1)) + t248));
            t252 = *G<float>(*G<u32>(fr + 0x10) + 0x18);
            *G<u8>(fr + 0x17) = 0x30;
            r1 = r9 - 1;
            f0 = (float)(s32)(r9 - 1);
            r2 = f2u((((t247 - (t248 * (float)(s32)(r9 - 1))) / (float)(s32)(r9 - 1)) + t248));
            r0 = 0x30;
            r5 = 0;
            f4 = (t247 - (t248 * (float)(s32)(r9 - 1))) / (float)(s32)(r9 - 1);
            f1 = t247 - t250 * (float)(s32)(r9 - 1);
            f2 = t248;
            f3 = (float)(s32)(r9 - 1);
            f20 = t250;
            f16 = t252 + (t247 - t250 * (float)(s32)(r9 - 1)) * f23;
            r9 = 0x540af8;
            goto L_2e49b0;
        L_2e49a4:
            if ((s32)r5 >= (s32)0xa) { *G<u8>(fr + 0x17) = (((s32)r5 >= (s32)0xa) ? (r5 + 0x57) : r0); }
            r0 = (((s32)r5 >= (s32)0xa) ? (r5 + 0x57) : r0);
        L_2e49b0:
            t254 = (u32)sub_2F6E78(r11, *G<u32>(0x51bd48 + (r5 << 2)));
            r0 = t254;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t254 == 0) goto L_2e4ad0;
            t255 = *G<u32>(r4 + 0x3f8);
            t257 = (u32)sub_2E9824(*G<u32>(t255 + 4), fr + 0x14, 0, 0, f0, f1, 0, 0, f2, f3);
            t259 = xr.s2;
            t260 = xr.s3;
            t261 = *G<float>(t257 + 0x2c);
            t262 = *G<float>(t257 + 0x30);
            t264 = (u32)sub_3175E4(0, 0);
            t266 = *G<u8>(*G<u32>(t255 + 4) + 0x1ce);
            r6 = t255;
            r1 = t266;
            r0 = (u32)((s32)(u32)((s32)t264 >> 0x10) >> 1);
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f2 = t259;
            f3 = t260;
            r7 = t257;
            f18 = t261;
            f17 = t262;
            r8 = (u32)((s32)t264 >> 0x10);
            if (t266 == 0) goto L_2e4b24;
            t268 = (u32)sub_3175E4(0, 1);
            t269 = *G<u32>(r6 + 4);
            t270 = *G<float>(t269 + 0xdc);
            r0 = r8 + (u32)((s32)t268 >> 0x11);
            r1 = t269;
            r2 = 0;
            r14 = 0;
            f0 = (f18 - t270) - (float)(s32)(r8 + (u32)((s32)t268 >> 0x11));
            f1 = f18 - t270;
        L_2e4a34:
            t272 = (u32)sub_3175E4(0, 0);
            t274 = *G<u8>(*G<u32>(r6 + 4) + 0x1ce);
            r0 = (u32)((s32)(u32)((s32)t272 >> 0x10) >> 1);
            r1 = t274;
            f18 = -f0;
            f19 = (float)(s32)ftos(f16);
            r2 = (u32)(s32)(s16)t272;
            r14 = 0;
            r10 = (u32)((s32)t272 >> 0x10);
            r8 = (u32)((s32)(u32)(s32)(s16)t272 >> 1);
            f0 = u2f(ftos(f16));
            if (t274 == 0) goto L_2e4b34;
            t276 = (u32)sub_3175E4(0, 1);
            t277 = *G<u32>(r6 + 4);
            t278 = *G<float>(t277 + 0xdc);
            r0 = r10 + (u32)((s32)t276 >> 0x11);
            r1 = t277;
            r2 = 0;
            r14 = 0;
            f2 = (float)(s32)(r10 + (u32)((s32)t276 >> 0x11));
            f0 = f19 - (float)(s32)r8;
            f1 = (-f18 + (float)(s32)(r10 + (u32)((s32)t276 >> 0x11))) + t278;
            f3 = t278;
        L_2e4aa4:
            *G<float>(r7 + 0x30) = f17;
            *G<float>(r7 + 0x28) = f0;
            *G<float>(r7 + 0x2c) = f1;
            *G<u8>(r7 + 0xb7) = *G<u8>(r7 + 0xb7) & 0xcf;
            t280 = *G<u32>(r6 + 4);
            t281 = *G<u8>(t280 + 0x1cf);
            *G<u8>(t280 + 0x1cf) = t281 | 4;
            r0 = t280;
            f16 = f16 + f20;
            r1 = t281 | 4;
        L_2e4ad0:
            t282 = *G<u8>(fr + 0x17);
            *G<u8>(fr + 0x17) = t282 + 1;
            cnd_2e4ad0 = (s32)(r5 + 1) < (s32)0xc;
            r0 = t282 + 1;
            r5 = r5 + 1;
            if (cnd_2e4ad0) goto L_2e49a4;
            t283 = *G<u32>(r4 + 0x3a0);
            t284 = *G<u32>(t283 + 0xc);
            *G<u8>(t284 + 0xb7) = *G<u8>(t284 + 0xb7) & 0xfe;
            t287 = *G<u32>(*G<u32>(t283 + 8) + 4);
            t288 = *G<u8>(t287 + 0x1cf);
            *G<u8>(t287 + 0x1cf) = t288 | 4;
            r2 = t283;
            r0 = t287;
            r1 = t288 | 4;
            goto L_2e4b80;
        L_2e4b24:
            f0 = f18 - (float)(s32)r0;
            goto L_2e4a34;
        L_2e4b34:
            f0 = f19 - (float)(s32)r8;
            f2 = (float)(s32)r0;
            f1 = -f18 + (float)(s32)r0;
            goto L_2e4aa4;
        }
        t289 = *G<u32>(r4 + 0x3a0);
        t290 = *G<u32>(t289 + 0xc);
        t291 = *G<u8>(t290 + 0xb7);
        *G<u8>(t290 + 0xb7) = (t291 & 0xfe) | 1;
        t293 = *G<u32>(*G<u32>(t289 + 8) + 4);
        t294 = *G<u8>(t293 + 0x1cf);
        *G<u8>(t293 + 0x1cf) = t294 | 4;
        r0 = t293;
        r1 = t294 | 4;
        r2 = (t291 & 0xfe) | 1;
    L_2e4b80:
        t296 = *G<u8>(*G<u32>(fr + 0x10) + 0x20);
        r0 = t296;
        f17 = 0.05000000074505806f;
        f16 = 0.0f;
        if (t296 == 0) goto L_2e4de4;
        t298 = (u32)sub_2FE2E8((u32)(u16)*G<u32>(r4 + 0x41c));
        t299 = (u32)sub_2FE2C4(t298, 0x5b8620, 0, 0);
        t300 = *G<u16>(0x5b8620);
        r0 = t300;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t300 == 0) goto L_2e4d78;
        t302 = *G<u32>(*G<u32>(r4 + 0x3a4) + 0x14);
        t305 = vcallx(t302, 4, *G<u32>(*G<u32>(t302) + 0x10), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
        t310 = xr.s3;
        t309 = xr.s2;
        t308 = xr.s1;
        t307 = xr.s0;
        t306 = *G<u32>(r4 + 0x3a4);
        t311 = (u32)sub_317FC8(t306 + 0x18, 0, 0, 0, t307, t308, 0, 0, t309, t310);
        *G<u32>(fr + 8) = 0;
        *G<u32>(fr + 0xc) = 0;
        *G<u32>(fr + 0x10) = 0;
        *G<u32>(fr + 0x14) = 0;
        t313 = (u32)sub_2D0C58(t306 + 0x18, *G<u32>(t306 + 0x14), 0x5b8620, fr + 8, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t314 = *G<u8>(t306 + 0x11c);
        r0 = t314;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = t306;
        r6 = 0x5b8620;
        r7 = 0;
        if (t314 != 0) {
            t316 = (u32)sub_2D96CC(*G<u32>(r5 + 8), r5);
            *G<u8>(r5 + 0x11c) = r7;
            r0 = t316;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        *G<u8>(*G<u32>(r4 + 0x3a4) + 0x44) = 4;
        t319 = (u32)sub_2D95BC(*G<u32>(r4 + 0x3a4), 0x13);
        t321 = (u32)sub_2D8698(*G<u32>(r4 + 0x3a4), 1);
        t324 = (u32)sub_2D9480(*G<u32>(r4 + 0x3a4), 1);
        t325 = *G<u32>(r4 + 0x400);
        t326 = *G<u8>(t325 + 0x44);
        if (t326 != 0) { t327 = *G<u32>(t325 + 0x24); }
        r1 = 0;
        r0 = ((t326 != 0) ? t327 : t326);
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = t325;
        if (!((t326 != 0) && (((t326 != 0) ? t327 : t326) != 0))) {
            *G<float>(r4 + 0x28) = f16;
            *G<float>(r4 + 0x2c) = 1.0f;
            *G<float>(r4 + 0x34) = 0.10000000149011612f;
            *G<float>(r4 + 0x3c) = f16;
            *G<u8>(r4 + 0x40) = 3;
            *G<u32>(r4 + 0x30) = r4 + 0x1c;
            *G<u32>(r4 + 0x24) = 1;
            *G<float>(r4 + 0x38) = f16;
            *G<u8>(r4 + 0x41) = 0;
            t328 = *G<u32>(r4 + 0x18);
            *G<float>(t328 + 0x40) = f16;
            *G<float>(t328 + 0x44) = f16;
            *G<u8>(t328 + 0xb7) = *G<u8>(t328 + 0xb7) & 0xcf;
            t331 = *G<u32>(*G<u32>(r4 + 0x14) + 4);
            *G<u8>(t331 + 0x1cf) = *G<u8>(t331 + 0x1cf) | 4;
            t333 = *G<u32>(r4 + 0x18);
            *G<u8>(t333 + 0xb7) = (*G<u8>(t333 + 0xb7) & 0xfe) | 1;
            t336 = *G<u32>(*G<u32>(r4 + 0x14) + 4);
            *G<u8>(t336 + 0x1cf) = *G<u8>(t336 + 0x1cf) | 4;
            t338 = (u32)sub_2E9750(fr + 0x1c, r4 + 0xc);
            *G<float>(fr + 0x24) = -1.5f;
            t340 = *G<u32>(fr + 0x1c);
            t341 = *G<u32>(r4 + 0x18);
            *G<u32>(fr + 0) = t340;
            *G<u32>(fr + 4) = *G<u32>(fr + 0x20);
            *G<float>(fr + 8) = -1.5f;
            t344 = subf_30AE2C(*G<u32>(r4 + 0x14), fr + 0);
            t345 = xr.s1;
            t346 = xr.s2;
            *G<float>(t341 + 0x28) = t344;
            *G<float>(t341 + 0x2c) = t345;
            *G<float>(t341 + 0x30) = t346;
            *G<u8>(t341 + 0xb7) = *G<u8>(t341 + 0xb7) & 0xcf;
            t349 = *G<u32>(*G<u32>(r4 + 0x14) + 4);
            t350 = *G<u8>(t349 + 0x1cf);
            *G<u8>(t349 + 0x1cf) = t350 | 4;
            *G<u8>(r4 + 0x44) = 1;
            f0 = t344;
            f2 = t346;
            f1 = t345;
            r1 = t350 | 4;
            r0 = t349;
            r6 = 1;
            r3 = 0;
            r2 = 0;
            r14 = 0;
            r5 = t341;
        }
    }
L_2e4d6c:
    return r0;
L_2e4d78:
    t351 = *G<u32>(r4 + 0x400);
    t352 = *G<u8>(t351 + 0x44);
    r0 = t351;
    r1 = t352;
    if (t352 == 0) {
        t353 = *G<u32>(r0 + 0x24);
        r1 = t353;
        if (t353 != 0) goto L_2e4d6c;
    }
L_2e4d94:
    *G<u32>(r0 + 0x24) = 1;
    *G<u32>(r0 + 0x28) = *G<u32>(r0 + 0x1c);
    *G<float>(r0 + 0x2c) = f16;
    *G<float>(r0 + 0x34) = f17;
    *G<float>(r0 + 0x38) = f16;
    *G<float>(r0 + 0x3c) = f16;
    *G<u8>(r0 + 0x40) = 3;
    *G<u32>(r0 + 0x30) = r0 + 0x1c;
    *G<u8>(r0 + 0x41) = 0;
    *G<u8>(r0 + 0x44) = 0;
    return r0;
L_2e4de4:
    t355 = *G<u32>(r4 + 0x400);
    t356 = *G<u8>(t355 + 0x44);
    r0 = t355;
    r1 = t356;
    if (t356 != 0) goto L_2e4d94;
    t357 = *G<u32>(r0 + 0x24);
    r1 = t357;
    if (t357 == 0) goto L_2e4d94;
    return r0;
}

// 0x2e4e24: machine-generated draft
// not decompiled yet: sub_230B00, sub_2C6B50, sub_2C6BF0, sub_2D6E50, sub_2D9480, sub_2D95BC, sub_2D96CC, sub_2D97B8, sub_2D9914, sub_2DF238, sub_2E8178, sub_2E9824, sub_2FB280, sub_30A05C, sub_317FC8, sub_31E708, sub_3209F0
GFUNC(0x2e4e24, u32, sub_2E4E24, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t11{}, t13{}, t15{}, t18{}, t2{}, t20{}, t21{}, t22{}, t26{}, t28{}, t29{}, t3{}, t30{}, t31{}, t35{}, t37{}, t38{}, t39{}, t4{}, t41{}, t42{}, t44{}, t45{}, t46{}, t48{}, t49{}, t5{}, t50{}, t52{}, t53{}, t56{}, t57{}, t58{}, t6{}, t62{}, t63{}, t69{}, t70{}, t72{}, t74{}, t77{}, t79{}, t8{}, t80{}, t82{}, t86{}, t87{};
    float t10{}, t17{}, t65{}, t66{}, t67{}, t68{}, t84{}, t85{}, t88{}, t89{}, t90{}, t91{}, t92{}, t93{}, t94{}, t95{}, t96{};
    bool cnd_2e4e24{};
    const Frame fr(80);   // 80 bytes of locals
    *G<u32>(fr + 28) = r0;
    *G<u32>(fr + 32) = r1;
    *G<u32>(fr + 36) = ((r2 == 0) ? 1 : ((r2 != 0) ? 2 : r2));
    *G<u32>(fr + 40) = 1;
    t2 = (u32)sub_30A05C(*G<u32>(0x530640) + 0xba8, r1, 0, 0, f0, f1, 0, 0, f2, f3);
    t3 = *G<u32>((r0 + (r1 << 2)) + 0x35c);
    cnd_2e4e24 = ((r2 == 0) ? 1 : ((r2 != 0) ? 2 : r2)) == 0;
    r3 = 0;
    r4 = t3;
    r5 = r1;
    r7 = ((r2 == 0) ? 1 : ((r2 != 0) ? 2 : r2));
    r0 = r0 + (r1 << 2);
    r14 = 0;
    r6 = t2;
    r2 = 0;
    r1 = 1;
    if (cnd_2e4e24) goto L_2e5038;
    if (r7 > 1) goto L_2e5018;
L_2e4e80:
    t4 = (u32)(s32)*G<s8>(r6 + 0xc);
    r0 = t4;
    if (t4 < 0x64) {
        t5 = *G<u32>(r4 + 0x3c);
        r1 = t5;
        if (t5 != r0) {
            *G<u32>(r4 + 0x3c) = r0;
            t6 = (u32)sub_2DF238(r0, 2, fr + 0x10, r3);
            t8 = (u32)sub_2E8178(*G<u32>(r4), 0x49a310, 0x49a318, 0, f0, f1, 0, 0, f2, f3);
            t10 = *G<float>(fr + 0x10);
            t11 = (u32)sub_31E708(t8, 0, 0, 0, (float)(s32)f2u(t10));
            t13 = (u32)sub_3209F0(*G<u32>(r4), t8, 0);
            r2 = 0;
            r1 = t8;
            r0 = t13;
            r3 = 0;
            r14 = 0;
            r5 = t6;
            f0 = (float)(s32)f2u(t10);
            r8 = t8;
            if (t6 == 1) goto L_2e5118;
            t15 = (u32)sub_2E8178(*G<u32>(r4), 0x49a310, 0x49a328, r3, f0, f1, 0, 0, f2, f3);
            t17 = *G<float>(fr + 0x14);
            t18 = (u32)sub_31E708(t15, 0, 0, 0, (float)(s32)f2u(t17));
            t20 = (u32)sub_3209F0(*G<u32>(r4), t15, 0);
            r2 = 0;
            r0 = t20;
            r1 = t15;
            r3 = 0;
            r14 = 0;
            f0 = (float)(s32)f2u(t17);
            r5 = t15;
        }
    }
L_2e4f10:
    t21 = (u32)(s32)*G<s16>(r6 + 0x60);
    r5 = t21;
    r8 = 0xffffffff;
    if (t21 < 0x3e8) {
        t22 = *G<u32>(r4 + 0x44);
        r0 = t22;
        if (t22 != r5) {
            *G<u32>(r4 + 0x44) = r5;
            t26 = vcall(*G<u32>(r4 + 0xc), 2, r5, 1);
            t88 = xr.s0;
            *G<u32>(*G<u32>(r4 + 8) + 0x40) = r5;
            t28 = *G<u32>(r4 + 0x40);
            r0 = r4;
            r2 = 0;
            r1 = t28;
            r3 = 0;
            r14 = 0;
            f0 = t88;
            if ((s32)t28 >= (s32)0) {
                *G<u32>(r4 + 0x40) = r8;
                t29 = (u32)sub_2C6BF0(r0, r1, 0, 0, f0);
                r2 = 0;
                r0 = t29;
                r1 = 0;
                r3 = 0;
                r14 = 0;
            }
        }
    }
    t30 = (u32)(s32)*G<s16>(r6 + 0x6e);
    r5 = t30;
    if (t30 < 0x3e8) {
        t31 = *G<u32>(r4 + 0x4c);
        r0 = t31;
        if (t31 != r5) {
            *G<u32>(r4 + 0x4c) = r5;
            t35 = vcall(*G<u32>(r4 + 0x14), 2, r5, 1);
            t92 = xr.s3;
            t91 = xr.s2;
            t90 = xr.s1;
            t89 = xr.s0;
            *G<u32>(*G<u32>(r4 + 0x10) + 0x40) = r5;
            t37 = *G<u32>(r4 + 0x48);
            r0 = r4;
            r2 = 0;
            r1 = t37;
            r3 = 0;
            r14 = 0;
            f0 = t89;
            f1 = t90;
            f2 = t91;
            f3 = t92;
            if ((s32)t37 >= (s32)0) {
                *G<u32>(r4 + 0x48) = r8;
                t38 = (u32)sub_2C6B50(r0, r1, 0, 0, f0, f1, 0, 0, f2, f3);
                r2 = 0;
                r0 = t38;
                r1 = 0;
                r3 = 0;
                r14 = 0;
            }
        }
    }
    t39 = (u32)(s32)*G<s16>(r6 + 0x5c);
    t41 = (u32)sub_2C6BF0(r4, t39, *G<u32>(fr + 0x28), 0, f0);
    t42 = (u32)sub_230B00(r4, r6, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t44 = (u32)sub_2FB280(r6);
    t45 = *G<u32>(r4 + 0x34);
    t46 = *G<u8>(t45 + 0xb7);
    *G<u8>(t45 + 0xb7) = (t44 ^ 1) | (t46 & 0xfe);
    t48 = *G<u32>(*G<u32>(r4 + 0x30) + 4);
    t49 = *G<u8>(t48 + 0x1cf);
    *G<u8>(t48 + 0x1cf) = t49 | 4;
    r1 = t49 | 4;
    r2 = t46 & 0xfe;
    r0 = t48;
    r3 = 0;
    r14 = 0;
L_2e5018:
    if (r7 > 2) goto L_2e515c;
    t50 = (u32)(s32)*G<s16>(r6 + 0x6a);
    return sub_2C6B50(r4, t50, *G<u32>(fr + 0x28), 0, f0, f1, 0, 0, f2, f3);
L_2e5038:
    t52 = *G<u32>(r4 + 0x1c);
    r0 = t52;
    r8 = r5;
    r9 = 7;
    if (t52 == 0) goto L_2e50f4;
    t53 = *G<u32>(r0 + 0x14);
    t56 = vcall(t53, 4, *G<u32>(*G<u32>(t53) + 0x10), r2, r3);
    t96 = xr.s3;
    t95 = xr.s2;
    t94 = xr.s1;
    t93 = xr.s0;
    r0 = t56;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t93;
    f1 = t94;
    f2 = t95;
    f3 = t96;
L_2e505c:
    *G<u32>(fr + 0xc) = r9;
    t57 = *G<u32>(r4 + 0x1c);
    t58 = (u32)sub_317FC8(t57 + 0x18, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    t62 = vcall(*G<u32>(t57 + 0x14), 4);
    t68 = xr.s3;
    t67 = xr.s2;
    t66 = xr.s1;
    t65 = xr.s0;
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    t63 = *G<u32>(t57 + 0x14);
    t69 = (u32)sub_2D97B8(t57 + 0x18, t63, *G<u32>(fr + 0xc), r8, t65, t66, *G<u32>(fr + 0), *G<u32>(fr + 4), t67, t68, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t70 = *G<u8>(t57 + 0x11c);
    r5 = t57;
    r9 = r8;
    r10 = 0;
    r11 = 0;
    r0 = t70;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r8 = 0;
    if (t70 != 0) {
        t72 = (u32)sub_2D96CC(*G<u32>(r5 + 8), r5);
        *G<u8>(r5 + 0x11c) = 0;
        r0 = 0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t74 = (u32)sub_2D9480(*G<u32>(r4 + 0x1c), 1);
    *G<u8>(*G<u32>(r4 + 0x1c) + 0x44) = 3;
    t77 = (u32)sub_2D95BC(*G<u32>(r4 + 0x1c), 0x13);
    r0 = t77;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_2e4e80;
L_2e50f4:
    *G<u32>(fr + 0) = r1;
    t79 = (u32)sub_2D9914(*G<u32>(r4), 0x49a348, 0x49a354, 1, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
    *G<u32>(r4 + 0x1c) = t79;
    r2 = 0;
    r0 = t79;
    r3 = 0;
    r1 = 0;
    r14 = 0;
    goto L_2e505c;
L_2e5118:
    t80 = *G<u32>(r4);
    *G<u32>(fr + 0xc) = 0;
    *G<u32>(fr + 8) = t80;
    *G<u32>(fr + 0) = 0x4c7618;
    t82 = (u32)sub_2E9824(*G<u32>(t80 + 4), 0x49a328, 0, 0, f0, f1, 0, 0, f2, f3);
    t84 = xr.s2;
    t85 = xr.s3;
    *G<u32>(fr + 0xc) = t82;
    t86 = (u32)sub_2D6E50(fr + 0, 0);
    t87 = xr.r1;
    r3 = 0;
    r2 = 0;
    r0 = t86;
    r1 = t87;
    r5 = fr + 0;
    r14 = 0;
    f2 = t84;
    f3 = t85;
    goto L_2e4f10;
L_2e515c:
    return r0;
}

// 0x2e4e38: machine-generated draft
// not decompiled yet: sub_230B00, sub_2C6B50, sub_2C6BF0, sub_2D6E50, sub_2D9480, sub_2D95BC, sub_2D96CC, sub_2D97B8, sub_2D9914, sub_2DF238, sub_2E8178, sub_2E9824, sub_2FB280, sub_30A05C, sub_317FC8, sub_31E708, sub_3209F0
GFUNC(0x2e4e38, u32, sub_2E4E38, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t11{}, t13{}, t15{}, t18{}, t2{}, t20{}, t21{}, t22{}, t26{}, t28{}, t29{}, t3{}, t30{}, t31{}, t35{}, t37{}, t38{}, t39{}, t4{}, t41{}, t42{}, t44{}, t45{}, t46{}, t48{}, t49{}, t5{}, t50{}, t52{}, t53{}, t56{}, t57{}, t58{}, t6{}, t62{}, t63{}, t69{}, t70{}, t72{}, t74{}, t77{}, t79{}, t8{}, t80{}, t82{}, t86{}, t87{};
    float t10{}, t17{}, t65{}, t66{}, t67{}, t68{}, t84{}, t85{}, t88{}, t89{}, t90{}, t91{}, t92{}, t93{}, t94{}, t95{}, t96{};
    bool cnd_2e4e38{};
    const Frame fr(80);   // 80 bytes of locals
    *G<u32>(fr + 28) = r0;
    *G<u32>(fr + 32) = r1;
    *G<u32>(fr + 36) = r2;
    *G<u32>(fr + 40) = r3;
    t2 = (u32)sub_30A05C(*G<u32>(0x530640) + 0xba8, r1, 0, 0, f0, f1, 0, 0, f2, f3);
    t3 = *G<u32>((r0 + (r1 << 2)) + 0x35c);
    cnd_2e4e38 = r2 == 0;
    r4 = t3;
    r5 = r1;
    r7 = r2;
    r0 = r0 + (r1 << 2);
    r3 = 0;
    r14 = 0;
    r6 = t2;
    r1 = 1;
    r2 = 0;
    if (cnd_2e4e38) goto L_2e5038;
    if (r7 > 1) goto L_2e5018;
L_2e4e80:
    t4 = (u32)(s32)*G<s8>(r6 + 0xc);
    r0 = t4;
    if (t4 < 0x64) {
        t5 = *G<u32>(r4 + 0x3c);
        r1 = t5;
        if (t5 != r0) {
            *G<u32>(r4 + 0x3c) = r0;
            t6 = (u32)sub_2DF238(r0, 2, fr + 0x10, r3);
            t8 = (u32)sub_2E8178(*G<u32>(r4), 0x49a310, 0x49a318, 0, f0, f1, 0, 0, f2, f3);
            t10 = *G<float>(fr + 0x10);
            t11 = (u32)sub_31E708(t8, 0, 0, 0, (float)(s32)f2u(t10));
            t13 = (u32)sub_3209F0(*G<u32>(r4), t8, 0);
            r2 = 0;
            r1 = t8;
            r0 = t13;
            r3 = 0;
            r14 = 0;
            r5 = t6;
            f0 = (float)(s32)f2u(t10);
            r8 = t8;
            if (t6 == 1) goto L_2e5118;
            t15 = (u32)sub_2E8178(*G<u32>(r4), 0x49a310, 0x49a328, r3, f0, f1, 0, 0, f2, f3);
            t17 = *G<float>(fr + 0x14);
            t18 = (u32)sub_31E708(t15, 0, 0, 0, (float)(s32)f2u(t17));
            t20 = (u32)sub_3209F0(*G<u32>(r4), t15, 0);
            r2 = 0;
            r0 = t20;
            r1 = t15;
            r3 = 0;
            r14 = 0;
            f0 = (float)(s32)f2u(t17);
            r5 = t15;
        }
    }
L_2e4f10:
    t21 = (u32)(s32)*G<s16>(r6 + 0x60);
    r5 = t21;
    r8 = 0xffffffff;
    if (t21 < 0x3e8) {
        t22 = *G<u32>(r4 + 0x44);
        r0 = t22;
        if (t22 != r5) {
            *G<u32>(r4 + 0x44) = r5;
            t26 = vcall(*G<u32>(r4 + 0xc), 2, r5, 1);
            t88 = xr.s0;
            *G<u32>(*G<u32>(r4 + 8) + 0x40) = r5;
            t28 = *G<u32>(r4 + 0x40);
            r0 = r4;
            r2 = 0;
            r1 = t28;
            r3 = 0;
            r14 = 0;
            f0 = t88;
            if ((s32)t28 >= (s32)0) {
                *G<u32>(r4 + 0x40) = r8;
                t29 = (u32)sub_2C6BF0(r0, r1, 0, 0, f0);
                r2 = 0;
                r0 = t29;
                r1 = 0;
                r3 = 0;
                r14 = 0;
            }
        }
    }
    t30 = (u32)(s32)*G<s16>(r6 + 0x6e);
    r5 = t30;
    if (t30 < 0x3e8) {
        t31 = *G<u32>(r4 + 0x4c);
        r0 = t31;
        if (t31 != r5) {
            *G<u32>(r4 + 0x4c) = r5;
            t35 = vcall(*G<u32>(r4 + 0x14), 2, r5, 1);
            t92 = xr.s3;
            t91 = xr.s2;
            t90 = xr.s1;
            t89 = xr.s0;
            *G<u32>(*G<u32>(r4 + 0x10) + 0x40) = r5;
            t37 = *G<u32>(r4 + 0x48);
            r0 = r4;
            r2 = 0;
            r1 = t37;
            r3 = 0;
            r14 = 0;
            f0 = t89;
            f1 = t90;
            f2 = t91;
            f3 = t92;
            if ((s32)t37 >= (s32)0) {
                *G<u32>(r4 + 0x48) = r8;
                t38 = (u32)sub_2C6B50(r0, r1, 0, 0, f0, f1, 0, 0, f2, f3);
                r2 = 0;
                r0 = t38;
                r1 = 0;
                r3 = 0;
                r14 = 0;
            }
        }
    }
    t39 = (u32)(s32)*G<s16>(r6 + 0x5c);
    t41 = (u32)sub_2C6BF0(r4, t39, *G<u32>(fr + 0x28), 0, f0);
    t42 = (u32)sub_230B00(r4, r6, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t44 = (u32)sub_2FB280(r6);
    t45 = *G<u32>(r4 + 0x34);
    t46 = *G<u8>(t45 + 0xb7);
    *G<u8>(t45 + 0xb7) = (t44 ^ 1) | (t46 & 0xfe);
    t48 = *G<u32>(*G<u32>(r4 + 0x30) + 4);
    t49 = *G<u8>(t48 + 0x1cf);
    *G<u8>(t48 + 0x1cf) = t49 | 4;
    r1 = t49 | 4;
    r2 = t46 & 0xfe;
    r0 = t48;
    r3 = 0;
    r14 = 0;
L_2e5018:
    if (r7 > 2) goto L_2e515c;
    t50 = (u32)(s32)*G<s16>(r6 + 0x6a);
    return sub_2C6B50(r4, t50, *G<u32>(fr + 0x28), 0, f0, f1, 0, 0, f2, f3);
L_2e5038:
    t52 = *G<u32>(r4 + 0x1c);
    r0 = t52;
    r8 = r5;
    r9 = 7;
    if (t52 == 0) goto L_2e50f4;
    t53 = *G<u32>(r0 + 0x14);
    t56 = vcall(t53, 4, *G<u32>(*G<u32>(t53) + 0x10), r2, r3);
    t96 = xr.s3;
    t95 = xr.s2;
    t94 = xr.s1;
    t93 = xr.s0;
    r0 = t56;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t93;
    f1 = t94;
    f2 = t95;
    f3 = t96;
L_2e505c:
    *G<u32>(fr + 0xc) = r9;
    t57 = *G<u32>(r4 + 0x1c);
    t58 = (u32)sub_317FC8(t57 + 0x18, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    t62 = vcall(*G<u32>(t57 + 0x14), 4);
    t68 = xr.s3;
    t67 = xr.s2;
    t66 = xr.s1;
    t65 = xr.s0;
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    t63 = *G<u32>(t57 + 0x14);
    t69 = (u32)sub_2D97B8(t57 + 0x18, t63, *G<u32>(fr + 0xc), r8, t65, t66, *G<u32>(fr + 0), *G<u32>(fr + 4), t67, t68, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t70 = *G<u8>(t57 + 0x11c);
    r5 = t57;
    r9 = r8;
    r10 = 0;
    r11 = 0;
    r0 = t70;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r8 = 0;
    if (t70 != 0) {
        t72 = (u32)sub_2D96CC(*G<u32>(r5 + 8), r5);
        *G<u8>(r5 + 0x11c) = 0;
        r0 = 0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t74 = (u32)sub_2D9480(*G<u32>(r4 + 0x1c), 1);
    *G<u8>(*G<u32>(r4 + 0x1c) + 0x44) = 3;
    t77 = (u32)sub_2D95BC(*G<u32>(r4 + 0x1c), 0x13);
    r0 = t77;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_2e4e80;
L_2e50f4:
    *G<u32>(fr + 0) = r1;
    t79 = (u32)sub_2D9914(*G<u32>(r4), 0x49a348, 0x49a354, 1, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
    *G<u32>(r4 + 0x1c) = t79;
    r2 = 0;
    r0 = t79;
    r3 = 0;
    r1 = 0;
    r14 = 0;
    goto L_2e505c;
L_2e5118:
    t80 = *G<u32>(r4);
    *G<u32>(fr + 0xc) = 0;
    *G<u32>(fr + 8) = t80;
    *G<u32>(fr + 0) = 0x4c7618;
    t82 = (u32)sub_2E9824(*G<u32>(t80 + 4), 0x49a328, 0, 0, f0, f1, 0, 0, f2, f3);
    t84 = xr.s2;
    t85 = xr.s3;
    *G<u32>(fr + 0xc) = t82;
    t86 = (u32)sub_2D6E50(fr + 0, 0);
    t87 = xr.r1;
    r3 = 0;
    r2 = 0;
    r0 = t86;
    r1 = t87;
    r5 = fr + 0;
    r14 = 0;
    f2 = t84;
    f3 = t85;
    goto L_2e4f10;
L_2e515c:
    return r0;
}

// 0x2e5178: machine-generated draft
// not decompiled yet: sub_1CC518, sub_2E3214, sub_2E6650, sub_2E66D4, sub_2E679C, sub_2FE420, sub_305444, sub_309F3C, sub_318C5C
GFUNC(0x2e5178, u32, sub_2E5178, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f16{}, f17{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t4{}, t5{}, t6{}, t7{}, t9{};
    float t8{};
    bool cnd_2e52a4{};
    const Frame fr(44, 4);   // 40 bytes of locals, 1 stack arguments
    *G<u32>(fr + 40) = a4;
    t1 = *G<u32>(fr + 0x28);
    t2 = (u32)sub_309F3C(r0);
    r5 = r0;
    r6 = r1;
    r8 = r2;
    r7 = r3;
    f16 = f0;
    r9 = t1;
    r14 = 0;
    f17 = 0.0f;
    r4 = t2;
    r0 = t2;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    if (t2 != 0) {
        t4 = (u32)sub_318C5C(*G<u32>(r4 + 0x10), 0x3e);
        r0 = t4;
        r1 = 0;
        r14 = 0;
        if (t4 != 0) {
            t5 = (u32)sub_2E6650(r4, r6);
            r1 = 0;
            r0 = t5;
            r2 = 0;
            r14 = 0;
            if (t5 != 0) goto L_2e5214;
        }
        t6 = (u32)sub_305444(r4, r6, r9, r3, f16, f17, 0, 0, f2, f3);
        t7 = xr.r1;
        t8 = xr.s1;
        f1 = t8;
        r2 = 0;
        r1 = t7;
        r0 = t6;
        r3 = 0;
        r14 = 0;
        if (r7 != 0) {
            t9 = (u32)sub_2E679C(r4, r7, 0, 0, f0);
            r1 = 0;
            r0 = t9;
            r2 = 0;
            r14 = 0;
        } else {
            t10 = (u32)sub_2E66D4(r4);
            r0 = t10;
            r1 = 0;
            r14 = 0;
        }
    }
L_2e5214:
    t11 = (u32)sub_309F3C(r5);
    if (t11 != 0) { t12 = *G<u8>(t11 + 0xe5); }
    r4 = r5;
    r0 = ((t11 != 0) ? t12 : t11);
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = t11;
    r5 = r8;
    if ((t11 == 0) || (((t11 != 0) ? t12 : t11) == r8)) goto L_2e52c4;
    t13 = (u32)sub_2FE420(r6, 6, 0, 0, f17);
    t14 = (u32)sub_2FE420(r6, r5, 0, 0, f17);
    t15 = *G<u32>(0x51b3f0);
    r1 = r4;
    r0 = t15;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t15 != 0) {
        t16 = *G<u8>(r0 + 0x84);
        r2 = t16;
        if (t16 != 0) goto L_2e52a0;
        t17 = (u32)sub_2E3214(r0, r1);
        r0 = t17;
        r1 = 0;
        r2 = 0;
        r14 = 0;
        goto L_2e52a4;
    }
    t18 = *G<u32>(0x540058);
    r0 = t18;
    if (t18 != 0) {
        t19 = *G<u8>(r0 + 0xbc);
        r2 = t19;
        if (t19 == 0) goto L_2e52cc;
    }
L_2e52a0:
    r0 = r4;
L_2e52a4:
    cnd_2e52a4 = (s32)r0 < (s32)0;
    r1 = 0;
    r0 = (((s32)r0 < (s32)0) ? 0 : r0);
    if (!(cnd_2e52a4)) {
        r0 = ((r0 >= 0x28) ? 0x27 : r0);
    }
    *G<u32>(0x5b8668 + (r0 << 2)) = r1;
    r2 = 0x5b8668;
L_2e52c4:
    return r0;
L_2e52cc:
    t20 = (u32)sub_1CC518(r0, r1);
    r0 = t20;
    r1 = 0;
    r14 = 0;
    goto L_2e52a4;
}

// 0x2e52f0: machine-generated draft
// not decompiled yet: sub_1734AC, sub_2F77C8, sub_2F7A0C, sub_2F7B1C, sub_2F7B30, sub_3FB064, sub_3FB130
EXTRA_RESULTS(0x2e52f0, 2)
GFUNC(0x2e52f0, u32, sub_2E52F0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t3{}, t4{}, t5{}, t6{}, t8{};
    t1 = *G<u16>(r0 + 2);
    r5 = r0;
    r7 = r1;
    r4 = r2;
    r0 = t1;
    r1 = t1 - 0xffff;
    if ((t1 - 0xff00) == 0xff) {
        r8 = 0x530640;
        if (r4 != 0) {
            t3 = (u32)sub_2F7B30(0, r4, r7);
            r0 = t3;
            r2 = 0;
            r1 = 0;
            r14 = 0;
            if (t3 == 0) goto L_2e53ac;
        }
        t4 = *G<u16>((r5 + (r7 << 1)) + 0x32);
        *G<u16>((r5 + (r7 << 1)) + 0x32) = r4;
        t5 = (u32)sub_2F7B1C(r5 + 0x812);
        t6 = xr.r1;
        r0 = t5;
        r1 = t6;
        r6 = t4;
        r14 = 0;
        if (t4 != 0) {
            t8 = (u32)sub_3FB064(0, r6);
            r0 = t8;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        if (r4 != 0) {
            t10 = (u32)sub_3FB130(0, r4);
            r0 = t10;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t11 = (u32)sub_1734AC(r5, r7);
        t12 = (u32)sub_2F7A0C(r5, 0);
        return sub_2F77C8(r5, 0, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
    }
L_2e53ac:
    return (xr.r1 = r1, r0);
}

// 0x2e53b4: machine-generated draft
// not decompiled yet: sub_307B40
GFUNC(0x2e53b4, u32, sub_2E53B4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 t2{};
    float t1{};
    const Frame fr(28, 4);   // 24 bytes of locals, 1 stack arguments
    *G<u32>(fr + 24) = a4;
    t1 = *G<float>(fr + 0x18);
    t2 = (u32)sub_307B40(r0, r1);
    *G<u32>(t2) = 0x4c9230;
    *G<u32>(t2 + 0x10) = r2;
    *G<u32>(t2 + 0x14) = r3;
    *G<float>(t2 + 0x18) = t1;
    return t2;
}

// 0x2e53e8: machine-generated draft
// not decompiled yet: sub_27FDA0, sub_30BDB0, sub_3B2A78, sub_3B4E78
GFUNC(0x2e53e8, u32, sub_2E53E8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t4{}, t5{}, t6{}, t7{};
    float t2{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = (u32)sub_30BDB0(r0, r1, r2, r3, f0, f1, 0, 0, f2, f3);
    t2 = xr.s1;
    r5 = r2;
    r6 = r0;
    r4 = r3;
    r1 = 0;
    r14 = 0;
    f1 = t2;
    r0 = t1;
    r2 = 0;
    r3 = 0;
    if ((s32)t1 >= (s32)0) {
        t4 = (u32)sub_3B2A78(fr + 0, *G<u32>(r6 + 0x4c4) + (r0 << 2), r2, r3, f0);
        t5 = *G<u32>(fr + 0);
        if (t5 != 0) { t6 = (u32)sub_3B4E78(t5, r5, r4, 0); }
        t7 = (u32)sub_27FDA0(fr + 0);
        r1 = 0;
        r0 = t7;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x2e5434: machine-generated draft
// not decompiled yet: sub_30BDB0, sub_3B2E78
GFUNC(0x2e5434, u32, sub_2E5434, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t4{};
    float t2{};
    t1 = (u32)sub_30BDB0(r0, r1, r2, r3, f0, f1, 0, 0, f2, f3);
    t2 = xr.s1;
    r5 = r0;
    r4 = r2;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    f1 = t2;
    r0 = t1;
    r2 = 0;
    if ((s32)t1 >= (s32)0) {
        t4 = *G<u32>(*G<u32>(r5 + 0x4c4) + (r0 << 2));
        r1 = 1;
        r2 = r4;
        r0 = t4;
        if (t4 != 0) {
            return sub_3B2E78(r0, r1, r2, 0, f0, f1);
        }
    }
    return r0;
}

// 0x2e5470: machine-generated draft
// not decompiled yet: sub_132A44, sub_2E53E8, sub_3F2114
GFUNC(0x2e5470, u32, sub_2E5470, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f16{}, f17{}, f18{}, f19{}, f20{};
    u32 t1{}, t10{}, t15{}, t17{}, t18{}, t2{}, t20{}, t21{}, t5{}, t6{}, t8{}, t9{};
    float t11{}, t12{}, t13{}, t14{}, t3{}, t7{};
    bool cnd_2e54fc{}, cnd_2e55ac{};
    t1 = (u32)(s32)*G<s8>(0x5b8a90);
    r9 = 0;
    r5 = 0x5b8a10;
    r8 = 0x540d80;
    f16 = f0;
    r0 = t1;
    f19 = 1.0f;
    f18 = 0.0f;
    if (t1 != 0xff) {
        r7 = 0;
        r4 = 0;
        if ((s32)r0 >= (s32)0) {
        L_2e54ac:
            t2 = *G<u16>((r5 + (r4 << 3)) + 4);
            r6 = r5 + (r4 << 3);
            r1 = t2;
            if (t2 != 0) {
                t3 = *G<float>(r6);
                *G<float>(r6) = t3 - f16;
                f0 = t3 - f16;
                f1 = t3;
                if ((t3 - f16) < f18) {
                    t5 = (u32)sub_132A44(*G<u32>(r8), r1, 0, 0, f19, f1, 0, 0, f2, f3);
                    t6 = xr.r1;
                    t7 = xr.s1;
                    *G<u16>(r6 + 4) = r9;
                    r0 = t5;
                    r2 = 0;
                    r1 = t6;
                    r3 = 0;
                    r14 = 0;
                    f1 = t7;
                } else {
                    r7 = (((s32)r4 > (s32)r7) ? r4 : r7);
                }
            }
            t8 = (u32)(s32)*G<s8>(r5 + 0x80);
            cnd_2e54fc = (s32)t8 >= (s32)(u32)(s32)(s8)(r4 + 1);
            r1 = t8;
            r0 = r4 + 1;
            r4 = (u32)(s32)(s8)(r4 + 1);
            if (cnd_2e54fc) goto L_2e54ac;
        }
        *G<u8>(r5 + 0x80) = r7;
    }
    t9 = *G<u8>(0x53bc12);
    t10 = *G<u16>(0x53bc14);
    r5 = 0x53bc10;
    r0 = t9;
    r4 = t10;
    if (t9 != 0) {
        t11 = *G<float>(r5 + 0x18);
        *G<float>(r5 + 0x18) = t11 - f16;
        t12 = ((f18 <= (t11 - f16)) ? ((t11 - f16) * ((f18 <= (t11 - f16)) ? 3.3333332538604736f : t11)) : f19);
        f0 = ((f18 <= (t11 - f16)) ? 3.3333332538604736f : t11);
        f17 = t12;
        f1 = t11 - f16;
        if (!(f18 <= (t11 - f16))) {
            f0 = f18;
            f17 = ((f1 < f18) ? f18 : f17);
        }
        t13 = *G<float>(r5 + 0x14);
        *G<float>(r5 + 0x14) = t13 - f16;
        f0 = t13 - f16;
        f20 = f18;
        if ((t13 - f16) <= f18) {
            t14 = *G<float>(r5 + 0x10);
            *G<float>(r5 + 0x10) = t14 - f16;
            f0 = t14 - f16;
            if ((t14 - f16) >= f20) {
                f18 = f19 - f0 * 100.0f;
                f1 = 100.0f;
            } else {
                f18 = ((f0 < f20) ? f19 : f18);
            }
        }
        cnd_2e55ac = (f17 != f20) || (((f17 == f20) ? f2u(f18) : r0) != 0x3f800000);
        r0 = ((f17 == f20) ? f2u(f18) : r0);
        if (!(cnd_2e55ac)) {
            t15 = *G<u32>(r5 + 0x1c);
            t17 = (u32)sub_2E53E8(*G<u32>(r8), r4, t15, 1, f0, f1, 0, 0, f2, f3);
            *G<u8>(r5 + 2) = r9;
            r2 = 0;
            r0 = t17;
            r3 = 0;
            r1 = 0;
            r14 = 0;
        }
        t18 = *G<u32>(r5 + 0x1c);
        t20 = (u32)sub_3F2114(*G<u32>(r8), r4, t18, r3, f17, f1, 0, 0, f2, f3);
        t21 = *G<u32>(r5 + 0x1c);
        return sub_3F2114(*G<u32>(r8), r4, ~t21, 0, f18, 0.0f, 0, 0, 0.0f, 0.0f);
    }
    return r0;
}

// 0x2e5630: machine-generated draft
// not decompiled yet: sub_27C3EC, sub_2DE960, sub_2F82F4, sub_307264, sub_309A20
GFUNC(0x2e5630, u32, sub_2E5630, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t10{}, t12{}, t14{}, t16{}, t17{}, t19{}, t2{}, t20{}, t22{}, t23{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = (u32)sub_2DE960(r0);
    t2 = *G<u32>(t1 + 0x10);
    t3 = *G<u32>(0x4963fc);
    r5 = r0;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r7 = 0x4ec440;
    r6 = 1;
    r0 = t3;
    if (t2 != t3) {
        t4 = *G<u32>(r7);
        t5 = *G<u8>(t4 + 0x378);
        if (t5 == 3) { t6 = *G<u32>(t4 + 0x36c); }
        if ((t5 == 3) && (r1 == ((t5 == 3) ? t6 : t5))) { t7 = *G<u32>(t4 + 0x370); }
        t8 = (((t5 == 3) && (r1 == ((t5 == 3) ? t6 : t5))) ? t7 : (t4 + 0x364));
        if ((t5 != 3) || (r1 != ((t5 == 3) ? t6 : t5))) { t9 = (u32)sub_307264(t8, r1); }
        t10 = (((t5 != 3) || (r1 != ((t5 == 3) ? t6 : t5))) ? t9 : t8) & 0xff;
        r0 = (((t5 != 3) || (r1 != ((t5 == 3) ? t6 : t5))) ? t9 : t8);
        r2 = ((t5 == 3) ? t6 : t5);
        r1 = t10;
        if (t10 != 0) goto L_2e56c8;
    }
    t12 = (u32)sub_2F82F4();
    t14 = *G<u32>(r7);
    t16 = *G<u32>(*G<u32>(t14 + 0x2dc));
    if (t16 > t12) { *G<u32>(t14 + 0x2e4) = ((t16 <= t12) ? 0xffffffff : t12); }
    if (t16 > t12) { *G<u8>(t14 + 0x2ec) = r6; }
    t17 = (u32)sub_309A20(t14 + 0x2d8, ((t16 <= t12) ? 0xffffffff : t12));
    *G<u32>(t14 + 0x2e8) = t17;
    t19 = *G<u8>(t17 + 0x26);
    r0 = t17;
    r1 = t19;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t14 + 0x2d8;
L_2e56c8:
    t20 = *G<u32>(r7);
    t22 = *G<u32>(*G<u32>(t20 + 0x368));
    if (t22 > r1) { *G<u32>(t20 + 0x370) = r1; }
    if (t22 > r1) { *G<u8>(t20 + 0x378) = r6; }
    t23 = (u32)sub_309A20(t20 + 0x364, ((t22 <= r1) ? 0xffffffff : r1));
    *G<u32>(t20 + 0x374) = t23;
    return sub_27C3EC(*G<u8>(t23 + 4), r5, 0, 0, f0, f1, 0, 0, f2, f3);
}

// 0x2e5710: machine-generated draft
// not decompiled yet: sub_2E57CC, sub_2E5838, sub_2F5E98, sub_2F82F4, sub_305B98
GFUNC(0x2e5710, u32, sub_2E5710, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r12{}, r14{};
    u32 t1{}, t2{}, t4{}, t5{}, t6{};
    bool cnd_2e575c{}, cnd_2e576c{};
    t1 = (u32)sub_2F5E98();
    r4 = r0;
    r6 = r0 + 0x404;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 != 2) {
        t2 = (u32)sub_2F82F4();
        t4 = (u32)sub_305B98();
        r0 = (((t2 - 1) <= 9) ? (u32)(s32)(s8)(t2 - 1) : t2);
        r1 = t4;
        r2 = t2 - 1;
        r3 = 0;
        r14 = 0;
        r5 = t2;
        if ((t2 - 1) > 9) {
            cnd_2e575c = (r0 - 0xf) <= 3;
            r2 = r0 - 0xf;
            r0 = (((r0 - 0xf) <= 3) ? (r5 - 5) : r0);
            if (!(cnd_2e575c)) {
                cnd_2e576c = (r0 - 0x1c) > 1;
                r2 = r0 - 0x1c;
                r0 = (((r0 - 0x1c) <= 1) ? (r5 - 0xe) : r0);
                if (cnd_2e576c) goto L_2e5788;
            }
            r0 = (u32)(s32)(s8)r0;
        }
        if (r0 < 0x10) goto L_2e5790;
    }
L_2e5788:
    return 0;
L_2e5790:
    t5 = *G<u32>((r4 + (r0 << 2)) + 0x410);
    t6 = *G<u32>(t5 + 0x10);
    if (t6 != r1) return sub_2E57CC(t5, r1, 0, t5);
    r0 = t5;
    r2 = 0;
    r3 = t5;
    r12 = t6;
    return sub_2E5838(r0 + ((((r2 << 3) - r2) + (r2 << 5)) << 2));
}

// 0x2e57a0: machine-generated draft
GFUNC(0x2e57a0, u32, sub_2E57A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t1{}, t2{}, t3{};
    bool cnd_2e57ec{}, cnd_2e5814{};
    r2 = 0;
L_2e57a4:
    t1 = *G<u32>((r0 + ((((r2 << 3) - r2) + (r2 << 5)) << 2)) + 0x10);
    r3 = r0 + ((((r2 << 3) - r2) + (r2 << 5)) << 2);
    r12 = t1;
    if (t1 == r1) {
        r1 = ((r2 << 3) - r2) + (r2 << 5);
        r0 = r0 + ((((r2 << 3) - r2) + (r2 << 5)) << 2);
    } else {
        t2 = *G<u32>(r3 + 0xac);
        r3 = t2;
        if (t2 == r1) {
            return (r0 + ((((r2 << 3) - r2) + (r2 << 5)) << 2)) + 0xac;
        }
        cnd_2e57ec = (s32)(r2 + 2) < (s32)0xe;
        r2 = r2 + 2;
        if (cnd_2e57ec) goto L_2e57a4;
        r2 = 0;
    L_2e57fc:
        t3 = *G<u32>((r0 + ((((r2 << 3) - r2) + (r2 << 5)) << 2)) + 0x10);
        r3 = t3;
        if (t3 != 0) {
            cnd_2e5814 = (s32)(r2 + 1) < (s32)0xe;
            r2 = r2 + 1;
            if (cnd_2e5814) goto L_2e57fc;
            return 0;
        }
        *G<u32>((r0 + ((((r2 << 3) - r2) + (r2 << 5)) << 2)) + 0x10) = r1;
        r3 = (r2 << 3) - r2;
        r0 = r0 + ((((r2 << 3) - r2) + (r2 << 5)) << 2);
        r2 = ((r2 << 3) - r2) + (r2 << 5);
    }
    return r0 + 0x10;
}

// 0x2e57a4: machine-generated draft
GFUNC(0x2e57a4, u32, sub_2E57A4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t1{}, t2{}, t3{};
    bool cnd_2e57ec{}, cnd_2e5814{};
L_2e57a4:
    t1 = *G<u32>((r0 + ((((r2 << 3) - r2) + (r2 << 5)) << 2)) + 0x10);
    r3 = r0 + ((((r2 << 3) - r2) + (r2 << 5)) << 2);
    r12 = t1;
    if (t1 == r1) {
        r1 = ((r2 << 3) - r2) + (r2 << 5);
        r0 = r0 + ((((r2 << 3) - r2) + (r2 << 5)) << 2);
    } else {
        t2 = *G<u32>(r3 + 0xac);
        r3 = t2;
        if (t2 == r1) {
            return (r0 + ((((r2 << 3) - r2) + (r2 << 5)) << 2)) + 0xac;
        }
        cnd_2e57ec = (s32)(r2 + 2) < (s32)0xe;
        r2 = r2 + 2;
        if (cnd_2e57ec) goto L_2e57a4;
        r2 = 0;
    L_2e57fc:
        t3 = *G<u32>((r0 + ((((r2 << 3) - r2) + (r2 << 5)) << 2)) + 0x10);
        r3 = t3;
        if (t3 != 0) {
            cnd_2e5814 = (s32)(r2 + 1) < (s32)0xe;
            r2 = r2 + 1;
            if (cnd_2e5814) goto L_2e57fc;
            return 0;
        }
        *G<u32>((r0 + ((((r2 << 3) - r2) + (r2 << 5)) << 2)) + 0x10) = r1;
        r3 = (r2 << 3) - r2;
        r0 = r0 + ((((r2 << 3) - r2) + (r2 << 5)) << 2);
        r2 = ((r2 << 3) - r2) + (r2 << 5);
    }
    return r0 + 0x10;
}

// 0x2e57cc: machine-generated draft
// not decompiled yet: sub_2E57A4
GFUNC(0x2e57cc, u32, sub_2E57CC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    bool cnd_2e5814{};
    t1 = *G<u32>(r3 + 0xac);
    r3 = t1;
    if (t1 == r1) {
        return (r0 + ((((r2 << 3) - r2) + (r2 << 5)) << 2)) + 0xac;
    }
    if ((s32)(r2 + 2) < (s32)0xe) return sub_2E57A4(r0, r1, r2 + 2);
    r2 = r2 + 2;
    r2 = 0;
L_2e57fc:
    t2 = *G<u32>((r0 + ((((r2 << 3) - r2) + (r2 << 5)) << 2)) + 0x10);
    r3 = t2;
    if (t2 != 0) {
        cnd_2e5814 = (s32)(r2 + 1) < (s32)0xe;
        r2 = r2 + 1;
        if (cnd_2e5814) goto L_2e57fc;
        return 0;
    }
    *G<u32>((r0 + ((((r2 << 3) - r2) + (r2 << 5)) << 2)) + 0x10) = r1;
    return (r0 + ((((r2 << 3) - r2) + (r2 << 5)) << 2)) + 0x10;
}

// 0x2e5838: machine-generated draft
GFUNC(0x2e5838, u32, sub_2E5838, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0 + 0x10;
}

// 0x2e5840: machine-generated draft
GFUNC(0x2e5840, u32, sub_2E5840, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    bool cnd_2e5840{}, cnd_2e5850{}, cnd_2e5860{};
    cnd_2e5840 = (r0 - 1) <= 9;
    r1 = r0 - 1;
    r0 = (((r0 - 1) <= 9) ? (u32)(s32)(s8)(r0 - 1) : r0);
    if (!(cnd_2e5840)) {
        cnd_2e5850 = (r0 - 0xf) <= 3;
        r1 = r0 - 0xf;
        r0 = (((r0 - 0xf) <= 3) ? (r0 - 5) : r0);
        if (!(cnd_2e5850)) {
            t1 = (((r0 - 0x1c) > 1) ? 0xffffffff : (((r0 - 0x1c) <= 1) ? (r0 - 0xe) : r0));
            cnd_2e5860 = (r0 - 0x1c) > 1;
            r1 = r0 - 0x1c;
            r0 = t1;
            if (cnd_2e5860) goto L_2e5878;
        }
        r0 = (u32)(s32)(s8)r0;
    }
L_2e5878:
    return r0;
}

// 0x2e587c: machine-generated draft
EXTRA_RESULTS(0x2e587c, 2)
GFUNC(0x2e587c, u32, sub_2E587C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{};
    u32 t1{}, t2{}, t3{};
    bool cnd_2e58e0{}, cnd_2e58ec{};
    if ((0x579abc6f + r0) == 0) return (xr.r1 = 0x579abc6f + r0, (((0x579abc6f + r0) == 0) ? 0x34 : r0));
    r1 = 0x579abc6f + r0;
    r0 = (((0x579abc6f + r0) == 0) ? 0x34 : r0);
    if (r1 == 0x613c968a) return (xr.r1 = r1 - 0x613c968a, ((r1 == 0x613c968a) ? 0x35 : r0));
    r2 = 0x613c968a;
    r0 = ((r1 == 0x613c968a) ? 0x35 : r0);
    r1 = r1 - 0x613c968a;
    r6 = 0x38;
    r7 = 0x4928b0;
    r4 = 0;
L_2e58ac:
    t1 = *G<u32>((r7 + (r4 << 4)) + 8);
    if (t1 > 0) { t2 = *G<u32>((r7 + (r4 << 4)) + 0xc); }
    r1 = 0;
    r5 = r7 + (r4 << 4);
    r2 = t1;
    r3 = ((t1 > 0) ? t2 : r3);
    if (t1 > 0) {
    L_2e58c4:
        t3 = *G<u32>(r3 + (((r1 << 3) - r1) << 2));
        r12 = t3;
        if (t3 == r0) {
            return (xr.r1 = r1, *G<u32>(r5));
        }
        cnd_2e58e0 = r2 > (r1 + 1);
        r1 = r1 + 1;
        if (cnd_2e58e0) goto L_2e58c4;
    }
    cnd_2e58ec = r6 > (r4 + 1);
    r4 = r4 + 1;
    if (cnd_2e58ec) goto L_2e58ac;
    return (xr.r1 = r1, 0xffffffff);
}

// 0x2e5910: machine-generated draft
// not decompiled yet: sub_26F0B4, sub_2E600C, sub_2E6074, sub_2E6124, sub_2E64DC, sub_2E65A4, sub_2F0EAC, sub_2F2EF8, sub_307DD8, sub_3084E0
GFUNC(0x2e5910, u32, sub_2E5910, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f2{}, f3{}, f4{}, f5{}, f6{}, f7{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{}, f23{}, f24{}, f25{}, f26{};
    u32 t1{}, t100{}, t102{}, t103{}, t104{}, t105{}, t11{}, t12{}, t13{}, t14{}, t15{}, t20{}, t21{}, t22{}, t24{}, t25{}, t28{}, t29{}, t3{}, t31{}, t36{}, t39{}, t4{}, t40{}, t41{}, t43{}, t45{}, t46{}, t47{}, t51{}, t53{}, t58{}, t59{}, t6{}, t60{}, t61{}, t66{}, t67{}, t68{}, t70{}, t71{}, t72{}, t73{}, t78{}, t79{}, t8{}, t81{}, t84{}, t85{}, t87{}, t88{}, t89{}, t9{}, t90{}, t91{}, t92{}, t93{}, t94{}, t99{};
    float t16{}, t17{}, t18{}, t48{}, t49{}, t50{}, t54{}, t55{}, t56{}, t74{}, t75{}, t76{};
    bool cnd_2e5910{}, cnd_2e5a78{}, cnd_2e5c28{}, cnd_2e5c50{}, cnd_2e5e14{}, cnd_2e5e38{}, cnd_2e5e50{}, cnd_2e5f50{}, cnd_2e5fd8{};
    const Frame fr(208);   // 208 bytes of locals
    *G<u32>(fr + 156) = r0;
    *G<u32>(fr + 160) = r1;
    *G<u32>(fr + 164) = r2;
    *G<u32>(fr + 168) = r3;
    *G<float>(fr + 148) = f0;
    *G<float>(fr + 152) = f1;
    t1 = (u32)sub_3084E0();
    cnd_2e5910 = r2 == 0;
    r4 = r2;
    r5 = r0;
    r10 = r3;
    f22 = f0;
    f23 = f1;
    r1 = 0;
    r14 = 0;
    f21 = 0.0f;
    f2 = 50.0f;
    f16 = 0.0f;
    f17 = 0.0f;
    f19 = 0.0f;
    f20 = 0.0f;
    f18 = 0.0f;
    r8 = t1;
    r0 = t1;
    r2 = 0;
    r3 = 0;
    f0 = -100.0f;
    if (!(cnd_2e5910)) {
        f3 = -50.0f;
        f1 = 100.0f;
        if (r4 == 1) goto L_2e59a0;
        if (r4 == 2) goto L_2e59b8;
        if (r4 != 3) goto L_2e59ec;
        goto L_2e59d4;
    }
    f1 = u2f(r8);
    f16 = f0;
    f18 = 1.5707963705062866f;
    f20 = f0;
    f17 = (float)r8 * f2;
    f0 = (float)r8;
    goto L_2e59ec;
L_2e59a0:
    f2 = u2f(r8);
    f17 = f0;
    f19 = f1;
    f16 = (float)r8 * f3;
    f0 = (float)r8;
    goto L_2e59ec;
L_2e59b8:
    f0 = (float)r8;
    f16 = f1;
    f18 = 4.71238899230957f;
    f20 = f1;
    f17 = (float)r8 * f3;
    goto L_2e59ec;
L_2e59d4:
    f3 = u2f(r8);
    f19 = f0;
    f17 = f1;
    f18 = 3.1415927410125732f;
    f16 = (float)r8 * f2;
    f0 = (float)r8;
L_2e59ec:
    t3 = (u32)sub_26F0B4(*G<u32>(0x530640), 0x2b);
    t4 = xr.r1;
    t6 = *G<u32>(*G<u32>(0x5361e4) + 8);
    r0 = t6 & 0xff;
    r1 = t4;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r11 = 0x5361e0;
    r6 = t3;
    r7 = 0;
    f26 = 0.5f;
    r4 = 0;
    if ((t6 & 0xff) > 0) {
    L_2e5a24:
        t8 = (u32)sub_2F0EAC(*G<u32>(r11 + 4), r4);
        t9 = *G<u8>(t8 + 4);
        r0 = t9;
        r1 = r4;
        r14 = 0;
        if (t9 == r6) {
            if (r10 == 0) goto L_2e5a94;
            t11 = (u32)sub_2E6124(*G<u32>(r11 + 4));
            *G<u32>(fr + 8) = t11;
            r0 = t11;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = f22 + f23;
            f24 = f21;
            if (!((f22 + f23) <= f21)) goto L_2e5b88;
            t12 = (u32)sub_307DD8(r0, r5);
            t13 = xr.r1;
            r1 = t13;
            r0 = t12;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            goto L_2e5be4;
        }
        t14 = *G<u32>(r11 + 4);
        t15 = *G<u32>(t14 + 8);
        cnd_2e5a78 = (t15 & 0xff) > ((r4 + 1) & 0xff);
        r1 = t14;
        r0 = t15 & 0xff;
        r4 = (r4 + 1) & 0xff;
        if (cnd_2e5a78) goto L_2e5a24;
    }
L_2e5a94:
    f24 = ((r8 > 0) ? f21 : f24);
    r4 = 0;
    r9 = ((r8 > 0) ? r7 : r9);
    if (r8 <= 0) goto L_2e5fac;
L_2e5aa8:
    t16 = *G<float>(r5);
    t17 = *G<float>(r5 + 8);
    t18 = *G<float>(r5 + 4);
    *G<float>(fr + 8) = (t16 + f16) + f19 * (float)r4;
    *G<float>(fr + 0xc) = (t18 + f21) + f21 * (float)r4;
    *G<float>(fr + 0x10) = (t17 + f17) + f20 * (float)r4;
    t20 = (u32)sub_2F0EAC(*G<u32>(r11 + 4), r4);
    t21 = *G<u32>(t20);
    f0 = f22 + f23 * (float)r4;
    f1 = (float)r4;
    f2 = (t17 + f17) + f20 * (float)r4;
    f5 = t18;
    f3 = f21;
    f7 = (float)r4;
    f6 = (float)r4;
    f4 = (float)r4;
    r0 = t20;
    r1 = r4;
    r14 = 0;
    r6 = t21;
    if (!((f22 + f23 * (float)r4) <= f24)) goto L_2e5f08;
    t22 = *G<u32>(r6 + 0x10);
    *G<u32>(fr + 0x2c) = *G<u32>(t22 + 0x14);
    t24 = *G<u32>(t22 + 0x18);
    *G<u32>(fr + 0x30) = t24;
    t25 = *G<u32>(t22 + 0x1c);
    *G<u32>(fr + 0x34) = t25;
    r3 = t25;
    r0 = r9;
    r1 = fr + 0x2c;
    r12 = t24;
    r2 = fr + 0x38;
    if (r4 == 0) goto L_2e5ec8;
    *G<u32>(fr + 0x38) = *G<u32>(fr + 8);
    *G<u32>(fr + 0x3c) = *G<u32>(fr + 0xc);
    t28 = *G<u32>(fr + 0x10);
    *G<u32>(fr + 0) = r0;
    *G<u32>(fr + 0x40) = t28;
    *G<u32>(fr + 4) = r0;
    t29 = *G<u32>(r6 + 0x30);
    t31 = (u32)sub_2E65A4(t29, r1, r2, *G<u32>(fr + 0xa0), f22, f24, *G<u32>(fr + 0), *G<u32>(fr + 4));
    r3 = 0;
    r0 = t31;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    goto L_2e5f34;
L_2e5b88:
    *G<u32>(fr + 0x30) = *G<u32>(r5);
    *G<u32>(fr + 0x34) = *G<u32>(r5 + 4);
    *G<u32>(fr + 0x38) = *G<u32>(r5 + 8);
    t36 = *G<u32>(*G<u32>(fr + 8) + 0x10);
    *G<u32>(fr + 0x24) = *G<u32>(t36 + 0x14);
    *G<u32>(fr + 0x28) = *G<u32>(t36 + 0x18);
    t39 = *G<u32>(t36 + 0x1c);
    *G<u32>(fr + 0) = r7;
    t40 = *G<u32>(fr + 0xa0);
    *G<u32>(fr + 0x2c) = t39;
    t41 = *G<u32>(fr + 8);
    *G<u32>(fr + 4) = r7;
    t43 = (u32)sub_2E65A4(*G<u32>(t41 + 0x30), fr + 0x24, fr + 0x30, t40, f0, f24, *G<u32>(fr + 0), *G<u32>(fr + 4));
    r0 = t43;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
L_2e5be4:
    t45 = *G<u32>(*G<u32>(fr + 8) + 0x10);
    t46 = *G<u32>(t45 + 0x10);
    r0 = t46;
    r4 = t45;
    if ((t46 & 8) != 0) {
        t47 = (u32)sub_2F2EF8(r4 + 0x2c, r4 + 0x38, r2, r3);
        r1 = 0;
        r0 = t47;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t48 = *G<float>(r4 + 0x30);
    t49 = *G<float>(r4 + 0x2c);
    t50 = *G<float>(r4 + 0x34);
    f0 = t48;
    r10 = 0x40490fdb;
    f1 = t49;
    f3 = f18 - t48;
    f2 = t50;
    f25 = 6.2831854820251465f;
    r0 = f2u((f18 - t48));
    if ((s32)f2u((f18 - t48)) > (s32)0x40490fdb) {
    L_2e5c28:
        cnd_2e5c28 = (s32)f2u((f18 - (f0 + f25))) > (s32)r10;
        f3 = f18 - (f0 + f25);
        r0 = f2u((f18 - (f0 + f25)));
        f0 = f0 + f25;
        if (cnd_2e5c28) goto L_2e5c28;
    }
    r9 = 0xc0490fdb;
    r6 = ((r0 > 0xc0490fdb) ? 0xc0490fdb : r6);
    if (r0 > 0xc0490fdb) {
    L_2e5c50:
        cnd_2e5c50 = f2u((f18 - (f0 - f25))) > r9;
        f3 = f18 - (f0 - f25);
        r0 = f2u((f18 - (f0 - f25)));
        f0 = f0 - f25;
        if (cnd_2e5c50) goto L_2e5c50;
    }
    *G<float>(fr + 0x18) = f21;
    *G<float>(fr + 0x1c) = f18;
    *G<float>(fr + 0x20) = f21;
    *G<float>(fr + 0xc) = f1;
    *G<float>(fr + 0x10) = f0;
    *G<float>(fr + 0x14) = f2;
    t51 = *G<u32>(fr + 8);
    *G<u32>(fr + 0) = r7;
    *G<u32>(fr + 4) = r7;
    t53 = (u32)sub_2E64DC(*G<u32>(t51 + 0x30), fr + 0xc, fr + 0x18, 0, f26, f24, *G<u32>(fr + 0), *G<u32>(fr + 4));
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r0 = t53;
    r14 = 0;
    r4 = 1;
    if (r8 > 1) {
    L_2e5cc0:
        t54 = *G<float>(r5);
        t55 = *G<float>(r5 + 8);
        t56 = *G<float>(r5 + 4);
        *G<float>(fr + 0x24) = (t54 + f16) + f19 * (float)r4;
        *G<float>(fr + 0x28) = (t56 + f21) + f21 * (float)r4;
        *G<float>(fr + 0x2c) = (t55 + f17) + f20 * (float)r4;
        f0 = (t56 + f21) + f21 * (float)r4;
        f2 = (t54 + f16) + f19 * (float)r4;
        f1 = (t55 + f17) + f20 * (float)r4;
        f4 = t56;
        f6 = (float)r4;
        f5 = (float)r4;
        f7 = (float)r4;
        f3 = f21;
        r0 = fr + 0x28;
        r1 = r4 - 1;
        goto L_2e5d48;
    L_2e5d48:
        t58 = (u32)sub_2E6074(*G<u32>(r11 + 4), r1);
        r0 = t58;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f1 = (float)r4;
        f0 = f22 + f23 * (float)r4;
        r6 = t58;
        if ((f22 + f23 * (float)r4) <= f24) {
            t59 = (u32)sub_307DD8(r0, fr + 0x24);
            t60 = xr.r1;
            r1 = t60;
            r0 = t59;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        } else {
            t61 = *G<u32>(r6 + 0x10);
            *G<u32>(fr + 0x30) = *G<u32>(t61 + 0x14);
            *G<u32>(fr + 0x34) = *G<u32>(t61 + 0x18);
            *G<u32>(fr + 0x38) = *G<u32>(t61 + 0x1c);
            *G<u32>(fr + 0x54) = *G<u32>(fr + 0x24);
            t66 = *G<u32>(fr + 0x28);
            *G<u32>(fr + 0) = 0;
            *G<u32>(fr + 0x58) = t66;
            t67 = *G<u32>(fr + 0x2c);
            *G<u32>(fr + 4) = 0;
            *G<u32>(fr + 0x5c) = t67;
            t68 = *G<u32>(r6 + 0x30);
            t70 = (u32)sub_2E65A4(t68, fr + 0x30, fr + 0x54, *G<u32>(fr + 0xa0), f0, f24, *G<u32>(fr + 0), *G<u32>(fr + 4));
            r3 = 0;
            r0 = t70;
            r1 = 0;
            r2 = 0;
            r14 = 0;
        }
        t71 = *G<u32>(r6 + 0x10);
        t72 = *G<u32>(t71 + 0x10);
        r7 = t71;
        r0 = t72;
        if ((t72 & 8) != 0) {
            t73 = (u32)sub_2F2EF8(r7 + 0x2c, r7 + 0x38, r2, r3);
            r1 = 0;
            r0 = t73;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t74 = *G<float>(r7 + 0x30);
        t75 = *G<float>(r7 + 0x2c);
        t76 = *G<float>(r7 + 0x34);
        f0 = t74;
        f2 = t75;
        f3 = t76;
        f1 = f18 - t74;
        r0 = f2u((f18 - t74));
        if ((s32)f2u((f18 - t74)) > (s32)r10) {
        L_2e5e14:
            cnd_2e5e14 = (s32)f2u((f18 - (f0 + f25))) > (s32)r10;
            f1 = f18 - (f0 + f25);
            r0 = f2u((f18 - (f0 + f25)));
            f0 = f0 + f25;
            if (cnd_2e5e14) goto L_2e5e14;
        }
        r0 = f2u(f1);
        if (f2u(f1) > r9) {
        L_2e5e38:
            cnd_2e5e38 = f2u((f18 - (f0 - f25))) > r9;
            f1 = f18 - (f0 - f25);
            r0 = f2u((f18 - (f0 - f25)));
            f0 = f0 - f25;
            if (cnd_2e5e38) goto L_2e5e38;
        }
        *G<float>(fr + 0x3c) = f2;
        *G<float>(fr + 0x40) = f0;
        *G<float>(fr + 0x44) = f3;
        *G<float>(fr + 0x48) = f21;
        *G<float>(fr + 0x4c) = f18;
        *G<float>(fr + 0x50) = f21;
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        t78 = (u32)sub_2E64DC(*G<u32>(r6 + 0x30), fr + 0x3c, fr + 0x48, 2, f26, f24, *G<u32>(fr + 0), *G<u32>(fr + 4));
        cnd_2e5e50 = ((r4 + 1) & 0xff) < r8;
        r0 = r4 + 1;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = (r4 + 1) & 0xff;
        if (cnd_2e5e50) goto L_2e5cc0;
    }
    t79 = *G<u32>(fr + 8);
    t81 = (u32)sub_2E600C(*G<u32>(r11 + 4), t79);
    return t81;
L_2e5ec8:
    *G<u32>(fr + 0x38) = *G<u32>(r5);
    *G<u32>(fr + 0x3c) = *G<u32>(r5 + 4);
    t84 = *G<u32>(r5 + 8);
    *G<u32>(fr + 0) = r0;
    *G<u32>(fr + 0x40) = t84;
    *G<u32>(fr + 4) = r0;
    t85 = *G<u32>(r6 + 0x30);
    t87 = (u32)sub_2E65A4(t85, r1, r2, *G<u32>(fr + 0xa0), f22, f24, *G<u32>(fr + 0), *G<u32>(fr + 4));
    r3 = 0;
    r0 = t87;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    goto L_2e5f34;
L_2e5f08:
    if (r4 != 0) {
        t88 = (u32)sub_307DD8(r6, fr + 8);
        t89 = xr.r1;
        r1 = t89;
        r0 = t88;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        t90 = (u32)sub_307DD8(r6, r5);
        t91 = xr.r1;
        r1 = t91;
        r0 = t90;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_2e5f34:
    t92 = *G<u32>(r6 + 0x10);
    t93 = *G<u32>(t92 + 0x10);
    r7 = t92;
    r0 = t93;
    if ((t93 & 8) != 0) {
        t94 = (u32)sub_2F2EF8(r7 + 0x2c, r7 + 0x38, r2, r3);
        r1 = 0;
        r0 = t94;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(fr + 0x14) = *G<u32>(r7 + 0x2c);
    *G<u32>(fr + 0x18) = *G<u32>(r7 + 0x30);
    *G<u32>(fr + 0x1c) = *G<u32>(r7 + 0x34);
    *G<float>(fr + 0x20) = f21;
    *G<float>(fr + 0x24) = f18;
    *G<float>(fr + 0x28) = f21;
    *G<u32>(fr + 0) = r9;
    *G<u32>(fr + 4) = r9;
    t99 = (u32)sub_2E64DC(*G<u32>(r6 + 0x30), fr + 0x14, fr + 0x20, 0, f26, f24, *G<u32>(fr + 0), *G<u32>(fr + 4));
    cnd_2e5f50 = ((r4 + 1) & 0xff) < r8;
    r3 = 0;
    r1 = 0;
    r2 = 0;
    r0 = r4 + 1;
    r14 = 0;
    r4 = (r4 + 1) & 0xff;
    if (cnd_2e5f50) goto L_2e5aa8;
L_2e5fac:
    t100 = *G<u32>(r11 + 4);
    if ((s32)*G<u32>(t100 + 8) <= (s32)0) return t100;
    r0 = t100;
    r1 = 0;
L_2e5fd8:
    t102 = *G<u32>(r0);
    t103 = *G<u32>(r0 + 4);
    t104 = *G<u8>((t102 + (((r1 << 6) - (r1 + (r1 << 2))) << 2)) + 4);
    *G<u32>(t103 + (t104 << 2)) = t102 + (((r1 << 6) - (r1 + (r1 << 2))) << 2);
    t105 = *G<u32>(r0 + 8);
    cnd_2e5fd8 = (s32)t105 > (s32)((r1 + 1) & 0xff);
    r2 = t105;
    r12 = t103;
    r4 = r1 + (r1 << 2);
    r3 = t104;
    r1 = (r1 + 1) & 0xff;
    if (cnd_2e5fd8) goto L_2e5fd8;
    return r0;
}

// 0x2e5fc4: machine-generated draft
GFUNC(0x2e5fc4, u32, sub_2E5FC4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r12{};
    u32 t2{}, t3{}, t4{}, t5{};
    bool cnd_2e5fd8{};
    if ((s32)*G<u32>(r0 + 8) <= (s32)0) return r0;
    r1 = 0;
L_2e5fd8:
    t2 = *G<u32>(r0);
    t3 = *G<u32>(r0 + 4);
    t4 = *G<u8>((t2 + (((r1 << 6) - (r1 + (r1 << 2))) << 2)) + 4);
    *G<u32>(t3 + (t4 << 2)) = t2 + (((r1 << 6) - (r1 + (r1 << 2))) << 2);
    t5 = *G<u32>(r0 + 8);
    cnd_2e5fd8 = (s32)t5 > (s32)((r1 + 1) & 0xff);
    r2 = t5;
    r12 = t3;
    r4 = r1 + (r1 << 2);
    r3 = t4;
    r1 = (r1 + 1) & 0xff;
    if (cnd_2e5fd8) goto L_2e5fd8;
    return r0;
}

// 0x2e600c: machine-generated draft
GFUNC(0x2e600c, u32, sub_2E600C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r12{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    bool cnd_2e6050{};
    t1 = *G<u32>(r0 + 8);
    if ((s32)t1 <= (s32)0) return r0;
    r12 = t1;
    r3 = 1;
    r2 = 0;
L_2e6024:
    t2 = *G<u32>(r0);
    t3 = *G<u32>(t2 + (((r2 << 6) - (r2 + (r2 << 2))) << 2));
    r12 = 0;
    r4 = t2 + (((r2 << 6) - (r2 + (r2 << 2))) << 2);
    r5 = t3;
    if (t3 != r1) {
        r5 = r3 + 1;
        r12 = r3;
        r3 = (r3 + 1) & 0xff;
    }
    t4 = *G<u32>(r0 + 4);
    *G<u32>(t4 + (r12 << 2)) = r4;
    t5 = *G<u32>(r0 + 8);
    cnd_2e6050 = (s32)t5 > (s32)((r2 + 1) & 0xff);
    r5 = t4;
    r2 = (r2 + 1) & 0xff;
    r12 = t5;
    if (cnd_2e6050) goto L_2e6024;
    return r0;
}

// 0x2e6074: machine-generated draft
// not decompiled yet: sub_26F0B4
GFUNC(0x2e6074, u32, sub_2E6074, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{}, r14{};
    u32 t10{}, t2{}, t4{}, t5{}, t6{}, t8{}, t9{};
    bool cnd_2e60d0{}, cnd_2e60ec{};
    t2 = (u32)sub_26F0B4(*G<u32>(0x530640), 0x2b);
    t4 = *G<u32>(r0 + 8);
    if ((s32)t4 > (s32)0) { t5 = *G<u32>(r0); }
    r5 = r0;
    r4 = (((s32)r1 >= (s32)7) ? 0 : r1);
    r2 = t5;
    r3 = t2;
    r12 = t4;
    r14 = 0;
    r6 = (((s32)t4 > (s32)0) ? 4 : r6);
    r0 = 0;
    r1 = 0;
    if ((s32)t4 > (s32)0) {
    L_2e60b8:
        t6 = *G<u8>(r2 + (r6 + (((r0 << 6) - (r0 + (r0 << 2))) << 2)));
        r7 = t6;
        if (t6 != r3) {
            cnd_2e60d0 = r4 != r1;
            r1 = ((r4 != r1) ? (r1 + 1) : r1);
            if (!(cnd_2e60d0)) {
                return *G<u32>(r2 + (((r0 << 6) - (r0 + (r0 << 2))) << 2));
            }
        }
        cnd_2e60ec = (s32)r12 > (s32)(r0 + 1);
        r0 = r0 + 1;
        if (cnd_2e60ec) goto L_2e60b8;
    }
    if (r12 == 1) { t8 = *G<u32>(r5); }
    r0 = ((r12 == 1) ? t8 : r0);
    if (r12 != 1) {
        t9 = *G<u32>(r5);
        t10 = t9 + ((((r4 + 1) << 6) - ((r4 + 1) + ((r4 + 1) << 2))) << 2);
        r0 = t10;
        r1 = t9;
        r2 = (r4 + 1) + ((r4 + 1) << 2);
    }
    return *G<u32>(r0);
}

// 0x2e6124: machine-generated draft
// not decompiled yet: sub_26F0B4
GFUNC(0x2e6124, u32, sub_2E6124, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r12{}, r14{};
    u32 t2{}, t3{}, t4{}, t5{}, t6{};
    bool cnd_2e6180{};
    t2 = (u32)sub_26F0B4(*G<u32>(0x530640), 0x2b);
    t3 = xr.r1;
    t4 = *G<u32>(r0 + 8);
    if ((s32)t4 > (s32)0) { t5 = *G<u32>(r0); }
    r4 = r0;
    r1 = (((s32)t4 > (s32)0) ? t5 : t3);
    r2 = t2;
    r3 = t4;
    r12 = 4;
    r14 = 0;
    r0 = 0;
    if ((s32)t4 > (s32)0) {
    L_2e6158:
        t6 = *G<u8>(r1 + (r12 + (((r0 << 6) - (r0 + (r0 << 2))) << 2)));
        r5 = t6;
        if (t6 == r2) {
            r2 = r0 + (r0 << 2);
            r0 = r1 + (((r0 << 6) - (r0 + (r0 << 2))) << 2);
            goto L_2e6190;
        }
        cnd_2e6180 = (s32)r3 > (s32)(r0 + 1);
        r0 = r0 + 1;
        if (cnd_2e6180) goto L_2e6158;
    }
    r0 = *G<u32>(r4);
L_2e6190:
    return *G<u32>(r0);
}

// 0x2e619c: machine-generated draft
GFUNC(0x2e619c, u32, sub_2E619C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r12{};
    u32 t1{}, t2{}, t3{}, t4{};
    bool cnd_2e61cc{};
    t1 = *G<u32>(0x1474 + r0);
    t2 = ((t1 > 0) ? (((t1 > 0) ? (r0 + 0x1000) : r12) + 0x1b4) : ((t1 > 0) ? (r0 + 0x1000) : r12));
    r2 = 0;
    r3 = t1;
    r12 = t2;
    if (t1 > 0) {
    L_2e61bc:
        t3 = *G<u32>(r12 + (r2 << 2));
        t4 = *G<u16>(t3 + 0x5e);
        r0 = t3;
        r4 = t4;
        if (t4 == r1) goto L_2e61dc;
        cnd_2e61cc = r3 > (r2 + 1);
        r2 = r2 + 1;
        if (cnd_2e61cc) goto L_2e61bc;
    }
    r0 = 0;
L_2e61dc:
    return r0;
}

// 0x2e61e8: machine-generated draft
// not decompiled yet: sub_1D0B68, sub_27C8FC, sub_27C950
GFUNC(0x2e61e8, u32, sub_2E61E8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t2{}, t4{}, t6{}, t7{};
    t2 = (u32)sub_27C950(*G<u32>(r0 + 0x20), 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t4 = (u32)sub_27C8FC(*G<u32>(r0 + 0x14), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t6 = (u32)sub_1D0B68(*G<u32>(0x540898), 1);
    t7 = *G<u32>(r0 + 0x10);
    *G<u8>(t7 + 0x7e) = 1;
    return t7;
}

// 0x2e6224: machine-generated draft
GFUNC(0x2e6224, u32, sub_2E6224, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(0x53bc10) = r0;
    return r0;
}

// 0x2e6234: machine-generated draft
// not decompiled yet: sub_303084, sub_32956C
GFUNC(0x2e6234, u32, sub_2E6234, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t3{}, t6{}, t7{}, t8{};
    float t2{};
    t1 = *G<u32>(r0 + 0x10);
    r4 = r0;
    r5 = r1;
    r0 = t1;
    if (t1 != 0) {
        t2 = subf_40E5B8(r0);
        if (t2 == (float)r5) { t3 = *G<u32>(r4 + 0x10); }
        r0 = t3;
        r14 = 0;
        f0 = t2;
        f1 = (float)r5;
        if (t2 == (float)r5) goto L_2e628c;
        t6 = (u32)sub_303084(0, *G<u32>(r4 + 0x10), r2, r3, f0, f1, 0, 0, f2, f3);
        t7 = xr.r1;
        *G<u32>(r4 + 0x10) = 0;
        r0 = 0;
        r1 = t7;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t8 = (u32)sub_32956C(r5);
    *G<u32>(r4 + 0x10) = t8;
    r0 = t8;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_2e628c:
    return r0;
}

// 0x2e6294: machine-generated draft
// not decompiled yet: sub_2C8714
GFUNC(0x2e6294, u32, sub_2E6294, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(r0 + 0x74);
    r0 = t1;
    if (t1 != 0) {
        return sub_2C8714(r0, r1, r2, 0, f0);
    }
    return r0;
}

// 0x2e62a8: machine-generated draft
// not decompiled yet: sub_2C8A4C, sub_2C8A6C
GFUNC(0x2e62a8, u32, sub_2E62A8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t11{}, t12{}, t16{}, t2{}, t4{}, t6{}, t7{}, t9{};
    bool cnd_2e62a8{};
    t1 = *G<u32>(r0 + 0x74);
    if (t1 != 0) { t2 = *G<u32>(t1 + 0xc); }
    cnd_2e62a8 = (t1 == 0) || (((t1 != 0) ? t2 : r0) == 0);
    r5 = r1;
    r4 = t1;
    r0 = ((t1 != 0) ? t2 : r0);
    if (!(cnd_2e62a8)) {
        t4 = *G<u32>(r0 + ((u32)*G<u8>(r4 + 0xa) << 2));
        t6 = (u32)sub_2C8A6C(*G<u32>(0x540898), t4);
        r1 = 0;
        r6 = 0x540898;
        r0 = t6;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t6 != 0) {
            t7 = *G<u32>(r4 + 0xc);
            t9 = *G<u32>(t7 + ((u32)*G<u8>(r4 + 0xa) << 2));
            t11 = (u32)sub_2C8A4C(*G<u32>(r6), t9);
            if (t11 != 0) { t12 = *G<u32>(r4); }
            r0 = ((t11 != 0) ? t12 : t11);
            r1 = t9;
            r2 = 0;
            r14 = 0;
            if (!((t11 == 0) || (((t11 != 0) ? t12 : t11) == 0))) {
                *G<u32>(r0 + 0x1c) = *G<u32>(r5);
                *G<u32>(r0 + 0x20) = *G<u32>(r5 + 4);
                *G<u32>(r0 + 0x24) = *G<u32>(r5 + 8);
                t16 = *G<u16>(r0);
                *G<u16>(r0) = t16 | 0x20;
                r2 = t16 | 0x20;
                r1 = r0;
                r0 = t16;
            }
        }
    }
    return r0;
}

// 0x2e6334: machine-generated draft
// not decompiled yet: sub_1DF8D4, sub_320C24
GFUNC(0x2e6334, u32, sub_2E6334, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    float f1{}, f2{}, f3{}, f4{}, f16{};
    u32 t1{}, t10{}, t3{}, t6{}, t8{}, t9{};
    float t5{}, t7{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u32>(r0 + 0x74);
    r4 = r0;
    r5 = r1;
    r0 = t1;
    if (t1 != 0) goto L_2e6404;
    *G<u32>(fr + 0) = *G<u32>(0x5b8c38);
    t3 = *G<u32>(0x5b8c3c);
    *G<u32>(fr + 4) = t3;
    *G<u32>(fr + 8) = *G<u32>(0x5b8c40);
    t5 = *G<float>(r4 + 0x6c);
    *G<float>(fr + 4) = t5;
    *G<float>(fr + 0) = 0.0f;
    *G<float>(fr + 8) = 0.0f;
    t6 = *G<u16>(r4 + 4);
    r0 = t6;
    f16 = 0.0f;
    f0 = 30.0f;
    f2 = 10.0f;
    r2 = t3;
    f1 = t5;
    if (t6 == 2) goto L_2e6410;
    *G<float>(fr + 4) = f1 - f0;
    t7 = *G<float>(r4 + 0x68);
    *G<float>(fr + 0) = f2 + (t7 - f0) * 0.7071067690849304f;
    *G<float>(fr + 8) = -20.0f;
    f1 = t7;
    f3 = 0.7071067690849304f;
    f4 = -20.0f;
    f2 = f2 + (t7 - f0) * 0.7071067690849304f;
    f0 = t7 - f0;
L_2e63bc:
    t8 = (u32)sub_320C24(0x10, 0, 0, r3);
    t9 = xr.r1;
    r0 = t8;
    r1 = t9;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t8 != 0) {
        *G<u32>(r0) = 0;
        *G<float>(r0 + 4) = f16;
        *G<u8>(r0 + 8) = 0;
        *G<u8>(r0 + 9) = 0;
        *G<u8>(r0 + 0xa) = 0;
        *G<u8>(r0 + 0xb) = 0;
        *G<u32>(r0 + 0xc) = 0;
        r1 = 0;
    }
    *G<u32>(r4 + 0x74) = r0;
    t10 = (u32)sub_1DF8D4(r0, r5, fr + 0, r4);
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r0 = t10;
    r14 = 0;
L_2e6404:
    return r0;
L_2e6410:
    *G<float>(fr + 4) = f1 + f0;
    *G<float>(fr + 0) = f2;
    *G<float>(fr + 8) = -30.0f;
    f0 = f1 + f0;
    f3 = -30.0f;
    goto L_2e63bc;
}

// 0x2e6444: machine-generated draft
// not decompiled yet: sub_2B45D8, sub_2C8A6C, sub_321AB0, sub_322B4C
EXTRA_RESULTS(0x2e6444, 2)
GFUNC(0x2e6444, u32, sub_2E6444, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t11{}, t12{}, t14{}, t15{}, t16{}, t2{}, t3{}, t5{}, t7{}, t9{};
    bool cnd_2e64a8{};
    t1 = *G<u32>(r0 + 0x74);
    r6 = r0;
    r5 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r5 + 0xc);
        r0 = t2;
        r8 = 0;
        if (t2 != 0) {
            t3 = *G<u8>(r5 + 0xb);
            r0 = t3;
            r4 = 0;
            r7 = (((s32)t3 > (s32)0) ? 0x540898 : r7);
            if ((s32)t3 > (s32)0) {
            L_2e647c:
                t5 = *G<u32>(*G<u32>(r5 + 0xc) + (r4 << 2));
                t7 = (u32)sub_2C8A6C(*G<u32>(r7), t5);
                r0 = t7;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t7 != 0) {
                    t9 = *G<u32>(*G<u32>(r5 + 0xc) + (r4 << 2));
                    t11 = (u32)sub_2B45D8(*G<u32>(r7), t9, r2, r3, f0, f1);
                    r0 = t11;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                }
                t12 = *G<u8>(r5 + 0xb);
                cnd_2e64a8 = (s32)t12 > (s32)(r4 + 1);
                r0 = t12;
                r4 = r4 + 1;
                if (cnd_2e64a8) goto L_2e647c;
            }
            *G<u8>(r5 + 0xb) = r8;
            t14 = (u32)sub_322B4C(*G<u32>(r5 + 0xc), 0, 0, r3);
            *G<u32>(r5 + 0xc) = r8;
            r0 = t14;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t15 = (u32)sub_321AB0(r5, 0, 0, r3);
        t16 = xr.r1;
        *G<u32>(r6 + 0x74) = r8;
        r0 = t15;
        r1 = t16;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return (xr.r1 = r1, r0);
}

// 0x2e64dc: machine-generated draft
// not decompiled yet: sub_2DB060
GFUNC(0x2e64dc, u32, sub_2E64DC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5)) {
    u32 t1{}, t13{}, t5{}, t9{};
    float t11{}, t2{}, t3{}, t7{};
    const Frame fr(56, 8);   // 48 bytes of locals, 2 stack arguments
    *G<u32>(fr + 48) = a4;
    *G<u32>(fr + 52) = a5;
    t1 = *G<u32>(fr + 0x30);
    t2 = *G<float>(fr + 0x34);
    *G<float>(fr + 0) = t2;
    t3 = *G<float>(r2);
    t5 = (u32)sub_2DB060(r0, 3, r3, t1, *G<float>(r1), t3, *G<u32>(fr + 0), 0, f0, f1);
    *G<float>(fr + 0) = t2;
    t7 = *G<float>(r2 + 4);
    t9 = (u32)sub_2DB060(r0, 4, r3, t1, *G<float>(r1 + 4), t7, *G<u32>(fr + 0), 0, f0, f1);
    *G<float>(fr + 0) = t2;
    t11 = *G<float>(r2 + 8);
    t13 = (u32)sub_2DB060(r0, 5, r3, t1, *G<float>(r1 + 8), t11, *G<u32>(fr + 0), 0, f0, f1);
    return t13;
}

// 0x2e6588: machine-generated draft
GFUNC(0x2e6588, float, sub_2E6588, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    float t2{};
    t1 = *G<u32>(r0 + 0x10);
    if (t1 != 0) { t2 = *G<float>(t1 + 0xc4); }
    return ((t1 == 0) ? 0.0f : ((t1 != 0) ? t2 : f0));
}

// 0x2e658c: machine-generated draft
GFUNC(0x2e658c, float, sub_2E658C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    float t2{};
    t1 = *G<u32>(r0 + 0x10);
    if (t1 != 0) { t2 = *G<float>(t1 + 0xc4); }
    return ((t1 == 0) ? 0.0f : ((t1 != 0) ? t2 : f0));
}

// 0x2e65a4: machine-generated draft
// not decompiled yet: sub_2DB060
GFUNC(0x2e65a4, u32, sub_2E65A4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5)) {
    u32 t1{}, t13{}, t5{}, t9{};
    float t11{}, t2{}, t3{}, t7{};
    const Frame fr(56, 8);   // 48 bytes of locals, 2 stack arguments
    *G<u32>(fr + 48) = a4;
    *G<u32>(fr + 52) = a5;
    t1 = *G<u32>(fr + 0x30);
    t2 = *G<float>(fr + 0x34);
    *G<float>(fr + 0) = t2;
    t3 = *G<float>(r2);
    t5 = (u32)sub_2DB060(r0, 0, r3, t1, *G<float>(r1), t3, *G<u32>(fr + 0), 0, f0, f1);
    *G<float>(fr + 0) = t2;
    t7 = *G<float>(r2 + 4);
    t9 = (u32)sub_2DB060(r0, 1, r3, t1, *G<float>(r1 + 4), t7, *G<u32>(fr + 0), 0, f0, f1);
    *G<float>(fr + 0) = t2;
    t11 = *G<float>(r2 + 8);
    t13 = (u32)sub_2DB060(r0, 2, r3, t1, *G<float>(r1 + 8), t11, *G<u32>(fr + 0), 0, f0, f1);
    return t13;
}

// 0x2e6650: machine-generated draft
// not decompiled yet: sub_309A20
GFUNC(0x2e6650, u32, sub_2E6650, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    r5 = r0;
    r0 = r1 - 0xffff;
    if ((r1 - 0xff00) != 0xff) {
        t1 = *G<u32>(0x4ec440);
        t3 = *G<u32>(*G<u32>(t1 + 0x20));
        if (t3 > r1) { *G<u32>(t1 + 0x28) = r1; }
        if (t3 > r1) { *G<u8>(t1 + 0x30) = ((t3 > r1) ? 1 : t3); }
        t4 = (u32)sub_309A20(t1 + 0x1c, ((t3 <= r1) ? 0xffffffff : r1));
        t5 = xr.r1;
        *G<u32>(t1 + 0x2c) = t4;
        t6 = *G<u32>(t4);
        r0 = t6;
        r4 = t1 + 0x1c;
        r1 = t5;
        r2 = 0;
        r14 = 0;
        if (t6 == 0) goto L_2e66c4;
        r1 = r5 + 0x28;
        if ((r5 + 0x28) != 0) {
            t7 = *G<u32>(r1);
            t8 = *G<u32>(r0);
            r1 = t7;
            r0 = ((t7 == t8) ? 1 : t8);
            if (t7 == t8) goto L_2e66c4;
        }
    }
    r0 = 0;
L_2e66c4:
    return r0;
}

// 0x2e66cc: machine-generated draft
GFUNC(0x2e66cc, u32, sub_2E66CC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(r0 + 4);
    *G<u32>(t1 + 0xc) = *G<u32>(t1 + 0xc) & 0xfffffeff;
    return t1;
}

// 0x2e66d4: machine-generated draft
GFUNC(0x2e66d4, u32, sub_2E66D4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 0xc) = *G<u32>(r0 + 0xc) & 0xfffffeff;
    return r0;
}

// 0x2e66e4: machine-generated draft
// not decompiled yet: sub_1781CC, sub_320AB0
GFUNC(0x2e66e4, u32, sub_2E66E4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    float f16{}, f17{};
    u32 t1{}, t12{}, t3{}, t4{}, t5{}, t7{}, t9{};
    float t2{};
    bool cnd_2e66e4{};
    t1 = *G<u32>(r0 + 4);
    t2 = *G<float>(t1 + 0x24);
    cnd_2e66e4 = t2 == f0;
    r0 = t1;
    r4 = t1;
    f16 = f0;
    f0 = t2;
    if (!(cnd_2e66e4)) {
        t3 = *G<u32>(0x540af8);
        t4 = *G<u8>(t3 + 0xce);
        r5 = 0x540af8;
        f17 = 60.0f;
        r0 = t3;
        r1 = t4;
        if (t4 != 0) {
            t5 = (u32)sub_320AB0(r0);
            r0 = t5;
            r1 = 0;
            r14 = 0;
            if (t5 == 0x3c) {
                t7 = *G<u8>(*G<u32>(r4 + 0x10) + 6);
                r0 = t7;
                if (t7 == 0) goto L_2e676c;
            }
        }
        t9 = (u32)sub_320AB0(*G<u32>(r5));
        r0 = t9;
        r1 = 0;
        r14 = 0;
        f0 = f17 / (float)t9;
        f1 = (float)t9;
    L_2e6754:
        *G<float>(r4 + 0x24) = f0 * f16;
        return sub_1781CC(*G<u32>(r4 + 0x10), 0, r2, r3, f0 * f16, f1, 0, 0, f2, f3);
    L_2e676c:
        t12 = *G<u8>(*G<u32>(r5) + 0xce);
        r0 = t12;
        f0 = f17 / (float)t12;
        f1 = (float)t12;
        goto L_2e6754;
    }
    return r0;
}

// 0x2e66ec: machine-generated draft
// not decompiled yet: sub_1781CC, sub_320AB0
EXTRA_RESULTS(0x2e66ec, 2)
GFUNC(0x2e66ec, u32, sub_2E66EC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    float f16{}, f17{};
    u32 t11{}, t2{}, t3{}, t4{}, t6{}, t8{};
    float t1{};
    bool cnd_2e66ec{};
    t1 = *G<float>(r0 + 0x24);
    cnd_2e66ec = t1 == f0;
    r4 = r0;
    f16 = f0;
    f0 = t1;
    if (!(cnd_2e66ec)) {
        t2 = *G<u32>(0x540af8);
        t3 = *G<u8>(t2 + 0xce);
        r5 = 0x540af8;
        f17 = 60.0f;
        r0 = t2;
        r1 = t3;
        if (t3 != 0) {
            t4 = (u32)sub_320AB0(r0);
            r0 = t4;
            r1 = 0;
            r14 = 0;
            if (t4 == 0x3c) {
                t6 = *G<u8>(*G<u32>(r4 + 0x10) + 6);
                r0 = t6;
                if (t6 == 0) goto L_2e676c;
            }
        }
        t8 = (u32)sub_320AB0(*G<u32>(r5));
        r0 = t8;
        r1 = 0;
        r14 = 0;
        f0 = f17 / (float)t8;
        f1 = (float)t8;
    L_2e6754:
        *G<float>(r4 + 0x24) = f0 * f16;
        return sub_1781CC(*G<u32>(r4 + 0x10), 0, r2, r3, f0 * f16, f1, 0, 0, f2, f3);
    L_2e676c:
        t11 = *G<u8>(*G<u32>(r5) + 0xce);
        r0 = t11;
        f0 = f17 / (float)t11;
        f1 = (float)t11;
        goto L_2e6754;
    }
    return (xr.r1 = r1, r0);
}

// 0x2e6794: machine-generated draft
// not decompiled yet: sub_309A20, sub_3F14BC
GFUNC(0x2e6794, u32, sub_2E6794, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t4{}, t5{}, t6{}, t7{};
    float t8{};
    t1 = *G<u32>(r0 + 4);
    *G<u16>(t1 + 0x58) = r1;
    t2 = *G<u32>(0x4ec440);
    t4 = *G<u32>(*G<u32>(t2 + 0x20));
    if (t4 > r1) { *G<u32>(t2 + 0x28) = r1; }
    if (t4 > r1) { *G<u8>(t2 + 0x30) = ((t4 > r1) ? 1 : t4); }
    t5 = (u32)sub_309A20(t2 + 0x1c, ((t4 <= r1) ? 0xffffffff : r1));
    t6 = xr.r1;
    *G<u32>(t2 + 0x2c) = t5;
    if (r1 != 0) { t7 = *G<u32>(t5); }
    if (r1 != 0) { t8 = *G<float>(t5 + 4); }
    return sub_3F14BC(t1, ((r1 == 0) ? 0 : ((r1 != 0) ? t7 : t6)), 0, 0, ((r1 == 0) ? 0.0f : ((r1 != 0) ? t8 : f0)));
}

// 0x2e679c: machine-generated draft
// not decompiled yet: sub_309A20, sub_3F14BC
GFUNC(0x2e679c, u32, sub_2E679C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{}, t4{}, t5{}, t6{};
    float t7{};
    *G<u16>(r0 + 0x58) = r1;
    t1 = *G<u32>(0x4ec440);
    t3 = *G<u32>(*G<u32>(t1 + 0x20));
    if (t3 > r1) { *G<u32>(t1 + 0x28) = r1; }
    if (t3 > r1) { *G<u8>(t1 + 0x30) = ((t3 > r1) ? 1 : t3); }
    t4 = (u32)sub_309A20(t1 + 0x1c, ((t3 <= r1) ? 0xffffffff : r1));
    t5 = xr.r1;
    *G<u32>(t1 + 0x2c) = t4;
    if (r1 != 0) { t6 = *G<u32>(t4); }
    if (r1 != 0) { t7 = *G<float>(t4 + 4); }
    return sub_3F14BC(r0, ((r1 == 0) ? 0 : ((r1 != 0) ? t6 : t5)), 0, 0, ((r1 == 0) ? 0.0f : ((r1 != 0) ? t7 : f0)));
}

// 0x2e6808: machine-generated draft
// not decompiled yet: sub_30C61C, sub_3154D8
GFUNC(0x2e6808, u32, sub_2E6808, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f1{}, f2{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{};
    u32 t1{}, t17{}, t18{}, t19{}, t2{}, t20{}, t3{}, t4{}, t5{}, t6{}, t7{};
    float t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t9{};
    bool cnd_2e6910{};
    t1 = *G<u32>(r0);
    t2 = *G<u32>(t1 + 4);
    r7 = 1;
    r10 = r0;
    r11 = r1;
    f16 = 0.0f;
    f17 = 0.0f;
    f18 = 0.0f;
    r8 = t2;
    f19 = 0.0f;
    f20 = 0.0f;
    f21 = 0.0f;
    r9 = ((t2 != 0) ? 2 : r9);
    r0 = t1;
    if (t2 != 0) {
    L_2e6848:
        t3 = *G<u8>(r8 + 8);
        r0 = t3;
        if (t3 == 2) {
            *G<u32>(r8 + 4) = r9;
            t4 = *G<u32>(r8 + 0x24);
            t5 = *G<u16>(t4);
            r5 = t4;
            r4 = 0;
            r0 = t5;
            if ((s32)t5 > (s32)0) {
            L_2e686c:
                t6 = *G<u32>(r5 + 0x10);
                t7 = (u32)sub_30C61C(r11, t6 + ((r4 + (r4 << 1)) << 2), t6 + ((r4 + (r4 << 1)) << 2));
                r0 = *G<u32>(r5 + 0x10);
                r6 = r4 + (r4 << 1);
                r1 = 0;
                r2 = t6 + ((r4 + (r4 << 1)) << 2);
                r14 = 0;
                if (r7 != 0) {
                    t9 = *G<float>(r0 + (r6 << 2));
                    t10 = *G<float>((r0 + (r6 << 2)) + 4);
                    t11 = *G<float>((r0 + (r6 << 2)) + 8);
                    r0 = r0 + (r6 << 2);
                    r7 = 0;
                    f19 = t9;
                    f20 = t10;
                    f21 = t11;
                    f16 = t9;
                    f17 = t10;
                    f18 = t11;
                } else {
                    t12 = *G<float>(r0 + (r6 << 2));
                    t13 = *G<float>((r0 + (r6 << 2)) + 4);
                    t14 = *G<float>((r0 + (r6 << 2)) + 8);
                    t15 = *G<float>((r0 + (r6 << 2)) + 4);
                    t16 = *G<float>((r0 + (r6 << 2)) + 8);
                    r1 = (r0 + (r6 << 2)) + 4;
                    f2 = t16;
                    f0 = t12;
                    f1 = t15;
                    f16 = fselect((f16 > t12), t12, f16);
                    f17 = fselect((f17 > t13), t13, f17);
                    f18 = fselect((f18 > t14), t14, f18);
                    f19 = fselect(!(f19 > t12), t12, f19);
                    f20 = fselect(!(f20 > t15), t15, f20);
                    f21 = fselect(!(f21 > t16), t16, f21);
                    r0 = (r0 + (r6 << 2)) + 4;
                }
                t17 = *G<u16>(r5);
                cnd_2e6910 = (s32)t17 > (s32)(r4 + 1);
                r0 = t17;
                r4 = r4 + 1;
                if (cnd_2e6910) goto L_2e686c;
            }
            t18 = (u32)sub_3154D8(r11, r5 + 4, r5 + 4);
            r2 = r5 + 4;
            r1 = r5 + 4;
            r0 = t18;
            r14 = 0;
        }
        t19 = *G<u32>(r8);
        r8 = t19;
        if (t19 != 0) goto L_2e6848;
        if (r7 == 0) {
            t20 = *G<u32>(r10);
            *G<float>(t20 + 8) = f16;
            *G<float>(t20 + 0xc) = f17;
            *G<float>(t20 + 0x10) = f18;
            *G<float>(t20 + 0x14) = f19;
            *G<float>(t20 + 0x18) = f20;
            *G<float>(t20 + 0x1c) = f21;
            r0 = t20 + 0x14;
        }
    }
    return 1;
}

// 0x2e6964: machine-generated draft
// not decompiled yet: sub_2691A0
GFUNC(0x2e6964, u32, sub_2E6964, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{}, t2{}, t3{};
    t1 = (u32)sub_2691A0(r0, 6);
    r3 = r0;
    r1 = 6;
    r2 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 == 0) {
        t2 = (u32)sub_2691A0(r3, 7);
        r1 = 7;
        r0 = t2;
        r2 = 0;
        r14 = 0;
        if (t2 == 0) {
            t3 = (u32)sub_2691A0(r3, 8);
            r1 = 8;
            r0 = t3;
            r2 = 0;
            r14 = 0;
            if (t3 == 0) goto L_2e69a8;
        }
    }
    r0 = 1;
L_2e69a8:
    return r0;
}

// 0x2e69ac: machine-generated draft
// not decompiled yet: sub_2691A0
GFUNC(0x2e69ac, u32, sub_2E69AC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t2{}, t3{}, t4{}, t5{};
    t2 = *G<u32>(*G<u32>(r0 + 4) + 0x30);
    t3 = (u32)sub_2691A0(t2, 0);
    r0 = t3;
    r3 = t2;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    if (t3 == 0) {
        t4 = (u32)sub_2691A0(r3, 1);
        r1 = 1;
        r0 = t4;
        r2 = 0;
        r14 = 0;
        if (t4 == 0) {
            t5 = (u32)sub_2691A0(r3, 2);
            r1 = 2;
            r0 = t5;
            r2 = 0;
            r14 = 0;
            if (t5 == 0) goto L_2e69fc;
        }
    }
    r0 = 1;
L_2e69fc:
    return r0;
}

// 0x2e69b8: machine-generated draft
// not decompiled yet: sub_2691A0
GFUNC(0x2e69b8, u32, sub_2E69B8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{}, t2{}, t3{};
    t1 = (u32)sub_2691A0(r0, 0);
    r3 = r0;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 == 0) {
        t2 = (u32)sub_2691A0(r3, 1);
        r1 = 1;
        r0 = t2;
        r2 = 0;
        r14 = 0;
        if (t2 == 0) {
            t3 = (u32)sub_2691A0(r3, 2);
            r1 = 2;
            r0 = t3;
            r2 = 0;
            r14 = 0;
            if (t3 == 0) goto L_2e69fc;
        }
    }
    r0 = 1;
L_2e69fc:
    return r0;
}

// 0x2e6a00: machine-generated draft
// not decompiled yet: sub_2F9A7C
GFUNC(0x2e6a00, u32, sub_2E6A00, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{}, t4{};
    float t3{};
    t1 = *G<u32>(r0 + 4);
    t2 = *G<u32>(t1 + 0x10);
    if (t2 != 0) { t3 = subf_318C00(t2, 0, 0, 0, ((t2 == 0) ? 0.0f : f0)); }
    t4 = *G<u16>(t1 + 0x50);
    *G<float>(t1 + 0x64) = ((t2 != 0) ? t3 : ((t2 == 0) ? 0.0f : f0));
    *G<u16>(t1 + 0x50) = 0xffff;
    *G<u16>(t1 + 0x58) = 0xffff;
    *G<u16>(t1 + 0x60) = t4;
    return sub_2F9A7C(t1, 0, r2, r3, ((t2 != 0) ? t3 : ((t2 == 0) ? 0.0f : f0)), f1, 0, 0, f2, f3);
}

// 0x2e6a08: machine-generated draft
// not decompiled yet: sub_2F9A7C
GFUNC(0x2e6a08, u32, sub_2E6A08, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t3{};
    float t2{};
    t1 = *G<u32>(r0 + 0x10);
    if (t1 != 0) { t2 = subf_318C00(t1, 0, 0, 0, ((t1 == 0) ? 0.0f : f0)); }
    t3 = *G<u16>(r0 + 0x50);
    *G<float>(r0 + 0x64) = ((t1 != 0) ? t2 : ((t1 == 0) ? 0.0f : f0));
    *G<u16>(r0 + 0x50) = 0xffff;
    *G<u16>(r0 + 0x58) = 0xffff;
    *G<u16>(r0 + 0x60) = t3;
    return sub_2F9A7C(r0, 0, r2, r3, ((t1 != 0) ? t2 : ((t1 == 0) ? 0.0f : f0)), f1, 0, 0, f2, f3);
}

// 0x2e6a4c: machine-generated draft
GFUNC(0x2e6a4c, u32, sub_2E6A4C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r12{};
    u32 t1{}, t2{}, t3{}, t4{};
    bool cnd_2e6aa4{};
    t1 = *G<u16>(r0 + 0x19bc);
    if ((s32)t1 > (s32)0) { t2 = *G<u16>((((s32)t1 > (s32)0) ? (r0 + 0x197c) : r4) + 0x40); }
    r3 = t1;
    r2 = r0 + 0x187c;
    r4 = (((s32)t1 > (s32)0) ? (r0 + 0x197c) : r4);
    r12 = (((s32)t1 > (s32)0) ? t2 : r12);
    r0 = 0;
    if ((s32)t1 <= (s32)0) goto L_2e6a9c;
L_2e6a78:
    t3 = *G<u32>(r2 + (r0 << 2));
    r3 = t3;
    if (t3 != r1) goto L_2e6aa4;
    *G<u16>(r4 + 0x40) = (u32)(u16)(r12 - 1);
    if ((s32)(u32)(u16)(r12 - 1) > (s32)r0) { t4 = *G<u32>(r2 + ((u32)(u16)(r12 - 1) << 2)); }
    if ((s32)(u32)(u16)(r12 - 1) > (s32)r0) { *G<u32>(r2 + (r0 << 2)) = (((s32)(u32)(u16)(r12 - 1) > (s32)r0) ? t4 : (u32)(u16)(r12 - 1)); }
    r1 = (((s32)(u32)(u16)(r12 - 1) > (s32)r0) ? t4 : (u32)(u16)(r12 - 1));
L_2e6a9c:
    return r0;
L_2e6aa4:
    cnd_2e6aa4 = (s32)r12 > (s32)(r0 + 1);
    r0 = r0 + 1;
    if (cnd_2e6aa4) goto L_2e6a78;
    return r0;
}

// 0x2e6ab8: machine-generated draft
// not decompiled yet: sub_1F9510, sub_2F1E08, sub_2FD2E8, sub_2FD2FC, sub_2FE854, sub_308790
GFUNC(0x2e6ab8, u32, sub_2E6AB8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f16{};
    u32 t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    float t2{};
    const Frame fr(172, 4);   // 168 bytes of locals, 1 stack arguments
    *G<u32>(fr + 168) = a4;
    t2 = *G<float>(fr + 0xa8);
    t3 = (u32)sub_308790(0, r0, 0, 0, f0, f1, 0, 0, f2, f3);
    r5 = r1;
    r4 = r0;
    r6 = r2;
    r7 = r3;
    f16 = t2;
    r14 = 0;
    r1 = 0;
    r0 = t3;
    r2 = 0;
    r3 = 0;
    if ((s32)t3 > (s32)0) {
        *G<float>(fr + 0) = f16;
        t4 = (u32)sub_2F1E08(r0, r5, r6, r7, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
        return t4;
    }
    *G<u8>(fr + 0xc) = 0;
    *G<u32>(fr + 8) = 0xffffffff;
    *G<u8>(fr + 0xd) = 0;
    t5 = (u32)sub_2FD2FC(fr + 0x14);
    t6 = (u32)sub_2FD2E8(t5 + 0x28);
    t7 = (u32)sub_1F9510(fr + 8, r4);
    *G<float>(fr + 0) = f16;
    *G<u32>(fr + 4) = 1;
    t8 = (u32)sub_2FE854(fr + 0x10, r5, r6, r7, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    return t8;
}

// 0x2e6b7c: machine-generated draft
// not decompiled yet: sub_1F94A4, sub_2F1E08, sub_2FD2E8, sub_2FD2FC, sub_2FE854, sub_308540
GFUNC(0x2e6b7c, u32, sub_2E6B7C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    const Frame fr(160);   // 160 bytes of locals
    t2 = (u32)sub_308540(0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    t3 = xr.r1;
    r5 = r0;
    r6 = r1;
    r7 = r2;
    r4 = r3;
    r14 = 0;
    r0 = t2;
    r1 = t3;
    r2 = 0;
    r3 = 0;
    if ((s32)t2 > (s32)0) {
        *G<u32>(fr + 0) = r4;
        t4 = (u32)sub_2F1E08(r0, r5, r6, r7, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
        return t4;
    }
    *G<u8>(fr + 0xc) = 0;
    *G<u32>(fr + 8) = 0xffffffff;
    *G<u8>(fr + 0xd) = 0;
    t5 = (u32)sub_2FD2FC(fr + 0x14);
    t6 = (u32)sub_2FD2E8(t5 + 0x28);
    t7 = (u32)sub_1F94A4(fr + 8);
    *G<u32>(fr + 0) = r4;
    *G<u32>(fr + 4) = 0;
    t8 = (u32)sub_2FE854(fr + 0x10, r5, r6, r7, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    return t8;
}

// 0x2e6c24: machine-generated draft
// not decompiled yet: sub_2DFAA4, sub_2FD2E8, sub_2FD2FC, sub_2FE854
GFUNC(0x2e6c24, u32, sub_2E6C24, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 t2{}, t3{}, t4{}, t5{};
    float t1{};
    const Frame fr(172, 4);   // 168 bytes of locals, 1 stack arguments
    *G<u32>(fr + 168) = a4;
    t1 = *G<float>(fr + 0xa8);
    *G<u8>(fr + 0xc) = 0;
    *G<u32>(fr + 8) = 0xffffffff;
    *G<u8>(fr + 0xd) = 0;
    t2 = (u32)sub_2FD2FC(fr + 0x14);
    t3 = (u32)sub_2FD2E8(t2 + 0x28);
    t4 = (u32)sub_2DFAA4(fr + 8, r0, 0);
    *G<float>(fr + 0) = t1;
    *G<u32>(fr + 4) = 0;
    t5 = (u32)sub_2FE854(fr + 0x10, r1, r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    return t5;
}

// 0x2e6ca0: machine-generated draft
EXTRA_RESULTS(0x2e6ca0, 2)
GFUNC(0x2e6ca0, u32, sub_2E6CA0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    *G<u32>((r0 + 0x187c) + ((u32)*G<u16>(r0 + 0x19bc) << 2)) = r1;
    t2 = *G<u16>(r0 + 0x19bc);
    *G<u16>(r0 + 0x19bc) = t2 + 1;
    return (xr.r1 = t2 + 1, r0 + 0x197c);
}

// 0x2e6cc8: machine-generated draft
// not decompiled yet: sub_179488, sub_2DFB78, sub_2EC658, sub_2FE658, sub_305B98
GFUNC(0x2e6cc8, u32, sub_2E6CC8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f16{};
    u32 t11{}, t12{}, t13{}, t14{}, t15{}, t2{}, t3{}, t5{}, t7{}, t8{}, t9{};
    bool cnd_2e6d2c{}, cnd_2e6d38{};
    const Frame fr(48);   // 48 bytes of locals
    *G<u8>(fr + 0xc) = 0;
    *G<u8>(fr + 0xd) = 2;
    *G<u8>(fr + 0xe) = 0;
    *G<u8>(fr + 0xf) = 0;
    *G<u32>(fr + 0) = 9;
    *G<u32>(fr + 0x10) = 0;
    *G<u32>(fr + 4) = r0;
    *G<u32>(fr + 8) = r1;
    t2 = (u32)sub_305B98();
    r6 = 0;
    r4 = r1;
    r5 = r2;
    f16 = f0;
    r0 = t2 + 0x7e5000dd;
    r3 = 0;
    r14 = 0;
    r1 = 0x7e5000dd;
    r2 = 0;
    if ((t2 + 0x7e5000dd) != 0) {
        cnd_2e6d2c = r0 == 0x509da604;
        r1 = 0x509da604;
        r0 = r0 - 0x509da604;
        if (!(cnd_2e6d2c)) {
            cnd_2e6d38 = (r0 + 0xbcc5aa47) != 0;
            r1 = 0xbcc5aa47;
            r0 = r0 - 0x433a55b9;
            if (cnd_2e6d38) goto L_2e6d50;
        }
    }
    t3 = *G<u32>(fr + 0x10);
    *G<u32>(fr + 0x10) = t3 | 1;
    r0 = t3 | 1;
L_2e6d50:
    *G<u8>(fr + 0xe) = r5;
    t5 = (u32)sub_2EC658(*G<u32>(0x540898), fr + 0, 0, 0, f0, f1, 0, 0, f2, f3);
    t7 = (u32)sub_2DFB78(*G<u32>(t5 + 0x10), 1, 0, 0);
    t8 = (u32)sub_179488(t5, 1, 0, 0, 0.0f, 0.0f);
    t9 = (u32)sub_2FE658(t5, 0, 0, 0, f16);
    *G<u32>(fr + 0x10) = 8;
    *G<u32>(fr + 0) = r6;
    *G<u32>(fr + 4) = 0x50b5a9df;
    *G<u32>(fr + 8) = 0x5493800;
    t11 = (u32)sub_2EC658(*G<u32>(0x540898), fr + 0, 0, 0, f16, 0.0f, 0, 0, 0.0f, 0.0f);
    t12 = (((r4 + 0x11400000) + 0x25400) == 0) || (r4 == ((((r4 + 0x11400000) + 0x25400) != 0) ? 0x1cb24800 : (r4 + 0x11425400)));
    r7 = 0x540898;
    r1 = 0;
    r0 = ((((r4 + 0x11400000) + 0x25400) != 0) ? 0x1cb24800 : (r4 + 0x11425400));
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t5;
    r6 = t11;
    if (t12 == 0) {
        t13 = (((r4 != 0x454fbc00) && (r4 != ((r4 != 0x454fbc00) ? 0x4ba21800 : 0x454fbc00))) ? 0x3099b400 : ((r4 != 0x454fbc00) ? 0x4ba21800 : 0x454fbc00));
        r0 = t13;
        if (((r4 != 0x454fbc00) && (r4 != ((r4 != 0x454fbc00) ? 0x4ba21800 : 0x454fbc00))) && (r4 != t13)) goto L_2e6e00;
    }
    t14 = (u32)sub_2FE658(r6, 0, 0, 0, f16 * 1.2999999523162842f);
    r0 = t14;
    f0 = f16 * 1.2999999523162842f;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_2e6e10;
L_2e6e00:
    t15 = (u32)sub_2FE658(r6, 0, 0, 0, f16 * 2.0f);
    f0 = f16 * 2.0f;
    r0 = t15;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_2e6e10:
    *G<u32>(r5 + 0x78) = r6;
    return r5;
}

// 0x2e6e60: machine-generated draft
// not decompiled yet: sub_305C8C
GFUNC(0x2e6e60, u32, sub_2E6E60, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{};
    u32 t1{}, t2{}, t3{};
    bool cnd_2e6e60{};
    t1 = *G<u32>(0x540af8);
    cnd_2e6e60 = r0 == 0;
    r4 = 0x540af8;
    r0 = t1;
    if (!(cnd_2e6e60)) {
        t2 = (u32)sub_305C8C(r0, 0x3c);
        t3 = *G<u32>(r4);
        *G<u8>(t3 + 0xce) = 0x1e;
        *G<u8>(t3 + 0xcf) = 0;
        return t3;
    }
    return sub_305C8C(r0, 0x1e);
}

// 0x2e6ea4: machine-generated draft
GFUNC(0x2e6ea4, u32, sub_2E6EA4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{}, t4{}, t6{}, t8{};
    *G<u32>(r0 + 0x98) = *G<u32>(r1);
    t2 = *G<u32>(r1 + 4);
    *G<u32>(r0 + 0x9c) = t2;
    *G<u32>(r0 + 0xa0) = *G<u32>(r1 + 8);
    t4 = *G<u32>(r0 + 0x80);
    r3 = t2;
    r1 = t4;
    if (t4 != 0) {
        *G<u32>(r1 + 0x28) = *G<u32>(r0 + 0x98);
        t6 = *G<u32>(r0 + 0x9c);
        *G<u32>(r1 + 0x2c) = t6;
        *G<u32>(r1 + 0x30) = *G<u32>(r0 + 0xa0);
        t8 = *G<u16>(r1);
        *G<u16>(r1) = t8 | 0x40;
        r3 = t6;
        r0 = t8 | 0x40;
    }
    return r0;
}

// 0x2e6ef0: machine-generated draft
// not decompiled yet: sub_2DED00, sub_2FF170
GFUNC(0x2e6ef0, u32, sub_2E6EF0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t4{}, t5{}, t7{}, t8{};
    float t9{};
    t1 = *G<u32>(r0 + 0xb0);
    r4 = r0;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r0 + 0x10);
        t4 = (u32)sub_2DED00(*G<u32>(t2 + 0xd0), t2);
        t5 = *G<u32>(r4 + 0xb0);
        t7 = (u32)sub_2FF170(*G<u32>(0x540898), t5, 0, 0, f0, f1, 0, 0, f2, f3);
        t8 = xr.r1;
        t9 = xr.s1;
        *G<u32>(r4 + 0xb0) = 0;
        r1 = t8;
        r0 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f1 = t9;
    }
    return r0;
}

// 0x2e6f30: machine-generated draft
// not decompiled yet: sub_26BCF0, sub_2F1610, sub_2F2464, sub_2FF48C, sub_309A20, sub_316C94, sub_320130
GFUNC(0x2e6f30, u32, sub_2E6F30, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t25{}, t27{}, t28{}, t29{}, t30{}, t31{}, t33{}, t34{}, t35{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t44{}, t45{}, t47{}, t49{}, t5{}, t51{}, t52{}, t53{}, t54{}, t56{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t66{}, t68{}, t69{}, t70{}, t71{}, t72{}, t73{}, t74{}, t75{}, t76{}, t78{}, t8{}, t80{}, t82{}, t83{}, t84{};
    u64 t50{}, t65{};
    float t48{};
    const Frame fr(72);   // 72 bytes of locals
    t1 = *G<u32>(r0);
    r4 = r0;
    r7 = r1;
    r1 = t1 << 2;
    r0 = 0x2ff;
    if (0x2ff != ((t1 << 2) >> 0x16)) {
        *G<u32>(fr + 0x18) = 0;
        *G<u32>(fr + 0x1c) = 0;
        t2 = *G<u32>(r4);
        t4 = (u32)sub_2F2464(*G<u32>(0x530640), 0x83, (t2 << 2) >> 0x16, fr + 0);
        t5 = *G<u8>(fr + 0);
        r0 = t5;
        r1 = 0;
        r8 = 0x530640;
        r3 = 0;
        r2 = 0;
        r14 = 0;
        r5 = 0x530650;
        if (t5 != 1) {
            if (r0 == 2) goto L_2e7028;
            goto L_2e71fc;
        }
        t6 = *G<u32>(r4);
        t8 = (u32)sub_2F1610(*G<u32>(r8), 0x85, (t6 << 2) >> 0x16, fr + 0x18);
        t10 = *G<u32>(r5);
        t11 = *G<u32>(r5 + 4);
        t12 = *G<u32>(fr + 0x18);
        t13 = *G<u32>(fr + 0x1c);
        r0 = t12;
        r3 = t11 ^ t13;
        r1 = t13;
        r2 = (t10 ^ t12) | (t11 ^ t13);
        r14 = 0;
        if (((t10 ^ t12) | (t11 ^ t13)) == 0) goto L_2e71fc;
        if (r7 == 0) goto L_2e7018;
        r2 = r0 | r1;
        if ((r0 | r1) == 0) goto L_2e6ff0;
        t14 = (u32)sub_316C94(r0, r1, 2, 0);
        t15 = xr.r1;
        t16 = xr.r2;
        r2 = t16;
        r3 = 0;
        r0 = t14;
        r1 = t15;
        r14 = 0;
    L_2e6fec:
        *G<u32>(fr + 0x18) = r0;
        *G<u32>(fr + 0x1c) = r1;
    L_2e6ff0:
        t17 = *G<u32>(r4);
        t19 = (u32)sub_2FF48C(*G<u32>(r8), 0x85, (t17 << 2) >> 0x16, fr + 0x18);
        t20 = xr.r1;
        r0 = t19;
        r3 = 0;
        r1 = t20;
        r2 = 0;
        r14 = 0;
        goto L_2e71fc;
    L_2e7018:
        t21 = r1;
        t22 = ((r0 >= 0xf8475800) ? 0 : 1);
        r3 = 0xf8475800;
        r0 = r0 - 0xf8475800;
        r1 = (t21 - 0xd) - t22;
        goto L_2e6fec;
    L_2e7028:
        t23 = *G<u32>(r4);
        t25 = (u32)sub_2F1610(*G<u32>(r8), 0x86, (t23 << 2) >> 0x16, fr + 0x18);
        t27 = *G<u32>(r5);
        t28 = *G<u32>(r5 + 4);
        t29 = *G<u32>(fr + 0x18);
        t30 = *G<u32>(fr + 0x1c);
        r0 = (t27 ^ t29) | (t28 ^ t30);
        r3 = t30;
        r1 = t28 ^ t30;
        r2 = t29;
        r14 = 0;
        if (((t27 ^ t29) | (t28 ^ t30)) != 0) {
            t31 = *G<u32>(r4);
            t33 = (u32)sub_2F2464(*G<u32>(r8), 0x82, (t31 << 2) >> 0x16, fr + 0);
            t34 = *G<u8>(fr + 0);
            t35 = *G<u32>(0x4ec440);
            t37 = *G<u32>(*G<u32>(t35 + 0x598));
            if (t37 > t34) { *G<u32>(t35 + 0x5a0) = t34; }
            if (t37 > t34) { *G<u8>(t35 + 0x5a8) = 1; }
            t38 = (u32)sub_309A20(t35 + 0x594, ((t37 <= t34) ? 0xffffffff : t34));
            t39 = xr.r1;
            *G<u32>(t35 + 0x5a4) = t38;
            t40 = *G<u16>(t38 + 4);
            r0 = t40;
            r3 = 0;
            r1 = t39;
            r2 = 0;
            r14 = 0;
            r10 = 0x4ec440;
            r9 = 1;
            r5 = t35 + 0x594;
            r6 = t38;
            if (t40 != 0) {
                t41 = *G<u32>(r4);
                t42 = *G<u32>(r10);
                t44 = *G<u32>(*G<u32>(t42 + 0x5d0));
                if (t44 > ((t41 << 0xc) >> 0x1a)) { *G<u32>(t42 + 0x5d8) = (t41 << 0xc) >> 0x1a; }
                if (t44 > ((t41 << 0xc) >> 0x1a)) { *G<u8>(t42 + 0x5e0) = r9; }
                t45 = (u32)sub_309A20(t42 + 0x5cc, ((t44 <= ((t41 << 0xc) >> 0x1a)) ? 0xffffffff : ((t41 << 0xc) >> 0x1a)));
                *G<u32>(t42 + 0x5dc) = t45;
                t47 = *G<u16>(r6 + 4);
                t48 = *G<float>(t45 + 4);
                t49 = ((r7 != 0) ? (((r7 != 0) ? 0xffff : t47) & ((u32)(u16)ftou(((float)t47 / t48)) << 1)) : (u32)(u16)ftou(((float)t47 / t48)));
                t50 = (u64)t49 * (u64)0xf8475800;
                *G<u32>(fr + 0x20) = (u32)t50;
                *G<u32>(fr + 0x24) = (t49 * 0xd) + ((0 * 0xf8475800) + (u32)(t50 >> 32));
                t51 = (u32)sub_320130(fr + 0);
                t52 = *G<u32>(fr + 0);
                t53 = *G<u32>(fr + 4);
                *G<u32>(fr + 8) = t52;
                *G<u32>(fr + 0xc) = t53;
                *G<u32>(fr + 0x10) = 0;
                *G<u32>(fr + 0x14) = 0;
                t54 = *G<u32>(r4);
                t56 = (u32)sub_2F1610(*G<u32>(r8), 0x84, (t54 << 2) >> 0x16, fr + 0x10);
                t58 = *G<u32>(fr + 8);
                t59 = *G<u32>(fr + 0xc);
                t60 = *G<u32>(fr + 0x10);
                t61 = *G<u32>(fr + 0x14);
                t62 = t59;
                t63 = t61;
                t64 = ((t58 >= t60) ? 0 : 1);
                t65 = (u64)(t58 - t60) * (u64)0xf4240;
                t66 = *G<u32>(fr + 0x18);
                t68 = *G<u32>(fr + 0x1c);
                t69 = ((t58 - t60) * 0) + ((((t62 - t63) - t64) * 0xf4240) + (u32)(t65 >> 32));
                t70 = ((t66 >= (u32)t65) ? 0 : 1);
                t71 = *G<u32>(fr + 0x20);
                t72 = *G<u32>(fr + 0x24);
                t73 = (t68 - t69) - t70;
                t74 = t72;
                t75 = (((t66 - (u32)t65) >= t71) ? 0 : 1);
                r0 = (t73 - t74) - t75;
                r1 = (t66 - (u32)t65) - t71;
                r5 = (u32)(t65 >> 32);
                r2 = t71;
                r14 = 0;
                r12 = 0;
                r3 = t72;
                if (!(((s64)(s32)t73 - (s32)t74 - t75) >= 0)) {
                    t76 = *G<u32>(r4);
                    t78 = (u32)sub_2FF48C(*G<u32>(r8), 0x84, (t76 << 2) >> 0x16, fr + 8);
                    t80 = *G<u32>(r4);
                    t82 = (u32)sub_2FF48C(*G<u32>(r8), 0x86, (t80 << 2) >> 0x16, fr + 0x20);
                    t83 = xr.r1;
                    r0 = t82;
                    r3 = 0;
                    r1 = t83;
                    r2 = 0;
                    r14 = 0;
                }
            }
        }
    L_2e71fc:
        t84 = (u32)sub_26BCF0(r4, 0, 0, 0, 0.0f, f1);
        r2 = 0;
        r1 = 0;
        r0 = t84;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x2e7230: machine-generated draft
// not decompiled yet: sub_178150, sub_19ADD0, sub_2DED00, sub_2E007C, sub_2EC658, sub_2F9D0C, sub_2FF170
GFUNC(0x2e7230, u32, sub_2E7230, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t1{}, t12{}, t13{}, t14{}, t15{}, t17{}, t2{}, t20{}, t21{}, t3{}, t5{}, t6{}, t8{}, t9{};
    float t10{};
    const Frame fr(60, 4);   // 56 bytes of locals, 1 stack arguments
    *G<u32>(fr + 56) = a4;
    t1 = *G<u32>(r0 + 0xb0);
    t2 = *G<u32>(fr + 0x38);
    r4 = r0;
    r5 = r1;
    r10 = 0x540898;
    r6 = t2;
    r7 = r2;
    r8 = r3;
    r9 = 0;
    r0 = t1;
    if (t1 != 0) {
        t3 = *G<u32>(r0 + 0x10);
        t5 = (u32)sub_2DED00(*G<u32>(t3 + 0xd0), t3);
        t6 = *G<u32>(r4 + 0xb0);
        t8 = (u32)sub_2FF170(*G<u32>(r10), t6, 0, 0, f0, f1, 0, 0, f2, f3);
        t9 = xr.r1;
        t10 = xr.s1;
        *G<u32>(r4 + 0xb0) = r9;
        r1 = t9;
        r0 = t8;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f1 = t10;
    }
    *G<u8>(fr + 0xc) = r9;
    *G<u8>(fr + 0xd) = 2;
    *G<u8>(fr + 0xf) = r9;
    *G<u32>(fr + 0x10) = r9;
    *G<u32>(fr + 0) = 1;
    *G<u32>(fr + 4) = r5;
    *G<u32>(fr + 8) = r7;
    *G<u8>(fr + 0xe) = r8;
    if (r6 != 0) { *G<u32>(fr + 0x10) = 2; }
    t12 = (u32)sub_2EC658(*G<u32>(r10), fr + 0, 0, 0, f0, f1, 0, 0, f2, f3);
    *G<u32>(r4 + 0xb0) = t12;
    t13 = *G<u32>(t12 + 0x10);
    t14 = *G<u8>(0x4eac5a);
    t15 = (u32)sub_2E007C(t13, 0, 0, 0);
    t17 = (u32)sub_2F9D0C(*G<u32>(r4 + 0x10), t13, 7, t14);
    r0 = t17;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t13;
    r7 = t14;
    if (r6 != 0) {
        *G<u16>(r0) = *G<u16>(r0) | 0x1000;
        *G<u8>(r0 + 0x41) = 2;
        *G<u32>(r5 + 0x4c) = *G<u32>(r5 + 0x4c) | 0x80;
        t20 = (u32)sub_19ADD0();
        t21 = (u32)sub_178150(r5, t20, 0, r3, f0, f1, 0, 0, f2, f3);
        r1 = 0;
        r2 = 0;
        r0 = t21;
        r14 = 0;
        r3 = 0;
    }
    return *G<u32>(r4 + 0xb0);
}
