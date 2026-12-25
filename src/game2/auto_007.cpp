// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x133688: machine-generated draft
// not decompiled yet: sub_1346D4
GFUNC(0x133688, u32, sub_133688, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    const Frame fr(64, 32);   // 32 bytes of locals, 8 stack arguments
    *G<u32>(fr + 32) = a4;
    *G<u32>(fr + 36) = a5;
    *G<u32>(fr + 40) = a6;
    *G<u32>(fr + 44) = a7;
    *G<u32>(fr + 48) = a8;
    *G<u32>(fr + 52) = a9;
    *G<u32>(fr + 56) = a10;
    *G<u32>(fr + 60) = a11;
    t1 = *G<u32>(fr + 0x20);
    t2 = *G<u32>(fr + 0x24);
    t3 = *G<u32>(fr + 0x28);
    t4 = *G<u32>(fr + 0x2c);
    *G<u32>(fr + 0) = t1;
    *G<u32>(fr + 4) = t2;
    *G<u32>(fr + 8) = t3;
    *G<u32>(fr + 0xc) = t4;
    t5 = (u32)sub_1346D4(r0, r1, r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    return t5;
}

// 0x1336a8: machine-generated draft
// not decompiled yet: sub_130000, sub_130010, sub_3185F8
GFUNC(0x1336a8, u32, sub_1336A8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t18{}, t19{}, t2{}, t20{}, t21{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(64, 32);   // 32 bytes of locals, 8 stack arguments
    *G<u32>(fr + 32) = a4;
    *G<u32>(fr + 36) = a5;
    *G<u32>(fr + 40) = a6;
    *G<u32>(fr + 44) = a7;
    *G<u32>(fr + 48) = a8;
    *G<u32>(fr + 52) = a9;
    *G<u32>(fr + 56) = a10;
    *G<u32>(fr + 60) = a11;
    t1 = *G<u32>(fr + 0x28);
    t2 = *G<u32>(fr + 0x2c);
    t3 = *G<u32>(fr + 0x30);
    t4 = *G<u32>(r0 + 0x20);
    t5 = *G<u32>(fr + 0x20);
    t6 = *G<u32>(fr + 0x24);
    t7 = *G<u32>(r0 + 0x18);
    *G<u8>(t7 + (((t4 << 3) - t4) << 2)) = 2;
    *G<u32>((t7 + (((t4 << 3) - t4) << 2)) + 4) = r1;
    *G<u32>((t7 + (((t4 << 3) - t4) << 2)) + 8) = r3;
    t8 = *G<u32>((t7 + (((t4 << 3) - t4) << 2)) + 0xc);
    *G<u32>((t7 + (((t4 << 3) - t4) << 2)) + 0xc) = ((r2 << 9) >> 9) | ((t8 >> 0x17) << 0x17);
    t9 = ((t5 == 0x10) ? ((((r2 << 9) >> 9) | ((t8 >> 0x17) << 0x17)) & 0xfe7fffff) : (((r2 << 9) >> 9) | ((t8 >> 0x17) << 0x17)));
    if (t5 == 0x10) { *G<u32>((t7 + (((t4 << 3) - t4) << 2)) + 0xc) = t9; }
    r4 = r0;
    r8 = (t7 + (((t4 << 3) - t4) << 2)) + 4;
    r5 = t1;
    r6 = t2;
    r12 = t3;
    r9 = t4;
    r7 = t5;
    r14 = t6;
    r10 = t7;
    r2 = t7 + (((t4 << 3) - t4) << 2);
    r1 = (t8 >> 0x17) << 0x17;
    r0 = t9;
    if (t5 != 0x10) {
        t10 = ((r7 == 0x18) ? (((r7 == 0x18) ? (r0 & 0xfe7fffff) : r0) | 0x800000) : ((r7 == 0x18) ? (r0 & 0xfe7fffff) : r0));
        r0 = t10;
        if (r7 != 0x18) {
            t11 = ((r7 == 0x20) ? (((r7 == 0x20) ? (r0 & 0xfe7fffff) : r0) | 0x1000000) : ((r7 == 0x20) ? (r0 & 0xfe7fffff) : r0));
            r0 = t11;
            if (r7 != 0x20) goto L_133730;
        }
        *G<u32>(r2 + 0xc) = r0;
    }
L_133730:
    t12 = *G<u32>(r2 + 0x18);
    *G<u32>(r2 + 0x18) = ((t12 >> 0x17) << 0x17) | ((r5 << 9) >> 9);
    *G<u32>(r2 + 0x14) = r6;
    t13 = ((r12 == 0x10) ? ((((t12 >> 0x17) << 0x17) | ((r5 << 9) >> 9)) & 0xfe7fffff) : (((t12 >> 0x17) << 0x17) | ((r5 << 9) >> 9)));
    *G<u32>(r2 + 0x10) = r14;
    if (r12 == 0x10) { *G<u32>(r2 + 0x18) = t13; }
    r0 = t13;
    r1 = (r5 << 9) >> 9;
    if (r12 != 0x10) {
        t14 = ((r12 == 0x18) ? (((r12 == 0x18) ? (r0 & 0xfe7fffff) : r0) | 0x800000) : ((r12 == 0x18) ? (r0 & 0xfe7fffff) : r0));
        r0 = t14;
        if (r12 != 0x18) {
            t15 = ((r12 == 0x20) ? (((r12 == 0x20) ? (r0 & 0xfe7fffff) : r0) | 0x1000000) : ((r12 == 0x20) ? (r0 & 0xfe7fffff) : r0));
            r0 = t15;
            if (r12 != 0x20) goto L_133788;
        }
        *G<u32>(r2 + 0x18) = r0;
    }
L_133788:
    t16 = (u32)sub_130000(r0, 0, 0, r3);
    *G<u32>(r4 + 0x20) = *G<u32>(r4 + 0x20) + 1;
    t18 = *G<u32>(0x5d4d50);
    r0 = 0x5d4cb0;
    r1 = t18;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t18 == r4) {
        t19 = *G<u8>(r0 + 0x12);
        r1 = t19;
        if (t19 != 0) {
            t20 = *G<u8>(r0 + 0x11);
            r1 = t20;
            if (t20 == 0) {
                *G<u8>(r0 + 0x11) = 1;
                t21 = (u32)sub_3185F8();
                r1 = 0;
                r0 = t21;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
        }
    }
    return sub_130010(r0);
}

// 0x1337dc: machine-generated draft
GFUNC(0x1337dc, u32, sub_1337DC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 4) = r0 + 4;
    *G<u32>(r0) = 0;
    *G<u32>(r0 + 8) = r0 + 4;
    return r0;
}

// 0x133828: machine-generated draft
// not decompiled yet: sub_311340, sub_313474, sub_3138D8
GFUNC(0x133828, u32, sub_133828, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f16{}, f17{}, f18{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t27{}, t28{}, t29{}, t3{}, t30{}, t33{}, t36{}, t39{}, t4{}, t42{}, t43{}, t44{}, t45{}, t47{}, t5{}, t50{}, t51{}, t52{}, t55{}, t56{}, t59{}, t6{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{}, t7{}, t70{}, t71{}, t72{}, t8{}, t9{};
    float t14{}, t31{}, t35{}, t53{}, t54{}, t58{}, t73{}, t74{}, t75{}, t76{}, t77{}, t78{}, t79{};
    bool cnd_133898{}, cnd_1339a0{};
    const Frame fr(80);   // 80 bytes of locals
    *G<u32>(r0 + 0x80) = 0;
    t1 = *G<u32>(r0 + 0x7c);
    r4 = r0;
    r6 = r1;
    r11 = 0;
    f16 = f0;
    r0 = t1;
    if (t1 == 0) goto L_1339b8;
L_133854:
    t2 = *G<u32>(r0);
    t3 = *G<u32>(t2 + 8);
    t4 = *G<u32>(t3 + 0xc);
    t5 = ((t4 == 0) ? r11 : ((t4 != 0) ? ((t3 + 0xc) + t4) : (t3 + 0xc)));
    r3 = t2;
    r1 = t5;
    r2 = t4;
    if (r6 != 0) {
        t6 = *G<u32>(r6);
        t7 = *G<u32>(r1);
        r2 = t6;
        r1 = t7;
        if (t6 != t7) goto L_13388c;
    }
    *G<u32>(r4 + 0x80) = r3;
    goto L_133898;
L_13388c:
    t8 = *G<u32>(r0 + 4);
    r0 = t8;
    if (t8 != 0) goto L_133854;
L_133898:
    t9 = *G<u32>(r4 + 0x80);
    if (t9 != 0) { t10 = *G<u32>(t9 + 0x268); }
    cnd_133898 = (t9 == 0) || (((t9 != 0) ? t10 : r9) == 0);
    r0 = t9;
    r9 = ((t9 != 0) ? t10 : r9);
    if (cnd_133898) goto L_1339b8;
    t11 = *G<u32>(r4 + 0x50);
    t12 = *G<u32>(r9 + 8);
    t13 = *G<u32>(t11 + 0x7c);
    t14 = *G<float>(t12 + 0x10);
    r2 = t11;
    r1 = t12;
    r0 = 0;
    r5 = 0;
    r8 = t13;
    f18 = t14;
    f17 = (((s32)t13 > (s32)0) ? 0.0f : f17);
    if ((s32)t13 <= (s32)0) goto L_1339ac;
L_1338d0:
    t15 = *G<u32>(r4 + 0x50);
    t16 = *G<u32>(t15 + 0x80);
    t17 = ((t16 == 0) ? r11 : ((t16 != 0) ? ((t15 + 0x80) + t16) : (t15 + 0x80)));
    r1 = t17;
    r2 = t16;
    if (t17 != 0) {
        t18 = *G<u32>((r1 + (r5 << 4)) + 0x28);
        t19 = ((t18 != 0) ? (((t18 == 0) ? r11 : ((r1 + (r5 << 4)) + 0x28)) + t18) : ((t18 == 0) ? r11 : ((r1 + (r5 << 4)) + 0x28)));
        r1 = t19;
        r2 = t18;
    }
    t20 = *G<u32>(r1 + 8);
    t21 = ((t20 == 0) ? 0 : ((t20 != 0) ? ((r1 + 8) + t20) : (r1 + 8)));
    r2 = t21;
    r3 = t20;
    if (r6 != 0) {
        t22 = *G<u32>(r6);
        t23 = *G<u32>(r2);
        r3 = t22;
        r2 = t23;
        if (t22 != t23) goto L_1339a0;
    }
    t24 = *G<u32>(r4 + 0x84);
    r0 = t24;
    if (t24 == 0) goto L_1339c8;
    t27 = vcall(r0, 9, r1, *G<u32>(*G<u32>(r0) + 0x24), r3);
    t28 = *G<u32>(r4 + 0x84);
    t29 = *G<u32>(t28 + 0x4c);
    t30 = *G<u32>(t28 + 0x50);
    t31 = *G<float>(t28 + 0x44);
    t33 = fcallx(t29, t30, t29, t28 + 0x44, 0, t31, *G<float>(t28 + 0x48), 0, 0, f17);
    t35 = xr.s0;
    *G<u32>(t28 + 0x3c) = *G<u32>(t28 + 0x38);
    *G<float>(t28 + 0x38) = t35;
    *G<u8>(t28 + 0x58) = 1;
    t36 = *G<u32>(r4 + 0x84);
    *G<float>(t36 + 0x40) = f16;
    r2 = 0;
    r0 = t36;
    r1 = 1;
    r3 = 0;
    r14 = 0;
    f0 = t35;
    r10 = t28;
    r7 = t28 + 0x30;
    if (f16 == f17) {
        *G<u8>(r0 + 0x58) = r1;
        t39 = vcall(r0, 8, *G<u32>(*G<u32>(r0) + 0x20), r2, r3);
        r1 = 0;
        r0 = t39;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_13399c:
    r0 = 1;
L_1339a0:
    cnd_1339a0 = (s32)(r5 + 1) < (s32)r8;
    r5 = r5 + 1;
    if (cnd_1339a0) goto L_1338d0;
L_1339ac:
    return r0;
L_1339b8:
    return 0;
L_1339c8:
    *G<u32>(fr + 0x10) = 0x40;
    *G<u8>(fr + 0x14) = r11;
    *G<u32>(fr + 8) = r1;
    *G<float>(fr + 0xc) = f18;
    t42 = vcall(0x540998, 2, 0x74, 4);
    r7 = ((t42 == 0) ? r11 : 0x540998);
    r0 = t42;
    r10 = fr + 8;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    if (t42 != 0) {
        t43 = (u32)sub_3138D8(r0, r7);
        t44 = (u32)(s32)*G<s8>(fr + 0x14);
        *G<u32>(fr + 0) = t44;
        t45 = *G<u32>(fr + 0xc);
        t47 = (u32)sub_313474(t43, r10, t45, *G<u32>(fr + 0x10), 0.0f, 0.0f, *G<u32>(fr + 0));
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r0 = t47;
        r7 = t43;
    }
    *G<u32>(r4 + 0x84) = r7;
    t50 = vcallx(r7, 3, r9, *G<u32>(*G<u32>(r7) + 0xc), r3, 0.0f, 0.0f, *G<u32>(fr + 0));
    t51 = *G<u32>(r4 + 0x84);
    t52 = *G<u32>(t51 + 0x50);
    t53 = *G<float>(t51 + 0x44);
    t54 = *G<float>(t51 + 0x48);
    t55 = *G<u32>(t51 + 0x4c);
    t56 = fcallx(t55, t52, t55, 0, 0, t53, t54, *G<u32>(fr + 0), 0, f17);
    t75 = xr.s3;
    t74 = xr.s2;
    t73 = xr.s1;
    t58 = xr.s0;
    *G<u32>(t51 + 0x3c) = *G<u32>(t51 + 0x38);
    *G<float>(t51 + 0x38) = t58;
    *G<u8>(t51 + 0x58) = 1;
    t59 = *G<u32>(r4 + 0x84);
    *G<float>(t59 + 0x40) = f16;
    r2 = 0;
    r0 = t59;
    r1 = 1;
    r3 = 0;
    r14 = 0;
    f0 = t58;
    f1 = t73;
    f2 = t74;
    f3 = t75;
    r10 = t51;
    r7 = t51 + 0x30;
    if (f16 == f17) {
        *G<u8>(r0 + 0x58) = r1;
        t62 = vcallx(r0, 8, *G<u32>(*G<u32>(r0) + 0x20), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
        t79 = xr.s3;
        t78 = xr.s2;
        t77 = xr.s1;
        t76 = xr.s0;
        r1 = 0;
        r0 = t62;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t76;
        f1 = t77;
        f2 = t78;
        f3 = t79;
    }
    t63 = *G<u32>(r4 + 0x80);
    t64 = *G<u32>(r4 + 0x84);
    t65 = (u32)sub_311340(t63, t64, r2, r3, f0, f1, 0, 0, f2, f3);
    r0 = t65;
    r10 = t64;
    r7 = t63;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t65 == 0) goto L_13399c;
    t66 = *G<u32>(r7 + 0x28);
    t67 = *G<u32>(t66 + 0x10);
    t68 = *G<u32>(t66 + 0xc);
    if ((s32)(u32)((s32)(t67 - t68) >> 2) > (s32)0) { t69 = *G<u32>(t66 + 0x28); }
    t70 = ((s32)(u32)((s32)(t67 - t68) >> 2) > (s32)0) && ((s32)(((s32)(u32)((s32)(t67 - t68) >> 2) > (s32)0) ? t69 : (u32)((s32)(t67 - t68) >> 2)) > (s32)0);
    if (t70 != 0) { t71 = *G<u32>(t66 + 0x1c); }
    t72 = ((s32)(u32)((s32)(t67 - t68) >> 2) > (s32)0) && ((s32)(((s32)(u32)((s32)(t67 - t68) >> 2) > (s32)0) ? t69 : (u32)((s32)(t67 - t68) >> 2)) > (s32)0);
    if (t72 != 0) { *G<u32>(((t70 != 0) ? t71 : t66)) = r10; }
    r0 = ((t70 != 0) ? t71 : t66);
    r1 = (((s32)(u32)((s32)(t67 - t68) >> 2) > (s32)0) ? t69 : (u32)((s32)(t67 - t68) >> 2));
    r2 = t68;
    goto L_13399c;
}

// 0x133af0: machine-generated draft
// not decompiled yet: sub_139750, sub_1398E4
GFUNC(0x133af0, u32, sub_133AF0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f2{}, f3{}, f4{}, f5{}, f6{}, f7{}, f16{}, f17{}, f18{}, f19{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t2{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t28{}, t29{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t64{}, t66{}, t67{}, t70{}, t76{}, t8{}, t85{}, t86{}, t87{}, t88{}, t89{}, t9{}, t90{}, t91{}, t92{};
    float sv_133bcc_f0{}, sv_133be4_f1{}, sv_133bf0_f0{}, t19{}, t20{}, t3{}, t4{}, t6{}, t60{}, t61{}, t62{}, t63{}, t68{}, t69{}, t7{};
    bool cnd_133b98{}, cnd_133bf0{}, cnd_133c84{}, cnd_133cac{}, cnd_133d68{}, cnd_133dd0{}, cnd_133e04{}, cnd_133e18{}, cnd_133e7c{}, cnd_133ec8{}, cnd_133ed8{}, cnd_133f24{}, cnd_133f34{}, cnd_1340a8{}, cnd_1340cc{}, cnd_1340e0{}, fc_133e7c_ge{}, fc_133e7c_lt{}, fc_133f0c_ge{}, fc_134110_eq{};
    u32 fl_1340a8a{}, fl_1340a8b{};
    const Frame fr(224);   // 224 bytes of locals
    t1 = *G<u32>(r0);
    *G<u32>(fr + 172) = t1;
    *G<u32>(fr + 176) = r1;
    *G<u32>(fr + 180) = r2;
    *G<u32>(fr + 184) = r3;
    *G<float>(fr + 164) = f0;
    *G<float>(fr + 168) = f1;
    t2 = *G<u32>(fr + 0xb0);
    t3 = *G<float>(t1 + 0xc);
    t4 = *G<float>(t2);
    *G<u32>(fr + 0x10) = (u32)(s32)(s16)ftos((t4 / t3));
    t5 = *G<u32>(fr + 0xb0);
    t6 = *G<float>(t1 + 0x10);
    t7 = *G<float>(t5 + 8);
    t8 = *G<u32>(fr + 0x10);
    *G<u32>(fr + 0x24) = (u32)(s32)(s16)ftos((t7 / t6));
    r0 = t8;
    r5 = t1;
    f19 = f0;
    f3 = t3;
    f1 = t7;
    f2 = t6;
    f4 = u2f(ftos((t7 / t6)));
    r1 = (u32)(s32)(s16)ftos((t7 / t6));
    f0 = t4;
    if ((s32)t8 < (s32)0) goto L_13412c;
    t9 = *G<u16>(r5 + 8);
    t10 = *G<u32>(fr + 0x10);
    r0 = t9;
    r1 = t10;
    if ((s32)t10 >= (s32)t9) goto L_13412c;
    t11 = *G<u32>(fr + 0x24);
    r1 = t11;
    if ((s32)t11 < (s32)0) goto L_13412c;
    t12 = *G<u16>(r5 + 0xa);
    r6 = t12;
    if ((s32)r1 >= (s32)t12) goto L_13412c;
    t13 = *G<u32>(fr + 0x24);
    t14 = *G<u32>(fr + 0x10);
    r2 = t13;
    r1 = (r0 * t13) + t14;
    if ((s32)((r0 * t13) + t14) < (s32)0) {
        t15 = *G<u32>(r5 + 4);
        cnd_133b98 = t15 <= r1;
        r2 = t15;
        r1 = ((t15 <= r1) ? 0 : r1);
        if (cnd_133b98) goto L_133bb0;
    }
    t16 = *G<u32>(r5);
    t17 = *G<u8>(t16 + r1);
    r2 = t16;
    r1 = t17;
L_133bb0:
    t18 = *G<u32>(fr + 0xb4);
    t19 = *G<float>(t18);
    *G<u32>(fr + 0x18) = r1;
    t20 = *G<float>(t18 + 8);
    r2 = t18;
    f4 = t19;
    f5 = t20;
    if (f0 > t19) {
        f6 = f0;
        sv_133bcc_f0 = f4;
        f4 = f0;
        f0 = sv_133bcc_f0;
    }
    if (f1 > f5) {
        f6 = f1;
        sv_133be4_f1 = f5;
        f5 = f1;
        f1 = sv_133be4_f1;
    }
    t21 = (((s32)(u32)(s32)(s16)ftos(((f0 - (f19 + 10.0f)) / f3)) < (s32)0) ? 0 : (u32)(s32)(s16)ftos(((f0 - (f19 + 10.0f)) / f3)));
    cnd_133bf0 = (s32)(u32)(s32)(s16)ftos(((f0 - (f19 + 10.0f)) / f3)) < (s32)0;
    f6 = f19 + 10.0f;
    r0 = (u32)(s32)(s16)(r0 - 1);
    f7 = f1 - (f19 + 10.0f);
    r1 = 0;
    r4 = t21;
    r2 = (u32)(s32)(s16)ftos(((f1 - (f19 + 10.0f)) / f2));
    r3 = (u32)(s32)(s16)ftos((((f19 + 10.0f) + f4) / f3));
    r7 = (u32)(s32)(s16)ftos((((f19 + 10.0f) + f5) / f2));
    f1 = (f19 + 10.0f) + f5;
    f4 = (f19 + 10.0f) + f4;
    sv_133bf0_f0 = u2f(ftos((((f19 + 10.0f) + f5) / f2)));
    f5 = (f0 - (f19 + 10.0f)) / f3;
    f0 = sv_133bf0_f0;
    if (!(cnd_133bf0)) {
        r12 = r0;
        r4 = (((s32)r0 < (s32)r4) ? r0 : r4);
    }
    if ((s32)r3 < (s32)0) { *G<u32>(fr + 0x60) = r1; }
    if ((s32)r3 >= (s32)0) {
        *G<u32>(fr + 0x60) = (((s32)r0 >= (s32)r3) ? r3 : r0);
        r0 = (((s32)r0 >= (s32)r3) ? r3 : r0);
    }
    if ((s32)r2 < (s32)0) { *G<u32>(fr + 0x64) = r1; }
    cnd_133c84 = (s32)r2 < (s32)0;
    r0 = (u32)(s32)(s16)(r6 - 1);
    r3 = (u32)(s32)(s16)(r6 - 1);
    r2 = (((s32)r2 < (s32)0) ? r1 : r2);
    if (!(cnd_133c84)) {
        *G<u32>(fr + 0x64) = (((s32)r3 < (s32)r2) ? r0 : r2);
        r2 = (((s32)r3 < (s32)r2) ? r0 : r2);
    }
    cnd_133cac = (s32)r7 < (s32)0;
    r7 = (((s32)r7 < (s32)0) ? r1 : r7);
    if (!(cnd_133cac)) {
        r7 = (((s32)r0 < (s32)r7) ? r0 : r7);
    }
    t22 = *G<u8>(r5 + 0x3a);
    t23 = *G<u32>(fr + 0x18);
    r0 = t22;
    r1 = t23;
    if (t22 != t23) {
        *G<u32>(fr + 0xc) = (u32)(u16)r7;
        t24 = *G<u32>(fr + 0x24);
        t25 = *G<u32>(fr + 0x60);
        *G<u32>(fr + 0) = (u32)(u16)r4;
        t26 = *G<u32>(fr + 0x10);
        *G<u32>(fr + 4) = (u32)(u16)t25;
        *G<u32>(fr + 8) = (u32)(u16)r2;
        t28 = (u32)sub_139750(r5, *G<u32>(fr + 0x18), (u32)(u16)t26, (u32)(u16)t24, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        r0 = t28;
        r1 = 0;
        r2 = 0;
        r3 = (u32)(u16)t24;
        r14 = 0;
    }
    t29 = *G<u32>(fr + 0x60);
    r0 = (u32)(s32)(s16)t29;
    r6 = (u32)(u16)r4;
    r8 = 0;
    if ((s32)(u32)(u16)r4 > (s32)(u32)(s32)(s16)t29) goto L_13412c;
    f16 = 200.0f;
    f17 = 0.0f;
    f18 = -1.0f;
L_133d38:
    t30 = *G<u32>(fr + 0x64);
    r1 = t30;
    r0 = (u32)(s32)(s16)r7;
    r4 = (u32)(u16)t30;
    if ((s32)(u32)(u16)t30 <= (s32)(u32)(s32)(s16)r7) {
        t31 = *G<u32>(fr + 0x10);
        *G<u32>(fr + 0x84) = r6 - t31;
        r0 = r6 - t31;
    L_133d58:
        t32 = *G<u16>(r5 + 8);
        r1 = t32;
        r0 = (t32 * r4) + r6;
        if ((s32)((t32 * r4) + r6) < (s32)0) {
            t33 = *G<u32>(r5 + 4);
            cnd_133d68 = t33 <= r0;
            r2 = t33;
            r0 = ((t33 <= r0) ? 0 : r0);
            if (cnd_133d68) goto L_133d80;
        }
        t34 = *G<u32>(r5);
        t35 = *G<u8>(t34 + r0);
        r2 = t34;
        r0 = t35;
    L_133d80:
        t36 = *G<u8>(r5 + 0x3a);
        r11 = t36;
        if (t36 != r0) {
            t37 = *G<u32>(fr + 0x18);
            r0 = t37;
            if (r11 != t37) {
                t38 = *G<u16>(r5 + 0x38);
                r9 = t38;
                r3 = r6;
                if (t38 != 0) {
                    r12 = r9 & 1;
                    r0 = 0;
                    if ((s32)(r9 & 1) > (s32)0) {
                    L_133db8:
                        t39 = *G<u16>((r5 + (r0 << 2)) + 0x24);
                        if (t39 == r3) { t40 = *G<u16>((r5 + (r0 << 2)) + 0x26); }
                        r10 = ((t39 == r3) ? t40 : (r5 + (r0 << 2)));
                        r14 = t39;
                        if ((t39 == r3) && (((t39 == r3) ? t40 : (r5 + (r0 << 2))) == r4)) goto L_1340cc;
                        cnd_133dd0 = (s32)(u32)(u16)(r0 + 1) < (s32)r12;
                        r0 = (u32)(u16)(r0 + 1);
                        if (cnd_133dd0) goto L_133db8;
                    }
                    r0 = (u32)(u16)r12;
                    if (r9 > (u32)(u16)r12) {
                    L_133dec:
                        t41 = *G<u16>((r5 + (r0 << 2)) + 0x24);
                        if (t41 == r3) { t42 = *G<u16>((r5 + (r0 << 2)) + 0x26); }
                        r12 = r5 + (r0 << 2);
                        r10 = ((t41 == r3) ? t42 : t41);
                        if ((t41 == r3) && (((t41 == r3) ? t42 : t41) == r4)) goto L_1340cc;
                        t43 = *G<u16>(r12 + 0x28);
                        if (t43 == r3) { t44 = *G<u16>(r12 + 0x2a); }
                        cnd_133e04 = (t43 == r3) && (((t43 == r3) ? t44 : r12) == r4);
                        r10 = t43;
                        r12 = ((t43 == r3) ? t44 : r12);
                        if (cnd_133e04) goto L_1340cc;
                        cnd_133e18 = r9 > (u32)(u16)(r0 + 2);
                        r0 = (u32)(u16)(r0 + 2);
                        if (cnd_133e18) goto L_133dec;
                    }
                }
            }
            t45 = *G<u32>(fr + 0x84);
            t46 = *G<u32>(fr + 0x24);
            fc_133e7c_ge = (s32)t45 >= (s32)0;
            fc_133e7c_lt = (s32)t45 < (s32)0;
            r0 = 0;
            r2 = t46;
            r3 = r4 - t46;
            if ((s32)t45 > (s32)0) {
                if (r6 == 0) goto L_133eb8;
                r12 = (r1 * r4) + (r6 - 1);
                if ((s32)((r1 * r4) + (r6 - 1)) < (s32)0) {
                    t47 = *G<u32>(r5 + 4);
                    r9 = t47;
                    r2 = ((t47 <= r12) ? 0 : r2);
                    if (t47 <= r12) goto L_133e70;
                }
                t48 = *G<u32>(r5);
                t49 = *G<u8>(t48 + r12);
                r9 = t48;
                r2 = t49;
            L_133e70:
                r0 = ((r2 == r11) ? 1 : r0);
            } else {
                cnd_133e7c = (fc_133e7c_lt ? ((s32)r6 >= (s32)(fc_133e7c_lt ? (r1 - 1) : r2)) : fc_133e7c_ge);
                r2 = (fc_133e7c_lt ? (r1 - 1) : r2);
                if (!(cnd_133e7c)) {
                    r12 = (r1 * r4) + (r6 + 1);
                    if ((s32)((r1 * r4) + (r6 + 1)) < (s32)0) {
                        t50 = *G<u32>(r5 + 4);
                        r9 = t50;
                        r2 = ((t50 <= r12) ? 0 : r2);
                        if (t50 <= r12) goto L_133eb0;
                    }
                    t51 = *G<u32>(r5);
                    t52 = *G<u8>(t51 + r12);
                    r9 = t51;
                    r2 = t52;
                L_133eb0:
                    r0 = ((r2 == r11) ? 2 : r0);
                }
            }
        L_133eb8:
            fc_133f0c_ge = (s32)r3 >= (s32)0;
            if ((s32)r3 > (s32)0) {
                if (r4 == 0) goto L_133f54;
                cnd_133ec8 = (s32)((r1 * (r4 - 1)) + r6) >= (s32)0;
                r2 = r4 - 1;
                r1 = (r1 * (r4 - 1)) + r6;
                if (!(cnd_133ec8)) {
                    t53 = *G<u32>(r5 + 4);
                    cnd_133ed8 = t53 <= r1;
                    r2 = t53;
                    r1 = ((t53 <= r1) ? 0 : r1);
                    if (cnd_133ed8) goto L_133ef0;
                }
                t54 = *G<u32>(r5);
                t55 = *G<u8>(t54 + r1);
                r2 = t54;
                r1 = t55;
            L_133ef0:
                r0 = ((r1 == r11) ? (r0 | 4) : r0);
            } else {
                if (!fc_133f0c_ge) {
                    t56 = *G<u16>(r5 + 0xa);
                    r2 = t56 - 1;
                    if ((s32)r4 < (s32)(t56 - 1)) {
                        cnd_133f24 = (s32)((r1 * (r4 + 1)) + r6) >= (s32)0;
                        r2 = r4 + 1;
                        r1 = (r1 * (r4 + 1)) + r6;
                        if (!(cnd_133f24)) {
                            t57 = *G<u32>(r5 + 4);
                            cnd_133f34 = t57 <= r1;
                            r2 = t57;
                            r1 = ((t57 <= r1) ? 0 : r1);
                            if (cnd_133f34) goto L_133f4c;
                        }
                        t58 = *G<u32>(r5);
                        t59 = *G<u8>(t58 + r1);
                        r2 = t58;
                        r1 = t59;
                    L_133f4c:
                        r0 = ((r1 == r11) ? (r0 | 8) : r0);
                    }
                }
            }
        L_133f54:
            t60 = *G<float>(r5 + 0xc);
            t61 = *G<float>(r5 + 0x10);
            *G<float>(fr + 0x78) = t60 * (float)r6;
            *G<float>(fr + 0x7c) = f17;
            *G<float>(fr + 0x80) = t61 * (float)r4;
            t62 = *G<float>(r5 + 0xc);
            t63 = *G<float>(r5 + 0x10);
            *G<float>(fr + 0x6c) = (t60 * (float)r6) + t62;
            *G<float>(fr + 0x70) = f16;
            *G<float>(fr + 0x74) = (t61 * (float)r4) + t63;
            *G<float>(fr + 0x4c) = f18;
            *G<u32>(fr + 0x50) = 0;
            t64 = *G<u32>(fr + 0xb4);
            *G<u8>(fr + 0x58) = 0;
            *G<u16>(fr + 0x54) = 0;
            *G<u8>(fr + 0x59) = 0;
            *G<u16>(fr + 0x56) = 0;
            *G<u8>(fr + 0x5b) = 0;
            *G<u32>(fr + 0x5c) = 0;
            *G<u32>(fr + 0) = t64;
            *G<u32>(fr + 4) = r0 & 0xff;
            *G<u32>(fr + 8) = fr + 0x34;
            t66 = (u32)sub_1398E4(r5, fr + 0x78, fr + 0x6c, *G<u32>(fr + 0xb0), f19, (t61 * (float)r4) + t63, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            r1 = 0;
            r2 = 0;
            r0 = t66;
            r9 = fr + 4;
            r3 = 0;
            r14 = 0;
            if (t66 != 0) {
                if (r8 != 0) {
                    t67 = *G<u32>(fr + 0xb8);
                    t68 = *G<float>(fr + 0x4c);
                    t69 = *G<float>(t67 + 0x18);
                    r0 = t67;
                    f1 = t68;
                    f0 = t69;
                    if (!(t69 > t68)) goto L_1340c8;
                }
                t70 = *G<u32>(fr + 0xb8);
                *G<u32>(t70) = *G<u32>(fr + 0x34);
                *G<u32>(t70 + 4) = *G<u32>(fr + 0x38);
                *G<u32>(t70 + 8) = *G<u32>(fr + 0x3c);
                *G<u32>(t70 + 0xc) = *G<u32>(fr + 0x40);
                *G<u32>(t70 + 0x10) = *G<u32>(fr + 0x44);
                t76 = *G<u32>(fr + 0x48);
                *G<u32>(t70 + 0x14) = t76;
                *G<u32>(t70 + 0x18) = *G<u32>(fr + 0x4c);
                *G<u32>(t70 + 0x1c) = *G<u32>(fr + 0x50);
                *G<u16>(t70 + 0x20) = *G<u16>(fr + 0x54);
                *G<u16>(t70 + 0x22) = *G<u16>(fr + 0x56);
                *G<u8>(t70 + 0x24) = *G<u8>(fr + 0x58);
                *G<u8>(t70 + 0x25) = *G<u8>(fr + 0x59);
                *G<u8>(t70 + 0x26) = *G<u8>(fr + 0x5a);
                *G<u8>(t70 + 0x27) = *G<u8>(fr + 0x5b);
                t85 = *G<u32>(fr + 0x5c);
                *G<u32>(t70 + 0x28) = t85;
                t86 = *G<u16>(r5 + 8);
                r0 = (t86 * r4) + r6;
                r1 = t85;
                r2 = t76;
                if ((s32)((t86 * r4) + r6) < (s32)0) {
                    t87 = *G<u32>(r5 + 4);
                    cnd_1340a8 = t87 <= r0;
                    fl_1340a8a = t87;
                    fl_1340a8b = r0;
                    r1 = t87;
                    r0 = ((t87 <= r0) ? 0 : r0);
                    if (cnd_1340a8) goto L_1340c0;
                }
                t88 = *G<u32>(r5);
                t89 = *G<u8>(t88 + r0);
                r1 = t88;
                r0 = t89;
            L_1340c0:
                t90 = *G<u32>(fr + 0xb8);
                *G<u8>(t90 + 0x27) = r0;
                r1 = t90;
            L_1340c8:
                r8 = r8 + 1;
            }
        }
    L_1340cc:
        cnd_1340cc = (s32)(u32)(u16)(r4 + 1) <= (s32)(u32)(s32)(s16)r7;
        r1 = r4 + 1;
        r0 = (u32)(s32)(s16)r7;
        r4 = (u32)(u16)(r4 + 1);
        if (cnd_1340cc) goto L_133d58;
    }
    t91 = *G<u32>(fr + 0x60);
    cnd_1340e0 = (s32)(u32)(u16)(r6 + 1) <= (s32)(u32)(s32)(s16)t91;
    r0 = (u32)(s32)(s16)t91;
    r1 = r6 + 1;
    r6 = (u32)(u16)(r6 + 1);
    if (cnd_1340e0) goto L_133d38;
    fc_134110_eq = r8 == 0;
    if ((s32)r8 > (s32)0) {
        t92 = *G<u32>(fr + 0xb8);
        *G<u8>(t92 + 0x26) = 1;
        r1 = t92;
        r0 = 1;
    } else {
        if (fc_134110_eq) goto L_13412c;
    }
    r0 = 1;
L_13411c:
    return r0;
L_13412c:
    r0 = 0;
    goto L_13411c;
}

// 0x134134: machine-generated draft
// not decompiled yet: sub_12FAA8, sub_139BF0, sub_13A0CC
GFUNC(0x134134, u32, sub_134134, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = (u32)sub_139BF0(r0);
    *G<float>(r0 + 0x74) = 1.0f;
    *G<float>(r0 + 0x78) = 0.0f;
    *G<float>(r0 + 0x7c) = 0.0f;
    *G<float>(r0 + 0x80) = -0.0f;
    *G<float>(r0 + 0x84) = 0.0f;
    *G<float>(r0 + 0x88) = 1.0f;
    *G<float>(r0 + 0x8c) = 0.0f;
    *G<float>(r0 + 0x90) = -0.0f;
    *G<float>(r0 + 0x94) = 0.0f;
    *G<float>(r0 + 0xa0) = -1.0f;
    *G<float>(r0 + 0x98) = 0.0f;
    *G<float>(r0 + 0x9c) = 1.0f;
    t2 = (u32)sub_12FAA8(r0 + 0xe4, 0, 0, r3);
    return sub_13A0CC(r0 + 0xe4, 0, 0, 0, -0.03999999910593033f, 0.03999999910593033f, 0, 0, 0.019999999552965164f, -0.019999999552965164f, 0, 0, 0.20000000298023224f, 30.0f);
}

// 0x1341d4: machine-generated draft
GFUNC(0x1341d4, u32, sub_1341D4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0;
    *G<u32>(r0 + 4) = 0;
    *G<u32>(r0 + 8) = 0;
    *G<u32>(r0 + 0xc) = (*G<u32>(r0 + 0xc) & 0xfffffff0) | 0x10;
    return r0;
}

// 0x1341f8: machine-generated draft
// not decompiled yet: sub_139F94, sub_31AB44
GFUNC(0x1341f8, u32, sub_1341F8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = (u32)sub_31AB44(0, r1);
    *G<u32>(fr + 0) = t1;
    t2 = (u32)sub_139F94(fr + 0, r0);
    return t2;
}

// 0x134218: machine-generated draft
// not decompiled yet: sub_312480
GFUNC(0x134218, u32, sub_134218, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t4{}, t5{}, t6{}, t7{};
    const Frame fr(24);   // 24 bytes of locals
    r5 = 0x5ab698;
    r4 = r0;
L_134228:
    t1 = *G<u32>(r4);
    r2 = t1;
    if ((s32)t1 > (s32)0) {
        *G<u32>(r4) = r2 - 1;
        r1 = r2 - 1;
        r2 = 0;
        if (0 != 0) goto L_134228;
        return r0;
    }
    r2 = r4 + 4;
L_134254:
    t2 = *G<u16>(r2);
    *G<u16>(r2) = (u32)(s32)(s16)(t2 + 1);
    r0 = 0;
    r3 = (u32)(s32)(s16)(t2 + 1);
    if (0 != 0) goto L_134254;
    *G<u16>(fr + 0) = r3;
    *G<u16>(fr + 0) = *G<u16>(fr + 0);
    t4 = *G<u32>(r5);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    t5 = (u32)sub_312480(t4, r4, 1, 1, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t6 = xr.r1;
    r2 = r4 + 4;
    r0 = t5;
    r3 = 0;
    r1 = t6;
    r14 = 0;
L_13429c:
    t7 = *G<u16>(r2);
    *G<u16>(r2) = (u32)(s32)(s16)(t7 - 1);
    r0 = (u32)(s32)(s16)(t7 - 1);
    r1 = 0;
    if (0 != 0) goto L_13429c;
    *G<u16>(fr + 0) = r0;
    *G<u16>(fr + 0) = (u32)(u16)r0;
    r0 = (u32)(u16)r0;
    goto L_134228;
}

// 0x1342c8: machine-generated draft
// not decompiled yet: sub_31EC7C
GFUNC(0x1342c8, u32, sub_1342C8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r12{};
    u32 t1{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t4{}, t5{};
    bool cnd_1342e0{}, cnd_13430c{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = *G<u32>(r0 + 8);
    r2 = (((s32)t1 <= (s32)0) ? 0 : t1);
    if ((s32)t1 > (s32)0) {
        cnd_1342e0 = (r2 & 1) != 1;
        r2 = r2 & 1;
        if (!(cnd_1342e0)) {
            t4 = *G<u32>(*G<u32>(*G<u32>(r0 + 4)));
            *G<u32>(r1) = t4;
            r3 = t4;
        }
    }
    t5 = *G<u32>(r0 + 8);
    r3 = t5;
    r4 = (((s32)t5 > (s32)r2) ? 4 : r4);
    if ((s32)t5 > (s32)r2) {
    L_13430c:
        *G<u32>(r1 + (r2 << 2)) = *G<u32>(*G<u32>(*G<u32>(r0 + 4) + (r2 << 2)));
        t11 = *G<u32>(*G<u32>(*G<u32>(r0 + 4) + (r4 + (r2 << 2))));
        *G<u32>((r1 + (r2 << 2)) + 4) = t11;
        t12 = *G<u32>(r0 + 8);
        cnd_13430c = (s32)t12 > (s32)(r2 + 2);
        r12 = t11;
        r3 = t12;
        r5 = r4 + (r2 << 2);
        r2 = r2 + 2;
        if (cnd_13430c) goto L_13430c;
    }
    t13 = *G<u32>(r0 + 0x10);
    t14 = *G<u32>(r0);
    t15 = *G<u32>(t13);
    t16 = *G<u32>(t13 + 4);
    t17 = (u32)(s32)*G<s8>(r0 + 0xc);
    *G<u32>(fr + 0) = t15;
    *G<u32>(fr + 4) = t16;
    t18 = (u32)sub_31EC7C(t14, r1, r3, t17, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    return t18;
}

// 0x13436c: machine-generated draft
// not decompiled yet: sub_12F5F8
GFUNC(0x13436c, u32, sub_13436C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{};
    u32 t1{}, t2{}, t3{}, t4{}, t6{};
    float t5{};
    t1 = *G<u32>(r0);
    r5 = r0;
    r4 = ((t1 == 0) ? 0xd8a103f7 : r4);
    r0 = t1;
    if (t1 != 0) {
        t2 = os_close(r0);
        if ((t2 >> 0x1f) != 0) { t3 = (u32)sub_12F5F8(0, 0, r2, 0, f0, f1, 0, 0, f2, f3); }
        if ((t2 >> 0x1f) != 0) { t4 = xr.r1; }
        if ((t2 >> 0x1f) != 0) { t5 = xr.s0; }
        t6 = *G<u32>(0x4a6244);
        *G<u32>(r5) = t6;
        r0 = t6;
        r4 = t2;
        r1 = (((t2 >> 0x1f) != 0) ? t4 : r1);
        f0 = (((t2 >> 0x1f) != 0) ? t5 : f0);
    }
    return r4;
}

// 0x1343b0: machine-generated draft
// not decompiled yet: sub_12F5F8, sub_31D97C, sub_320F64, sub_3218EC
GFUNC(0x1343b0, u32, sub_1343B0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t5{}, t6{}, t7{};
    float t4{};
    t1 = (u32)sub_320F64(0, 0, 0, r3);
    if ((t1 >> 0x1f) != 0) { t2 = (u32)sub_12F5F8(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    if ((t1 >> 0x1f) != 0) { t3 = xr.r1; }
    if ((t1 >> 0x1f) != 0) { t4 = xr.s0; }
    t5 = *G<u32>(r0);
    r4 = r0;
    r5 = r1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t4;
    r0 = ((t5 != 0) ? 0xd8a103f9 : t5);
    r1 = t3;
    if (t5 == 0) {
        t6 = (u32)sub_3218EC(r5, 0, r2);
        t7 = (u32)sub_31D97C(r4, r5, t6, 0);
        r0 = (((s32)(t7 & 0x80000000) < (s32)0) ? 0xd92103fb : t7);
        r1 = t7 & 0x80000000;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x13440c: machine-generated draft
GFUNC(0x13440c, float, sub_13440C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float t1{};
    t1 = *G<float>((0x541268 + ((u32)(u16)ftou((f0 * 32.0f)) << 3)) + 4);
    return *G<float>(0x541268 + ((u32)(u16)ftou((f0 * 32.0f)) << 3)) + ((f0 * 32.0f) - (float)(u32)(u16)ftou((f0 * 32.0f))) * t1;
}

// 0x13444c: machine-generated draft
// not decompiled yet: sub_30E69C, sub_3168D8
GFUNC(0x13444c, u32, sub_13444C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(60, 4);   // 56 bytes of locals, 1 stack arguments
    *G<u32>(fr + 56) = a4;
    t1 = *G<u32>(fr + 0x38);
    r12 = t1;
    if (t1 != 0) {
        r12 = r0 - 0x1f000000;
        if ((r0 - 0x1f000000) >= 0x600000) goto L_1344c0;
    }
    t2 = *G<u32>(0x5aae7c);
    t3 = *G<u32>(t2);
    t4 = *G<u32>(t2 + 0x10);
    t5 = *G<u32>(t2 + 0x14);
    t6 = *G<u32>(t2 + 0x18);
    *G<u32>(fr + 0) = t3;
    *G<u32>(fr + 0x10) = t4;
    *G<u32>(fr + 0x14) = t5;
    *G<u32>(fr + 0x18) = t6;
    *G<u8>(fr + 0) = 0;
    t7 = *G<u8>(0x5aae78);
    *G<u32>(fr + 4) = r1;
    *G<u8>(fr + 3) = t7;
    *G<u32>(fr + 0x1c) = r3;
    *G<u32>(fr + 8) = r0;
    *G<u32>(fr + 0xc) = r2;
    t8 = (u32)sub_3168D8();
    t9 = (u32)sub_30E69C(t8 + 0x58, fr + 0);
    r4 = fr + 8;
    r14 = 0;
    r7 = t6;
    r5 = t4;
    r6 = t5;
    r0 = t9;
    r1 = 0;
    r2 = 0;
    r3 = 0;
L_1344c0:
    return r0;
}

// 0x1344cc: machine-generated draft
GFUNC(0x1344cc, u32, sub_1344CC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t2{}, t3{}, t4{}, t5{};
    *G<u32>(r0) = r1;
    r2 = 0;
L_1344d8:
    t2 = *G<u32>(*G<u32>(r0));
    t3 = (((t2 & 0xff) >= 0xf) ? ((((t2 & 0xff) >= 0xf) ? (t2 & 0xffffff00) : t2) | r2) : (((t2 & 0xff) >= 0xf) ? (t2 & 0xffffff00) : t2));
    t4 = *G<u32>(r0);
    t5 = (((t3 & 0xffff00ff) | ((r2 << 8) & 0xff00)) & 0xff00ffff) | ((r2 << 0x10) & 0xff0000);
    *G<u32>(t4) = (t5 & 0xffffff) | (r2 << 0x18);
    r1 = (t5 & 0xffffff) | (r2 << 0x18);
    r3 = t4;
    r12 = 0;
    if (0 != 0) goto L_1344d8;
    return r0;
}

// 0x134530: machine-generated draft
GFUNC(0x134530, u32, sub_134530, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t2{}, t3{}, t4{}, t5{};
    r2 = 0;
L_134538:
    t2 = *G<u32>(*G<u32>(r0));
    t3 = (((t2 & 0xff) >= 0xf) ? ((((t2 & 0xff) >= 0xf) ? (t2 & 0xffffff00) : t2) | r2) : (((t2 & 0xff) >= 0xf) ? (t2 & 0xffffff00) : t2));
    t4 = *G<u32>(r0);
    t5 = (((t3 & 0xffff00ff) | ((r2 << 8) & 0xff00)) & 0xff00ffff) | ((r2 << 0x10) & 0xff0000);
    *G<u32>(t4) = (t5 & 0xffffff) | (r2 << 0x18);
    r1 = (t5 & 0xffffff) | (r2 << 0x18);
    r3 = t4;
    r12 = 0;
    if (0 != 0) goto L_134538;
    *G<u32>(r0) = r2;
    return r0;
}

// 0x134594: machine-generated draft
// not decompiled yet: sub_30E69C, sub_3168D8
GFUNC(0x134594, u32, sub_134594, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 t1{}, t10{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(96, 32);   // 64 bytes of locals, 8 stack arguments
    *G<u32>(fr + 64) = a4;
    *G<u32>(fr + 68) = a5;
    *G<u32>(fr + 72) = a6;
    *G<u32>(fr + 76) = a7;
    *G<u32>(fr + 80) = a8;
    *G<u32>(fr + 84) = a9;
    *G<u32>(fr + 88) = a10;
    *G<u32>(fr + 92) = a11;
    t1 = *G<u32>(fr + 0x40);
    t2 = *G<u32>(fr + 0x44);
    t3 = *G<u32>(fr + 0x48);
    t4 = *G<u32>(fr + 0x4c);
    t5 = *G<u32>(0x5aae7c);
    t6 = *G<u32>(t5);
    t7 = *G<u32>(t5 + 0x1c);
    *G<u32>(fr + 0) = t6;
    *G<u32>(fr + 0x1c) = t7;
    *G<u8>(fr + 0) = 2;
    t8 = *G<u8>(0x5aae78);
    *G<u32>(fr + 0x18) = t2;
    *G<u8>(fr + 3) = t8;
    *G<u32>(fr + 4) = r0;
    *G<u32>(fr + 8) = r2;
    *G<u32>(fr + 0xc) = r1;
    *G<u32>(fr + 0x10) = t1;
    *G<u32>(fr + 0x14) = t3;
    *G<u16>(fr + 0x1c) = r3;
    *G<u16>(fr + 0x1e) = t4;
    t9 = (u32)sub_3168D8();
    t10 = (u32)sub_30E69C(t9 + 0x58, fr + 0);
    return t10;
}

// 0x134604: machine-generated draft
// not decompiled yet: sub_30E69C, sub_3168D8
GFUNC(0x134604, u32, sub_134604, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_13467c{};
    const Frame fr(64);   // 64 bytes of locals
    r5 = r0;
    r4 = 0x5aae78;
    r6 = r1;
    r8 = r3;
    r7 = 0;
    r0 = 0;
    if (r2 != 0) {
        t1 = *G<u32>(r4 + 4);
        t2 = *G<u32>(t1 + 0x18);
        t3 = *G<u32>(t1 + 0xc);
        t4 = *G<u32>(t1);
        t5 = *G<u32>(t1 + 0x10);
        t6 = *G<u32>(t1 + 0x14);
        t7 = *G<u32>(t1 + 0x1c);
        *G<u32>(fr + 0xc) = t3;
        *G<u32>(fr + 0) = t4;
        *G<u32>(fr + 0x10) = t5;
        *G<u32>(fr + 0x14) = t6;
        *G<u32>(fr + 0x18) = t2;
        *G<u32>(fr + 0x1c) = t7;
        *G<u8>(fr + 0) = 5;
        *G<u8>(fr + 3) = r7;
        *G<u32>(fr + 4) = r5;
        *G<u32>(fr + 8) = r6;
        t8 = (u32)sub_3168D8();
        t9 = (u32)sub_30E69C(t8 + 0x58, fr + 0);
        r3 = 0;
        r14 = 0;
        r2 = 0;
        r9 = t3;
        r0 = t9;
        r1 = 0;
    }
    cnd_13467c = ((s32)(r0 & 0x80000000) < 0);
    r0 = r0 & 0x80000000;
    if (!(cnd_13467c)) {
        t10 = *G<u32>(r4 + 4);
        t11 = *G<u32>(t10);
        t12 = *G<u32>(t10 + 0x10);
        t13 = *G<u32>(t10 + 0x14);
        t14 = *G<u32>(t10 + 0x18);
        *G<u32>(fr + 0) = t11;
        *G<u32>(fr + 0x10) = t12;
        *G<u32>(fr + 0x14) = t13;
        *G<u32>(fr + 0x18) = t14;
        *G<u8>(fr + 0) = 1;
        t15 = *G<u8>(r4);
        *G<u32>(fr + 0x1c) = r7;
        *G<u8>(fr + 3) = t15;
        *G<u32>(fr + 4) = r5;
        *G<u32>(fr + 8) = r6;
        *G<u32>(fr + 0xc) = r8;
        t16 = (u32)sub_3168D8();
        t17 = (u32)sub_30E69C(t16 + 0x58, fr + 0);
        r3 = 0;
        r9 = fr + 0x10;
        r0 = t17;
        r1 = 0;
        r2 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x1346d4: machine-generated draft
// not decompiled yet: sub_30E69C, sub_3168D8
GFUNC(0x1346d4, u32, sub_1346D4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 t1{}, t10{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t9{};
    const Frame fr(96, 32);   // 64 bytes of locals, 8 stack arguments
    *G<u32>(fr + 64) = a4;
    *G<u32>(fr + 68) = a5;
    *G<u32>(fr + 72) = a6;
    *G<u32>(fr + 76) = a7;
    *G<u32>(fr + 80) = a8;
    *G<u32>(fr + 84) = a9;
    *G<u32>(fr + 88) = a10;
    *G<u32>(fr + 92) = a11;
    t1 = *G<u32>(fr + 0x40);
    t2 = *G<u32>(fr + 0x44);
    t3 = *G<u32>(fr + 0x48);
    t4 = *G<u32>(fr + 0x4c);
    t5 = *G<u32>(0x5aae7c);
    t6 = *G<u32>(t5);
    t7 = *G<u32>(t5 + 0x1c);
    *G<u32>(fr + 0) = t6;
    *G<u32>(fr + 0x1c) = t7;
    *G<u8>(fr + 0) = 4;
    *G<u8>(fr + 3) = *G<u8>(0x5aae78);
    *G<u32>(fr + 4) = r0;
    *G<u32>(fr + 8) = r1;
    *G<u32>(fr + 0xc) = r2;
    *G<u32>(fr + 0x10) = r3 | (t1 << 0x10);
    *G<u32>(fr + 0x14) = t2 | (t3 << 0x10);
    *G<u32>(fr + 0x18) = t4;
    t9 = (u32)sub_3168D8();
    t10 = (u32)sub_30E69C(t9 + 0x58, fr + 0);
    return t10;
}

// 0x1348b4: machine-generated draft
// not decompiled yet: sub_30E69C, sub_3168D8
GFUNC(0x1348b4, u32, sub_1348B4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 t1{}, t10{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t9{};
    const Frame fr(96, 32);   // 64 bytes of locals, 8 stack arguments
    *G<u32>(fr + 64) = a4;
    *G<u32>(fr + 68) = a5;
    *G<u32>(fr + 72) = a6;
    *G<u32>(fr + 76) = a7;
    *G<u32>(fr + 80) = a8;
    *G<u32>(fr + 84) = a9;
    *G<u32>(fr + 88) = a10;
    *G<u32>(fr + 92) = a11;
    t1 = *G<u32>(fr + 0x40);
    t2 = *G<u32>(fr + 0x44);
    t3 = *G<u32>(fr + 0x48);
    t4 = *G<u32>(0x5aae7c);
    t5 = *G<u32>(t4);
    t6 = *G<u32>(t4 + 0x18);
    t7 = *G<u32>(t4 + 0x1c);
    *G<u32>(fr + 0) = t5;
    *G<u32>(fr + 0x18) = t6;
    *G<u32>(fr + 0x1c) = t7;
    *G<u8>(fr + 0) = 3;
    *G<u8>(fr + 3) = *G<u8>(0x5aae78);
    *G<u32>(fr + 4) = r0;
    *G<u32>(fr + 8) = r3;
    *G<u32>(fr + 0xc) = r1 | (r2 << 0x10);
    *G<u32>(fr + 0x10) = t1 | (t2 << 0x10);
    *G<u32>(fr + 0x14) = t3;
    t9 = (u32)sub_3168D8();
    t10 = (u32)sub_30E69C(t9 + 0x58, fr + 0);
    return t10;
}

// 0x1349c0: machine-generated draft
GFUNC(0x1349c0, u32, sub_1349C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)(s32)*G<s8>(0x5aae3a);
    return t1;
}

// 0x1349d0: machine-generated draft
// not decompiled yet: sub_13A100
GFUNC(0x1349d0, u32, sub_1349D0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t9{};
    const Frame fr(40);   // 40 bytes of locals
    if (r0 == 0) return r0;
    t1 = (u32)sub_13A100(fr + 0);
    *G<u32>(r0) = *G<u32>(fr + 0);
    *G<u32>(r0 + 4) = *G<u32>(fr + 4);
    *G<u32>(r0 + 0x10) = *G<u32>(fr + 0x10);
    *G<u32>(r0 + 0x14) = *G<u32>(fr + 0x14);
    *G<u32>(r0 + 8) = *G<u32>(fr + 8);
    *G<u32>(r0 + 0x18) = *G<u32>(fr + 0x18);
    *G<u32>(r0 + 0xc) = *G<u32>(fr + 0xc);
    t9 = *G<u32>(fr + 0x1c);
    *G<u32>(r0 + 0x1c) = t9;
    return t9;
}

// 0x134a34: machine-generated draft
// not decompiled yet: sub_3164FC, sub_31DFD0, sub_32030C, sub_32037C, sub_3203E4
GFUNC(0x134a34, u32, sub_134A34, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t17{}, t18{}, t19{}, t2{}, t22{}, t25{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t4{}, t6{}, t7{}, t9{};
    u64 t16{}, t20{}, t21{}, t23{}, t26{}, t5{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = *G<u32>(0x54d020);
    t2 = *G<u32>(0x54d024);
    r6 = r2;
    r9 = r0;
    r7 = r3;
    r1 = t1 ^ r2;
    r0 = (t2 ^ r3) | (t1 ^ r2);
    if (((t2 ^ r3) | (t1 ^ r2)) != 0) {
        t3 = *G<u32>(0x54d018);
        t4 = *G<u32>(0x54d01c);
        r0 = (t4 ^ r7) | (t3 ^ r6);
        r1 = t3 ^ r6;
        if (((t4 ^ r7) | (t3 ^ r6)) != 0) {
            t5 = os_ticks();
            r0 = (u32)t5;
            r1 = (u32)(t5 >> 32);
            r4 = (u32)t5;
            r5 = (u32)(t5 >> 32);
            goto L_134a98;
        }
    }
    r4 = 0;
    r5 = 0;
L_134a98:
    r8 = 0xbad34aee;
L_134a9c:
    t6 = (u32)sub_3203E4(0, 0, r2);
    t7 = (u32)sub_3164FC(r9, fr + 0);
    if ((t7 >> 0x1f) != 0) { t9 = (u32)sub_32037C(t7, (((t7 >> 0x1f) != 0) ? 0x134ab8 : (t7 >> 0x1f))); }
    t10 = (u32)sub_32030C(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t11 = *G<u8>(fr + 0);
    r0 = t11;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t11 != 0) {
        return 1;
    }
    t12 = *G<u32>(0x54d024);
    t13 = *G<u32>(0x54d020);
    r0 = (r6 ^ t13) | (t12 ^ r7);
    r1 = t12 ^ r7;
    r2 = t13;
    if (((r6 ^ t13) | (t12 ^ r7)) != 0) {
        t14 = *G<u32>(0x54d018);
        t15 = *G<u32>(0x54d01c);
        r0 = (r6 ^ t14) | (r7 ^ t15);
        r2 = t14;
        r3 = t15;
        r1 = r7 ^ t15;
        if (((r6 ^ t14) | (r7 ^ t15)) == 0) goto L_134b8c;
        t16 = os_ticks();
        t17 = (u32)(t16 >> 32);
        t18 = r5;
        t19 = (((u32)t16 >= r4) ? 0 : 1);
        t20 = (u64)((u32)t16 - r4) * (u64)r8;
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        t21 = (u64)((t17 - t18) - t19) * (u64)3;
        t22 = *G<u32>(fr + 4);
        t23 = (u64)((t17 - t18) - t19) * (u64)r8;
        t25 = (((t17 - t18) - t19) * *G<u32>(fr + 0)) + (((u32)((s32)((t17 - t18) - t19) >> 0x1f) * r8) + (u32)(t23 >> 32));
        t26 = (((u64)t25 << 32) | (u32)t23) + (u64)3 * ((u32)t16 - r4);
        t27 = ((u32)(t26 >> 32) + (((u32)t21 + t22) + ((((u32)(t20 >> 32) + 0) < (u32)(t20 >> 32)) ? 1 : 0))) + ((((u32)t26 + (u32)(t20 >> 32)) < (u32)t26) ? 1 : 0);
        t28 = r7;
        t29 = t27;
        t30 = ((r6 >= ((u32)t26 + (u32)(t20 >> 32))) ? 0 : 1);
        r0 = (t28 - t29) - t30;
        r1 = t27;
        r2 = 3;
        r11 = (u32)(t26 >> 32);
        r14 = ((u32)((s32)((t17 - t18) - t19) >> 0x1f) * r8) + (u32)(t23 >> 32);
        r10 = ((u32)t21 + t22) + ((((u32)(t20 >> 32) + 0) < (u32)(t20 >> 32)) ? 1 : 0);
        r3 = (u32)(t20 >> 32);
        r12 = (u32)t26;
        if ((((s64)(s32)t28 - (s32)t29 - t30) >= 0)) goto L_134b8c;
    }
    return 0;
L_134b8c:
    t31 = (u32)sub_31DFD0(0x989680, 0, 0, r3);
    t32 = xr.r1;
    r0 = t31;
    r1 = t32;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_134a9c;
}

// 0x134bb4: machine-generated draft
// not decompiled yet: sub_130380
GFUNC(0x134bb4, u32, sub_134BB4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t11{}, t12{}, t13{}, t14{}, t15{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_134c88{};
    const Frame fr(104);   // 104 bytes of locals
    *G<u32>(fr + 60) = r0;
    *G<u32>(fr + 64) = r1;
    r8 = r1;
    r9 = 0;
    r7 = 0x54d078;
L_134bc8:
    t1 = *G<u32>(r7 + 0x90);
    *G<u32>(fr + 0x20) = 0;
    t2 = *G<u32>(r7 + 0x94);
    *G<u32>(fr + 4) = fr + 0x10;
    *G<u32>(fr + 0) = fr + 0x28;
    *G<u32>(fr + 8) = t1;
    *G<u32>(fr + 0xc) = t2;
    *G<u32>(fr + 0x10) = 0;
    t3 = (u32)sub_130380(fr + 0x14, fr + 0x18, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
    r2 = 0;
    r3 = 0;
    r0 = t3;
    r1 = 0xfbc00000;
    r4 = t3;
    r5 = 0;
    r11 = 0;
    r6 = 1;
    r14 = 0;
    if (0xfbc00000 != (t3 << 0x16)) {
        r0 = r4 & 0x80000000;
        if (!((s32)(r4 & 0x80000000) < 0)) {
            t4 = *G<u32>(r7 + 0x48);
            r12 = t4;
            if (t4 != 0) {
                t5 = *G<u32>(fr + 0x10);
                t6 = *G<u32>(fr + 0x20);
                *G<u32>(fr + 8) = t5;
                t7 = *G<u32>(fr + 0x28);
                *G<u32>(fr + 0) = r11;
                *G<u32>(fr + 4) = t7;
                t8 = *G<u32>(fr + 0x14);
                t9 = *G<u32>(fr + 0x18);
                t11 = fcallx(r12, *G<u32>(r7 + 0x88), t8, t9, t6, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16));
                r0 = t11;
                r3 = 0;
                r1 = 0;
                r2 = 0;
                r14 = 0;
                r6 = t11;
            }
        }
        if (r8 != 0) { t12 = *G<u32>(fr + 0x10); }
        t13 = *G<u32>(fr + 0x14);
        t14 = *G<u32>(fr + 0x18);
        if (r8 != 0) { *G<u32>(r8) = ((r8 != 0) ? t12 : r1); }
        r1 = ((r8 != 0) ? t12 : r1);
        r5 = t13;
        r9 = t14;
        r10 = r6;
    }
    r0 = (u32)(s32)(s8)r10;
    if ((u32)(s32)(s8)r10 == 0) goto L_134bc8;
    r0 = r4 & 0x80000000;
    if (!((s32)(r4 & 0x80000000) < 0)) {
        if (r9 == 3) { t15 = *G<u32>(fr + 0x3c); }
        cnd_134c88 = (r9 != 3) || (((r9 == 3) ? t15 : r0) != r5);
        r0 = ((r9 == 3) ? t15 : r0);
        if (cnd_134c88) goto L_134bc8;
    }
    return r4;
}

// 0x134cac: machine-generated draft
GFUNC(0x134cac, u32, sub_134CAC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r12{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u32>(r0 + 0x1c);
    r2 = t1;
    r3 = 0;
    r1 = 0;
    switch (t1) {
        case 0: goto L_134cdc;
        case 1: goto L_134ce4;
        case 2: goto L_134cec;
        case 3: goto L_134cec;
        case 4: goto L_134cec;
    }
    goto L_134cf0;
L_134cdc:
    r1 = 4;
    goto L_134cf0;
L_134ce4:
    r1 = 3;
    goto L_134cf0;
L_134cec:
    r1 = 2;
L_134cf0:
    *G<u32>(r0 + 0x18) = 0;
    *G<u32>(r0 + 0x14) = 0;
    t2 = *G<u32>(r0 + 0x10);
    t3 = (((r1 > 3) ? 3 : r1) << 8) + ((((r1 > 3) ? 3 : r1) << 8) << 2);
    r1 = 0;
    r2 = t2;
    r3 = r3 + (t3 << 6);
    switch (t2) {
        case 0: goto L_134d38;
        case 1: goto L_134d40;
        case 2: goto L_134d48;
        case 3: goto L_134d48;
        case 4: goto L_134d48;
    }
    goto L_134d4c;
L_134d38:
    r1 = 4;
    goto L_134d4c;
L_134d40:
    r1 = 3;
    goto L_134d4c;
L_134d48:
    r1 = 2;
L_134d4c:
    *G<u32>(r0 + 0xc) = r3;
    *G<u32>(r0 + 8) = r3;
    t4 = *G<u8>(r0 + 4);
    t5 = (((r1 <= 3) ? r1 : ((r1 > 3) ? 3 : r12)) << 8) + ((((r1 <= 3) ? r1 : ((r1 > 3) ? 3 : r12)) << 8) << 3);
    t6 = t5 + ((((r1 <= 3) ? r1 : ((r1 > 3) ? 3 : r12)) << 8) << 4);
    r12 = t4;
    r4 = t6;
    r5 = t5;
    r3 = r3 + (t6 << 4);
    if (t4 != 0) {
        r1 = 0;
        switch (r2) {
            case 0: goto L_134da0;
            case 1: goto L_134da8;
            case 2: goto L_134db0;
            case 3: goto L_134db0;
            case 4: goto L_134db0;
        }
        goto L_134db4;
    L_134da0:
        r1 = 4;
        goto L_134db4;
    L_134da8:
        r1 = 3;
        goto L_134db4;
    L_134db0:
        r1 = 2;
    L_134db4:
        *G<u32>(r0 + 0xc) = r3;
        t7 = (((r1 <= 3) ? r1 : ((r1 > 3) ? 3 : r2)) << 8) + ((((r1 <= 3) ? r1 : ((r1 > 3) ? 3 : r2)) << 8) << 3);
        t8 = t7 + ((((r1 <= 3) ? r1 : ((r1 > 3) ? 3 : r2)) << 8) << 4);
        r2 = t8;
        r12 = t7;
        r3 = r3 + (t8 << 4);
    }
    t9 = ((((r1 > 3) ? 3 : r1) << 8) << 3) - (((r1 > 3) ? 3 : r1) << 8);
    *G<u32>(r0) = r3 + (t9 << 4);
    return r0;
}

// 0x134df4: machine-generated draft
// not decompiled yet: sub_13A174, sub_32030C, sub_3203E4
GFUNC(0x134df4, u32, sub_134DF4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    t1 = (u32)sub_3203E4(0, 0, r2);
    t2 = (u32)sub_13A174(r0, r1);
    t3 = (u32)sub_32030C(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t2;
}

// 0x134e5c: machine-generated draft
GFUNC(0x134e5c, u32, sub_134E5C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x134e60: machine-generated draft
// not decompiled yet: sub_13A7D0, sub_13FA84, sub_143F50
GFUNC(0x134e60, u32, sub_134E60, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t100{}, t101{}, t102{}, t103{}, t104{}, t105{}, t108{}, t111{}, t112{}, t113{}, t115{}, t116{}, t117{}, t118{}, t119{}, t12{}, t120{}, t121{}, t122{}, t123{}, t124{}, t125{}, t126{}, t127{}, t128{}, t129{}, t13{}, t130{}, t131{}, t132{}, t133{}, t134{}, t138{}, t139{}, t14{}, t140{}, t142{}, t143{}, t144{}, t146{}, t147{}, t148{}, t149{}, t15{}, t150{}, t151{}, t152{}, t154{}, t156{}, t157{}, t158{}, t159{}, t16{}, t160{}, t161{}, t17{}, t18{}, t19{}, t2{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t3{}, t30{}, t35{}, t36{}, t37{}, t38{}, t39{}, t40{}, t41{}, t42{}, t43{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t60{}, t61{}, t62{}, t63{}, t64{}, t68{}, t69{}, t7{}, t70{}, t72{}, t73{}, t74{}, t76{}, t77{}, t78{}, t79{}, t80{}, t81{}, t82{}, t84{}, t85{}, t86{}, t87{}, t88{}, t89{}, t9{}, t90{}, t91{}, t92{}, t95{}, t98{}, t99{};
    float t162{}, t163{}, t164{}, t165{}, t166{}, t167{}, t168{}, t169{}, t170{}, t171{}, t172{}, t173{}, t174{}, t175{}, t176{}, t177{}, t178{}, t179{}, t180{}, t181{}, t182{}, t183{}, t184{}, t185{}, t186{}, t187{}, t188{}, t189{}, t190{}, t191{}, t192{};
    bool cnd_134f8c{}, cnd_135154{}, cnd_13524c{}, cnd_1353ec{};
    const Frame fr(192);   // 192 bytes of locals
    *G<u32>(fr + 148) = r0;
    *G<u32>(fr + 152) = r1;
    t1 = *G<u32>(fr + 0x94);
    t2 = *G<u32>(t1 + 0xc);
    t3 = *G<u32>(t1 + 0x10);
    *G<u32>(fr + 0x10) = 0;
    r0 = 0;
    r2 = t2;
    r1 = t3 - t2;
    if ((s32)0 < (s32)(u32)((s32)(t3 - t2) >> 2)) {
        *G<u32>(fr + 0x80) = 0x4d10a0;
        r0 = 0x4d10a0;
    L_134e90:
        t5 = *G<u32>(*G<u32>(fr + 0x94) + 0xc);
        t7 = *G<u32>(t5 + (*G<u32>(fr + 0x10) << 2));
        *G<u32>(fr + 0x34) = t7;
        r0 = t7;
        r1 = t5;
        if (t7 != 0) {
            t9 = *G<u32>(*G<u32>(r0 + 8) + 0x20);
            t10 = *G<u32>(fr + 0x98);
            r0 = t10;
            r1 = t9 & 0xff;
            if ((t9 & 0xff) == t10) {
                t12 = *G<u32>(*G<u32>(fr + 0x94) + 0x28);
                *G<u32>(fr + 0x14) = 0;
                r0 = 0;
                if ((s32)t12 > (s32)0) {
                L_134edc:
                    t13 = *G<u32>(fr + 0x94);
                    t14 = *G<u32>(fr + 0x10);
                    t15 = *G<u32>(t13 + 0x1c);
                    t16 = *G<u32>(t13 + 0x28);
                    t17 = *G<u32>(fr + 0x14);
                    t18 = *G<u32>(t15 + (((t14 * t16) + t17) << 2));
                    r0 = (t14 * t16) + t17;
                    r1 = t14;
                    r2 = t15;
                    r3 = t16;
                    r7 = t18;
                    if (t18 != 0) {
                        t19 = *G<u32>(r7 + 0xc);
                        r0 = t19;
                        if (t19 != 0) {
                            if (r0 == 1) goto L_135164;
                            t22 = vcall(r7, 8, *G<u32>(*G<u32>(r7) + 0x20), r2, r3);
                            t162 = xr.s0;
                            t23 = *G<u32>(fr + 0x34);
                            t24 = *G<u32>(t23 + 8);
                            t25 = *G<u32>(t24 + 4);
                            r0 = t24;
                            r1 = t25;
                            r2 = 0;
                            r3 = 0;
                            r14 = 0;
                            f0 = t162;
                            r6 = t23;
                            if ((t25 & 1) == 0) goto L_13525c;
                            t26 = *G<u32>(r0 + 0x10);
                            r8 = t26;
                            r4 = 0;
                            if ((s32)t26 <= (s32)0) goto L_1353f8;
                        L_134f48:
                            t27 = *G<u32>(r6 + 0x60);
                            r2 = t27;
                            r5 = r6;
                            if (t27 != 0) {
                                t30 = fcall(r2, r6, *G<u32>(*G<u32>(r5 + 0x24) + (r4 << 2)), r2, r3);
                                t163 = xr.s0;
                                r0 = t30;
                                r1 = 0;
                                r2 = 0;
                                r3 = 0;
                                r14 = 0;
                                f0 = t163;
                                if (t30 == 0) goto L_134f8c;
                            }
                            t35 = vcall(r7, 6, *G<u32>(*G<u32>(r5 + 0x44) + (r4 << 2)), r4);
                            t164 = xr.s0;
                            r0 = t35;
                            r1 = 0;
                            r2 = 0;
                            r3 = 0;
                            r14 = 0;
                            f0 = t164;
                        L_134f8c:
                            cnd_134f8c = (s32)(r4 + 1) < (s32)r8;
                            r4 = r4 + 1;
                            if (cnd_134f8c) goto L_134f48;
                            goto L_1353f8;
                        }
                        t36 = (u32)sub_13A7D0(r7, 0, 0, 0, f0);
                        t37 = *G<u32>(r7 + 0x54);
                        *G<u32>(fr + 0x28) = 0xffffffff;
                        t38 = *G<u32>(fr + 0x34);
                        t39 = *G<u32>(t37 + 0x18);
                        r0 = t37;
                        r1 = 0xffffffff;
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                        r5 = t38;
                        r8 = t39;
                        r11 = 0;
                        r4 = 0;
                        if ((s32)t39 <= (s32)0) goto L_1353f8;
                    L_134fc8:
                        t40 = *G<u32>(r7 + 0x24);
                        t41 = *G<u32>(t40 + (r4 << 2));
                        t42 = *G<u32>(0x4a67d8);
                        r0 = t42;
                        r1 = t40 + (r4 << 2);
                        r6 = t41;
                        if (t41 != t42) {
                            t43 = *G<u32>(r5 + 0x60);
                            r2 = t43;
                            if (t43 != 0) {
                                t45 = *G<u32>(*G<u32>(r5 + 0x24) + (r6 << 2));
                                t46 = *G<u32>(fr + 0x28);
                                r0 = t46;
                                r9 = t45;
                                if (t46 != t45) {
                                    t47 = fcall(r2, r5, r9, r2, r3);
                                    t165 = xr.s0;
                                    *G<u32>(fr + 0x28) = r9;
                                    r1 = 0;
                                    r0 = t47;
                                    r2 = 0;
                                    r3 = 0;
                                    r14 = 0;
                                    f0 = t165;
                                    r11 = t47 ^ 1;
                                }
                                r0 = (u32)(s32)(s8)r11;
                                if ((u32)(s32)(s8)r11 != 0) goto L_135154;
                            }
                            t48 = *G<u32>(r5 + 8);
                            t49 = *G<u32>(t48 + 0x14);
                            t50 = ((t49 == 0) ? 0 : ((t49 != 0) ? (t49 + (t48 + 0x14)) : (t48 + 0x14)));
                            r2 = t48;
                            r0 = t50;
                            r3 = t49;
                            r1 = t48 + 0x14;
                            if (t50 != 0) {
                                t51 = *G<u32>((r0 + (r6 << 4)) + 0x28);
                                t52 = ((t51 != 0) ? (((t51 == 0) ? 0 : ((r0 + (r6 << 4)) + 0x28)) + t51) : ((t51 == 0) ? 0 : ((r0 + (r6 << 4)) + 0x28)));
                                r0 = t52;
                                r1 = t51;
                            }
                            *G<u32>(fr + 0x30) = r0;
                            t53 = *G<u32>(r0 + 0x10);
                            if (t53 == 3) { t54 = *G<u32>(r0 + 0x14); }
                            if ((t53 != 3) || (((t53 == 3) ? t54 : t53) != 0)) { t55 = *G<u32>(r5 + 0x44); }
                            t56 = (((t53 != 3) || (((t53 == 3) ? t54 : t53) != 0)) ? t55 : ((t53 == 3) ? t54 : t53));
                            if ((t53 != 3) || (((t53 == 3) ? t54 : t53) != 0)) { t57 = *G<u32>(t56 + (r6 << 2)); }
                            t58 = (((t53 == 3) && (((t53 == 3) ? t54 : t53) == 0)) ? (fr + 0x90) : (((t53 != 3) || (((t53 == 3) ? t54 : t53) != 0)) ? t57 : t56));
                            *G<u32>(fr + 0) = t58;
                            t59 = ((r3 == 0) ? 0 : ((r3 != 0) ? (r3 + (r2 + 0x14)) : r0)) == 0;
                            r1 = t58;
                            r0 = ((r3 == 0) ? 0 : ((r3 != 0) ? (r3 + (r2 + 0x14)) : r0));
                            r2 = r2 + 0x14;
                            if (t59 == 0) {
                                t60 = *G<u32>((r0 + (r6 << 4)) + 0x28);
                                t61 = ((t60 != 0) ? (((t60 == 0) ? 0 : ((r0 + (r6 << 4)) + 0x28)) + t60) : ((t60 == 0) ? 0 : ((r0 + (r6 << 4)) + 0x28)));
                                r0 = t61;
                                r2 = t60;
                            }
                            t62 = *G<u32>(r5 + 0x10);
                            t63 = *G<u32>(r0 + 0xc);
                            t64 = *G<u32>(t62 + (t63 << 2));
                            r2 = t62;
                            r0 = t63;
                            r9 = t64;
                            if (t64 != 0) {
                                *G<u32>(fr + 0x38) = *G<u32>(fr + 0x80);
                                *G<u32>(fr + 0x3c) = 0;
                                t68 = vcallx(r7, 6, fr + 0x38, r6, *G<u32>(*G<u32>(r7) + 0x18), 0.0f, 0.0f, *G<u32>(fr + 0));
                                t169 = xr.s3;
                                t168 = xr.s2;
                                t167 = xr.s1;
                                t166 = xr.s0;
                                r0 = t68;
                                r1 = 0;
                                r2 = 0;
                                r3 = 0;
                                r14 = 0;
                                f0 = t166;
                                f1 = t167;
                                f2 = t168;
                                f3 = t169;
                                r10 = t68;
                                if (t68 == 0) goto L_135124;
                                t69 = *G<u32>(r9);
                                t70 = *G<u32>(fr + 0);
                                t72 = vcallx(r9, 5, t70, r10, *G<u32>(t69 + 0x14), 0.0f, 0.0f, *G<u32>(fr + 0));
                                t173 = xr.s3;
                                t172 = xr.s2;
                                t171 = xr.s1;
                                t170 = xr.s0;
                                r0 = t72;
                                r1 = 0;
                                r2 = 0;
                                r3 = 0;
                                r14 = 0;
                                f0 = t170;
                                f1 = t171;
                                f2 = t172;
                                f3 = t173;
                            } else {
                                t73 = *G<u32>(r7);
                                t74 = *G<u32>(fr + 0);
                                t76 = vcallx(r7, 6, t74, r6, *G<u32>(t73 + 0x18), 0.0f, 0.0f, *G<u32>(fr + 0));
                                t177 = xr.s3;
                                t176 = xr.s2;
                                t175 = xr.s1;
                                t174 = xr.s0;
                                r0 = t76;
                                r1 = 0;
                                r2 = 0;
                                r3 = 0;
                                r14 = 0;
                                f0 = t174;
                                f1 = t175;
                                f2 = t176;
                                f3 = t177;
                                r10 = t76;
                            }
                        L_135124:
                            t77 = *G<u32>(fr + 0x30);
                            t78 = *G<u32>(t77 + 0x10);
                            if (t78 == 9) { t79 = *G<u32>(t77 + 0x14); }
                            t80 = (((t78 != 9) || (((t78 == 9) ? t79 : t77) != 0)) ? (r10 == 0) : ((t78 == 9) && (((t78 == 9) ? t79 : t77) == 0)));
                            r0 = ((t78 == 9) ? t79 : t77);
                            r2 = t78;
                            if (t80 == 0) {
                                t81 = *G<u32>(r5 + 0x34);
                                t82 = *G<u32>(fr + 0);
                                t84 = (u32)sub_13FA84(fr + 0x30, *G<u32>(t81 + (r6 << 2)), t82, 0, f0, f1, 0, 0, f2, f3);
                                r0 = t84;
                                r2 = 0;
                                r1 = 0;
                                r3 = 0;
                                r14 = 0;
                            }
                        }
                    L_135154:
                        cnd_135154 = (s32)(r4 + 1) < (s32)r8;
                        r4 = r4 + 1;
                        if (cnd_135154) goto L_134fc8;
                        goto L_1353f8;
                    L_135164:
                        t85 = *G<u32>(r7 + 0x64);
                        t86 = *G<u32>(r7 + 0x68);
                        if (t85 != t86) { t87 = *G<u8>(r7 + 0x58); }
                        r5 = r7;
                        r0 = ((t85 != t86) ? t87 : t85);
                        r1 = t86;
                        if (!((t85 == t86) || (((t85 != t86) ? t87 : t85) == 0))) {
                            t88 = *G<u32>(r5 + 0x54);
                            r0 = t88;
                            r6 = ((t88 != 0) ? 0x4a67d8 : r6);
                            r4 = ((t88 != 0) ? 0 : r4);
                            if (t88 != 0) {
                                goto L_1351c8;
                            L_135194:
                                t89 = *G<u32>(r5 + 0x14);
                                t90 = *G<u32>(r6);
                                t91 = *G<u32>(t89 + (r4 << 2));
                                r1 = t91;
                                r0 = t90;
                                if (t91 != t90) {
                                    t92 = *G<u32>(r5 + 0x64);
                                    t95 = vcallx(r5, 6, t92 + (r1 << 6), r4, *G<u32>(*G<u32>(r5) + 0x18), 0.0f, 0.0f, *G<u32>(fr + 0));
                                    t178 = xr.s0;
                                    r2 = 0;
                                    r0 = t95;
                                    r1 = 0;
                                    r3 = 0;
                                    r14 = 0;
                                    f0 = t178;
                                }
                                r4 = r4 + 1;
                            L_1351c8:
                                t98 = *G<u32>(*G<u32>(*G<u32>(r5 + 8) + 8) + 0x10);
                                r0 = t98;
                                if ((s32)t98 > (s32)r4) goto L_135194;
                            }
                            *G<u8>(r5 + 0x58) = 0;
                            r0 = 0;
                        }
                        t99 = *G<u32>(r7 + 0x54);
                        t100 = *G<u32>(fr + 0x34);
                        t101 = *G<u32>(t99 + 0x18);
                        r0 = t99;
                        r5 = t100;
                        r4 = 0;
                        r8 = t101;
                        r9 = (((s32)t101 > (s32)0) ? 0x4a67d8 : r9);
                        if ((s32)t101 <= (s32)0) goto L_1353f8;
                    L_135200:
                        t102 = *G<u32>(r7 + 0x24);
                        t103 = *G<u32>(r9);
                        t104 = *G<u32>(t102 + (r4 << 2));
                        r0 = t102;
                        r1 = t103;
                        r6 = t104;
                        if (t104 != t103) {
                            t105 = *G<u32>(r5 + 0x60);
                            r2 = t105;
                            if (t105 != 0) {
                                t108 = fcallx(r2, r5, *G<u32>(*G<u32>(r5 + 0x24) + (r6 << 2)), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
                                t179 = xr.s0;
                                r0 = t108;
                                r1 = 0;
                                r2 = 0;
                                r3 = 0;
                                r14 = 0;
                                f0 = t179;
                                if (t108 == 0) goto L_13524c;
                            }
                            t111 = (u32)sub_143F50(r7, *G<u32>(*G<u32>(r5 + 0x44) + (r6 << 2)), r6, 0, f0);
                            r0 = t111;
                            r2 = 0;
                            r1 = 0;
                            r3 = 0;
                            r14 = 0;
                        }
                    L_13524c:
                        cnd_13524c = (s32)(r4 + 1) < (s32)r8;
                        r4 = r4 + 1;
                        if (cnd_13524c) goto L_135200;
                        goto L_1353f8;
                    L_13525c:
                        t112 = *G<u32>(r0 + 0x10);
                        *G<u32>(fr + 0x28) = 0xffffffff;
                        r9 = t112;
                        r11 = 0;
                        r0 = 0xffffffff;
                        r5 = 0;
                        if ((s32)t112 > (s32)0) {
                        L_135278:
                            t113 = *G<u32>(r6 + 0x60);
                            r2 = t113;
                            r4 = r6;
                            if (t113 != 0) {
                                t115 = *G<u32>(*G<u32>(r4 + 0x24) + (r5 << 2));
                                t116 = *G<u32>(fr + 0x28);
                                r0 = t116;
                                r8 = t115;
                                if (t116 != t115) {
                                    t117 = fcallx(r2, r6, r8, r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
                                    t180 = xr.s0;
                                    *G<u32>(fr + 0x28) = r8;
                                    r1 = 0;
                                    r0 = t117;
                                    r2 = 0;
                                    r3 = 0;
                                    r14 = 0;
                                    f0 = t180;
                                    r11 = t117 ^ 1;
                                }
                                r0 = (u32)(s32)(s8)r11;
                                if ((u32)(s32)(s8)r11 != 0) goto L_1353ec;
                            }
                            t118 = *G<u32>(r4 + 8);
                            t119 = *G<u32>(t118 + 0x14);
                            t120 = ((t119 == 0) ? 0 : ((t119 != 0) ? ((t118 + 0x14) + t119) : (t118 + 0x14)));
                            r0 = t120;
                            r1 = t118;
                            r2 = t119;
                            if (t120 != 0) {
                                t121 = *G<u32>((r0 + (r5 << 4)) + 0x28);
                                t122 = ((t121 != 0) ? (((t121 == 0) ? 0 : ((r0 + (r5 << 4)) + 0x28)) + t121) : ((t121 == 0) ? 0 : ((r0 + (r5 << 4)) + 0x28)));
                                r0 = t122;
                                r3 = t121;
                            }
                            *G<u32>(fr + 0x1c) = r0;
                            t123 = *G<u32>(r0 + 0x10);
                            if (t123 == 3) { t124 = *G<u32>(r0 + 0x14); }
                            if ((t123 != 3) || (((t123 == 3) ? t124 : r0) != 0)) { t125 = *G<u32>(r4 + 0x44); }
                            t126 = (((t123 != 3) || (((t123 == 3) ? t124 : r0) != 0)) ? t125 : ((t123 == 3) ? t124 : r0));
                            if ((t123 != 3) || (((t123 == 3) ? t124 : r0) != 0)) { t127 = *G<u32>(t126 + (r5 << 2)); }
                            t128 = (((t123 == 3) && (((t123 == 3) ? t124 : r0) == 0)) ? (fr + 0x90) : (((t123 != 3) || (((t123 == 3) ? t124 : r0) != 0)) ? t127 : t126));
                            t129 = ((r2 == 0) ? 0 : ((r2 != 0) ? ((r1 + 0x14) + r2) : (r1 + 0x14)));
                            *G<u32>(fr + 0) = t128;
                            r3 = t123;
                            r1 = t129;
                            r0 = t128;
                            if (t129 != 0) {
                                t130 = *G<u32>((r1 + (r5 << 4)) + 0x28);
                                t131 = ((t130 != 0) ? (((r1 + (r5 << 4)) + 0x28) + t130) : ((r1 + (r5 << 4)) + 0x28));
                                r0 = t131;
                                r1 = t130;
                                if (t130 != 0) goto L_135344;
                            }
                            r0 = 0;
                        L_135344:
                            t132 = *G<u32>(r4 + 0x10);
                            t133 = *G<u32>(r0 + 0xc);
                            t134 = *G<u32>(t132 + (t133 << 2));
                            r1 = t132;
                            r0 = t133;
                            r8 = t134;
                            if (t134 != 0) {
                                *G<u32>(fr + 0x38) = *G<u32>(fr + 0x80);
                                *G<u32>(fr + 0x3c) = 0;
                                t138 = vcallx(r7, 6, fr + 0x38, r5, *G<u32>(*G<u32>(r7) + 0x18), 0.0f, 0.0f, *G<u32>(fr + 0));
                                t184 = xr.s3;
                                t183 = xr.s2;
                                t182 = xr.s1;
                                t181 = xr.s0;
                                r0 = t138;
                                r1 = 0;
                                r2 = 0;
                                r3 = 0;
                                r14 = 0;
                                f0 = t181;
                                f1 = t182;
                                f2 = t183;
                                f3 = t184;
                                r10 = t138;
                                if (t138 == 0) goto L_1353bc;
                                t139 = *G<u32>(r8);
                                t140 = *G<u32>(fr + 0);
                                t142 = vcallx(r8, 5, t140, r10, *G<u32>(t139 + 0x14), 0.0f, 0.0f, *G<u32>(fr + 0));
                                t188 = xr.s3;
                                t187 = xr.s2;
                                t186 = xr.s1;
                                t185 = xr.s0;
                                r0 = t142;
                                r1 = 0;
                                r2 = 0;
                                r3 = 0;
                                r14 = 0;
                                f0 = t185;
                                f1 = t186;
                                f2 = t187;
                                f3 = t188;
                            } else {
                                t143 = *G<u32>(r7);
                                t144 = *G<u32>(fr + 0);
                                t146 = vcallx(r7, 6, t144, r5, *G<u32>(t143 + 0x18), 0.0f, 0.0f, *G<u32>(fr + 0));
                                t192 = xr.s3;
                                t191 = xr.s2;
                                t190 = xr.s1;
                                t189 = xr.s0;
                                r0 = t146;
                                r1 = 0;
                                r2 = 0;
                                r3 = 0;
                                r14 = 0;
                                f0 = t189;
                                f1 = t190;
                                f2 = t191;
                                f3 = t192;
                                r10 = t146;
                            }
                        L_1353bc:
                            t147 = *G<u32>(fr + 0x1c);
                            t148 = *G<u32>(t147 + 0x10);
                            if (t148 == 9) { t149 = *G<u32>(t147 + 0x14); }
                            t150 = (((t148 != 9) || (((t148 == 9) ? t149 : t147) != 0)) ? (r10 == 0) : ((t148 == 9) && (((t148 == 9) ? t149 : t147) == 0)));
                            r0 = ((t148 == 9) ? t149 : t147);
                            r1 = t148;
                            if (t150 == 0) {
                                t151 = *G<u32>(r4 + 0x34);
                                t152 = *G<u32>(fr + 0);
                                t154 = (u32)sub_13FA84(fr + 0x1c, *G<u32>(t151 + (r5 << 2)), t152, 0, f0, f1, 0, 0, f2, f3);
                                r0 = t154;
                                r2 = 0;
                                r1 = 0;
                                r3 = 0;
                                r14 = 0;
                            }
                        L_1353ec:
                            cnd_1353ec = (s32)(r5 + 1) < (s32)r9;
                            r5 = r5 + 1;
                            if (cnd_1353ec) goto L_135278;
                        }
                    }
                L_1353f8:
                    t156 = *G<u32>(*G<u32>(fr + 0x94) + 0x28);
                    t157 = *G<u32>(fr + 0x14);
                    *G<u32>(fr + 0x14) = t157 + 1;
                    r0 = t157 + 1;
                    r1 = t156;
                    if ((s32)(t157 + 1) < (s32)t156) goto L_134edc;
                }
            }
        }
        t158 = *G<u32>(fr + 0x94);
        t159 = *G<u32>(t158 + 0xc);
        t160 = *G<u32>(t158 + 0x10);
        t161 = *G<u32>(fr + 0x10);
        *G<u32>(fr + 0x10) = t161 + 1;
        r0 = t161 + 1;
        r1 = t160 - t159;
        r2 = t160;
        if ((s32)(t161 + 1) < (s32)(u32)((s32)(t160 - t159) >> 2)) goto L_134e90;
    }
    return r0;
}

// 0x135448: machine-generated draft
// not decompiled yet: sub_13FA18
GFUNC(0x135448, u32, sub_135448, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t10{}, t2{}, t3{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_1354a8{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u32>(r0 + 0x54);
    t2 = *G<u32>(r0 + 0x5c);
    t3 = *G<u32>(t1 + 0x18);
    r6 = r0;
    r9 = 0;
    r5 = t2;
    r8 = 8;
    r4 = 0;
    r7 = t3;
    r0 = t1;
    if ((s32)t3 > (s32)0) {
    L_135470:
        *G<u32>(*G<u32>(r6 + 0x68) + (r4 << 2)) = r5;
        t5 = *G<u32>(r6 + 0x54);
        t6 = *G<u32>(t5 + 0x1c);
        t7 = ((t6 == 0) ? r9 : ((t6 != 0) ? ((t5 + 0x1c) + t6) : (t5 + 0x1c)));
        r1 = t6;
        r0 = t7;
        if (t7 != 0) {
            t8 = *G<u32>((r0 + (r4 << 4)) + 0x28);
            t9 = ((t8 != 0) ? (((t8 == 0) ? r9 : ((r0 + (r4 << 4)) + 0x28)) + t8) : ((t8 == 0) ? r9 : ((r0 + (r4 << 4)) + 0x28)));
            r0 = t9;
            r1 = t8;
        }
        *G<u32>(fr + 0) = r0;
        t10 = (u32)sub_13FA18(fr + 0);
        cnd_1354a8 = (s32)(r4 + 1) < (s32)r7;
        r0 = ((t10 + r8) + 3) & 0xfffffffc;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = r4 + 1;
        r5 = r5 + (((t10 + r8) + 3) & 0xfffffffc);
        if (cnd_1354a8) goto L_135470;
    }
    return r0;
}

// 0x1354d4: machine-generated draft
GFUNC(0x1354d4, u32, sub_1354D4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 4) = r1;
    *G<u32>(r0) = 0x4d00a8;
    *G<u32>(r0 + 8) = 0;
    *G<u32>(r0 + 0xc) = 0;
    *G<u8>(r0 + 0x10) = 0;
    *G<u32>(r0 + 0x1c) = 0;
    *G<u32>(r0 + 0x18) = 0x804f02b0;
    *G<u32>(r0 + 0x14) = 0x7fff0000;
    *G<u32>(r0 + 0x30) = 0x804f0280;
    *G<u32>(r0 + 0x20) = 0;
    *G<u32>(r0 + 0x24) = 0;
    *G<u32>(r0 + 0x28) = 0;
    *G<u32>(r0 + 0x2c) = 0x7fff0000;
    *G<u32>(r0 + 0x34) = 0;
    *G<u32>(r0 + 0x38) = 0;
    *G<u32>(r0 + 0x3c) = 0;
    *G<u32>(r0 + 0x40) = 0;
    *G<u32>(r0 + 0x44) = 0;
    *G<u32>(r0 + 0x48) = 0x10244;
    return r0;
}

// 0x135558: machine-generated draft
GFUNC(0x135558, u32, sub_135558, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t22{}, t25{}, t28{}, t29{}, t31{}, t32{}, t34{}, t35{}, t6{};
    float t20{};
    bool cnd_1356ec{}, cnd_135700{}, cnd_13573c{}, cnd_135750{}, cnd_13578c{}, cnd_1357a0{};
    *G<u32>(r0) = 0;
    *G<u32>(r0 + 4) = 0;
    *G<u32>(r0 + 8) = *G<u32>(r1 + 0x30);
    *G<u32>(r0 + 0xc) = *G<u32>(r1 + 0x34);
    *G<u32>(r0 + 0x10) = *G<u32>(r1 + 0x38);
    *G<u32>(r0 + 0x14) = *G<u32>(r1 + 0x3c);
    *G<u32>(r1 + 0x34) = 0;
    *G<u32>(r1 + 0x38) = 0;
    *G<u32>(r1 + 0x3c) = *G<u32>(r1 + 0x3c) & 0xc0000000;
    *G<u32>(r0 + 0x20) = 0;
    *G<u32>(r0 + 0x24) = r0 + 0x40;
    *G<u32>(r0 + 0x28) = r0 + 0x40;
    t6 = *G<u32>(r0 + 0x2c);
    *G<u32>(r0 + 0x60) = 0;
    *G<u32>(r0 + 0x2c) = (((t6 & 0xc0000000) | 8) & 0x3fffffff) | 0x80000000;
    *G<u32>(r0 + 0x64) = 0;
    *G<u32>(r0 + 0x68) = *G<u32>(r1);
    *G<u32>(r0 + 0x6c) = *G<u32>(r1 + 4);
    *G<u32>(r0 + 0x70) = *G<u32>(r1 + 8);
    *G<u32>(r0 + 0x74) = *G<u32>(r1 + 0xc);
    *G<u32>(r1 + 4) = 0;
    *G<u32>(r1 + 8) = 0;
    *G<u32>(r1 + 0xc) = *G<u32>(r1 + 0xc) & 0xc0000000;
    *G<u32>(r0 + 0x78) = 0xffffffff;
    *G<float>(r0 + 0x7c) = *G<float>(r1 + 0x10);
    *G<float>(r0 + 0x80) = *G<float>(r1 + 0x14);
    *G<float>(r0 + 0x84) = *G<float>(r1 + 0x18);
    *G<float>(r0 + 0x88) = *G<float>(r1 + 0x1c);
    *G<u32>(r1 + 0x14) = 0;
    *G<u32>(r1 + 0x18) = 0;
    *G<u32>(r1 + 0x1c) = *G<u32>(r1 + 0x1c) & 0xc0000000;
    *G<float>(r0 + 0x8c) = *G<float>(r1 + 0x20);
    *G<float>(r0 + 0x90) = *G<float>(r1 + 0x24);
    *G<float>(r0 + 0x94) = *G<float>(r1 + 0x28);
    t20 = *G<float>(r1 + 0x2c);
    *G<float>(r0 + 0x98) = t20;
    *G<u32>(r1 + 0x24) = 0;
    *G<u32>(r1 + 0x28) = 0;
    *G<u32>(r1 + 0x2c) = *G<u32>(r1 + 0x2c) & 0xc0000000;
    *G<u32>(r0 + 0xa0) = 0;
    *G<u32>(r0 + 0x9c) = 0xffffffff;
    *G<u32>(r0 + 0xa4) = 0;
    *G<u8>(r0 + 0xa8) = 1;
    *G<u8>(r0 + 0xa9) = 1;
    *G<u8>(r0 + 0xaa) = 1;
    *G<u8>(r0 + 0xab) = 1;
    *G<u8>(r0 + 0xac) = 1;
    t22 = *G<u32>(r0 + 0x2c);
    *G<u32>(r0 + 0x28) = *G<u32>(r0 + 0x24) + ((t22 & 0x3fffffff) << 2);
    t25 = *G<u32>(r0 + 0x14);
    *G<u32>(r0 + 0x10) = *G<u32>(r0 + 0xc) + ((t25 & 0x3fffffff) << 2);
    t28 = *G<u32>(r0 + 0x74);
    t29 = *G<u32>(r0 + 0x6c);
    *G<u32>(r0 + 0x70) = t29 + ((t28 & 0x3fffffff) << 2);
    r3 = 0;
    r12 = (u32)((s32)((t29 + ((t28 & 0x3fffffff) << 2)) - t29) >> 2);
    r2 = (t29 + ((t28 & 0x3fffffff) << 2)) - t29;
    f0 = t20;
    r1 = t29;
    if ((s32)(u32)((s32)((t29 + ((t28 & 0x3fffffff) << 2)) - t29) >> 2) > (s32)0) {
        if ((s32)(r2 << 0x1d) < (s32)0) { *G<u32>(r1) = r3; }
        cnd_1356ec = (u32)((s32)r2 >> 3) == 0;
        r12 = r2 << 0x1d;
        r1 = (((s32)(r2 << 0x1d) < (s32)0) ? (r1 + 4) : r1);
        r2 = (u32)((s32)r2 >> 3);
        if (!(cnd_1356ec)) {
        L_135700:
            *G<u32>(r1) = r3;
            *G<u32>(r1 + 4) = r3;
            cnd_135700 = r2 != 1;
            r1 = r1 + 8;
            r2 = r2 - 1;
            if (cnd_135700) goto L_135700;
        }
    }
    t31 = *G<u32>(r0 + 0x88);
    t32 = *G<u32>(r0 + 0x80);
    *G<u32>(r0 + 0x84) = t32 + ((t31 & 0x3fffffff) << 2);
    r1 = t32;
    r2 = (t32 + ((t31 & 0x3fffffff) << 2)) - t32;
    r3 = 0;
    r12 = (u32)((s32)((t32 + ((t31 & 0x3fffffff) << 2)) - t32) >> 2);
    if ((s32)(u32)((s32)((t32 + ((t31 & 0x3fffffff) << 2)) - t32) >> 2) > (s32)0) {
        if ((s32)(r2 << 0x1d) < (s32)0) { *G<u32>(r1) = r3; }
        cnd_13573c = (u32)((s32)r2 >> 3) == 0;
        r12 = r2 << 0x1d;
        r1 = (((s32)(r2 << 0x1d) < (s32)0) ? (r1 + 4) : r1);
        r2 = (u32)((s32)r2 >> 3);
        if (!(cnd_13573c)) {
        L_135750:
            *G<u32>(r1) = r3;
            *G<u32>(r1 + 4) = r3;
            cnd_135750 = r2 != 1;
            r1 = r1 + 8;
            r2 = r2 - 1;
            if (cnd_135750) goto L_135750;
        }
    }
    t34 = *G<u32>(r0 + 0x98);
    t35 = *G<u32>(r0 + 0x90);
    *G<u32>(r0 + 0x94) = t35 + ((t34 & 0x3fffffff) << 2);
    r1 = t35;
    r2 = (t35 + ((t34 & 0x3fffffff) << 2)) - t35;
    r3 = 0;
    r12 = (u32)((s32)((t35 + ((t34 & 0x3fffffff) << 2)) - t35) >> 2);
    if ((s32)(u32)((s32)((t35 + ((t34 & 0x3fffffff) << 2)) - t35) >> 2) > (s32)0) {
        if ((s32)(r2 << 0x1d) < (s32)0) { *G<u32>(r1) = r3; }
        cnd_13578c = (u32)((s32)r2 >> 3) == 0;
        r12 = r2 << 0x1d;
        r1 = (((s32)(r2 << 0x1d) < (s32)0) ? (r1 + 4) : r1);
        r2 = (u32)((s32)r2 >> 3);
        if (!(cnd_13578c)) {
        L_1357a0:
            *G<u32>(r1) = r3;
            *G<u32>(r1 + 4) = r3;
            cnd_1357a0 = r2 != 1;
            r1 = r1 + 8;
            r2 = r2 - 1;
            if (cnd_1357a0) goto L_1357a0;
        }
    }
    return r0;
}

// 0x135570: machine-generated draft
EXTRA_RESULTS(0x135570, 2)
GFUNC(0x135570, u32, sub_135570, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t20{}, t23{}, t26{}, t27{}, t29{}, t30{}, t32{}, t33{}, t4{};
    float t18{};
    bool cnd_1356ec{}, cnd_135700{}, cnd_13573c{}, cnd_135750{}, cnd_13578c{}, cnd_1357a0{};
    *G<u32>(r0 + 0xc) = r12;
    *G<u32>(r0 + 0x10) = *G<u32>(r1 + 0x38);
    *G<u32>(r0 + 0x14) = *G<u32>(r1 + 0x3c);
    *G<u32>(r1 + 0x34) = r3;
    *G<u32>(r1 + 0x38) = r3;
    *G<u32>(r1 + 0x3c) = *G<u32>(r1 + 0x3c) & 0xc0000000;
    *G<u32>(r0 + 0x20) = r3;
    *G<u32>(r0 + 0x24) = r0 + 0x40;
    *G<u32>(r0 + 0x28) = r0 + 0x40;
    t4 = *G<u32>(r0 + 0x2c);
    *G<u32>(r0 + 0x60) = r3;
    *G<u32>(r0 + 0x2c) = (((t4 & 0xc0000000) | 8) & 0x3fffffff) | 0x80000000;
    *G<u32>(r0 + 0x64) = r3;
    *G<u32>(r0 + 0x68) = *G<u32>(r1);
    *G<u32>(r0 + 0x6c) = *G<u32>(r1 + 4);
    *G<u32>(r0 + 0x70) = *G<u32>(r1 + 8);
    *G<u32>(r0 + 0x74) = *G<u32>(r1 + 0xc);
    *G<u32>(r1 + 4) = r3;
    *G<u32>(r1 + 8) = r3;
    *G<u32>(r1 + 0xc) = *G<u32>(r1 + 0xc) & 0xc0000000;
    *G<u32>(r0 + 0x78) = 0xffffffff;
    *G<float>(r0 + 0x7c) = *G<float>(r1 + 0x10);
    *G<float>(r0 + 0x80) = *G<float>(r1 + 0x14);
    *G<float>(r0 + 0x84) = *G<float>(r1 + 0x18);
    *G<float>(r0 + 0x88) = *G<float>(r1 + 0x1c);
    *G<u32>(r1 + 0x14) = r3;
    *G<u32>(r1 + 0x18) = r3;
    *G<u32>(r1 + 0x1c) = *G<u32>(r1 + 0x1c) & 0xc0000000;
    *G<float>(r0 + 0x8c) = *G<float>(r1 + 0x20);
    *G<float>(r0 + 0x90) = *G<float>(r1 + 0x24);
    *G<float>(r0 + 0x94) = *G<float>(r1 + 0x28);
    t18 = *G<float>(r1 + 0x2c);
    *G<float>(r0 + 0x98) = t18;
    *G<u32>(r1 + 0x24) = r3;
    *G<u32>(r1 + 0x28) = r3;
    *G<u32>(r1 + 0x2c) = *G<u32>(r1 + 0x2c) & 0xc0000000;
    *G<u32>(r0 + 0xa0) = r3;
    *G<u32>(r0 + 0x9c) = 0xffffffff;
    *G<u32>(r0 + 0xa4) = r3;
    *G<u8>(r0 + 0xa8) = 1;
    *G<u8>(r0 + 0xa9) = 1;
    *G<u8>(r0 + 0xaa) = 1;
    *G<u8>(r0 + 0xab) = 1;
    *G<u8>(r0 + 0xac) = 1;
    t20 = *G<u32>(r0 + 0x2c);
    *G<u32>(r0 + 0x28) = *G<u32>(r0 + 0x24) + ((t20 & 0x3fffffff) << 2);
    t23 = *G<u32>(r0 + 0x14);
    *G<u32>(r0 + 0x10) = *G<u32>(r0 + 0xc) + ((t23 & 0x3fffffff) << 2);
    t26 = *G<u32>(r0 + 0x74);
    t27 = *G<u32>(r0 + 0x6c);
    *G<u32>(r0 + 0x70) = t27 + ((t26 & 0x3fffffff) << 2);
    r12 = (u32)((s32)((t27 + ((t26 & 0x3fffffff) << 2)) - t27) >> 2);
    r2 = (t27 + ((t26 & 0x3fffffff) << 2)) - t27;
    f0 = t18;
    r1 = t27;
    r3 = 0;
    if ((s32)(u32)((s32)((t27 + ((t26 & 0x3fffffff) << 2)) - t27) >> 2) > (s32)0) {
        if ((s32)(r2 << 0x1d) < (s32)0) { *G<u32>(r1) = r3; }
        cnd_1356ec = (u32)((s32)r2 >> 3) == 0;
        r12 = r2 << 0x1d;
        r1 = (((s32)(r2 << 0x1d) < (s32)0) ? (r1 + 4) : r1);
        r2 = (u32)((s32)r2 >> 3);
        if (!(cnd_1356ec)) {
        L_135700:
            *G<u32>(r1) = r3;
            *G<u32>(r1 + 4) = r3;
            cnd_135700 = r2 != 1;
            r1 = r1 + 8;
            r2 = r2 - 1;
            if (cnd_135700) goto L_135700;
        }
    }
    t29 = *G<u32>(r0 + 0x88);
    t30 = *G<u32>(r0 + 0x80);
    *G<u32>(r0 + 0x84) = t30 + ((t29 & 0x3fffffff) << 2);
    r1 = t30;
    r2 = (t30 + ((t29 & 0x3fffffff) << 2)) - t30;
    r3 = 0;
    r12 = (u32)((s32)((t30 + ((t29 & 0x3fffffff) << 2)) - t30) >> 2);
    if ((s32)(u32)((s32)((t30 + ((t29 & 0x3fffffff) << 2)) - t30) >> 2) > (s32)0) {
        if ((s32)(r2 << 0x1d) < (s32)0) { *G<u32>(r1) = r3; }
        cnd_13573c = (u32)((s32)r2 >> 3) == 0;
        r12 = r2 << 0x1d;
        r1 = (((s32)(r2 << 0x1d) < (s32)0) ? (r1 + 4) : r1);
        r2 = (u32)((s32)r2 >> 3);
        if (!(cnd_13573c)) {
        L_135750:
            *G<u32>(r1) = r3;
            *G<u32>(r1 + 4) = r3;
            cnd_135750 = r2 != 1;
            r1 = r1 + 8;
            r2 = r2 - 1;
            if (cnd_135750) goto L_135750;
        }
    }
    t32 = *G<u32>(r0 + 0x98);
    t33 = *G<u32>(r0 + 0x90);
    *G<u32>(r0 + 0x94) = t33 + ((t32 & 0x3fffffff) << 2);
    r1 = t33;
    r2 = (t33 + ((t32 & 0x3fffffff) << 2)) - t33;
    r3 = 0;
    r12 = (u32)((s32)((t33 + ((t32 & 0x3fffffff) << 2)) - t33) >> 2);
    if ((s32)(u32)((s32)((t33 + ((t32 & 0x3fffffff) << 2)) - t33) >> 2) > (s32)0) {
        if ((s32)(r2 << 0x1d) < (s32)0) { *G<u32>(r1) = r3; }
        cnd_13578c = (u32)((s32)r2 >> 3) == 0;
        r12 = r2 << 0x1d;
        r1 = (((s32)(r2 << 0x1d) < (s32)0) ? (r1 + 4) : r1);
        r2 = (u32)((s32)r2 >> 3);
        if (!(cnd_13578c)) {
        L_1357a0:
            *G<u32>(r1) = r3;
            *G<u32>(r1 + 4) = r3;
            cnd_1357a0 = r2 != 1;
            r1 = r1 + 8;
            r2 = r2 - 1;
            if (cnd_1357a0) goto L_1357a0;
        }
    }
    return (xr.r1 = r1, r0);
}

// 0x1357b4: machine-generated draft
GFUNC(0x1357b4, u32, sub_1357B4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r12{}, r14{};
    u32 t10{}, t11{}, t12{}, t3{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_1357fc{};
    t3 = vcallx(r0, 2, 0x10, 4, *G<u32>(*G<u32>(r0) + 8), f0);
    t6 = vcall(r0, 2, 0x20, 4);
    r5 = r0;
    r2 = 0x20;
    r1 = t6;
    r3 = 0;
    r14 = 0;
    r6 = t3;
    r4 = 0;
    r0 = t6;
L_1357fc:
    *G<u8>(r0) = r4;
    cnd_1357fc = r2 != 1;
    r2 = r2 - 1;
    r0 = r0 + 1;
    if (cnd_1357fc) goto L_1357fc;
    if (r1 != 0) {
        *G<u32>(r1) = r4;
        *G<u32>(r1 + 4) = r4;
        *G<u32>(r1 + 8) = r4;
        *G<u32>(r1 + 0xc) = r4;
        *G<u32>(r1 + 0x10) = r4;
        *G<u32>(r1 + 0x14) = r4;
        *G<u32>(r1 + 0x18) = r4;
        *G<u32>(r1 + 0x1c) = r4;
    }
    *G<u32>(r1) = 0x40000000;
    t7 = *G<u32>(0x609154);
    t8 = *G<u32>(0x609158);
    t9 = *G<u32>(0x60915c);
    *G<u32>(r1 + 8) = t7;
    *G<u32>(r1 + 0xc) = t8;
    *G<u32>(r1 + 0x10) = t9;
    t10 = *G<u32>(0x609160);
    t11 = *G<u32>(0x609164);
    t12 = *G<u32>(0x609168);
    *G<u32>(r1 + 4) = r4;
    *G<u32>(r1 + 0x14) = t10;
    *G<u32>(r1 + 0x18) = t11;
    *G<u32>(r1 + 0x1c) = t12;
    r3 = t12;
    r0 = r6;
    r12 = r1 + 0x14;
    r2 = t11;
    if (r6 != 0) {
        *G<u32>(r0 + 4) = r5;
        *G<u8>(r0 + 8) = 1;
        *G<u32>(r0 + 0xc) = r1;
        *G<u32>(r0) = 0x4d0438;
        r2 = 0x4d0438;
    }
    return r0;
}

// 0x13588c: machine-generated draft
GFUNC(0x13588c, u32, sub_13588C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t3{};
    t3 = vcallx(r0, 2, 8, 4, *G<u32>(*G<u32>(r0) + 8), f0);
    r4 = r0;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t3;
    if (t3 != 0) {
        *G<u32>(r0) = 0x4d04d0;
        *G<u32>(r0 + 4) = r4;
        r1 = 0x4d04d0;
    }
    return r0;
}

// 0x1358c4: machine-generated draft
GFUNC(0x1358c4, u32, sub_1358C4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t3{}, t6{};
    bool cnd_13590c{};
    t3 = vcallx(r0, 2, 0x20, 4, *G<u32>(*G<u32>(r0) + 8), f0);
    t6 = vcall(r0, 2, 0x14, 4);
    r5 = r0;
    r2 = 0x14;
    r1 = t6;
    r3 = 0;
    r14 = 0;
    r6 = t3;
    r4 = 0;
    r0 = t6;
L_13590c:
    *G<u8>(r0) = r4;
    cnd_13590c = r2 != 1;
    r2 = r2 - 1;
    r0 = r0 + 1;
    if (cnd_13590c) goto L_13590c;
    if (r1 != 0) {
        *G<u32>(r1) = r4;
        *G<u32>(r1 + 4) = r4;
        *G<u32>(r1 + 8) = r4;
        *G<u32>(r1 + 0xc) = r4;
        *G<u32>(r1 + 0x10) = r4;
    }
    *G<u32>(r1) = 0x20000000;
    *G<u32>(r1 + 4) = *G<u32>(0x4be810);
    *G<u32>(r1 + 8) = *G<u32>(0x4be814);
    *G<u32>(r1 + 0x10) = *G<u32>(0x4be818);
    *G<u32>(r1 + 0xc) = *G<u32>(0x4be81c);
    r0 = r6;
    if (r6 != 0) {
        *G<u32>(r0 + 4) = r5;
        *G<u8>(r0 + 8) = r4;
        *G<u8>(r0 + 9) = 1;
        *G<float>(r0 + 0xc) = 0.5f;
        *G<float>(r0 + 0x10) = 0.5f;
        *G<float>(r0 + 0x14) = 0.5f;
        *G<float>(r0 + 0x18) = 0.5f;
        *G<u32>(r0 + 0x1c) = r1;
        *G<u32>(r0) = 0x4d0530;
        r2 = 0x4d0530;
        f0 = 0.5f;
    }
    return r0;
}

// 0x1359c0: machine-generated draft
// not decompiled yet: sub_1364A0, sub_13CB40, sub_13CED0, sub_30E688, sub_30F518
GFUNC(0x1359c0, u32, sub_1359C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    const Frame fr(64);   // 64 bytes of locals
    *G<u32>(fr + 24) = r0;
    *G<u32>(fr + 28) = r1;
    *G<u32>(fr + 32) = r2;
    *G<u32>(fr + 36) = r3;
    t1 = *G<u32>(fr + 0x20);
    *G<u32>(fr + 8) = 0;
    r4 = 0;
    r5 = r0;
    r7 = r1;
    r0 = t1;
    if (t1 == 0) goto L_135ac8;
    t2 = *G<u32>(r0);
    r2 = 0x80000001 & ~t2;
    r12 = 0x80000001;
    r1 = (((0x80000001 & ~t2) != 0) ? 0 : r0);
    r6 = r3;
    r8 = 0;
    if ((((0x80000001 & ~t2) != 0) ? 0 : r0) != 0) {
        t3 = *G<u32>(r1 + 0x1c);
        t4 = ((t3 == 0) ? r8 : ((t3 != 0) ? ((r1 + 0x1c) + t3) : (r1 + 0x1c)));
        r2 = t3;
        r0 = t4;
        if (t4 == 0) goto L_135ad4;
        t5 = ((r2 == 0) ? r8 : ((r2 != 0) ? ((r1 + 0x1c) + r2) : (r1 + 0x1c)));
        r0 = t5;
    }
    *G<u32>(fr + 8) = r0;
L_135a38:
    t6 = (u32)sub_1364A0(fr + 8, r7, 0, 0, f0, f1, 0, 0, f2, f3);
    r2 = 0;
    r1 = 0;
    r0 = t6;
    r3 = 0;
    r14 = 0;
    r4 = r4 | t6;
L_135a4c:
    t7 = *G<u32>(fr + 0x20);
    r0 = t7;
    if (t7 != 0) {
        r0 = r4 & 0x80000000;
        if (!((s32)(r4 & 0x80000000) < 0)) {
            t8 = *G<u32>(r5);
            *G<u32>(t8 + 0x18) = *G<u32>(t8 + 0x18) | 0x80;
            t10 = (u32)sub_30F518(fr + 0x20);
            t11 = *G<u32>(r5);
            t12 = *G<u32>(t10 + 0x2c);
            t13 = *G<u32>(t11 + 0x28c);
            t14 = ((t12 == 0) ? r8 : ((t12 != 0) ? ((t10 + 0x2c) + t12) : (t10 + 0x2c)));
            t15 = *G<u32>(t14 + (t13 << 2));
            t16 = ((t15 == 0) ? r8 : ((t15 != 0) ? ((t14 + (t13 << 2)) + t15) : (t14 + (t13 << 2))));
            t17 = *G<u32>(t16 + 0x18);
            t19 = (u32)sub_13CB40(r5, ((t17 != 0) ? (t17 + (t16 + 0x18)) : r8), ((t17 != 0) ? (t17 + (t16 + 0x18)) : r8) + (*G<u32>(t16 + 0x14) << 2));
            r0 = t19;
            r1 = 0;
            r14 = 0;
            r2 = 0;
            r8 = ((t17 != 0) ? (t17 + (t16 + 0x18)) : r8);
            r3 = 0;
        }
    }
L_135ac8:
    return r4;
L_135ad4:
    *G<u32>(fr + 0) = 0;
    *G<u8>(fr + 4) = r8;
    t20 = (u32)sub_13CED0(fr + 0x10, r1, r3);
    t21 = (u32)sub_30E688(fr + 0, fr + 0x10);
    t22 = *G<u8>(fr + 4);
    if (t22 != 0) { t23 = *G<u32>(fr + 0); }
    if (t22 != 0) { *G<u32>(fr + 8) = ((t22 != 0) ? t23 : t22); }
    r0 = ((t22 != 0) ? t23 : t22);
    r2 = 0;
    r1 = fr + 0x10;
    r3 = 0;
    r14 = 0;
    r4 = ((t22 == 0) ? (r4 | 0x80000002) : r4);
    if (t22 != 0) goto L_135a38;
    goto L_135a4c;
}

// 0x135b14: machine-generated draft
// not decompiled yet: sub_13CC10
GFUNC(0x135b14, u32, sub_135B14, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_135c80{}, cnd_135cb4{}, cnd_135e34{};
    const Frame fr(64);   // 64 bytes of locals
    *G<u32>(fr + 12) = r0;
    *G<u32>(fr + 16) = r1;
    *G<u32>(fr + 20) = r2;
    *G<u32>(fr + 24) = r3;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 0) = 0;
    t1 = *G<u32>(r2 + 0x1c);
    t2 = *G<u32>(r2 + 0x280);
    t3 = ((t2 == 0) ? 0 : ((t2 != 0) ? ((r2 + 0x280) + t2) : (r2 + 0x280)));
    r0 = t3;
    r4 = r2;
    r8 = 0x274;
    r9 = 0;
    r3 = 0;
    r1 = 0x16c;
    r10 = 3;
    r5 = t1 & 0xff;
    r6 = ((t3 == 0) ? 0 : ((t3 != 0) ? 1 : r6));
    r14 = 0;
L_135b6c:
    t4 = *G<u32>((r8 + (r14 << 2)) + r2);
    t5 = ((t4 != 0) ? (((r8 + (r14 << 2)) + r2) + t4) : ((r8 + (r14 << 2)) + r2));
    r7 = ((((t4 == 0) ? r3 : t5) != 0) ? 1 : ((t4 == 0) ? r3 : t5));
    r0 = 0;
    r11 = t4;
    r12 = r2 + (r1 + (((r14 + (r14 << 1)) + (r14 << 3)) << 3));
    if (r14 != 0) {
        if (r14 == 1) goto L_135be0;
        if (r14 != 2) goto L_135ca0;
        goto L_135c60;
    }
    if (r7 != 0) goto L_135c4c;
    if (r5 != 0) {
        if (r5 != 1) goto L_135ca0;
    }
    if (r6 == 0) goto L_135ca0;
    goto L_135c4c;
L_135be0:
    if (r7 == 0) {
        if (r5 != 2) {
            if ((r5 == 1) || (r5 == 3)) goto L_135c30;
            if (r5 == 4) goto L_135c54;
            goto L_135ca0;
        }
        t6 = *G<u32>(r2 + 0x27c);
        t7 = ((t6 == 0) ? r3 : ((t6 != 0) ? ((r2 + 0x27c) + t6) : (r2 + 0x27c)));
        r11 = t6;
        r7 = ((t7 != 0) ? 1 : t7) | r6;
        if ((((t7 != 0) ? 1 : t7) | r6) == 0) goto L_135ca0;
        goto L_135c4c;
    L_135c30:
        t8 = *G<u32>(r2 + 0x27c);
        t9 = ((t8 == 0) ? r3 : ((t8 != 0) ? ((r2 + 0x27c) + t8) : (r2 + 0x27c)));
        r11 = t8;
        r7 = t9;
        if (t9 == 0) goto L_135ca0;
    }
L_135c4c:
    r0 = 1;
    goto L_135ca0;
L_135c54:
    if (r6 == 0) goto L_135ca0;
    goto L_135c4c;
L_135c60:
    if (r5 != 5) {
        if ((r5 == 0) || (r5 == 4)) goto L_135c8c;
        if (r5 == 3) goto L_135c98;
        goto L_135ca0;
    }
    cnd_135c80 = (r7 | r6) != 0;
    r7 = r7 | r6;
    if (cnd_135c80) goto L_135c4c;
    goto L_135ca0;
L_135c8c:
    if (r7 == 0) goto L_135ca0;
    goto L_135c4c;
L_135c98:
    if (r6 != 0) goto L_135c4c;
L_135ca0:
    *G<u8>(r12 + 0x25) = r0;
    if (r0 != 0) {
        r0 = 1;
        r9 = r9 | lslr(1, r14);
    }
    cnd_135cb4 = (s32)(r14 + 1) < (s32)r10;
    r14 = r14 + 1;
    if (cnd_135cb4) goto L_135b6c;
    t10 = *G<u32>(r4 + 0x2a8);
    t11 = *G<u32>(fr + 0);
    *G<u32>(r2 + 0x2a8) = t10 ^ r9;
    t12 = *G<u32>(fr + 4);
    t13 = *G<u32>(r4 + 0x2ac);
    t14 = *G<u32>(fr + 0x18);
    *G<u32>(fr + 0) = t14;
    r1 = t12;
    r2 = t10 ^ r9;
    r0 = t14;
    r5 = 0;
    r7 = t13;
    r6 = t11 | t12;
    r10 = 0x20;
    r11 = r3;
    r9 = 3;
L_135cf8:
    t15 = *G<u32>((r8 + (r5 << 2)) + r4);
    t16 = ((t15 != 0) ? (((r8 + (r5 << 2)) + r4) + t15) : ((r8 + (r5 << 2)) + r4));
    *G<u32>(fr + 4) = ((t15 == 0) ? r11 : t16);
    r0 = ((t15 == 0) ? r11 : t16);
    r1 = t15;
    if (((t15 == 0) ? r11 : t16) == 0) goto L_135e34;
    t17 = *G<u32>(r0 + 8);
    t18 = ((t17 != 0) ? (((t17 == 0) ? r11 : (r0 + 8)) + t17) : ((t17 == 0) ? r11 : (r0 + 8)));
    r1 = t17;
    r0 = t18;
    if (t18 == 0) goto L_135e34;
    t19 = *G<u32>(fr + 0x10);
    t21 = (u32)sub_13CC10(fr + 4, t19, *G<u32>(fr + 0), 0, f0, f1, 0, 0, f2, f3);
    t22 = *G<u32>(fr + 4);
    t23 = *G<u32>(t22 + 0x24);
    *G<u32>(t22 + 0x24) = t23 & 0x8fffffff;
    r1 = 0;
    r2 = t23;
    r0 = t22;
    r3 = t22 + 0x10;
    r12 = t23 & 0x8fffffff;
    r14 = r6 | t21;
    r6 = r6 | t21;
    if (r5 == 0) {
        t24 = *G<u32>(r4 + 0x170);
        r2 = t24 & 0xff;
        switch (t24 & 0xff) {
            case 0: goto L_135db4;
            case 1: goto L_135d9c;
            case 2: goto L_135db4;
            case 3: goto L_135d94;
            case 4: goto L_135da4;
            case 5: goto L_135dac;
        }
        goto L_135db4;
    L_135d94:
        r2 = r12 | 0x30000000;
        goto L_135db0;
    L_135d9c:
        r2 = r12 | 0x10000000;
        goto L_135db0;
    L_135da4:
        r2 = r12 | 0x20000000;
        goto L_135db0;
    L_135dac:
        r2 = r12 | 0x40000000;
    L_135db0:
        *G<u32>(r3 + 0x14) = r2;
    }
L_135db4:
    r1 = r14 & 0x80000000;
    if (((s32)(r14 & 0x80000000) < 0)) goto L_135e34;
    t25 = *G<u32>(r4 + 0x170);
    r2 = t25 & 0xff;
    if ((t25 & 0xff) != 1) goto L_135df8;
    t26 = *G<u32>(r0 + 8);
    t27 = ((t26 == 0) ? r11 : ((t26 != 0) ? ((r0 + 8) + t26) : (r0 + 8)));
    t28 = *G<u32>(t27);
    r3 = t28;
    r2 = t27;
    if (t28 == 0x20000004) goto L_135eac;
L_135dec:
    t29 = *G<u32>(r2);
    r2 = t29;
    r6 = ((t29 != 0x20000009) ? (r6 | 0x20) : r6);
L_135df8:
    t30 = *G<u32>(r0 + 8);
    t31 = ((t30 == 0) ? r11 : ((t30 != 0) ? ((r0 + 8) + t30) : (r0 + 8)));
    t32 = *G<u32>(t31);
    r2 = t30;
    r0 = t31;
    r1 = t32;
    if (t32 == 0x20000004) goto L_135ec0;
L_135e14:
    if (r5 != 0) {
        r2 = r10 + ((0 - r5) << 3);
        r1 = lslr(r0, (r5 << 3));
        r0 = lslr(r0, (r5 << 3)) | lsrr(r0, (r10 + ((0 - r5) << 3)));
    }
    r7 = r7 ^ r0;
L_135e34:
    cnd_135e34 = (s32)r9 > (s32)(r5 + 1);
    r5 = r5 + 1;
    if (cnd_135e34) goto L_135cf8;
    *G<u32>(r4 + 0x2b0) = r7;
    t33 = *G<u32>(r4 + 0x280);
    t34 = ((t33 == 0) ? r11 : ((t33 != 0) ? ((r4 + 0x280) + t33) : (r4 + 0x280)));
    r1 = t33;
    r0 = t34;
    if (t34 != 0) {
        t35 = *G<u32>(fr + 0x10);
        t36 = *G<u32>(fr + 0);
        *G<u32>(fr + 4) = ((r1 != 0) ? (r1 + (r4 + 0x280)) : r11);
        t37 = (u32)sub_13CC10(fr + 4, t35, t36, 0, f0, f1, 0, 0, f2, f3);
        r0 = t37;
        r11 = ((r1 != 0) ? (r1 + (r4 + 0x280)) : r11);
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r6 = r6 | t37;
        r1 = 0;
    }
    r0 = r6 & 0x80000000;
    if (!((s32)(r6 & 0x80000000) < 0)) {
        t39 = *G<u32>(*G<u32>(fr + 0xc));
        t40 = *G<u32>(t39 + 0x18);
        *G<u32>(t39 + 0x18) = t40 | 0x100;
        r0 = t40 | 0x100;
        r1 = t39;
    }
    return r6;
L_135eac:
    t41 = *G<u32>(r2 + 0x1c);
    t42 = ((t41 == 0) ? r11 : ((t41 != 0) ? ((r2 + 0x1c) + t41) : (r2 + 0x1c)));
    r3 = t41;
    r2 = t42;
    goto L_135dec;
L_135ec0:
    t43 = *G<u32>(r0 + 0x1c);
    t44 = ((t43 == 0) ? r11 : ((t43 != 0) ? ((r0 + 0x1c) + t43) : (r0 + 0x1c)));
    r2 = t43;
    r0 = t44;
    goto L_135e14;
}

// 0x135ed4: machine-generated draft
// not decompiled yet: sub_30E658
GFUNC(0x135ed4, u32, sub_135ED4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_13612c{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = *G<u32>(r0);
    t2 = *G<u32>(t1 + 0x288);
    t3 = ((t2 == 0) ? 0 : ((t2 != 0) ? ((t1 + 0x288) + t2) : (t1 + 0x288)));
    t4 = *G<u32>(t3 + 0x28);
    t5 = *G<u32>(r0);
    t6 = *G<u32>(((t4 == 0) ? 0 : ((t4 != 0) ? (t4 + (t3 + 0x28)) : r5)) + 0xc);
    t7 = *G<u32>(t5 + 0x2c4);
    t8 = ((t4 == 0) ? 0 : ((t4 != 0) ? (t4 + (t3 + 0x28)) : r5)) + 0xc;
    r6 = r0;
    r7 = 0;
    r1 = t6;
    r5 = ((t4 == 0) ? 0 : ((t4 != 0) ? (t4 + (t3 + 0x28)) : r5));
    r4 = t7;
    r0 = ((t6 == 0) ? 0 : ((t6 != 0) ? (t8 + t6) : t8));
    if (((t6 == 0) ? 0 : ((t6 != 0) ? (t8 + t6) : t8)) != 0) {
        t9 = ((r1 == 0) ? r7 : ((r1 != 0) ? ((r5 + 0xc) + r1) : (r5 + 0xc)));
        t10 = *G<u32>(t9 + 8);
        t11 = ((t10 == 0) ? r7 : ((t10 != 0) ? ((t9 + 8) + t10) : (t9 + 8)));
        r0 = t11;
        r1 = t10;
        if (t11 != 0) {
            t12 = *G<u32>(r0);
            r1 = t12;
            r0 = (((t12 & 0x40000000) == 0) ? 0 : r0);
        }
        *G<u32>(fr + 0) = r0;
        if (r0 != 0) {
            t13 = (u32)sub_30E658(fr + 0);
            r0 = t13;
            r1 = 0;
            r14 = 0;
            r4 = r4 ^ t13;
        }
    }
    t14 = *G<u32>(r5 + 0x10);
    t15 = ((t14 == 0) ? r7 : ((t14 != 0) ? ((r5 + 0x10) + t14) : (r5 + 0x10)));
    r1 = t14;
    r0 = t15;
    if (t15 != 0) {
        t16 = ((r1 == 0) ? r7 : ((r1 != 0) ? ((r5 + 0x10) + r1) : (r5 + 0x10)));
        t17 = *G<u32>(t16 + 8);
        t18 = ((t17 == 0) ? r7 : ((t17 != 0) ? ((t16 + 8) + t17) : (t16 + 8)));
        r0 = t18;
        r1 = t17;
        if (t18 != 0) {
            t19 = *G<u32>(r0);
            r1 = t19;
            r0 = (((t19 & 0x40000000) == 0) ? 0 : r0);
        }
        *G<u32>(fr + 0) = r0;
        if (r0 != 0) {
            t20 = (u32)sub_30E658(fr + 0);
            r0 = t20;
            r1 = 0;
            r14 = 0;
            r4 = r4 ^ ror32(t20, 0x1c);
        }
    }
    t21 = *G<u32>(r5);
    r0 = ((t21 == 0) ? r7 : ((t21 != 0) ? (t21 + r5) : t21));
    if (((t21 == 0) ? r7 : ((t21 != 0) ? (t21 + r5) : t21)) != 0) {
        t22 = *G<u32>(r5);
        t23 = *G<u32>(((t22 == 0) ? r7 : ((t22 != 0) ? (t22 + r5) : t22)) + 8);
        t24 = ((t23 != 0) ? ((((t22 == 0) ? r7 : ((t22 != 0) ? (t22 + r5) : t22)) + 8) + t23) : (((t22 == 0) ? r7 : ((t22 != 0) ? (t22 + r5) : t22)) + 8));
        r0 = ((t23 == 0) ? r7 : t24);
        r1 = t23;
        if (((t23 == 0) ? r7 : t24) != 0) {
            t25 = *G<u32>(r0);
            r1 = t25;
            r0 = (((t25 & 0x40000000) == 0) ? 0 : r0);
        }
        *G<u32>(fr + 0) = r0;
        if (r0 != 0) {
            t26 = (u32)sub_30E658(fr + 0);
            r0 = t26;
            r1 = 0;
            r14 = 0;
            r4 = r4 ^ ror32(t26, 0x18);
        }
    }
    t27 = *G<u32>(r5 + 4);
    t28 = ((t27 == 0) ? r7 : ((t27 != 0) ? ((r5 + 4) + t27) : (r5 + 4)));
    r1 = t27;
    r0 = t28;
    if (t28 != 0) {
        t29 = ((r1 == 0) ? r7 : ((r1 != 0) ? ((r5 + 4) + r1) : (r5 + 4)));
        t30 = *G<u32>(t29 + 8);
        t31 = ((t30 == 0) ? r7 : ((t30 != 0) ? ((t29 + 8) + t30) : (t29 + 8)));
        r0 = t31;
        r1 = t30;
        if (t31 != 0) {
            t32 = *G<u32>(r0);
            r1 = t32;
            r0 = (((t32 & 0x40000000) == 0) ? 0 : r0);
        }
        *G<u32>(fr + 0) = r0;
        if (r0 != 0) {
            t33 = (u32)sub_30E658(fr + 0);
            r0 = t33;
            r1 = 0;
            r14 = 0;
            r4 = r4 ^ ror32(t33, 0x14);
        }
    }
    t34 = *G<u32>(r5 + 8);
    t35 = ((t34 == 0) ? r7 : ((t34 != 0) ? ((r5 + 8) + t34) : (r5 + 8)));
    r1 = t34;
    r0 = t35;
    if (t35 != 0) {
        t36 = ((r1 == 0) ? r7 : ((r1 != 0) ? ((r5 + 8) + r1) : (r5 + 8)));
        t37 = *G<u32>(t36 + 8);
        t38 = ((t37 == 0) ? r7 : ((t37 != 0) ? ((t36 + 8) + t37) : (t36 + 8)));
        r0 = t38;
        r1 = t37;
        if (t38 != 0) {
            t39 = *G<u32>(r0);
            r1 = t39;
            r0 = (((t39 & 0x40000000) == 0) ? 0 : r0);
        }
        *G<u32>(fr + 0) = r0;
        if (r0 != 0) {
            t40 = (u32)sub_30E658(fr + 0);
            r0 = t40;
            r1 = 0;
            r14 = 0;
            r4 = r4 ^ ror32(t40, 0x10);
        }
    }
    t41 = *G<u32>(r5 + 0x14);
    t42 = ((t41 == 0) ? r7 : ((t41 != 0) ? ((r5 + 0x14) + t41) : (r5 + 0x14)));
    r1 = t41;
    r0 = t42;
    if (t42 != 0) {
        t43 = ((r1 == 0) ? r7 : ((r1 != 0) ? ((r5 + 0x14) + r1) : (r5 + 0x14)));
        t44 = *G<u32>(t43 + 8);
        cnd_13612c = ((t44 != 0) ? (t44 + (t43 + 8)) : r7) == 0;
        r0 = t43 + 8;
        r1 = t44;
        r7 = ((t44 != 0) ? (t44 + (t43 + 8)) : r7);
        if (!(cnd_13612c)) {
            t45 = *G<u32>(r7);
            r0 = t45;
            r7 = (((t45 & 0x40000000) == 0) ? 0 : r7);
        }
        *G<u32>(fr + 0) = r7;
        if (r7 != 0) {
            t46 = (u32)sub_30E658(fr + 0);
            r0 = t46;
            r1 = 0;
            r14 = 0;
            r4 = r4 ^ ror32(t46, 0xc);
        }
    }
    t47 = *G<u32>(r6);
    *G<u32>(t47 + 0x2c0) = r4;
    return t47;
}

// 0x136180: machine-generated draft
// not decompiled yet: sub_13CC60, sub_13CFF8
GFUNC(0x136180, u32, sub_136180, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = *G<u32>(r0);
    t2 = *G<u32>(t1 + 0x28);
    t3 = ((t2 == 0) ? 0 : ((t2 != 0) ? ((t1 + 0x28) + t2) : (t1 + 0x28)));
    *G<u32>(fr + 0) = t3;
    t4 = (u32)sub_13CFF8(fr + 0, 0, r2, 0, f0, f1, 0, 0, f2, f3);
    t5 = *G<u32>(r3 + 0x18);
    r5 = r3;
    r6 = r0;
    r4 = 0 | t4;
    r1 = 1;
    r2 = 0;
    r14 = 0;
    r0 = 1 & ~t5;
    r3 = 0;
    if ((1 & ~t5) == 0) {
        t6 = (u32)sub_13CC60(r6, r5);
        r1 = r5;
        r0 = t6;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = ((t6 == 0) ? (r4 | 8) : r4);
    }
    return r4;
}

// 0x1361e0: machine-generated draft
// not decompiled yet: sub_30E5B0, sub_3218EC
GFUNC(0x1361e0, u32, sub_1361E0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u32>(r1 + 4);
    t2 = *G<u32>(r1 + 8);
    t3 = *G<u32>(r2 + 0x30);
    t4 = ((t3 == 0) ? 0 : ((t3 != 0) ? (t3 + (r2 + 0x30)) : t3)) != 0;
    *G<u32>(fr + 0) = ((t3 == 0) ? 0 : ((t3 != 0) ? (t3 + (r2 + 0x30)) : t3));
    t5 = ((t4 != 0) ? (((t1 == 0) ? 0 : ((t1 != 0) ? (t1 + (r1 + 4)) : r6)) == 0) : (((t3 == 0) ? 0 : ((t3 != 0) ? (t3 + (r2 + 0x30)) : t3)) == 0));
    r4 = r1;
    r9 = r0;
    r10 = 0;
    r5 = 0;
    r11 = fr + 0;
    r6 = ((t1 == 0) ? 0 : ((t1 != 0) ? (t1 + (r1 + 4)) : r6));
    r7 = ((t2 == 0) ? 0 : ((t2 != 0) ? (t2 + (r1 + 8)) : r7));
    r0 = ((t3 == 0) ? 0 : ((t3 != 0) ? (t3 + (r2 + 0x30)) : t3));
    r1 = t2;
    r2 = r2 + 0x30;
    if (t5 == 0) {
        t6 = (u32)sub_3218EC(r6, 0, r2);
        t7 = (u32)sub_30E5B0(r11, r6, t6);
        r0 = t7;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t7 != 0) {
            t8 = *G<u32>(r0 + 0xc);
            t9 = ((t8 != 0) ? (((t8 == 0) ? r10 : (r0 + 0xc)) + t8) : ((t8 == 0) ? r10 : (r0 + 0xc)));
            r1 = t8;
            r0 = t9;
            goto L_136274;
        }
    }
    r0 = 0;
L_136274:
    if (r0 != 0) {
        t10 = *G<u32>(r0 + 0x1c);
        t11 = ((t10 == 0) ? r10 : ((t10 != 0) ? ((r0 + 0x1c) + t10) : (r0 + 0x1c)));
        *G<u32>(fr + 0) = t11;
        r1 = t10;
        r0 = t11;
        r6 = r7;
        r11 = fr + 0;
        if (!((t11 == 0) || (r7 == 0))) {
            t12 = (u32)sub_3218EC(r7, 0, r2);
            t13 = (u32)sub_30E5B0(r11, r6, t12);
            r0 = t13;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t13 != 0) {
                t14 = *G<u32>(r0 + 0xc);
                t15 = ((t14 != 0) ? (((t14 == 0) ? r10 : (r0 + 0xc)) + t14) : ((t14 == 0) ? r10 : (r0 + 0xc)));
                r1 = t14;
                r0 = t15;
                goto L_1362e0;
            }
        }
        r0 = 0;
    L_1362e0:
        if (r0 != 0) {
            t16 = *G<u32>(r0);
            r1 = t16;
            r0 = (((t16 & 0x80000000) == 0) ? 0 : r0);
        }
        if (r0 != 0) {
            *G<u32>(r4 + 0xc) = r0 - (r4 + 0xc);
            r1 = r4 + 0xc;
            r0 = r0 - (r4 + 0xc);
            r5 = 1;
        }
    }
    t17 = *G<u32>(r4 + 0xc);
    *G<u32>(r9) = ((t17 != 0) ? (t17 + (r4 + 0xc)) : r10);
    *G<u8>(r9 + 4) = (r8 & 0xffffff00) | r5;
    return (r8 & 0xffffff00) | r5;
}

// 0x13632c: machine-generated draft
// not decompiled yet: sub_315FD8
GFUNC(0x13632c, u32, sub_13632C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{};
    u32 sv_136480_r0{}, t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = *G<u32>(r0);
    t2 = *G<u32>(t1);
    r4 = r0;
    r5 = 0;
    r1 = t2;
    r0 = ((t2 == 0) ? 0 : ((t2 != 0) ? (t1 + t2) : t1));
    if (((t2 == 0) ? 0 : ((t2 != 0) ? (t1 + t2) : t1)) != 0) {
        t3 = *G<u32>(r0 + 8);
        t4 = ((t3 == 0) ? r5 : ((t3 != 0) ? ((r0 + 8) + t3) : (r0 + 8)));
        *G<u32>(fr + 0) = t4;
        if (t4 != 0) { t5 = (u32)sub_315FD8(((t4 != 0) ? (fr + 0) : t4), 0, 0, r3, f0, f1, 0, 0, f2, f3); }
        r1 = t3;
        r0 = ((t4 != 0) ? t5 : ((t4 != 0) ? (fr + 0) : t4));
    }
    t6 = *G<u32>(r4);
    t7 = *G<u32>(t6 + 4);
    t8 = ((t7 == 0) ? r5 : ((t7 != 0) ? ((t6 + 4) + t7) : (t6 + 4)));
    r0 = t8;
    r1 = t7;
    if (t8 != 0) {
        t9 = *G<u32>(r0 + 8);
        t10 = ((t9 == 0) ? r5 : ((t9 != 0) ? ((r0 + 8) + t9) : (r0 + 8)));
        *G<u32>(fr + 0) = t10;
        if (t10 != 0) { t11 = (u32)sub_315FD8(((t10 != 0) ? (fr + 0) : t10), 0, 0, r3, f0, f1, 0, 0, f2, f3); }
        r1 = t9;
        r0 = ((t10 != 0) ? t11 : ((t10 != 0) ? (fr + 0) : t10));
    }
    t12 = *G<u32>(r4);
    t13 = *G<u32>(t12 + 8);
    t14 = ((t13 == 0) ? r5 : ((t13 != 0) ? ((t12 + 8) + t13) : (t12 + 8)));
    r0 = t14;
    r1 = t13;
    if (t14 != 0) {
        t15 = *G<u32>(r0 + 8);
        t16 = ((t15 == 0) ? r5 : ((t15 != 0) ? ((r0 + 8) + t15) : (r0 + 8)));
        *G<u32>(fr + 0) = t16;
        if (t16 != 0) { t17 = (u32)sub_315FD8(((t16 != 0) ? (fr + 0) : t16), 0, 0, r3, f0, f1, 0, 0, f2, f3); }
        r1 = t15;
        r0 = ((t16 != 0) ? t17 : ((t16 != 0) ? (fr + 0) : t16));
    }
    t18 = *G<u32>(r4);
    t19 = *G<u32>(t18 + 0xc);
    t20 = ((t19 == 0) ? r5 : ((t19 != 0) ? ((t18 + 0xc) + t19) : (t18 + 0xc)));
    r0 = t20;
    r1 = t19;
    if (t20 != 0) {
        t21 = *G<u32>(r0 + 8);
        t22 = ((t21 == 0) ? r5 : ((t21 != 0) ? ((r0 + 8) + t21) : (r0 + 8)));
        *G<u32>(fr + 0) = t22;
        if (t22 != 0) { t23 = (u32)sub_315FD8(((t22 != 0) ? (fr + 0) : t22), 0, 0, r3, f0, f1, 0, 0, f2, f3); }
        r1 = t21;
        r0 = ((t22 != 0) ? t23 : ((t22 != 0) ? (fr + 0) : t22));
    }
    t24 = *G<u32>(r4);
    t25 = *G<u32>(t24 + 0x10);
    t26 = ((t25 == 0) ? r5 : ((t25 != 0) ? ((t24 + 0x10) + t25) : (t24 + 0x10)));
    r0 = t26;
    r1 = t25;
    if (t26 != 0) {
        t27 = *G<u32>(r0 + 8);
        t28 = ((t27 == 0) ? r5 : ((t27 != 0) ? ((r0 + 8) + t27) : (r0 + 8)));
        *G<u32>(fr + 0) = t28;
        if (t28 != 0) { t29 = (u32)sub_315FD8(((t28 != 0) ? (fr + 0) : t28), 0, 0, r3, f0, f1, 0, 0, f2, f3); }
        r1 = t27;
        r0 = ((t28 != 0) ? t29 : ((t28 != 0) ? (fr + 0) : t28));
    }
    t30 = *G<u32>(r4);
    t31 = *G<u32>(t30 + 0x14);
    t32 = ((t31 == 0) ? r5 : ((t31 != 0) ? ((t30 + 0x14) + t31) : (t30 + 0x14)));
    r0 = t32;
    r1 = t31;
    if (t32 != 0) {
        t33 = *G<u32>(r0 + 8);
        t34 = ((((t33 != 0) ? (t33 + (r0 + 8)) : r5) != 0) ? (fr + 0) : (r0 + 8));
        *G<u32>(fr + 0) = ((t33 != 0) ? (t33 + (r0 + 8)) : r5);
        if (((t33 != 0) ? (t33 + (r0 + 8)) : r5) != 0) { t35 = (u32)sub_315FD8(t34, 0, 0, r3, f0, f1, 0, 0, f2, f3); }
        r1 = t33;
        sv_136480_r0 = ((((t33 != 0) ? (t33 + (r0 + 8)) : r5) != 0) ? t35 : t34);
        r5 = ((t33 != 0) ? (t33 + (r0 + 8)) : r5);
        r0 = sv_136480_r0;
    }
    return r0;
}

// 0x1364a0: machine-generated draft
GFUNC(0x1364a0, u32, sub_1364A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    t1 = *G<u32>(r0);
    t2 = *G<u32>(t1);
    r3 = r1;
    r2 = 0x5abad8;
    r4 = 0;
    r0 = t2;
    r1 = t1;
    if (t2 != 0x80000001) {
        if (r0 != 0x80000002) goto L_1364ec;
        t3 = *G<u32>(r2);
        t4 = fcallx(t3, r3, r1, t3, r3, f0, f1, 0, 0, f2, f3);
        r2 = 0;
        r0 = t4;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        r4 = r4 | t4;
    } else {
        t5 = *G<u32>(r2 + 4);
        t6 = fcallx(t5, r3, r1, t5, r3, f0, f1, 0, 0, f2, f3);
        r2 = 0;
        r0 = t6;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        r4 = r4 | t6;
    }
L_1364ec:
    return r4;
}

// 0x1364f8: machine-generated draft
GFUNC(0x1364f8, u32, sub_1364F8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_1365c4{}, cnd_136648{};
    t1 = *G<u32>(r0 + 8);
    t2 = *G<u32>(r1 + 0x38);
    if (t1 == 0) { t3 = *G<u32>(0x54cc90); }
    r3 = 0;
    r7 = 0;
    r4 = 0;
    r11 = 0x54cc90;
    r2 = ((t1 == 0) ? t3 : t1);
    r9 = t2;
    r6 = 0;
    r5 = 0;
    if ((s32)t2 > (s32)0) {
    L_13652c:
        t4 = *G<u32>(r1 + 0x3c);
        t5 = ((t4 == 0) ? r6 : ((t4 != 0) ? ((r1 + 0x3c) + t4) : (r1 + 0x3c)));
        t6 = *G<u32>(t5 + (r5 << 2));
        t7 = ((t6 == 0) ? r6 : ((t6 != 0) ? ((t5 + (r5 << 2)) + t6) : (t5 + (r5 << 2))));
        t8 = *G<u32>(t7 + 8);
        r8 = t8;
        r12 = t7;
        r3 = (((t8 & 1) != 0) ? (r3 + 1) : r3);
        if ((t8 & 1) == 0) {
            if ((r8 & 2) != 0) {
                *G<u32>(r2 + (r4 << 2)) = r6;
                *G<u32>((r2 + (r4 << 2)) + 4) = (u32)(u16)((r7 + (r7 << 1)) + 0x205) | 0xf0000;
                t9 = *G<u32>(r12 + 0x28);
                r8 = (u32)(u16)((r7 + (r7 << 1)) + 0x205) | 0xf0000;
                r10 = r2 + (r4 << 2);
                r12 = t9;
                r3 = r3 + t9;
                r4 = r4 + 2;
            } else {
                *G<u32>(r2 + (r4 << 2)) = r6;
                *G<u32>((r2 + (r4 << 2)) + 4) = (u32)(u16)((r7 + (r7 << 1)) + 0x205) | 0xf0000;
                r12 = (u32)(u16)((r7 + (r7 << 1)) + 0x205) | 0xf0000;
                r8 = r2 + (r4 << 2);
                r3 = r3 + 1;
                r4 = r4 + 2;
            }
            r7 = r7 + 1;
        }
        cnd_1365c4 = (s32)(r5 + 1) < (s32)r9;
        r5 = r5 + 1;
        if (cnd_1365c4) goto L_13652c;
    }
    *G<u32>(r2 + (r4 << 2)) = 0x76543210;
    *G<u32>(r2 + ((r4 + 1) << 2)) = 0x801f02bb;
    *G<u32>(r2 + ((r4 + 2) << 2)) = 0xba98;
    *G<u32>(r2 + ((r4 + 3) << 2)) = r6;
    *G<u32>(r2 + ((r4 + 4) << 2)) = (0xfffe0000 + (lslr(1, r3) << 0x10)) | ((r3 << 0x1c) - 0x10000000);
    *G<u32>(r2 + ((r4 + 5) << 2)) = 0xf0202;
    r1 = r3 - 1;
    r5 = 0xfffe0000;
    r12 = 0xf0202;
    r4 = r4 + 6;
    r7 = 0x803f0232;
    if ((s32)(r3 - 1) > (s32)0) {
        r5 = r1;
        r12 = 1;
        r1 = r2 + (r4 << 2);
    L_136648:
        *G<u32>(r1 + 8) = r6;
        *G<u32>(r1 + 4) = r7;
        *G<u32>(r1 + 0xc) = r6;
        *G<u32>(r1 + 0x10) = r6;
        *G<u32>(r1) = r12;
        *G<u32>(r1 + 0x14) = r6;
        cnd_136648 = r5 != 1;
        r5 = r5 - 1;
        r1 = r1 + 0x18;
        r12 = r12 + 1;
        if (cnd_136648) goto L_136648;
        r1 = r4 + ((r3 + (r3 << 1)) << 1);
        r4 = (r4 + ((r3 + (r3 << 1)) << 1)) - 6;
    }
    t10 = *G<u32>(r0 + 8);
    r3 = t10;
    r2 = r4 << 2;
    r1 = r4 << 2;
    if (t10 == 0) goto L_1366b0;
    t11 = *G<u32>(r0 + 4);
    r4 = t11;
    r12 = r3 + r1;
    if ((r3 + r1) > t11) goto L_1366d8;
L_13669c:
    if (r3 != 0) { *G<u32>(r0 + 8) = ((r3 != 0) ? (r1 + r3) : r1); }
    r1 = ((r3 != 0) ? (r1 + r3) : r1);
    if (r3 != 0) goto L_1366d8;
    goto L_1366cc;
L_1366b0:
    t12 = *G<u32>(r11);
    t13 = *G<u32>(0x54cc94);
    r12 = t12 + r1;
    r4 = t12;
    r5 = t13;
    if ((t12 + r1) > t13) goto L_1366d8;
    goto L_13669c;
L_1366cc:
    t14 = *G<u32>(r11);
    *G<u32>(r11) = t14 + r1;
    r0 = t14 + r1;
L_1366d8:
    return r2;
}

// 0x136504: machine-generated draft
EXTRA_RESULTS(0x136504, 2)
GFUNC(0x136504, u32, sub_136504, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_1365c4{}, cnd_136648{};
    t1 = *G<u32>(r0 + 8);
    t2 = *G<u32>(r1 + 0x38);
    if (t1 == 0) { t3 = *G<u32>(0x54cc90); }
    r4 = r3;
    r11 = 0x54cc90;
    r2 = ((t1 == 0) ? t3 : t1);
    r9 = t2;
    r6 = r3;
    r5 = r3;
    if ((s32)t2 > (s32)0) {
    L_13652c:
        t4 = *G<u32>(r1 + 0x3c);
        t5 = ((t4 == 0) ? r6 : ((t4 != 0) ? ((r1 + 0x3c) + t4) : (r1 + 0x3c)));
        t6 = *G<u32>(t5 + (r5 << 2));
        t7 = ((t6 == 0) ? r6 : ((t6 != 0) ? ((t5 + (r5 << 2)) + t6) : (t5 + (r5 << 2))));
        t8 = *G<u32>(t7 + 8);
        r8 = t8;
        r12 = t7;
        r3 = (((t8 & 1) != 0) ? (r3 + 1) : r3);
        if ((t8 & 1) == 0) {
            if ((r8 & 2) != 0) {
                *G<u32>(r2 + (r4 << 2)) = r6;
                *G<u32>((r2 + (r4 << 2)) + 4) = (u32)(u16)((r7 + (r7 << 1)) + 0x205) | 0xf0000;
                t9 = *G<u32>(r12 + 0x28);
                r8 = (u32)(u16)((r7 + (r7 << 1)) + 0x205) | 0xf0000;
                r10 = r2 + (r4 << 2);
                r12 = t9;
                r3 = r3 + t9;
                r4 = r4 + 2;
            } else {
                *G<u32>(r2 + (r4 << 2)) = r6;
                *G<u32>((r2 + (r4 << 2)) + 4) = (u32)(u16)((r7 + (r7 << 1)) + 0x205) | 0xf0000;
                r12 = (u32)(u16)((r7 + (r7 << 1)) + 0x205) | 0xf0000;
                r8 = r2 + (r4 << 2);
                r3 = r3 + 1;
                r4 = r4 + 2;
            }
            r7 = r7 + 1;
        }
        cnd_1365c4 = (s32)(r5 + 1) < (s32)r9;
        r5 = r5 + 1;
        if (cnd_1365c4) goto L_13652c;
    }
    *G<u32>(r2 + (r4 << 2)) = 0x76543210;
    *G<u32>(r2 + ((r4 + 1) << 2)) = 0x801f02bb;
    *G<u32>(r2 + ((r4 + 2) << 2)) = 0xba98;
    *G<u32>(r2 + ((r4 + 3) << 2)) = r6;
    *G<u32>(r2 + ((r4 + 4) << 2)) = (0xfffe0000 + (lslr(1, r3) << 0x10)) | ((r3 << 0x1c) - 0x10000000);
    *G<u32>(r2 + ((r4 + 5) << 2)) = 0xf0202;
    r1 = r3 - 1;
    r5 = 0xfffe0000;
    r12 = 0xf0202;
    r4 = r4 + 6;
    r7 = 0x803f0232;
    if ((s32)(r3 - 1) > (s32)0) {
        r5 = r1;
        r12 = 1;
        r1 = r2 + (r4 << 2);
    L_136648:
        *G<u32>(r1 + 8) = r6;
        *G<u32>(r1 + 4) = r7;
        *G<u32>(r1 + 0xc) = r6;
        *G<u32>(r1 + 0x10) = r6;
        *G<u32>(r1) = r12;
        *G<u32>(r1 + 0x14) = r6;
        cnd_136648 = r5 != 1;
        r5 = r5 - 1;
        r1 = r1 + 0x18;
        r12 = r12 + 1;
        if (cnd_136648) goto L_136648;
        r1 = r4 + ((r3 + (r3 << 1)) << 1);
        r4 = (r4 + ((r3 + (r3 << 1)) << 1)) - 6;
    }
    t10 = *G<u32>(r0 + 8);
    r3 = t10;
    r2 = r4 << 2;
    r1 = r4 << 2;
    if (t10 == 0) goto L_1366b0;
    t11 = *G<u32>(r0 + 4);
    r4 = t11;
    r12 = r3 + r1;
    if ((r3 + r1) > t11) goto L_1366d8;
L_13669c:
    if (r3 != 0) { *G<u32>(r0 + 8) = ((r3 != 0) ? (r1 + r3) : r1); }
    r1 = ((r3 != 0) ? (r1 + r3) : r1);
    if (r3 != 0) goto L_1366d8;
    goto L_1366cc;
L_1366b0:
    t12 = *G<u32>(r11);
    t13 = *G<u32>(0x54cc94);
    r12 = t12 + r1;
    r4 = t12;
    r5 = t13;
    if ((t12 + r1) > t13) goto L_1366d8;
    goto L_13669c;
L_1366cc:
    t14 = *G<u32>(r11);
    *G<u32>(r11) = t14 + r1;
    r0 = t14 + r1;
L_1366d8:
    return (xr.r1 = r1, r2);
}

// 0x136704: machine-generated draft
GFUNC(0x136704, u32, sub_136704, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{};
    u32 t1{}, t3{}, t4{}, t5{}, t6{}, t7{};
    bool cnd_136724{};
    t1 = *G<u32>(r0 + 0x38);
    r3 = 0xc;
    r5 = t1;
    r12 = 0;
    if ((s32)t1 > (s32)0) {
        r4 = *G<u32>(r0 + 0x3c);
        r6 = 0;
    L_136724:
        t3 = ((r4 == 0) ? r6 : ((r4 != 0) ? ((r0 + 0x3c) + r4) : (r0 + 0x3c)));
        t4 = *G<u32>(t3 + (r12 << 2));
        t5 = ((t4 == 0) ? r6 : ((t4 != 0) ? ((t3 + (r12 << 2)) + t4) : (t3 + (r12 << 2))));
        t6 = *G<u32>(t5 + 8);
        t7 = (((t6 & 1) == 0) ? ((((t6 & 1) != 0) ? (r3 + 6) : r3) + 4) : (((t6 & 1) != 0) ? (r3 + 6) : r3));
        cnd_136724 = (s32)(r12 + 1) < (s32)r5;
        r2 = t6;
        r7 = t4;
        r12 = r12 + 1;
        r3 = t7;
        if (cnd_136724) goto L_136724;
    }
    return (((s32)*G<u32>(r1 + 0x10) >= (s32)0) ? (r3 + 4) : r3) << 2;
}

// 0x136778: machine-generated draft
GFUNC(0x136778, u32, sub_136778, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{};
    u32 t1{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    bool cnd_1367e8{};
    t1 = *G<u32>(r0 + 0x38);
    r2 = 0;
    r12 = 0;
    r5 = t1;
    r3 = 0;
    r0 = (((s32)t1 <= (s32)0) ? 6 : r0);
    if ((s32)t1 > (s32)0) {
        r4 = *G<u32>(r0 + 0x3c);
        r6 = 0;
    L_1367a0:
        t3 = ((r4 == 0) ? r6 : ((r4 != 0) ? ((r0 + 0x3c) + r4) : (r0 + 0x3c)));
        t4 = *G<u32>(t3 + (r3 << 2));
        t5 = ((t4 == 0) ? r6 : ((t4 != 0) ? (t4 + (t3 + (r3 << 2))) : t4));
        t6 = *G<u32>(t5 + 8);
        r1 = t5;
        r7 = t6;
        r2 = (((t6 & 1) != 0) ? (r2 + 1) : r2);
        if ((t6 & 1) == 0) {
            if ((r7 & 2) != 0) { t7 = *G<u32>(r1 + 0x28); }
            t8 = (((r7 & 2) != 0) ? (r2 + (((r7 & 2) != 0) ? t7 : r1)) : r2);
            r1 = (((r7 & 2) != 0) ? t7 : r1);
            r12 = r12 + 2;
            r2 = (((r7 & 2) == 0) ? (t8 + 1) : t8);
        }
        cnd_1367e8 = (s32)(r3 + 1) < (s32)r5;
        r3 = r3 + 1;
        if (cnd_1367e8) goto L_1367a0;
        r1 = r2 - 1;
        r0 = r12 + 6;
        if ((s32)(r2 - 1) > (s32)0) {
            r1 = r2 + (r2 << 1);
            r0 = (r0 + ((r2 + (r2 << 1)) << 1)) - 6;
        }
    }
    return r0 << 2;
}

// 0x13681c: machine-generated draft
// not decompiled yet: sub_13E4BC, sub_30E58C, sub_3120D4, sub_31976C
GFUNC(0x13681c, u32, sub_13681C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t13{}, t14{}, t15{}, t17{}, t19{}, t2{}, t20{}, t21{}, t24{}, t26{}, t29{}, t3{}, t30{}, t32{}, t33{}, t34{}, t35{}, t36{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t37{};
    bool cnd_13691c{}, cnd_136954{}, cnd_136a78{};
    u32 fl_136884a{}, fl_136884b{}, fl_13689ca{}, fl_13689cb{}, fl_136904a{}, fl_136904b{};
    const Frame fr(72);   // 72 bytes of locals
    t1 = (u32)sub_3120D4(r1, 0x54594c43, 0x2020000, 1);
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 0x10) = 0;
    *G<u32>(fr + 0x14) = 0;
    *G<u32>(fr + 0x18) = 0;
    *G<u32>(fr + 0x1c) = r2;
    t2 = *G<u16>(r1 + 6);
    t3 = *G<u16>(r1 + 0x10);
    r6 = r1;
    r4 = t2 + r1;
    r11 = r0;
    r2 = 0;
    r3 = 1;
    r14 = 0;
    r9 = 0;
    r8 = 0;
    r7 = 0;
    r5 = 0;
    r10 = (((s32)t3 > (s32)0) ? 0x316c7874 : r10);
    r1 = t3;
    r0 = 0;
    if ((s32)t3 > (s32)0) {
    L_136884:
        t4 = *G<u32>(r4);
        if (t4 == r10) { *G<u32>(fr + 0x10) = r4; }
        fl_136884a = t4;
        fl_136884b = r10;
        r1 = t4;
        r0 = t4 - r10;
        if (t4 != r10) {
            if ((s32)fl_136884a < (s32)fl_136884b) {
                if (r1 == 0x31647375) { *G<u32>(r8 + 0xb0) = r4; }
                fl_13689ca = r1;
                fl_13689cb = 0x31647375;
                r0 = 0x31647375;
                r2 = r1 - 0x31647375;
                if (r1 == 0x31647375) goto L_136a78;
                if ((s32)fl_13689ca < (s32)fl_13689cb) {
                    t5 = (((0xce9c9690 + r1) != 0) ? ((((0xce9c9690 + r1) != 0) ? ((0xce9c9690 + r1) - 0x10400) : (0xce9c9690 + r1)) - 0xf2) : (((0xce9c9690 + r1) != 0) ? ((0xce9c9690 + r1) - 0x10400) : (0xce9c9690 + r1)));
                    t6 = ((0xce9c9690 + r1) != 0) && ((((0xce9c9690 + r1) != 0) ? ((0xce9c9690 + r1) - 0x10400) : (0xce9c9690 + r1)) != 0xf2);
                    t7 = ((t6 != 0) ? (t5 != 0x15) : (((0xce9c9690 + r1) != 0) && ((((0xce9c9690 + r1) != 0) ? ((0xce9c9690 + r1) - 0x10400) : (0xce9c9690 + r1)) != 0xf2)));
                    r0 = t5;
                    if (t7 != 0) goto L_136a78;
                    goto L_136974;
                }
                if ((r2 - 0xed00) == 0xfb) { t8 = *G<u32>(r9 + 0xc); }
                r0 = r2 - 0xedfb;
                r8 = (((r2 - 0xed00) == 0xfb) ? r9 : r8);
                r9 = (((r2 - 0xed00) == 0xfb) ? t8 : r9);
                if ((r2 - 0xed00) == 0xfb) goto L_136a78;
                r1 = r0 - 0x10f7;
                r7 = (((r0 - 0x1000) == 0xf7) ? (r7 - 1) : r7);
                if ((r0 - 0x1000) == 0xf7) goto L_136a78;
                if ((0xfff90401 + r1) == 0) { *G<u32>(fr + 0x14) = r4; }
                r0 = 0xfff90401 + r1;
                goto L_136a78;
            }
            fl_136904a = r0;
            fl_136904b = 0x6f9f3;
            r2 = 0x6f9f3;
            r3 = r0 - 0x6f9f3;
            r7 = ((r0 == 0x6f9f3) ? (r7 + 1) : r7);
            if (r0 == 0x6f9f3) goto L_136a78;
            if ((s32)fl_136904a < (s32)fl_136904b) {
                cnd_13691c = (r0 - 0x1e800) == 0xfc;
                r0 = r0 - 0x1e8fc;
                if (cnd_13691c) goto L_136974;
                r1 = r0 - 0x210f7;
                if ((r0 - 0x21000) == 0xf7) goto L_1369c4;
                r0 = 0xfffd10f7 + r1;
                r9 = (((0xfffd10f7 + r1) == 0) ? r8 : r9);
                goto L_136a78;
            }
            if ((r3 - 0xef00) == 6) { *G<u32>(fr + 0x18) = r4; }
            r0 = r3 - 0xef06;
            if ((r3 - 0xef00) == 6) goto L_136a78;
            cnd_136954 = (r0 - 0x1700) == 7;
            r0 = r0 - 0x1707;
            if (!(cnd_136954)) {
                if (r0 != 0xf8) goto L_136a78;
                t9 = *G<u32>(r4 + 0xc);
                t10 = *G<u32>(r4 + 0x10);
                *G<u32>(r11 + 0x18) = t9;
                *G<u32>(r11 + 0x1c) = t10;
                r0 = t9;
                r1 = t10;
                goto L_136a78;
            }
        L_136974:
            t13 = vcall(r11, 16, r1, r4, fr + 0x10);
            *G<u32>(fr + 0) = t13;
            r0 = t13;
            r3 = 0;
            r2 = 0;
            r1 = 0;
            r14 = 0;
            if (t13 == 0) goto L_136a78;
            t14 = *G<u32>(r11 + 0x10);
            if (t14 == 0) { t15 = *G<u32>(fr + 0); }
            if (t14 == 0) { *G<u32>(r11 + 0x10) = ((t14 == 0) ? t15 : t14); }
            r0 = ((t14 == 0) ? t15 : t14);
            if (r9 != 0) {
                t17 = (u32)sub_30E58C(r9, *G<u32>(fr + 0));
                r1 = 0;
                r0 = t17;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            r8 = *G<u32>(fr + 0);
            goto L_136a78;
        L_1369c4:
            t19 = *G<u32>(fr + 8);
            r0 = t19;
            if (t19 != 0) {
                t20 = *G<u32>(r11 + 0x14);
                r0 = t20;
                if (t20 == 0) goto L_136a78;
                if (r7 == 1) goto L_136a30;
                goto L_136a78;
            }
            *G<u32>(fr + 8) = 1;
            t21 = *G<u32>(0x5413d0);
            t24 = vcallx(t21, 2, 0xc, 4, *G<u32>(*G<u32>(t21) + 8), 0.0f, 0.0f, *G<u32>(fr + 0));
            r0 = t24;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t24 != 0) {
                *G<u32>(r0 + 4) = r0 + 4;
                *G<u32>(r0) = 0;
                *G<u32>(r0 + 8) = r0 + 4;
                r1 = r0 + 4;
                r2 = 0;
            }
            *G<u32>(r11 + 0x14) = r0;
            goto L_136a78;
        L_136a30:
            *G<u32>(fr + 0) = r4;
            *G<u32>(fr + 4) = *G<u32>(r11 + 0x10);
            t26 = *G<u32>(0x5413d0);
            t29 = vcallx(t26, 2, 0x2c, 4, *G<u32>(*G<u32>(t26) + 8), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
            t37 = xr.s0;
            r0 = t29;
            r2 = 0;
            r1 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t37;
            if (t29 != 0) {
                t30 = *G<u32>(fr + 0);
                t32 = (u32)sub_13E4BC(r0, t30, *G<u32>(fr + 4), 0, f0);
                if (t32 != 0) { t33 = *G<u32>(r11 + 0x14); }
                if (t32 != 0) { t34 = (u32)sub_31976C(((t32 != 0) ? t33 : t32), t32); }
                r1 = t32;
                r2 = 0;
                r0 = ((t32 != 0) ? t34 : ((t32 != 0) ? t33 : t32));
                r3 = 0;
                r14 = 0;
            }
        }
    L_136a78:
        t35 = *G<u32>(r4 + 4);
        t36 = *G<u16>(r6 + 0x10);
        cnd_136a78 = (s32)t36 > (s32)(r5 + 1);
        r0 = t36;
        r5 = r5 + 1;
        r4 = r4 + t35;
        if (cnd_136a78) goto L_136884;
    }
    return 1;
}

// 0x136ac0: machine-generated draft
GFUNC(0x136ac0, u32, sub_136AC0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0x4d0880;
    *G<u32>(r0 + 4) = 0;
    *G<u32>(r0 + 8) = r0 + 8;
    *G<u32>(r0 + 0x10) = 0;
    *G<u32>(r0 + 0xc) = r0 + 8;
    *G<u32>(r0 + 0x14) = 0;
    *G<float>(r0 + 0x18) = 0.0f;
    *G<float>(r0 + 0x1c) = 0.0f;
    return r0;
}

// 0x136afc: machine-generated draft
// not decompiled yet: sub_31C880, sub_321408
GFUNC(0x136afc, u32, sub_136AFC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f16{};
    u32 t1{}, t2{}, t4{};
    float t3{};
    *G<u32>(r0) = 0x4d0ad0;
    *G<float>(r0 + 0x74) = 1.0f;
    *G<float>(r0 + 0x78) = 1.0f;
    *G<float>(r0 + 0x7c) = 1.0f;
    *G<u32>(r0 + 0x80) = 0;
    *G<u32>(r0 + 0x84) = 0;
    *G<u32>(r0 + 0x88) = 0;
    t1 = *G<u32>(0x5b1e6c);
    r4 = r0;
    f16 = 1.0f;
    r0 = t1;
    if ((t1 & 1) == 0) {
        t2 = (u32)sub_321408(0x5b1e6c, r1, r2, r3);
        t3 = xr.s0;
        r0 = t2;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t3;
        if (t2 != 0) {
            *G<float>(0x60ae8c) = f16;
            *G<float>(0x60ae90) = 0.0f;
            *G<float>(0x60ae94) = 0.0f;
            *G<float>(0x60ae98) = 0.0f;
            *G<float>(0x60ae9c) = 0.0f;
            *G<float>(0x60aea0) = f16;
            *G<float>(0x60aea4) = 0.0f;
            *G<float>(0x60aea8) = 0.0f;
            *G<float>(0x60aeac) = 0.0f;
            *G<float>(0x60aeb0) = 0.0f;
            *G<float>(0x60aeb4) = f16;
            *G<float>(0x60aeb8) = 0.0f;
            r0 = 0x5b1e6c;
            f0 = 0.0f;
        }
    }
    t4 = (u32)sub_31C880(r4 + 0x44, 0x60ae8c);
    return r4;
}

// 0x136bbc: machine-generated draft
// not decompiled yet: sub_13E5AC
GFUNC(0x136bbc, u32, sub_136BBC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t3{}, t4{}, t5{};
    const Frame fr(16);   // 16 bytes of locals
    *G<u32>(fr + 0) = r3;
    t3 = vcallx(r0, 2, r1, r2, 0, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
    r4 = r1;
    r3 = 0;
    r0 = t3 & 0xff;
    r2 = 0;
    r14 = 0;
    r5 = 0;
    r1 = 0;
    if ((t3 & 0xff) == 0) {
        t4 = *G<u32>(r4);
        if (t4 != 0) { t5 = (u32)sub_13E5AC(t4); }
        r0 = r5;
    }
    return r0;
}

// 0x136bfc: machine-generated draft
GFUNC(0x136bfc, u32, sub_136BFC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r12{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    bool cnd_136c24{};
    t1 = *G<u8>(r0 + 0x18c);
    r3 = t1;
    r2 = 0;
    r0 = ((t1 != 0) ? 0 : r0);
    if (t1 != 0) goto L_136c78;
    t2 = *G<u32>(r0 + 0x184);
    t3 = *G<u32>(r0 + 0x188);
    r3 = t2;
    r12 = t3;
    if (t3 > t2) {
        cnd_136c24 = (r1 + r3) > r12;
        r1 = r1 + r3;
        if (cnd_136c24) goto L_136c74;
        t4 = *G<u32>(r0 + 0x17c);
        *G<u32>(r0 + 0x184) = r1;
        r2 = t4 + (r3 << 2);
    } else {
        t5 = *G<u32>(r0 + 0x180);
        r5 = t5;
        r4 = r3 + r1;
        if (t5 < (r3 + r1)) goto L_136c80;
        t6 = *G<u32>(r0 + 0x17c);
        *G<u32>(r0 + 0x184) = r4;
        r1 = t6;
        r2 = t6 + (r3 << 2);
    }
L_136c5c:
    if (r2 != 0) {
        t7 = *G<u32>(r0 + 0x184);
        if (t7 == r12) { *G<u8>(r0 + 0x18c) = ((t7 == r12) ? 1 : t7); }
        r1 = ((t7 == r12) ? 1 : t7);
    }
L_136c74:
    r0 = r2;
L_136c78:
    return r0;
L_136c80:
    if (r12 >= r1) { *G<u32>(r0 + 0x184) = r1; }
    if (r12 >= r1) { t8 = *G<u32>(r0 + 0x17c); }
    r2 = ((r12 >= r1) ? t8 : r2);
    if (r12 >= r1) goto L_136c5c;
    goto L_136c74;
}

// 0x136c94: machine-generated draft
EXTRA_RESULTS(0x136c94, 4)
GFUNC(0x136c94, u32, sub_136C94, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r14{};
    float f16{}, f17{}, f18{};
    u32 t3{};
    float t1{}, t2{};
    bool cnd_136c94{};
    cnd_136c94 = (f1 - f0) == 0.0f;
    f18 = f0;
    f17 = f1 - f0;
    f0 = (((f1 - f0) == 0.0f) ? f0 : 0.0f);
    if (!(cnd_136c94)) {
        f16 = f2 - f18;
        if (f0 > (f2 - f18)) {
            t1 = subf_31BA34(0, 0, 0, 0, -f16 / f17);
            f1 = 1.0f;
            f0 = t1 + 1.0f;
            r0 = 0;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f16 = f16 + (t1 + 1.0f) * f17;
        }
        t2 = subf_30E4A8(0, 0, r2, r3, f16, f17, 0, 0, f2, f3);
        t3 = xr.r1;
        f0 = t2 + f18;
        r0 = 0;
        r1 = t3;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return (xr.s0 = f0, r0);
}

// 0x136d00: machine-generated draft
EXTRA_RESULTS(0x136d00, 4)
GFUNC(0x136d00, u32, sub_136D00, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2)) {
    float f3{};
    f3 = f0;
    f0 = fselect((f2 > f1), f1, f2);
    if (!(f2 > f1)) {
        f0 = fselect((f0 < f3), f3, f0);
    }
    return (xr.s0 = f0, r0);
}

// 0x136d28: machine-generated draft
// not decompiled yet: sub_139DA8, sub_30DB9C, sub_311454, sub_3154A4
GFUNC(0x136d28, u32, sub_136D28, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f16{}, f17{}, f18{}, f19{}, f20{}, f21{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t15{}, t16{}, t17{}, t18{}, t2{}, t20{}, t29{}, t3{}, t32{}, t34{}, t35{}, t36{}, t37{}, t38{}, t40{}, t41{}, t42{}, t43{}, t44{}, t48{}, t5{}, t51{}, t53{}, t57{}, t6{}, t66{}, t7{}, t8{}, t9{};
    float t21{}, t22{}, t4{}, t45{}, t46{}, t47{}, t49{}, t50{};
    bool cnd_136d78{}, cnd_136f24{}, cnd_136f90{};
    const Frame fr(224, 32);   // 192 bytes of locals, 8 stack arguments
    *G<u32>(fr + 192) = a4;
    *G<u32>(fr + 196) = a5;
    *G<u32>(fr + 200) = a6;
    *G<u32>(fr + 204) = a7;
    *G<u32>(fr + 208) = a8;
    *G<u32>(fr + 212) = a9;
    *G<u32>(fr + 216) = a10;
    *G<u32>(fr + 220) = a11;
    *G<u32>(fr + 140) = r0;
    *G<u32>(fr + 144) = r1;
    *G<u32>(fr + 148) = r2;
    *G<u32>(fr + 152) = r3;
    *G<float>(fr + 132) = f0;
    *G<float>(fr + 136) = f1;
    t1 = *G<u32>(r0 + 4);
    t2 = *G<u32>(fr + 0xc0);
    t3 = *G<u32>(fr + 0xc4);
    t4 = *G<float>(fr + 0xc8);
    r11 = 0;
    r9 = 0;
    r6 = 0;
    r4 = fr + 0xc0;
    f21 = f0;
    r5 = t1;
    r7 = t2;
    r8 = t3;
    f16 = t4;
    if (t1 != 0) {
        r10 = fr + 0x18;
        f17 = -1.0f;
        f18 = 0.0f;
        f19 = 9.999999747378752e-06f;
    L_136d70:
        if (r8 != 0) {
            t5 = *G<u32>(r8);
            t6 = *G<u8>(t5 + (u32)((s32)r6 >> 3));
            if ((lsrr(t6, (r6 & 7)) & 1) == 0) { t7 = *G<u32>(r5); }
            cnd_136d78 = (lsrr(t6, (r6 & 7)) & 1) == 0;
            r3 = t5;
            r2 = r6 & 7;
            r1 = lsrr(t6, (r6 & 7));
            r5 = (((lsrr(t6, (r6 & 7)) & 1) == 0) ? t7 : r5);
            r6 = (((lsrr(t6, (r6 & 7)) & 1) == 0) ? (r6 + 1) : r6);
            if (cnd_136d78) goto L_136ec4;
        }
        *G<float>(fr + 0x30) = f17;
        *G<u8>(fr + 0x3c) = r11;
        *G<u16>(fr + 0x38) = r11;
        *G<u8>(fr + 0x3d) = r11;
        *G<u32>(fr + 0x34) = r11;
        *G<u16>(fr + 0x3a) = r11;
        *G<u8>(fr + 0x3f) = r11;
        *G<u32>(fr + 0x40) = r11;
        t8 = *G<u8>(r5 + 8);
        r1 = t8;
        r6 = r6 + 1;
        if (t8 != 2) {
            if (r1 == 3) goto L_136ed8;
            if (r1 == 4) goto L_136e1c;
            if (r1 != 6) goto L_136e48;
            goto L_136f34;
        }
        t9 = *G<u32>(r5 + 4);
        t10 = *G<u32>(r5 + 0x24);
        if ((t9 & 2) == 0) { t11 = *G<u32>(fr + 0x98); }
        *G<u32>(fr + 0) = r10;
        *G<float>(fr + 4) = f16;
        t12 = *G<u32>(fr + 0x90);
        t14 = (u32)sub_30DB9C(t10, t12, *G<u32>(fr + 0x94), (((t9 & 2) != 0) ? 0 : (((t9 & 2) == 0) ? t11 : r3)), f21, f1, *G<u32>(fr + 0), *G<u32>(fr + 4));
        r0 = t14;
        r4 = fr + 0x90;
        r3 = 0;
        r1 = 0;
        r2 = 0;
        r14 = 0;
        goto L_136e48;
    L_136e1c:
        t15 = *G<u32>(r5 + 4);
        t16 = *G<u32>(r5 + 0x24);
        if ((t15 & 2) == 0) { t17 = *G<u32>(fr + 0x98); }
        *G<u32>(fr + 0) = r10;
        *G<float>(fr + 4) = f16;
        t18 = *G<u32>(fr + 0x90);
        t20 = (u32)sub_139DA8(t16, t18, *G<u32>(fr + 0x94), (((t15 & 2) != 0) ? 0 : (((t15 & 2) == 0) ? t17 : r3)), f21, 0.0f, *G<u32>(fr + 0));
        r0 = t20;
        r4 = fr + 0x90;
        r3 = 0;
        r1 = 0;
        r2 = 0;
        r14 = 0;
    L_136e48:
        if (r0 == 0) goto L_136ec0;
    L_136e50:
        if (r9 != 0) {
            t21 = *G<float>(r7 + 0x18);
            t22 = *G<float>(fr + 0x30);
            f0 = t21;
            f1 = t22;
            if (!(t21 > t22)) goto L_136ec0;
        }
        *G<u32>(r7) = *G<u32>(fr + 0x18);
        *G<u32>(r7 + 4) = *G<u32>(fr + 0x1c);
        *G<u32>(r7 + 8) = *G<u32>(fr + 0x20);
        *G<u32>(r7 + 0x18) = *G<u32>(fr + 0x30);
        *G<u32>(r7 + 0xc) = *G<u32>(fr + 0x24);
        *G<u32>(r7 + 0x10) = *G<u32>(fr + 0x28);
        t29 = *G<u32>(fr + 0x2c);
        *G<u32>(r7 + 0x14) = t29;
        *G<u8>(r7 + 0x25) = *G<u8>(fr + 0x3d);
        *G<u8>(r7 + 0x24) = *G<u8>(r5 + 9);
        t32 = *G<u16>(r5 + 0xa);
        *G<u16>(r7 + 0x20) = t32;
        r0 = t32;
        r9 = r9 + 1;
        r1 = t29;
    L_136ec0:
        r5 = *G<u32>(r5);
    L_136ec4:
        if (r5 != 0) goto L_136d70;
        if (r9 != 0) goto L_137020;
        goto L_13701c;
    L_136ed8:
        t34 = *G<u32>(r5 + 4);
        if ((t34 & 2) == 0) { t35 = *G<u32>(fr + 0x98); }
        *G<u32>(fr + 0x14) = (((t34 & 2) != 0) ? 0 : (((t34 & 2) == 0) ? t35 : t34));
        r0 = (((t34 & 2) != 0) ? 0 : (((t34 & 2) == 0) ? t35 : t34));
        r4 = 0;
    L_136ef0:
        t36 = *G<u32>(r5 + 0x24);
        *G<u32>(fr + 0) = r10;
        *G<float>(fr + 4) = f16;
        t37 = *G<u32>(fr + 0x90);
        t38 = *G<u32>(fr + 0x94);
        t40 = (u32)sub_30DB9C(t36 + ((r4 + (r4 << 2)) << 2), t37, t38, *G<u32>(fr + 0x14), f21, f1, *G<u32>(fr + 0), *G<u32>(fr + 4));
        r0 = t40;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t40 != 0) goto L_136e50;
        cnd_136f24 = (s32)(r4 + 1) < (s32)6;
        r4 = r4 + 1;
        if (cnd_136f24) goto L_136ef0;
        goto L_136ec0;
    L_136f34:
        t41 = *G<u32>(fr + 0x90);
        t42 = *G<u32>(r5 + 0x24);
        *G<u32>(fr + 0x68) = t41;
        t43 = *G<u32>(fr + 0x94);
        *G<u32>(fr + 0x60) = t43;
        t44 = (u32)sub_3154A4(t43, t42, fr + 0x54);
        *G<float>(fr + 0x58) = f18;
        t45 = subf_31548C(fr + 0x54);
        t46 = *G<float>(t42 + 0xc);
        r0 = 0;
        r1 = t42;
        r2 = fr + 0x54;
        r4 = t42;
        r14 = 0;
        f0 = t46;
        f20 = t45;
        if (t46 < t45) goto L_136ec0;
        t47 = *G<float>(r4 + 4);
        t48 = *G<u32>(fr + 0x60);
        t49 = *G<float>(t48 + 4);
        f1 = t47;
        r1 = t48;
        f2 = t47 - f19;
        f0 = t49;
        if (t49 < (t47 - f19)) goto L_136ec0;
        t50 = *G<float>(r4 + 0x10);
        cnd_136f90 = ((f1 + t50) + f19) < f0;
        f2 = t50;
        f1 = (f1 + t50) + f19;
        if (cnd_136f90) goto L_136ec0;
        t51 = *G<u32>(fr + 0x60);
        t53 = (u32)sub_3154A4(t51, *G<u32>(fr + 0x68), fr + 0x48);
        *G<u32>(fr + 0x54) = *G<u32>(fr + 0x48);
        *G<u32>(fr + 0x58) = *G<u32>(fr + 0x4c);
        *G<u32>(fr + 0x5c) = *G<u32>(fr + 0x50);
        t57 = (u32)sub_311454(fr + 0x54);
        *G<u32>(fr + 0x18) = *G<u32>(*G<u32>(fr + 0x60));
        *G<u32>(fr + 0x1c) = *G<u32>(*G<u32>(fr + 0x60) + 4);
        *G<u32>(fr + 0x20) = *G<u32>(*G<u32>(fr + 0x60) + 8);
        *G<u32>(fr + 0x24) = *G<u32>(fr + 0x54);
        *G<u32>(fr + 0x28) = *G<u32>(fr + 0x58);
        t66 = *G<u32>(fr + 0x5c);
        *G<u32>(fr + 0x2c) = t66;
        *G<float>(fr + 0x30) = f20;
        r0 = t66;
        r1 = 0;
        r2 = 0;
        r14 = 0;
        goto L_136e50;
    }
L_13701c:
    *G<u16>(r7 + 0x20) = r11;
L_137020:
    *G<u16>(r7 + 0x22) = r11;
    return ((r9 == 0) ? 0 : ((r9 != 0) ? 1 : r0));
}

// 0x13704c: machine-generated draft
// not decompiled yet: sub_311AA0, sub_311BA0
GFUNC(0x13704c, u32, sub_13704C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f1{}, f2{};
    u32 t1{}, t12{}, t2{}, t3{};
    float t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = *G<u32>(r0 + 0x10);
    r4 = r0;
    r0 = t1;
    if ((t1 & 8) == 0) goto L_137080;
    t2 = (u32)sub_311BA0(fr + 0, r1);
    t3 = (u32)sub_311AA0(r4, fr + 0, r2, r3);
    r0 = t3;
    r1 = 0;
    r14 = 0;
    r2 = 0;
    r3 = 0;
L_137078:
    return r0;
L_137080:
    t4 = *G<float>(r4 + 0x2c);
    t5 = *G<float>(r1);
    f0 = t4 - t5;
    f1 = t5;
    r0 = 0x3727c5ac;
    r2 = f2u((t4 - t5));
    if ((s32)f2u((t4 - t5)) < (s32)0x3727c5ac) {
        r3 = f2u(f0);
        r2 = r0 | (r0 << 0x1a);
        if (f2u(f0) < (r0 | (r0 << 0x1a))) {
            t6 = *G<float>(r4 + 0x30);
            t7 = *G<float>(r1 + 4);
            f0 = t6 - t7;
            f2 = t7;
            r3 = f2u((t6 - t7));
            if ((s32)f2u((t6 - t7)) < (s32)r0) {
                r3 = f2u(f0);
                if (f2u(f0) < r2) {
                    t8 = *G<float>(r4 + 0x34);
                    t9 = *G<float>(r1 + 8);
                    f0 = t8 - t9;
                    f2 = t9;
                    r3 = f2u((t8 - t9));
                    if ((s32)f2u((t8 - t9)) < (s32)r0) {
                        r0 = f2u(f0);
                        if (f2u(f0) < r2) goto L_137078;
                    }
                }
            }
        }
    }
    *G<float>(r4 + 0x2c) = f1;
    *G<u32>(r4 + 0x30) = *G<u32>(r1 + 4);
    *G<u32>(r4 + 0x34) = *G<u32>(r1 + 8);
    t12 = *G<u32>(r4 + 0x10);
    *G<u32>(r4 + 0x10) = t12 | 2;
    return t12 | 2;
}

// 0x137120: machine-generated draft
GFUNC(0x137120, u32, sub_137120, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u32>(r0 + 0x24);
}

// 0x137128: machine-generated draft
GFUNC(0x137128, u32, sub_137128, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{};
    bool cnd_137134{};
    r0 = ((r1 != 0) ? r1 : r0);
    if (r1 == 0) {
        t1 = *G<u32>(r0 + 4);
        if (t1 != 0) { t2 = *G<u32>((r0 + 4) + (t1 << 2)); }
        cnd_137134 = (t1 == 0) || (((t1 != 0) ? t2 : (r0 + 4)) == 0);
        r1 = t1;
        r0 = ((t1 != 0) ? t2 : (r0 + 4));
        r2 = (u32)(u16)(0x325 + (((t1 + (t1 << 3)) + (t1 << 4)) << 2));
        r3 = (t1 + (t1 << 3)) + (t1 << 4);
        if (!(cnd_137134)) {
            t3 = *G<u32>(r0 + 0x18);
            r0 = t3;
            r1 = 0;
            if (t3 != 0) {
            L_13716c:
                t4 = *G<u32>(r0);
                r0 = t4;
                r1 = r1 + 1;
                if (t4 != 0) goto L_13716c;
            }
            r0 = (r1 + (r1 << 2)) + r2;
            r2 = (u32)(u16)((r1 + (r1 << 2)) + r2);
        }
        r0 = r2;
    }
    return r0;
}

// 0x137194: machine-generated draft
GFUNC(0x137194, u32, sub_137194, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(r0 + 8);
    return *G<u32>(r0 + 0xc) - t1;
}

// 0x1371a0: machine-generated draft
// not decompiled yet: sub_30EEE0
GFUNC(0x1371a0, u32, sub_1371A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r12{}, r14{};
    float f1{}, f2{}, f3{}, f4{};
    u32 t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t26{}, t27{}, t3{}, t4{}, t6{}, t7{}, t8{}, t9{};
    float t16{};
    bool cnd_1372a8{}, cnd_1372e0{};
    r4 = r0;
    r0 = r1;
    if (r2 != 0) {
        t2 = (u32)sub_30EEE0(*G<u32>(r4 + 0x38), r1, 1);
        r0 = t2;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    t3 = *G<u32>(r4 + 0x16);
    t4 = *G<u8>(r4 + 0x19);
    *G<u32>(r0) = (t3 & 0xffffff) | (t4 << 0x18);
    *G<u32>(r0 + 4) = 0xf0081;
    *G<u32>(r0 + 8) = ror32(*G<u32>(r4 + 4), 0x10);
    *G<u32>(r0 + 0xc) = 0xf0082;
    t6 = *G<u8>(r4 + 0x1c);
    t7 = *G<u8>(r4 + 0xc);
    r12 = (t3 & 0xffffff) | (t4 << 0x18);
    r14 = t4;
    r3 = t6;
    r2 = (((t6 == 2) || (t6 == 4)) ? 1 : 0);
    r0 = r0 + 0x10;
    r1 = t7;
    if ((t7 == 3) || (t7 == 4)) goto L_137308;
    r12 = ((r1 != 5) ? 0 : r12);
    if (r1 == 5) goto L_137308;
L_137220:
    t8 = *G<u8>(r4 + 8);
    t9 = *G<u8>(r4 + 0xb);
    t10 = *G<u8>(r4 + 9);
    t11 = *G<u8>(r4 + 0xa);
    t12 = ((r12 << 2) | (t9 << 1)) | (((t8 != 0xc) ? 0 : ((t8 == 0xc) ? 2 : t8)) << 4);
    t13 = (((r1 != 2) && (r1 != 5)) ? 0 : (((r1 == 2) || (r1 == 5)) ? 1 : r1));
    t14 = (((t12 | (t10 << 8)) | (t11 << 0xc)) | (r2 << 0x14)) | (t13 << 0x18);
    *G<u32>(r0) = t14 | (r3 << 0x1c);
    *G<u32>(r0 + 4) = 0xf0083;
    t15 = *G<u8>(r4 + 0xc);
    r5 = ((t8 != 0xc) ? 0 : ((t8 == 0xc) ? 2 : t8));
    r14 = t10;
    r12 = (t12 | (t10 << 8)) | (t11 << 0xc);
    r6 = t11;
    r1 = 0;
    r2 = t15;
    r0 = r0 + 8;
    r3 = 0xf0084;
    if ((t15 == 3) || (t15 == 0)) goto L_13732c;
    t16 = *G<float>(r4 + 0x10);
    f1 = t16;
    f2 = 0.0f;
    r2 = f2u(t16);
    if (t16 == 0.0f) goto L_13731c;
    cnd_1372a8 = 0xff == ((r2 << 1) >> 0x18);
    r2 = r2 << 1;
    r12 = 0xff;
    if (cnd_1372a8) goto L_13731c;
    r2 = 0x45800000;
    f0 = fselect((f2 > ((f1 + 16.0f) * 256.0f)), f2, ((f1 + 16.0f) * 256.0f));
    f4 = 256.0f;
    f3 = 4096.0f;
    if (f2 > ((f1 + 16.0f) * 256.0f)) goto L_137310;
    cnd_1372e0 = ((s32)f2u(f0) < (s32)0x46000000) && ((s32)(((s32)f2u(f0) < (s32)0x46000000) ? f2u(f0) : f2u(f0)) < (s32)r2);
    r1 = (((s32)f2u(f0) < (s32)0x46000000) ? f2u(f0) : f2u(f0));
    f0 = (((s32)f2u(f0) >= (s32)0x46000000) ? 8191.0f : f0);
    if (cnd_1372e0) goto L_137310;
    r1 = ftou((f0 - f3));
    f0 = u2f(ftou((f0 - f3)));
    goto L_13731c;
L_137308:
    r12 = 1;
    goto L_137220;
L_137310:
    r1 = ftou((f0 + f3));
    f0 = u2f(ftou((f0 + f3)));
L_13731c:
    t17 = *G<u8>(r4 + 0x15);
    t18 = *G<u8>(r4 + 0x14);
    r2 = t17;
    r12 = t18;
    r1 = (r1 | (t17 << 0x10)) | (t18 << 0x18);
L_13732c:
    *G<u32>(r0) = r1;
    *G<u32>(r0 + 4) = r3;
    t19 = *G<u8>(r4 + 0x1c);
    t20 = (((t19 != 0) && (t19 != 3)) ? (t19 == 2) : ((t19 == 0) || (t19 == 3)));
    r0 = r0 + 8;
    r1 = t19;
    r2 = 0xf0085;
    if (t20 == 0) {
        if ((r1 == 1) || (r1 == 4)) goto L_13736c;
        goto L_1373e8;
    }
    t21 = *G<u32>(r4);
    *G<u32>(r0) = t21 >> 3;
    *G<u32>(r0 + 4) = r2;
    r1 = t21 >> 3;
    r0 = r0 + 4;
    goto L_1373e4;
L_13736c:
    *G<u32>(r0) = *G<u32>(r4 + 0x20) >> 3;
    *G<u32>(r0 + 4) = r2;
    *G<u32>(r0 + 8) = 0xe03fffff & (*G<u32>(r4 + 0x24) >> 3);
    *G<u32>(r0 + 0xc) = 0xf0086;
    *G<u32>(r0 + 0x10) = 0xe03fffff & (*G<u32>(r4 + 0x28) >> 3);
    *G<u32>(r0 + 0x14) = 0xf0087;
    *G<u32>(r0 + 0x18) = 0xe03fffff & (*G<u32>(r4 + 0x2c) >> 3);
    *G<u32>(r0 + 0x1c) = 0xf0088;
    t26 = *G<u32>(r4 + 0x30);
    *G<u32>(r0 + 0x20) = 0xe03fffff & (t26 >> 3);
    *G<u32>(r0 + 0x24) = 0xf0089;
    t27 = *G<u32>(r4 + 0x34);
    *G<u32>(r0 + 0x28) = 0xe03fffff & (t27 >> 3);
    *G<u32>(r0 + 0x2c) = 0xf008a;
    r1 = 0xf008a;
    r0 = r0 + 0x2c;
    r2 = 0xe03fffff & (t27 >> 3);
    r3 = 0xe03fffff & (t26 >> 3);
L_1373e4:
    r0 = r0 + 4;
L_1373e8:
    *G<u32>(r0) = *G<u8>(r4 + 8);
    *G<u32>(r0 + 4) = 0xf008e;
    return r0 + 8;
}

// 0x13743c: machine-generated draft
// not decompiled yet: sub_30EEE0
GFUNC(0x13743c, u32, sub_13743C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r12{}, r14{};
    float f1{}, f2{}, f3{}, f4{};
    u32 t10{}, t11{}, t12{}, t13{}, t15{}, t16{}, t2{}, t3{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t14{};
    bool cnd_137528{}, cnd_137560{};
    r4 = r0;
    r0 = r1;
    if (r2 != 0) {
        t2 = (u32)sub_30EEE0(*G<u32>(r4 + 0x20), r1, 1);
        r0 = t2;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    t3 = *G<u32>(r4 + 0x16);
    *G<u32>(r0) = (t3 & 0xffffff) | ((u32)*G<u8>(r4 + 0x19) << 0x18);
    *G<u32>(r0 + 4) = 0xf0091;
    t5 = *G<u32>(r4 + 4);
    *G<u32>(r0 + 8) = ror32(t5, 0x10);
    *G<u32>(r0 + 0xc) = 0xf0092;
    t6 = *G<u8>(r4 + 0xc);
    r1 = t6;
    r2 = ror32(t5, 0x10);
    r0 = r0 + 0x10;
    if ((t6 == 3) || (t6 == 4)) goto L_137588;
    r2 = ((r1 != 5) ? 0 : r2);
    if (r1 == 5) goto L_137588;
L_1374a8:
    t7 = *G<u8>(r4 + 0xb);
    t8 = *G<u8>(r4 + 8);
    t9 = *G<u8>(r4 + 0xa);
    t10 = *G<u8>(r4 + 9);
    t11 = ((r2 << 2) | (t7 << 1)) | (((t8 != 0xc) ? 0 : ((t8 == 0xc) ? 2 : t7)) << 4);
    t12 = (((r1 != 2) && (r1 != 5)) ? 0 : (((r1 == 2) || (r1 == 5)) ? 1 : r1));
    *G<u32>(r0) = ((t11 | (t10 << 8)) | (t9 << 0xc)) | (t12 << 0x18);
    *G<u32>(r0 + 4) = 0xf0093;
    t13 = *G<u8>(r4 + 0xc);
    r3 = 0xf0094;
    r12 = t10;
    r2 = t13;
    r5 = t9;
    r1 = 0;
    r0 = r0 + 8;
    if ((t13 == 3) || (t13 == 0)) goto L_1375ac;
    t14 = *G<float>(r4 + 0x10);
    f1 = t14;
    f2 = 0.0f;
    r2 = f2u(t14);
    if (t14 == 0.0f) goto L_13759c;
    cnd_137528 = 0xff == ((r2 << 1) >> 0x18);
    r2 = r2 << 1;
    r12 = 0xff;
    if (cnd_137528) goto L_13759c;
    r2 = 0x45800000;
    f0 = fselect((f2 > ((f1 + 16.0f) * 256.0f)), f2, ((f1 + 16.0f) * 256.0f));
    f4 = 256.0f;
    f3 = 4096.0f;
    if (f2 > ((f1 + 16.0f) * 256.0f)) goto L_137590;
    cnd_137560 = ((s32)f2u(f0) < (s32)0x46000000) && ((s32)(((s32)f2u(f0) < (s32)0x46000000) ? f2u(f0) : f2u(f0)) < (s32)r2);
    r1 = (((s32)f2u(f0) < (s32)0x46000000) ? f2u(f0) : f2u(f0));
    f0 = (((s32)f2u(f0) >= (s32)0x46000000) ? 8191.0f : f0);
    if (cnd_137560) goto L_137590;
    r1 = ftou((f0 - f3));
    f0 = u2f(ftou((f0 - f3)));
    goto L_13759c;
L_137588:
    r2 = 1;
    goto L_1374a8;
L_137590:
    r1 = ftou((f0 + f3));
    f0 = u2f(ftou((f0 + f3)));
L_13759c:
    t15 = *G<u8>(r4 + 0x15);
    t16 = *G<u8>(r4 + 0x14);
    r2 = t15;
    r12 = t16;
    r1 = (r1 | (t15 << 0x10)) | (t16 << 0x18);
L_1375ac:
    *G<u32>(r0) = r1;
    *G<u32>(r0 + 4) = r3;
    *G<u32>(r0 + 8) = *G<u32>(r4) >> 3;
    *G<u32>(r0 + 0xc) = 0xf0095;
    *G<u32>(r0 + 0x10) = *G<u8>(r4 + 8);
    *G<u32>(r0 + 0x14) = 0xf0096;
    return r0 + 0x18;
}

// 0x137604: machine-generated draft
// not decompiled yet: sub_1371A0, sub_13743C, sub_30EEE0
GFUNC(0x137604, u32, sub_137604, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r12{}, r14{};
    float f1{}, f2{}, f3{}, f4{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t18{}, t19{}, t2{}, t3{}, t5{}, t6{}, t8{}, t9{};
    float t17{};
    bool cnd_137730{}, cnd_137768{};
    t1 = (u32)sub_30EEE0(r0, r1, r2);
    t2 = (u32)sub_1371A0(r0, t1, 0);
    t3 = (u32)sub_13743C(r0 + 0x3c, t2, 0);
    r4 = r0 + 0x60;
    r1 = t3;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t3;
    if (0 != 0) {
        t5 = (u32)sub_30EEE0(*G<u32>(r4 + 0x20), r1, 1);
        r0 = t5;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    t6 = *G<u32>(r4 + 0x16);
    *G<u32>(r0) = (t6 & 0xffffff) | ((u32)*G<u8>(r4 + 0x19) << 0x18);
    *G<u32>(r0 + 4) = 0xf0099;
    t8 = *G<u32>(r4 + 4);
    *G<u32>(r0 + 8) = ror32(t8, 0x10);
    *G<u32>(r0 + 0xc) = 0xf009a;
    t9 = *G<u8>(r4 + 0xc);
    r1 = t9;
    r2 = ror32(t8, 0x10);
    r0 = r0 + 0x10;
    if ((t9 == 3) || (t9 == 4)) goto L_137790;
    r2 = ((r1 != 5) ? 0 : r2);
    if (r1 == 5) goto L_137790;
L_1376b0:
    t10 = *G<u8>(r4 + 0xb);
    t11 = *G<u8>(r4 + 8);
    t12 = *G<u8>(r4 + 0xa);
    t13 = *G<u8>(r4 + 9);
    t14 = ((r2 << 2) | (t10 << 1)) | (((t11 != 0xc) ? 0 : ((t11 == 0xc) ? 2 : t10)) << 4);
    t15 = (((r1 != 2) && (r1 != 5)) ? 0 : (((r1 == 2) || (r1 == 5)) ? 1 : r1));
    *G<u32>(r0) = ((t14 | (t13 << 8)) | (t12 << 0xc)) | (t15 << 0x18);
    *G<u32>(r0 + 4) = 0xf009b;
    t16 = *G<u8>(r4 + 0xc);
    r3 = 0xf009c;
    r12 = t13;
    r2 = t16;
    r5 = t12;
    r1 = 0;
    r0 = r0 + 8;
    if ((t16 == 3) || (t16 == 0)) goto L_1377b4;
    t17 = *G<float>(r4 + 0x10);
    f1 = t17;
    f2 = 0.0f;
    r2 = f2u(t17);
    if (t17 == 0.0f) goto L_1377a4;
    cnd_137730 = 0xff == ((r2 << 1) >> 0x18);
    r2 = r2 << 1;
    r12 = 0xff;
    if (cnd_137730) goto L_1377a4;
    r2 = 0x45800000;
    f0 = fselect((f2 > ((f1 + 16.0f) * 256.0f)), f2, ((f1 + 16.0f) * 256.0f));
    f4 = 256.0f;
    f3 = 4096.0f;
    if (f2 > ((f1 + 16.0f) * 256.0f)) goto L_137798;
    cnd_137768 = ((s32)f2u(f0) < (s32)0x46000000) && ((s32)(((s32)f2u(f0) < (s32)0x46000000) ? f2u(f0) : f2u(f0)) < (s32)r2);
    r1 = (((s32)f2u(f0) < (s32)0x46000000) ? f2u(f0) : f2u(f0));
    f0 = (((s32)f2u(f0) >= (s32)0x46000000) ? 8191.0f : f0);
    if (cnd_137768) goto L_137798;
    r1 = ftou((f0 - f3));
    f0 = u2f(ftou((f0 - f3)));
    goto L_1377a4;
L_137790:
    r2 = 1;
    goto L_1376b0;
L_137798:
    r1 = ftou((f0 + f3));
    f0 = u2f(ftou((f0 + f3)));
L_1377a4:
    t18 = *G<u8>(r4 + 0x15);
    t19 = *G<u8>(r4 + 0x14);
    r2 = t18;
    r12 = t19;
    r1 = (r1 | (t18 << 0x10)) | (t19 << 0x18);
L_1377b4:
    *G<u32>(r0) = r1;
    *G<u32>(r0 + 4) = r3;
    *G<u32>(r0 + 8) = *G<u32>(r4) >> 3;
    *G<u32>(r0 + 0xc) = 0xf009d;
    *G<u32>(r0 + 0x10) = *G<u8>(r4 + 8);
    *G<u32>(r0 + 0x14) = 0xf009e;
    return r0 + 0x18;
}

// 0x13780c: machine-generated draft
GFUNC(0x13780c, u32, sub_13780C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t3{};
    t3 = vcallx(r0, 9, *G<u32>(*G<u32>(r0) + 0x24), r2, r3, f0, f1, 0, 0, f2, f3);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t3;
    if (t3 != 0) {
        return vcall(r4, 10, 0, 0, r3);
    }
    return r0;
}

// 0x137848: machine-generated draft
// not decompiled yet: sub_30D5D0
GFUNC(0x137848, u32, sub_137848, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_13786c{}, cnd_1378b4{};
    t1 = *G<u32>(0x54cca8);
    t2 = *G<u32>((t1 + (((r0 << 0x17) >> 0x17) << 2)) + 8);
    r3 = 0x54cca0;
    r2 = t2;
    r5 = t1;
    if (t2 != 0) {
    L_13786c:
        t3 = *G<u32>(r2 + 4);
        if (t3 != r0) { t4 = *G<u32>(r2); }
        cnd_13786c = (t3 != r0) && (((t3 != r0) ? t4 : r2) != 0);
        r12 = t3;
        r2 = ((t3 != r0) ? t4 : r2);
        if (cnd_13786c) goto L_13786c;
    }
    *G<u8>(r2 + 0x14) = 1;
    if ((r1 + 1) == 0) { *G<u32>(r2 + 8) = 0; }
    r0 = 1;
    r4 = 0;
    if ((r1 + 1) != 0) {
        t5 = *G<u32>((r5 + (((r1 << 0x17) >> 0x17) << 2)) + 0x808);
        r0 = t5;
        r12 = (r5 + (((r1 << 0x17) >> 0x17) << 2)) + 0x808;
        r5 = r5 + (((r1 << 0x17) >> 0x17) << 2);
        if (t5 != 0) {
        L_1378b4:
            t6 = *G<u32>(r0 + 8);
            if (t6 != r1) { t7 = *G<u32>(r0 + 0x18); }
            cnd_1378b4 = (t6 != r1) && (((t6 != r1) ? t7 : r0) != 0);
            r6 = t6;
            r0 = ((t6 != r1) ? t7 : r0);
            if (cnd_1378b4) goto L_1378b4;
        }
        t8 = *G<u32>(r0 + 0xc);
        r6 = t8;
        r7 = t8 - 0x8b31;
        if ((t8 - 0x8b00) != 0x31) goto L_137904;
        t9 = *G<u32>(r0 + 0x10);
        *G<u32>(r0 + 0x10) = t9 - 1;
        *G<u32>(r2 + 0xc) = r4;
        t10 = *G<u32>(r0 + 0x10);
        r6 = t9 - 1;
        r2 = t10;
        if (t10 == 0) {
            t11 = *G<u8>(r0 + 0x14);
            r0 = t11;
            if (t11 != 0) goto L_137938;
        }
    }
L_137900:
    return r0;
L_137904:
    r7 = r6 - 0x6001;
    if ((r6 - 0x6000) != 1) goto L_137900;
    t12 = *G<u32>(r0 + 0x10);
    *G<u32>(r0 + 0x10) = t12 - 1;
    *G<u32>(r2 + 0x10) = r4;
    t13 = *G<u32>(r0 + 0x10);
    r6 = t12 - 1;
    r2 = t13;
    if (t13 != 0) goto L_137900;
    t14 = *G<u8>(r0 + 0x14);
    r0 = t14;
    if (t14 == 0) goto L_137900;
L_137938:
    if (r1 == 0) goto L_137900;
    t15 = *G<u32>(r5 + 0x808);
    r4 = t15;
    r0 = 0;
    r5 = t15;
    if (t15 == 0) goto L_1379d0;
L_137950:
    t16 = *G<u32>(r4 + 8);
    r2 = t16;
    if (t16 != r1) {
        t17 = *G<u32>(r4 + 0x18);
        r0 = r4;
        r4 = t17;
        if (t17 != 0) goto L_137950;
    }
    if (r0 != 0) { t18 = *G<u32>(r4 + 0x18); }
    if (r0 != 0) { *G<u32>(r0 + 0x18) = ((r0 != 0) ? t18 : r2); }
    r2 = ((r0 != 0) ? t18 : r2);
    if (r0 == 0) goto L_1379d0;
L_13797c:
    t19 = *G<u32>(r3 + 4);
    if (t19 > r1) { *G<u32>(r3 + 4) = r1; }
    t20 = *G<u32>(r4);
    r0 = t19;
    r1 = t20;
    if (t20 != 0) {
        t21 = *G<u32>(r1 + 0x18);
        *G<u32>(r1 + 0x18) = t21 - 1;
        t22 = *G<u32>(r4);
        if (t21 == 1) { t23 = (u32)sub_30D5D0(t22, 0, 0, 0, f0, f1, 0, 0, f2, f3); }
        r0 = ((t21 == 1) ? t23 : t22);
    }
    t24 = *G<u32>(0x541178);
    r0 = 0x541178;
    r12 = t24;
    if (t24 == 0) goto L_137900;
    return fcall(r12, 0x10000, 0x100, 0, r4);
L_1379d0:
    t25 = *G<u32>(r5 + 0x18);
    *G<u32>(r12) = t25;
    r0 = t25;
    goto L_13797c;
}

// 0x1379e4: machine-generated draft
// not decompiled yet: sub_13FF60, sub_14071C, sub_30C7A8, sub_30CD48, sub_30D0F8, sub_3216CC
GFUNC(0x1379e4, u32, sub_1379E4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 sv_138830_r0{}, sv_1389d0_r0{}, sv_138f5c_r0{}, t1{}, t100{}, t101{}, t102{}, t103{}, t104{}, t105{}, t106{}, t107{}, t109{}, t113{}, t114{}, t115{}, t116{}, t117{}, t118{}, t119{}, t12{}, t120{}, t121{}, t122{}, t124{}, t125{}, t126{}, t127{}, t128{}, t129{}, t13{}, t130{}, t131{}, t132{}, t134{}, t135{}, t136{}, t138{}, t139{}, t14{}, t140{}, t141{}, t142{}, t143{}, t144{}, t146{}, t147{}, t148{}, t149{}, t15{}, t150{}, t151{}, t152{}, t153{}, t154{}, t155{}, t156{}, t157{}, t158{}, t159{}, t16{}, t160{}, t161{}, t162{}, t164{}, t165{}, t166{}, t167{}, t168{}, t169{}, t17{}, t171{}, t172{}, t173{}, t174{}, t176{}, t18{}, t180{}, t182{}, t183{}, t184{}, t185{}, t187{}, t188{}, t189{}, t19{}, t190{}, t191{}, t192{}, t193{}, t194{}, t195{}, t196{}, t197{}, t198{}, t199{}, t2{}, t200{}, t202{}, t203{}, t204{}, t205{}, t206{}, t207{}, t208{}, t209{}, t21{}, t210{}, t211{}, t212{}, t213{}, t214{}, t216{}, t217{}, t218{}, t219{}, t22{}, t220{}, t221{}, t222{}, t223{}, t224{}, t225{}, t226{}, t227{}, t228{}, t229{}, t23{}, t230{}, t231{}, t232{}, t233{}, t234{}, t235{}, t236{}, t237{}, t239{}, t240{}, t241{}, t243{}, t244{}, t246{}, t247{}, t248{}, t249{}, t25{}, t250{}, t251{}, t252{}, t253{}, t254{}, t255{}, t256{}, t257{}, t258{}, t26{}, t260{}, t264{}, t266{}, t267{}, t268{}, t269{}, t27{}, t270{}, t272{}, t273{}, t274{}, t275{}, t276{}, t277{}, t278{}, t281{}, t284{}, t285{}, t287{}, t289{}, t29{}, t290{}, t291{}, t292{}, t293{}, t294{}, t295{}, t296{}, t297{}, t298{}, t299{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t42{}, t43{}, t44{}, t45{}, t47{}, t48{}, t49{}, t50{}, t51{}, t53{}, t54{}, t55{}, t56{}, t57{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{}, t70{}, t72{}, t73{}, t74{}, t75{}, t76{}, t77{}, t78{}, t79{}, t8{}, t81{}, t82{}, t83{}, t84{}, t85{}, t86{}, t87{}, t88{}, t9{}, t90{}, t91{}, t92{}, t93{}, t94{}, t95{}, t96{}, t97{}, t98{}, t99{};
    u64 t28{};
    bool cnd_137b28{}, cnd_137ca0{}, cnd_137d6c{}, cnd_137df4{}, cnd_137e88{}, cnd_137f94{}, cnd_138038{}, cnd_1380e4{}, cnd_138188{}, cnd_1381a4{}, cnd_13822c{}, cnd_138328{}, cnd_138368{}, cnd_1383e8{}, cnd_138404{}, cnd_138540{}, cnd_1385f0{}, cnd_13874c{}, cnd_138794{}, cnd_138814{}, cnd_138868{}, cnd_138878{}, cnd_1389b4{}, cnd_138be8{}, cnd_138c78{}, cnd_138e94{}, cnd_138efc{}, cnd_138f18{}, cnd_138fac{}, cnd_139018{}, cnd_139120{}, fc_138778_ne{};
    u32 fl_138c78a{}, fl_138c78b{};
    const Frame fr(72);   // 72 bytes of locals
    *G<u32>(fr + 28) = r0;
    *G<u32>(fr + 32) = r1;
    t1 = *G<u32>(fr + 0x1c);
    if (t1 != 0) { t2 = *G<u32>(t1 + 0x1c); }
    if ((t1 != 0) && (((t1 != 0) ? t2 : r4) != 0)) { t3 = *G<u32>(t1 + 0xc); }
    t4 = (((t1 != 0) && (((t1 != 0) ? t2 : r4) != 0)) ? ((((t1 != 0) && (((t1 != 0) ? t2 : r4) != 0)) ? t3 : t1) == 0) : ((t1 == 0) || (((t1 != 0) ? t2 : r4) == 0)));
    r0 = (((t1 != 0) && (((t1 != 0) ? t2 : r4) != 0)) ? t3 : t1);
    r4 = ((t1 != 0) ? t2 : r4);
    if (t4 == 0) {
        t6 = *G<u32>(*G<u32>(fr + 0x1c));
        r0 = t6;
        if (t6 == 0) {
            t8 = *G<u32>(*G<u32>(fr + 0x1c) + 4);
            r0 = t8;
            if (t8 != 0) goto L_139230;
        }
        t9 = *G<u8>(r4);
        if (t9 == 0xb) { *G<u8>(r4) = ((t9 == 0xb) ? 0xc : t9); }
        *G<u32>(fr + 8) = *G<u32>(*G<u32>(fr + 0x1c) + 0x10);
        t12 = *G<u32>(fr + 0x1c);
        t13 = *G<u32>(r4 + 0x3c);
        t14 = *G<u32>(r4 + 0x38);
        t15 = *G<u32>(t12);
        t16 = *G<u32>(t12 + 4);
        t17 = *G<u32>(t12 + 0xc);
        *G<u32>(fr + 0) = 0;
        t18 = *G<u32>(fr + 8);
        *G<u32>(fr + 0x10) = t16;
        *G<u32>(fr + 0xc) = t18;
        r0 = t18;
        r5 = t13;
        r6 = t14;
        r8 = t15;
        r7 = t16;
        r9 = t17;
    L_137a74:
        t19 = *G<u8>(r4);
        r0 = t19;
        switch (t19) {
            case 0: goto L_137b08;
            case 1: goto L_137c90;
            case 2: goto L_137d5c;
            case 3: goto L_137de4;
            case 4: goto L_137e6c;
            case 5: goto L_137f6c;
            case 6: goto L_13801c;
            case 7: goto L_1380c8;
            case 8: goto L_13816c;
            case 9: goto L_13821c;
            case 10: goto L_13827c;
            case 11: goto L_1382ac;
            case 12: goto L_1382bc;
            case 13: goto L_1383e8;
            case 14: goto L_13846c;
            case 15: goto L_138474;
            case 16: goto L_138530;
            case 17: goto L_1385cc;
            case 18: goto L_1386e4;
            case 19: goto L_138a74;
            case 20: goto L_138a7c;
            case 21: goto L_137b00;
            case 22: goto L_138ce0;
            case 23: goto L_138e78;
            case 24: goto L_138ef0;
            case 25: goto L_138fd0;
            case 26: goto L_138ffc;
            case 27: goto L_1390fc;
            case 28: goto L_1391d8;
            case 29: goto L_1391e0;
            case 30: goto L_139224;
        }
        goto L_139230;
    L_137b00:
        r0 = *G<u32>(r4 + 0x48);
        goto L_138c60;
    L_137b08:
        t21 = *G<u32>(r4 + 8);
        r0 = ((t21 == 0) ? 0xc : t21);
        if (t21 == 0) goto L_138528;
        if (r5 < 0x10) {
        L_137b20:
            if (r7 == 0) goto L_1391e8;
            t22 = *G<u8>(r8);
            cnd_137b28 = (r5 + 8) < 0x10;
            r1 = lslr(t22, r5);
            r8 = r8 + 1;
            r7 = r7 - 1;
            r6 = r6 + lslr(t22, r5);
            r5 = r5 + 8;
            if (cnd_137b28) goto L_137b20;
        }
        if ((r0 & 2) != 0) {
            r0 = r6 - 0x8b1f;
            if ((r6 - 0x8b00) == 0x1f) {
                t23 = (u32)sub_30D0F8(0, 0, 0);
                *G<u32>(r4 + 0x18) = t23;
                *G<u8>(fr + 0x14) = r6;
                *G<u8>(fr + 0x15) = r6 >> 8;
                t25 = (u32)sub_30D0F8(*G<u32>(r4 + 0x18), fr + 0x14, 2);
                *G<u32>(r4 + 0x18) = t25;
                *G<u8>(r4) = 1;
                r2 = 0;
                r1 = 1;
                r0 = t25;
                r3 = 0;
                r14 = 0;
                r6 = 0;
                goto L_137c88;
            }
        }
        t26 = *G<u32>(r4 + 0x20);
        *G<u32>(r4 + 0x10) = 0;
        if (t26 != 0) { *G<u32>(t26 + 0x30) = ((t26 != 0) ? 0xffffffff : 0); }
        t27 = *G<u32>(r4 + 8);
        r0 = t27;
        r1 = ((t26 != 0) ? 0xffffffff : 0);
        if ((t27 & 1) != 0) {
            t28 = (((u64)0 << 32) | 0x42108421) + (u64)(((r6 << 0x18) >> 0x10) + (r6 >> 8)) * 0x42108421;
            t29 = (((u32)(t28 >> 32) >> 3) - (((u32)(t28 >> 32) >> 3) << 5)) + (((r6 << 0x18) >> 0x10) + (r6 >> 8));
            t30 = ((((u32)(t28 >> 32) >> 3) - (((u32)(t28 >> 32) >> 3) << 5)) + (((r6 << 0x18) >> 0x10) + (r6 >> 8))) == 0;
            r1 = ((r6 << 0x18) >> 0x10) + (r6 >> 8);
            r2 = (u32)t28;
            r0 = t29;
            if (t30 != 0) goto L_137c00;
        }
        t31 = *G<u32>(fr + 0x1c);
        *G<u32>(t31 + 0x18) = 0x137ef0;
        *G<u8>(r4) = 0x1d;
        r0 = t31;
        r2 = 0x137ef0;
        r1 = 0x1d;
        goto L_137a74;
    L_137c00:
        r0 = r6 & 0xf;
        if ((r6 & 0xf) != 8) goto L_137ccc;
        t32 = *G<u32>(r4 + 0x24);
        if (t32 == 0) { *G<u32>(r4 + 0x24) = ((r6 >> 4) & 0xf) + 8; }
        r0 = t32;
        r1 = ((r6 >> 4) & 0xf) + 8;
        r5 = r5 - 4;
        r6 = r6 >> 4;
        if (t32 != 0) {
            if (r1 > r0) {
                t33 = *G<u32>(fr + 0x1c);
                *G<u32>(t33 + 0x18) = 0x137f08;
                *G<u8>(r4) = 0x1d;
                r0 = t33;
                r2 = 0x137f08;
                r1 = 0x1d;
                goto L_137a74;
            }
        }
        *G<u32>(r4 + 0x14) = lslr(1, r1);
        t34 = (u32)sub_30CD48(0, 0, 0);
        *G<u32>(r4 + 0x18) = t34;
        t35 = *G<u32>(fr + 0x1c);
        *G<u32>(t35 + 0x30) = t34;
        *G<u8>(r4) = (((r6 & 0x200) == 0) ? 0xb : (((r6 & 0x200) != 0) ? 9 : t34));
        r0 = (((r6 & 0x200) == 0) ? 0xb : (((r6 & 0x200) != 0) ? 9 : t34));
        r2 = 0;
        r1 = t35;
        r3 = 0;
        r14 = 0;
        r6 = 0;
    L_137c88:
        r5 = 0;
        goto L_137a74;
    L_137c90:
        if (r5 < 0x10) {
        L_137c98:
            if (r7 == 0) goto L_1391e8;
            t36 = *G<u8>(r8);
            cnd_137ca0 = (r5 + 8) < 0x10;
            r0 = lslr(t36, r5);
            r8 = r8 + 1;
            r7 = r7 - 1;
            r6 = r6 + lslr(t36, r5);
            r5 = r5 + 8;
            if (cnd_137ca0) goto L_137c98;
        }
        *G<u32>(r4 + 0x10) = r6;
        r0 = r6 & 0xff;
        if ((r6 & 0xff) == 8) goto L_137ce4;
    L_137ccc:
        t37 = *G<u32>(fr + 0x1c);
        *G<u32>(t37 + 0x18) = 0x137f1c;
        *G<u8>(r4) = 0x1d;
        r0 = t37;
        r2 = 0x137f1c;
        r1 = 0x1d;
        goto L_137a74;
    L_137ce4:
        if ((r6 & 0xe000) != 0) {
            t38 = *G<u32>(fr + 0x1c);
            *G<u32>(t38 + 0x18) = 0x137f38;
            *G<u8>(r4) = 0x1d;
            r0 = t38;
            r2 = 0x137f38;
            r1 = 0x1d;
            goto L_137a74;
        }
        t39 = *G<u32>(r4 + 0x20);
        r1 = t39;
        if (t39 != 0) {
            *G<u32>(r1) = (r6 << 0x17) >> 0x1f;
            r2 = (r6 << 0x17) >> 0x1f;
        }
        t40 = *G<u32>(r4 + 0x10);
        r1 = t40;
        if ((t40 & 0x200) != 0) {
            *G<u8>(fr + 0x14) = r0;
            *G<u8>(fr + 0x15) = r6 >> 8;
            t42 = (u32)sub_30D0F8(*G<u32>(r4 + 0x18), fr + 0x14, 2);
            *G<u32>(r4 + 0x18) = t42;
            r1 = 0;
            r0 = t42;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        *G<u8>(r4) = 2;
        r0 = 2;
        r6 = 0;
        r5 = 0;
        goto L_137d64;
    L_137d5c:
        if (r5 >= 0x20) goto L_137d88;
    L_137d64:
        if (r7 == 0) goto L_1391e8;
        t43 = *G<u8>(r8);
        cnd_137d6c = (r5 + 8) < 0x20;
        r0 = lslr(t43, r5);
        r8 = r8 + 1;
        r7 = r7 - 1;
        r6 = r6 + lslr(t43, r5);
        r5 = r5 + 8;
        if (cnd_137d6c) goto L_137d64;
    L_137d88:
        t44 = *G<u32>(r4 + 0x20);
        if (t44 != 0) { *G<u32>(t44 + 4) = r6; }
        t45 = *G<u32>(r4 + 0x10);
        r0 = t45;
        if ((t45 & 0x200) != 0) {
            *G<u8>(fr + 0x14) = r6;
            *G<u8>(fr + 0x15) = r6 >> 8;
            *G<u8>(fr + 0x16) = r6 >> 0x10;
            *G<u8>(fr + 0x17) = r6 >> 0x18;
            t47 = (u32)sub_30D0F8(*G<u32>(r4 + 0x18), fr + 0x14, 4);
            *G<u32>(r4 + 0x18) = t47;
            r0 = t47;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        *G<u8>(r4) = 3;
        r0 = 3;
        r6 = 0;
        r5 = 0;
        goto L_137dec;
    L_137de4:
        if (r5 >= 0x10) goto L_137e10;
    L_137dec:
        if (r7 == 0) goto L_1391e8;
        t48 = *G<u8>(r8);
        cnd_137df4 = (r5 + 8) < 0x10;
        r0 = lslr(t48, r5);
        r8 = r8 + 1;
        r7 = r7 - 1;
        r6 = r6 + lslr(t48, r5);
        r5 = r5 + 8;
        if (cnd_137df4) goto L_137dec;
    L_137e10:
        t49 = *G<u32>(r4 + 0x20);
        r0 = t49;
        if (t49 != 0) {
            *G<u32>(r0 + 8) = r6 & 0xff;
            t50 = *G<u32>(r4 + 0x20);
            *G<u32>(t50 + 0xc) = r6 >> 8;
            r2 = r6 & 0xff;
            r0 = t50;
            r1 = r6 >> 8;
        }
        t51 = *G<u32>(r4 + 0x10);
        r0 = t51;
        if ((t51 & 0x200) != 0) {
            *G<u8>(fr + 0x14) = r6;
            *G<u8>(fr + 0x15) = r6 >> 8;
            t53 = (u32)sub_30D0F8(*G<u32>(r4 + 0x18), fr + 0x14, 2);
            *G<u32>(r4 + 0x18) = t53;
            r0 = t53;
            r2 = 0;
            r1 = 0;
            r3 = 0;
            r14 = 0;
        }
        *G<u8>(r4) = 4;
        r0 = 4;
        r6 = 0;
        r5 = 0;
    L_137e6c:
        t54 = *G<u32>(r4 + 0x10);
        r0 = t54;
        if ((t54 & 0x400) != 0) {
            if (r5 < 0x10) {
            L_137e80:
                if (r7 == 0) goto L_1391e8;
                t55 = *G<u8>(r8);
                cnd_137e88 = (r5 + 8) < 0x10;
                r0 = lslr(t55, r5);
                r8 = r8 + 1;
                r7 = r7 - 1;
                r6 = r6 + lslr(t55, r5);
                r5 = r5 + 8;
                if (cnd_137e88) goto L_137e80;
            }
            t56 = *G<u32>(r4 + 0x20);
            *G<u32>(r4 + 0x40) = r6;
            if (t56 != 0) { *G<u32>(t56 + 0x14) = r6; }
            t57 = *G<u32>(r4 + 0x10);
            r0 = t57;
            if ((t57 & 0x200) != 0) {
                *G<u8>(fr + 0x14) = r6;
                *G<u8>(fr + 0x15) = r6 >> 8;
                t59 = (u32)sub_30D0F8(*G<u32>(r4 + 0x18), fr + 0x14, 2);
                *G<u32>(r4 + 0x18) = t59;
                r0 = t59;
                r2 = 0;
                r1 = 0;
                r3 = 0;
                r14 = 0;
            }
            r6 = 0;
            r5 = 0;
        } else {
            t60 = *G<u32>(r4 + 0x20);
            if (t60 != 0) { *G<u32>(t60 + 0x10) = ((t60 != 0) ? 0 : r1); }
            r0 = t60;
            r1 = ((t60 != 0) ? 0 : r1);
        }
        *G<u8>(r4) = 5;
        r0 = 5;
    L_137f6c:
        t61 = *G<u32>(r4 + 0x10);
        r0 = t61;
        if ((t61 & 0x400) != 0) {
            t62 = *G<u32>(r4 + 0x40);
            r10 = ((t62 > r7) ? r7 : t62);
            r1 = t62;
            r0 = ((((t62 > r7) ? r7 : t62) == 0) ? t62 : r0);
            if (((t62 > r7) ? r7 : t62) != 0) {
                t63 = *G<u32>(r4 + 0x20);
                if (t63 != 0) { t64 = *G<u32>(t63 + 0x10); }
                cnd_137f94 = (t63 == 0) || (((t63 != 0) ? t64 : r3) == 0);
                r0 = t63;
                r3 = ((t63 != 0) ? t64 : r3);
                if (!(cnd_137f94)) {
                    t65 = *G<u32>(r0 + 0x14);
                    t66 = *G<u32>(r0 + 0x18);
                    t67 = ((((t65 - r1) + r10) > t66) ? (t66 - (t65 - r1)) : ((t65 - r1) + r10));
                    t68 = (u32)sub_3216CC(r3 + (t65 - r1), r8, ((((t65 - r1) + r10) <= t66) ? r10 : t67), r3);
                    t69 = xr.r1;
                    r2 = 0;
                    r0 = t68;
                    r1 = t69;
                    r3 = 0;
                    r14 = 0;
                }
                t70 = *G<u32>(r4 + 0x10);
                r0 = t70;
                if ((t70 & 0x200) != 0) {
                    t72 = (u32)sub_30D0F8(*G<u32>(r4 + 0x18), r8, r10);
                    *G<u32>(r4 + 0x18) = t72;
                    r0 = t72;
                    r2 = 0;
                    r1 = 0;
                    r3 = 0;
                    r14 = 0;
                }
                t73 = *G<u32>(r4 + 0x40);
                *G<u32>(r4 + 0x40) = t73 - r10;
                r0 = t73 - r10;
                r7 = r7 - r10;
                r8 = r8 + r10;
            }
            if (r0 != 0) goto L_1391e8;
        }
        *G<u32>(r4 + 0x40) = 0;
        *G<u8>(r4) = 6;
        r0 = 0;
        r1 = 6;
    L_13801c:
        t74 = *G<u32>(r4 + 0x10);
        r3 = t74;
        if ((t74 & 0x800) != 0) {
            if (r7 != 0) { t75 = *G<u32>(r4 + 0x20); }
            r0 = ((r7 != 0) ? t75 : r0);
            r10 = ((r7 != 0) ? 0 : r10);
            if (r7 == 0) goto L_1391e8;
        L_138038:
            if (r0 != 0) { t76 = *G<u32>(r0 + 0x1c); }
            t77 = *G<u8>(r8 + r10);
            cnd_138038 = (r0 == 0) || (((r0 != 0) ? t76 : r2) == 0);
            r2 = ((r0 != 0) ? t76 : r2);
            r11 = t77;
            r10 = r10 + 1;
            if (!(cnd_138038)) {
                t78 = *G<u32>(r4 + 0x40);
                t79 = *G<u32>(r0 + 0x20);
                r1 = t78;
                r12 = t79;
                if (t79 > t78) {
                    *G<u32>(r4 + 0x40) = r1 + 1;
                    *G<u8>(r2 + r1) = r11;
                    r12 = r1 + 1;
                }
            }
            if (((r11 != 0) ? (r7 > r10) : (r11 > 0))) goto L_138038;
            if ((r3 & 0x200) != 0) {
                t81 = (u32)sub_30D0F8(*G<u32>(r4 + 0x18), r8, r10);
                *G<u32>(r4 + 0x18) = t81;
                r0 = t81;
                r2 = 0;
                r1 = 0;
                r3 = 0;
                r14 = 0;
            }
            r7 = r7 - r10;
            r8 = r8 + r10;
            if (r11 != 0) goto L_1391e8;
        } else {
            t82 = *G<u32>(r4 + 0x20);
            if (t82 != 0) { *G<u32>(t82 + 0x1c) = ((t82 != 0) ? 0 : r1); }
            r0 = t82;
            r1 = ((t82 != 0) ? 0 : r1);
        }
        *G<u32>(r4 + 0x40) = 0;
        *G<u8>(r4) = 7;
        r0 = 0;
        r1 = 7;
    L_1380c8:
        t83 = *G<u32>(r4 + 0x10);
        r2 = t83;
        if ((t83 & 0x1000) != 0) {
            if (r7 != 0) { t84 = *G<u32>(r4 + 0x20); }
            r0 = ((r7 != 0) ? t84 : r0);
            r11 = ((r7 != 0) ? 0 : r11);
            if (r7 == 0) goto L_1391e8;
        L_1380e4:
            if (r0 != 0) { t85 = *G<u32>(r0 + 0x24); }
            t86 = *G<u8>(r8 + r11);
            cnd_1380e4 = (r0 == 0) || (((r0 != 0) ? t85 : r3) == 0);
            r3 = ((r0 != 0) ? t85 : r3);
            r10 = t86;
            r11 = r11 + 1;
            if (!(cnd_1380e4)) {
                t87 = *G<u32>(r4 + 0x40);
                t88 = *G<u32>(r0 + 0x28);
                r1 = t87;
                r12 = t88;
                if (t88 > t87) {
                    *G<u32>(r4 + 0x40) = r1 + 1;
                    *G<u8>(r3 + r1) = r10;
                    r12 = r1 + 1;
                }
            }
            if (((r10 != 0) ? (r7 > r11) : (r10 > 0))) goto L_1380e4;
            if ((r2 & 0x200) != 0) {
                t90 = (u32)sub_30D0F8(*G<u32>(r4 + 0x18), r8, r11);
                *G<u32>(r4 + 0x18) = t90;
                r0 = t90;
                r2 = 0;
                r1 = 0;
                r3 = 0;
                r14 = 0;
            }
            r7 = r7 - r11;
            r8 = r8 + r11;
            if (r10 != 0) goto L_1391e8;
        } else {
            t91 = *G<u32>(r4 + 0x20);
            if (t91 != 0) { *G<u32>(t91 + 0x24) = ((t91 != 0) ? 0 : r1); }
            r0 = t91;
            r1 = ((t91 != 0) ? 0 : r1);
        }
        *G<u8>(r4) = 8;
        r0 = 8;
    L_13816c:
        t92 = *G<u32>(r4 + 0x10);
        r0 = t92;
        if ((t92 & 0x200) != 0) {
            if (r5 < 0x10) {
            L_138180:
                if (r7 == 0) goto L_1391e8;
                t93 = *G<u8>(r8);
                cnd_138188 = (r5 + 8) < 0x10;
                r1 = lslr(t93, r5);
                r8 = r8 + 1;
                r7 = r7 - 1;
                r6 = r6 + lslr(t93, r5);
                r5 = r5 + 8;
                if (cnd_138188) goto L_138180;
            }
            t94 = *G<u32>(r4 + 0x18);
            cnd_1381a4 = (u32)(u16)t94 == r6;
            r1 = (u32)(u16)t94;
            r5 = (((u32)(u16)t94 == r6) ? (((u32)(u16)t94 == r6) ? 0 : r6) : r5);
            r6 = (((u32)(u16)t94 == r6) ? 0 : r6);
            if (!(cnd_1381a4)) {
                t95 = *G<u32>(fr + 0x1c);
                *G<u32>(t95 + 0x18) = 0x1384d8;
                *G<u8>(r4) = 0x1d;
                r0 = t95;
                r2 = 0x1384d8;
                r1 = 0x1d;
                goto L_137a74;
            }
        }
        t96 = *G<u32>(r4 + 0x20);
        r1 = t96;
        if (t96 != 0) {
            *G<u32>(r1 + 0x2c) = (r0 << 0x16) >> 0x1f;
            t97 = *G<u32>(r4 + 0x20);
            *G<u32>(t97 + 0x30) = 1;
            r0 = t97;
            r2 = 1;
        }
        t98 = (u32)sub_30D0F8(0, 0, 0);
        *G<u32>(r4 + 0x18) = t98;
        t99 = *G<u32>(fr + 0x1c);
        *G<u32>(t99 + 0x30) = t98;
        r2 = t99;
        r1 = 0xb;
        r0 = t98;
        r3 = 0;
        r14 = 0;
        goto L_1387f0;
    L_13821c:
        if (r5 < 0x20) {
        L_138224:
            if (r7 == 0) goto L_1391e8;
            t100 = *G<u8>(r8);
            cnd_13822c = (r5 + 8) < 0x20;
            r0 = lslr(t100, r5);
            r8 = r8 + 1;
            r7 = r7 - 1;
            r6 = r6 + lslr(t100, r5);
            r5 = r5 + 8;
            if (cnd_13822c) goto L_138224;
        }
        t101 = (((0xff00 & (r6 >> 8)) + (r6 >> 0x18)) + ((r6 & 0xff00) << 8)) + (r6 << 0x18);
        *G<u32>(r4 + 0x18) = t101;
        t102 = *G<u32>(fr + 0x1c);
        *G<u32>(t102 + 0x30) = t101;
        *G<u8>(r4) = 0xa;
        r0 = t101;
        r1 = t102;
        r5 = 0;
        r2 = 0xa;
        r6 = 0;
    L_13827c:
        t103 = *G<u32>(r4 + 0xc);
        r0 = t103;
        if (t103 == 0) goto L_1382e0;
        t104 = (u32)sub_30CD48(0, 0, 0);
        *G<u32>(r4 + 0x18) = t104;
        t105 = *G<u32>(fr + 0x1c);
        *G<u32>(t105 + 0x30) = t104;
        *G<u8>(r4) = 0xb;
        r2 = 0xb;
        r1 = t105;
        r0 = t104;
        r3 = 0;
        r14 = 0;
    L_1382ac:
        t106 = *G<u32>(fr + 0x20);
        r0 = t106;
        if ((t106 == 5) || (t106 == 6)) goto L_1391e8;
    L_1382bc:
        t107 = *G<u32>(r4 + 4);
        r0 = t107;
        if (t107 == 0) goto L_138318;
        *G<u8>(r4) = 0x1a;
        r0 = r5 & 7;
        r1 = 0x1a;
        r6 = lsrr(r6, (r5 & 7));
        r5 = r5 - (r5 & 7);
        goto L_137a74;
    L_1382e0:
        *G<u32>(*G<u32>(fr + 0x1c) + 0xc) = r9;
        t109 = *G<u32>(fr + 0x1c);
        *G<u32>(t109 + 0x10) = *G<u32>(fr + 8);
        *G<u32>(*G<u32>(fr + 0x1c)) = r8;
        *G<u32>(*G<u32>(fr + 0x1c) + 4) = r7;
        *G<u32>(r4 + 0x38) = r6;
        *G<u32>(r4 + 0x3c) = r5;
        return 2;
    L_138318:
        if (r5 < 3) {
        L_138320:
            if (r7 == 0) goto L_1391e8;
            t113 = *G<u8>(r8);
            cnd_138328 = (r5 + 8) < 3;
            r0 = lslr(t113, r5);
            r8 = r8 + 1;
            r7 = r7 - 1;
            r6 = r6 + lslr(t113, r5);
            r5 = r5 + 8;
            if (cnd_138328) goto L_138320;
        }
        *G<u32>(r4 + 4) = r6 & 1;
        r1 = r5 - 1;
        r0 = r6 >> 1;
        r2 = ((((r6 >> 1) & 3) == 0) ? 0xd : ((r6 >> 1) & 3));
        if (((r6 >> 1) & 3) != 0) {
            if (r2 != 1) {
                cnd_138368 = r2 == 2;
                r2 = ((r2 == 2) ? 0x10 : r2);
                if (cnd_138368) goto L_1383c0;
                if (r2 != 3) goto L_1383dc;
                goto L_1383c8;
            }
            *G<u32>(r4 + 0x54) = 9;
            *G<u32>(r4 + 0x58) = 5;
            *G<u32>(r4 + 0x4c) = 0x4b6ec8;
            *G<u32>(r4 + 0x50) = 0x4b76c8;
            t114 = *G<u32>(fr + 0x20);
            *G<u8>(r4) = 0x13;
            r3 = 0x13;
            r2 = t114;
            if (t114 != 6) goto L_1383dc;
            r6 = r0 >> 2;
            r5 = r1 - 2;
            goto L_1391e8;
        }
    L_1383c0:
        *G<u8>(r4) = r2;
        goto L_1383dc;
    L_1383c8:
        t115 = *G<u32>(fr + 0x1c);
        *G<u32>(t115 + 0x18) = 0x1384f0;
        *G<u8>(r4) = 0x1d;
        r2 = t115;
        r12 = 0x1384f0;
        r3 = 0x1d;
    L_1383dc:
        r6 = r0 >> 2;
        r5 = r1 - 2;
        goto L_137a74;
    L_1383e8:
        cnd_1383e8 = (r5 - (r5 & 7)) >= 0x20;
        r0 = r5 & 7;
        r6 = lsrr(r6, (r5 & 7));
        r5 = r5 - (r5 & 7);
        if (!(cnd_1383e8)) {
        L_1383fc:
            if (r7 == 0) goto L_1391e8;
            t116 = *G<u8>(r8);
            cnd_138404 = (r5 + 8) < 0x20;
            r0 = lslr(t116, r5);
            r8 = r8 + 1;
            r7 = r7 - 1;
            r6 = r6 + lslr(t116, r5);
            r5 = r5 + 8;
            if (cnd_138404) goto L_1383fc;
        }
        r1 = 0xffff ^ (r6 >> 0x10);
        r0 = (u32)(u16)r6;
        if ((u32)(u16)r6 != (0xffff ^ (r6 >> 0x10))) {
            t117 = *G<u32>(fr + 0x1c);
            *G<u32>(t117 + 0x18) = 0x138508;
            *G<u8>(r4) = 0x1d;
            r0 = t117;
            r2 = 0x138508;
            r1 = 0x1d;
            goto L_137a74;
        }
        t118 = *G<u32>(fr + 0x20);
        *G<u8>(r4) = 0xe;
        *G<u32>(r4 + 0x40) = r0;
        r1 = t118;
        r2 = 0xe;
        r6 = 0;
        r5 = 0;
        if (t118 == 6) goto L_1391e8;
    L_13846c:
        *G<u8>(r4) = 0xf;
        r0 = 0xf;
    L_138474:
        t119 = *G<u32>(r4 + 0x40);
        r10 = t119;
        r0 = ((t119 == 0) ? 0xb : r0);
        if (t119 != 0) {
            t120 = *G<u32>(fr + 8);
            t121 = ((((r10 > r7) ? r7 : r10) > t120) ? t120 : ((r10 > r7) ? r7 : r10)) == 0;
            r0 = t120;
            r10 = ((((r10 > r7) ? r7 : r10) > t120) ? t120 : ((r10 > r7) ? r7 : r10));
            if (t121 != 0) goto L_1391e8;
            t122 = (u32)sub_3216CC(r9, r8, r10, r3);
            t124 = *G<u32>(fr + 8);
            t125 = *G<u32>(r4 + 0x40);
            *G<u32>(fr + 8) = t124 - r10;
            *G<u32>(r4 + 0x40) = t125 - r10;
            r2 = 0;
            r1 = t125;
            r0 = t125 - r10;
            r3 = 0;
            r14 = 0;
            r7 = r7 - r10;
            r8 = r8 + r10;
            r9 = r9 + r10;
            goto L_137a74;
        }
    L_138528:
        *G<u8>(r4) = r0;
        goto L_137a74;
    L_138530:
        if (r5 < 0xe) {
        L_138538:
            if (r7 == 0) goto L_1391e8;
            t126 = *G<u8>(r8);
            cnd_138540 = (r5 + 8) < 0xe;
            r0 = lslr(t126, r5);
            r8 = r8 + 1;
            r7 = r7 - 1;
            r6 = r6 + lslr(t126, r5);
            r5 = r5 + 8;
            if (cnd_138540) goto L_138538;
        }
        *G<u32>(r4 + 0x60) = (r6 & 0x1f) + 0x101;
        *G<u32>(r4 + 0x64) = ((r6 >> 5) & 0x1f) + 1;
        *G<u32>(r4 + 0x5c) = (((r6 >> 5) >> 5) & 0xf) + 4;
        t127 = (((r6 & 0x1f) + 0x101) <= 0x11e) && ((((r6 >> 5) & 0x1f) + 1) <= 0x1e);
        r0 = (r6 >> 5) >> 5;
        r1 = (r6 & 0x1f) + 0x101;
        r3 = ((r6 >> 5) & 0x1f) + 1;
        r14 = 0x11e;
        r12 = (((r6 >> 5) >> 5) & 0xf) + 4;
        r5 = r5 - 0xe;
        r6 = ((r6 >> 5) >> 5) >> 4;
        if (t127 == 0) {
            t128 = *G<u32>(fr + 0x1c);
            *G<u32>(t128 + 0x18) = 0x138924;
            *G<u8>(r4) = 0x1d;
            r0 = t128;
            r2 = 0x138924;
            r1 = 0x1d;
            goto L_137a74;
        }
        *G<u32>(r4 + 0x68) = 0;
        *G<u8>(r4) = 0x11;
        r1 = 0;
        r0 = 0x11;
    L_1385cc:
        t129 = *G<u32>(r4 + 0x5c);
        t130 = *G<u32>(r4 + 0x68);
        r0 = t129;
        r1 = ((t130 < t129) ? 0x4b7748 : t130);
        if (t130 < t129) {
        L_1385e0:
            if (r5 < 3) {
            L_1385e8:
                if (r7 == 0) goto L_1391e8;
                t131 = *G<u8>(r8);
                cnd_1385f0 = (r5 + 8) < 3;
                r0 = lslr(t131, r5);
                r8 = r8 + 1;
                r7 = r7 - 1;
                r6 = r6 + lslr(t131, r5);
                r5 = r5 + 8;
                if (cnd_1385f0) goto L_1385e8;
            }
            t132 = *G<u32>(r4 + 0x68);
            *G<u32>(r4 + 0x68) = t132 + 1;
            *G<u16>((r4 + ((u32)*G<u16>(r1 + (t132 << 1)) << 1)) + 0x70) = r6 & 7;
            t134 = *G<u32>(r4 + 0x68);
            t135 = *G<u32>(r4 + 0x5c);
            r0 = t134;
            r5 = r5 - 3;
            r2 = t135;
            r6 = r6 >> 3;
            if (t134 < t135) goto L_1385e0;
        }
        t136 = *G<u32>(r4 + 0x68);
        r0 = t136;
        r2 = ((t136 < 0x13) ? 0x4b7748 : r2);
        r1 = ((t136 < 0x13) ? 0 : r1);
        if (t136 < 0x13) {
        L_138658:
            *G<u32>(r4 + 0x68) = r0 + 1;
            *G<u16>((r4 + ((u32)*G<u16>(r2 + (r0 << 1)) << 1)) + 0x70) = r1;
            t138 = *G<u32>(r4 + 0x68);
            r3 = r0 + 1;
            r0 = t138;
            if (t138 < 0x13) goto L_138658;
        }
        *G<u32>(r4 + 0x6c) = r4 + 0x530;
        *G<u32>(r4 + 0x54) = 7;
        *G<u32>(r4 + 0x4c) = r4 + 0x530;
        *G<u32>(fr + 0) = r4 + 0x54;
        *G<u32>(fr + 4) = r4 + 0x2f0;
        t139 = (u32)sub_30C7A8(0, r4 + 0x70, 0x13, r4 + 0x6c, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        *G<u32>(fr + 0) = t139;
        r0 = t139;
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r14 = 0;
        if (t139 != 0) {
            t140 = *G<u32>(fr + 0x1c);
            *G<u32>(t140 + 0x18) = 0x13894c;
            *G<u8>(r4) = 0x1d;
            r0 = t140;
            r2 = 0x13894c;
            r1 = 0x1d;
            goto L_137a74;
        }
        *G<u32>(r4 + 0x68) = 0;
        *G<u8>(r4) = 0x12;
        r1 = 0;
        r0 = 0x12;
    L_1386e4:
        t141 = *G<u32>(r4 + 0x64);
        t142 = *G<u32>(r4 + 0x60);
        t143 = *G<u32>(r4 + 0x68);
        r1 = t141 + t142;
        r2 = t142;
        r0 = t143;
        r3 = (((t141 + t142) > t143) ? 1 : r3);
        if ((t141 + t142) <= t143) goto L_1388b8;
    L_138700:
        t144 = *G<u32>(r4 + 0x54);
        t146 = *G<u32>(*G<u32>(r4 + 0x4c) + (((lslr(r3, t144) - 1) & r6) << 2));
        r0 = (t146 << 0x10) >> 0x18;
        r1 = t146;
        if (((t146 << 0x10) >> 0x18) > r5) {
            if (r7 == 0) goto L_1391e8;
            t147 = *G<u8>(r8);
            r0 = lslr(t147, r5);
            r8 = r8 + 1;
            r7 = r7 - 1;
            r6 = r6 + lslr(t147, r5);
            r5 = r5 + 8;
            goto L_138700;
        }
        cnd_13874c = (r1 >> 0x10) >= 0x10;
        fc_138778_ne = (r1 >> 0x10) != 0x10;
        r1 = r1 >> 0x10;
        if (!(cnd_13874c)) {
            t148 = *G<u32>(r4 + 0x68);
            *G<u32>(r4 + 0x68) = t148 + 1;
            *G<u16>((r4 + (t148 << 1)) + 0x70) = r1;
            r2 = t148 + 1;
            r6 = lsrr(r6, r0);
            r5 = r5 - r0;
            r0 = r4 + (t148 << 1);
            goto L_138894;
        }
        if (fc_138778_ne) goto L_1387f8;
        r1 = r0 + 2;
        if ((r0 + 2) > r5) {
        L_13878c:
            if (r7 == 0) goto L_1391e8;
            t149 = *G<u8>(r8);
            cnd_138794 = r1 > (r5 + 8);
            r2 = lslr(t149, r5);
            r8 = r8 + 1;
            r7 = r7 - 1;
            r6 = r6 + lslr(t149, r5);
            r5 = r5 + 8;
            if (cnd_138794) goto L_13878c;
        }
        t150 = *G<u32>(r4 + 0x68);
        r1 = t150;
        r6 = lsrr(r6, r0);
        r5 = r5 - r0;
        if (t150 != 0) {
            t151 = *G<u16>((r4 + (r1 << 1)) + 0x6e);
            r1 = r4 + (r1 << 1);
            r0 = (r6 & 3) + 3;
            r2 = t151;
            r5 = r5 - 2;
            r6 = r6 >> 2;
            goto L_13884c;
        }
    L_1387e0:
        t152 = *G<u32>(fr + 0x1c);
        *G<u32>(t152 + 0x18) = 0x138968;
        r0 = t152;
        r2 = 0x138968;
        r1 = 0x1d;
    L_1387f0:
        *G<u8>(r4) = r1;
        goto L_137a74;
    L_1387f8:
        if (r1 == 0x11) goto L_1389a0;
        r1 = r0 + 7;
        if ((r0 + 7) > r5) {
        L_13880c:
            if (r7 == 0) goto L_1391e8;
            t153 = *G<u8>(r8);
            cnd_138814 = r1 > (r5 + 8);
            r2 = lslr(t153, r5);
            r8 = r8 + 1;
            r7 = r7 - 1;
            r6 = r6 + lslr(t153, r5);
            r5 = r5 + 8;
            if (cnd_138814) goto L_13880c;
        }
        r1 = lsrr(r6, r0);
        r12 = r5 - r0;
        r2 = 0;
        r5 = (r5 - r0) - 7;
        sv_138830_r0 = (lsrr(r6, r0) & 0x7f) + 0xb;
        r6 = lsrr(r6, r0) >> 7;
        r0 = sv_138830_r0;
    L_13884c:
        t154 = *G<u32>(r4 + 0x68);
        t155 = *G<u32>(r4 + 0x60);
        t156 = *G<u32>(r4 + 0x64);
        r1 = t155 + t156;
        r12 = t154 + r0;
        r14 = t156;
        if ((t154 + r0) > (t155 + t156)) goto L_1387e0;
        cnd_138868 = ((r0 - 1) + 1) == 0;
        r2 = ((((r0 - 1) + 1) != 0) ? (u32)(u16)r2 : r2);
        r0 = r0 - 1;
        if (!(cnd_138868)) {
        L_138878:
            t157 = *G<u32>(r4 + 0x68);
            *G<u32>(r4 + 0x68) = t157 + 1;
            *G<u16>((r4 + (t157 << 1)) + 0x70) = r2;
            cnd_138878 = r0 >= 1;
            r1 = t157 + 1;
            r0 = r0 - 1;
            r12 = r4 + (t157 << 1);
            if (cnd_138878) goto L_138878;
        }
    L_138894:
        t158 = *G<u32>(r4 + 0x68);
        t159 = *G<u32>(r4 + 0x60);
        t160 = *G<u32>(r4 + 0x64);
        r0 = t159 + t160;
        r1 = t158;
        r2 = t160;
        if ((t159 + t160) > t158) goto L_138700;
        t161 = *G<u8>(r4);
        r0 = t161;
        if (t161 == 0x1d) goto L_137a74;
    L_1388b8:
        t162 = *G<u16>(0x270 + r4);
        r0 = t162;
        if (t162 == 0) goto L_1389f0;
        *G<u32>(r4 + 0x6c) = r4 + 0x530;
        *G<u32>(r4 + 0x54) = 9;
        *G<u32>(r4 + 0x4c) = r4 + 0x530;
        *G<u32>(fr + 0) = r4 + 0x54;
        *G<u32>(fr + 4) = r4 + 0x2f0;
        t164 = (u32)sub_30C7A8(1, r4 + 0x70, *G<u32>(r4 + 0x60), r4 + 0x6c, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        *G<u32>(fr + 0) = t164;
        r0 = t164;
        r2 = 0;
        r1 = 0;
        r10 = r4 + 0x2f0;
        r3 = 0;
        r14 = 0;
        if (t164 == 0) goto L_138a08;
        t165 = *G<u32>(fr + 0x1c);
        *G<u32>(t165 + 0x18) = 0x138984;
        *G<u8>(r4) = 0x1d;
        r0 = t165;
        r2 = 0x138984;
        r1 = 0x1d;
        goto L_137a74;
    L_1389a0:
        r1 = r0 + 3;
        if ((r0 + 3) > r5) {
        L_1389ac:
            if (r7 == 0) goto L_1391e8;
            t166 = *G<u8>(r8);
            cnd_1389b4 = r1 > (r5 + 8);
            r2 = lslr(t166, r5);
            r8 = r8 + 1;
            r7 = r7 - 1;
            r6 = r6 + lslr(t166, r5);
            r5 = r5 + 8;
            if (cnd_1389b4) goto L_1389ac;
        }
        r12 = lsrr(r6, r0);
        r1 = r5 - r0;
        r2 = 0;
        r5 = (r5 - r0) - 3;
        sv_1389d0_r0 = (lsrr(r6, r0) & 7) + 3;
        r6 = lsrr(r6, r0) >> 3;
        r0 = sv_1389d0_r0;
        goto L_13884c;
    L_1389f0:
        t167 = *G<u32>(fr + 0x1c);
        *G<u32>(t167 + 0x18) = 0x138d30;
        *G<u8>(r4) = 0x1d;
        r0 = t167;
        r2 = 0x138d30;
        r1 = 0x1d;
        goto L_137a74;
    L_138a08:
        t168 = *G<u32>(r4 + 0x6c);
        *G<u32>(r4 + 0x58) = 6;
        *G<u32>(r4 + 0x50) = t168;
        *G<u32>(fr + 0) = r4 + 0x58;
        *G<u32>(fr + 4) = r10;
        t169 = *G<u32>(r4 + 0x60);
        t171 = (u32)sub_30C7A8(2, (r4 + (t169 << 1)) + 0x70, *G<u32>(r4 + 0x64), r4 + 0x6c, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        *G<u32>(fr + 0) = t171;
        r1 = 0;
        r0 = t171;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t171 != 0) {
            t172 = *G<u32>(fr + 0x1c);
            *G<u32>(t172 + 0x18) = 0x138d58;
            *G<u8>(r4) = 0x1d;
            r0 = t172;
            r2 = 0x138d58;
            r1 = 0x1d;
            goto L_137a74;
        }
        t173 = *G<u32>(fr + 0x20);
        *G<u8>(r4) = 0x13;
        r0 = t173;
        r1 = 0x13;
        if (t173 == 6) goto L_1391e8;
    L_138a74:
        *G<u8>(r4) = 0x14;
        r0 = 0x14;
    L_138a7c:
        if (r7 >= 6) {
            t174 = *G<u32>(fr + 8);
            r1 = 0x102;
            r0 = t174;
            if (0x102 <= t174) {
                *G<u32>(*G<u32>(fr + 0x1c) + 0xc) = r9;
                t176 = *G<u32>(fr + 0x1c);
                *G<u32>(t176 + 0x10) = *G<u32>(fr + 8);
                *G<u32>(*G<u32>(fr + 0x1c)) = r8;
                *G<u32>(*G<u32>(fr + 0x1c) + 4) = r7;
                *G<u32>(r4 + 0x3c) = r5;
                *G<u32>(r4 + 0x38) = r6;
                t180 = *G<u32>(fr + 0x1c);
                t182 = (u32)sub_13FF60(t180, *G<u32>(fr + 0xc));
                t183 = *G<u32>(fr + 0x1c);
                t184 = *G<u8>(r4);
                t185 = *G<u32>(t183 + 0xc);
                *G<u32>(fr + 8) = *G<u32>(t183 + 0x10);
                t187 = *G<u32>(fr + 0x1c);
                t188 = *G<u32>(r4 + 0x3c);
                t189 = *G<u32>(r4 + 0x38);
                t190 = *G<u32>(t187 + 4);
                t191 = *G<u32>(t187);
                r0 = t187;
                r1 = t184;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r9 = t185;
                r5 = t188;
                r6 = t189;
                r7 = t190;
                r8 = t191;
                if (t184 != 0xb) goto L_137a74;
                *G<u32>(0x1bc4 + r4) = 0xffffffff;
                r0 = 0x1bc4;
                r1 = 0xffffffff;
                goto L_137a74;
            }
        }
        *G<u32>(r4 + 0x1bc4) = 0;
        t192 = *G<u32>(r4 + 0x54);
        t193 = *G<u32>(r4 + 0x4c);
        r10 = r4 + 0x1bc4;
        r11 = 0;
        r0 = lslr(1, t192);
        r3 = 1;
        r2 = t193;
        r1 = lslr(1, t192) - 1;
    L_138b30:
        t194 = *G<u32>(r2 + ((r1 & r6) << 2));
        r0 = t194;
        r12 = (t194 << 0x10) >> 0x18;
        if (((t194 << 0x10) >> 0x18) > r5) {
            if (r7 == 0) goto L_1391e8;
            t195 = *G<u8>(r8);
            r0 = lslr(t195, r5);
            r8 = r8 + 1;
            r7 = r7 - 1;
            r6 = r6 + lslr(t195, r5);
            r5 = r5 + 8;
            goto L_138b30;
        }
        r1 = r0 & 0xff;
        if ((r0 & 0xff) != 0) {
            if ((r1 & 0xf0) == 0) {
                r1 = (r0 << 0x10) >> 0x18;
                r12 = r0 >> 0x10;
                r3 = lslr(r3, (((r0 << 0x10) >> 0x18) + r0)) - 1;
            L_138b94:
                t196 = *G<u32>(r2 + ((lsrr((r3 & r6), r1) + r12) << 2));
                r0 = t196;
                r14 = r1 + ((t196 << 0x10) >> 0x18);
                if ((r1 + ((t196 << 0x10) >> 0x18)) > r5) {
                    if (r7 == 0) goto L_1391e8;
                    t197 = *G<u8>(r8);
                    r0 = lslr(t197, r5);
                    r8 = r8 + 1;
                    r7 = r7 - 1;
                    r6 = r6 + lslr(t197, r5);
                    r5 = r5 + 8;
                    goto L_138b94;
                }
                *G<u32>(r10) = r11 + r1;
                r2 = r11 + r1;
                r6 = lsrr(r6, r1);
                r5 = r5 - r1;
            }
        }
        t198 = *G<u32>(r10);
        *G<u32>(r10) = t198 + ((r0 << 0x10) >> 0x18);
        *G<u32>(r4 + 0x40) = r0 >> 0x10;
        cnd_138be8 = (r0 & 0xff) == 0;
        r1 = (r0 << 0x10) >> 0x18;
        r2 = t198 + ((r0 << 0x10) >> 0x18);
        r3 = r0 >> 0x10;
        r6 = lsrr(r6, ((r0 << 0x10) >> 0x18));
        r5 = r5 - ((r0 << 0x10) >> 0x18);
        r0 = (((r0 & 0xff) == 0) ? 0x19 : (r0 & 0xff));
        if (cnd_138be8) goto L_138528;
        if ((r0 & 0x20) != 0) {
            *G<u32>(r10) = 0xffffffff;
            r1 = 0xffffffff;
            r0 = 0xb;
            goto L_138528;
        }
        if ((r0 & 0x40) != 0) {
            t199 = *G<u32>(fr + 0x1c);
            *G<u32>(t199 + 0x18) = 0x138d78;
            *G<u8>(r4) = 0x1d;
            r0 = t199;
            r2 = 0x138d78;
            r1 = 0x1d;
            goto L_137a74;
        }
        *G<u8>(r4) = 0x15;
        *G<u32>(r4 + 0x48) = r0 & 0xf;
        r1 = 0x15;
        r0 = r0 & 0xf;
    L_138c60:
        if (r0 != 0) {
            if (r0 > r5) {
            L_138c70:
                if (r7 == 0) goto L_1391e8;
                t200 = *G<u8>(r8);
                cnd_138c78 = r0 > (r5 + 8);
                fl_138c78a = r0;
                fl_138c78b = r5 + 8;
                r1 = lslr(t200, r5);
                r8 = r8 + 1;
                r7 = r7 - 1;
                r6 = r6 + lslr(t200, r5);
                r5 = r5 + 8;
                if (cnd_138c78) goto L_138c70;
            }
            *G<u32>(r4 + 0x40) = *G<u32>(r4 + 0x40) + ((lslr(1, r0) - 1) & r6);
            t202 = *G<u32>(r4 + 0x1bc4);
            *G<u32>(r4 + 0x1bc4) = r0 + t202;
            r1 = r4 + 0x1bc4;
            r3 = (lslr(1, r0) - 1) & r6;
            r2 = t202;
            r5 = r5 - r0;
            r6 = lsrr(r6, r0);
            r0 = r0 + t202;
        }
        t203 = *G<u32>(r4 + 0x40);
        *G<u32>(0x1bc8 + r4) = t203;
        *G<u8>(r4) = 0x16;
        r0 = 0x1bc8;
        r2 = t203;
        r1 = 0x16;
    L_138ce0:
        t204 = *G<u32>(r4 + 0x58);
        t205 = *G<u32>(r4 + 0x50);
        r0 = lslr(1, t204);
        r3 = 1;
        r2 = t205;
        r1 = lslr(1, t204) - 1;
    L_138cf4:
        t206 = *G<u32>(r2 + ((r1 & r6) << 2));
        r0 = t206;
        r12 = (t206 << 0x10) >> 0x18;
        if (((t206 << 0x10) >> 0x18) > r5) {
            if (r7 == 0) goto L_1391e8;
            t207 = *G<u8>(r8);
            r0 = lslr(t207, r5);
            r8 = r8 + 1;
            r7 = r7 - 1;
            r6 = r6 + lslr(t207, r5);
            r5 = r5 + 8;
            goto L_138cf4;
        }
        if ((r0 & 0xf0) == 0) {
            r1 = (r0 << 0x10) >> 0x18;
            r12 = r0 >> 0x10;
            r3 = lslr(r3, (((r0 << 0x10) >> 0x18) + r0)) - 1;
        L_138db8:
            t208 = *G<u32>(r2 + ((lsrr((r3 & r6), r1) + r12) << 2));
            r0 = t208;
            r14 = r1 + ((t208 << 0x10) >> 0x18);
            if ((r1 + ((t208 << 0x10) >> 0x18)) > r5) {
                if (r7 == 0) goto L_1391e8;
                t209 = *G<u8>(r8);
                r0 = lslr(t209, r5);
                r8 = r8 + 1;
                r7 = r7 - 1;
                r6 = r6 + lslr(t209, r5);
                r5 = r5 + 8;
                goto L_138db8;
            }
            t210 = *G<u32>(r4 + 0x1bc4);
            *G<u32>(r4 + 0x1bc4) = r1 + t210;
            r2 = r4 + 0x1bc4;
            r6 = lsrr(r6, r1);
            r3 = t210;
            r5 = r5 - r1;
            r1 = r1 + t210;
        }
        t211 = *G<u32>(r4 + 0x1bc4);
        *G<u32>(r4 + 0x1bc4) = ((r0 << 0x10) >> 0x18) + t211;
        r14 = r0 << 0x10;
        r3 = r4 + 0x1bc4;
        r1 = ((r0 << 0x10) >> 0x18) + t211;
        r12 = t211;
        r6 = lsrr(r6, ((r0 << 0x10) >> 0x18));
        r5 = r5 - ((r0 << 0x10) >> 0x18);
        r2 = r0 & 0xff;
        if (((r0 & 0xff) & 0x40) != 0) {
            t212 = *G<u32>(fr + 0x1c);
            *G<u32>(t212 + 0x18) = 0x139160;
            *G<u8>(r4) = 0x1d;
            r0 = t212;
            r2 = 0x139160;
            r1 = 0x1d;
            goto L_137a74;
        }
        *G<u8>(r4) = 0x17;
        *G<u32>(r4 + 0x44) = r0 >> 0x10;
        *G<u32>(r4 + 0x48) = r2 & 0xf;
        r1 = r4 + 0x44;
        r0 = r0 >> 0x10;
        r2 = r2 & 0xf;
    L_138e78:
        t213 = *G<u32>(r4 + 0x48);
        r0 = t213;
        if (t213 != 0) {
            if (r0 > r5) {
            L_138e8c:
                if (r7 == 0) goto L_1391e8;
                t214 = *G<u8>(r8);
                cnd_138e94 = r0 > (r5 + 8);
                r1 = lslr(t214, r5);
                r8 = r8 + 1;
                r7 = r7 - 1;
                r6 = r6 + lslr(t214, r5);
                r5 = r5 + 8;
                if (cnd_138e94) goto L_138e8c;
            }
            *G<u32>(r4 + 0x44) = *G<u32>(r4 + 0x44) + ((lslr(1, r0) - 1) & r6);
            t216 = *G<u32>(r4 + 0x1bc4);
            *G<u32>(r4 + 0x1bc4) = r0 + t216;
            r1 = r4 + 0x1bc4;
            r3 = (lslr(1, r0) - 1) & r6;
            r2 = t216;
            r5 = r5 - r0;
            r6 = lsrr(r6, r0);
            r0 = r0 + t216;
        }
        *G<u8>(r4) = 0x18;
        r0 = 0x18;
    L_138ef0:
        t217 = *G<u32>(fr + 8);
        r0 = t217;
        if (t217 == 0) goto L_1391e8;
        t218 = *G<u32>(fr + 0xc);
        t219 = *G<u32>(r4 + 0x44);
        if (t219 <= (t218 - r0)) { t220 = *G<u32>(r4 + 0x40); }
        cnd_138efc = t219 <= (t218 - r0);
        r2 = t218;
        r1 = ((t219 <= (t218 - r0)) ? (r9 - t219) : t219);
        r0 = ((t219 <= (t218 - r0)) ? t220 : (t218 - r0));
        if (!(cnd_138efc)) {
            t221 = *G<u32>(r4 + 0x2c);
            cnd_138f18 = (r1 - r0) <= t221;
            r2 = t221;
            r0 = r1 - r0;
            if (!(cnd_138f18)) {
                t222 = *G<u32>(0x1bc0 + r4);
                r1 = t222;
                if (t222 != 0) {
                    t223 = *G<u32>(fr + 0x1c);
                    *G<u32>(t223 + 0x18) = 0x139178;
                    *G<u8>(r4) = 0x1d;
                    r0 = t223;
                    r2 = 0x139178;
                    r1 = 0x1d;
                    goto L_137a74;
                }
            }
            t224 = *G<u32>(r4 + 0x30);
            r1 = t224;
            if (t224 < r0) {
                t225 = *G<u32>(r4 + 0x28);
                t226 = *G<u32>(r4 + 0x34);
                r2 = t225;
                r3 = t226;
                sv_138f5c_r0 = r0 - r1;
                r1 = (t225 - (r0 - r1)) + t226;
                r0 = sv_138f5c_r0;
            } else {
                t227 = *G<u32>(r4 + 0x34);
                r2 = t227;
                r1 = (r1 - r0) + t227;
            }
            t228 = *G<u32>(r4 + 0x40);
            r2 = t228;
            r0 = ((t228 < r0) ? t228 : r0);
        }
        t229 = *G<u32>(fr + 8);
        t230 = *G<u32>(r4 + 0x40);
        *G<u32>(fr + 8) = t229 - ((r0 > t229) ? t229 : r0);
        *G<u32>(r4 + 0x40) = t230 - ((r0 > t229) ? t229 : r0);
        r2 = t230 - ((r0 > t229) ? t229 : r0);
        r3 = t230;
        r0 = ((r0 > t229) ? t229 : r0);
    L_138fac:
        t231 = *G<u8>(r1);
        *G<u8>(r9) = t231;
        cnd_138fac = r0 != 1;
        r2 = t231;
        r1 = r1 + 1;
        r0 = r0 - 1;
        r9 = r9 + 1;
        if (cnd_138fac) goto L_138fac;
        t232 = *G<u32>(r4 + 0x40);
        if (t232 == 0) { *G<u8>(r4) = ((t232 == 0) ? 0x14 : t232); }
        r0 = ((t232 == 0) ? 0x14 : t232);
        goto L_137a74;
    L_138fd0:
        t233 = *G<u32>(fr + 8);
        r0 = t233;
        if (t233 == 0) goto L_1391e8;
        t234 = *G<u32>(fr + 8);
        t235 = *G<u32>(r4 + 0x40);
        *G<u32>(fr + 8) = t234 - 1;
        *G<u8>(r9) = t235;
        *G<u8>(r4) = 0x14;
        r1 = t234 - 1;
        r0 = t235;
        r2 = 0x14;
        r9 = r9 + 1;
        goto L_137a74;
    L_138ffc:
        t236 = *G<u32>(r4 + 8);
        r0 = t236;
        if (t236 != 0) {
            if (r5 < 0x20) {
            L_139010:
                if (r7 == 0) goto L_1391e8;
                t237 = *G<u8>(r8);
                cnd_139018 = (r5 + 8) < 0x20;
                r0 = lslr(t237, r5);
                r8 = r8 + 1;
                r7 = r7 - 1;
                r6 = r6 + lslr(t237, r5);
                r5 = r5 + 8;
                if (cnd_139018) goto L_139010;
            }
            t239 = *G<u32>(*G<u32>(fr + 0x1c) + 0x14);
            t240 = *G<u32>(fr + 8);
            t241 = *G<u32>(fr + 0xc);
            *G<u32>(*G<u32>(fr + 0x1c) + 0x14) = t239 + (t241 - t240);
            t243 = *G<u32>(r4 + 0x1c);
            *G<u32>(r4 + 0x1c) = t243 + (t241 - t240);
            r0 = t243 + (t241 - t240);
            r3 = t239;
            r1 = t239 + (t241 - t240);
            r2 = t241 - t240;
            if (t241 != t240) {
                t244 = *G<u32>(r4 + 0x10);
                r0 = *G<u32>(r4 + 0x18);
                r1 = r9 - r2;
                if (t244 != 0) {
                    t246 = (u32)sub_30D0F8(r0, r1, r2);
                    r0 = t246;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                } else {
                    t247 = (u32)sub_30CD48(r0, r1, r2);
                    r0 = t247;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                }
                *G<u32>(r4 + 0x18) = r0;
                t248 = *G<u32>(fr + 0x1c);
                *G<u32>(t248 + 0x30) = r0;
                r1 = t248;
            }
            t249 = *G<u32>(r4 + 0x10);
            t250 = *G<u32>(fr + 8);
            *G<u32>(fr + 0xc) = t250;
            r1 = t249;
            r0 = ((t249 != 0) ? r6 : t250);
            if (t249 == 0) {
                t251 = (((0xff00 & (r6 >> 8)) + (r6 >> 0x18)) + ((r6 & 0xff00) << 8)) + (r6 << 0x18);
                r0 = t251;
                r1 = r6 & 0xff00;
            }
            t252 = *G<u32>(r4 + 0x18);
            r1 = t252;
            r5 = ((r0 == t252) ? ((r0 == t252) ? 0 : r6) : r5);
            r6 = ((r0 == t252) ? 0 : r6);
            if (r0 != t252) {
                t253 = *G<u32>(fr + 0x1c);
                *G<u32>(t253 + 0x18) = 0x139198;
                *G<u8>(r4) = 0x1d;
                r0 = t253;
                r2 = 0x139198;
                r1 = 0x1d;
                goto L_137a74;
            }
        }
        *G<u8>(r4) = 0x1b;
        r0 = 0x1b;
    L_1390fc:
        t254 = *G<u32>(r4 + 8);
        if (t254 != 0) { t255 = *G<u32>(r4 + 0x10); }
        r0 = ((t254 != 0) ? t255 : t254);
        if (!((t254 == 0) || (((t254 != 0) ? t255 : t254) == 0))) {
            if (r5 < 0x20) {
            L_139118:
                if (r7 == 0) goto L_1391e8;
                t256 = *G<u8>(r8);
                cnd_139120 = (r5 + 8) < 0x20;
                r0 = lslr(t256, r5);
                r8 = r8 + 1;
                r7 = r7 - 1;
                r6 = r6 + lslr(t256, r5);
                r5 = r5 + 8;
                if (cnd_139120) goto L_139118;
            }
            t257 = *G<u32>(r4 + 0x1c);
            r0 = t257;
            if (t257 != r6) {
                t258 = *G<u32>(fr + 0x1c);
                *G<u32>(t258 + 0x18) = 0x1391b0;
                *G<u8>(r4) = 0x1d;
                r0 = t258;
                r2 = 0x1391b0;
                r1 = 0x1d;
                goto L_137a74;
            }
            r6 = 0;
            r5 = 0;
        }
        *G<u8>(r4) = 0x1c;
        r0 = 0x1c;
    L_1391d8:
        r0 = 1;
        goto L_1391e4;
    L_1391e0:
        r0 = 0xfffffffd;
    L_1391e4:
        *G<u32>(fr + 0) = r0;
    L_1391e8:
        *G<u32>(*G<u32>(fr + 0x1c) + 0xc) = r9;
        t260 = *G<u32>(fr + 0x1c);
        *G<u32>(t260 + 0x10) = *G<u32>(fr + 8);
        *G<u32>(*G<u32>(fr + 0x1c)) = r8;
        *G<u32>(*G<u32>(fr + 0x1c) + 4) = r7;
        *G<u32>(r4 + 0x3c) = r5;
        *G<u32>(r4 + 0x38) = r6;
        t264 = *G<u32>(r4 + 0x28);
        r0 = t264;
        r1 = t260;
        if (t264 != 0) goto L_139270;
        goto L_13923c;
    L_139224:
        return 0xfffffffc;
    }
L_139230:
    return 0xfffffffe;
L_13923c:
    t266 = *G<u32>(*G<u32>(fr + 0x1c) + 0x10);
    t267 = *G<u32>(fr + 0xc);
    r0 = t267;
    r1 = t266;
    if (t266 == t267) goto L_13929c;
    t268 = *G<u8>(r4);
    r0 = t268;
    if (t268 >= 0x1d) goto L_13929c;
    if (r0 >= 0x1a) {
        t269 = *G<u32>(fr + 0x20);
        r0 = t269;
        if (t269 == 4) goto L_13929c;
    }
L_139270:
    t270 = *G<u32>(fr + 0x1c);
    t272 = (u32)sub_14071C(t270, *G<u32>(fr + 0xc), 0, r3, f0);
    r0 = t272;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t272 != 0) {
        *G<u8>(r4) = 0x1e;
        return 0xfffffffc;
    }
L_13929c:
    t273 = *G<u32>(fr + 0x1c);
    t274 = *G<u32>(t273 + 0x10);
    t275 = *G<u32>(t273 + 4);
    t276 = *G<u32>(t273 + 8);
    t277 = *G<u32>(fr + 0x10);
    t278 = *G<u32>(fr + 0xc);
    *G<u32>(*G<u32>(fr + 0x1c) + 8) = t276 + (t277 - t275);
    t281 = *G<u32>(*G<u32>(fr + 0x1c) + 0x14);
    *G<u32>(*G<u32>(fr + 0x1c) + 0x14) = t281 + (t278 - t274);
    *G<u32>(r4 + 0x1c) = *G<u32>(r4 + 0x1c) + (t278 - t274);
    t284 = *G<u32>(r4 + 8);
    r0 = t284;
    r2 = t274;
    r1 = t281 + (t278 - t274);
    r3 = t276;
    r6 = t277 - t275;
    r5 = t278 - t274;
    if (!((t284 == 0) || ((t278 - t274) == 0))) {
        t285 = *G<u32>(r4 + 0x10);
        t287 = *G<u32>(*G<u32>(fr + 0x1c) + 0xc);
        r0 = *G<u32>(r4 + 0x18);
        r2 = r5;
        r1 = t287 - r5;
        if (t285 != 0) {
            t289 = (u32)sub_30D0F8(r0, r1, r2);
            r0 = t289;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        } else {
            t290 = (u32)sub_30CD48(r0, r1, r2);
            r0 = t290;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        *G<u32>(r4 + 0x18) = r0;
        t291 = *G<u32>(fr + 0x1c);
        *G<u32>(t291 + 0x30) = r0;
        r1 = t291;
    }
    t292 = *G<u32>(r4 + 4);
    t293 = *G<u32>(r4 + 0x3c);
    t294 = *G<u8>(r4);
    t295 = (((t294 == 0x13) || (t294 == 0xe)) ? 0x100 : ((t292 == 0) ? 0 : ((t292 != 0) ? 0x40 : r1)));
    t296 = ((t294 != 0xb) ? 0 : ((t294 == 0xb) ? 0x80 : t294)) + (((t294 != 0x13) && (t294 != 0xe)) ? 0 : t295);
    t297 = *G<u32>(fr + 0x1c);
    *G<u32>(t297 + 0x2c) = (t293 + ((t292 == 0) ? 0 : ((t292 != 0) ? 0x40 : r1))) + t296;
    if ((r6 | r5) != 0) { t298 = *G<u32>(fr + 0x20); }
    r0 = (((r6 | r5) != 0) ? t298 : t297);
    r2 = t293 + ((t292 == 0) ? 0 : ((t292 != 0) ? 0x40 : r1));
    r3 = r6 | r5;
    r1 = (t293 + ((t292 == 0) ? 0 : ((t292 != 0) ? 0x40 : r1))) + t296;
    if (!(((r6 | r5) != 0) && ((((r6 | r5) != 0) ? t298 : t297) != 4))) {
        t299 = *G<u32>(fr + 0);
        if (t299 == 0) { *G<u32>(fr + 0) = ((t299 == 0) ? 0xfffffffb : t299); }
        r0 = ((t299 == 0) ? 0xfffffffb : t299);
    }
    return *G<u32>(fr + 0);
}

// 0x1393b0: machine-generated draft
GFUNC(0x1393b0, u32, sub_1393B0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t11{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    if (r0 != 0) { t1 = *G<u32>(r0 + 0x1c); }
    if ((r0 != 0) && (((r0 != 0) ? t1 : r0) != 0)) { t2 = *G<u32>(r0 + 0x24); }
    t3 = (((r0 != 0) && (((r0 != 0) ? t1 : r0) != 0)) ? ((((r0 != 0) && (((r0 != 0) ? t1 : r0) != 0)) ? t2 : r2) == 0) : ((r0 == 0) || (((r0 != 0) ? t1 : r0) == 0)));
    t4 = (((r0 != 0) && (((r0 != 0) ? t1 : r0) != 0)) ? ((((r0 != 0) && (((r0 != 0) ? t1 : r0) != 0)) ? t2 : r2) == 0) : ((r0 == 0) || (((r0 != 0) ? t1 : r0) == 0)));
    r4 = r0;
    r2 = (((r0 != 0) && (((r0 != 0) ? t1 : r0) != 0)) ? t2 : r2);
    r0 = ((t3 != 0) ? 0xfffffffe : ((r0 != 0) ? t1 : r0));
    if (t4 == 0) {
        t5 = *G<u32>(r0 + 0x34);
        if (t5 != 0) { t6 = *G<u32>(r4 + 0x28); }
        if (t5 != 0) { t7 = fcallx(r2, ((t5 != 0) ? t6 : r0), t5, r2, r3, f0); }
        t8 = *G<u32>(r4 + 0x24);
        t9 = *G<u32>(r4 + 0x28);
        t11 = fcall(t8, t9, *G<u32>(r4 + 0x1c), t8, r3);
        *G<u32>(r4 + 0x1c) = 0;
        r1 = 0;
        r0 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x139400: machine-generated draft
// not decompiled yet: sub_13FEB0
EXTRA_RESULTS(0x139400, 2)
GFUNC(0x139400, u32, sub_139400, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t10{}, t12{}, t13{}, t14{}, t16{}, t17{}, t18{}, t2{}, t3{}, t4{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_1394bc{}, cnd_1394cc{}, cnd_1394fc{};
    r4 = r0;
    r5 = r1;
    r6 = r2;
    r7 = r3;
    r1 = 0x40000b2;
    r0 = 0;
    if (r2 != 0) {
        t1 = *G<u8>(r6);
        r0 = t1;
        if (t1 == 0x31) {
            if (r7 == 0x38) goto L_139448;
        }
    }
    r0 = 0xfffffffa;
L_139444:
    return (xr.r1 = r1, r0);
L_139448:
    r0 = ((r4 == 0) ? 0xfffffffe : r0);
    if (r4 == 0) goto L_139444;
    t2 = *G<u32>(r4 + 0x20);
    *G<u32>(r4 + 0x18) = 0;
    r0 = t2;
    r8 = 0;
    if (t2 == 0) {
        *G<u32>(r4 + 0x20) = 0x322ab0;
        *G<u32>(r4 + 0x28) = r8;
        r0 = 0x322ab0;
    }
    t3 = *G<u32>(r4 + 0x24);
    if (t3 == 0) { *G<u32>(r4 + 0x24) = ((t3 == 0) ? 0x322048 : t3); }
    t4 = *G<u32>(r4 + 0x20);
    t6 = fcallx(t4, *G<u32>(r4 + 0x28), 1, 0x1bcc, t4, f0);
    t17 = xr.r1;
    r0 = ((t6 == 0) ? 0xfffffffc : t6);
    r2 = 0;
    r1 = t17;
    r3 = 0;
    r14 = 0;
    r7 = t6;
    if (t6 == 0) goto L_139444;
    *G<u32>(r4 + 0x1c) = r7;
    *G<u32>(r7 + 0x34) = r8;
    t7 = *G<u32>(r4 + 0x1c);
    r6 = t7;
    r0 = 0xfffffffe;
    if (t7 != 0) {
        cnd_1394bc = (s32)r5 < (s32)0;
        r9 = (((s32)r5 < (s32)0) ? 0 : r9);
        r5 = (((s32)r5 < (s32)0) ? (0 - r5) : r5);
        if (!(cnd_1394bc)) {
            cnd_1394cc = (s32)r5 >= (s32)0x30;
            r1 = 1;
            r9 = 1 + (u32)((s32)r5 >> 4);
            r5 = (((s32)r5 < (s32)0x30) ? (r5 & 0xf) : r5);
            if (cnd_1394cc) goto L_1394e8;
        }
        if (r5 == 0) goto L_1394fc;
    L_1394e8:
        r1 = r5 - 8;
        if ((r5 - 8) < 8) goto L_1394fc;
    }
    r5 = r0;
    goto L_13953c;
L_1394fc:
    t8 = *G<u32>(r6 + 0x34);
    if (t8 != 0) { t9 = *G<u32>(r6 + 0x24); }
    cnd_1394fc = (t8 == 0) || (((t8 != 0) ? t9 : r0) == r5);
    r1 = t8;
    r0 = ((t8 != 0) ? t9 : r0);
    if (!(cnd_1394fc)) {
        t10 = *G<u32>(r4 + 0x24);
        t12 = fcall(t10, *G<u32>(r4 + 0x28), r1, t10, r3);
        *G<u32>(r6 + 0x34) = r8;
        r2 = 0;
        r0 = t12;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r6 + 8) = r9;
    *G<u32>(r6 + 0x24) = r5;
    t13 = (u32)sub_13FEB0(r4, r1);
    r6 = r6 + 8;
    r0 = t13;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t13;
    if (t13 == 0) goto L_139550;
L_13953c:
    t14 = *G<u32>(r4 + 0x24);
    t16 = fcall(t14, *G<u32>(r4 + 0x28), r7, t14, r3);
    t18 = xr.r1;
    *G<u32>(r4 + 0x1c) = r8;
    r2 = 0;
    r0 = t16;
    r1 = t18;
    r3 = 0;
    r14 = 0;
L_139550:
    return (xr.r1 = r1, r5);
}

// 0x139568: machine-generated draft
// not decompiled yet: sub_130000, sub_130010, sub_3185F8
GFUNC(0x139568, u32, sub_139568, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{}, r14{};
    u32 t1{}, t11{}, t12{}, t13{}, t14{}, t2{}, t3{}, t4{}, t5{}, t7{}, t8{}, t9{};
    bool cnd_139590{}, cnd_1395a0{};
    u32 fl_139568a{}, fl_139568b{};
    const Frame fr(32, 8);   // 24 bytes of locals, 2 stack arguments
    *G<u32>(fr + 24) = a4;
    *G<u32>(fr + 28) = a5;
    t1 = *G<u32>(fr + 0x1c);
    t2 = *G<u32>(fr + 0x18);
    fl_139568a = t1;
    fl_139568b = 0x8057;
    r4 = r0;
    r12 = 0x8057;
    r14 = t2;
    r5 = t1 - 0x8057;
    r0 = ((t1 == 0x8057) ? 3 : t1);
    if (t1 != 0x8057) {
        if ((s32)fl_139568a >= (s32)fl_139568b) goto L_1395b0;
        cnd_139590 = (r0 - 0x8000) == 0x51;
        r0 = (((r0 - 0x8000) == 0x51) ? 1 : (r0 - 0x8051));
        if (cnd_139590) goto L_1395cc;
        cnd_1395a0 = r0 == 5;
        r0 = ((r0 == 5) ? 4 : r0);
        if (cnd_1395a0) goto L_1395cc;
    L_1395ac:
        return r0;
    L_1395b0:
        r0 = ((r5 == 1) ? 0 : r0);
        if (r5 != 1) {
            r0 = (((r5 - 0xd00) == 0xb) ? 2 : (r5 - 0xd0b));
            if ((r5 - 0xd00) != 0xb) goto L_1395ac;
        }
    }
L_1395cc:
    t3 = *G<u32>(r4 + 0x20);
    t4 = *G<u32>(r4 + 0x18);
    *G<u8>(t4 + (((t3 << 3) - t3) << 2)) = 3;
    t5 = *G<u32>((t4 + (((t3 << 3) - t3) << 2)) + 0x14);
    *G<u32>((t4 + (((t3 << 3) - t3) << 2)) + 4) = r1;
    *G<u32>((t4 + (((t3 << 3) - t3) << 2)) + 8) = r2;
    *G<u16>((t4 + (((t3 << 3) - t3) << 2)) + 0x10) = r3;
    *G<u16>((t4 + (((t3 << 3) - t3) << 2)) + 0xc) = *G<u32>((t4 + (((t3 << 3) - t3) << 2)) + 0x10);
    *G<u16>((t4 + (((t3 << 3) - t3) << 2)) + 0x12) = r14;
    t7 = *G<u32>((t4 + (((t3 << 3) - t3) << 2)) + 0x10);
    t8 = (((0x38 & (r0 << 3)) | (t5 & 0xffffffc7)) & 0xfffffff8) | ((((0x38 & (r0 << 3)) | (t5 & 0xffffffc7)) << 0x1a) >> 0x1d);
    *G<u16>((t4 + (((t3 << 3) - t3) << 2)) + 0xe) = t7 >> 0x10;
    *G<u32>((t4 + (((t3 << 3) - t3) << 2)) + 0x14) = (t8 & 0xfffff83f) | 0x900;
    t9 = (u32)sub_130000((t8 & 0xfffff83f) | 0x900, 0, 0, r3);
    *G<u32>(r4 + 0x20) = *G<u32>(r4 + 0x20) + 1;
    t11 = *G<u32>(0x5d4d50);
    r6 = (t4 + (((t3 << 3) - t3) << 2)) + 4;
    r5 = t5;
    r7 = 0x38;
    r0 = 0x5d4cb0;
    r1 = t11;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t11 == r4) {
        t12 = *G<u8>(r0 + 0x12);
        r1 = t12;
        if (t12 != 0) {
            t13 = *G<u8>(r0 + 0x11);
            r1 = t13;
            if (t13 == 0) {
                *G<u8>(r0 + 0x11) = 1;
                t14 = (u32)sub_3185F8();
                r1 = 0;
                r0 = t14;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
        }
    }
    return sub_130010(r0);
}

// 0x139688: machine-generated draft
GFUNC(0x139688, u32, sub_139688, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    if (r1 != 0) { t1 = *G<u32>(r0); }
    if (r1 != 0) { *G<u32>(r1) = ((r1 != 0) ? t1 : r0); }
    return ((r1 != 0) ? t1 : r0);
}

// 0x139698: machine-generated draft
GFUNC(0x139698, u32, sub_139698, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    return fcallx(r0, *G<u32>(r1), r1, 0, r3, f0, f1, 0, 0, f2, f3);
}

// 0x1396a8: machine-generated draft
// not decompiled yet: sub_30EB80, sub_320240, sub_320294, sub_3227A0
GFUNC(0x1396a8, u32, sub_1396A8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t3{}, t4{}, t6{}, t7{};
    t1 = (u32)sub_320294(r0 + 0x14, 0, 0, r3);
    t3 = *G<u32>(r0 + 0x28);
    t4 = *G<u32>(r0 + 0x20);
    r4 = r0;
    r5 = r0 + 0x14;
    r6 = r1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t3;
    r1 = t4;
    if (t4 > t3) {
        t6 = (u32)sub_3227A0(r0 + *G<u32>(r4 + 0x24), r1);
        t7 = xr.r1;
        *G<u32>(*G<u32>(r4) + (t7 << 2)) = r6;
        *G<u32>(r4 + 0x28) = *G<u32>(r4 + 0x28) + 1;
        t10 = *G<u32>(r4 + 0x2c);
        r2 = 0;
        r0 = t10;
        r1 = t7;
        r3 = 0;
        r14 = 0;
        if ((s32)t10 > (s32)0) {
            t11 = (u32)sub_30EB80(r4 + 4, 1);
            r1 = 0;
            r0 = t11;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t12 = (u32)sub_320240(r5);
        return 1;
    }
    t14 = (u32)sub_320240(r5);
    return 0;
}

// 0x139728: machine-generated draft
// not decompiled yet: sub_30C748
GFUNC(0x139728, u32, sub_139728, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    *G<u32>(r0) = 0x4cdb60;
    t1 = *G<u32>(r0 + 0x24);
    if (t1 != 0) { *G<u32>(r0 + 0x24) = ((t1 != 0) ? 0 : t1); }
    return sub_30C748(r0, 0, r2, 0, f0, f1, 0, 0, f2, f3);
}

// 0x13974c: machine-generated draft
// not decompiled yet: sub_144BE8
GFUNC(0x13974c, u32, sub_13974C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_144BE8(r0);
}

// 0x139750: machine-generated draft
GFUNC(0x139750, u32, sub_139750, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t22{}, t23{}, t24{}, t25{}, t26{}, t29{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_13978c{}, cnd_1397d8{}, cnd_139838{}, cnd_13987c{}, cnd_139898{};
    const Frame fr(52, 32);   // 20 bytes of locals, 8 stack arguments
    *G<u32>(fr + 20) = a4;
    *G<u32>(fr + 24) = a5;
    *G<u32>(fr + 28) = a6;
    *G<u32>(fr + 32) = a7;
    *G<u32>(fr + 36) = a8;
    *G<u32>(fr + 40) = a9;
    *G<u32>(fr + 44) = a10;
    *G<u32>(fr + 48) = a11;
    t1 = *G<u32>(fr + 0x14);
    t2 = *G<u32>(fr + 0x18);
    t3 = *G<u32>(fr + 0x1c);
    t4 = *G<u32>(fr + 0x20);
    *G<u16>(r0 + 0x24) = r2;
    *G<u16>(r0 + 0x26) = r3;
    *G<u16>(r0 + 0x38) = 1;
    r12 = r3 - 1;
    r8 = fr + 0x18;
    r5 = t1;
    r4 = t2;
    r6 = t3;
    r7 = t4;
    if ((s32)t3 <= (s32)(r3 - 1)) {
        t5 = *G<u16>(r0 + 8);
        r8 = t5;
        r6 = (t5 * r12) + r2;
        if ((s32)((t5 * r12) + r2) < (s32)0) {
            t6 = *G<u32>(r0 + 4);
            cnd_13978c = t6 <= r6;
            r8 = t6;
            r6 = ((t6 <= r6) ? 0 : r6);
            if (cnd_13978c) goto L_1397a4;
        }
        t7 = *G<u32>(r0);
        t8 = *G<u8>(t7 + r6);
        r8 = t7;
        r6 = t8;
    L_1397a4:
        if (r6 == r1) {
            *G<u16>(r0 + 0x38) = 2;
            *G<u16>(r0 + 0x28) = r2;
            *G<u16>(r0 + 0x2a) = r12;
            r8 = 2;
        }
    }
    r12 = r3 + 1;
    if ((s32)(r3 + 1) <= (s32)r7) {
        t9 = *G<u16>(r0 + 8);
        r7 = t9;
        r6 = (t9 * r12) + r2;
        if ((s32)((t9 * r12) + r2) < (s32)0) {
            t10 = *G<u32>(r0 + 4);
            cnd_1397d8 = t10 <= r6;
            r7 = t10;
            r6 = ((t10 <= r6) ? 0 : r6);
            if (cnd_1397d8) goto L_1397f0;
        }
        t11 = *G<u32>(r0);
        t12 = *G<u8>(t11 + r6);
        r7 = t11;
        r6 = t12;
    L_1397f0:
        if (r6 == r1) {
            t13 = *G<u16>(r0 + 0x38);
            *G<u16>((r0 + (t13 << 2)) + 0x24) = r2;
            t14 = *G<u16>(r0 + 0x38);
            *G<u16>((r0 + (t14 << 2)) + 0x26) = r12;
            t15 = *G<u16>(r0 + 0x38);
            *G<u16>(r0 + 0x38) = t15 + 1;
            r6 = r0 + (t14 << 2);
            r7 = r0 + (t13 << 2);
            r12 = t15 + 1;
        }
    }
    r12 = r2 - 1;
    if ((s32)r5 <= (s32)(r2 - 1)) {
        t16 = *G<u16>(r0 + 8);
        r5 = (t16 * r3) + r12;
        if ((s32)((t16 * r3) + r12) < (s32)0) {
            t17 = *G<u32>(r0 + 4);
            cnd_139838 = t17 <= r5;
            r6 = t17;
            r5 = ((t17 <= r5) ? 0 : r5);
            if (cnd_139838) goto L_139850;
        }
        t18 = *G<u32>(r0);
        t19 = *G<u8>(t18 + r5);
        r6 = t18;
        r5 = t19;
    L_139850:
        if (r5 == r1) {
            t20 = *G<u16>(r0 + 0x38);
            *G<u16>((r0 + (t20 << 2)) + 0x24) = r12;
            *G<u16>((r0 + ((u32)*G<u16>(r0 + 0x38) << 2)) + 0x26) = r3;
            t22 = *G<u16>(r0 + 0x38);
            *G<u16>(r0 + 0x38) = t22 + 1;
            r5 = r0 + (t20 << 2);
            r12 = t22 + 1;
        }
    }
    cnd_13987c = (s32)(r2 + 1) > (s32)r4;
    r2 = r2 + 1;
    if (!(cnd_13987c)) {
        t23 = *G<u16>(r0 + 8);
        r12 = (t23 * r3) + r2;
        if ((s32)((t23 * r3) + r2) < (s32)0) {
            t24 = *G<u32>(r0 + 4);
            cnd_139898 = t24 <= r12;
            r4 = t24;
            r12 = ((t24 <= r12) ? 0 : r12);
            if (cnd_139898) goto L_1398b0;
        }
        t25 = *G<u32>(r0);
        t26 = *G<u8>(t25 + r12);
        r4 = t25;
        r12 = t26;
    L_1398b0:
        if (r12 == r1) {
            *G<u16>((r0 + ((u32)*G<u16>(r0 + 0x38) << 2)) + 0x24) = r2;
            *G<u16>((r0 + ((u32)*G<u16>(r0 + 0x38) << 2)) + 0x26) = r3;
            t29 = *G<u16>(r0 + 0x38);
            *G<u16>(r0 + 0x38) = t29 + 1;
            r1 = t29 + 1;
        }
    }
    return r0;
}

// 0x1398e4: machine-generated draft
// not decompiled yet: sub_30DB9C
GFUNC(0x1398e4, u32, sub_1398E4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f16{}, f17{}, f18{}, f19{};
    u32 t1{}, t13{}, t14{}, t15{}, t2{}, t22{}, t25{}, t26{}, t28{}, t37{}, t52{}, t54{}, t62{}, t7{}, t71{};
    float t10{}, t11{}, t12{}, t16{}, t17{}, t18{}, t19{}, t20{}, t21{}, t23{}, t24{}, t27{}, t29{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t55{}, t56{}, t6{}, t8{}, t9{};
    bool cnd_139bb4{};
    const Frame fr(232, 32);   // 200 bytes of locals, 8 stack arguments
    *G<u32>(fr + 200) = a4;
    *G<u32>(fr + 204) = a5;
    *G<u32>(fr + 208) = a6;
    *G<u32>(fr + 212) = a7;
    *G<u32>(fr + 216) = a8;
    *G<u32>(fr + 220) = a9;
    *G<u32>(fr + 224) = a10;
    *G<u32>(fr + 228) = a11;
    *G<u32>(fr + 148) = r0;
    *G<u32>(fr + 152) = r1;
    *G<u32>(fr + 156) = r2;
    *G<u32>(fr + 160) = r3;
    *G<float>(fr + 140) = f0;
    *G<float>(fr + 144) = f1;
    t1 = *G<u32>(fr + 0xcc);
    t2 = *G<u32>(fr + 0xd0);
    *G<u16>(fr + 8) = 4;
    *G<u16>(fr + 0xa) = 0;
    *G<u32>(fr + 0x18) = fr + 0x48;
    r0 = fr + 0x48;
    r5 = r1;
    r6 = r2;
    r9 = 1;
    r11 = 0;
    r8 = 0;
    r4 = 0;
    f19 = f0;
    r7 = t1;
    r10 = t2;
    f16 = 0.0f;
    f18 = 1.0f;
    f17 = -1.0f;
    r1 = fr + 0xcc;
L_139938:
    if ((r7 & lslr(r9, r4)) != 0) {
        r0 = *G<u32>(fr + 0x18);
        if (r4 != 0) {
            if (r4 == 1) goto L_1399c0;
            if (r4 == 2) goto L_139a28;
            if (r4 != 3) goto L_139ad0;
            goto L_139a84;
        }
        *G<float>(fr + 0xc) = f17;
        *G<float>(fr + 0x10) = f16;
        *G<float>(fr + 0x14) = f16;
        t4 = *G<float>(r5);
        t5 = *G<float>(r5 + 4);
        t6 = *G<float>(r5 + 8);
        *G<float>(r0) = t4;
        *G<float>(r0 + 4) = t5;
        *G<float>(r0 + 8) = t6;
        t7 = *G<u32>(r6 + 8);
        t8 = *G<float>(r5);
        t9 = *G<float>(r5 + 4);
        *G<float>(r0 + 0xc) = t8;
        *G<float>(r0 + 0x10) = t9;
        *G<u32>(r0 + 0x14) = t7;
        t10 = *G<float>(r5);
        t11 = *G<float>(r6 + 4);
        t12 = *G<float>(r6 + 8);
        *G<float>(r0 + 0x18) = t10;
        *G<float>(r0 + 0x1c) = t11;
        *G<float>(r0 + 0x20) = t12;
        t13 = *G<u32>(r6 + 4);
        t14 = *G<u32>(r5);
        t15 = *G<u32>(r5 + 8);
        *G<u32>(r0 + 0x24) = t14;
        *G<u32>(r0 + 0x28) = t13;
        *G<u32>(r0 + 0x2c) = t15;
        r12 = r0 + 0xc;
        f0 = t11;
        f1 = t12;
        f2 = t10;
        r1 = t13;
        r2 = r0 + 0x24;
        r3 = t15;
        r0 = t14;
        goto L_139ad0;
    L_1399c0:
        *G<float>(fr + 0xc) = f18;
        *G<float>(fr + 0x10) = f16;
        *G<float>(fr + 0x14) = f16;
        t16 = *G<float>(r6);
        t17 = *G<float>(r5 + 4);
        t18 = *G<float>(r6 + 8);
        *G<float>(r0) = t16;
        *G<float>(r0 + 4) = t17;
        *G<float>(r0 + 8) = t18;
        t19 = *G<float>(r6);
        t20 = *G<float>(r5 + 4);
        t21 = *G<float>(r5 + 8);
        *G<float>(r0 + 0xc) = t19;
        *G<float>(r0 + 0x10) = t20;
        *G<float>(r0 + 0x14) = t21;
        t22 = *G<u32>(r5 + 8);
        t23 = *G<float>(r6);
        t24 = *G<float>(r6 + 4);
        *G<float>(r0 + 0x18) = t23;
        *G<float>(r0 + 0x1c) = t24;
        *G<u32>(r0 + 0x20) = t22;
        t25 = *G<u32>(r6);
        t26 = *G<u32>(r6 + 8);
        t27 = *G<float>(r6 + 4);
        *G<u32>(r0 + 0x24) = t25;
        *G<float>(r0 + 0x28) = t27;
        *G<u32>(r0 + 0x2c) = t26;
        f0 = t27;
        f1 = t24;
        f2 = t19;
        r3 = r5 + 4;
        r12 = r0 + 0x10;
        r1 = t26;
        r2 = r0 + 0x24;
        r0 = t25;
        goto L_139ad0;
    L_139a28:
        *G<float>(fr + 0xc) = f16;
        *G<float>(fr + 0x10) = f16;
        *G<float>(fr + 0x14) = f17;
        t28 = *G<u32>(r6);
        t29 = *G<float>(r5 + 4);
        t30 = *G<float>(r5 + 8);
        *G<u32>(r0) = t28;
        *G<float>(r0 + 4) = t29;
        *G<float>(r0 + 8) = t30;
        t31 = *G<float>(r5);
        t32 = *G<float>(r5 + 4);
        t33 = *G<float>(r5 + 8);
        *G<float>(r0 + 0xc) = t31;
        *G<float>(r0 + 0x10) = t32;
        *G<float>(r0 + 0x14) = t33;
        t34 = *G<float>(r5);
        t35 = *G<float>(r6 + 4);
        t36 = *G<float>(r5 + 8);
        *G<float>(r0 + 0x18) = t34;
        *G<float>(r0 + 0x1c) = t35;
        *G<float>(r0 + 0x20) = t36;
        t37 = *G<u32>(r6);
        t38 = *G<float>(r5 + 8);
        t39 = *G<float>(r6 + 4);
        *G<u32>(r0 + 0x24) = t37;
        *G<float>(r0 + 0x28) = t39;
        *G<float>(r0 + 0x2c) = t38;
        r3 = t28;
        r14 = r5 + 4;
        r2 = r0 + 0xc;
        r1 = r0 + 0x18;
        f0 = t39;
        f1 = t38;
        r12 = r0 + 0x28;
        f2 = t36;
        r0 = t37;
        goto L_139ad0;
    L_139a84:
        *G<float>(fr + 0xc) = f16;
        *G<float>(fr + 0x10) = f16;
        *G<float>(fr + 0x14) = f18;
        t40 = *G<float>(r6 + 8);
        t41 = *G<float>(r5);
        t42 = *G<float>(r5 + 4);
        *G<float>(r0) = t41;
        *G<float>(r0 + 4) = t42;
        *G<float>(r0 + 8) = t40;
        t43 = *G<float>(r6);
        t44 = *G<float>(r5 + 4);
        t45 = *G<float>(r6 + 8);
        *G<float>(r0 + 0xc) = t43;
        *G<float>(r0 + 0x10) = t44;
        *G<float>(r0 + 0x14) = t45;
        t46 = *G<float>(r6);
        t47 = *G<float>(r6 + 4);
        t48 = *G<float>(r6 + 8);
        *G<float>(r0 + 0x18) = t46;
        *G<float>(r0 + 0x1c) = t47;
        *G<float>(r0 + 0x20) = t48;
        t49 = *G<float>(r5);
        t50 = *G<float>(r6 + 4);
        t51 = *G<float>(r6 + 8);
        *G<float>(r0 + 0x24) = t49;
        *G<float>(r0 + 0x28) = t50;
        *G<float>(r0 + 0x2c) = t51;
        f2 = t51;
        r2 = r0 + 0xc;
        f0 = t49;
        f1 = t50;
        r1 = r0 + 0x18;
        r12 = r0 + 0x24;
    L_139ad0:
        *G<float>(fr + 0x34) = f17;
        *G<u8>(fr + 0x40) = r11;
        *G<u16>(fr + 0x3c) = r11;
        *G<u8>(fr + 0x41) = r11;
        *G<u32>(fr + 0x38) = r11;
        *G<u16>(fr + 0x3e) = r11;
        *G<u8>(fr + 0x43) = r11;
        *G<u32>(fr + 0x44) = r11;
        *G<u32>(fr + 0) = fr + 0x1c;
        *G<u32>(fr + 4) = r11;
        t52 = *G<u32>(fr + 0xa0);
        t54 = (u32)sub_30DB9C(fr + 8, t52, *G<u32>(fr + 0xc8), 0, f19, f1, *G<u32>(fr + 0), *G<u32>(fr + 4));
        r0 = t54;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t54 != 0) {
            if (r8 != 0) {
                t55 = *G<float>(r10 + 0x18);
                t56 = *G<float>(fr + 0x34);
                f0 = t55;
                f1 = t56;
                if (!(t55 > t56)) goto L_139bb0;
            }
            *G<u32>(r10) = *G<u32>(fr + 0x1c);
            *G<u32>(r10 + 4) = *G<u32>(fr + 0x20);
            *G<u32>(r10 + 8) = *G<u32>(fr + 0x24);
            *G<u32>(r10 + 0xc) = *G<u32>(fr + 0x28);
            *G<u32>(r10 + 0x10) = *G<u32>(fr + 0x2c);
            t62 = *G<u32>(fr + 0x30);
            *G<u32>(r10 + 0x14) = t62;
            *G<u32>(r10 + 0x18) = *G<u32>(fr + 0x34);
            *G<u32>(r10 + 0x1c) = *G<u32>(fr + 0x38);
            *G<u16>(r10 + 0x20) = *G<u16>(fr + 0x3c);
            *G<u16>(r10 + 0x22) = *G<u16>(fr + 0x3e);
            *G<u8>(r10 + 0x24) = *G<u8>(fr + 0x40);
            *G<u8>(r10 + 0x25) = *G<u8>(fr + 0x41);
            *G<u8>(r10 + 0x26) = *G<u8>(fr + 0x42);
            *G<u8>(r10 + 0x27) = *G<u8>(fr + 0x43);
            t71 = *G<u32>(fr + 0x44);
            *G<u32>(r10 + 0x28) = t71;
            r1 = t62;
            r0 = t71;
        L_139bb0:
            r8 = r8 + 1;
        }
    }
    cnd_139bb4 = (s32)(r4 + 1) < (s32)4;
    r4 = r4 + 1;
    if (cnd_139bb4) goto L_139938;
    return ((r8 == 0) ? 0 : ((r8 != 0) ? 1 : r0));
}

// 0x139be8: machine-generated draft
// not decompiled yet: sub_30BE4C, sub_30C68C
GFUNC(0x139be8, u32, sub_139BE8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{};
    float f1{}, f2{}, f3{}, f4{}, f5{}, f6{}, f17{}, f18{}, f19{}, f20{};
    u32 t1{}, t2{}, t4{}, t5{};
    float t3{}, t7{};
    *G<float>(r0 + 0xdc) = f0;
    t1 = *G<u8>(r0 + 0x1cd);
    f0 = 120.0f;
    f1 = -120.0f;
    r4 = r0;
    f17 = 120.0f;
    f18 = -120.0f;
    f19 = -160.0f;
    f20 = 160.0f;
    r0 = t1;
    if (t1 == 2) {
        t2 = *G<u8>(r4 + 0x1ce);
        r0 = t2;
        f2 = 240.0f;
        if (t2 == 1) goto L_139d60;
        t3 = *G<float>(r4 + 0xdc);
        f5 = t3 + f2;
        f3 = f1;
        f4 = f0;
        f6 = t3;
        f18 = f1 - (t3 + f2);
        f17 = f0 - (t3 + f2);
        f2 = t3 + f2;
    }
L_139c50:
    *G<float>(r4 + 0x148) = 0.0f;
    *G<float>(r4 + 0x14c) = 0.0f;
    *G<float>(r4 + 0x154) = 0.0f;
    *G<float>(r4 + 0x15c) = 0.0f;
    *G<float>(r4 + 0x164) = 0.0f;
    *G<float>(r4 + 0x168) = 0.0f;
    *G<float>(r4 + 0x174) = 0.0f;
    *G<float>(r4 + 0x178) = 0.0f;
    *G<float>(r4 + 0x17c) = 0.0f;
    *G<float>(r4 + 0x180) = 1.0f;
    *G<float>(r4 + 0x144) = 0.004999999888241291f;
    *G<float>(r4 + 0x150) = -(0.0f * 0.0024999999441206455f);
    *G<float>(r4 + 0x158) = (1.0f / (f0 - f1)) * 2.0f;
    *G<float>(r4 + 0x160) = -((f0 + f1) * (1.0f / (f0 - f1)));
    *G<float>(r4 + 0x16c) = 0.0005000000237487257f;
    *G<float>(r4 + 0x170) = -0.5f;
    t4 = (u32)sub_30C68C(r4 + 0x144, 1);
    *G<float>(r4 + 0x188) = 0.0f;
    *G<float>(r4 + 0x18c) = 0.0f;
    *G<float>(r4 + 0x194) = 0.0f;
    *G<float>(r4 + 0x19c) = 0.0f;
    *G<float>(r4 + 0x1a4) = 0.0f;
    *G<float>(r4 + 0x1a8) = 0.0f;
    *G<float>(r4 + 0x1b4) = 0.0f;
    *G<float>(r4 + 0x1b8) = 0.0f;
    *G<float>(r4 + 0x1bc) = 0.0f;
    *G<float>(r4 + 0x1c0) = 1.0f;
    *G<float>(r4 + 0x184) = (1.0f / (f20 - f19)) * 2.0f;
    *G<float>(r4 + 0x190) = -((f20 + f19) * (1.0f / (f20 - f19)));
    *G<float>(r4 + 0x198) = (1.0f / (f17 - f18)) * 2.0f;
    *G<float>(r4 + 0x1a0) = -((f17 + f18) * (1.0f / (f17 - f18)));
    *G<float>(r4 + 0x1ac) = 0.0005000000237487257f;
    *G<float>(r4 + 0x1b0) = -0.5f;
    t5 = (u32)sub_30C68C(r4 + 0x184, 1);
    return sub_30BE4C(r4 + 0x30, (r4 + ((u32)*G<u8>(r4 + 0x1ce) << 6)) + 0x144);
L_139d60:
    t7 = *G<float>(r4 + 0xdc);
    f4 = t7;
    f1 = (f1 + t7) + f2;
    f0 = (f0 + t7) + f2;
    goto L_139c50;
}

// 0x139bf0: machine-generated draft
// not decompiled yet: sub_30BE4C, sub_30C68C
GFUNC(0x139bf0, u32, sub_139BF0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{};
    float f1{}, f2{}, f3{}, f4{}, f5{}, f6{}, f17{}, f18{}, f19{}, f20{};
    u32 t1{}, t2{}, t4{}, t5{};
    float t3{}, t7{};
    t1 = *G<u8>(r0 + 0x1cd);
    f0 = 120.0f;
    f1 = -120.0f;
    r4 = r0;
    f17 = 120.0f;
    f18 = -120.0f;
    f19 = -160.0f;
    f20 = 160.0f;
    r0 = t1;
    if (t1 == 2) {
        t2 = *G<u8>(r4 + 0x1ce);
        r0 = t2;
        f2 = 240.0f;
        if (t2 == 1) goto L_139d60;
        t3 = *G<float>(r4 + 0xdc);
        f5 = t3 + f2;
        f3 = f1;
        f4 = f0;
        f6 = t3;
        f18 = f1 - (t3 + f2);
        f17 = f0 - (t3 + f2);
        f2 = t3 + f2;
    }
L_139c50:
    *G<float>(r4 + 0x148) = 0.0f;
    *G<float>(r4 + 0x14c) = 0.0f;
    *G<float>(r4 + 0x154) = 0.0f;
    *G<float>(r4 + 0x15c) = 0.0f;
    *G<float>(r4 + 0x164) = 0.0f;
    *G<float>(r4 + 0x168) = 0.0f;
    *G<float>(r4 + 0x174) = 0.0f;
    *G<float>(r4 + 0x178) = 0.0f;
    *G<float>(r4 + 0x17c) = 0.0f;
    *G<float>(r4 + 0x180) = 1.0f;
    *G<float>(r4 + 0x144) = 0.004999999888241291f;
    *G<float>(r4 + 0x150) = -(0.0f * 0.0024999999441206455f);
    *G<float>(r4 + 0x158) = (1.0f / (f0 - f1)) * 2.0f;
    *G<float>(r4 + 0x160) = -((f0 + f1) * (1.0f / (f0 - f1)));
    *G<float>(r4 + 0x16c) = 0.0005000000237487257f;
    *G<float>(r4 + 0x170) = -0.5f;
    t4 = (u32)sub_30C68C(r4 + 0x144, 1);
    *G<float>(r4 + 0x188) = 0.0f;
    *G<float>(r4 + 0x18c) = 0.0f;
    *G<float>(r4 + 0x194) = 0.0f;
    *G<float>(r4 + 0x19c) = 0.0f;
    *G<float>(r4 + 0x1a4) = 0.0f;
    *G<float>(r4 + 0x1a8) = 0.0f;
    *G<float>(r4 + 0x1b4) = 0.0f;
    *G<float>(r4 + 0x1b8) = 0.0f;
    *G<float>(r4 + 0x1bc) = 0.0f;
    *G<float>(r4 + 0x1c0) = 1.0f;
    *G<float>(r4 + 0x184) = (1.0f / (f20 - f19)) * 2.0f;
    *G<float>(r4 + 0x190) = -((f20 + f19) * (1.0f / (f20 - f19)));
    *G<float>(r4 + 0x198) = (1.0f / (f17 - f18)) * 2.0f;
    *G<float>(r4 + 0x1a0) = -((f17 + f18) * (1.0f / (f17 - f18)));
    *G<float>(r4 + 0x1ac) = 0.0005000000237487257f;
    *G<float>(r4 + 0x1b0) = -0.5f;
    t5 = (u32)sub_30C68C(r4 + 0x184, 1);
    return sub_30BE4C(r4 + 0x30, (r4 + ((u32)*G<u8>(r4 + 0x1ce) << 6)) + 0x144);
L_139d60:
    t7 = *G<float>(r4 + 0xdc);
    f4 = t7;
    f1 = (f1 + t7) + f2;
    f0 = (f0 + t7) + f2;
    goto L_139c50;
}

// 0x139da8: machine-generated draft
// not decompiled yet: sub_143DDC, sub_30C61C, sub_311454, sub_3154A4
GFUNC(0x139da8, u32, sub_139DA8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f2{}, f16{}, f17{};
    u32 t1{}, t12{}, t13{}, t16{}, t19{}, t23{}, t24{}, t25{}, t26{}, t30{}, t5{}, t9{};
    float t17{}, t18{}, t31{}, t6{}, t7{}, t8{};
    const Frame fr(148, 4);   // 144 bytes of locals, 1 stack arguments
    *G<u32>(fr + 144) = a4;
    t1 = *G<u32>(fr + 0x90);
    *G<float>(fr + 0x48) = 0.0f;
    *G<u32>(fr + 0x30) = *G<u32>(r1);
    *G<u32>(fr + 0x34) = *G<u32>(r1 + 4);
    *G<u32>(fr + 0x38) = *G<u32>(r1 + 8);
    t5 = (u32)sub_3154A4(r2, r1, fr + 0x24);
    t6 = *G<float>(fr + 0x24);
    *G<float>(fr + 0x3c) = t6;
    t7 = *G<float>(fr + 0x28);
    *G<float>(fr + 0x40) = t7;
    t8 = *G<float>(fr + 0x2c);
    *G<float>(fr + 0x44) = t8;
    *G<float>(fr + 0x48) = sqrtf((((t6 * t6) + t7 * t7) + t8 * t8));
    r5 = r0;
    r7 = r3;
    r4 = r1;
    f16 = 0.0f;
    r6 = t1;
    f17 = f0;
    r9 = fr + 0x30;
    r2 = fr + 0x24;
    r14 = 0;
    f1 = sqrtf((((t6 * t6) + t7 * t7) + t8 * t8));
    r8 = 0x3727c5ac;
    f2 = t7;
    r0 = f2u(sqrtf((((t6 * t6) + t7 * t7) + t8 * t8)));
    r3 = fr + 0x24;
    f0 = ((t6 * t6) + t7 * t7) + t8 * t8;
    if ((s32)0x3727c5ac <= (s32)f2u(sqrtf((((t6 * t6) + t7 * t7) + t8 * t8)))) {
        t9 = (u32)sub_311454(r9 + 0xc);
        *G<u32>(fr + 0x4c) = *G<u32>(r5 + 4);
        *G<u32>(fr + 0x50) = *G<u32>(r5 + 8);
        t12 = *G<u32>(r5 + 0xc);
        *G<u32>(fr + 0x54) = t12;
        r0 = t12;
        r1 = 0;
        r2 = 0;
        r14 = 0;
        if (r7 != 0) {
            t13 = (u32)sub_30C61C(r7, fr + 0x4c, fr + 0x4c);
            r2 = fr + 0x4c;
            r1 = 0;
            r0 = t13;
            r14 = 0;
        }
        *G<float>(fr + 0x58) = *G<float>(r5 + 0x10) + f17;
        *G<u32>(fr + 0x5c) = *G<u32>(r5 + 0x14);
        t16 = (u32)sub_3154A4(r4, fr + 0x4c, fr + 0);
        *G<float>(fr + 4) = f16;
        t17 = subf_31548C(fr + 0);
        t18 = *G<float>(fr + 0x58);
        f0 = t17;
        r2 = fr + 0;
        r1 = fr + 0x4c;
        r0 = 0;
        r14 = 0;
        f1 = t18 * t18;
        if (!((t18 * t18) > t17)) {
            t19 = (u32)sub_143DDC(fr + 0x4c, fr + 0x30, fr + 0x18);
            r2 = 0;
            r1 = 0;
            r0 = t19;
            r14 = 0;
            if (t19 == 0) goto L_139f2c;
            *G<u32>(r6) = *G<u32>(fr + 0x18);
            *G<u32>(r6 + 4) = *G<u32>(fr + 0x1c);
            *G<u32>(r6 + 8) = *G<u32>(fr + 0x20);
            t23 = (u32)sub_3154A4(fr + 0x18, fr + 0x4c, fr + 0xc);
            *G<float>(fr + 0x10) = f16;
            t24 = *G<u32>(fr + 0xc);
            r0 = t24;
            r2 = fr + 0xc;
            r1 = fr + 0x4c;
            r14 = 0;
            if ((s32)t24 >= (s32)r8) goto L_139f38;
            r1 = 0xb727c5ac;
            if (r0 >= 0xb727c5ac) goto L_139f38;
            t25 = *G<u32>(fr + 0x14);
            r0 = t25;
            if ((s32)t25 >= (s32)r8) goto L_139f38;
            if (r0 >= r1) goto L_139f38;
        }
    }
    r0 = 0;
L_139f2c:
    return r0;
L_139f38:
    t26 = (u32)sub_311454(fr + 0xc);
    *G<u32>(r6 + 0xc) = *G<u32>(fr + 0xc);
    *G<u32>(r6 + 0x10) = *G<u32>(fr + 0x10);
    *G<u32>(r6 + 0x14) = *G<u32>(fr + 0x14);
    t30 = (u32)sub_3154A4(fr + 0x18, r4, fr + 0x60);
    t31 = subf_31548C(fr + 0x60);
    *G<float>(r6 + 0x18) = t31;
    return 1;
}

// 0x139fcc: machine-generated draft
GFUNC(0x139fcc, u32, sub_139FCC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r12{};
    u32 t1{};
    bool cnd_13a014{}, cnd_13a044{}, cnd_13a084{};
    t1 = ((0 == 0) ? (((0 != 0) ? 0x300 : 3) << 8) : ((0 != 0) ? 0x300 : 3));
    *G<u32>(r0) = t1;
    *G<u32>(r0 + 4) = 0x2025e;
    *G<u32>(r0 + 8) = 0;
    *G<u32>(r0 + 0xc) = 0x900251;
    r2 = 0xead0fead;
    r1 = 0;
    r4 = 0;
    r5 = 0xa;
    r12 = 5;
    r3 = r0 + 0xc;
    r0 = r0 + 0x10;
L_13a014:
    *G<u32>(r3 + 4) = r2;
    *G<u32>(r3 + 8) = r2;
    cnd_13a014 = r12 != 1;
    r12 = r12 - 1;
    r3 = r3 + 8;
    if (cnd_13a014) goto L_13a014;
    *G<u32>(r0 + ((r5 - (r5 & 1)) << 2)) = r4;
    *G<u32>((r0 + ((r5 - (r5 & 1)) << 2)) + 4) = 0x1d00200;
    r3 = (r0 + ((r5 - (r5 & 1)) << 2)) + 4;
    r6 = 0x1d00200;
    r12 = (r0 + ((r5 - (r5 & 1)) << 2)) + 8;
    r5 = 0x1e;
    r0 = 0xf;
L_13a044:
    *G<u32>(r3 + 4) = r2;
    *G<u32>(r3 + 8) = r2;
    cnd_13a044 = r0 != 1;
    r0 = r0 - 1;
    r3 = r3 + 8;
    if (cnd_13a044) goto L_13a044;
    *G<u32>(r12 + ((r5 - (r5 & 1)) << 2)) = ((r1 == 0) ? 0 : ((r1 != 0) ? 2 : r3));
    *G<u32>((r12 + ((r5 - (r5 & 1)) << 2)) + 4) = 0x10229;
    *G<u32>((r12 + ((r5 - (r5 & 1)) << 2)) + 8) = r4;
    *G<u32>((r12 + ((r5 - (r5 & 1)) << 2)) + 0xc) = r6;
    r0 = (r12 + ((r5 - (r5 & 1)) << 2)) + 0xc;
    r3 = 0xf;
    r12 = (r12 + ((r5 - (r5 & 1)) << 2)) + 0x10;
    r5 = 0x1e;
L_13a084:
    *G<u32>(r0 + 4) = r2;
    *G<u32>(r0 + 8) = r2;
    cnd_13a084 = r3 != 1;
    r3 = r3 - 1;
    r0 = r0 + 8;
    if (cnd_13a084) goto L_13a084;
    *G<u32>(r12 + ((r5 - (r5 & 1)) << 2)) = r1;
    *G<u32>((r12 + ((r5 - (r5 & 1)) << 2)) + 4) = 0x10244;
    return (r12 + ((r5 - (r5 & 1)) << 2)) + 8;
}

// 0x139fd8: machine-generated draft
GFUNC(0x139fd8, u32, sub_139FD8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r12{};
    u32 t1{};
    bool cnd_13a014{}, cnd_13a044{}, cnd_13a084{};
    t1 = ((r1 == 0) ? (((r1 != 0) ? 0x300 : r2) << 8) : ((r1 != 0) ? 0x300 : r2));
    *G<u32>(r0) = t1;
    *G<u32>(r0 + 4) = 0x2025e;
    *G<u32>(r0 + 8) = 0;
    *G<u32>(r0 + 0xc) = 0x900251;
    r2 = 0xead0fead;
    r4 = 0;
    r5 = 0xa;
    r12 = 5;
    r3 = r0 + 0xc;
    r0 = r0 + 0x10;
L_13a014:
    *G<u32>(r3 + 4) = r2;
    *G<u32>(r3 + 8) = r2;
    cnd_13a014 = r12 != 1;
    r12 = r12 - 1;
    r3 = r3 + 8;
    if (cnd_13a014) goto L_13a014;
    *G<u32>(r0 + ((r5 - (r5 & 1)) << 2)) = r4;
    *G<u32>((r0 + ((r5 - (r5 & 1)) << 2)) + 4) = 0x1d00200;
    r3 = (r0 + ((r5 - (r5 & 1)) << 2)) + 4;
    r6 = 0x1d00200;
    r12 = (r0 + ((r5 - (r5 & 1)) << 2)) + 8;
    r5 = 0x1e;
    r0 = 0xf;
L_13a044:
    *G<u32>(r3 + 4) = r2;
    *G<u32>(r3 + 8) = r2;
    cnd_13a044 = r0 != 1;
    r0 = r0 - 1;
    r3 = r3 + 8;
    if (cnd_13a044) goto L_13a044;
    *G<u32>(r12 + ((r5 - (r5 & 1)) << 2)) = ((r1 == 0) ? 0 : ((r1 != 0) ? 2 : r3));
    *G<u32>((r12 + ((r5 - (r5 & 1)) << 2)) + 4) = 0x10229;
    *G<u32>((r12 + ((r5 - (r5 & 1)) << 2)) + 8) = r4;
    *G<u32>((r12 + ((r5 - (r5 & 1)) << 2)) + 0xc) = r6;
    r0 = (r12 + ((r5 - (r5 & 1)) << 2)) + 0xc;
    r3 = 0xf;
    r12 = (r12 + ((r5 - (r5 & 1)) << 2)) + 0x10;
    r5 = 0x1e;
L_13a084:
    *G<u32>(r0 + 4) = r2;
    *G<u32>(r0 + 8) = r2;
    cnd_13a084 = r3 != 1;
    r3 = r3 - 1;
    r0 = r0 + 8;
    if (cnd_13a084) goto L_13a084;
    *G<u32>(r12 + ((r5 - (r5 & 1)) << 2)) = r1;
    *G<u32>((r12 + ((r5 - (r5 & 1)) << 2)) + 4) = 0x10244;
    return (r12 + ((r5 - (r5 & 1)) << 2)) + 8;
}

// 0x13a0c8: machine-generated draft
GFUNC(0x13a0c8, u32, sub_13A0C8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x13a0cc: machine-generated draft
GFUNC(0x13a0cc, u32, sub_13A0CC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5)) {
    *G<float>(r0) = f0;
    *G<float>(r0 + 4) = f1;
    *G<float>(r0 + 8) = f2;
    *G<float>(r0 + 0xc) = f3;
    *G<float>(r0 + 0x10) = f4;
    *G<float>(r0 + 0x14) = f5;
    return r0;
}

// 0x13a0d4: machine-generated draft
// not decompiled yet: sub_141204, sub_3168F8
GFUNC(0x13a0d4, u32, sub_13A0D4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_3168F8();
    return sub_141204(t1, r0, r1, r2);
}

// 0x13a100: machine-generated draft
// not decompiled yet: sub_141280, sub_3168F8
GFUNC(0x13a100, u32, sub_13A100, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t4{}, t5{}, t6{}, t7{}, t9{};
    t1 = (u32)sub_3168F8();
    t2 = (u32)sub_141280(t1, r0);
    t4 = *G<u32>(r0 + 8);
    if ((t4 & 0x70) == 0) { *G<u32>(r0 + 8) = 0xffffffff; }
    r4 = r0;
    r14 = 0;
    r1 = t4;
    r2 = 0;
    r3 = 0;
    r0 = 0xffffffff;
    if ((t4 & 0x70) != 0) {
        if ((r1 & 0x20) == 0) { t5 = *G<u32>(r4); }
        if ((r1 & 0x20) == 0) { *G<u32>(r4 + 4) = (((r1 & 0x20) == 0) ? t5 : r2); }
        *G<u32>(r4 + 8) = r1 & 7;
        r2 = (((r1 & 0x20) == 0) ? t5 : r2);
        r1 = r1 & 7;
    }
    t6 = *G<u32>(r4 + 0x18);
    t7 = *G<u32>(r4);
    *G<u32>(r4 + 0x18) = t6 & 7;
    if (t7 == 0) { *G<u32>(r4 + 8) = r0; }
    if (*G<u32>(r4 + 4) == 0) { *G<u32>(r4 + 8) = r0; }
    t9 = *G<u32>(r4 + 0x10);
    if (t9 == 0) { *G<u32>(r4 + 0x18) = r0; }
    *G<u32>(r4 + 0x14) = t9;
    return r0;
}

// 0x13a1c0: machine-generated draft
// not decompiled yet: sub_30D784, sub_30D828
GFUNC(0x13a1c0, u32, sub_13A1C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t2{}, t3{};
    const Frame fr(56, 32);   // 24 bytes of locals, 8 stack arguments
    *G<u32>(fr + 24) = a4;
    *G<u32>(fr + 28) = a5;
    *G<u32>(fr + 32) = a6;
    *G<u32>(fr + 36) = a7;
    *G<u32>(fr + 40) = a8;
    *G<u32>(fr + 44) = a9;
    *G<u32>(fr + 48) = a10;
    *G<u32>(fr + 52) = a11;
    t1 = *G<u32>(r0);
    t2 = *G<float>(fr + 0x18);
    t3 = *G<float>(fr + 0x1c);
    t4 = *G<u32>(r0 + 4);
    *G<u32>(r0) = (((t1 + t4) - 1) & ~(t4 - 1)) + 0x188;
    *G<float>(fr + 0) = t2;
    *G<float>(fr + 4) = t3;
    t5 = (u32)sub_30D828(r0, r1, r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t6 = *G<u32>(r0 + 4);
    t7 = *G<u32>(r0);
    *G<u32>(r0) = (((t7 + t6) - 1) & ~(t6 - 1)) + 0x100;
    if ((u32)((s32)(r2 << 0x10) >> 0x18) != 0) { t8 = *G<u32>(r1 + 0x28); }
    t9 = (((u32)((s32)(r2 << 0x10) >> 0x18) != 0) ? ((s32)(((u32)((s32)(r2 << 0x10) >> 0x18) != 0) ? t8 : (u32)((s32)(r2 << 0x10) >> 0x18)) <= (s32)0) : ((s32)(u32)((s32)(r2 << 0x10) >> 0x18) <= (s32)0));
    r6 = r2;
    r4 = r0;
    f0 = t2;
    f1 = t3;
    r5 = r1;
    r14 = 0;
    r1 = (((t7 + t6) - 1) & ~(t6 - 1)) + 0x100;
    r0 = (((u32)((s32)(r2 << 0x10) >> 0x18) != 0) ? t8 : (u32)((s32)(r2 << 0x10) >> 0x18));
    r2 = (t7 + t6) - 1;
    if (t9 == 0) {
        t10 = *G<u32>(r5 + 0x2c);
        t11 = ((t10 == 0) ? 0 : ((t10 != 0) ? (t10 + (r5 + 0x2c)) : t10)) == 0;
        r1 = ((t11 != 0) ? 0 : 0);
        r2 = r0 & 0xffffff00;
        r0 = ((t10 == 0) ? 0 : ((t10 != 0) ? (t10 + (r5 + 0x2c)) : t10));
        r5 = r5 + 0x2c;
        if (t11 == 0) {
            t12 = *G<u32>(r0 + 0x28);
            r3 = t12;
            r1 = ((t12 != 0) ? (t12 + (r0 + 0x28)) : r1);
            r0 = r0 + 0x28;
        }
        t13 = *G<u32>(r4 + 4);
        *G<u32>(r4) = (((*G<u32>(r4) + t13) - 1) & ~(t13 - 1)) + 0x68;
        return sub_30D784(r4, r1, (u32)(s32)(s8)((r2 & 0xffffff00) | 1));
    }
    return r0;
}

// 0x13a2b8: machine-generated draft
// not decompiled yet: sub_316154, sub_31BB64
GFUNC(0x13a2b8, u32, sub_13A2B8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t30{}, t33{}, t34{}, t35{}, t36{}, t37{}, t4{}, t5{}, t6{}, t7{}, t8{};
    bool cnd_13a434{};
    r4 = r0;
    r7 = r2;
    r6 = r3;
    if (r1 != 0) {
        t1 = *G<u32>(r1);
        r0 = 0x40000222 & ~t1;
        r2 = 0x40000222;
        r5 = (((0x40000222 & ~t1) == 0) ? r1 : r5);
        if ((0x40000222 & ~t1) == 0) goto L_13a2e8;
    }
    r5 = 0;
L_13a2e8:
    t4 = vcallx(r6, 2, 0x188, 4, *G<u32>(*G<u32>(r6) + 8), f0, f1, 0, 0, f2, f3);
    r0 = t4;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    r10 = 0;
    r7 = ((t4 == 0) ? 0 : r7);
    if (t4 != 0) {
        t5 = (u32)sub_316154(r0, r6, r5, r7);
        *G<u32>(t5 + 0x148) = 0;
        *G<u32>(t5) = 0x4cff14;
        *G<u32>(t5 + 0x170) = r10;
        *G<u32>(t5 + 0x174) = r10;
        *G<u32>(t5 + 0x178) = r10;
        t6 = *G<u32>(r5 + 0xdc);
        t7 = *G<u32>(r5 + 0xe0);
        t8 = *G<u32>(r5 + 0xe4);
        *G<u32>(t5 + 0x17c) = t6;
        *G<u32>(t5 + 0x180) = t7;
        *G<u32>(t5 + 0x184) = t8;
        r1 = t6;
        r3 = t8;
        r2 = t7;
        r0 = t5;
        r14 = 0;
        r5 = r5 + 0xdc;
        r8 = t5 + 0x17c;
        r7 = t5;
    }
    t11 = vcall(r7, 9, r6, *G<u32>(*G<u32>(r7) + 0x24), r3);
    r1 = 0;
    r0 = t11;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (r4 != 0) {
        t12 = *G<u32>(r4 + 0xc);
        r0 = t12;
        r1 = r7;
        r5 = r7;
        r11 = 1;
        if (t12 != 0) {
            if (r0 == r1) goto L_13a4c0;
            t13 = (u32)sub_31BB64(r0, r1);
            r0 = t13;
            r14 = 0;
            if (t13 != 0) goto L_13a4c0;
        }
        t14 = *G<u32>(r5 + 0xc);
        r0 = t14;
        if (t14 == 0) {
            t15 = *G<u32>(r4 + 0x18);
            t16 = *G<u32>(r4 + 0x1c);
            t17 = *G<u32>(r4 + 0x20);
            r0 = t17 & 0x3fffffff;
            r3 = t16 - t15;
            r2 = t17;
            r1 = 1;
            if ((s32)(t17 & 0x3fffffff) <= (s32)(u32)((s32)(t16 - t15) >> 2)) {
                t18 = (s32)(r2 & 0x3fffffff) >= (s32)((r0 == 0) ? 1 : ((r0 != 0) ? (r0 << 1) : r6));
                r6 = ((r0 == 0) ? 1 : ((r0 != 0) ? (r0 << 1) : r6));
                r0 = r2 & 0x3fffffff;
                if (t18 == 0) {
                    t19 = *G<u32>(r4 + 0x14);
                    r0 = t19;
                    if (t19 != 0) {
                        r0 = r2 & 0xc0000000;
                        if ((r2 & 0xc0000000) == 0x40000000) goto L_13a400;
                    }
                    r1 = r10;
                    goto L_13a4b4;
                L_13a400:
                    t23 = vcall(*G<u32>(r4 + 0x14), 2, r6 << 2, 0x20);
                    t24 = *G<u32>(r4 + 0x18);
                    t25 = *G<u32>(r4 + 0x1c);
                    r0 = t24;
                    r1 = t23;
                    r2 = t25;
                    r3 = 0;
                    r14 = 0;
                    r8 = t23;
                    r9 = 0;
                    if (t24 != t25) {
                    L_13a434:
                        if (r1 != 0) { t26 = *G<u32>(r0); }
                        if (r1 != 0) { *G<u32>(r1) = ((r1 != 0) ? t26 : r12); }
                        cnd_13a434 = (r0 + 4) != r2;
                        r12 = ((r1 != 0) ? t26 : r12);
                        r0 = r0 + 4;
                        r1 = r1 + 4;
                        if (cnd_13a434) goto L_13a434;
                        t27 = *G<u32>(r4 + 0x1c);
                        t28 = *G<u32>(r4 + 0x18);
                        r0 = t27 - t28;
                        r1 = t28;
                        r9 = (u32)((s32)(t27 - t28) >> 2);
                    }
                    t29 = *G<u32>(r4 + 0x18);
                    r1 = t29;
                    if (t29 != 0) {
                        t30 = *G<u32>(r4 + 0x14);
                        t33 = vcall(t30, 3, r1, *G<u32>(*G<u32>(t30) + 0xc), r3);
                        r0 = t33;
                        r2 = 0;
                        r1 = 0;
                        r3 = 0;
                        r14 = 0;
                    }
                    *G<u32>(r4 + 0x1c) = r8 + (r9 << 2);
                    *G<u32>(r4 + 0x18) = r8;
                    t34 = *G<u32>(r4 + 0x20);
                    *G<u32>(r4 + 0x20) = (t34 & 0xc0000000) | r6;
                    r0 = (t34 & 0xc0000000) | r6;
                    r1 = r11;
                }
            }
            t35 = *G<u32>(r4 + 0x1c);
            if (t35 != 0) { *G<u32>(t35) = r5; }
            t36 = *G<u32>(r4 + 0x1c);
            *G<u32>(r4 + 0x1c) = t36 + 4;
            r0 = t36 + 4;
        L_13a4b4:
            if (r1 != 0) { t37 = *G<u32>(r4 + 0x10); }
            if (r1 != 0) { *G<u32>(r5 + 0xc) = ((r1 != 0) ? t37 : r0); }
            r0 = ((r1 != 0) ? t37 : r0);
        }
    }
L_13a4c0:
    return r7;
}

// 0x13a4d0: machine-generated draft
// not decompiled yet: sub_30D784, sub_30D828
GFUNC(0x13a4d0, u32, sub_13A4D0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t2{}, t3{};
    const Frame fr(56, 32);   // 24 bytes of locals, 8 stack arguments
    *G<u32>(fr + 24) = a4;
    *G<u32>(fr + 28) = a5;
    *G<u32>(fr + 32) = a6;
    *G<u32>(fr + 36) = a7;
    *G<u32>(fr + 40) = a8;
    *G<u32>(fr + 44) = a9;
    *G<u32>(fr + 48) = a10;
    *G<u32>(fr + 52) = a11;
    t1 = *G<u32>(r0);
    t2 = *G<float>(fr + 0x18);
    t3 = *G<float>(fr + 0x1c);
    t4 = *G<u32>(r0 + 4);
    *G<u32>(r0) = (((t1 + t4) - 1) & ~(t4 - 1)) + 0x17c;
    *G<float>(fr + 0) = t2;
    *G<float>(fr + 4) = t3;
    t5 = (u32)sub_30D828(r0, r1, r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t6 = *G<u32>(r0 + 4);
    t7 = *G<u32>(r0);
    *G<u32>(r0) = (((t7 + t6) - 1) & ~(t6 - 1)) + 0xd0;
    if ((u32)((s32)(r2 << 0x10) >> 0x18) != 0) { t8 = *G<u32>(r1 + 0x28); }
    t9 = (((u32)((s32)(r2 << 0x10) >> 0x18) != 0) ? ((s32)(((u32)((s32)(r2 << 0x10) >> 0x18) != 0) ? t8 : (u32)((s32)(r2 << 0x10) >> 0x18)) <= (s32)0) : ((s32)(u32)((s32)(r2 << 0x10) >> 0x18) <= (s32)0));
    r6 = r2;
    r4 = r0;
    f0 = t2;
    f1 = t3;
    r5 = r1;
    r14 = 0;
    r1 = (((t7 + t6) - 1) & ~(t6 - 1)) + 0xd0;
    r0 = (((u32)((s32)(r2 << 0x10) >> 0x18) != 0) ? t8 : (u32)((s32)(r2 << 0x10) >> 0x18));
    r2 = (t7 + t6) - 1;
    if (t9 == 0) {
        t10 = *G<u32>(r5 + 0x2c);
        t11 = ((t10 == 0) ? 0 : ((t10 != 0) ? (t10 + (r5 + 0x2c)) : t10)) == 0;
        r1 = ((t11 != 0) ? 0 : 0);
        r2 = r0 & 0xffffff00;
        r0 = ((t10 == 0) ? 0 : ((t10 != 0) ? (t10 + (r5 + 0x2c)) : t10));
        r5 = r5 + 0x2c;
        if (t11 == 0) {
            t12 = *G<u32>(r0 + 0x28);
            r3 = t12;
            r1 = ((t12 != 0) ? (t12 + (r0 + 0x28)) : r1);
            r0 = r0 + 0x28;
        }
        t13 = *G<u32>(r4 + 4);
        *G<u32>(r4) = (((*G<u32>(r4) + t13) - 1) & ~(t13 - 1)) + 0x68;
        return sub_30D784(r4, r1, (u32)(s32)(s8)((r2 & 0xffffff00) | 1));
    }
    return r0;
}

// 0x13a5c8: machine-generated draft
// not decompiled yet: sub_316154, sub_31BB64
GFUNC(0x13a5c8, u32, sub_13A5C8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t30{}, t31{}, t32{}, t33{}, t34{}, t4{}, t5{}, t8{}, t9{};
    bool cnd_13a730{};
    r4 = r0;
    r7 = r2;
    r5 = r3;
    if (r1 != 0) {
        t1 = *G<u32>(r1);
        r0 = 0x40000422 & ~t1;
        r2 = 0x40000422;
        r6 = (((0x40000422 & ~t1) == 0) ? r1 : r6);
        if ((0x40000422 & ~t1) == 0) goto L_13a5f8;
    }
    r6 = 0;
L_13a5f8:
    t4 = vcallx(r5, 2, 0x17c, 4, *G<u32>(*G<u32>(r5) + 8), f0, f1, 0, 0, f2, f3);
    r0 = t4;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    r10 = 0;
    if (t4 != 0) {
        t5 = (u32)sub_316154(r0, r5, r6, r7);
        *G<u32>(t5 + 0x148) = 0;
        *G<u32>(t5) = 0x4cff50;
        *G<u32>(t5 + 0x170) = r10;
        *G<u32>(t5 + 0x174) = r10;
        *G<u32>(t5 + 0x178) = r10;
        r1 = 0x4cff50;
        r3 = 0;
        r2 = 0;
        r0 = t5;
        r14 = 0;
    }
    t8 = vcall(r0, 9, r5, *G<u32>(*G<u32>(r0) + 0x24), r3);
    r7 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t8;
    if (r4 != 0) {
        t9 = *G<u32>(r4 + 0xc);
        r0 = t9;
        r1 = r7;
        r5 = r7;
        r11 = 1;
        if (t9 != 0) {
            if (r0 == r1) goto L_13a7bc;
            t10 = (u32)sub_31BB64(r0, r1);
            r0 = t10;
            r14 = 0;
            if (t10 != 0) goto L_13a7bc;
        }
        t11 = *G<u32>(r5 + 0xc);
        r0 = t11;
        if (t11 == 0) {
            t12 = *G<u32>(r4 + 0x18);
            t13 = *G<u32>(r4 + 0x1c);
            t14 = *G<u32>(r4 + 0x20);
            r0 = t14 & 0x3fffffff;
            r3 = t13 - t12;
            r2 = t14;
            r1 = 1;
            if ((s32)(t14 & 0x3fffffff) <= (s32)(u32)((s32)(t13 - t12) >> 2)) {
                t15 = (s32)(r2 & 0x3fffffff) >= (s32)((r0 == 0) ? 1 : ((r0 != 0) ? (r0 << 1) : r6));
                r6 = ((r0 == 0) ? 1 : ((r0 != 0) ? (r0 << 1) : r6));
                r0 = r2 & 0x3fffffff;
                if (t15 == 0) {
                    t16 = *G<u32>(r4 + 0x14);
                    r0 = t16;
                    if (t16 != 0) {
                        r0 = r2 & 0xc0000000;
                        if ((r2 & 0xc0000000) == 0x40000000) goto L_13a6fc;
                    }
                    r1 = r10;
                    goto L_13a7b0;
                L_13a6fc:
                    t20 = vcall(*G<u32>(r4 + 0x14), 2, r6 << 2, 0x20);
                    t21 = *G<u32>(r4 + 0x18);
                    t22 = *G<u32>(r4 + 0x1c);
                    r0 = t21;
                    r1 = t20;
                    r2 = t22;
                    r3 = 0;
                    r14 = 0;
                    r8 = t20;
                    r9 = 0;
                    if (t21 != t22) {
                    L_13a730:
                        if (r1 != 0) { t23 = *G<u32>(r0); }
                        if (r1 != 0) { *G<u32>(r1) = ((r1 != 0) ? t23 : r12); }
                        cnd_13a730 = (r0 + 4) != r2;
                        r12 = ((r1 != 0) ? t23 : r12);
                        r0 = r0 + 4;
                        r1 = r1 + 4;
                        if (cnd_13a730) goto L_13a730;
                        t24 = *G<u32>(r4 + 0x1c);
                        t25 = *G<u32>(r4 + 0x18);
                        r0 = t24 - t25;
                        r1 = t25;
                        r9 = (u32)((s32)(t24 - t25) >> 2);
                    }
                    t26 = *G<u32>(r4 + 0x18);
                    r1 = t26;
                    if (t26 != 0) {
                        t27 = *G<u32>(r4 + 0x14);
                        t30 = vcall(t27, 3, r1, *G<u32>(*G<u32>(t27) + 0xc), r3);
                        r0 = t30;
                        r2 = 0;
                        r1 = 0;
                        r3 = 0;
                        r14 = 0;
                    }
                    *G<u32>(r4 + 0x1c) = r8 + (r9 << 2);
                    *G<u32>(r4 + 0x18) = r8;
                    t31 = *G<u32>(r4 + 0x20);
                    *G<u32>(r4 + 0x20) = (t31 & 0xc0000000) | r6;
                    r0 = (t31 & 0xc0000000) | r6;
                    r1 = r11;
                }
            }
            t32 = *G<u32>(r4 + 0x1c);
            if (t32 != 0) { *G<u32>(t32) = r5; }
            t33 = *G<u32>(r4 + 0x1c);
            *G<u32>(r4 + 0x1c) = t33 + 4;
            r0 = t33 + 4;
        L_13a7b0:
            if (r1 != 0) { t34 = *G<u32>(r4 + 0x10); }
            if (r1 != 0) { *G<u32>(r5 + 0xc) = ((r1 != 0) ? t34 : r0); }
            r0 = ((r1 != 0) ? t34 : r0);
        }
    }
L_13a7bc:
    return r7;
}

// 0x13a7cc: machine-generated draft
GFUNC(0x13a7cc, u32, sub_13A7CC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t12{}, t13{}, t14{}, t15{}, t2{}, t20{}, t21{}, t23{}, t24{}, t25{}, t26{}, t29{}, t3{}, t30{}, t32{}, t33{}, t34{}, t4{}, t6{}, t7{}, t8{}, t9{};
    float t16{}, t17{}, t18{}, t19{};
    bool cnd_13a83c{}, cnd_13a8e0{};
    t1 = *G<u8>(r0 + 0x58);
    r5 = r0;
    r7 = 0;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r5 + 0x5c);
        r0 = t2;
        r8 = 0x4a67d8;
        if (t2 != 0) {
            t3 = *G<u32>(r5 + 0x54);
            t4 = *G<u32>(t3 + 0x18);
            r0 = t3;
            r4 = 0;
            r6 = t4;
            if ((s32)t4 <= (s32)0) goto L_13a90c;
        L_13a80c:
            t6 = *G<u32>(*G<u32>(r5 + 0x68) + (r4 << 2));
            *G<u32>(t6 + 4) = r7;
            t7 = *G<u32>(r5 + 0x24);
            t8 = *G<u32>(r8);
            t9 = *G<u32>(t7 + (r4 << 2));
            r0 = t7;
            r1 = t6;
            r3 = t8;
            r2 = t9;
            if (t9 != t8) {
                t12 = vcall(r5, 6, r1, r2);
                r0 = t12;
                r3 = 0;
                r1 = 0;
                r2 = 0;
                r14 = 0;
            }
            cnd_13a83c = (s32)(r4 + 1) < (s32)r6;
            r4 = r4 + 1;
            if (cnd_13a83c) goto L_13a80c;
        } else {
            t13 = *G<u8>(r5 + 0x5a);
            r0 = t13;
            if (t13 != 0) {
                t14 = *G<u32>(r5 + 0x60);
                r0 = t14;
                if (t14 != 0) {
                    t15 = *G<u8>(r0 + 0x18);
                    r1 = t15;
                    if (t15 == 0) {
                        t16 = *G<float>(r5 + 0x38);
                        t17 = *G<float>(r0 + 0x10);
                        f0 = t16;
                        f1 = t17;
                        if (t16 == t17) {
                            t18 = *G<float>(r5 + 0x40);
                            t19 = *G<float>(r0 + 0x14);
                            f0 = t18;
                            f1 = t19;
                            if (t18 == t19) goto L_13a90c;
                        }
                    }
                    t20 = *G<u32>(r5 + 0x54);
                    t21 = *G<u32>(t20 + 0x18);
                    r0 = t20;
                    r4 = 0;
                    r6 = t21;
                    if ((s32)t21 > (s32)0) {
                    L_13a8ac:
                        t23 = *G<u32>(*G<u32>(r5 + 0x68) + (r4 << 2));
                        *G<u32>(t23 + 4) = r7;
                        t24 = *G<u32>(r5 + 0x24);
                        t25 = *G<u32>(r8);
                        t26 = *G<u32>(t24 + (r4 << 2));
                        r0 = t25;
                        r1 = t23;
                        r2 = t26;
                        if (t26 != t25) {
                            t29 = vcall(r5, 6, r1, r2);
                            r0 = t29;
                            r3 = 0;
                            r1 = 0;
                            r2 = 0;
                            r14 = 0;
                        }
                        cnd_13a8e0 = (s32)(r4 + 1) < (s32)r6;
                        r4 = r4 + 1;
                        if (cnd_13a8e0) goto L_13a8ac;
                    }
                    t30 = *G<u32>(r5 + 0x60);
                    *G<u32>(t30 + 0x10) = *G<u32>(r5 + 0x38);
                    t32 = *G<u32>(r5 + 0x60);
                    t33 = *G<u32>(r5 + 0x40);
                    *G<u32>(t32 + 0x14) = t33;
                    t34 = *G<u32>(r5 + 0x60);
                    *G<u8>(t34 + 0x18) = r7;
                    r1 = t33;
                    r0 = t34;
                }
            }
        }
    }
L_13a90c:
    *G<u8>(r5 + 0x58) = r7;
    return r0;
}

// 0x13a7d0: machine-generated draft
GFUNC(0x13a7d0, u32, sub_13A7D0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f1{};
    u32 t1{}, t12{}, t13{}, t14{}, t15{}, t2{}, t20{}, t21{}, t23{}, t24{}, t25{}, t26{}, t29{}, t3{}, t30{}, t32{}, t33{}, t34{}, t4{}, t6{}, t7{}, t8{}, t9{};
    float t16{}, t17{}, t18{}, t19{};
    bool cnd_13a83c{}, cnd_13a8e0{};
    t1 = *G<u8>(r0 + 0x58);
    r5 = r0;
    r7 = 0;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r5 + 0x5c);
        r0 = t2;
        r8 = 0x4a67d8;
        if (t2 != 0) {
            t3 = *G<u32>(r5 + 0x54);
            t4 = *G<u32>(t3 + 0x18);
            r0 = t3;
            r4 = 0;
            r6 = t4;
            if ((s32)t4 <= (s32)0) goto L_13a90c;
        L_13a80c:
            t6 = *G<u32>(*G<u32>(r5 + 0x68) + (r4 << 2));
            *G<u32>(t6 + 4) = r7;
            t7 = *G<u32>(r5 + 0x24);
            t8 = *G<u32>(r8);
            t9 = *G<u32>(t7 + (r4 << 2));
            r0 = t7;
            r1 = t6;
            r3 = t8;
            r2 = t9;
            if (t9 != t8) {
                t12 = vcall(r5, 6, r1, r2);
                r0 = t12;
                r3 = 0;
                r1 = 0;
                r2 = 0;
                r14 = 0;
            }
            cnd_13a83c = (s32)(r4 + 1) < (s32)r6;
            r4 = r4 + 1;
            if (cnd_13a83c) goto L_13a80c;
        } else {
            t13 = *G<u8>(r5 + 0x5a);
            r0 = t13;
            if (t13 != 0) {
                t14 = *G<u32>(r5 + 0x60);
                r0 = t14;
                if (t14 != 0) {
                    t15 = *G<u8>(r0 + 0x18);
                    r1 = t15;
                    if (t15 == 0) {
                        t16 = *G<float>(r5 + 0x38);
                        t17 = *G<float>(r0 + 0x10);
                        f0 = t16;
                        f1 = t17;
                        if (t16 == t17) {
                            t18 = *G<float>(r5 + 0x40);
                            t19 = *G<float>(r0 + 0x14);
                            f0 = t18;
                            f1 = t19;
                            if (t18 == t19) goto L_13a90c;
                        }
                    }
                    t20 = *G<u32>(r5 + 0x54);
                    t21 = *G<u32>(t20 + 0x18);
                    r0 = t20;
                    r4 = 0;
                    r6 = t21;
                    if ((s32)t21 > (s32)0) {
                    L_13a8ac:
                        t23 = *G<u32>(*G<u32>(r5 + 0x68) + (r4 << 2));
                        *G<u32>(t23 + 4) = r7;
                        t24 = *G<u32>(r5 + 0x24);
                        t25 = *G<u32>(r8);
                        t26 = *G<u32>(t24 + (r4 << 2));
                        r0 = t25;
                        r1 = t23;
                        r2 = t26;
                        if (t26 != t25) {
                            t29 = vcall(r5, 6, r1, r2);
                            r0 = t29;
                            r3 = 0;
                            r1 = 0;
                            r2 = 0;
                            r14 = 0;
                        }
                        cnd_13a8e0 = (s32)(r4 + 1) < (s32)r6;
                        r4 = r4 + 1;
                        if (cnd_13a8e0) goto L_13a8ac;
                    }
                    t30 = *G<u32>(r5 + 0x60);
                    *G<u32>(t30 + 0x10) = *G<u32>(r5 + 0x38);
                    t32 = *G<u32>(r5 + 0x60);
                    t33 = *G<u32>(r5 + 0x40);
                    *G<u32>(t32 + 0x14) = t33;
                    t34 = *G<u32>(r5 + 0x60);
                    *G<u8>(t34 + 0x18) = r7;
                    r1 = t33;
                    r0 = t34;
                }
            }
        }
    }
L_13a90c:
    *G<u8>(r5 + 0x58) = r7;
    return r0;
}

// 0x13a918: machine-generated draft
// not decompiled yet: sub_30D784, sub_30D828
GFUNC(0x13a918, u32, sub_13A918, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t2{}, t3{};
    const Frame fr(56, 32);   // 24 bytes of locals, 8 stack arguments
    *G<u32>(fr + 24) = a4;
    *G<u32>(fr + 28) = a5;
    *G<u32>(fr + 32) = a6;
    *G<u32>(fr + 36) = a7;
    *G<u32>(fr + 40) = a8;
    *G<u32>(fr + 44) = a9;
    *G<u32>(fr + 48) = a10;
    *G<u32>(fr + 52) = a11;
    t1 = *G<u32>(r0);
    t2 = *G<float>(fr + 0x18);
    t3 = *G<float>(fr + 0x1c);
    t4 = *G<u32>(r0 + 4);
    *G<u32>(r0) = (((t1 + t4) - 1) & ~(t4 - 1)) + 0x188;
    *G<float>(fr + 0) = t2;
    *G<float>(fr + 4) = t3;
    t5 = (u32)sub_30D828(r0, r1, r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t6 = *G<u32>(r0 + 4);
    t7 = *G<u32>(r0);
    *G<u32>(r0) = (((t7 + t6) - 1) & ~(t6 - 1)) + 0x134;
    if ((u32)((s32)(r2 << 0x10) >> 0x18) != 0) { t8 = *G<u32>(r1 + 0x28); }
    t9 = (((u32)((s32)(r2 << 0x10) >> 0x18) != 0) ? ((s32)(((u32)((s32)(r2 << 0x10) >> 0x18) != 0) ? t8 : (u32)((s32)(r2 << 0x10) >> 0x18)) <= (s32)0) : ((s32)(u32)((s32)(r2 << 0x10) >> 0x18) <= (s32)0));
    r6 = r2;
    r4 = r0;
    f0 = t2;
    f1 = t3;
    r5 = r1;
    r14 = 0;
    r1 = (((t7 + t6) - 1) & ~(t6 - 1)) + 0x134;
    r0 = (((u32)((s32)(r2 << 0x10) >> 0x18) != 0) ? t8 : (u32)((s32)(r2 << 0x10) >> 0x18));
    r2 = (t7 + t6) - 1;
    if (t9 == 0) {
        t10 = *G<u32>(r5 + 0x2c);
        t11 = ((t10 == 0) ? 0 : ((t10 != 0) ? (t10 + (r5 + 0x2c)) : t10)) == 0;
        r1 = ((t11 != 0) ? 0 : 0);
        r2 = r0 & 0xffffff00;
        r0 = ((t10 == 0) ? 0 : ((t10 != 0) ? (t10 + (r5 + 0x2c)) : t10));
        r5 = r5 + 0x2c;
        if (t11 == 0) {
            t12 = *G<u32>(r0 + 0x28);
            r3 = t12;
            r1 = ((t12 != 0) ? (t12 + (r0 + 0x28)) : r1);
            r0 = r0 + 0x28;
        }
        t13 = *G<u32>(r4 + 4);
        *G<u32>(r4) = (((*G<u32>(r4) + t13) - 1) & ~(t13 - 1)) + 0x68;
        return sub_30D784(r4, r1, (u32)(s32)(s8)((r2 & 0xffffff00) | 1));
    }
    return r0;
}

// 0x13aa10: machine-generated draft
// not decompiled yet: sub_316154, sub_31B7DC
GFUNC(0x13aa10, u32, sub_13AA10, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t11{}, t12{}, t4{}, t5{}, t6{}, t7{}, t8{};
    float t13{}, t14{};
    r7 = r0;
    r6 = r2;
    r5 = r3;
    if (r1 != 0) {
        t1 = *G<u32>(r1);
        r0 = 0x400000a2 & ~t1;
        r2 = 0x400000a2;
        r4 = (((0x400000a2 & ~t1) == 0) ? r1 : r4);
        if ((0x400000a2 & ~t1) == 0) goto L_13aa40;
    }
    r4 = 0;
L_13aa40:
    t4 = vcallx(r5, 2, 0x188, 4, *G<u32>(*G<u32>(r5) + 8), f0, f1, 0, 0, f2, f3);
    r0 = t4;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    if (t4 != 0) {
        t5 = (u32)sub_316154(r0, r5, r4, r6);
        *G<u32>(t5 + 0x148) = 0;
        *G<u32>(t5) = 0x4d0014;
        *G<u32>(t5 + 0x170) = 0;
        *G<u32>(t5 + 0x174) = 0;
        *G<u32>(t5 + 0x178) = 0;
        t6 = *G<u32>(r4 + 0x10c);
        t7 = *G<u32>(r4 + 0x110);
        t8 = *G<u32>(r4 + 0x114);
        *G<u32>(t5 + 0x17c) = t6;
        *G<u32>(t5 + 0x180) = t7;
        *G<u32>(t5 + 0x184) = t8;
        r1 = t6;
        r3 = t8;
        r2 = t7;
        r0 = t5;
        r14 = 0;
        r4 = r4 + 0x10c;
        r8 = t5 + 0x17c;
    }
    t11 = vcall(r0, 9, r5, *G<u32>(*G<u32>(r0) + 0x24), r3);
    t14 = xr.s1;
    t13 = xr.s0;
    r6 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t13;
    f1 = t14;
    r0 = t11;
    if (r7 != 0) {
        t12 = (u32)sub_31B7DC(r7, r6, 0, 0, f0, f1);
        r1 = 0;
        r0 = t12;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r6;
}

// 0x13aad8: machine-generated draft
// not decompiled yet: sub_1412D0, sub_14211C, sub_1425F4
GFUNC(0x13aad8, u32, sub_13AAD8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t12{}, t13{}, t15{}, t16{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_13ab2c{};
    const Frame fr(64);   // 64 bytes of locals
    t1 = *G<u32>(r0 + 4);
    *G<u32>(r0) = (((*G<u32>(r0) + t1) - 1) & ~(t1 - 1)) + 0x270;
    t3 = (u32)sub_14211C(r0, r1, r2);
    t4 = *G<u32>(r1 + 0xe0);
    r7 = r1;
    r8 = r0;
    r3 = 0;
    r2 = 0;
    r14 = 0;
    r6 = t4;
    r4 = 0;
    r1 = 0;
    r0 = t3;
    if ((s32)t4 > (s32)0) {
        r11 = 0x10000002;
        r9 = 0;
        r10 = 1;
    L_13ab2c:
        t5 = *G<u32>(r7 + 0xe4);
        t6 = ((t5 == 0) ? r9 : ((t5 != 0) ? ((r7 + 0xe4) + t5) : (r7 + 0xe4)));
        t7 = *G<u32>(t6 + (r4 << 2));
        t8 = *G<u32>(r7 + 0xc8);
        t9 = ((t7 == 0) ? r9 : ((t7 != 0) ? (t7 + (t6 + (r4 << 2))) : r5));
        t10 = ((t8 == 0) ? r9 : ((t8 != 0) ? ((r7 + 0xc8) + t8) : (r7 + 0xc8)));
        t12 = *G<u32>(t9 + 0x30);
        t13 = ((t12 == 0) ? r9 : ((t12 != 0) ? ((t9 + 0x30) + t12) : (t9 + 0x30)));
        t15 = (u32)sub_1425F4(r8);
        *G<u8>(fr + 0) = r10;
        *G<u8>(fr + 1) = r10;
        *G<u32>(fr + 0x10) = r9;
        *G<u32>(fr + 0x14) = r9;
        *G<u32>(fr + 4) = r9;
        *G<u32>(fr + 8) = r9;
        *G<u32>(fr + 0xc) = r10;
        t16 = (u32)sub_1412D0(r8, t9, fr + 0);
        cnd_13ab2c = (s32)(r4 + 1) < (s32)r6;
        r1 = 0;
        r0 = t16;
        r5 = t9;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = r4 + 1;
        if (cnd_13ab2c) goto L_13ab2c;
    }
    return r0;
}

// 0x13abc8: machine-generated draft
// not decompiled yet: sub_14263C, sub_146A44
GFUNC(0x13abc8, u32, sub_13ABC8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t1{}, t10{}, t12{}, t13{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t9{};
    bool cnd_13abec{};
    t1 = *G<u32>(r1 + 0xe0);
    r4 = 0;
    r8 = r0;
    r7 = r1;
    r6 = t1;
    r9 = (((s32)t1 > (s32)0) ? 0x10000002 : r9);
    r10 = (((s32)t1 > (s32)0) ? 0 : r10);
    if ((s32)t1 > (s32)0) {
    L_13abec:
        t2 = *G<u32>(r7 + 0xe4);
        t3 = ((t2 == 0) ? r10 : ((t2 != 0) ? ((r7 + 0xe4) + t2) : (r7 + 0xe4)));
        t4 = *G<u32>(t3 + (r4 << 2));
        t5 = *G<u32>(r7 + 0xc8);
        t6 = ((t4 == 0) ? r10 : ((t4 != 0) ? (t4 + (t3 + (r4 << 2))) : r5));
        t7 = ((t5 == 0) ? r10 : ((t5 != 0) ? ((r7 + 0xc8) + t5) : (r7 + 0xc8)));
        t9 = *G<u32>(t6 + 0x30);
        t10 = ((t9 == 0) ? r10 : ((t9 != 0) ? ((t6 + 0x30) + t9) : (t6 + 0x30)));
        t12 = (u32)sub_14263C(r8, *G<u32>(t10));
        t13 = (u32)sub_146A44(r8, t6);
        cnd_13abec = (s32)(r4 + 1) < (s32)r6;
        r1 = 0;
        r0 = t13;
        r5 = t6;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = r4 + 1;
        if (cnd_13abec) goto L_13abec;
    }
    return r0;
}

// 0x13ac64: machine-generated draft
// not decompiled yet: sub_141604, sub_1426B0, sub_316154, sub_31BB64, sub_31C880, sub_321408
GFUNC(0x13ac64, u32, sub_13AC64, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f16{}, f17{};
    u32 t1{}, t10{}, t100{}, t101{}, t102{}, t13{}, t14{}, t16{}, t17{}, t18{}, t2{}, t20{}, t21{}, t22{}, t25{}, t29{}, t30{}, t32{}, t35{}, t39{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t53{}, t54{}, t55{}, t56{}, t58{}, t59{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{}, t7{}, t72{}, t73{}, t76{}, t77{}, t78{}, t79{}, t80{}, t81{}, t82{}, t83{}, t84{}, t85{}, t88{}, t89{}, t9{}, t90{}, t91{}, t92{}, t93{}, t94{}, t95{}, t98{};
    float t103{}, t15{}, t19{};
    bool cnd_13b0c4{}, cnd_13b18c{}, cnd_13b254{};
    const Frame fr(100, 4);   // 96 bytes of locals, 1 stack arguments
    *G<u32>(fr + 96) = a4;
    *G<u32>(fr + 44) = r0;
    *G<u32>(fr + 48) = r1;
    *G<u32>(fr + 52) = r2;
    *G<u32>(fr + 56) = r3;
    t1 = *G<u32>(fr + 0x60);
    r4 = r2;
    r6 = r0;
    r9 = t1;
    if (r1 != 0) {
        t2 = *G<u32>(r1);
        r0 = 0x40000112 & ~t2;
        r2 = 0x40000112;
        r1 = (((0x40000112 & ~t2) != 0) ? 0 : r1);
    }
    t5 = *G<u32>(*G<u32>(*G<u32>(fr + 0x38)) + 8);
    t7 = fcallx(t5, *G<u32>(fr + 0x38), 0x270, 4, t5, f0, f1, 0, 0, f2, f3);
    r0 = t7;
    r8 = r1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r1 = 0;
    if (t7 != 0) {
        t9 = (u32)sub_316154(r0, *G<u32>(fr + 0x38), r8, r4);
        *G<u32>(t9) = 0x4d0660;
        *G<u32>(t9 + 0x148) = 0;
        *G<u32>(t9 + 0x14c) = 0;
        *G<u32>(t9 + 0x150) = 0;
        *G<u32>(t9 + 0x154) = 0;
        *G<u32>(t9 + 0x158) = 0;
        *G<u32>(t9 + 0x15c) = 0;
        *G<u32>(t9 + 0x160) = 0;
        *G<u32>(t9 + 0x164) = 0;
        *G<u32>(t9 + 0x168) = 0;
        t10 = *G<u32>(t9 + 0x16c);
        *G<u32>(t9 + 0x16c) = (t10 & 0xc0000000) & 0x3fffffff;
        *G<u32>(t9 + 0x170) = 0;
        *G<u32>(t9 + 0x174) = 0;
        *G<u32>(t9 + 0x178) = 0;
        *G<u32>(t9 + 0x17c) = 0;
        *G<u32>(t9 + 0x180) = 0;
        *G<u32>(t9 + 0x184) = (*G<u32>(t9 + 0x184) & 0xc0000000) & 0x3fffffff;
        *G<u32>(t9 + 0x188) = *G<u32>(r4 + 0x10);
        t13 = *G<u32>(0x5b1e6c);
        r1 = t13;
        r3 = 0;
        r2 = (t10 & 0xc0000000) & 0x3fffffff;
        r0 = t9;
        r14 = 0;
        r10 = 0;
        r7 = 0x5b1e6c;
        f17 = 1.0f;
        f16 = 0.0f;
        r5 = t9 + 0x18c;
        if ((t13 & 1) == 0) {
            t14 = (u32)sub_321408(r7, r1, r2, r3);
            t15 = xr.s0;
            r0 = t14;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t15;
            if (t14 != 0) {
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
                r0 = r7;
                r1 = 0x60aeb0;
            }
        }
        t16 = (u32)sub_31C880(r5, 0x60ae8c);
        t17 = *G<u32>(r7);
        r1 = 0;
        r0 = t17;
        r2 = 0;
        r14 = 0;
        r5 = r5 + 0x30;
        if ((t17 & 1) == 0) {
            t18 = (u32)sub_321408(0x5b1e6c, r1, r2, r3);
            t19 = xr.s0;
            r0 = t18;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t19;
            if (t18 != 0) {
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
        t20 = (u32)sub_31C880(r5, 0x60ae8c);
        *G<u32>(r5 + 0x30) = r10;
        *G<u8>(r5 + 0x34) = 1;
        *G<u8>(r5 + 0x38) = r10;
        *G<u8>(r5 + 0x39) = 1;
        *G<u8>(r5 + 0x3a) = 1;
        t21 = *G<u32>(r4 + 0x14);
        t22 = *G<u32>(r4 + 0x18);
        *G<u8>(r5 + 0x3b) = ((t22 != 0) ? 2 : t22) | ((t21 == 0) ? 0 : 1);
        *G<u32>(r5 + 0x3c) = r10;
        *G<u32>(r5 + 0x40) = r10;
        *G<u32>(r5 + 0x44) = r10;
        *G<u32>(r5 + 0x48) = (*G<u32>(r5 + 0x48) & 0xc0000000) & 0x3fffffff;
        *G<u32>(r5 + 0x4c) = r10;
        *G<u32>(r5 + 0x50) = r10;
        *G<u32>(r5 + 0x54) = r10;
        *G<u32>(r5 + 0x58) = (*G<u32>(r5 + 0x58) & 0xc0000000) & 0x3fffffff;
        *G<u32>(r5 + 0x5c) = r4;
        *G<u32>(r5 + 0x60) = r10;
        t25 = *G<u8>(r8 + 0xd4);
        *G<u8>(r5 + 0x3a) = ((t25 != 0) ? 1 : t25);
        *G<u32>(r5 - 0x1bc) = 0x4d0050;
        *G<u32>(r5 + 0x64) = *G<u32>(r4 + 0x1c);
        *G<u32>(r5 + 0x68) = r10;
        *G<u32>(r5 + 0x6c) = r10;
        *G<u32>(r5 + 0x70) = r10;
        *G<u32>(r5 + 0x74) = r10;
        *G<u32>(r5 + 0x78) = (*G<u32>(r5 + 0x78) & 0xc0000000) & 0x3fffffff;
        *G<u32>(r5 + 0x7c) = r10;
        *G<u32>(r5 + 0x80) = r10;
        *G<u32>(r5 + 0x84) = r10;
        *G<u32>(r5 + 0x88) = r10;
        *G<u32>(r5 + 0x8c) = (*G<u32>(r5 + 0x8c) & 0xc0000000) & 0x3fffffff;
        *G<u32>(r5 + 0x90) = 0x4d1188;
        *G<u32>(r5 + 0x94) = 0x4d11bc;
        *G<float>(r5 + 0x9c) = f16;
        *G<float>(r5 + 0x98) = f16;
        *G<float>(r5 + 0xa0) = f17;
        *G<float>(r5 + 0xa4) = f16;
        *G<float>(r5 + 0xa8) = 16777215.0f;
        *G<u32>(r5 + 0xac) = 0x136c94;
        *G<u32>(r5 + 0xb0) = r10;
        t29 = *G<u32>(r5 - 0x1bc);
        t30 = *G<u32>(fr + 0x38);
        t32 = vcallx(r5 - 0x1bc, 9, t30, *G<u32>(t29 + 0x24), 0x4d11bc, 16777215.0f);
        t103 = xr.s0;
        r1 = 0;
        r0 = t32 & 0x80000000;
        r2 = 0;
        r14 = 0;
        f0 = t103;
        r5 = r5 - 0x1bc;
        r3 = 0;
        if (!((s32)(t32 & 0x80000000) < 0)) goto L_13af7c;
    L_13af54:
        t35 = vcall(r5, 0, *G<u32>(*G<u32>(r5)), r2, r3);
        t39 = vcall(*G<u32>(r5 + 4), 3, r5);
        r0 = t39;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_13b1a4;
    L_13af7c:
        t40 = *G<u32>(r8 + 0xe0);
        r11 = t40;
        r4 = 0;
        if ((s32)t40 > (s32)0) {
        L_13af8c:
            t41 = *G<u32>(r8 + 0xe4);
            t42 = ((t41 == 0) ? r10 : ((t41 != 0) ? ((r8 + 0xe4) + t41) : (r8 + 0xe4)));
            t43 = *G<u32>(t42 + (r4 << 2));
            t44 = *G<u32>(r8 + 0xc8);
            t45 = ((t43 == 0) ? r10 : ((t43 != 0) ? (t43 + (t42 + (r4 << 2))) : r7));
            t46 = ((t44 == 0) ? r10 : ((t44 != 0) ? (t44 + (r8 + 0xc8)) : t44)) + (r4 << 2);
            t47 = *G<u32>(t46);
            r1 = t47;
            r0 = ((t47 == 0) ? r10 : ((t47 != 0) ? (t46 + t47) : t46));
            r7 = t45;
            if (((t47 == 0) ? r10 : ((t47 != 0) ? (t46 + t47) : t46)) != 0) {
                t48 = *G<u32>(r0);
                r2 = t48;
                r1 = 0x10000002 & ~t48;
                r0 = (((0x10000002 & ~t48) != 0) ? 0 : r0);
            }
            t49 = *G<u32>(r7 + 0x30);
            t50 = ((t49 == 0) ? r10 : ((t49 != 0) ? ((r7 + 0x30) + t49) : (r7 + 0x30)));
            t51 = *G<u32>(fr + 0x38);
            t53 = (u32)sub_1426B0(r0, *G<u32>(t50), t51, r9, f0);
            r2 = 0;
            r1 = 0;
            r3 = 0;
            r0 = t53;
            r14 = 0;
            if (t53 == 0) goto L_13b138;
            t54 = *G<u32>(r5 + 0x244);
            t55 = *G<u32>(r5 + 0x240);
            t56 = *G<u32>(r5 + 0x238);
            r1 = (u32)((s32)(t54 - t55) >> 2);
            r2 = t55;
            r3 = t56;
            if ((s32)(u32)((s32)(t54 - t55) >> 2) > (s32)t56) {
                *G<u32>(r2 + (*G<u32>(r5 + 0x224) << 2)) = r0;
                t58 = *G<u32>(r5 + 0x238);
                *G<u32>(r5 + 0x238) = t58 + 1;
                r1 = t58;
                r2 = t58 + 1;
            }
            *G<u8>(fr + 8) = 1;
            *G<u8>(fr + 9) = 1;
            *G<u32>(fr + 0x14) = 1;
            *G<u32>(fr + 0x18) = r10;
            *G<u32>(fr + 4) = r0;
            *G<u32>(fr + 0x10) = r10;
            t59 = *G<u32>(fr + 0x38);
            *G<u32>(fr + 0x1c) = r10;
            *G<u32>(fr + 0xc) = r10;
            *G<u32>(fr + 0) = r9;
            t60 = (u32)sub_141604(r5, r7, fr + 8, t59, f0, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r0 = t60;
            r14 = 0;
            if (t60 == 0) goto L_13b138;
            t61 = *G<u32>(r5 + 0x230);
            t62 = *G<u32>(r5 + 0x22c);
            t63 = *G<u32>(r5 + 0x224);
            r2 = (u32)((s32)(t61 - t62) >> 2);
            r3 = t62;
            r1 = t63;
            if ((s32)(u32)((s32)(t61 - t62) >> 2) > (s32)t63) {
                *G<u32>(r3 + (r1 << 2)) = r0;
                t64 = *G<u32>(r5 + 0x224);
                *G<u32>(r5 + 0x224) = t64 + 1;
                r0 = t64;
                r1 = t64 + 1;
            }
            cnd_13b0c4 = (s32)(r4 + 1) < (s32)r11;
            r4 = r4 + 1;
            if (cnd_13b0c4) goto L_13af8c;
        }
        if (r6 == 0) goto L_13b2e0;
        r4 = r5;
        r1 = r5;
        goto L_13b110;
    L_13b110:
        t65 = *G<u32>(r6 + 0xc);
        r0 = t65;
        if (t65 == 0) goto L_13b1b8;
        if (r0 == r1) goto L_13b2e0;
        t66 = (u32)sub_31BB64(r0, r1);
        r0 = t66;
        r14 = 0;
        if (t66 != 0) goto L_13b2e0;
        goto L_13b1b8;
    L_13b138:
        t67 = *G<u32>(r5 + 0x220);
        r0 = t67;
        r4 = 0;
        if (t67 > 0) {
        L_13b148:
            t68 = *G<u32>(r5 + 0x22c);
            t69 = *G<u32>(t68 + (r4 << 2));
            r0 = t68;
            r7 = t68 + (r4 << 2);
            r6 = t69;
            if (t69 != 0) {
                t72 = vcallx(r6, 0, *G<u32>(*G<u32>(r6)), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
                t73 = *G<u32>(r6 + 4);
                t76 = vcallx(t73, 3, r6, *G<u32>(*G<u32>(t73) + 0xc), 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
                *G<u32>(r7) = r10;
                t77 = *G<u32>(r5 + 0x22c);
                *G<u32>(t77 + (r4 << 2)) = r10;
                r0 = t77;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            t78 = *G<u32>(r5 + 0x220);
            cnd_13b18c = t78 > (r4 + 1);
            r0 = t78;
            r4 = r4 + 1;
            if (cnd_13b18c) goto L_13b148;
        }
        if (r5 != 0) goto L_13af54;
    L_13b1a4:
        r0 = 0;
    }
L_13b1a8:
    return r0;
L_13b1b8:
    t79 = *G<u32>(r4 + 0xc);
    r0 = t79;
    if (t79 == 0) {
        t80 = *G<u32>(r6 + 0x18);
        t81 = *G<u32>(r6 + 0x1c);
        t82 = *G<u32>(r6 + 0x20);
        r1 = t82 & 0x3fffffff;
        r3 = t81 - t80;
        r2 = t82;
        r0 = 1;
        if ((s32)(t82 & 0x3fffffff) <= (s32)(u32)((s32)(t81 - t80) >> 2)) {
            t83 = (s32)(r2 & 0x3fffffff) >= (s32)((r1 == 0) ? 1 : ((r1 != 0) ? (r1 << 1) : r7));
            r7 = ((r1 == 0) ? 1 : ((r1 != 0) ? (r1 << 1) : r7));
            r1 = r2 & 0x3fffffff;
            if (t83 == 0) {
                t84 = *G<u32>(r6 + 0x14);
                r0 = t84;
                if (t84 != 0) {
                    r0 = r2 & 0xc0000000;
                    r11 = 1;
                    if ((r2 & 0xc0000000) == 0x40000000) goto L_13b220;
                }
                r0 = r10;
                goto L_13b2d4;
            L_13b220:
                t85 = *G<u32>(r6 + 0x14);
                t88 = vcallx(t85, 2, r7 << 2, 0x20, *G<u32>(*G<u32>(t85) + 8), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
                t89 = *G<u32>(r6 + 0x18);
                t90 = *G<u32>(r6 + 0x1c);
                r0 = t89;
                r1 = t88;
                r2 = t90;
                r3 = 0;
                r14 = 0;
                r8 = t88;
                r9 = 0;
                if (t89 != t90) {
                L_13b254:
                    if (r1 != 0) { t91 = *G<u32>(r0); }
                    if (r1 != 0) { *G<u32>(r1) = ((r1 != 0) ? t91 : r12); }
                    cnd_13b254 = (r0 + 4) != r2;
                    r12 = ((r1 != 0) ? t91 : r12);
                    r0 = r0 + 4;
                    r1 = r1 + 4;
                    if (cnd_13b254) goto L_13b254;
                    t92 = *G<u32>(r6 + 0x1c);
                    t93 = *G<u32>(r6 + 0x18);
                    r0 = t92 - t93;
                    r1 = t93;
                    r9 = (u32)((s32)(t92 - t93) >> 2);
                }
                t94 = *G<u32>(r6 + 0x18);
                r1 = t94;
                if (t94 != 0) {
                    t95 = *G<u32>(r6 + 0x14);
                    t98 = vcallx(t95, 3, r1, *G<u32>(*G<u32>(t95) + 0xc), r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
                    r0 = t98;
                    r2 = 0;
                    r1 = 0;
                    r3 = 0;
                    r14 = 0;
                }
                *G<u32>(r6 + 0x1c) = r8 + (r9 << 2);
                *G<u32>(r6 + 0x18) = r8;
                *G<u32>(r6 + 0x20) = (*G<u32>(r6 + 0x20) & 0xc0000000) | r7;
                r0 = r11;
            }
        }
        t100 = *G<u32>(r6 + 0x1c);
        if (t100 != 0) { *G<u32>(t100) = r4; }
        t101 = *G<u32>(r6 + 0x1c);
        *G<u32>(r6 + 0x1c) = t101 + 4;
        r1 = t101 + 4;
    L_13b2d4:
        if (r0 != 0) { t102 = *G<u32>(r6 + 0x10); }
        if (r0 != 0) { *G<u32>(r4 + 0xc) = ((r0 != 0) ? t102 : r0); }
        r0 = ((r0 != 0) ? t102 : r0);
    }
L_13b2e0:
    r0 = r5;
    goto L_13b1a8;
}

// 0x13b2e8: machine-generated draft
// not decompiled yet: sub_142864, sub_143164, sub_316154, sub_31BB64, sub_31C880, sub_321408
GFUNC(0x13b2e8, u32, sub_13B2E8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f16{}, f17{};
    u32 t1{}, t100{}, t101{}, t102{}, t103{}, t104{}, t105{}, t108{}, t109{}, t11{}, t110{}, t111{}, t112{}, t113{}, t114{}, t115{}, t118{}, t119{}, t12{}, t122{}, t15{}, t16{}, t17{}, t2{}, t20{}, t21{}, t22{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t5{}, t50{}, t51{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t60{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{}, t71{}, t72{}, t73{}, t75{}, t76{}, t77{}, t79{}, t8{}, t80{}, t82{}, t83{}, t86{}, t87{}, t88{}, t89{}, t9{}, t90{}, t91{}, t92{}, t93{}, t94{}, t95{}, t98{}, t99{};
    float t123{}, t124{}, t125{}, t126{}, t70{}, t74{};
    bool cnd_13b49c{}, cnd_13b4e4{}, cnd_13b510{}, cnd_13b600{}, cnd_13b60c{}, cnd_13b664{}, cnd_13b910{};
    const Frame fr(80);   // 80 bytes of locals
    *G<u32>(fr + 8) = 0;
    *G<u8>(fr + 0xc) = 1;
    t1 = *G<u32>(r0 + 0x1c);
    r12 = 1;
    r6 = r1;
    r10 = 0;
    r9 = r0;
    r8 = r3;
    r11 = r2;
    r7 = 1;
    r1 = t1;
    if (t1 == 0) goto L_13b458;
    *G<u32>(fr + 0) = r1;
    *G<u8>(fr + 4) = 0;
    r2 = fr + 8;
    r0 = 0;
    r3 = fr + 0;
    if ((fr + 8) != (fr + 0)) {
        t2 = *G<u32>(fr + 4);
        *G<u32>(fr + 0) = r10;
        *G<u8>(fr + 4) = r12;
        *G<u32>(fr + 8) = r1;
        *G<u8>(fr + 0xc) = t2;
        r0 = t2;
    }
    t3 = *G<u32>(fr + 0);
    r0 = t3;
    if (t3 == 0) goto L_13b394;
    t4 = *G<u8>(fr + 4);
    t5 = *G<u32>(fr + 0);
    r0 = t4;
    r4 = t5;
    if (t4 == 0) goto L_13b394;
    t8 = vcallx(r4, 0, *G<u32>(*G<u32>(r4)), r2, r3, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
    t9 = *G<u32>(r4 + 4);
    t11 = *G<u32>(*G<u32>(t9) + 0xc);
    r0 = t9;
    r1 = r4;
    r2 = t11;
    r3 = 0;
    r14 = 0;
L_13b390:
    t12 = fcallx(r2, r0, r1, r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
    r0 = t12;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_13b394:
    t15 = vcallx(r8, 2, 0x234, 4, *G<u32>(*G<u32>(r8) + 8), 0.0f, 0.0f, *G<u32>(fr + 0));
    r0 = t15;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    r5 = ((t15 == 0) ? 0 : r5);
    if (t15 == 0) goto L_13b830;
    t16 = (u32)sub_316154(r0, r8, r11, r9);
    *G<u32>(t16) = 0x4d0660;
    *G<u32>(t16 + 0x148) = r10;
    *G<u32>(t16 + 0x14c) = r10;
    *G<u32>(t16 + 0x150) = r10;
    *G<u32>(t16 + 0x154) = r10;
    *G<u32>(t16 + 0x158) = r10;
    *G<u32>(t16 + 0x15c) = r10;
    *G<u32>(t16 + 0x160) = r10;
    *G<u32>(t16 + 0x164) = r10;
    *G<u32>(t16 + 0x168) = r10;
    t17 = *G<u32>(t16 + 0x16c);
    *G<u32>(t16 + 0x16c) = (t17 & 0xc0000000) & 0x3fffffff;
    *G<u32>(t16 + 0x170) = r10;
    *G<u32>(t16 + 0x174) = r10;
    *G<u32>(t16 + 0x178) = r10;
    *G<u32>(t16 + 0x17c) = r10;
    *G<u32>(t16 + 0x180) = r10;
    *G<u32>(t16 + 0x184) = (*G<u32>(t16 + 0x184) & 0xc0000000) & 0x3fffffff;
    *G<u32>(t16 + 0x188) = *G<u32>(r9 + 0x10);
    t20 = *G<u32>(0x5b1e6c);
    r1 = t20;
    r4 = r9;
    r2 = (t17 & 0xc0000000) & 0x3fffffff;
    r3 = 0;
    r0 = t16;
    r14 = 0;
    f16 = 1.0f;
    f17 = 0.0f;
    r5 = t16 + 0x18c;
    r9 = 0x5b1e6c;
    if ((t20 & 1) != 0) goto L_13b6d4;
    goto L_13b688;
L_13b458:
    t21 = *G<u32>(r2 + 0xe0);
    *G<u32>(fr + 4) = ((t21 == 0) ? r10 : ((t21 != 0) ? (t21 + (r2 + 0xe0)) : t21));
    t22 = *G<u32>(((t21 == 0) ? r10 : ((t21 != 0) ? (t21 + (r2 + 0xe0)) : t21)) + 0x18);
    if (t22 == 0) { *G<u32>(fr + 0x20) = r10; }
    r1 = ((t21 == 0) ? r10 : ((t21 != 0) ? (t21 + (r2 + 0xe0)) : t21));
    r0 = r3;
    r5 = t22;
    if (t22 != 0) {
        t25 = vcallx(r0, 2, r5 << 6, 0x20, *G<u32>(*G<u32>(r0) + 8), f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8));
        t126 = xr.s3;
        t125 = xr.s2;
        t124 = xr.s1;
        t123 = xr.s0;
        *G<u32>(fr + 0x20) = t25;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r0 = t25;
        r14 = 0;
        f0 = t123;
        f1 = t124;
        f2 = t125;
        f3 = t126;
    }
    *G<u32>(fr + 0) = ((r7 & 0xc0000000) | r5) & 0x3fffffff;
    t26 = *G<u32>(fr + 4);
    t27 = *G<u32>(fr + 0x20);
    t28 = *G<u32>(t26 + 0x1c);
    t29 = ((t28 == 0) ? r10 : ((t28 != 0) ? ((t26 + 0x1c) + t28) : (t26 + 0x1c)));
    t31 = *G<u32>(*G<u32>(fr + 4) + 0x18);
    t32 = ((t29 == 0) ? 0 : ((t29 != 0) ? (t29 + 0x1c) : r5)) + (t31 << 4);
    cnd_13b49c = ((t29 == 0) ? 0 : ((t29 != 0) ? (t29 + 0x1c) : r5)) == t32;
    r0 = t31;
    r4 = t27;
    r1 = t28;
    r5 = ((t29 == 0) ? 0 : ((t29 != 0) ? (t29 + 0x1c) : r5));
    r7 = t32;
    if (!(cnd_13b49c)) {
    L_13b4e4:
        t33 = *G<u32>(r5 + 0xc);
        cnd_13b4e4 = r4 == 0;
        r1 = ((t33 == 0) ? r10 : ((t33 != 0) ? (t33 + (r5 + 0xc)) : t33));
        r0 = r4;
        r4 = r4 + 0x40;
        if (!(cnd_13b4e4)) {
            *G<u32>(r0 + 0x3c) = 0x801;
            t34 = (u32)sub_143164(r0, r1);
            t35 = xr.r1;
            r2 = 0;
            r1 = t35;
            r3 = 0;
            r14 = 0;
            r0 = t34;
        }
        cnd_13b510 = (r5 + 0x10) != r7;
        r5 = r5 + 0x10;
        if (cnd_13b510) goto L_13b4e4;
    }
    t36 = *G<u32>(fr + 0x20);
    *G<u32>(fr + 0x10) = r8;
    *G<u32>(fr + 0x14) = t36;
    *G<u32>(fr + 0x18) = r4;
    t37 = *G<u32>(fr + 0);
    *G<u32>(fr + 0) = r8;
    *G<u32>(fr + 0x1c) = t37;
    t38 = (u32)(s32)*G<s8>(r9);
    t39 = *G<u32>(r9 + 4);
    t41 = (u32)sub_142864(*G<u32>(fr + 4), t39, t38, fr + 0x10, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
    *G<u32>(fr + 0) = t41;
    *G<u8>(fr + 4) = 1;
    r0 = t41;
    r1 = fr + 0;
    r5 = fr + 8;
    r3 = 0;
    r2 = 0;
    r4 = r10;
    r14 = 0;
    r7 = 1;
    if ((fr + 8) != (fr + 0)) {
        t42 = *G<u32>(fr + 4);
        t43 = *G<u32>(fr + 8);
        *G<u32>(fr + 8) = r0;
        *G<u32>(fr + 0) = t43;
        t44 = *G<u8>(fr + 0xc);
        *G<u8>(fr + 0xc) = t42;
        *G<u8>(fr + 4) = t44;
        r3 = fr + 4;
        r1 = r0;
        r2 = t44;
        r0 = t42;
    }
    t45 = *G<u32>(fr + 0);
    r0 = t45;
    if (t45 != 0) {
        t46 = *G<u8>(fr + 4);
        t47 = *G<u32>(fr + 0);
        r0 = t46;
        r5 = t47;
        if (t46 != 0) {
            t50 = vcallx(r5, 0, *G<u32>(*G<u32>(r5)), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
            t51 = *G<u32>(r5 + 4);
            t54 = vcallx(t51, 3, r5, *G<u32>(*G<u32>(t51) + 0xc), 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
            r0 = t54;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    t55 = *G<u32>(fr + 0x18);
    t56 = *G<u32>(fr + 0x14);
    t57 = ((t55 > t56) ? (((t55 > t56) ? (t55 - t56) : r2) << 0x19) : ((t55 > t56) ? (t55 - t56) : r2));
    t58 = (s32)(r7 + (u32)((s32)(t55 - t56) >> 6)) <= (s32)(((t55 <= t56) ? 0 : ((t55 > t56) ? (t57 >> 0x1f) : t57)) + 1);
    r0 = ((t55 <= t56) ? 0 : ((t55 > t56) ? (t57 >> 0x1f) : t57)) + 1;
    r1 = t56;
    r5 = r7;
    r2 = r7 + (u32)((s32)(t55 - t56) >> 6);
    r3 = t55 - t56;
    if (t58 == 0) {
    L_13b600:
        cnd_13b600 = (s32)r2 > (s32)(r0 + 2);
        r0 = r0 + 2;
        if (cnd_13b600) goto L_13b600;
    }
    t59 = *G<u32>(fr + 0x10);
    *G<u32>(fr + 0x18) = r1;
    if (t59 != 0) { t60 = *G<u32>(fr + 0x14); }
    cnd_13b60c = (t59 == 0) || (((t59 != 0) ? t60 : r1) == 0);
    r0 = t59;
    r1 = ((t59 != 0) ? t60 : r1);
    if (!(cnd_13b60c)) {
        t63 = vcallx(r0, 3, r1, *G<u32>(*G<u32>(r0) + 0xc), r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
        r2 = 0;
        r0 = t63;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    t64 = ((r4 > r4) ? (((r4 > r4) ? (r4 - r4) : r2) << 0x19) : ((r4 > r4) ? (r4 - r4) : r2));
    t65 = (s32)(r5 + (u32)((s32)(r4 - r4) >> 6)) <= (s32)(((r4 <= r4) ? 0 : ((r4 > r4) ? (t64 >> 0x1f) : t64)) + 1);
    r0 = ((r4 <= r4) ? 0 : ((r4 > r4) ? (t64 >> 0x1f) : t64)) + 1;
    r1 = r5 + (u32)((s32)(r4 - r4) >> 6);
    r2 = ((r4 <= r4) ? 0 : ((r4 > r4) ? (t64 >> 0x1f) : t64));
    r7 = 0;
    if (t65 == 0) {
    L_13b664:
        cnd_13b664 = (s32)r1 > (s32)(r0 + 2);
        r0 = r0 + 2;
        if (cnd_13b664) goto L_13b664;
    }
    if ((r8 != 0) && (r4 != 0)) { t66 = *G<u32>(r8); }
    if ((r8 != 0) && (r4 != 0)) { t67 = *G<u32>((((r8 != 0) && (r4 != 0)) ? t66 : r2) + 0xc); }
    t68 = (((r8 != 0) && (r4 != 0)) ? t67 : (((r8 != 0) && (r4 != 0)) ? t66 : r2));
    r0 = r8;
    r1 = ((r8 != 0) ? r4 : r1);
    r2 = t68;
    if ((r8 == 0) || (r4 == 0)) goto L_13b394;
    goto L_13b390;
L_13b688:
    t69 = (u32)sub_321408(0x5b1e6c, r1, r2, r3);
    t70 = xr.s0;
    r0 = t69;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t70;
    if (t69 != 0) {
        *G<float>(0x60ae8c) = f16;
        *G<float>(0x60ae90) = f17;
        *G<float>(0x60ae94) = f17;
        *G<float>(0x60ae98) = f17;
        *G<float>(0x60ae9c) = f17;
        *G<float>(0x60aea0) = f16;
        *G<float>(0x60aea4) = f17;
        *G<float>(0x60aea8) = f17;
        *G<float>(0x60aeac) = f17;
        *G<float>(0x60aeb0) = f17;
        *G<float>(0x60aeb4) = f16;
        *G<float>(0x60aeb8) = f17;
        r0 = 0x5b1e6c;
        r1 = 0x60aea0;
    }
L_13b6d4:
    t71 = (u32)sub_31C880(r5, 0x60ae8c);
    t72 = *G<u32>(r9);
    r1 = 0;
    r0 = t72;
    r2 = 0;
    r14 = 0;
    r5 = r5 + 0x30;
    if ((t72 & 1) == 0) {
        t73 = (u32)sub_321408(0x5b1e6c, r1, r2, r3);
        t74 = xr.s0;
        r0 = t73;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t74;
        if (t73 != 0) {
            *G<float>(0x60ae8c) = f16;
            *G<float>(0x60ae90) = f17;
            *G<float>(0x60ae94) = f17;
            *G<float>(0x60ae98) = f17;
            *G<float>(0x60ae9c) = f17;
            *G<float>(0x60aea0) = f16;
            *G<float>(0x60aea4) = f17;
            *G<float>(0x60aea8) = f17;
            *G<float>(0x60aeac) = f17;
            *G<float>(0x60aeb0) = f17;
            *G<float>(0x60aeb4) = f16;
            *G<float>(0x60aeb8) = f17;
            r0 = 0x5b1e6c;
            r1 = 0x60aea0;
        }
    }
    t75 = (u32)sub_31C880(r5, 0x60ae8c);
    *G<u32>(r5 + 0x30) = r10;
    *G<u8>(r5 + 0x34) = 1;
    *G<u8>(r5 + 0x38) = r10;
    *G<u8>(r5 + 0x39) = 1;
    *G<u8>(r5 + 0x3a) = 1;
    t76 = *G<u32>(r4 + 0x14);
    t77 = *G<u32>(r4 + 0x18);
    *G<u8>(r5 + 0x3b) = ((t76 != 0) ? 1 : t76) | ((t77 != 0) ? 2 : t77);
    *G<u32>(r5 + 0x3c) = r10;
    *G<u32>(r5 + 0x40) = r10;
    *G<u32>(r5 + 0x44) = r10;
    *G<u32>(r5 + 0x48) = (*G<u32>(r5 + 0x48) & 0xc0000000) & 0x3fffffff;
    *G<u32>(r5 + 0x4c) = r10;
    *G<u32>(r5 + 0x50) = r10;
    *G<u32>(r5 + 0x54) = r10;
    t79 = *G<u32>(r5 + 0x58);
    *G<u32>(r5 + 0x58) = (t79 & 0xc0000000) & 0x3fffffff;
    *G<u32>(r5 + 0x5c) = r4;
    *G<u32>(r5 + 0x60) = r10;
    t80 = *G<u8>(r11 + 0xd4);
    *G<u8>(r5 + 0x3a) = ((t80 != 0) ? 1 : t80);
    r1 = (t79 & 0xc0000000) & 0x3fffffff;
    r0 = 0x4d00b8;
    r2 = r5 + 0x5c;
    r14 = 0;
    r5 = r5 - 0x1bc;
    goto L_13b7f8;
L_13b7f8:
    *G<u32>(r5) = r0;
    *G<u32>(r5 + 0x220) = *G<u32>(fr + 8);
    t82 = *G<u8>(fr + 0xc);
    *G<u8>(r5 + 0x224) = t82;
    *G<u32>(fr + 8) = r10;
    *G<u32>(r5 + 0x22c) = 0xffffffff;
    *G<u32>(r5 + 0x228) = r10;
    *G<u8>(r5 + 0x230) = r7;
    *G<u8>(r5 + 0x231) = r10;
    if (r7 == 0) { t83 = *G<u32>(r5 + 0x220); }
    if (r7 == 0) { *G<u32>(((r7 == 0) ? t83 : 0xffffffff) + 0xc) = r5; }
    r1 = t82;
    r0 = ((r7 == 0) ? t83 : 0xffffffff);
L_13b830:
    t86 = vcallx(r5, 9, r8, *G<u32>(*G<u32>(r5) + 0x24), r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    r0 = t86;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (r6 != 0) {
        t87 = *G<u32>(r6 + 0xc);
        r0 = t87;
        r1 = r5;
        r4 = r5;
        if (t87 != 0) {
            if (r0 == r1) goto L_13b998;
            t88 = (u32)sub_31BB64(r0, r1);
            r0 = t88;
            r14 = 0;
            if (t88 != 0) goto L_13b998;
        }
        t89 = *G<u32>(r4 + 0xc);
        r0 = t89;
        if (t89 == 0) {
            t90 = *G<u32>(r6 + 0x18);
            t91 = *G<u32>(r6 + 0x1c);
            t92 = *G<u32>(r6 + 0x20);
            r2 = t91 - t90;
            r0 = t92 & 0x3fffffff;
            r1 = t92;
            r11 = 1;
            if ((s32)(t92 & 0x3fffffff) <= (s32)(u32)((s32)(t91 - t90) >> 2)) {
                t93 = (s32)(r1 & 0x3fffffff) >= (s32)((r0 == 0) ? 1 : ((r0 != 0) ? (r0 << 1) : r7));
                r7 = ((r0 == 0) ? 1 : ((r0 != 0) ? (r0 << 1) : r7));
                r0 = r1 & 0x3fffffff;
                if (t93 == 0) {
                    t94 = *G<u32>(r6 + 0x14);
                    r0 = t94;
                    if (t94 != 0) {
                        r0 = r1 & 0xc0000000;
                        r11 = 1;
                        if ((r1 & 0xc0000000) == 0x40000000) goto L_13b8dc;
                    }
                    r11 = r10;
                    goto L_13b98c;
                L_13b8dc:
                    t95 = *G<u32>(r6 + 0x14);
                    t98 = vcallx(t95, 2, r7 << 2, 0x20, *G<u32>(*G<u32>(t95) + 8), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
                    t99 = *G<u32>(r6 + 0x18);
                    t100 = *G<u32>(r6 + 0x1c);
                    r0 = t99;
                    r1 = t98;
                    r2 = t100;
                    r3 = 0;
                    r14 = 0;
                    r8 = t98;
                    r9 = 0;
                    if (t99 != t100) {
                    L_13b910:
                        if (r1 != 0) { t101 = *G<u32>(r0); }
                        if (r1 != 0) { *G<u32>(r1) = ((r1 != 0) ? t101 : r12); }
                        cnd_13b910 = (r0 + 4) != r2;
                        r12 = ((r1 != 0) ? t101 : r12);
                        r0 = r0 + 4;
                        r1 = r1 + 4;
                        if (cnd_13b910) goto L_13b910;
                        t102 = *G<u32>(r6 + 0x1c);
                        t103 = *G<u32>(r6 + 0x18);
                        r0 = t102 - t103;
                        r1 = t103;
                        r9 = (u32)((s32)(t102 - t103) >> 2);
                    }
                    t104 = *G<u32>(r6 + 0x18);
                    r1 = t104;
                    if (t104 != 0) {
                        t105 = *G<u32>(r6 + 0x14);
                        t108 = vcallx(t105, 3, r1, *G<u32>(*G<u32>(t105) + 0xc), r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
                        r0 = t108;
                        r2 = 0;
                        r1 = 0;
                        r3 = 0;
                        r14 = 0;
                    }
                    *G<u32>(r6 + 0x1c) = r8 + (r9 << 2);
                    *G<u32>(r6 + 0x18) = r8;
                    t109 = *G<u32>(r6 + 0x20);
                    *G<u32>(r6 + 0x20) = (t109 & 0xc0000000) | r7;
                    r0 = (t109 & 0xc0000000) | r7;
                }
            }
            t110 = *G<u32>(r6 + 0x1c);
            if (t110 != 0) { *G<u32>(t110) = r4; }
            t111 = *G<u32>(r6 + 0x1c);
            *G<u32>(r6 + 0x1c) = t111 + 4;
            r0 = t111 + 4;
        L_13b98c:
            if (r11 != 0) { t112 = *G<u32>(r6 + 0x10); }
            if (r11 != 0) { *G<u32>(r4 + 0xc) = ((r11 != 0) ? t112 : r0); }
            r0 = ((r11 != 0) ? t112 : r0);
        }
    }
L_13b998:
    t113 = *G<u32>(fr + 8);
    r0 = t113;
    if (t113 != 0) {
        t114 = *G<u8>(fr + 0xc);
        t115 = *G<u32>(fr + 8);
        r0 = t114;
        r4 = t115;
        if (t114 != 0) {
            t118 = vcallx(r4, 0, *G<u32>(*G<u32>(r4)), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
            t119 = *G<u32>(r4 + 4);
            t122 = vcallx(t119, 3, r4, *G<u32>(*G<u32>(t119) + 0xc), 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
            r0 = t122;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    return r5;
}

// 0x13b9e8: machine-generated draft
// not decompiled yet: sub_316154, sub_31BB64
GFUNC(0x13b9e8, u32, sub_13B9E8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r12{}, r14{};
    u32 t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t19{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t4{}, t7{}, t8{}, t9{};
    bool cnd_13bb1c{};
    t3 = vcallx(r3, 2, 0x148, 4, *G<u32>(*G<u32>(r3) + 8), f0, f1, 0, 0, f2, f3);
    r4 = r0;
    r5 = r3;
    r7 = ((t3 == 0) ? 0 : r2);
    r6 = r1;
    r14 = 0;
    r0 = t3;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    if (t3 != 0) {
        t4 = (u32)sub_316154(r0, r5, r6, r7);
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r0 = t4;
        r14 = 0;
        r7 = t4;
    }
    t7 = vcall(r7, 9, r5, *G<u32>(*G<u32>(r7) + 0x24), r3);
    r1 = 0;
    r0 = t7;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (r4 != 0) {
        t8 = *G<u32>(r4 + 0xc);
        r0 = t8;
        r1 = r7;
        r5 = r7;
        r8 = 0;
        r9 = 1;
        if (t8 != 0) {
            if (r0 == r1) goto L_13bba4;
            t9 = (u32)sub_31BB64(r0, r1);
            r0 = t9;
            r14 = 0;
            if (t9 != 0) goto L_13bba4;
        }
        t10 = *G<u32>(r5 + 0xc);
        r0 = t10;
        if (t10 == 0) {
            t11 = *G<u32>(r4 + 0x18);
            t12 = *G<u32>(r4 + 0x1c);
            t13 = *G<u32>(r4 + 0x20);
            r2 = t12 - t11;
            r0 = t13 & 0x3fffffff;
            r1 = t13;
            r10 = 1;
            if ((s32)(t13 & 0x3fffffff) <= (s32)(u32)((s32)(t12 - t11) >> 2)) {
                t14 = (s32)(r1 & 0x3fffffff) >= (s32)((r0 == 0) ? 1 : ((r0 != 0) ? (r0 << 1) : r6));
                r6 = ((r0 == 0) ? 1 : ((r0 != 0) ? (r0 << 1) : r6));
                r0 = r1 & 0x3fffffff;
                if (t14 == 0) {
                    t15 = *G<u32>(r4 + 0x14);
                    r0 = t15;
                    if (t15 != 0) {
                        r0 = r1 & 0xc0000000;
                        r10 = r9;
                        if ((r1 & 0xc0000000) == 0x40000000) goto L_13bae8;
                    }
                    r10 = r8;
                    goto L_13bb98;
                L_13bae8:
                    t19 = vcall(*G<u32>(r4 + 0x14), 2, r6 << 2, 0x20);
                    t20 = *G<u32>(r4 + 0x18);
                    t21 = *G<u32>(r4 + 0x1c);
                    r0 = t20;
                    r1 = t19;
                    r2 = t21;
                    r3 = 0;
                    r14 = 0;
                    r8 = t19;
                    r9 = 0;
                    if (t20 != t21) {
                    L_13bb1c:
                        if (r1 != 0) { t22 = *G<u32>(r0); }
                        if (r1 != 0) { *G<u32>(r1) = ((r1 != 0) ? t22 : r12); }
                        cnd_13bb1c = (r0 + 4) != r2;
                        r12 = ((r1 != 0) ? t22 : r12);
                        r0 = r0 + 4;
                        r1 = r1 + 4;
                        if (cnd_13bb1c) goto L_13bb1c;
                        t23 = *G<u32>(r4 + 0x1c);
                        t24 = *G<u32>(r4 + 0x18);
                        r0 = t23 - t24;
                        r1 = t24;
                        r9 = (u32)((s32)(t23 - t24) >> 2);
                    }
                    t25 = *G<u32>(r4 + 0x18);
                    r1 = t25;
                    if (t25 != 0) {
                        t26 = *G<u32>(r4 + 0x14);
                        t29 = vcall(t26, 3, r1, *G<u32>(*G<u32>(t26) + 0xc), r3);
                        r0 = t29;
                        r2 = 0;
                        r1 = 0;
                        r3 = 0;
                        r14 = 0;
                    }
                    *G<u32>(r4 + 0x1c) = r8 + (r9 << 2);
                    *G<u32>(r4 + 0x18) = r8;
                    t30 = *G<u32>(r4 + 0x20);
                    *G<u32>(r4 + 0x20) = (t30 & 0xc0000000) | r6;
                    r0 = (t30 & 0xc0000000) | r6;
                }
            }
            t31 = *G<u32>(r4 + 0x1c);
            if (t31 != 0) { *G<u32>(t31) = r5; }
            t32 = *G<u32>(r4 + 0x1c);
            *G<u32>(r4 + 0x1c) = t32 + 4;
            r0 = t32 + 4;
        L_13bb98:
            if (r10 != 0) { t33 = *G<u32>(r4 + 0x10); }
            if (r10 != 0) { *G<u32>(r5 + 0xc) = ((r10 != 0) ? t33 : r0); }
            r0 = ((r10 != 0) ? t33 : r0);
        }
    }
L_13bba4:
    return r7;
}

// 0x13bbac: machine-generated draft
// not decompiled yet: sub_30D784, sub_30D828
GFUNC(0x13bbac, u32, sub_13BBAC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t2{}, t3{};
    const Frame fr(56, 32);   // 24 bytes of locals, 8 stack arguments
    *G<u32>(fr + 24) = a4;
    *G<u32>(fr + 28) = a5;
    *G<u32>(fr + 32) = a6;
    *G<u32>(fr + 36) = a7;
    *G<u32>(fr + 40) = a8;
    *G<u32>(fr + 44) = a9;
    *G<u32>(fr + 48) = a10;
    *G<u32>(fr + 52) = a11;
    t1 = *G<u32>(r0);
    t2 = *G<float>(fr + 0x18);
    t3 = *G<float>(fr + 0x1c);
    t4 = *G<u32>(r0 + 4);
    *G<u32>(r0) = (((t1 + t4) - 1) & ~(t4 - 1)) + 0x17c;
    *G<float>(fr + 0) = t2;
    *G<float>(fr + 4) = t3;
    t5 = (u32)sub_30D828(r0, r1, r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t6 = *G<u32>(r0 + 4);
    t7 = *G<u32>(r0);
    *G<u32>(r0) = (((t7 + t6) - 1) & ~(t6 - 1)) + 0xe8;
    if ((u32)((s32)(r2 << 0x10) >> 0x18) != 0) { t8 = *G<u32>(r1 + 0x28); }
    t9 = (((u32)((s32)(r2 << 0x10) >> 0x18) != 0) ? ((s32)(((u32)((s32)(r2 << 0x10) >> 0x18) != 0) ? t8 : (u32)((s32)(r2 << 0x10) >> 0x18)) <= (s32)0) : ((s32)(u32)((s32)(r2 << 0x10) >> 0x18) <= (s32)0));
    r6 = r2;
    r4 = r0;
    f0 = t2;
    f1 = t3;
    r5 = r1;
    r14 = 0;
    r1 = (((t7 + t6) - 1) & ~(t6 - 1)) + 0xe8;
    r0 = (((u32)((s32)(r2 << 0x10) >> 0x18) != 0) ? t8 : (u32)((s32)(r2 << 0x10) >> 0x18));
    r2 = (t7 + t6) - 1;
    if (t9 == 0) {
        t10 = *G<u32>(r5 + 0x2c);
        t11 = ((t10 == 0) ? 0 : ((t10 != 0) ? (t10 + (r5 + 0x2c)) : t10)) == 0;
        r1 = ((t11 != 0) ? 0 : 0);
        r2 = r0 & 0xffffff00;
        r0 = ((t10 == 0) ? 0 : ((t10 != 0) ? (t10 + (r5 + 0x2c)) : t10));
        r5 = r5 + 0x2c;
        if (t11 == 0) {
            t12 = *G<u32>(r0 + 0x28);
            r3 = t12;
            r1 = ((t12 != 0) ? (t12 + (r0 + 0x28)) : r1);
            r0 = r0 + 0x28;
        }
        t13 = *G<u32>(r4 + 4);
        *G<u32>(r4) = (((*G<u32>(r4) + t13) - 1) & ~(t13 - 1)) + 0x68;
        return sub_30D784(r4, r1, (u32)(s32)(s8)((r2 & 0xffffff00) | 1));
    }
    return r0;
}

// 0x13bca4: machine-generated draft
// not decompiled yet: sub_316154, sub_31BB64
GFUNC(0x13bca4, u32, sub_13BCA4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t30{}, t31{}, t32{}, t33{}, t34{}, t4{}, t5{}, t8{}, t9{};
    bool cnd_13be0c{};
    r4 = r0;
    r7 = r2;
    r5 = r3;
    if (r1 != 0) {
        t1 = *G<u32>(r1);
        r0 = 0x40000122 & ~t1;
        r2 = 0x40000122;
        r6 = (((0x40000122 & ~t1) == 0) ? r1 : r6);
        if ((0x40000122 & ~t1) == 0) goto L_13bcd4;
    }
    r6 = 0;
L_13bcd4:
    t4 = vcallx(r5, 2, 0x17c, 4, *G<u32>(*G<u32>(r5) + 8), f0, f1, 0, 0, f2, f3);
    r0 = t4;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    r10 = 0;
    if (t4 != 0) {
        t5 = (u32)sub_316154(r0, r5, r6, r7);
        *G<u32>(t5 + 0x148) = 0;
        *G<u32>(t5) = 0x4d0170;
        *G<u32>(t5 + 0x170) = r10;
        *G<u32>(t5 + 0x174) = r10;
        *G<u32>(t5 + 0x178) = r10;
        r1 = 0x4d0170;
        r3 = 0;
        r2 = 0;
        r0 = t5;
        r14 = 0;
    }
    t8 = vcall(r0, 9, r5, *G<u32>(*G<u32>(r0) + 0x24), r3);
    r7 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t8;
    if (r4 != 0) {
        t9 = *G<u32>(r4 + 0xc);
        r0 = t9;
        r1 = r7;
        r5 = r7;
        r11 = 1;
        if (t9 != 0) {
            if (r0 == r1) goto L_13be98;
            t10 = (u32)sub_31BB64(r0, r1);
            r0 = t10;
            r14 = 0;
            if (t10 != 0) goto L_13be98;
        }
        t11 = *G<u32>(r5 + 0xc);
        r0 = t11;
        if (t11 == 0) {
            t12 = *G<u32>(r4 + 0x18);
            t13 = *G<u32>(r4 + 0x1c);
            t14 = *G<u32>(r4 + 0x20);
            r0 = t14 & 0x3fffffff;
            r3 = t13 - t12;
            r2 = t14;
            r1 = 1;
            if ((s32)(t14 & 0x3fffffff) <= (s32)(u32)((s32)(t13 - t12) >> 2)) {
                t15 = (s32)(r2 & 0x3fffffff) >= (s32)((r0 == 0) ? 1 : ((r0 != 0) ? (r0 << 1) : r6));
                r6 = ((r0 == 0) ? 1 : ((r0 != 0) ? (r0 << 1) : r6));
                r0 = r2 & 0x3fffffff;
                if (t15 == 0) {
                    t16 = *G<u32>(r4 + 0x14);
                    r0 = t16;
                    if (t16 != 0) {
                        r0 = r2 & 0xc0000000;
                        if ((r2 & 0xc0000000) == 0x40000000) goto L_13bdd8;
                    }
                    r1 = r10;
                    goto L_13be8c;
                L_13bdd8:
                    t20 = vcall(*G<u32>(r4 + 0x14), 2, r6 << 2, 0x20);
                    t21 = *G<u32>(r4 + 0x18);
                    t22 = *G<u32>(r4 + 0x1c);
                    r0 = t21;
                    r1 = t20;
                    r2 = t22;
                    r3 = 0;
                    r14 = 0;
                    r8 = t20;
                    r9 = 0;
                    if (t21 != t22) {
                    L_13be0c:
                        if (r1 != 0) { t23 = *G<u32>(r0); }
                        if (r1 != 0) { *G<u32>(r1) = ((r1 != 0) ? t23 : r12); }
                        cnd_13be0c = (r0 + 4) != r2;
                        r12 = ((r1 != 0) ? t23 : r12);
                        r0 = r0 + 4;
                        r1 = r1 + 4;
                        if (cnd_13be0c) goto L_13be0c;
                        t24 = *G<u32>(r4 + 0x1c);
                        t25 = *G<u32>(r4 + 0x18);
                        r0 = t24 - t25;
                        r1 = t25;
                        r9 = (u32)((s32)(t24 - t25) >> 2);
                    }
                    t26 = *G<u32>(r4 + 0x18);
                    r1 = t26;
                    if (t26 != 0) {
                        t27 = *G<u32>(r4 + 0x14);
                        t30 = vcall(t27, 3, r1, *G<u32>(*G<u32>(t27) + 0xc), r3);
                        r0 = t30;
                        r2 = 0;
                        r1 = 0;
                        r3 = 0;
                        r14 = 0;
                    }
                    *G<u32>(r4 + 0x1c) = r8 + (r9 << 2);
                    *G<u32>(r4 + 0x18) = r8;
                    t31 = *G<u32>(r4 + 0x20);
                    *G<u32>(r4 + 0x20) = (t31 & 0xc0000000) | r6;
                    r0 = (t31 & 0xc0000000) | r6;
                    r1 = r11;
                }
            }
            t32 = *G<u32>(r4 + 0x1c);
            if (t32 != 0) { *G<u32>(t32) = r5; }
            t33 = *G<u32>(r4 + 0x1c);
            *G<u32>(r4 + 0x1c) = t33 + 4;
            r0 = t33 + 4;
        L_13be8c:
            if (r1 != 0) { t34 = *G<u32>(r4 + 0x10); }
            if (r1 != 0) { *G<u32>(r5 + 0xc) = ((r1 != 0) ? t34 : r0); }
            r0 = ((r1 != 0) ? t34 : r0);
        }
    }
L_13be98:
    return r7;
}

// 0x13bea8: machine-generated draft
GFUNC(0x13bea8, u32, sub_13BEA8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t5{}, t6{}, t7{}, t8{}, t9{};
    u32 fl_13befca{}, fl_13befcb{};
    t1 = *G<u8>(r1 + 0xc0);
    r3 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r0);
        t3 = *G<u32>(r0 + 4);
        *G<u32>(r0) = (((t2 + t3) - 1) & ~(t3 - 1)) + 0x20;
        r4 = (t2 + t3) - 1;
        r12 = (((t2 + t3) - 1) & ~(t3 - 1)) + 0x20;
    }
    t4 = *G<u32>(r1 + 0xbc);
    t5 = ((t4 == 0) ? 0 : ((t4 != 0) ? ((r1 + 0xbc) + t4) : (r1 + 0xbc)));
    r12 = t4;
    r3 = t5;
    if (t5 == 0) goto L_13bf58;
    t6 = *G<u8>(r3 + 4);
    r12 = t6;
    if (t6 == 0) goto L_13bf58;
    t7 = *G<u32>(r3);
    fl_13befca = t7;
    fl_13befcb = 0x10000000;
    r3 = t7;
    if (t7 == 0x10000000) goto L_13c114;
    if ((s32)fl_13befca <= (s32)fl_13befcb) {
        if (r3 == 0x80000000) goto L_13bf3c;
        if (r3 == 0x4000000) goto L_13c14c;
        if (r3 != 0x8000000) goto L_13bf58;
        goto L_13c130;
    }
    if (r3 == 0x20000000) goto L_13c0f8;
    if (r3 != 0x40000000) goto L_13bf58;
    goto L_13c14c;
L_13bf3c:
    t8 = *G<u32>(r0);
    t9 = *G<u32>(r0 + 4);
    r4 = (t8 + t9) - 1;
    r12 = (((t8 + t9) - 1) & ~(t9 - 1)) + 0x1c;
L_13bf54:
    *G<u32>(r0) = r12;
L_13bf58:
    t10 = *G<u32>(r0);
    t11 = *G<u32>(r0 + 4);
    *G<u32>(r0) = (((t10 + t11) - 1) & ~(t11 - 1)) + 0x188;
    t12 = *G<u32>(r2);
    t13 = *G<u32>(r2 + 4);
    t14 = *G<u32>(r2 + 8);
    t15 = *G<u32>(r2 + 0xc);
    t16 = (((t12 & 0xff) | (r5 & 0xffffff00)) & 0xffff00ff) | (((u32)((s32)(t12 << 0x10) >> 0x18) << 8) & 0xff00);
    t17 = *G<u32>(r0 + 4);
    *G<u32>(r0 + 4) = 0x20;
    t18 = *G<u32>(r0 + 8);
    *G<u32>(r0 + 8) = ((t18 >= 0x20) ? t18 : 0x20);
    t19 = *G<u32>(r0);
    *G<u32>(r0) = (t14 << 2) + ((t19 + 0x1f) & 0xffffffe0);
    *G<u32>(r0 + 4) = t17;
    *G<u32>(r0 + 8) = ((((t18 >= 0x20) ? t18 : 0x20) < t17) ? t17 : ((t18 >= 0x20) ? t18 : 0x20));
    r4 = t16;
    r12 = r0;
    r7 = (t19 + 0x1f) & 0xffffffe0;
    r3 = t13;
    r2 = t15;
    r6 = (t14 << 2) + ((t19 + 0x1f) & 0xffffffe0);
    r5 = ((((t18 >= 0x20) ? t18 : 0x20) < t17) ? t17 : ((t18 >= 0x20) ? t18 : 0x20));
    if (t13 == 0) goto L_13c168;
    t20 = *G<u32>(r12 + 4);
    t21 = *G<u32>(r12);
    *G<u32>(r12) = (((t21 + t20) - 1) & ~(t20 - 1)) + 0x14;
    t22 = *G<u32>(r12 + 4);
    t23 = ((((((t21 + t20) - 1) & ~(t20 - 1)) + 0x14) + t22) - 1) & ~(t20 - 1);
    r5 = t23 + (r3 << 2);
    r7 = t20 - 1;
    r8 = t22;
L_13c028:
    *G<u32>(r0) = r5;
    if (((u32)((s32)(r4 << 0x10) >> 0x18) != 0) && (r1 != 0)) { t24 = *G<u32>(r1 + 0x28); }
    t25 = ((((u32)((s32)(r4 << 0x10) >> 0x18) != 0) && (r1 != 0)) ? t24 : (u32)((s32)(r4 << 0x10) >> 0x18));
    t26 = ((((u32)((s32)(r4 << 0x10) >> 0x18) != 0) && (r1 != 0)) ? (t25 == 0) : (((u32)((s32)(r4 << 0x10) >> 0x18) == 0) || (r1 == 0)));
    r12 = t25;
    if (t26 == 0) {
        t27 = *G<u32>(r0 + 4);
        t28 = *G<u32>(r0);
        *G<u32>(r0) = (((t28 + t27) - 1) & ~(t27 - 1)) + 0x2c;
        t29 = *G<u32>(r0 + 4);
        t30 = ((((((t28 + t27) - 1) & ~(t27 - 1)) + 0x2c) + t29) - 1) & ~(t29 - 1);
        *G<u32>(r0) = t30 + (r12 << 2);
        t31 = *G<u32>(r0 + 4);
        t32 = ((((t30 + (r12 << 2)) + t31) - 1) & ~(t31 - 1)) + ((r12 * r2) << 2);
        *G<u32>(r0) = t32;
        r4 = (r12 * r2) << 2;
        r5 = r12 << 2;
        r1 = r0;
        r2 = t32;
        r12 = ((t30 + (r12 << 2)) + t31) - 1;
    }
    t33 = *G<u32>(r0 + 4);
    t34 = *G<u32>(r0);
    r1 = (((t34 + t33) - 1) & ~(t33 - 1)) + 0x14;
    r2 = (t34 + t33) - 1;
    if (r3 != 0) {
        *G<u32>(r0) = r1;
        t35 = *G<u32>(r0 + 4);
        r2 = t35 - 1;
        r1 = (((r1 + t35) - 1) & ~(t35 - 1)) + (r3 << 2);
    }
    *G<u32>(r0) = r1;
    return r0;
L_13c0f8:
    t36 = *G<u32>(r0);
    t37 = *G<u32>(r0 + 4);
    r4 = (t36 + t37) - 1;
    r12 = (((t36 + t37) - 1) & ~(t37 - 1)) + 0x24;
    goto L_13bf54;
L_13c114:
    t38 = *G<u32>(r0);
    t39 = *G<u32>(r0 + 4);
    r4 = (t38 + t39) - 1;
    r12 = (((t38 + t39) - 1) & ~(t39 - 1)) + 8;
    goto L_13bf54;
L_13c130:
    t40 = *G<u32>(r0);
    t41 = *G<u32>(r0 + 4);
    r4 = (t40 + t41) - 1;
    r12 = (((t40 + t41) - 1) & ~(t41 - 1)) + 0x18;
    goto L_13bf54;
L_13c14c:
    t42 = *G<u32>(r0);
    t43 = *G<u32>(r0 + 4);
    r4 = (t42 + t43) - 1;
    r12 = (((t42 + t43) - 1) & ~(t43 - 1)) + 0x28;
    goto L_13bf54;
L_13c168:
    t44 = *G<u32>(r12 + 4);
    t45 = *G<u32>(r12);
    r5 = (((t45 + t44) - 1) & ~(t44 - 1)) + 0x14;
    r6 = (t45 + t44) - 1;
    goto L_13c028;
}

// 0x13c188: machine-generated draft
// not decompiled yet: sub_30BEF8, sub_316154, sub_31BB64
GFUNC(0x13c188, u32, sub_13C188, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t13{}, t14{}, t17{}, t2{}, t20{}, t23{}, t26{}, t29{}, t32{}, t35{}, t37{}, t40{}, t43{}, t44{}, t46{}, t47{}, t5{}, t50{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{}, t7{}, t70{}, t71{}, t74{}, t76{}, t77{}, t78{}, t8{}, t9{};
    bool cnd_13c574{};
    u32 fl_13c224a{}, fl_13c224b{};
    const Frame fr(56);   // 56 bytes of locals
    *G<u32>(fr + 0) = r0;
    *G<u32>(fr + 4) = r1;
    *G<u32>(fr + 8) = r2;
    *G<u32>(fr + 12) = r3;
    r4 = r0;
    r5 = r3;
    if (r1 != 0) {
        t1 = *G<u32>(r1);
        r2 = 0x40000006;
        r0 = 0x40000006 & ~t1;
        r9 = (((0x40000006 & ~t1) == 0) ? r1 : r9);
        if ((0x40000006 & ~t1) == 0) goto L_13c1b4;
    }
    r9 = 0;
L_13c1b4:
    t2 = *G<u8>(r9 + 0xc0);
    r8 = 0;
    r0 = t2;
    if (t2 != 0) {
        t5 = vcallx(r5, 2, 0x20, 4, *G<u32>(*G<u32>(r5) + 8), f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12));
        r0 = t5;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        if (t5 == 0) goto L_13c388;
        t6 = (u32)sub_30BEF8(r0, r9 + 0xc0, 0x20, r3);
        r1 = 0;
        r8 = r0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r0 = t6;
    }
    t7 = *G<u32>(r9 + 0xbc);
    t8 = ((t7 == 0) ? 0 : ((t7 != 0) ? (t7 + (r9 + 0xbc)) : r10)) == 0;
    r1 = t7;
    r6 = 0;
    r0 = r9 + 0xbc;
    r11 = 0;
    r10 = ((t7 == 0) ? 0 : ((t7 != 0) ? (t7 + (r9 + 0xbc)) : r10));
    if (t8 != 0) goto L_13c390;
    t9 = *G<u8>(r10 + 4);
    r0 = t9;
    if (t9 == 0) goto L_13c390;
    t10 = *G<u32>(r10);
    fl_13c224a = t10;
    fl_13c224b = 0x10000000;
    r0 = t10;
    if (t10 == 0x10000000) goto L_13c2f4;
    if ((s32)fl_13c224a < (s32)fl_13c224b) {
        if (r0 == 0x80000000) goto L_13c264;
        if (r0 == 0x4000000) goto L_13c344;
        if (r0 != 0x8000000) goto L_13c368;
        goto L_13c31c;
    }
    if (r0 == 0x20000000) goto L_13c2cc;
    if (r0 != 0x40000000) goto L_13c368;
    goto L_13c2a4;
L_13c264:
    t13 = vcallx(r5, 2, 0x1c, 4, *G<u32>(*G<u32>(r5) + 8), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
    r0 = t13;
    r7 = 0x1c;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t13 == 0) goto L_13c368;
L_13c288:
    t14 = (u32)sub_30BEF8(r0, r10, r7, r3);
    r6 = r0;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t14;
    goto L_13c390;
L_13c2a4:
    t17 = vcallx(r5, 2, 0x28, 4, *G<u32>(*G<u32>(r5) + 8), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
    r0 = t17;
    r7 = 0x28;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t17 != 0) goto L_13c288;
    goto L_13c368;
L_13c2cc:
    t20 = vcallx(r5, 2, 0x24, 4, *G<u32>(*G<u32>(r5) + 8), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
    r0 = t20;
    r7 = 0x24;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t20 != 0) goto L_13c288;
    goto L_13c368;
L_13c2f4:
    t23 = vcallx(r5, 2, 8, 4, *G<u32>(*G<u32>(r5) + 8), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
    r0 = t23;
    r7 = 8;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t23 != 0) goto L_13c288;
    goto L_13c368;
L_13c31c:
    t26 = vcallx(r5, 2, 0x18, 4, *G<u32>(*G<u32>(r5) + 8), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
    r0 = t26;
    r7 = 0x18;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t26 != 0) goto L_13c288;
    goto L_13c368;
L_13c344:
    t29 = vcallx(r5, 2, 0x28, 4, *G<u32>(*G<u32>(r5) + 8), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
    r0 = t29;
    r7 = 0x28;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t29 != 0) goto L_13c288;
L_13c368:
    if (r8 == 0) goto L_13c390;
    t32 = vcallx(r5, 3, r8, *G<u32>(*G<u32>(r5) + 0xc), r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
    r0 = 0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_13c388:
    return r0;
L_13c390:
    t35 = vcallx(r5, 2, 0x188, 4, *G<u32>(*G<u32>(r5) + 8), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
    r0 = t35;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    if (t35 == 0) goto L_13c470;
    t37 = (u32)sub_316154(r0, r5, r9, *G<u32>(fr + 8));
    *G<u32>(t37) = 0x4d01bc;
    *G<u8>(t37 + 0x148) = 1;
    *G<float>(t37 + 0x14c) = 0.0f;
    *G<u32>(t37 + 0x150) = r11;
    *G<u32>(t37 + 0x154) = r11;
    *G<u32>(t37 + 0x158) = r11;
    *G<u32>(t37 + 0x15c) = 0x4d1188;
    *G<u32>(t37 + 0x160) = 0x4d11bc;
    *G<float>(t37 + 0x168) = 0.0f;
    *G<float>(t37 + 0x164) = 0.0f;
    *G<float>(t37 + 0x16c) = 1.0f;
    *G<float>(t37 + 0x170) = 0.0f;
    *G<float>(t37 + 0x174) = 16777215.0f;
    *G<u32>(t37 + 0x178) = 0x136c94;
    *G<u32>(t37 + 0x17c) = r11;
    *G<u32>(t37 + 0x184) = r6;
    *G<u32>(t37 + 0x180) = r8;
    t40 = vcallx(t37, 9, r5, *G<u32>(*G<u32>(t37) + 0x24), 0x4d11bc, 1.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 16777215.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
    r3 = 0;
    r1 = 0;
    r2 = 0;
    r0 = t40 & 0x80000000;
    r14 = 0;
    r10 = 1;
    r7 = t37;
    if (!((s32)(t40 & 0x80000000) < 0)) goto L_13c4a8;
    t43 = vcallx(r7, 0, *G<u32>(*G<u32>(r7)), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
    t44 = *G<u32>(r7 + 4);
    t46 = *G<u32>(*G<u32>(t44) + 0xc);
    r0 = t44;
    r1 = r7;
    r2 = t46;
    r3 = 0;
    r14 = 0;
L_13c460:
    t47 = fcallx(r2, r0, r1, r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
    r0 = t47;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_13c464:
    return 0;
L_13c470:
    if (r8 != 0) {
        t50 = vcallx(r5, 3, r8, *G<u32>(*G<u32>(r5) + 0xc), r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
        r0 = t50;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    if (r6 == 0) goto L_13c464;
    t52 = *G<u32>(*G<u32>(r5) + 0xc);
    r0 = r5;
    r1 = r6;
    r2 = t52;
    goto L_13c460;
L_13c4a8:
    if (r4 != 0) {
        t53 = *G<u32>(r4 + 0xc);
        r0 = t53;
        r1 = r7;
        r5 = r7;
        if (t53 != 0) {
            if (r0 == r1) goto L_13c600;
            t54 = (u32)sub_31BB64(r0, r1);
            r0 = t54;
            r14 = 0;
            if (t54 != 0) goto L_13c600;
        }
        t55 = *G<u32>(r5 + 0xc);
        r0 = t55;
        if (t55 == 0) {
            t56 = *G<u32>(r4 + 0x18);
            t57 = *G<u32>(r4 + 0x1c);
            t58 = *G<u32>(r4 + 0x20);
            r1 = t58 & 0x3fffffff;
            r3 = t57 - t56;
            r2 = t58;
            r0 = 1;
            if ((s32)(t58 & 0x3fffffff) <= (s32)(u32)((s32)(t57 - t56) >> 2)) {
                t59 = (s32)(r2 & 0x3fffffff) >= (s32)((r1 == 0) ? 1 : ((r1 != 0) ? (r1 << 1) : r6));
                r6 = ((r1 == 0) ? 1 : ((r1 != 0) ? (r1 << 1) : r6));
                r1 = r2 & 0x3fffffff;
                if (t59 == 0) {
                    t60 = *G<u32>(r4 + 0x14);
                    r0 = t60;
                    if (t60 != 0) {
                        r0 = r2 & 0xc0000000;
                        if ((r2 & 0xc0000000) == 0x40000000) goto L_13c540;
                    }
                    r0 = r11;
                    goto L_13c5f4;
                L_13c540:
                    t61 = *G<u32>(r4 + 0x14);
                    t64 = vcallx(t61, 2, r6 << 2, 0x20, *G<u32>(*G<u32>(t61) + 8), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
                    t65 = *G<u32>(r4 + 0x18);
                    t66 = *G<u32>(r4 + 0x1c);
                    r0 = t65;
                    r1 = t64;
                    r2 = t66;
                    r3 = 0;
                    r14 = 0;
                    r8 = t64;
                    r9 = 0;
                    if (t65 != t66) {
                    L_13c574:
                        if (r1 != 0) { t67 = *G<u32>(r0); }
                        if (r1 != 0) { *G<u32>(r1) = ((r1 != 0) ? t67 : r3); }
                        cnd_13c574 = (r0 + 4) != r2;
                        r3 = ((r1 != 0) ? t67 : r3);
                        r0 = r0 + 4;
                        r1 = r1 + 4;
                        if (cnd_13c574) goto L_13c574;
                        t68 = *G<u32>(r4 + 0x1c);
                        t69 = *G<u32>(r4 + 0x18);
                        r0 = t68 - t69;
                        r1 = t69;
                        r9 = (u32)((s32)(t68 - t69) >> 2);
                    }
                    t70 = *G<u32>(r4 + 0x18);
                    r1 = t70;
                    if (t70 != 0) {
                        t71 = *G<u32>(r4 + 0x14);
                        t74 = vcallx(t71, 3, r1, *G<u32>(*G<u32>(t71) + 0xc), r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
                        r0 = t74;
                        r2 = 0;
                        r1 = 0;
                        r3 = 0;
                        r14 = 0;
                    }
                    *G<u32>(r4 + 0x1c) = r8 + (r9 << 2);
                    *G<u32>(r4 + 0x18) = r8;
                    *G<u32>(r4 + 0x20) = (*G<u32>(r4 + 0x20) & 0xc0000000) | r6;
                    r0 = r10;
                }
            }
            t76 = *G<u32>(r4 + 0x1c);
            if (t76 != 0) { *G<u32>(t76) = r5; }
            t77 = *G<u32>(r4 + 0x1c);
            *G<u32>(r4 + 0x1c) = t77 + 4;
            r1 = t77 + 4;
        L_13c5f4:
            if (r0 != 0) { t78 = *G<u32>(r4 + 0x10); }
            if (r0 != 0) { *G<u32>(r5 + 0xc) = ((r0 != 0) ? t78 : r0); }
            r0 = ((r0 != 0) ? t78 : r0);
        }
    }
L_13c600:
    return r7;
}

// 0x13c628: machine-generated draft
GFUNC(0x13c628, u32, sub_13C628, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r8{}, r12{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_13c6b8{};
    t1 = *G<u32>(r0 + 4);
    t2 = *G<u32>(r0);
    *G<u32>(r0) = (((t2 + t1) - 1) & ~(t1 - 1)) + 0x3c;
    t3 = *G<u32>(r1 + 0x20);
    t4 = *G<u32>(r0 + 4);
    t5 = ((((((t2 + t1) - 1) & ~(t1 - 1)) + 0x3c) + t4) - 1) & ~(t4 - 1);
    *G<u32>(r0) = t5 + ((t3 + (t3 << 1)) << 2);
    t6 = *G<u32>(r1 + 0x24);
    t7 = *G<u32>(r1 + 0x20);
    t8 = ((t6 == 0) ? 0 : ((t6 != 0) ? ((r1 + 0x24) + t6) : (r1 + 0x24)));
    t9 = *G<u32>(r1 + 0x24);
    t10 = ((t9 == 0) ? 0 : ((t9 != 0) ? ((r1 + 0x24) + t9) : (r1 + 0x24)));
    if (t10 != (t8 + (t7 << 2))) { t11 = *G<u32>(r0 + 4); }
    t12 = ((t10 != (t8 + (t7 << 2))) ? (((t10 != (t8 + (t7 << 2))) ? t11 : ((t3 + (t3 << 1)) << 2)) - 1) : r5);
    r6 = 0;
    r2 = t10;
    r3 = t9;
    r12 = ((t10 != (t8 + (t7 << 2))) ? t11 : ((t3 + (t3 << 1)) << 2));
    r4 = t8 + (t7 << 2);
    r5 = t12;
    if (t10 != (t8 + (t7 << 2))) {
    L_13c6b8:
        t13 = *G<u32>(r0);
        t14 = *G<u32>(r2);
        *G<u32>(r0) = (((t13 + r12) - 1) & ~r5) + 0x80;
        t15 = *G<u32>(((t14 == 0) ? r6 : ((t14 != 0) ? (t14 + r2) : t14)) + 4);
        t16 = ((((((t13 + r12) - 1) & ~r5) + 0x80) + r12) - 1) & ~r5;
        *G<u32>(r0) = t16 + (t15 << 2);
        cnd_13c6b8 = (r2 + 4) != r4;
        r8 = t16;
        r3 = t16 + (t15 << 2);
        r2 = r2 + 4;
        if (cnd_13c6b8) goto L_13c6b8;
    }
    t17 = *G<u32>(r1 + 0x18);
    t18 = *G<u32>(r0);
    t19 = *G<u32>(r0 + 4);
    *G<u32>(r0) = (((t18 + t19) - 1) & ~(t19 - 1)) + (t17 << 3);
    t20 = *G<u32>(r1 + 0x28);
    t21 = *G<u32>(r0 + 4);
    t22 = (((((t18 + t19) - 1) & ~(t19 - 1)) + (t17 << 3)) + t21) - 1;
    *G<u32>(r0) = (t22 & ~(t21 - 1)) + (t20 << 3);
    return r0;
}

// 0x13c758: machine-generated draft
// not decompiled yet: sub_14354C
GFUNC(0x13c758, u32, sub_13C758, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t4{}, t5{}, t6{}, t7{}, t8{};
    float t9{};
    r4 = r2;
    if (r0 != 0) {
        t1 = *G<u32>(r0);
        r1 = t1;
        r5 = (((t1 & 0x800000) != 0) ? r0 : r5);
        if ((t1 & 0x800000) != 0) goto L_13c77c;
    }
    r5 = 0;
L_13c77c:
    t4 = vcallx(r4, 2, 0x3c, 4, *G<u32>(*G<u32>(r4) + 8), f0, f1, 0, 0, f2, f3);
    t9 = xr.s0;
    r0 = t4;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t9;
    if (t4 != 0) {
        *G<u32>(r0) = 0x4d045c;
        *G<u32>(r0 + 4) = r4;
        *G<u32>(r0 + 8) = r5;
        *G<u32>(r0 + 0xc) = 0;
        *G<u32>(r0 + 0x10) = 0;
        *G<u32>(r0 + 0x14) = 0;
        t5 = *G<u32>(r0 + 0x18);
        *G<u32>(r0 + 0x1c) = 0;
        *G<u32>(r0 + 0x18) = (t5 & 0xc0000000) & 0x3fffffff;
        *G<u32>(r0 + 0x20) = 0;
        *G<u32>(r0 + 0x24) = 0;
        t6 = *G<u32>(r0 + 0x28);
        *G<u32>(r0 + 0x2c) = 0;
        *G<u32>(r0 + 0x28) = (t6 & 0xc0000000) & 0x3fffffff;
        *G<u32>(r0 + 0x30) = 0;
        *G<u32>(r0 + 0x34) = 0;
        t7 = *G<u32>(r0 + 0x38);
        *G<u32>(r0 + 0x38) = (t7 & 0xc0000000) & 0x3fffffff;
        r1 = 0x4d045c;
        r2 = (t7 & 0xc0000000) & 0x3fffffff;
        r3 = (t6 & 0xc0000000) & 0x3fffffff;
    }
    t8 = (u32)sub_14354C(r0, r4, r5, 0, f0);
    return r0;
}

// 0x13c818: machine-generated draft
// not decompiled yet: sub_30D784, sub_30D828
GFUNC(0x13c818, u32, sub_13C818, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t15{}, t16{}, t17{}, t18{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t2{}, t3{};
    const Frame fr(56, 32);   // 24 bytes of locals, 8 stack arguments
    *G<u32>(fr + 24) = a4;
    *G<u32>(fr + 28) = a5;
    *G<u32>(fr + 32) = a6;
    *G<u32>(fr + 36) = a7;
    *G<u32>(fr + 40) = a8;
    *G<u32>(fr + 44) = a9;
    *G<u32>(fr + 48) = a10;
    *G<u32>(fr + 52) = a11;
    t1 = *G<u32>(r0);
    t2 = *G<float>(fr + 0x18);
    t3 = *G<float>(fr + 0x1c);
    t4 = *G<u32>(r0 + 4);
    *G<u32>(r0) = (((t1 + t4) - 1) & ~(t4 - 1)) + 0x16c;
    *G<float>(fr + 0) = t2;
    *G<float>(fr + 4) = t3;
    t5 = (u32)sub_30D828(r0, r1, r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t6 = *G<u32>(r0 + 4);
    t7 = *G<u32>(r0);
    *G<u32>(r0) = (((t7 + t6) - 1) & ~(t6 - 1)) + 0x10;
    if ((u32)((s32)(r2 << 0x10) >> 0x18) != 0) { t8 = *G<u32>(r1 + 0x28); }
    t9 = (((u32)((s32)(r2 << 0x10) >> 0x18) != 0) ? ((s32)(((u32)((s32)(r2 << 0x10) >> 0x18) != 0) ? t8 : (u32)((s32)(r2 << 0x10) >> 0x18)) <= (s32)0) : ((s32)(u32)((s32)(r2 << 0x10) >> 0x18) <= (s32)0));
    r6 = r2;
    r4 = r0;
    f0 = t2;
    f1 = t3;
    r5 = r1;
    r14 = 0;
    r1 = (((t7 + t6) - 1) & ~(t6 - 1)) + 0x10;
    r0 = (((u32)((s32)(r2 << 0x10) >> 0x18) != 0) ? t8 : (u32)((s32)(r2 << 0x10) >> 0x18));
    r2 = (t7 + t6) - 1;
    if (t9 == 0) {
        t10 = *G<u32>(r5 + 0x2c);
        t11 = ((t10 == 0) ? 0 : ((t10 != 0) ? (t10 + (r5 + 0x2c)) : t10)) == 0;
        r1 = ((t11 != 0) ? 0 : 0);
        r2 = r0 & 0xffffff00;
        r0 = ((t10 == 0) ? 0 : ((t10 != 0) ? (t10 + (r5 + 0x2c)) : t10));
        r5 = r5 + 0x2c;
        if (t11 == 0) {
            t12 = *G<u32>(r0 + 0x28);
            r3 = t12;
            r1 = ((t12 != 0) ? (t12 + (r0 + 0x28)) : r1);
            r0 = r0 + 0x28;
        }
        t13 = *G<u32>(r4 + 4);
        *G<u32>(r4) = (((*G<u32>(r4) + t13) - 1) & ~(t13 - 1)) + 0x68;
        t15 = (u32)sub_30D784(r4, r1, (u32)(s32)(s8)((r2 & 0xffffff00) | 1));
        t16 = xr.r1;
        r2 = 0;
        r3 = 0;
        r0 = t15;
        r1 = t16;
        r14 = 0;
    }
    t17 = *G<u32>(r4 + 4);
    t18 = *G<u32>(r4);
    *G<u32>(r4) = (((t18 + t17) - 1) & ~(t17 - 1)) + 0xcc;
    return (((t18 + t17) - 1) & ~(t17 - 1)) + 0xcc;
}

// 0x13c928: machine-generated draft
// not decompiled yet: sub_316154, sub_31BB64
GFUNC(0x13c928, u32, sub_13C928, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t30{}, t31{}, t32{}, t33{}, t34{}, t4{}, t5{}, t8{}, t9{};
    bool cnd_13caa4{};
    r4 = r0;
    r6 = r2;
    r5 = r3;
    if (r1 != 0) {
        t1 = *G<u32>(r1);
        r0 = 0x40000042 & ~t1;
        r2 = 0x40000042;
        r7 = (((0x40000042 & ~t1) == 0) ? r1 : r7);
        if ((0x40000042 & ~t1) == 0) goto L_13c958;
    }
    r7 = 0;
L_13c958:
    t4 = vcallx(r5, 2, 0x16c, 4, *G<u32>(*G<u32>(r5) + 8), f0, f1, 0, 0, f2, f3);
    r0 = t4;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    r10 = 0;
    if (t4 != 0) {
        t5 = (u32)sub_316154(r0, r5, r7, r6);
        *G<u32>(t5) = 0x4d05f0;
        *G<u32>(t5 + 0x148) = r10;
        *G<u32>(t5 + 0x14c) = r10;
        *G<u32>(t5 + 0x150) = r10;
        *G<u32>(t5 + 0x154) = r10;
        *G<float>(t5 + 0x158) = 0.0f;
        *G<float>(t5 + 0x15c) = 0.0f;
        *G<float>(t5 + 0x160) = 0.0f;
        *G<u32>(t5 + 0x164) = r10;
        *G<u32>(t5 + 0x168) = r10;
        r1 = 0x4d05f0;
        r3 = 0;
        r2 = 0;
        r0 = t5;
        r14 = 0;
        f0 = 0.0f;
    }
    t8 = vcall(r0, 9, r5, *G<u32>(*G<u32>(r0) + 0x24), r3);
    r7 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t8;
    if (r4 != 0) {
        t9 = *G<u32>(r4 + 0xc);
        r0 = t9;
        r5 = r7;
        r1 = r7;
        r8 = 1;
        if (t9 != 0) {
            if (r0 == r1) goto L_13cb2c;
            t10 = (u32)sub_31BB64(r0, r1);
            r0 = t10;
            r14 = 0;
            if (t10 != 0) goto L_13cb2c;
        }
        t11 = *G<u32>(r5 + 0xc);
        r0 = t11;
        if (t11 == 0) {
            t12 = *G<u32>(r4 + 0x18);
            t13 = *G<u32>(r4 + 0x1c);
            t14 = *G<u32>(r4 + 0x20);
            r2 = t13 - t12;
            r0 = t14 & 0x3fffffff;
            r1 = t14;
            r11 = 1;
            if ((s32)(t14 & 0x3fffffff) <= (s32)(u32)((s32)(t13 - t12) >> 2)) {
                t15 = (s32)(r1 & 0x3fffffff) >= (s32)((r0 == 0) ? 1 : ((r0 != 0) ? (r0 << 1) : r6));
                r6 = ((r0 == 0) ? 1 : ((r0 != 0) ? (r0 << 1) : r6));
                r0 = r1 & 0x3fffffff;
                if (t15 == 0) {
                    t16 = *G<u32>(r4 + 0x14);
                    r0 = t16;
                    if (t16 != 0) {
                        r0 = r1 & 0xc0000000;
                        r11 = r8;
                        if ((r1 & 0xc0000000) == 0x40000000) goto L_13ca70;
                    }
                    r11 = r10;
                    goto L_13cb20;
                L_13ca70:
                    t20 = vcall(*G<u32>(r4 + 0x14), 2, r6 << 2, 0x20);
                    t21 = *G<u32>(r4 + 0x18);
                    t22 = *G<u32>(r4 + 0x1c);
                    r0 = t21;
                    r1 = t20;
                    r2 = t22;
                    r3 = 0;
                    r14 = 0;
                    r8 = t20;
                    r9 = 0;
                    if (t21 != t22) {
                    L_13caa4:
                        if (r1 != 0) { t23 = *G<u32>(r0); }
                        if (r1 != 0) { *G<u32>(r1) = ((r1 != 0) ? t23 : r12); }
                        cnd_13caa4 = (r0 + 4) != r2;
                        r12 = ((r1 != 0) ? t23 : r12);
                        r0 = r0 + 4;
                        r1 = r1 + 4;
                        if (cnd_13caa4) goto L_13caa4;
                        t24 = *G<u32>(r4 + 0x1c);
                        t25 = *G<u32>(r4 + 0x18);
                        r0 = t24 - t25;
                        r1 = t25;
                        r9 = (u32)((s32)(t24 - t25) >> 2);
                    }
                    t26 = *G<u32>(r4 + 0x18);
                    r1 = t26;
                    if (t26 != 0) {
                        t27 = *G<u32>(r4 + 0x14);
                        t30 = vcall(t27, 3, r1, *G<u32>(*G<u32>(t27) + 0xc), r3);
                        r0 = t30;
                        r2 = 0;
                        r1 = 0;
                        r3 = 0;
                        r14 = 0;
                    }
                    *G<u32>(r4 + 0x1c) = r8 + (r9 << 2);
                    *G<u32>(r4 + 0x18) = r8;
                    t31 = *G<u32>(r4 + 0x20);
                    *G<u32>(r4 + 0x20) = (t31 & 0xc0000000) | r6;
                    r0 = (t31 & 0xc0000000) | r6;
                }
            }
            t32 = *G<u32>(r4 + 0x1c);
            if (t32 != 0) { *G<u32>(t32) = r5; }
            t33 = *G<u32>(r4 + 0x1c);
            *G<u32>(r4 + 0x1c) = t33 + 4;
            r0 = t33 + 4;
        L_13cb20:
            if (r11 != 0) { t34 = *G<u32>(r4 + 0x10); }
            if (r11 != 0) { *G<u32>(r5 + 0xc) = ((r11 != 0) ? t34 : r0); }
            r0 = ((r11 != 0) ? t34 : r0);
        }
    }
L_13cb2c:
    return r7;
}

// 0x13cb40: machine-generated draft
// not decompiled yet: sub_321604
GFUNC(0x13cb40, u32, sub_13CB40, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t10{}, t11{}, t12{}, t14{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_13cbe4{}, cnd_13cbf0{};
    t2 = *G<u32>(*G<u32>(r0) + 0x290);
    r5 = r1;
    r8 = r0;
    r7 = 0;
    r11 = (((s32)t2 > (s32)0) ? 0 : r11);
    r6 = (((s32)t2 > (s32)0) ? (r2 - r1) : r6);
    r0 = t2;
    if ((s32)t2 <= (s32)0) goto L_13cc04;
L_13cb68:
    t3 = *G<u32>(r8);
    t4 = *G<u32>(t3 + 0x294);
    t5 = ((t4 == 0) ? r11 : ((t4 != 0) ? ((t3 + 0x294) + t4) : (t3 + 0x294)));
    t6 = *G<u32>(t5 + (r7 << 2));
    t7 = ((t6 == 0) ? r11 : ((t6 != 0) ? (t6 + (t5 + (r7 << 2))) : r9));
    r0 = t5 + (r7 << 2);
    r1 = t6;
    r9 = t7;
    if (t7 != 0) {
        t8 = *G<u32>(r9);
        r1 = t8;
        r10 = ((t8 != 0) ? (t8 + r9) : r10);
        if (!((t8 == 0) || ((t8 + r9) == 0))) {
            r4 = 0;
            if ((s32)0 < (s32)(r6 >> 2)) {
            L_13cbb0:
                t9 = *G<u32>(r5 + (r4 << 2));
                t10 = ((t9 == 0) ? r11 : ((t9 != 0) ? ((r5 + (r4 << 2)) + t9) : (r5 + (r4 << 2))));
                t11 = *G<u32>(t10);
                t12 = (u32)sub_321604(r10, ((t11 != 0) ? (t11 + t10) : t11));
                r0 = t12;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t12 == 0) goto L_13cc08;
                cnd_13cbe4 = (s32)(r4 + 1) < (s32)(r6 >> 2);
                r4 = r4 + 1;
                if (cnd_13cbe4) goto L_13cbb0;
            }
        }
    }
L_13cbf0:
    t14 = *G<u32>(*G<u32>(r8) + 0x290);
    cnd_13cbf0 = (s32)(r7 + 1) < (s32)t14;
    r0 = t14;
    r7 = r7 + 1;
    if (cnd_13cbf0) goto L_13cb68;
L_13cc04:
    return r0;
L_13cc08:
    *G<u32>(r9 + 4) = r4;
    goto L_13cbf0;
}

// 0x13cc10: machine-generated draft
GFUNC(0x13cc10, u32, sub_13CC10, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r12{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    t1 = *G<u32>(r0);
    t2 = *G<u32>(t1);
    r0 = t1;
    r3 = 0x54d918;
    r4 = 0;
    r12 = t2;
    if (t2 != 0x80000000) {
        if (r12 != 0x40000000) goto L_13cc54;
    } else {
        t3 = *G<u32>(r3);
        t4 = fcallx(t3, r0, r1, r2, t3, f0, f1, 0, 0, f2, f3);
        r3 = 0;
        r0 = t4;
        r1 = 0;
        r2 = 0;
        r14 = 0;
        r4 = r4 | t4;
        goto L_13cc54;
    }
    t5 = *G<u32>(r3 + 4);
    t6 = fcallx(t5, r0, r1, r2, t5, f0, f1, 0, 0, f2, f3);
    r3 = 0;
    r0 = t6;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    r4 = r4 | t6;
L_13cc54:
    return r4;
}

// 0x13cc60: machine-generated draft
GFUNC(0x13cc60, u32, sub_13CC60, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r12{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u32>(r0);
    t2 = *G<u32>(r0);
    t3 = *G<u32>(t2 + 0x28);
    t4 = *G<u32>(t1 + 0x10);
    t5 = ((t3 == 0) ? 0 : ((t3 != 0) ? ((t2 + 0x28) + t3) : (t2 + 0x28)));
    r2 = t5;
    r5 = 0;
    r6 = 2;
    r3 = t1 + 0x10;
    r0 = 1;
    r12 = t4;
    r4 = 2 & ~t4;
    if ((2 & ~t4) == 0) {
        t6 = *G<u32>(r2 + 0xc);
        t7 = ((t6 == 0) ? r5 : ((t6 != 0) ? ((r2 + 0xc) + t6) : (r2 + 0xc)));
        r7 = t6;
        r4 = t7;
        if (t7 != 0) {
            t8 = ((r7 != 0) ? (((r7 == 0) ? r5 : (r2 + 0xc)) + r7) : ((r7 == 0) ? r5 : (r2 + 0xc)));
            t9 = *G<u32>(t8 + 8);
            t10 = ((t9 == 0) ? r5 : ((t9 != 0) ? ((t8 + 8) + t9) : (t8 + 8)));
            r4 = t10;
            r7 = t9;
            if (t10 != 0) goto L_13cce8;
        }
        r12 = r12 & 0xfffffffd;
        r0 = 0;
    }
L_13cce8:
    r7 = 4;
    r4 = 4 & ~r12;
    if ((4 & ~r12) == 0) {
        t11 = *G<u32>(r2 + 0x10);
        t12 = ((t11 == 0) ? r5 : ((t11 != 0) ? ((r2 + 0x10) + t11) : (r2 + 0x10)));
        r8 = t11;
        r4 = t12;
        if (t12 != 0) {
            t13 = ((r8 != 0) ? (((r8 == 0) ? r5 : (r2 + 0x10)) + r8) : ((r8 == 0) ? r5 : (r2 + 0x10)));
            t14 = *G<u32>(t13 + 8);
            t15 = ((t14 == 0) ? r5 : ((t14 != 0) ? ((t13 + 8) + t14) : (t13 + 8)));
            r4 = t15;
            r8 = t14;
            if (t15 != 0) goto L_13cd40;
        }
        r12 = r12 & 0xfffffffb;
        r0 = 0;
    }
L_13cd40:
    t16 = *G<u32>(r3 + 8);
    r4 = t16;
    if ((t16 & 0xff) != 0) {
        t17 = *G<u32>(r2 + 0x14);
        t18 = ((t17 == 0) ? r5 : ((t17 != 0) ? ((r2 + 0x14) + t17) : (r2 + 0x14)));
        r8 = t17;
        r4 = t18;
        if (t18 != 0) {
            t19 = ((r8 != 0) ? (((r8 == 0) ? r5 : (r2 + 0x14)) + r8) : ((r8 == 0) ? r5 : (r2 + 0x14)));
            t20 = *G<u32>(t19 + 8);
            t21 = ((t20 == 0) ? r5 : ((t20 != 0) ? ((t19 + 8) + t20) : (t19 + 8)));
            r4 = t21;
            r8 = t20;
            if (t21 != 0) goto L_13cd98;
        }
        *G<u32>(r3 + 8) = r5;
        r0 = 0;
    }
L_13cd98:
    r4 = 0x20 & ~r12;
    if ((0x20 & ~r12) == 0) {
        t23 = *G<u8>(0x4d1704 + (*G<u32>(r3 + 4) & 0xff));
        r4 = 1 & ~t23;
        r9 = t23;
        r8 = 0;
        if ((1 & ~t23) == 0) {
            t24 = *G<u32>(r2);
            r4 = ((t24 == 0) ? r5 : ((t24 != 0) ? (t24 + r2) : t24));
            if (((t24 == 0) ? r5 : ((t24 != 0) ? (t24 + r2) : t24)) != 0) {
                t25 = *G<u32>(r2);
                t26 = ((t25 != 0) ? (((t25 == 0) ? r5 : t25) + r2) : ((t25 == 0) ? r5 : t25));
                t27 = *G<u32>(t26 + 8);
                t28 = ((t27 == 0) ? r5 : ((t27 != 0) ? ((t26 + 8) + t27) : (t26 + 8)));
                r4 = t28;
                r10 = t27;
                if (t28 != 0) goto L_13ce08;
            }
            r8 = 1;
        }
    L_13ce08:
        r4 = r6 & ~r9;
        if ((r6 & ~r9) == 0) {
            t29 = *G<u32>(r2 + 4);
            t30 = ((t29 == 0) ? r5 : ((t29 != 0) ? ((r2 + 4) + t29) : (r2 + 4)));
            r6 = t29;
            r4 = t30;
            if (t30 != 0) {
                t31 = ((r6 != 0) ? (((r6 == 0) ? r5 : (r2 + 4)) + r6) : ((r6 == 0) ? r5 : (r2 + 4)));
                t32 = *G<u32>(t31 + 8);
                t33 = ((t32 == 0) ? r5 : ((t32 != 0) ? ((t31 + 8) + t32) : (t31 + 8)));
                r4 = t33;
                r6 = t32;
                if (t33 != 0) goto L_13ce58;
            }
            r8 = 1;
        }
    L_13ce58:
        r4 = r7 & ~r9;
        if ((r7 & ~r9) == 0) {
            t34 = *G<u32>(r2 + 8);
            t35 = ((t34 == 0) ? r5 : ((t34 != 0) ? ((r2 + 8) + t34) : (r2 + 8)));
            r6 = t34;
            r4 = t35;
            if (t35 == 0) goto L_13ceac;
            t36 = ((r6 != 0) ? (((r6 == 0) ? r5 : (r2 + 8)) + r6) : ((r6 == 0) ? r5 : (r2 + 8)));
            t37 = *G<u32>(t36 + 8);
            t38 = ((t37 == 0) ? r5 : ((t37 != 0) ? ((t36 + 8) + t37) : (t36 + 8)));
            r2 = t38;
            r4 = t37;
            if (t38 == 0) goto L_13ceac;
        }
        if (r8 == 0) goto L_13ceb4;
    L_13ceac:
        r12 = r12 & 0xffffffdf;
        r0 = 0;
    }
L_13ceb4:
    t39 = *G<u32>(r3);
    if (t39 != r12) { *G<u32>(r3) = r12; }
    if (t39 != r12) { *G<u32>(r1 + 0x2bc) = r5; }
    return r0;
}

// 0x13ced0: machine-generated draft
// not decompiled yet: sub_13CED0, sub_30E5B0, sub_30E688, sub_3218EC
GFUNC(0x13ced0, u32, sub_13CED0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = *G<u32>(r1 + 0x18);
    t2 = *G<u32>(r2 + 0x40);
    t3 = ((t2 == 0) ? 0 : ((t2 != 0) ? (t2 + (r2 + 0x40)) : t2)) != 0;
    *G<u32>(fr + 0) = ((t2 == 0) ? 0 : ((t2 != 0) ? (t2 + (r2 + 0x40)) : t2));
    t4 = ((t3 != 0) ? (((t1 == 0) ? 0 : ((t1 != 0) ? (t1 + (r1 + 0x18)) : r6)) == 0) : (((t2 == 0) ? 0 : ((t2 != 0) ? (t2 + (r2 + 0x40)) : t2)) == 0));
    r5 = r1;
    r7 = r0;
    r8 = r2;
    r10 = 0;
    r4 = 0;
    r6 = ((t1 == 0) ? 0 : ((t1 != 0) ? (t1 + (r1 + 0x18)) : r6));
    r9 = fr + 0;
    r0 = ((t2 == 0) ? 0 : ((t2 != 0) ? (t2 + (r2 + 0x40)) : t2));
    r1 = r1 + 0x18;
    r2 = r2 + 0x40;
    if (t4 == 0) {
        t5 = (u32)sub_3218EC(r6, 0, r2);
        t6 = (u32)sub_30E5B0(r9, r6, t5);
        r0 = t6;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t6 != 0) {
            t7 = *G<u32>(r0 + 0xc);
            t8 = ((t7 != 0) ? (((t7 == 0) ? r10 : (r0 + 0xc)) + t7) : ((t7 == 0) ? r10 : (r0 + 0xc)));
            r1 = t7;
            r0 = t8;
            goto L_13cf58;
        }
    }
    r0 = 0;
L_13cf58:
    if (r0 == 0) goto L_13cfcc;
    t9 = *G<u32>(r0);
    t10 = (((0x80000001 & ~t9) != 0) ? 0 : (((0x80000001 & ~t9) == 0) ? r0 : (0x80000001 & ~t9)));
    r1 = t10;
    r2 = 0x80000001;
    r6 = 1;
    if (t10 == 0) goto L_13cfe8;
    *G<u32>(fr + 0) = 0;
    *G<u8>(fr + 4) = r10;
    t11 = (u32)sub_13CED0(fr + 8, r1, r8);
    t12 = (u32)sub_30E688(fr + 0, fr + 8);
    t13 = *G<u8>(fr + 4);
    r0 = t13;
    r2 = 0;
    r1 = fr + 8;
    r3 = 0;
    r14 = 0;
    if (t13 == 0) goto L_13cfcc;
    t14 = *G<u32>(fr + 0);
    if (t14 == 0) { *G<u32>(r5 + 0x1c) = r10; }
    if (t14 != 0) { *G<u32>(r5 + 0x1c) = ((t14 != 0) ? (t14 - (r5 + 0x1c)) : t14); }
    r1 = ((t14 != 0) ? (t14 - (r5 + 0x1c)) : t14);
    r0 = r5 + 0x1c;
L_13cfc8:
    r4 = r6;
L_13cfcc:
    t15 = *G<u32>(r5 + 0x1c);
    *G<u32>(r7) = ((t15 != 0) ? (t15 + (r5 + 0x1c)) : r10);
    *G<u8>(r7 + 4) = r4;
    return t15;
L_13cfe8:
    *G<u32>(r5 + 0x1c) = r0 - (r5 + 0x1c);
    r1 = r5 + 0x1c;
    r0 = r0 - (r5 + 0x1c);
    goto L_13cfc8;
}

// 0x13cff8: machine-generated draft
// not decompiled yet: sub_312154, sub_3121A4
GFUNC(0x13cff8, u32, sub_13CFF8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{}, t7{}, t70{}, t71{}, t72{}, t73{}, t74{}, t75{}, t76{}, t77{}, t78{}, t79{}, t8{}, t80{}, t81{}, t82{}, t83{}, t84{}, t85{}, t86{}, t87{}, t88{}, t89{}, t9{}, t90{}, t91{}, t92{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u32>(r0);
    t2 = *G<u32>(t1 + 0xc);
    t3 = ((t2 == 0) ? 0 : ((t2 != 0) ? ((t1 + 0xc) + t2) : (t1 + 0xc)));
    r5 = r0;
    r4 = 0;
    r7 = 0;
    r8 = r2;
    r1 = t2;
    r0 = t3;
    if (t3 != 0) {
        t4 = *G<u32>(r5);
        t5 = *G<u32>(t4 + 0xc);
        t6 = ((t5 == 0) ? r7 : ((t5 != 0) ? ((t4 + 0xc) + t5) : (t4 + 0xc)));
        t7 = *G<u32>(t6 + 8);
        t8 = ((t7 == 0) ? r7 : ((t7 != 0) ? ((t6 + 8) + t7) : (t6 + 8)));
        r0 = t8;
        r1 = t7;
        if (t8 != 0) {
            t9 = *G<u32>(r0);
            r1 = t9;
            r0 = (((t9 & 0x40000000) == 0) ? 0 : r0);
        }
        t10 = (u32)sub_3121A4(r0, r2);
        r1 = 0;
        r0 = t10 & 0x80000000;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r6 = t10;
        if (!((s32)(t10 & 0x80000000) < 0)) {
            t11 = *G<u32>(r5);
            t12 = *G<u32>(t11 + 0xc);
            t13 = ((t12 == 0) ? r7 : ((t12 != 0) ? ((t11 + 0xc) + t12) : (t11 + 0xc)));
            t14 = *G<u32>(t13 + 8);
            t15 = ((t14 == 0) ? r7 : ((t14 != 0) ? ((t13 + 8) + t14) : (t13 + 8)));
            *G<u32>(fr + 0) = t15;
            t16 = (u32)sub_312154(fr + 0, 0, 0, r3, f0, f1, 0, 0, f2, f3);
            r0 = t16;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r4 = r4 | t16;
        }
        r4 = r4 | r6;
    }
    t17 = *G<u32>(r5);
    t18 = *G<u32>(t17 + 0x10);
    t19 = ((t18 == 0) ? r7 : ((t18 != 0) ? ((t17 + 0x10) + t18) : (t17 + 0x10)));
    r0 = t19;
    r1 = t18;
    if (t19 != 0) {
        t20 = *G<u32>(r5);
        t21 = *G<u32>(t20 + 0x10);
        t22 = ((t21 == 0) ? r7 : ((t21 != 0) ? ((t20 + 0x10) + t21) : (t20 + 0x10)));
        t23 = *G<u32>(t22 + 8);
        t24 = ((t23 == 0) ? r7 : ((t23 != 0) ? ((t22 + 8) + t23) : (t22 + 8)));
        r0 = t24;
        r1 = t23;
        if (t24 != 0) {
            t25 = *G<u32>(r0);
            r1 = t25;
            r0 = (((t25 & 0x40000000) == 0) ? 0 : r0);
        }
        t26 = (u32)sub_3121A4(r0, r8);
        r1 = 0;
        r0 = t26 & 0x80000000;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r6 = t26;
        if (!((s32)(t26 & 0x80000000) < 0)) {
            t27 = *G<u32>(r5);
            t28 = *G<u32>(t27 + 0x10);
            t29 = ((t28 == 0) ? r7 : ((t28 != 0) ? ((t27 + 0x10) + t28) : (t27 + 0x10)));
            t30 = *G<u32>(t29 + 8);
            t31 = ((t30 == 0) ? r7 : ((t30 != 0) ? ((t29 + 8) + t30) : (t29 + 8)));
            *G<u32>(fr + 0) = t31;
            t32 = (u32)sub_312154(fr + 0, 0, 0, r3, f0, f1, 0, 0, f2, f3);
            r0 = t32;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r4 = r4 | t32;
        }
        r4 = r4 | r6;
    }
    t33 = *G<u32>(r5);
    t34 = *G<u32>(t33);
    r0 = ((t34 == 0) ? r7 : ((t34 != 0) ? (t33 + t34) : t33));
    r1 = t34;
    if (((t34 == 0) ? r7 : ((t34 != 0) ? (t33 + t34) : t33)) != 0) {
        t35 = *G<u32>(r5);
        t36 = *G<u32>(t35);
        t37 = *G<u32>(((t36 == 0) ? r7 : ((t36 != 0) ? (t35 + t36) : t35)) + 8);
        t38 = ((t37 != 0) ? ((((t36 == 0) ? r7 : ((t36 != 0) ? (t35 + t36) : t35)) + 8) + t37) : (((t36 == 0) ? r7 : ((t36 != 0) ? (t35 + t36) : t35)) + 8));
        r0 = ((t37 == 0) ? r7 : t38);
        r1 = t37;
        if (((t37 == 0) ? r7 : t38) != 0) {
            t39 = *G<u32>(r0);
            r1 = t39;
            r0 = (((t39 & 0x40000000) == 0) ? 0 : r0);
        }
        t40 = (u32)sub_3121A4(r0, r8);
        r1 = 0;
        r0 = t40 & 0x80000000;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r6 = t40;
        if (!((s32)(t40 & 0x80000000) < 0)) {
            t41 = *G<u32>(r5);
            t42 = *G<u32>(t41);
            t43 = *G<u32>(((t42 == 0) ? r7 : ((t42 != 0) ? (t41 + t42) : t41)) + 8);
            t44 = ((t43 != 0) ? ((((t42 == 0) ? r7 : ((t42 != 0) ? (t41 + t42) : t41)) + 8) + t43) : (((t42 == 0) ? r7 : ((t42 != 0) ? (t41 + t42) : t41)) + 8));
            *G<u32>(fr + 0) = ((t43 == 0) ? r7 : t44);
            t45 = (u32)sub_312154(fr + 0, 0, 0, r3, f0, f1, 0, 0, f2, f3);
            r0 = t45;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r4 = r4 | t45;
        }
        r4 = r4 | r6;
    }
    t46 = *G<u32>(r5);
    t47 = *G<u32>(t46 + 4);
    t48 = ((t47 == 0) ? r7 : ((t47 != 0) ? ((t46 + 4) + t47) : (t46 + 4)));
    r0 = t48;
    r1 = t47;
    if (t48 != 0) {
        t49 = *G<u32>(r5);
        t50 = *G<u32>(t49 + 4);
        t51 = ((t50 == 0) ? r7 : ((t50 != 0) ? ((t49 + 4) + t50) : (t49 + 4)));
        t52 = *G<u32>(t51 + 8);
        t53 = ((t52 == 0) ? r7 : ((t52 != 0) ? ((t51 + 8) + t52) : (t51 + 8)));
        r0 = t53;
        r1 = t52;
        if (t53 != 0) {
            t54 = *G<u32>(r0);
            r1 = t54;
            r0 = (((t54 & 0x40000000) == 0) ? 0 : r0);
        }
        t55 = (u32)sub_3121A4(r0, r8);
        r1 = 0;
        r0 = t55 & 0x80000000;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r6 = t55;
        if (!((s32)(t55 & 0x80000000) < 0)) {
            t56 = *G<u32>(r5);
            t57 = *G<u32>(t56 + 4);
            t58 = ((t57 == 0) ? r7 : ((t57 != 0) ? ((t56 + 4) + t57) : (t56 + 4)));
            t59 = *G<u32>(t58 + 8);
            t60 = ((t59 == 0) ? r7 : ((t59 != 0) ? ((t58 + 8) + t59) : (t58 + 8)));
            *G<u32>(fr + 0) = t60;
            t61 = (u32)sub_312154(fr + 0, 0, 0, r3, f0, f1, 0, 0, f2, f3);
            r0 = t61;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r4 = r4 | t61;
        }
        r4 = r4 | r6;
    }
    t62 = *G<u32>(r5);
    t63 = *G<u32>(t62 + 8);
    t64 = ((t63 == 0) ? r7 : ((t63 != 0) ? ((t62 + 8) + t63) : (t62 + 8)));
    r0 = t64;
    r1 = t63;
    if (t64 != 0) {
        t65 = *G<u32>(r5);
        t66 = *G<u32>(t65 + 8);
        t67 = ((t66 == 0) ? r7 : ((t66 != 0) ? ((t65 + 8) + t66) : (t65 + 8)));
        t68 = *G<u32>(t67 + 8);
        t69 = ((t68 == 0) ? r7 : ((t68 != 0) ? ((t67 + 8) + t68) : (t67 + 8)));
        r0 = t69;
        r1 = t68;
        if (t69 != 0) {
            t70 = *G<u32>(r0);
            r1 = t70;
            r0 = (((t70 & 0x40000000) == 0) ? 0 : r0);
        }
        t71 = (u32)sub_3121A4(r0, r8);
        r1 = 0;
        r0 = t71 & 0x80000000;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r6 = t71;
        if (!((s32)(t71 & 0x80000000) < 0)) {
            t72 = *G<u32>(r5);
            t73 = *G<u32>(t72 + 8);
            t74 = ((t73 == 0) ? r7 : ((t73 != 0) ? ((t72 + 8) + t73) : (t72 + 8)));
            t75 = *G<u32>(t74 + 8);
            t76 = ((t75 == 0) ? r7 : ((t75 != 0) ? ((t74 + 8) + t75) : (t74 + 8)));
            *G<u32>(fr + 0) = t76;
            t77 = (u32)sub_312154(fr + 0, 0, 0, r3, f0, f1, 0, 0, f2, f3);
            r0 = t77;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r4 = r4 | t77;
        }
        r4 = r4 | r6;
    }
    t78 = *G<u32>(r5);
    t79 = *G<u32>(t78 + 0x14);
    t80 = ((t79 == 0) ? r7 : ((t79 != 0) ? ((t78 + 0x14) + t79) : (t78 + 0x14)));
    r0 = t80;
    r1 = t79;
    if (t80 != 0) {
        t81 = *G<u32>(r5);
        t82 = *G<u32>(t81 + 0x14);
        t83 = ((t82 == 0) ? r7 : ((t82 != 0) ? ((t81 + 0x14) + t82) : (t81 + 0x14)));
        t84 = *G<u32>(t83 + 8);
        t85 = ((t84 == 0) ? r7 : ((t84 != 0) ? ((t83 + 8) + t84) : (t83 + 8)));
        r0 = t85;
        r1 = t84;
        if (t85 != 0) {
            t86 = *G<u32>(r0);
            r1 = t86;
            r0 = (((t86 & 0x40000000) == 0) ? 0 : r0);
        }
        t87 = (u32)sub_3121A4(r0, r8);
        r1 = 0;
        r0 = t87 & 0x80000000;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r6 = t87;
        if (!((s32)(t87 & 0x80000000) < 0)) {
            t88 = *G<u32>(r5);
            t89 = *G<u32>(t88 + 0x14);
            t90 = ((t89 == 0) ? r7 : ((t89 != 0) ? ((t88 + 0x14) + t89) : (t88 + 0x14)));
            t91 = *G<u32>(t90 + 8);
            *G<u32>(fr + 0) = ((t91 != 0) ? (t91 + (t90 + 8)) : r7);
            t92 = (u32)sub_312154(fr + 0, 0, 0, r3, f0, f1, 0, 0, f2, f3);
            r0 = t92;
            r1 = 0;
            r7 = ((t91 != 0) ? (t91 + (t90 + 8)) : r7);
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r4 = r4 | t92;
        }
        r4 = r4 | r6;
    }
    return r4;
}

// 0x13d068: machine-generated draft
// not decompiled yet: sub_312154, sub_3121A4
GFUNC(0x13d068, u32, sub_13D068, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{}, t7{}, t70{}, t71{}, t72{}, t73{}, t74{}, t75{}, t76{}, t77{}, t78{}, t79{}, t8{}, t80{}, t81{}, t82{}, t9{};
    bool cnd_13d068{};
    const Frame fr(32, 32);   // 0 bytes of locals, 8 stack arguments
    *G<u32>(fr + 0) = a4;
    *G<u32>(fr + 4) = a5;
    *G<u32>(fr + 8) = a6;
    *G<u32>(fr + 12) = a7;
    *G<u32>(fr + 16) = a8;
    *G<u32>(fr + 20) = a9;
    *G<u32>(fr + 24) = a10;
    *G<u32>(fr + 28) = a11;
    cnd_13d068 = ((s32)(r0 & 0x80000000) < 0);
    r6 = r0;
    r0 = r0 & 0x80000000;
    if (!(cnd_13d068)) {
        t1 = *G<u32>(r5);
        t2 = *G<u32>(t1 + 0xc);
        t3 = ((t2 == 0) ? r7 : ((t2 != 0) ? ((t1 + 0xc) + t2) : (t1 + 0xc)));
        t4 = *G<u32>(t3 + 8);
        t5 = ((t4 == 0) ? r7 : ((t4 != 0) ? ((t3 + 8) + t4) : (t3 + 8)));
        *G<u32>(fr) = t5;
        t6 = (u32)sub_312154(fr, 0, 0, r3, f0, f1, 0, 0, f2, f3);
        r0 = t6;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = r4 | t6;
    }
    t7 = *G<u32>(r5);
    t8 = *G<u32>(t7 + 0x10);
    t9 = ((t8 == 0) ? r7 : ((t8 != 0) ? ((t7 + 0x10) + t8) : (t7 + 0x10)));
    r4 = r4 | r6;
    r0 = t9;
    r1 = t8;
    if (t9 != 0) {
        t10 = *G<u32>(r5);
        t11 = *G<u32>(t10 + 0x10);
        t12 = ((t11 == 0) ? r7 : ((t11 != 0) ? ((t10 + 0x10) + t11) : (t10 + 0x10)));
        t13 = *G<u32>(t12 + 8);
        t14 = ((t13 == 0) ? r7 : ((t13 != 0) ? ((t12 + 8) + t13) : (t12 + 8)));
        r0 = t14;
        r1 = t13;
        if (t14 != 0) {
            t15 = *G<u32>(r0);
            r1 = t15;
            r0 = (((t15 & 0x40000000) == 0) ? 0 : r0);
        }
        t16 = (u32)sub_3121A4(r0, r8);
        r1 = 0;
        r0 = t16 & 0x80000000;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r6 = t16;
        if (!((s32)(t16 & 0x80000000) < 0)) {
            t17 = *G<u32>(r5);
            t18 = *G<u32>(t17 + 0x10);
            t19 = ((t18 == 0) ? r7 : ((t18 != 0) ? ((t17 + 0x10) + t18) : (t17 + 0x10)));
            t20 = *G<u32>(t19 + 8);
            t21 = ((t20 == 0) ? r7 : ((t20 != 0) ? ((t19 + 8) + t20) : (t19 + 8)));
            *G<u32>(fr) = t21;
            t22 = (u32)sub_312154(fr, 0, 0, r3, f0, f1, 0, 0, f2, f3);
            r0 = t22;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r4 = r4 | t22;
        }
        r4 = r4 | r6;
    }
    t23 = *G<u32>(r5);
    t24 = *G<u32>(t23);
    r0 = ((t24 == 0) ? r7 : ((t24 != 0) ? (t23 + t24) : t23));
    r1 = t24;
    if (((t24 == 0) ? r7 : ((t24 != 0) ? (t23 + t24) : t23)) != 0) {
        t25 = *G<u32>(r5);
        t26 = *G<u32>(t25);
        t27 = *G<u32>(((t26 == 0) ? r7 : ((t26 != 0) ? (t25 + t26) : t25)) + 8);
        t28 = ((t27 != 0) ? ((((t26 == 0) ? r7 : ((t26 != 0) ? (t25 + t26) : t25)) + 8) + t27) : (((t26 == 0) ? r7 : ((t26 != 0) ? (t25 + t26) : t25)) + 8));
        r0 = ((t27 == 0) ? r7 : t28);
        r1 = t27;
        if (((t27 == 0) ? r7 : t28) != 0) {
            t29 = *G<u32>(r0);
            r1 = t29;
            r0 = (((t29 & 0x40000000) == 0) ? 0 : r0);
        }
        t30 = (u32)sub_3121A4(r0, r8);
        r1 = 0;
        r0 = t30 & 0x80000000;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r6 = t30;
        if (!((s32)(t30 & 0x80000000) < 0)) {
            t31 = *G<u32>(r5);
            t32 = *G<u32>(t31);
            t33 = *G<u32>(((t32 == 0) ? r7 : ((t32 != 0) ? (t31 + t32) : t31)) + 8);
            t34 = ((t33 != 0) ? ((((t32 == 0) ? r7 : ((t32 != 0) ? (t31 + t32) : t31)) + 8) + t33) : (((t32 == 0) ? r7 : ((t32 != 0) ? (t31 + t32) : t31)) + 8));
            *G<u32>(fr) = ((t33 == 0) ? r7 : t34);
            t35 = (u32)sub_312154(fr, 0, 0, r3, f0, f1, 0, 0, f2, f3);
            r0 = t35;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r4 = r4 | t35;
        }
        r4 = r4 | r6;
    }
    t36 = *G<u32>(r5);
    t37 = *G<u32>(t36 + 4);
    t38 = ((t37 == 0) ? r7 : ((t37 != 0) ? ((t36 + 4) + t37) : (t36 + 4)));
    r0 = t38;
    r1 = t37;
    if (t38 != 0) {
        t39 = *G<u32>(r5);
        t40 = *G<u32>(t39 + 4);
        t41 = ((t40 == 0) ? r7 : ((t40 != 0) ? ((t39 + 4) + t40) : (t39 + 4)));
        t42 = *G<u32>(t41 + 8);
        t43 = ((t42 == 0) ? r7 : ((t42 != 0) ? ((t41 + 8) + t42) : (t41 + 8)));
        r0 = t43;
        r1 = t42;
        if (t43 != 0) {
            t44 = *G<u32>(r0);
            r1 = t44;
            r0 = (((t44 & 0x40000000) == 0) ? 0 : r0);
        }
        t45 = (u32)sub_3121A4(r0, r8);
        r1 = 0;
        r0 = t45 & 0x80000000;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r6 = t45;
        if (!((s32)(t45 & 0x80000000) < 0)) {
            t46 = *G<u32>(r5);
            t47 = *G<u32>(t46 + 4);
            t48 = ((t47 == 0) ? r7 : ((t47 != 0) ? ((t46 + 4) + t47) : (t46 + 4)));
            t49 = *G<u32>(t48 + 8);
            t50 = ((t49 == 0) ? r7 : ((t49 != 0) ? ((t48 + 8) + t49) : (t48 + 8)));
            *G<u32>(fr) = t50;
            t51 = (u32)sub_312154(fr, 0, 0, r3, f0, f1, 0, 0, f2, f3);
            r0 = t51;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r4 = r4 | t51;
        }
        r4 = r4 | r6;
    }
    t52 = *G<u32>(r5);
    t53 = *G<u32>(t52 + 8);
    t54 = ((t53 == 0) ? r7 : ((t53 != 0) ? ((t52 + 8) + t53) : (t52 + 8)));
    r0 = t54;
    r1 = t53;
    if (t54 != 0) {
        t55 = *G<u32>(r5);
        t56 = *G<u32>(t55 + 8);
        t57 = ((t56 == 0) ? r7 : ((t56 != 0) ? ((t55 + 8) + t56) : (t55 + 8)));
        t58 = *G<u32>(t57 + 8);
        t59 = ((t58 == 0) ? r7 : ((t58 != 0) ? ((t57 + 8) + t58) : (t57 + 8)));
        r0 = t59;
        r1 = t58;
        if (t59 != 0) {
            t60 = *G<u32>(r0);
            r1 = t60;
            r0 = (((t60 & 0x40000000) == 0) ? 0 : r0);
        }
        t61 = (u32)sub_3121A4(r0, r8);
        r1 = 0;
        r0 = t61 & 0x80000000;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r6 = t61;
        if (!((s32)(t61 & 0x80000000) < 0)) {
            t62 = *G<u32>(r5);
            t63 = *G<u32>(t62 + 8);
            t64 = ((t63 == 0) ? r7 : ((t63 != 0) ? ((t62 + 8) + t63) : (t62 + 8)));
            t65 = *G<u32>(t64 + 8);
            t66 = ((t65 == 0) ? r7 : ((t65 != 0) ? ((t64 + 8) + t65) : (t64 + 8)));
            *G<u32>(fr) = t66;
            t67 = (u32)sub_312154(fr, 0, 0, r3, f0, f1, 0, 0, f2, f3);
            r0 = t67;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r4 = r4 | t67;
        }
        r4 = r4 | r6;
    }
    t68 = *G<u32>(r5);
    t69 = *G<u32>(t68 + 0x14);
    t70 = ((t69 == 0) ? r7 : ((t69 != 0) ? ((t68 + 0x14) + t69) : (t68 + 0x14)));
    r0 = t70;
    r1 = t69;
    if (t70 != 0) {
        t71 = *G<u32>(r5);
        t72 = *G<u32>(t71 + 0x14);
        t73 = ((t72 == 0) ? r7 : ((t72 != 0) ? ((t71 + 0x14) + t72) : (t71 + 0x14)));
        t74 = *G<u32>(t73 + 8);
        t75 = ((t74 == 0) ? r7 : ((t74 != 0) ? ((t73 + 8) + t74) : (t73 + 8)));
        r0 = t75;
        r1 = t74;
        if (t75 != 0) {
            t76 = *G<u32>(r0);
            r1 = t76;
            r0 = (((t76 & 0x40000000) == 0) ? 0 : r0);
        }
        t77 = (u32)sub_3121A4(r0, r8);
        r1 = 0;
        r0 = t77 & 0x80000000;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r6 = t77;
        if (!((s32)(t77 & 0x80000000) < 0)) {
            t78 = *G<u32>(r5);
            t79 = *G<u32>(t78 + 0x14);
            t80 = ((t79 == 0) ? r7 : ((t79 != 0) ? ((t78 + 0x14) + t79) : (t78 + 0x14)));
            t81 = *G<u32>(t80 + 8);
            *G<u32>(fr) = ((t81 != 0) ? (t81 + (t80 + 8)) : r7);
            t82 = (u32)sub_312154(fr, 0, 0, r3, f0, f1, 0, 0, f2, f3);
            r0 = t82;
            r1 = 0;
            r7 = ((t81 != 0) ? (t81 + (t80 + 8)) : r7);
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r4 = r4 | t82;
        }
        r4 = r4 | r6;
    }
    return r4;
}
