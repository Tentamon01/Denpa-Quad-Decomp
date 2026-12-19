// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x1ff378: machine-generated draft
GFUNC(0x1ff378, float, sub_1FF378, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float t1{}, t2{}, t3{}, t4{}, t5{};
    t1 = *G<float>(r0);
    t2 = *G<float>(r1);
    t3 = *G<float>(r0 + 4);
    t4 = *G<float>(r1 + 4);
    t5 = *G<float>(r0 + 8);
    return ((t1 * t2) + t3 * t4) + t5 * *G<float>(r1 + 8);
}

// 0x206340: machine-generated draft
// not decompiled yet: sub_1290FC
GFUNC(0x206340, u32, sub_206340, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_1290FC(r0, r1, r2, r3);
}

// 0x20b30c: machine-generated draft
// not decompiled yet: sub_20B328
GFUNC(0x20b30c, u32, sub_20B30C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_20B328(r0, r1, r2, r0 + 1);
}

// 0x1e0d98: machine-generated draft
// not decompiled yet: sub_20BDE8
GFUNC(0x1e0d98, u32, sub_1E0D98, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_20BDE8(r0 + 0x4e0, r1, r2, r3);
}

// 0x1ea9d8: machine-generated draft
// not decompiled yet: sub_1E9DB8
GFUNC(0x1ea9d8, u32, sub_1EA9D8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_1E9DB8(r0 + 0xa60, r1, r2, r3);
}

// 0x1f9960: machine-generated draft
GFUNC(0x1f9960, u32, sub_1F9960, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    if (r1 == (r0 + 4)) return r0 + 4;
    r0 = r0 + 4;
    t1 = *G<float>(r1);
    t2 = *G<float>(r1 + 4);
    t3 = *G<float>(r1 + 8);
    t4 = *G<float>(r1 + 0xc);
    t5 = *G<float>(r1 + 0x10);
    t6 = *G<float>(r1 + 0x14);
    t7 = *G<float>(r1 + 0x18);
    t8 = *G<float>(r1 + 0x1c);
    t9 = *G<float>(r1 + 0x20);
    t10 = *G<float>(r1 + 0x24);
    t11 = *G<float>(r1 + 0x28);
    t12 = *G<float>(r1 + 0x2c);
    t13 = *G<float>(r1 + 0x30);
    t14 = *G<float>(r1 + 0x34);
    t15 = *G<float>(r1 + 0x38);
    t16 = *G<float>(r1 + 0x3c);
    *G<float>(r0) = t1;
    *G<float>(r0 + 4) = t2;
    *G<float>(r0 + 8) = t3;
    *G<float>(r0 + 0xc) = t4;
    *G<float>(r0 + 0x10) = t5;
    *G<float>(r0 + 0x14) = t6;
    *G<float>(r0 + 0x18) = t7;
    *G<float>(r0 + 0x1c) = t8;
    *G<float>(r0 + 0x20) = t9;
    *G<float>(r0 + 0x24) = t10;
    *G<float>(r0 + 0x28) = t11;
    *G<float>(r0 + 0x2c) = t12;
    *G<float>(r0 + 0x30) = t13;
    *G<float>(r0 + 0x34) = t14;
    *G<float>(r0 + 0x38) = t15;
    *G<float>(r0 + 0x3c) = t16;
    return r0;
}

// 0x1faf78: machine-generated draft
// not decompiled yet: sub_1FAFA4
GFUNC(0x1faf78, u32, sub_1FAF78, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{}, t3{};
    r0 = *G<u32>(r0 + 0x14);
L_1faf80:
    if ((s32)r1 < (s32)0x10) { t2 = *G<u32>(r0 + 4); }
    if ((s32)r1 < (s32)0x10) return sub_1FAFA4((((s32)r1 < (s32)0x10) ? ((((s32)r1 < (s32)0x10) ? t2 : r0) + (r1 << 5)) : (((s32)r1 < (s32)0x10) ? t2 : r0)), r1, r2, r3);
    r0 = (((s32)r1 < (s32)0x10) ? ((((s32)r1 < (s32)0x10) ? t2 : r0) + (r1 << 5)) : (((s32)r1 < (s32)0x10) ? t2 : r0));
    t3 = *G<u32>(r0);
    if (t3 == 0) return sub_1FAFA4(t3, r1, r2, r3);
    r0 = t3;
    r1 = r1 - 0x10;
    goto L_1faf80;
}

// 0x205dd4: machine-generated draft
// not decompiled yet: sub_205DF0
GFUNC(0x205dd4, u32, sub_205DD4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_205DF0(r0, r1, 0x3f800000, r3);
}

// 0x20c118: machine-generated draft
// not decompiled yet: sub_20BC2C
GFUNC(0x20c118, u32, sub_20C118, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_20BC2C(r0 + 0x20, r1, r2, r3);
}

// 0x1a79e4: machine-generated draft
// not decompiled yet: sub_1A7A7C
GFUNC(0x1a79e4, u32, sub_1A79E4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_1A7A7C(0x2fe874, r1, r2, r3);
}

// 0x1a79f0: machine-generated draft
// not decompiled yet: sub_20B92C
GFUNC(0x1a79f0, u32, sub_1A79F0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_20B92C(0x2fe874, r1, r2, r3);
}

// 0x1ebfb4: machine-generated draft
// not decompiled yet: sub_1AAB44
GFUNC(0x1ebfb4, u32, sub_1EBFB4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(r1 + 0x1c);
    return sub_1AAB44(t1, r1, *G<u32>(r1 + 0x24), r3);
}

// 0x1ec48c: machine-generated draft
// not decompiled yet: sub_1C3A48, sub_1E2DAC, sub_2550F4, sub_256C7C, sub_257194, sub_2572C8, sub_25750C
GFUNC(0x1ec48c, u32, sub_1EC48C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t7{}, t8{}, t9{};
    bool cnd_1ec4f4{}, cnd_1ec55c{}, cnd_1ec5c4{}, cnd_1ec62c{}, cnd_1ec694{}, cnd_1ec6fc{}, cnd_1ec764{}, cnd_1ec7cc{}, cnd_1ec834{}, cnd_1ec89c{}, cnd_1ec904{};
    const Frame fr(40);   // 40 bytes of locals
    *G<u32>(r0 + (r1 << 2)) = r2;
    *G<u32>(fr + 0) = r3;
    t1 = *G<u32>(r0 + (r1 << 2));
    t2 = *G<u32>(t1 + 0x2c);
    r5 = r0 + (r1 << 2);
    r4 = 0;
    r9 = r2;
    r10 = r3;
    r8 = 0;
    r6 = 0;
    r7 = t2;
    r0 = t1;
    r1 = r3;
    if ((s32)t2 > (s32)0) {
    L_1ec4c4:
        t3 = *G<u32>(r5);
        t4 = *G<u32>(t3 + 0x30);
        r0 = ((t4 == 0) ? r8 : ((t4 != 0) ? ((t3 + 0x30) + t4) : (t3 + 0x30)));
        r1 = t4;
        if (((t4 == 0) ? r8 : ((t4 != 0) ? ((t3 + 0x30) + t4) : (t3 + 0x30))) != 0) {
            t5 = *G<u32>((r0 + (r6 << 4)) + 0x28);
            r0 = ((t5 != 0) ? (((t5 == 0) ? r8 : ((r0 + (r6 << 4)) + 0x28)) + t5) : ((t5 == 0) ? r8 : ((r0 + (r6 << 4)) + 0x28)));
            r1 = t5;
        }
        *G<u32>(fr + 0) = r0;
        t6 = (u32)sub_2550F4(fr + 0, r10, r9, r3);
        cnd_1ec4f4 = (s32)(r6 + 1) < (s32)r7;
        r2 = 0;
        r1 = 0;
        r0 = t6;
        r3 = 0;
        r6 = r6 + 1;
        r4 = r4 | t6;
        if (cnd_1ec4f4) goto L_1ec4c4;
    }
    t7 = *G<u32>(r5);
    t8 = *G<u32>(t7 + 0x4c);
    r0 = t7;
    r6 = 0;
    r7 = t8;
    if ((s32)t8 > (s32)0) {
    L_1ec52c:
        t9 = *G<u32>(r5);
        t10 = *G<u32>(t9 + 0x50);
        r0 = ((t10 == 0) ? r8 : ((t10 != 0) ? ((t9 + 0x50) + t10) : (t9 + 0x50)));
        r1 = t10;
        if (((t10 == 0) ? r8 : ((t10 != 0) ? ((t9 + 0x50) + t10) : (t9 + 0x50))) != 0) {
            t11 = *G<u32>((r0 + (r6 << 4)) + 0x28);
            r0 = ((t11 != 0) ? (((t11 == 0) ? r8 : ((r0 + (r6 << 4)) + 0x28)) + t11) : ((t11 == 0) ? r8 : ((r0 + (r6 << 4)) + 0x28)));
            r1 = t11;
        }
        *G<u32>(fr + 0) = r0;
        t12 = (u32)sub_257194(fr + 0, r10, r9, r3);
        cnd_1ec55c = (s32)(r6 + 1) < (s32)r7;
        r2 = 0;
        r1 = 0;
        r0 = t12;
        r3 = 0;
        r6 = r6 + 1;
        r4 = r4 | t12;
        if (cnd_1ec55c) goto L_1ec52c;
    }
    t13 = *G<u32>(r5);
    t14 = *G<u32>(t13 + 0x54);
    r0 = t13;
    r6 = 0;
    r7 = t14;
    if ((s32)t14 > (s32)0) {
    L_1ec594:
        t15 = *G<u32>(r5);
        t16 = *G<u32>(t15 + 0x58);
        r0 = ((t16 == 0) ? r8 : ((t16 != 0) ? ((t15 + 0x58) + t16) : (t15 + 0x58)));
        r1 = t16;
        if (((t16 == 0) ? r8 : ((t16 != 0) ? ((t15 + 0x58) + t16) : (t15 + 0x58))) != 0) {
            t17 = *G<u32>((r0 + (r6 << 4)) + 0x28);
            r0 = ((t17 != 0) ? (((t17 == 0) ? r8 : ((r0 + (r6 << 4)) + 0x28)) + t17) : ((t17 == 0) ? r8 : ((r0 + (r6 << 4)) + 0x28)));
            r1 = t17;
        }
        *G<u32>(fr + 0) = r0;
        t18 = (u32)sub_256C7C(fr + 0, r10, r9, r3);
        cnd_1ec5c4 = (s32)(r6 + 1) < (s32)r7;
        r2 = 0;
        r1 = 0;
        r0 = t18;
        r3 = 0;
        r6 = r6 + 1;
        r4 = r4 | t18;
        if (cnd_1ec5c4) goto L_1ec594;
    }
    t19 = *G<u32>(r5);
    t20 = *G<u32>(t19 + 0x3c);
    r0 = t19;
    r6 = 0;
    r7 = t20;
    if ((s32)t20 > (s32)0) {
    L_1ec5fc:
        t21 = *G<u32>(r5);
        t22 = *G<u32>(t21 + 0x40);
        r0 = ((t22 == 0) ? r8 : ((t22 != 0) ? ((t21 + 0x40) + t22) : (t21 + 0x40)));
        r1 = t22;
        if (((t22 == 0) ? r8 : ((t22 != 0) ? ((t21 + 0x40) + t22) : (t21 + 0x40))) != 0) {
            t23 = *G<u32>((r0 + (r6 << 4)) + 0x28);
            r0 = ((t23 != 0) ? (((t23 == 0) ? r8 : ((r0 + (r6 << 4)) + 0x28)) + t23) : ((t23 == 0) ? r8 : ((r0 + (r6 << 4)) + 0x28)));
            r1 = t23;
        }
        *G<u32>(fr + 0) = r0;
        t24 = (u32)sub_25750C(fr + 0, r10, r9, r3);
        cnd_1ec62c = (s32)(r6 + 1) < (s32)r7;
        r2 = 0;
        r1 = 0;
        r0 = t24;
        r3 = 0;
        r6 = r6 + 1;
        r4 = r4 | t24;
        if (cnd_1ec62c) goto L_1ec5fc;
    }
    t25 = *G<u32>(r5);
    t26 = *G<u32>(t25 + 0x24);
    r0 = t25;
    r6 = 0;
    r7 = t26;
    if ((s32)t26 > (s32)0) {
    L_1ec664:
        t27 = *G<u32>(r5);
        t28 = *G<u32>(t27 + 0x28);
        r0 = ((t28 == 0) ? r8 : ((t28 != 0) ? ((t27 + 0x28) + t28) : (t27 + 0x28)));
        r1 = t28;
        if (((t28 == 0) ? r8 : ((t28 != 0) ? ((t27 + 0x28) + t28) : (t27 + 0x28))) != 0) {
            t29 = *G<u32>((r0 + (r6 << 4)) + 0x28);
            r0 = ((t29 != 0) ? (((t29 == 0) ? r8 : ((r0 + (r6 << 4)) + 0x28)) + t29) : ((t29 == 0) ? r8 : ((r0 + (r6 << 4)) + 0x28)));
            r1 = t29;
        }
        *G<u32>(fr + 0) = r0;
        t30 = (u32)sub_1E2DAC(fr + 0, r10, r9, r3);
        cnd_1ec694 = (s32)(r6 + 1) < (s32)r7;
        r2 = 0;
        r1 = 0;
        r0 = t30;
        r3 = 0;
        r6 = r6 + 1;
        r4 = r4 | t30;
        if (cnd_1ec694) goto L_1ec664;
    }
    t31 = *G<u32>(r5);
    t32 = *G<u32>(t31 + 0x64);
    r0 = t31;
    r6 = 0;
    r7 = t32;
    if ((s32)t32 > (s32)0) {
    L_1ec6cc:
        t33 = *G<u32>(r5);
        t34 = *G<u32>(t33 + 0x68);
        r0 = ((t34 == 0) ? r8 : ((t34 != 0) ? ((t33 + 0x68) + t34) : (t33 + 0x68)));
        r1 = t34;
        if (((t34 == 0) ? r8 : ((t34 != 0) ? ((t33 + 0x68) + t34) : (t33 + 0x68))) != 0) {
            t35 = *G<u32>((r0 + (r6 << 4)) + 0x28);
            r0 = ((t35 != 0) ? (((t35 == 0) ? r8 : ((r0 + (r6 << 4)) + 0x28)) + t35) : ((t35 == 0) ? r8 : ((r0 + (r6 << 4)) + 0x28)));
            r1 = t35;
        }
        *G<u32>(fr + 0) = r0;
        t36 = (u32)sub_1C3A48(fr + 0, r10, r9, r3);
        cnd_1ec6fc = (s32)(r6 + 1) < (s32)r7;
        r2 = 0;
        r1 = 0;
        r0 = t36;
        r3 = 0;
        r6 = r6 + 1;
        r4 = r4 | t36;
        if (cnd_1ec6fc) goto L_1ec6cc;
    }
    t37 = *G<u32>(r5);
    t38 = *G<u32>(t37 + 0x6c);
    r0 = t37;
    r6 = 0;
    r7 = t38;
    if ((s32)t38 > (s32)0) {
    L_1ec734:
        t39 = *G<u32>(r5);
        t40 = *G<u32>(t39 + 0x70);
        r0 = ((t40 == 0) ? r8 : ((t40 != 0) ? ((t39 + 0x70) + t40) : (t39 + 0x70)));
        r1 = t40;
        if (((t40 == 0) ? r8 : ((t40 != 0) ? ((t39 + 0x70) + t40) : (t39 + 0x70))) != 0) {
            t41 = *G<u32>((r0 + (r6 << 4)) + 0x28);
            r0 = ((t41 != 0) ? (((t41 == 0) ? r8 : ((r0 + (r6 << 4)) + 0x28)) + t41) : ((t41 == 0) ? r8 : ((r0 + (r6 << 4)) + 0x28)));
            r1 = t41;
        }
        *G<u32>(fr + 0) = r0;
        t42 = (u32)sub_1C3A48(fr + 0, r10, r9, r3);
        cnd_1ec764 = (s32)(r6 + 1) < (s32)r7;
        r2 = 0;
        r1 = 0;
        r0 = t42;
        r3 = 0;
        r6 = r6 + 1;
        r4 = r4 | t42;
        if (cnd_1ec764) goto L_1ec734;
    }
    t43 = *G<u32>(r5);
    t44 = *G<u32>(t43 + 0x74);
    r0 = t43;
    r6 = 0;
    r7 = t44;
    if ((s32)t44 > (s32)0) {
    L_1ec79c:
        t45 = *G<u32>(r5);
        t46 = *G<u32>(t45 + 0x78);
        r0 = ((t46 == 0) ? r8 : ((t46 != 0) ? ((t45 + 0x78) + t46) : (t45 + 0x78)));
        r1 = t46;
        if (((t46 == 0) ? r8 : ((t46 != 0) ? ((t45 + 0x78) + t46) : (t45 + 0x78))) != 0) {
            t47 = *G<u32>((r0 + (r6 << 4)) + 0x28);
            r0 = ((t47 != 0) ? (((t47 == 0) ? r8 : ((r0 + (r6 << 4)) + 0x28)) + t47) : ((t47 == 0) ? r8 : ((r0 + (r6 << 4)) + 0x28)));
            r1 = t47;
        }
        *G<u32>(fr + 0) = r0;
        t48 = (u32)sub_1C3A48(fr + 0, r10, r9, r3);
        cnd_1ec7cc = (s32)(r6 + 1) < (s32)r7;
        r2 = 0;
        r1 = 0;
        r0 = t48;
        r3 = 0;
        r6 = r6 + 1;
        r4 = r4 | t48;
        if (cnd_1ec7cc) goto L_1ec79c;
    }
    t49 = *G<u32>(r5);
    t50 = *G<u32>(t49 + 0x7c);
    r0 = t49;
    r6 = 0;
    r7 = t50;
    if ((s32)t50 > (s32)0) {
    L_1ec804:
        t51 = *G<u32>(r5);
        t52 = *G<u32>(t51 + 0x80);
        r0 = ((t52 == 0) ? r8 : ((t52 != 0) ? ((t51 + 0x80) + t52) : (t51 + 0x80)));
        r1 = t52;
        if (((t52 == 0) ? r8 : ((t52 != 0) ? ((t51 + 0x80) + t52) : (t51 + 0x80))) != 0) {
            t53 = *G<u32>((r0 + (r6 << 4)) + 0x28);
            r0 = ((t53 != 0) ? (((t53 == 0) ? r8 : ((r0 + (r6 << 4)) + 0x28)) + t53) : ((t53 == 0) ? r8 : ((r0 + (r6 << 4)) + 0x28)));
            r1 = t53;
        }
        *G<u32>(fr + 0) = r0;
        t54 = (u32)sub_1C3A48(fr + 0, r10, r9, r3);
        cnd_1ec834 = (s32)(r6 + 1) < (s32)r7;
        r2 = 0;
        r1 = 0;
        r0 = t54;
        r3 = 0;
        r6 = r6 + 1;
        r4 = r4 | t54;
        if (cnd_1ec834) goto L_1ec804;
    }
    t55 = *G<u32>(r5);
    t56 = *G<u32>(t55 + 0x84);
    r0 = t55;
    r6 = 0;
    r7 = t56;
    if ((s32)t56 > (s32)0) {
    L_1ec86c:
        t57 = *G<u32>(r5);
        t58 = *G<u32>(t57 + 0x88);
        r0 = ((t58 == 0) ? r8 : ((t58 != 0) ? ((t57 + 0x88) + t58) : (t57 + 0x88)));
        r1 = t58;
        if (((t58 == 0) ? r8 : ((t58 != 0) ? ((t57 + 0x88) + t58) : (t57 + 0x88))) != 0) {
            t59 = *G<u32>((r0 + (r6 << 4)) + 0x28);
            r0 = ((t59 != 0) ? (((t59 == 0) ? r8 : ((r0 + (r6 << 4)) + 0x28)) + t59) : ((t59 == 0) ? r8 : ((r0 + (r6 << 4)) + 0x28)));
            r1 = t59;
        }
        *G<u32>(fr + 0) = r0;
        t60 = (u32)sub_1C3A48(fr + 0, r10, r9, r3);
        cnd_1ec89c = (s32)(r6 + 1) < (s32)r7;
        r2 = 0;
        r1 = 0;
        r0 = t60;
        r3 = 0;
        r6 = r6 + 1;
        r4 = r4 | t60;
        if (cnd_1ec89c) goto L_1ec86c;
    }
    t61 = *G<u32>(r5);
    t62 = *G<u32>(t61 + 0x1c);
    r0 = t61;
    r6 = 0;
    r7 = t62;
    if ((s32)t62 > (s32)0) {
    L_1ec8d4:
        t63 = *G<u32>(r5);
        t64 = *G<u32>(t63 + 0x20);
        r0 = ((t64 == 0) ? r8 : ((t64 != 0) ? ((t63 + 0x20) + t64) : (t63 + 0x20)));
        r1 = t64;
        if (((t64 == 0) ? r8 : ((t64 != 0) ? ((t63 + 0x20) + t64) : (t63 + 0x20))) != 0) {
            t65 = *G<u32>((r0 + (r6 << 4)) + 0x28);
            r0 = ((t65 != 0) ? (((t65 == 0) ? r8 : ((r0 + (r6 << 4)) + 0x28)) + t65) : ((t65 == 0) ? r8 : ((r0 + (r6 << 4)) + 0x28)));
            r1 = t65;
        }
        *G<u32>(fr + 0) = r0;
        t66 = (u32)sub_2572C8(fr + 0, r10, r9, r3);
        cnd_1ec904 = (s32)(r6 + 1) < (s32)r7;
        r2 = 0;
        r1 = 0;
        r0 = t66;
        r3 = 0;
        r6 = r6 + 1;
        r4 = r4 | t66;
        if (cnd_1ec904) goto L_1ec8d4;
    }
    return r4;
}

// 0x26de30: machine-generated draft
// not decompiled yet: sub_240324
GFUNC(0x26de30, u32, sub_26DE30, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_240324(*G<u32>(r0 + (r1 << 2)), r2, r2, r3);
}

// 0x26ea20: machine-generated draft
GFUNC(0x26ea20, u32, sub_26EA20, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<float>(r0 + 0xe0) = f0;
    *G<u8>(r0 + 0xcb) = r1;
    return r0;
}

// 0x2ab918: machine-generated draft
GFUNC(0x2ab918, u32, sub_2AB918, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0 + *G<u32>(r0 + 0xc);
}

// 0x12f714: machine-generated draft
GFUNC(0x12f714, u32, sub_12F714, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return HAND(List_InsertBefore(r0 + 4, r0 + 8, r1));
}

// 0x16d1f4: machine-generated draft
// not decompiled yet: sub_1ED2F4
GFUNC(0x16d1f4, u32, sub_16D1F4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_1ED2F4(*G<u32>(0x2efa58), r1, r2, r3);
}

// 0x1a7a20: machine-generated draft
// not decompiled yet: sub_1A7A8C
GFUNC(0x1a7a20, u32, sub_1A7A20, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_1A7A8C(0x2fe874, r0, r2, r3);
}

// 0x1e2d9c: machine-generated draft
// not decompiled yet: sub_18DF3C
GFUNC(0x1e2d9c, u32, sub_1E2D9C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_18DF3C(*G<u32>(0x2ef990), r1, r2, r3);
}

// 0x1e6df4: machine-generated draft
// not decompiled yet: sub_1D67F0
GFUNC(0x1e6df4, u32, sub_1E6DF4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5)) {
    u32 t1{};
    t1 = (u32)sub_1D67F0(r0, r1, r2, r0 + 0x194, f0, f1, 0, 0, f2, f3, 0, 0, f4, f5);
    return t1;
}

// 0x1fab28: machine-generated draft
GFUNC(0x1fab28, u32, sub_1FAB28, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<float>(r0) = *G<float>(r1) * f0;
    *G<float>(r0 + 4) = *G<float>(r1 + 4) * f0;
    *G<float>(r0 + 8) = *G<float>(r1 + 8) * f0;
    return r1;
}

// 0x208104: machine-generated draft
GFUNC(0x208104, u32, sub_208104, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u8>(0x2f054c);
}

// 0x1013c4: machine-generated draft
// not decompiled yet: sub_20D480
GFUNC(0x1013c4, u32, sub_1013C4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_20D480(0x34013c, 0xe000000, 0x2000000, r3);
}

// 0x1013d8: machine-generated draft
// not decompiled yet: sub_20D480
GFUNC(0x1013d8, u32, sub_1013D8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_20D480(0x340124, 0x10000000, 0x4000000, r3);
}

// 0x103144: machine-generated draft
GFUNC(0x103144, u32, sub_103144, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return HAND(VecCtor(r0, 0x106c5c, 4, 7));
}

// 0x10374c: machine-generated draft
GFUNC(0x10374c, u32, sub_10374C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return HAND(VecCtor(r0, 0x107070, 0x174, 4));
}

// 0x12d428: machine-generated draft
// not decompiled yet: sub_12E5FC
GFUNC(0x12d428, u32, sub_12D428, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    const Frame fr(8);   // 8 bytes of locals
    *G<u32>(fr + 0) = r3;
    *G<u32>(fr + 0) = 1;
    t1 = (u32)sub_12E5FC(r0, r1, r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
    return t1;
}

// 0x17ce74: machine-generated draft
GFUNC(0x17ce74, u32, sub_17CE74, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return HAND(Forward_2ef990(*G<u32>(0x2ef998), r0));
}

// 0x1a7a0c: machine-generated draft
// not decompiled yet: sub_1A7A70
GFUNC(0x1a7a0c, u32, sub_1A7A0C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_1A7A70(0x2fe874, r0, r1, r3);
}

// 0x1bc034: machine-generated draft
GFUNC(0x1bc034, u32, sub_1BC034, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return HAND(List_InsertBefore(r0 + 0x1dc, r0 + 0x1e0, r1 + 4));
}

// 0x1eaaac: machine-generated draft
// not decompiled yet: sub_209394
GFUNC(0x1eaaac, u32, sub_1EAAAC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(r0);
    r0 = t1;
    if (t1 != 0) {
        return sub_209394(r0, r1, r2, r3);
    }
    return r0;
}

// 0x1fb164: machine-generated draft
GFUNC(0x1fb164, u32, sub_1FB164, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float t1{}, t3{}, t5{};
    t1 = *G<float>(r1);
    *G<float>(r0) = t1 - *G<float>(r2);
    t3 = *G<float>(r1 + 4);
    *G<float>(r0 + 4) = t3 - *G<float>(r2 + 4);
    t5 = *G<float>(r1 + 8);
    *G<float>(r0 + 8) = t5 - *G<float>(r2 + 8);
    return r1;
}

// 0x1fca48: machine-generated draft
GFUNC(0x1fca48, u32, sub_1FCA48, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float t1{}, t3{}, t5{};
    t1 = *G<float>(r1);
    *G<float>(r0) = t1 + *G<float>(r2);
    t3 = *G<float>(r1 + 4);
    *G<float>(r0 + 4) = t3 + *G<float>(r2 + 4);
    t5 = *G<float>(r1 + 8);
    *G<float>(r0 + 8) = t5 + *G<float>(r2 + 8);
    return r1;
}

// 0x10cbc0: machine-generated draft
GFUNC(0x10cbc0, u32, sub_10CBC0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return HAND(VecCtor(r0, 0x113fc8, 0xf7c, 2));
}

// 0x1c6e70: machine-generated draft
GFUNC(0x1c6e70, u32, sub_1C6E70, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    *G<u32>(r2) = *G<u32>((r0 + (r1 << 2)) + 0x14);
    t2 = *G<u32>((r0 + (r1 << 2)) + 0x1c);
    *G<u32>(r3) = t2;
    return t2;
}

// 0x203950: machine-generated draft
GFUNC(0x203950, float, sub_203950, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2)) {
    float t1{}, t2{}, t3{};
    t1 = *G<float>(r0);
    t2 = *G<float>(r0 + 4);
    t3 = *G<float>(r0 + 8);
    return ((t1 * t1) + t2 * t2) + t3 * t3;
}

// 0x23c09c: machine-generated draft
// not decompiled yet: sub_23C204
GFUNC(0x23c09c, u32, sub_23C09C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_23C204(0x3417b0, r0, r1, r2);
}

// 0x2a93d0: machine-generated draft
GFUNC(0x2a93d0, u32, sub_2A93D0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u16>(r0);
    if (t1 == 0x300) { t2 = *G<u32>(r0 + 4); }
    return ((t1 != 0x300) ? 0 : ((t1 == 0x300) ? (r0 + ((t1 == 0x300) ? t2 : t1)) : r0));
}

// 0x2a9404: machine-generated draft
GFUNC(0x2a9404, u32, sub_2A9404, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u16>(r0);
    if (t1 == 0x4100) { t2 = *G<u32>(r0 + 4); }
    return ((t1 == 0x4100) ? (((t1 != 0x4100) ? 0 : r0) + ((t1 == 0x4100) ? t2 : t1)) : ((t1 != 0x4100) ? 0 : r0));
}

// 0x1044fc: machine-generated draft
// not decompiled yet: sub_10C7B8
GFUNC(0x1044fc, u32, sub_1044FC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2)) {
    u32 t1{};
    t1 = *G<u32>(0x2efab8);
    r0 = t1;
    if (t1 != 0) {
        return sub_10C7B8(r0, r1, r2, r3, 0.0f, 0.0f, 0, 0, f2);
    }
    return r0;
}

// 0x11164c: machine-generated draft
// not decompiled yet: sub_11F20C, sub_20D6E8
GFUNC(0x11164c, u32, sub_11164C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_11F20C(r0, r1, r2, r3);
    r0 = t1 >> 0x1f;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    if ((t1 >> 0x1f) != 0) {
        return sub_20D6E8(r0, r1, r2, r3);
    }
    return r0;
}

// 0x1bdc80: machine-generated draft
GFUNC(0x1bdc80, u32, sub_1BDC80, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<float>(r0 + 0xb0) = ((f0 < 0.0f) ? 0.0f : f0);
    return r0;
}

// 0x1c6acc: machine-generated draft
// not decompiled yet: sub_23D778
GFUNC(0x1c6acc, u32, sub_1C6ACC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u8>(r0);
    r0 = t1;
    if (t1 != 0) {
        return sub_23D778(0x343bcc, r1, r2, r3);
    }
    return r0;
}

// 0x1dc2c0: machine-generated draft
GFUNC(0x1dc2c0, u32, sub_1DC2C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<float>(r1);
    t2 = *G<float>(r1 + 4);
    t3 = *G<float>(r1 + 8);
    t4 = *G<float>(r1 + 0xc);
    t5 = *G<float>(r1 + 0x10);
    t6 = *G<float>(r1 + 0x14);
    t7 = *G<float>(r1 + 0x18);
    t8 = *G<float>(r1 + 0x1c);
    *G<float>(r0) = t1;
    *G<float>(r0 + 4) = t2;
    *G<float>(r0 + 8) = t3;
    *G<float>(r0 + 0xc) = t4;
    *G<float>(r0 + 0x10) = t5;
    *G<float>(r0 + 0x14) = t6;
    *G<float>(r0 + 0x18) = t7;
    *G<float>(r0 + 0x1c) = t8;
    t9 = *G<float>(r1 + 0x20);
    t10 = *G<float>(r1 + 0x24);
    t11 = *G<float>(r1 + 0x28);
    t12 = *G<float>(r1 + 0x2c);
    t13 = *G<float>(r1 + 0x30);
    t14 = *G<float>(r1 + 0x34);
    t15 = *G<float>(r1 + 0x38);
    t16 = *G<float>(r1 + 0x3c);
    *G<float>(r0 + 0x20) = t9;
    *G<float>(r0 + 0x24) = t10;
    *G<float>(r0 + 0x28) = t11;
    *G<float>(r0 + 0x2c) = t12;
    *G<float>(r0 + 0x30) = t13;
    *G<float>(r0 + 0x34) = t14;
    *G<float>(r0 + 0x38) = t15;
    *G<float>(r0 + 0x3c) = t16;
    return r0;
}

// 0x265248: machine-generated draft
GFUNC(0x265248, u32, sub_265248, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0) = 0;
    *G<float>(r0 + 4) = f0 * 10.0f;
    return r0;
}

// 0x2ba354: machine-generated draft
// not decompiled yet: sub_2BA798
GFUNC(0x2ba354, u32, sub_2BA354, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    const Frame fr(16);   // 16 bytes of locals
    *G<u32>(fr + 0) = r0;
    *G<u32>(fr + 4) = r1;
    t1 = (u32)sub_2BA798(r0, fr + 4, 1, 1, 0.0f, 0.0f, 0, 0, 0.0f, f3);
    return t1;
}

// 0x107f28: machine-generated draft
// not decompiled yet: sub_20A4CC
GFUNC(0x107f28, u32, sub_107F28, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 t2{};
    const Frame fr(12);   // 8 bytes of locals, 1 stack arguments
    *G<u32>(fr + 8) = a4;
    *G<u32>(fr + 0) = r3;
    *G<u32>(fr + 0) = *G<u32>(fr + 8);
    t2 = (u32)sub_20A4CC(r0, r1, r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
    *G<u32>(t2) = 0x2dee4c;
    return t2;
}

// 0x108bd0: machine-generated draft
// not decompiled yet: sub_20A4CC
GFUNC(0x108bd0, u32, sub_108BD0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 t2{};
    const Frame fr(12);   // 8 bytes of locals, 1 stack arguments
    *G<u32>(fr + 8) = a4;
    *G<u32>(fr + 0) = r3;
    *G<u32>(fr + 0) = *G<u32>(fr + 8);
    t2 = (u32)sub_20A4CC(r0, r1, r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
    *G<u32>(t2) = 0x2df5ac;
    return t2;
}

// 0x108f4c: machine-generated draft
// not decompiled yet: sub_20A4CC
GFUNC(0x108f4c, u32, sub_108F4C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 t2{};
    const Frame fr(12);   // 8 bytes of locals, 1 stack arguments
    *G<u32>(fr + 8) = a4;
    *G<u32>(fr + 0) = r3;
    *G<u32>(fr + 0) = *G<u32>(fr + 8);
    t2 = (u32)sub_20A4CC(r0, r1, r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
    *G<u32>(t2) = 0x2df7a8;
    return t2;
}

// 0x108f6c: machine-generated draft
// not decompiled yet: sub_20A4CC
GFUNC(0x108f6c, u32, sub_108F6C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 t2{};
    const Frame fr(12);   // 8 bytes of locals, 1 stack arguments
    *G<u32>(fr + 8) = a4;
    *G<u32>(fr + 0) = r3;
    *G<u32>(fr + 0) = *G<u32>(fr + 8);
    t2 = (u32)sub_20A4CC(r0, r1, r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
    *G<u32>(t2) = 0x2dfa48;
    return t2;
}

// 0x1e705c: machine-generated draft
// not decompiled yet: sub_20BDE8
GFUNC(0x1e705c, u32, sub_1E705C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_20BDE8(*G<u32>(r0 + 8) + (4 + (((r1 + (r1 << 2)) + (r1 << 3)) << 2)), r2, r2, 4);
}

// 0x23df1c: machine-generated draft
// not decompiled yet: sub_2407CC
GFUNC(0x23df1c, u32, sub_23DF1C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<float>(r0 + 0x1c) = ((f0 >= 0.0f) ? f0 : 0.0f);
    return sub_2407CC(*G<u32>(r0 + 0x68), r1, r2, r3, f0);
}

// 0x2a8a48: machine-generated draft
// not decompiled yet: sub_1BDC9C
GFUNC(0x2a8a48, u32, sub_2A8A48, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(r0 + 0xa4);
    r0 = t1;
    if (t1 != 0) {
        return sub_1BDC9C(r0, r1, r2, r3);
    }
    return r0;
}

// 0x10501c: machine-generated draft
// not decompiled yet: sub_107BB0, sub_109384, sub_20AA5C
GFUNC(0x10501c, u32, sub_10501C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{};
    *G<u32>(r0) = 0;
    t1 = (u32)sub_107BB0(r0 + 0x10, r1, r2, r3);
    t2 = (u32)sub_107BB0(t1 + 0x50);
    *G<float>(t2 + 0xb4) = 0.0f;
    *G<u8>(t2 + 0xb8) = 1;
    *G<u8>(t2 + 0xb9) = 1;
    *G<u8>(t2 + 0xbb) = 0;
    *G<u8>(t2 + 0xbc) = 1;
    *G<u8>(t2 + 0xbd) = 0;
    *G<u8>(t2 + 0xbe) = 0;
    *G<u8>(t2 + 0xc1) = 0;
    *G<u32>(t2 + 0xd0) = 0;
    *G<u32>(t2 + 0xd4) = 0;
    *G<u32>(t2 + 0xd8) = 0;
    *G<u32>(t2 + 0xdc) = 0;
    *G<u32>(t2 + 0xe0) = 0xf0;
    *G<u32>(t2 + 0xe4) = 0x140;
    *G<u8>(t2 + 0xe8) = 1;
    *G<u32>(t2 + 0xec) = 0;
    *G<u32>(t2 + 0xf8) = 0x140;
    *G<u32>(t2 + 0xfc) = 0x100;
    *G<u32>(t2 + 0x100) = 0x140;
    *G<u32>(t2 + 0xf0) = 0;
    *G<u32>(t2 + 0xf4) = 0xf0;
    t3 = (u32)sub_109384(t2 + 0x104, t2 + 0xf0, t2 + 0xf8, 0x140);
    *G<float>(t3 + 0x58) = 0.0f;
    *G<u32>(t3 + 0x5c) = 0;
    *G<u32>(t3 + 0x60) = 0;
    *G<u32>(t3 + 0x6c) = 0;
    *G<u32>(t3 + 0x70) = 0;
    *G<u32>(t3 + 0x74) = 0;
    *G<u32>(t3 + 0x78) = 0;
    *G<u32>(t3 + 0x7c) = 0;
    *G<u32>(t3 + 0x80) = 0;
    *G<u32>(t3 + 0x84) = 0;
    *G<u32>(t3 + 0x88) = 0;
    *G<float>(t3 + 0xc4) = 0.699999988079071f;
    *G<float>(t3 + 0xc8) = 0.5f;
    t4 = (u32)sub_20AA5C(t3 - 0x15c, t3 + 0xc4, 0, t3 + 0x7c);
    *G<u8>(t3 - 0x42) = 0;
    *G<float>(t3 - 0x40) = 100.0f;
    *G<float>(t3 - 0x3c) = 1.0f;
    *G<float>(t3 - 0x38) = 1.0f;
    *G<u8>(t3 - 0x4a) = 0x3c;
    *G<float>(t3 - 0x50) = 0.01666666753590107f;
    *G<u8>(t3 - 0x46) = 0;
    *G<float>(t3 + 0xa4) = 0.0f;
    *G<float>(t3 + 0xa8) = 0.0f;
    *G<float>(t3 + 0xac) = 0.0f;
    *G<float>(t3 + 0xb0) = 0.0f;
    *G<float>(t3 + 0xb4) = 0.0f;
    *G<float>(t3 + 0xb8) = 0.0f;
    *G<float>(t3 + 0xbc) = 0.0f;
    *G<float>(t3 + 0xc0) = 0.0f;
    return t3 - 0x164;
}

// 0x113674: machine-generated draft
GFUNC(0x113674, u32, sub_113674, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    *G<float>(r0 + 0x354) = f0;
    if ((s32)f2u(f1) > (s32)0x3f800000) { *G<float>(r0 + 0x358) = (((s32)f2u(f1) > (s32)0x3f800000) ? 1.0f : f0); }
    if ((s32)f2u(f1) <= (s32)0x3f800000) { *G<float>(r0 + 0x358) = f1; }
    *G<u8>(r0 + 0x351) = r1;
    return r0;
}

// 0x1bbe98: machine-generated draft
GFUNC(0x1bbe98, u32, sub_1BBE98, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float f1{};
    u32 t2{};
    float t1{};
    t1 = *G<float>(r0 + 0x30);
    f1 = t1;
    if (t1 != f0) {
        t2 = *G<u16>(r0 + 0x20);
        *G<float>(r0 + 0x30) = f0;
        *G<u16>(r0 + 0x20) = t2 | 8;
        r1 = t2 | 8;
    }
    return r0;
}

// 0x1eabf0: machine-generated draft
// not decompiled yet: sub_1DBCAC, sub_1E9DB8
GFUNC(0x1eabf0, u32, sub_1EABF0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_1DBCAC(r0 + 0xa60, r1, r2, r3);
    return sub_1E9DB8(r0 + 0xa60, r2);
}

// 0x26d974: machine-generated draft
GFUNC(0x26d974, u32, sub_26D974, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float f1{};
    u32 t2{};
    float t1{};
    t1 = *G<float>(r0 + 0x38);
    f1 = t1;
    if (t1 != f0) {
        t2 = *G<u16>(r0 + 0x20);
        *G<float>(r0 + 0x38) = f0;
        *G<u16>(r0 + 0x20) = t2 | 0x10;
        r1 = t2 | 0x10;
    }
    return r0;
}

// 0x26de3c: machine-generated draft
GFUNC(0x26de3c, u32, sub_26DE3C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float f1{};
    u32 t2{};
    float t1{};
    t1 = *G<float>(r0 + 0x34);
    f1 = t1;
    if (t1 != f0) {
        t2 = *G<u16>(r0 + 0x20);
        *G<float>(r0 + 0x34) = f0;
        *G<u16>(r0 + 0x20) = t2 | 8;
        r1 = t2 | 8;
    }
    return r0;
}

// 0x26e86c: machine-generated draft
GFUNC(0x26e86c, u32, sub_26E86C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float f1{};
    u32 t2{};
    float t1{};
    t1 = *G<float>(r0 + 0x28);
    f1 = t1;
    if (t1 != f0) {
        t2 = *G<u16>(r0 + 0x20);
        *G<float>(r0 + 0x28) = f0;
        *G<u16>(r0 + 0x20) = t2 | 4;
        r1 = t2 | 4;
    }
    return r0;
}

// 0x107f48: machine-generated draft
// not decompiled yet: sub_20A4CC
GFUNC(0x107f48, u32, sub_107F48, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 t2{};
    const Frame fr(12);   // 8 bytes of locals, 1 stack arguments
    *G<u32>(fr + 8) = a4;
    *G<u32>(fr + 0) = r3;
    *G<u32>(fr + 0) = *G<u32>(fr + 8);
    t2 = (u32)sub_20A4CC(r0, r1, r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
    *G<u8>(t2 + 0x54) = 1;
    *G<u32>(t2) = 0x2dee7c;
    return t2;
}

// 0x171974: machine-generated draft
// not decompiled yet: sub_197A24
GFUNC(0x171974, u32, sub_171974, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = (u32)HAND(Game_Alloc_B(0xb1b4));
    if (t1 != 0) { t2 = (u32)sub_197A24(t1); }
    *G<u32>(0x2ecb04) = ((t1 != 0) ? t2 : t1);
    return ((t1 != 0) ? t2 : t1);
}

// 0x1fab38: machine-generated draft
GFUNC(0x1fab38, u32, sub_1FAB38, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<float>(r1) = *G<float>(r0) * f0;
    *G<float>(r1 + 4) = *G<float>(r0 + 4) * f0;
    *G<float>(r1 + 8) = *G<float>(r0 + 8) * f0;
    return r0;
}

// 0x208d34: machine-generated draft
GFUNC(0x208d34, u32, sub_208D34, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t1{};
    t1 = *G<u32>(r0 + 8);
    r12 = t1;
    r0 = (((s32)t1 <= (s32)r1) ? 0 : r0);
    if ((s32)t1 > (s32)r1) {
        return fcall(*G<u32>(*G<u32>(r0 + 4) + (r1 << 3)), r2, r3, r2, r3);
    }
    return r0;
}

// 0x2a8e10: machine-generated draft
// not decompiled yet: sub_1AF7D0
GFUNC(0x2a8e10, u32, sub_2A8E10, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    const Frame fr(8);   // 8 bytes of locals
    *G<u32>(fr + 0) = r3;
    t1 = (u32)sub_1AF7D0(r0 + 4, fr + 0, 0, r3);
    if (t1 != 0) { t2 = *G<u32>(fr + 0); }
    return ((t1 != 0) ? (((t1 == 0) ? 0x40 : ((t1 != 0) ? t2 : t1)) & 0xff) : ((t1 == 0) ? 0x40 : ((t1 != 0) ? t2 : t1)));
}

// 0x2a8e64: machine-generated draft
// not decompiled yet: sub_1AF7D0
GFUNC(0x2a8e64, u32, sub_2A8E64, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    const Frame fr(8);   // 8 bytes of locals
    *G<u32>(fr + 0) = r3;
    t1 = (u32)sub_1AF7D0(r0 + 4, fr + 0, 2, r3);
    if (t1 != 0) { t2 = *G<u32>(fr + 0); }
    return ((t1 != 0) ? (((t1 == 0) ? 0x40 : ((t1 != 0) ? t2 : t1)) & 0xff) : ((t1 == 0) ? 0x40 : ((t1 != 0) ? t2 : t1)));
}

// 0x2a8f00: machine-generated draft
// not decompiled yet: sub_1AF7D0
GFUNC(0x2a8f00, u32, sub_2A8F00, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    const Frame fr(8);   // 8 bytes of locals
    *G<u32>(fr + 0) = r3;
    t1 = (u32)sub_1AF7D0(r0 + 4, fr + 0, 1, r3);
    if (t1 != 0) { t2 = *G<u32>(fr + 0); }
    return ((t1 != 0) ? (((t1 == 0) ? 0x60 : ((t1 != 0) ? t2 : t1)) & 0xff) : ((t1 == 0) ? 0x60 : ((t1 != 0) ? t2 : t1)));
}

// 0x2aa1a0: machine-generated draft
// not decompiled yet: sub_1AF764, sub_1AF794
GFUNC(0x2aa1a0, u32, sub_2AA1A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t3{};
    t3 = (u32)sub_1AF794(*G<u32>(*G<u32>(r0 + 4) + 0x3c), r1, r2, r3);
    r0 = t3;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    if (t3 != 0) {
        return sub_1AF764(r0, r1, r2, r3);
    }
    return r0;
}

// 0x112614: machine-generated draft
// not decompiled yet: sub_204784
GFUNC(0x112614, u32, sub_112614, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    const Frame fr(8);   // 8 bytes of locals
    *G<u32>(fr + 0) = r3;
    t1 = *G<u32>(r0);
    t2 = *G<u32>(t1 + 0xc4);
    *G<u32>(fr + 0) = ((t2 == 0) ? 0 : ((t2 != 0) ? ((t1 + 0xc4) + t2) : (t1 + 0xc4)));
    if (((t2 == 0) ? 0 : ((t2 != 0) ? ((t1 + 0xc4) + t2) : (t1 + 0xc4))) != 0) { t3 = (u32)sub_204784(((((t2 == 0) ? 0 : ((t2 != 0) ? ((t1 + 0xc4) + t2) : (t1 + 0xc4))) != 0) ? (fr + 0) : ((t2 == 0) ? 0 : ((t2 != 0) ? ((t1 + 0xc4) + t2) : (t1 + 0xc4)))), t2, r2, r3); }
    return ((((t2 == 0) ? 0 : ((t2 != 0) ? ((t1 + 0xc4) + t2) : (t1 + 0xc4))) != 0) ? t3 : ((((t2 == 0) ? 0 : ((t2 != 0) ? ((t1 + 0xc4) + t2) : (t1 + 0xc4))) != 0) ? (fr + 0) : ((t2 == 0) ? 0 : ((t2 != 0) ? ((t1 + 0xc4) + t2) : (t1 + 0xc4)))));
}

// 0x12ae10: machine-generated draft
// not decompiled yet: sub_12F5A0
GFUNC(0x12ae10, u32, sub_12AE10, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    const Frame fr(8);   // 8 bytes of locals
    *G<u32>(fr + 0) = r3;
    t1 = *G<u32>(r0);
    t2 = *G<u32>(t1 + 0x28);
    *G<u32>(fr + 0) = ((t2 == 0) ? 0 : ((t2 != 0) ? ((t1 + 0x28) + t2) : (t1 + 0x28)));
    if (((t2 == 0) ? 0 : ((t2 != 0) ? ((t1 + 0x28) + t2) : (t1 + 0x28))) != 0) { t3 = (u32)sub_12F5A0(((((t2 == 0) ? 0 : ((t2 != 0) ? ((t1 + 0x28) + t2) : (t1 + 0x28))) != 0) ? (fr + 0) : ((t2 == 0) ? 0 : ((t2 != 0) ? ((t1 + 0x28) + t2) : (t1 + 0x28)))), t2, r2, r3); }
    return ((((t2 == 0) ? 0 : ((t2 != 0) ? ((t1 + 0x28) + t2) : (t1 + 0x28))) != 0) ? t3 : ((((t2 == 0) ? 0 : ((t2 != 0) ? ((t1 + 0x28) + t2) : (t1 + 0x28))) != 0) ? (fr + 0) : ((t2 == 0) ? 0 : ((t2 != 0) ? ((t1 + 0x28) + t2) : (t1 + 0x28)))));
}

// 0x1e8864: machine-generated draft
GFUNC(0x1e8864, u32, sub_1E8864, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{};
    u32 t1{}, t2{}, t3{};
    t1 = (u32)HAND(SoundPlayer_FindVoice(r0, r1));
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r0 = (((s32)t1 < (s32)0) ? 0 : t1);
    if ((s32)t1 >= (s32)0) {
        t2 = *G<u32>(r4 + 0x494);
        t3 = *G<u32>(t2 + (r0 << 2));
        r1 = t2;
        r0 = ((t3 != 0) ? 1 : t3);
    }
    return r0;
}

// 0x208eac: machine-generated draft
// not decompiled yet: sub_20CCC0, sub_20D004
GFUNC(0x208eac, u32, sub_208EAC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    const Frame fr(8);   // 8 bytes of locals
    *G<u32>(fr + 0) = r3;
    t1 = (u32)sub_20CCC0(r0 + 0x10, fr + 0, r1, r2);
    if ((t1 >> 0x1f) != 0) { t2 = (u32)sub_20D004(t1, 0x208ecc, t1 >> 0x1f); }
    return *G<u32>(fr + 0);
}

// 0x20b9c8: machine-generated draft
GFUNC(0x20b9c8, u32, sub_20B9C8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    t1 = *G<u32>(r0 + 8);
    r0 = t1;
    if (t1 != 0) {
    L_20b9d4:
        t2 = *G<u32>(r0 + 0x14);
        r2 = t2;
        if (t2 == r1) goto L_20b9f0;
        t3 = *G<u32>(r0);
        r0 = t3;
        if (t3 != 0) goto L_20b9d4;
    }
    r0 = 0;
L_20b9f0:
    return r0;
}

// 0x20c0ec: machine-generated draft
GFUNC(0x20c0ec, u32, sub_20C0EC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t1{};
    t1 = *G<u32>(r0 + 8);
    r12 = t1;
    if ((s32)t1 > (s32)r1) {
        return fcall(*G<u32>(*G<u32>(r0 + 4) + (4 + (r1 << 3))), r2, r3, r2, r3);
    }
    return r0;
}

// 0x23a960: machine-generated draft
// not decompiled yet: sub_23AD0C
GFUNC(0x23a960, u32, sub_23A960, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(0x2f0668);
    r2 = t1;
    r1 = r0;
    r0 = 0xc8a0a7f8;
    if (t1 != 0) {
        return sub_23AD0C(r2, r1, r2, r3);
    }
    return r0;
}

// 0x23ab14: machine-generated draft
// not decompiled yet: sub_23ADC4
GFUNC(0x23ab14, u32, sub_23AB14, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(0x2f0668);
    r2 = t1;
    r1 = r0;
    r0 = 0xc8a0a7f8;
    if (t1 != 0) {
        return sub_23ADC4(r2, r1, r2, r3);
    }
    return r0;
}

// 0x23ab40: machine-generated draft
// not decompiled yet: sub_23AEAC
GFUNC(0x23ab40, u32, sub_23AB40, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(0x2f0668);
    r2 = t1;
    r1 = r0;
    r0 = 0xc8a0a7f8;
    if (t1 != 0) {
        return sub_23AEAC(r2, r1, r2, r3);
    }
    return r0;
}

// 0x262900: machine-generated draft
// not decompiled yet: sub_1FCBAC, sub_264FA0
GFUNC(0x262900, u32, sub_262900, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{};
    *G<u32>(r0) = r1;
    t1 = (u32)sub_264FA0(r1, r1, r2, r3);
    if (t1 != 0) { t2 = *G<u32>(r0); }
    if (t1 != 0) { t3 = (u32)sub_1FCBAC(((t1 != 0) ? t2 : t1)); }
    t4 = *G<u32>(r0);
    *G<u32>(t4 + 8) = r0;
    return t4;
}

// 0x268198: machine-generated draft
// not decompiled yet: sub_267558
GFUNC(0x268198, u32, sub_268198, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u8>(r0 + 0x261);
    r1 = t1;
    if (t1 == 0) {
        *G<u8>(r0 + 0x260) = 0;
        *G<u8>(r0 + 0x261) = 1;
        return sub_267558(r0 + 0xc, 0, 0, r3);
    }
    return r0;
}

// 0x2a8e38: machine-generated draft
// not decompiled yet: sub_1AF7D0
GFUNC(0x2a8e38, u32, sub_2A8E38, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    const Frame fr(8);   // 8 bytes of locals
    *G<u32>(fr + 0) = r3;
    t1 = (u32)sub_1AF7D0(r0 + 4, fr + 0, 2, r3);
    r2 = 0;
    r1 = 0;
    r0 = t1;
    r3 = 0;
    if (t1 != 0) {
        r0 = (*G<u32>(fr + 0) << 0x10) >> 0x18;
    }
    return r0;
}

// 0x1b5928: machine-generated draft
// not decompiled yet: sub_1B5EA0, sub_28BBEC
GFUNC(0x1b5928, u32, sub_1B5928, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    const Frame fr(72);   // 72 bytes of locals
    t1 = (u32)sub_28BBEC(fr + 0, 2, r2, r3, f0);
    t2 = (u32)sub_1B5EA0(r0, r0, fr + 0);
    return t2;
}

// 0x200afc: machine-generated draft
GFUNC(0x200afc, float, sub_200AFC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float f1{};
    u32 t1{}, t2{};
    t1 = *G<u32>(r0 + 8);
    r0 = t1;
    f0 = ((t1 == 0) ? 0.0f : f0);
    if (t1 != 0) {
        t2 = *G<u8>(r0 + 0xb4);
        r0 = t2;
        f1 = 0.003921568859368563f;
        f0 = (float)t2 * 0.003921568859368563f;
    }
    return f0;
}

// 0x20b05c: machine-generated draft
GFUNC(0x20b05c, u32, sub_20B05C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 sv_20b05c_r2{};
    bool cnd_20b05c{};
    cnd_20b05c = (r0 == 0x400) || (((r0 != 0x400) ? (r0 - 0x400) : r2) == 1);
    r1 = 0x315650;
    sv_20b05c_r2 = ((r0 != 0x400) ? (((r0 != 0x400) ? (r0 - 0x400) : r2) - 1) : ((r0 != 0x400) ? (r0 - 0x400) : r2));
    r0 = (((r0 == 0x400) || (((r0 != 0x400) ? (r0 - 0x400) : r2) == 1)) ? (r0 - 0x400) : r0);
    r2 = sv_20b05c_r2;
    if (!(cnd_20b05c)) {
        r0 = ((r2 == 0xf) ? 2 : r0);
        if (r2 != 0xf) goto L_20b084;
    }
    *G<u32>(r1 + 0x124) = r0;
L_20b084:
    return r0;
}

// 0x26496c: machine-generated draft
// not decompiled yet: sub_2AA664
GFUNC(0x26496c, u32, sub_26496C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = (u32)sub_2AA664(r1, fr + 0, r2, r3);
    if (t1 != 0) { t2 = *G<u32>(fr + 0x10); }
    return (((t1 != 0) ? t2 : 0) + (((t1 != 0) ? t2 : 0) << 2)) << 0xd;
}

// 0x28b3b4: machine-generated draft
// not decompiled yet: sub_208DC0
GFUNC(0x28b3b4, u32, sub_28B3B4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    *G<u32>(r0 + 0x1c) = r1;
    if (!((r2 == 0) || (r1 == 0))) {
        t1 = *G<u32>(r0 + 0xc);
        *G<u32>(r0 + 0xc) = t1 | 0x200;
        return sub_208DC0(*G<u32>(0x2ef998), r1, t1 | 0x200, r3);
    }
    return r0;
}

// 0x28ccd8: machine-generated draft
GFUNC(0x28ccd8, u32, sub_28CCD8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{};
    u32 t1{}, t2{}, t3{};
    t1 = *G<u8>(r0 + 4);
    r4 = r0;
    r0 = t1;
    if (t1 == 0) {
        t2 = *G<u32>(r4);
        t3 = (u32)HAND(Game_Alloc(0x100));
        *G<u32>(t2) = t3;
        *G<u8>(r4 + 4) = 1;
        r5 = t2;
        r0 = t3;
        r1 = 1;
        r2 = 0;
        r3 = 0;
    }
    return r0;
}

// 0x28cd08: machine-generated draft
GFUNC(0x28cd08, u32, sub_28CD08, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)HAND(Game_Alloc_B(4));
    if (t1 != 0) { *G<u32>(t1) = 0; }
    *G<u32>(r0) = ((t1 == 0) ? 0 : t1);
    *G<u8>(r0 + 4) = 0;
    return r0;
}

// 0x11f460: machine-generated draft
// not decompiled yet: sub_1291D0, sub_204D24
GFUNC(0x11f460, u32, sub_11F460, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    const Frame fr(24);   // 24 bytes of locals
    *G<u32>(fr + 0) = r3;
    t1 = (u32)sub_204D24(r0, r1, r2, r3);
    *G<u32>(fr + 0) = r3;
    t2 = (u32)sub_1291D0(t1, r0, r1, r2, 0.0f, 0.0f, *G<u32>(fr + 0));
    return t2;
}

// 0x12addc: machine-generated draft
GFUNC(0x12addc, u32, sub_12ADDC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u32>(r0);
    t2 = *G<u32>(t1);
    r0 = t1;
    r1 = 0x2f0bc0;
    r2 = t2;
    if (t2 != 0x80000000) {
        if (r2 != 0x40000000) goto L_12ae08;
        return fcall(*G<u32>(r1 + 4), r0, 0, r2, r3);
    }
    return fcall(*G<u32>(r1), r0, 0, r2, r3);
L_12ae08:
    return r0;
}

// 0x1c5418: machine-generated draft
GFUNC(0x1c5418, u32, sub_1C5418, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    float t1{}, t2{}, t3{}, t4{};
    t1 = *G<float>(r1);
    t2 = *G<float>(r1 + 4);
    t3 = *G<float>(r1 + 8);
    t4 = *G<float>(r1 + 0xc);
    *G<float>(r0 + 0xc) = t1;
    *G<float>(r0 + 8) = t2;
    *G<float>(r0 + 4) = t3;
    *G<float>(r0) = t4;
    return r0;
}

// 0x1f949c: machine-generated draft
GFUNC(0x1f949c, u32, sub_1F949C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(r0 + 0x3c);
    *G<u32>(r0 + 0x3c) = t1 & 0xffffff9f;
    r1 = t1 & 0xffffff9f;
    r2 = 0x180 & ~(t1 & 0xffffff9f);
    if ((0x180 & ~(t1 & 0xffffff9f)) == 0) {
        *G<u32>(r0 + 0x3c) = r1 | 0x40;
        if ((0x200 & ~(r1 | 0x40)) == 0) { *G<u32>(r0 + 0x3c) = (((0x200 & ~(r1 | 0x40)) == 0) ? ((r1 | 0x40) | 0x20) : (r1 | 0x40)); }
        r2 = 0x200 & ~(r1 | 0x40);
        r1 = (((0x200 & ~(r1 | 0x40)) == 0) ? ((r1 | 0x40) | 0x20) : (r1 | 0x40));
    }
    return r0;
}

// 0x1fca5c: machine-generated draft
GFUNC(0x1fca5c, u32, sub_1FCA5C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float t1{}, t3{}, t5{};
    t1 = *G<float>(r0);
    *G<float>(r2) = t1 + *G<float>(r1);
    t3 = *G<float>(r0 + 4);
    *G<float>(r2 + 4) = t3 + *G<float>(r1 + 4);
    t5 = *G<float>(r0 + 8);
    *G<float>(r2 + 8) = t5 + *G<float>(r1 + 8);
    return r0;
}

// 0x204784: machine-generated draft
GFUNC(0x204784, u32, sub_204784, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u32>(r0);
    t2 = *G<u32>(t1);
    r0 = t1;
    r1 = 0x2f0b98;
    r2 = t2;
    if (t2 != 0x80000000) {
        if (r2 != 0x40000000) goto L_2047b0;
        return fcall(*G<u32>(r1 + 4), r0, 0, r2, r3);
    }
    return fcall(*G<u32>(r1), r0, 0, r2, r3);
L_2047b0:
    return r0;
}

// 0x24275c: machine-generated draft
// not decompiled yet: sub_20C300
GFUNC(0x24275c, u32, sub_24275C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    t1 = *G<u32>(r0 + 4);
    t2 = *G<u32>(r0);
    t3 = (u32)sub_20C300(t2 + t1, ((t1 + (r1 - 1)) & ~(r1 - 1)) - t1, t2 + t1, r3);
    *G<u32>(r0 + 4) = (t1 + (r1 - 1)) & ~(r1 - 1);
    return t3;
}

// 0x2607e8: machine-generated draft
// not decompiled yet: sub_2A72A8
GFUNC(0x2607e8, u32, sub_2607E8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t1{}, t2{};
    bool cnd_2607e8{};
    if (r1 != 0) { t1 = *G<u32>(r1 + 0x10); }
    cnd_2607e8 = (r1 == 0) || (((r1 != 0) ? t1 : r0) == 0);
    r3 = r0;
    r12 = r2;
    r0 = ((r1 != 0) ? t1 : r0);
    if (!(cnd_2607e8)) {
        t2 = *G<u8>(r0 + 0xb7);
        r1 = t2;
        if ((t2 & 1) != 0) {
            return sub_2A72A8(r0, r12, r3, r3);
        }
    }
    return r0;
}

// 0x2a9438: machine-generated draft
GFUNC(0x2a9438, u32, sub_2A9438, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 sv_2a9448_r1{}, t1{}, t2{}, t3{};
    t1 = *G<u32>(r0);
    r2 = 0x4101;
    if (t1 > r1) {
        t2 = *G<u16>((r0 + (r1 << 3)) + 4);
        if (t2 == r2) { t3 = *G<u32>((r0 + (r1 << 3)) + 8); }
        r3 = t2;
        sv_2a9448_r1 = ((t2 == r2) ? t3 : (r0 + (r1 << 3)));
        r0 = ((t2 == r2) ? (r0 + ((t2 == r2) ? t3 : (r0 + (r1 << 3)))) : r0);
        r1 = sv_2a9448_r1;
        if (t2 == r2) goto L_2a9464;
    }
    r0 = 0;
L_2a9464:
    return r0;
}

// 0x2a946c: machine-generated draft
GFUNC(0x2a946c, u32, sub_2A946C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 sv_2a947c_r1{}, t1{}, t2{}, t3{};
    t1 = *G<u32>(r0);
    r2 = 0x4102;
    if (t1 > r1) {
        t2 = *G<u16>((r0 + (r1 << 3)) + 4);
        if (t2 == r2) { t3 = *G<u32>((r0 + (r1 << 3)) + 8); }
        r3 = t2;
        sv_2a947c_r1 = ((t2 == r2) ? t3 : (r0 + (r1 << 3)));
        r0 = ((t2 == r2) ? (r0 + ((t2 == r2) ? t3 : (r0 + (r1 << 3)))) : r0);
        r1 = sv_2a947c_r1;
        if (t2 == r2) goto L_2a9498;
    }
    r0 = 0;
L_2a9498:
    return r0;
}

// 0x10de3c: machine-generated draft
GFUNC(0x10de3c, u32, sub_10DE3C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float f1{};
    u32 t1{};
    float t2{};
    t1 = *G<u8>(0x1ff81084);
    r0 = 0x1ff81000;
    r1 = t1;
    if (t1 == 0) {
        t2 = *G<float>(r0 + 0x80);
        f0 = t2;
        f1 = 0.0f;
        r0 = (!(t2 <= 0.0f) ? 1 : r0);
        if (!(t2 <= 0.0f)) goto L_10de68;
    }
    r0 = 0;
L_10de68:
    return r0;
}

// 0x126f60: machine-generated draft
GFUNC(0x126f60, u32, sub_126F60, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float f1{};
    u32 t1{}, t4{}, t5{}, t6{};
    float t2{}, t3{};
    t1 = *G<u32>(r1 + 8);
    r2 = t1;
    if (t1 == 0) goto L_126f7c;
    t2 = *G<float>(r2 + 0x40);
    t3 = *G<float>(r2 + 0x44);
    *G<float>(r0) = t2;
    *G<float>(r0 + 4) = t3;
    r2 = r2 + 0x40;
    f0 = t2;
    f1 = t3;
L_126f78:
    return r0;
L_126f7c:
    t4 = *G<u32>(r1 + 0x498);
    r2 = t4;
    if (t4 == 0) goto L_126f78;
    t5 = *G<u32>(r2 + 0x40);
    t6 = *G<u32>(r2 + 0x44);
    *G<u32>(r0) = t5;
    *G<u32>(r0 + 4) = t6;
    return r0;
}

// 0x2009a0: machine-generated draft
GFUNC(0x2009a0, u32, sub_2009A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{}, t3{};
    *G<u32>(r0 + 0x5a8) = *G<u32>(r0 + 0x5a8) | 0x20000;
    t2 = *G<u32>(r0 + 8);
    if (t2 == 0) { t3 = *G<u32>(r0 + 0x498); }
    if ((t2 != 0) || (((t2 == 0) ? t3 : t2) != 0)) { *G<u8>(((t2 == 0) ? t3 : t2) + 0xb4) = (((t2 != 0) || (((t2 == 0) ? t3 : t2) != 0)) ? ftou((f0 * 255.0f)) : r0); }
    return (((t2 != 0) || (((t2 == 0) ? t3 : t2) != 0)) ? ftou((f0 * 255.0f)) : r0);
}

// 0x26e8cc: machine-generated draft
GFUNC(0x26e8cc, u32, sub_26E8CC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float f1{};
    u32 t2{};
    float t1{};
    bool cnd_26e8cc{};
    t1 = *G<float>(r0 + 0x24);
    cnd_26e8cc = t1 == ((f0 < 0.0f) ? 0.0f : f0);
    f1 = t1;
    f0 = ((f0 < 0.0f) ? 0.0f : f0);
    if (!(cnd_26e8cc)) {
        t2 = *G<u16>(r0 + 0x20);
        *G<float>(r0 + 0x24) = f0;
        *G<u16>(r0 + 0x20) = t2 | 0x40;
        r1 = t2 | 0x40;
    }
    return r0;
}

// 0x28ca14: machine-generated draft
// not decompiled yet: sub_200B48, sub_200D20, sub_23A2EC
GFUNC(0x28ca14, u32, sub_28CA14, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{};
    const Frame fr(16);   // 16 bytes of locals
    *G<u32>(fr + 0) = r3;
    *G<u32>(fr + 0) = 0;
    t1 = (u32)sub_200B48(0x208, fr + 0, r2, r3);
    t2 = *G<u32>(fr + 0);
    t3 = (u32)sub_23A2EC(t2);
    *G<u32>(fr + 0) = t3;
    t4 = (u32)sub_200D20((t3 - t2) & 0xfffffffc);
    return t4;
}

// 0x297544: machine-generated draft
// not decompiled yet: sub_1DC070
GFUNC(0x297544, u32, sub_297544, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    t2 = (u32)HAND(Party_Member(*G<u32>(0x2efa10), 0));
    return sub_1DC070(t2, r1, 0, 0, f0);
}

// 0x1087e4: machine-generated draft
// not decompiled yet: sub_20DE98
GFUNC(0x1087e4, u32, sub_1087E4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = (u32)HAND(VecCtor(r0, 0x10ea20, 0x24, 0x100));
    *G<u16>(t1 + 0x2400) = 0;
    t2 = (u32)sub_20DE98(t1, 0x2400);
    return t1;
}

// 0x1237ac: machine-generated draft
// not decompiled yet: sub_12B21C
GFUNC(0x1237ac, u32, sub_1237AC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t4{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = (u32)sub_12B21C(fr + 0, r1, r2, r3);
    t4 = vcall(r0, 5, fr + 0, r2);
    return t4;
}

// 0x1dc7f0: machine-generated draft
GFUNC(0x1dc7f0, u32, sub_1DC7F0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u32>(r0);
    t2 = (u32)(s32)*G<s8>(0x121 + r0);
    r3 = t2;
    r2 = t1;
    if (!((t2 == r1) && ((t1 & 3) == 0))) {
        *G<u8>(r0 + 0x121) = ((r1 == 0) ? 0 : ((r1 != 0) ? 1 : r1));
        *G<u32>(r0) = ((r1 == 0) ? (((r1 != 0) ? (r2 | 1) : r2) | 2) : ((r1 != 0) ? (r2 | 1) : r2));
        r2 = ((r1 == 0) ? (((r1 != 0) ? (r2 | 1) : r2) | 2) : ((r1 != 0) ? (r2 | 1) : r2));
        r1 = ((r1 == 0) ? 0 : ((r1 != 0) ? 1 : r1));
    }
    return r0;
}

// 0x26e890: machine-generated draft
GFUNC(0x26e890, u32, sub_26E890, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float f1{};
    u32 t2{};
    float t1{};
    bool cnd_26e890{};
    t1 = *G<float>((r0 + (r1 << 2)) + 0x48);
    cnd_26e890 = t1 == ((f0 < 0.0f) ? 0.0f : f0);
    f1 = t1;
    r1 = r0 + (r1 << 2);
    f0 = ((f0 < 0.0f) ? 0.0f : f0);
    if (!(cnd_26e890)) {
        *G<float>(r1 + 0x48) = f0;
        t2 = *G<u16>(r0 + 0x20);
        *G<u16>(r0 + 0x20) = t2 | 8;
        r1 = t2 | 8;
    }
    return r0;
}

// 0x2a8dd4: machine-generated draft
// not decompiled yet: sub_1AF7D0
GFUNC(0x2a8dd4, u32, sub_2A8DD4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{};
    u32 t1{}, t2{}, t3{};
    const Frame fr(16);   // 16 bytes of locals
    *G<u32>(fr + 0) = r3;
    t1 = (u32)sub_1AF7D0(r0 + 4, fr + 0, 9, r3);
    r4 = r0;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r0 = ((t1 == 0) ? 0x2fd7b2 : t1);
    if (t1 != 0) {
        t2 = *G<u32>(fr + 0);
        t3 = *G<u32>((t2 + r4) + 4);
        r0 = (t2 + r4) + t3;
        r1 = t3;
    }
    return r0;
}

// 0x1eb4a4: machine-generated draft
// not decompiled yet: sub_1EB4A4
GFUNC(0x1eb4a4, u32, sub_1EB4A4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{};
    const Frame fr(8);   // 8 bytes of locals
    *G<u32>(fr + 0) = r3;
    t1 = *G<u32>(r0);
    t2 = *G<u32>(t1);
    r0 = t1;
    r1 = t2;
    if (t2 != 0x80000001) {
        return ((r1 != 0x80000002) ? 0 : r0);
    }
    t3 = *G<u32>(r0 + 0x1c);
    *G<u32>(fr + 0) = ((t3 == 0) ? 0 : ((t3 != 0) ? ((r0 + 0x1c) + t3) : (r0 + 0x1c)));
    t4 = (u32)sub_1EB4A4(fr + 0, t3, r2, r3);
    return t4;
}

// 0x269ef8: machine-generated draft
// not decompiled yet: sub_1BC1F8
GFUNC(0x269ef8, u32, sub_269EF8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{};
    u32 t1{}, t2{};
    t1 = *G<u8>(r0 + 0x10);
    r4 = r0;
    r5 = r1;
    r6 = r2;
    r0 = t1;
    if (t1 == 0) {
        t2 = (u32)sub_1BC1F8(r4, r1, r2, 0x144);
        *G<u32>(r4 + 0x14) = t2;
        *G<u32>(r4 + 0x18) = r5;
        *G<u8>(r4 + 0x10) = 1;
        *G<u32>(r4 + 0x1c) = r6;
        r0 = t2;
        r3 = r4 + 0x14;
        r1 = 1;
        r2 = 0;
    }
    return r0;
}

// 0x26fc54: machine-generated draft
// not decompiled yet: sub_209040, sub_209060, sub_26F56C
GFUNC(0x26fc54, u32, sub_26FC54, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    t1 = (u32)sub_209060(r0 + 4, r1, r2, r3);
    t2 = (u32)sub_26F56C(r0 + 0x10, r1, r2);
    t3 = (u32)sub_209040(r0 + 4);
    return t2;
}

// 0x2a924c: machine-generated draft
GFUNC(0x2a924c, u32, sub_2A924C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    bool cnd_2a9264{};
    t1 = *G<u32>(r0 + 8);
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r0);
        r3 = t2;
        if (t2 <= r2) goto L_2a9284;
        t3 = *G<u32>((r0 + (r2 << 3)) + 8);
        cnd_2a9264 = (r0 + t3) == 0;
        r2 = t3;
        r0 = r0 + t3;
        if (cnd_2a9264) goto L_2a9284;
        t4 = *G<u32>(r0);
        t5 = *G<u32>(r0 + 4);
        *G<u32>(r1) = t4;
        *G<u32>(r1 + 4) = t5;
        r0 = 1;
        r2 = t5;
    }
    return r0;
L_2a9284:
    return 0;
}

// 0x1141a0: machine-generated draft
// not decompiled yet: sub_124D50
GFUNC(0x1141a0, u32, sub_1141A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{};
    u32 t1{}, t2{};
    *G<u32>(0x2f01b4) = r0;
    t1 = (u32)sub_124D50(r0, r1, r2, r3);
    r4 = 0x2f01b4;
    r0 = t1;
    r1 = 0;
    r2 = 0;
    r3 = 0xffffffff;
    if (t1 != 0) {
        *G<u32>(r0 + 0x20) = 0;
        *G<u32>(r0 + 0x24) = 0;
        t2 = *G<u32>(r4);
        *G<u32>(t2) = r0;
        *G<u32>(t2 + 4) = 0;
        *G<u32>(t2 + 8) = r0;
        *G<u32>(t2 + 0xc) = 0;
        r1 = 0;
        r2 = t2;
        r3 = 0;
    }
    return r3;
}

// 0x208e08: machine-generated draft
// not decompiled yet: sub_20CDCC
GFUNC(0x208e08, u32, sub_208E08, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    *G<u32>(r0 + 0x1c) = 0;
    *G<u32>(r0 + 0x20) = 0;
    *G<u32>(r0 + 0x14) = 0;
    *G<u32>(r0 + 0x18) = 0;
    t1 = (u32)sub_20CDCC(r0 + 0x10, r1, r2, 0);
    if ((s32)(t1 & 0x80000000) >= (s32)0) { *G<u8>(r0 + 4) = r2; }
    if ((s32)(t1 & 0x80000000) >= (s32)0) { *G<u8>(r0 + 5) = (((s32)(t1 & 0x80000000) < (s32)0) ? 0 : (((s32)(t1 & 0x80000000) >= (s32)0) ? 1 : (t1 & 0x80000000))); }
    return (((s32)(t1 & 0x80000000) < (s32)0) ? 0 : (((s32)(t1 & 0x80000000) >= (s32)0) ? 1 : (t1 & 0x80000000)));
}

// 0x269eb4: machine-generated draft
// not decompiled yet: sub_1BC250
GFUNC(0x269eb4, u32, sub_269EB4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(r0 + 0x30);
    r0 = t1;
    if (t1 != 0) {
        return sub_1BC250(r0, 0, r1, r2);
    }
    return r0;
}

// 0x26d9b8: machine-generated draft
GFUNC(0x26d9b8, u32, sub_26D9B8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float f1{}, f2{};
    u32 t2{};
    float t1{};
    bool cnd_26d9b8{};
    t1 = *G<float>(r0 + 0x44);
    cnd_26d9b8 = t1 == (((f0 + 1.0f) < 0.0f) ? 0.0f : (f0 + 1.0f));
    f1 = (((f0 + 1.0f) < 0.0f) ? 0.0f : (f0 + 1.0f));
    f2 = 0.0f;
    f0 = t1;
    if (!(cnd_26d9b8)) {
        t2 = *G<u16>(r0 + 0x20);
        *G<float>(r0 + 0x44) = f1;
        *G<u16>(r0 + 0x20) = t2 | 8;
        r1 = t2 | 8;
    }
    return r0;
}

// 0x275e88: machine-generated draft
// not decompiled yet: sub_204FEC
GFUNC(0x275e88, u32, sub_275E88, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t3{};
    const Frame fr(16);   // 16 bytes of locals
    HAND(Table_ReadWords(*G<u32>(0x2ef478), 6, 0, fr + 0));
    t3 = (u32)sub_204FEC(*G<u32>(0x1130 + r0), fr + 0);
    return t3;
}

// 0x2ab8c0: machine-generated draft
GFUNC(0x2ab8c0, u32, sub_2AB8C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{};
    bool cnd_2ab8d8{};
    t1 = *G<u32>(r0 + 0xc);
    t2 = *G<u16>(((t1 + r0) + (r1 << 3)) + 4);
    r2 = t1 + r0;
    r3 = (t1 + r0) + (r1 << 3);
    r0 = t2;
    if (t2 != 0x5900) {
        cnd_2ab8d8 = (r0 - 0x5900) == 3;
        r0 = r0 - 0x5903;
        if (cnd_2ab8d8) goto L_2ab900;
    } else {
        t3 = *G<u32>(r2);
        if (t3 > r1) { t4 = *G<u32>(r3 + 8); }
        r0 = ((t3 > r1) ? (((t3 > r1) ? t4 : t3) + r2) : ((t3 > r1) ? t4 : t3));
        if (t3 > r1) goto L_2ab900;
    }
    r0 = 0;
L_2ab900:
    return r0;
}

// 0x103540: machine-generated draft
// not decompiled yet: sub_107BE4
GFUNC(0x103540, u32, sub_103540, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    *G<u32>(0x2ef99c) = 0x311f84;
    t1 = (u32)sub_107BE4(0x311f84, r0, 0x18, r0);
    *G<u32>(0x2ef9a0) = 0x311fa0;
    return sub_107BE4(0x311fa0, r1, 0x24);
}

// 0x197ee0: machine-generated draft
// not decompiled yet: sub_17DA74
GFUNC(0x197ee0, u32, sub_197EE0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r12{};
    u32 t1{}, t2{}, t3{};
    bool cnd_197f0c{};
    t1 = *G<u32>(r0 + 0xc);
    if (t1 > 0) { t2 = *G<u32>(r0 + 4); }
    r12 = ((t1 > 0) ? t2 : r0);
    r4 = t1;
    r3 = 0;
    r0 = 0;
    if (t1 > 0) {
    L_197f00:
        t3 = *G<u32>(r12 + (r3 << 2));
        r5 = t3;
        if (t3 == 0) goto L_197f20;
        cnd_197f0c = r4 > (r3 + 1);
        r3 = r3 + 1;
        if (cnd_197f0c) goto L_197f00;
    }
L_197f18:
    return sub_17DA74(r0, r1, r2, r3);
L_197f20:
    r0 = r12 + (r3 << 2);
    goto L_197f18;
}

// 0x20a4cc: machine-generated draft
// not decompiled yet: sub_11B050
GFUNC(0x20a4cc, u32, sub_20A4CC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 t2{};
    const Frame fr(20);   // 16 bytes of locals, 1 stack arguments
    *G<u32>(fr + 16) = a4;
    *G<u32>(fr + 0) = r3;
    *G<u32>(fr + 0) = *G<u32>(fr + 0x10);
    t2 = (u32)sub_11B050(r0, r1, r2, 3, 0.0f, 0.0f, *G<u32>(fr + 0));
    *G<u32>(t2) = 0x2de7d8;
    *G<u8>(t2 + 0x40) = 1;
    *G<u8>(t2 + 0x42) = 1;
    *G<u8>(t2 + 0x43) = 0;
    *G<u32>(t2 + 0x48) = 0;
    *G<u32>(t2 + 0x4c) = 0;
    *G<u8>(t2 + 0x41) = r3;
    return t2;
}

// 0x23aa00: machine-generated draft
// not decompiled yet: sub_23ADFC
GFUNC(0x23aa00, u32, sub_23AA00, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r12{};
    u32 t1{};
    t1 = *G<u32>(0x2f0668);
    r5 = r1;
    r4 = r0;
    r12 = t1;
    r1 = 0x2f0660;
    r0 = 0xc8a0a7f8;
    if (t1 != 0) {
        return sub_23ADFC(r12, r4, r5, r2);
    }
    return r0;
}

// 0x265200: machine-generated draft
GFUNC(0x265200, u32, sub_265200, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 0x10) = *G<u32>(0x2de438);
    *G<u16>(r0 + 0x14) = 0;
    *G<float>(r0 + 8) = 65535.0f;
    *G<u8>(r0 + 0x18) = 0x7f;
    *G<float>(r0 + 0xc) = 65535.0f;
    *G<u8>(r0) = 0;
    *G<float>(r0 + 4) = f0 * 10.0f;
    return r0;
}

// 0x266a9c: machine-generated draft
// not decompiled yet: sub_1FFFC4, sub_1FFFE8, sub_2076A8
GFUNC(0x266a9c, u32, sub_266A9C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = (u32)sub_2076A8(r0, r1, r2, r3);
    t2 = (u32)sub_1FFFE8(t1, 6);
    *G<u32>(t2 + 0xc) = *G<u32>(t1 + 0x180);
    *G<u8>(t2 + 4) = 0x10;
    *G<u32>(t2 + 0x10) = r0 + 0xf4;
    *G<u32>(t2 + 0x14) = r1;
    return sub_1FFFC4(t1, t2, r0 + 0xf4);
}

// 0x26f838: machine-generated draft
// not decompiled yet: sub_1FFFC4, sub_1FFFE8, sub_2076A8
GFUNC(0x26f838, u32, sub_26F838, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = (u32)sub_2076A8(r0, r1, r2, r3);
    t2 = (u32)sub_1FFFE8(t1, 6);
    *G<u32>(t2 + 0xc) = *G<u32>(t1 + 0x180);
    *G<u8>(t2 + 4) = 0x25;
    *G<u32>(t2 + 0x10) = r0 + 0xf4;
    *G<u32>(t2 + 0x14) = r1;
    return sub_1FFFC4(t1, t2, r0 + 0xf4);
}

// 0x105520: machine-generated draft
GFUNC(0x105520, u32, sub_105520, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    *G<u32>(r0) = 0;
    *G<u32>(r0 + 4) = 0;
    *G<u32>(r0 + 8) = 0;
    *G<u32>(r0 + 0xc) = 0;
    t1 = (u32)HAND(VecCtor(r0 + 0x18, 0x10e9fc, 0x14, 2));
    t2 = (u32)HAND(VecCtor(t1 + 0x28, 0x10e9fc, 0x14, 2));
    return t2 - 0x40;
}

// 0x1abfe0: machine-generated draft
GFUNC(0x1abfe0, float, sub_1ABFE0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5)) {
    return (f0 + ((f0 - f2) * ((f4 / f5) * 2.0f - 3.0f)) * ((f4 / f5) * (f4 / f5))) + (f4 * ((f4 / f5) - 1.0f)) * ((((f4 / f5) - 1.0f) * f1) + ((f4 / f5) * f3));
}

// 0x1dc024: machine-generated draft
// not decompiled yet: sub_1DC2C0, sub_20A618, sub_20BDE8
GFUNC(0x1dc024, u32, sub_1DC024, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{};
    float f1{}, f2{}, f3{}, f4{}, f5{}, f6{}, f7{}, f16{}, f17{};
    u32 t1{}, t10{}, t107{}, t108{}, t109{}, t11{}, t110{}, t119{}, t120{}, t121{}, t122{}, t131{}, t132{}, t133{}, t134{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t20{}, t4{}, t8{}, t85{}, t86{}, t9{}, t95{}, t96{}, t97{}, t98{};
    float t100{}, t101{}, t102{}, t103{}, t104{}, t105{}, t106{}, t111{}, t112{}, t113{}, t114{}, t115{}, t116{}, t117{}, t118{}, t123{}, t124{}, t125{}, t126{}, t127{}, t128{}, t129{}, t130{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{}, t70{}, t71{}, t72{}, t73{}, t74{}, t75{}, t76{}, t77{}, t78{}, t79{}, t80{}, t81{}, t82{}, t83{}, t84{}, t87{}, t88{}, t89{}, t90{}, t91{}, t92{}, t93{}, t94{}, t99{};
    t1 = *G<u32>(r0);
    r4 = r0;
    r5 = r1;
    f16 = f0;
    r6 = r2;
    r0 = t1;
    if (t1 != 0) {
        t4 = vcall(r0, 1);
        r1 = 0;
        r0 = t4;
        r2 = 0;
        r3 = 0;
    }
    *G<u32>(r4) = r5;
    if (f16 == 0.0f) { *G<u32>(r4 + 0x6c8) = ((f16 == 0.0f) ? 0 : r4); }
    f0 = f16;
    r1 = r6;
    r0 = ((f16 == 0.0f) ? 0 : r4);
    r7 = r6;
    f17 = 0.0f;
    r6 = r4;
    if (f16 != 0.0f) {
        *G<u16>(r6 + 0x368) = *G<u16>(r6 + 4);
        *G<u8>(r6 + 0x36a) = *G<u8>(r6 + 6);
        *G<u8>(r6 + 0x36b) = *G<u8>(r6 + 7);
        t8 = *G<u32>(r6 + 8);
        t9 = *G<u32>(r6 + 0xc);
        *G<u32>(r6 + 0x36c) = t8;
        *G<u32>(r6 + 0x370) = t9;
        t10 = *G<u32>(r6 + 0x10);
        t11 = *G<u32>(r6 + 0x14);
        *G<u32>(r6 + 0x374) = t10;
        *G<u32>(r6 + 0x378) = t11;
        *G<u32>(r6 + 0x37c) = *G<u32>(r6 + 0x18);
        *G<u32>(r6 + 0x380) = *G<u32>(r6 + 0x1c);
        t14 = (u32)sub_20BDE8(r6 + 0x384, r6 + 0x20, r2, r3);
        t15 = (u32)sub_20BDE8(r6 + 0x390, r6 + 0x2c);
        t16 = (u32)sub_20BDE8(r6 + 0x39c, r6 + 0x38);
        t17 = (u32)sub_1DC2C0(r6 + 0x3a8, r6 + 0x44);
        t18 = (u32)sub_20A618(r6 + 0x3e8, r6 + 0x84);
        t19 = (u32)sub_20A618(r6 + 0x418, r6 + 0xb4);
        t20 = (u32)sub_20A618(r6 + 0x448, r6 + 0xe4);
        t21 = *G<float>(r6 + 0x114);
        t22 = *G<float>(r6 + 0x118);
        t23 = *G<float>(r6 + 0x11c);
        t24 = *G<float>(r6 + 0x120);
        t25 = *G<float>(r6 + 0x124);
        t26 = *G<float>(r6 + 0x128);
        t27 = *G<float>(r6 + 0x12c);
        t28 = *G<float>(r6 + 0x130);
        *G<float>(r6 + 0x478) = t21;
        *G<float>(r6 + 0x47c) = t22;
        *G<float>(r6 + 0x480) = t23;
        *G<float>(r6 + 0x484) = t24;
        *G<float>(r6 + 0x488) = t25;
        *G<float>(r6 + 0x48c) = t26;
        *G<float>(r6 + 0x490) = t27;
        *G<float>(r6 + 0x494) = t28;
        t29 = *G<float>(r6 + 0x134);
        t30 = *G<float>(r6 + 0x138);
        t31 = *G<float>(r6 + 0x13c);
        t32 = *G<float>(r6 + 0x140);
        t33 = *G<float>(r6 + 0x144);
        t34 = *G<float>(r6 + 0x148);
        t35 = *G<float>(r6 + 0x14c);
        t36 = *G<float>(r6 + 0x150);
        *G<float>(r6 + 0x498) = t29;
        *G<float>(r6 + 0x49c) = t30;
        *G<float>(r6 + 0x4a0) = t31;
        *G<float>(r6 + 0x4a4) = t32;
        *G<float>(r6 + 0x4a8) = t33;
        *G<float>(r6 + 0x4ac) = t34;
        *G<float>(r6 + 0x4b0) = t35;
        *G<float>(r6 + 0x4b4) = t36;
        t37 = *G<float>(r6 + 0x154);
        t38 = *G<float>(r6 + 0x158);
        t39 = *G<float>(r6 + 0x15c);
        t40 = *G<float>(r6 + 0x160);
        t41 = *G<float>(r6 + 0x164);
        t42 = *G<float>(r6 + 0x168);
        t43 = *G<float>(r6 + 0x16c);
        t44 = *G<float>(r6 + 0x170);
        *G<float>(r6 + 0x4b8) = t37;
        *G<float>(r6 + 0x4bc) = t38;
        *G<float>(r6 + 0x4c0) = t39;
        *G<float>(r6 + 0x4c4) = t40;
        *G<float>(r6 + 0x4c8) = t41;
        *G<float>(r6 + 0x4cc) = t42;
        *G<float>(r6 + 0x4d0) = t43;
        *G<float>(r6 + 0x4d4) = t44;
        t45 = *G<float>(r6 + 0x174);
        t46 = *G<float>(r6 + 0x178);
        t47 = *G<float>(r6 + 0x17c);
        t48 = *G<float>(r6 + 0x180);
        t49 = *G<float>(r6 + 0x184);
        t50 = *G<float>(r6 + 0x188);
        t51 = *G<float>(r6 + 0x18c);
        t52 = *G<float>(r6 + 0x190);
        *G<float>(r6 + 0x4d8) = t45;
        *G<float>(r6 + 0x4dc) = t46;
        *G<float>(r6 + 0x4e0) = t47;
        *G<float>(r6 + 0x4e4) = t48;
        *G<float>(r6 + 0x4e8) = t49;
        *G<float>(r6 + 0x4ec) = t50;
        *G<float>(r6 + 0x4f0) = t51;
        *G<float>(r6 + 0x4f4) = t52;
        t53 = *G<float>(r6 + 0x194);
        t54 = *G<float>(r6 + 0x198);
        t55 = *G<float>(r6 + 0x19c);
        t56 = *G<float>(r6 + 0x1a0);
        t57 = *G<float>(r6 + 0x1a4);
        t58 = *G<float>(r6 + 0x1a8);
        t59 = *G<float>(r6 + 0x1ac);
        t60 = *G<float>(r6 + 0x1b0);
        *G<float>(r6 + 0x4f8) = t53;
        *G<float>(r6 + 0x4fc) = t54;
        *G<float>(r6 + 0x500) = t55;
        *G<float>(r6 + 0x504) = t56;
        *G<float>(r6 + 0x508) = t57;
        *G<float>(r6 + 0x50c) = t58;
        *G<float>(r6 + 0x510) = t59;
        *G<float>(r6 + 0x514) = t60;
        t61 = *G<float>(r6 + 0x1b4);
        t62 = *G<float>(r6 + 0x1b8);
        t63 = *G<float>(r6 + 0x1bc);
        t64 = *G<float>(r6 + 0x1c0);
        t65 = *G<float>(r6 + 0x1c4);
        t66 = *G<float>(r6 + 0x1c8);
        t67 = *G<float>(r6 + 0x1cc);
        t68 = *G<float>(r6 + 0x1d0);
        *G<float>(r6 + 0x518) = t61;
        *G<float>(r6 + 0x51c) = t62;
        *G<float>(r6 + 0x520) = t63;
        *G<float>(r6 + 0x524) = t64;
        *G<float>(r6 + 0x528) = t65;
        *G<float>(r6 + 0x52c) = t66;
        *G<float>(r6 + 0x530) = t67;
        *G<float>(r6 + 0x534) = t68;
        t69 = *G<float>(r6 + 0x1d4);
        t70 = *G<float>(r6 + 0x1d8);
        t71 = *G<float>(r6 + 0x1dc);
        t72 = *G<float>(r6 + 0x1e0);
        t73 = *G<float>(r6 + 0x1e4);
        t74 = *G<float>(r6 + 0x1e8);
        t75 = *G<float>(r6 + 0x1ec);
        t76 = *G<float>(r6 + 0x1f0);
        *G<float>(r6 + 0x538) = t69;
        *G<float>(r6 + 0x53c) = t70;
        *G<float>(r6 + 0x540) = t71;
        *G<float>(r6 + 0x544) = t72;
        *G<float>(r6 + 0x548) = t73;
        *G<float>(r6 + 0x54c) = t74;
        *G<float>(r6 + 0x550) = t75;
        *G<float>(r6 + 0x554) = t76;
        t77 = *G<float>(r6 + 0x1f4);
        t78 = *G<float>(r6 + 0x1f8);
        t79 = *G<float>(r6 + 0x1fc);
        t80 = *G<float>(r6 + 0x200);
        t81 = *G<float>(r6 + 0x204);
        t82 = *G<float>(r6 + 0x208);
        t83 = *G<float>(r6 + 0x20c);
        t84 = *G<float>(r6 + 0x210);
        *G<float>(r6 + 0x558) = t77;
        *G<float>(r6 + 0x55c) = t78;
        *G<float>(r6 + 0x560) = t79;
        *G<float>(r6 + 0x564) = t80;
        *G<float>(r6 + 0x568) = t81;
        *G<float>(r6 + 0x56c) = t82;
        *G<float>(r6 + 0x570) = t83;
        *G<float>(r6 + 0x574) = t84;
        t85 = (u32)sub_1DC2C0(r6 + 0x578, r6 + 0x214, r6 + 0x558);
        t86 = (u32)sub_1DC2C0(r6 + 0x5b8, r6 + 0x254);
        t87 = *G<float>(r6 + 0x294);
        t88 = *G<float>(r6 + 0x298);
        t89 = *G<float>(r6 + 0x29c);
        t90 = *G<float>(r6 + 0x2a0);
        t91 = *G<float>(r6 + 0x2a4);
        t92 = *G<float>(r6 + 0x2a8);
        t93 = *G<float>(r6 + 0x2ac);
        t94 = *G<float>(r6 + 0x2b0);
        *G<float>(r6 + 0x5f8) = t87;
        *G<float>(r6 + 0x5fc) = t88;
        *G<float>(r6 + 0x600) = t89;
        *G<float>(r6 + 0x604) = t90;
        *G<float>(r6 + 0x608) = t91;
        *G<float>(r6 + 0x60c) = t92;
        *G<float>(r6 + 0x610) = t93;
        *G<float>(r6 + 0x614) = t94;
        t95 = *G<u32>(r6 + 0x2b4);
        t96 = *G<u32>(r6 + 0x2b8);
        t97 = *G<u32>(r6 + 0x2bc);
        t98 = *G<u32>(r6 + 0x2c0);
        *G<u32>(r6 + 0x618) = t95;
        *G<u32>(r6 + 0x61c) = t96;
        *G<u32>(r6 + 0x620) = t97;
        *G<u32>(r6 + 0x624) = t98;
        t99 = *G<float>(r6 + 0x2c4);
        t100 = *G<float>(r6 + 0x2c8);
        t101 = *G<float>(r6 + 0x2cc);
        t102 = *G<float>(r6 + 0x2d0);
        t103 = *G<float>(r6 + 0x2d4);
        t104 = *G<float>(r6 + 0x2d8);
        t105 = *G<float>(r6 + 0x2dc);
        t106 = *G<float>(r6 + 0x2e0);
        *G<float>(r6 + 0x628) = t99;
        *G<float>(r6 + 0x62c) = t100;
        *G<float>(r6 + 0x630) = t101;
        *G<float>(r6 + 0x634) = t102;
        *G<float>(r6 + 0x638) = t103;
        *G<float>(r6 + 0x63c) = t104;
        *G<float>(r6 + 0x640) = t105;
        *G<float>(r6 + 0x644) = t106;
        t107 = *G<u32>(r6 + 0x2e4);
        t108 = *G<u32>(r6 + 0x2e8);
        t109 = *G<u32>(r6 + 0x2ec);
        t110 = *G<u32>(r6 + 0x2f0);
        *G<u32>(r6 + 0x648) = t107;
        *G<u32>(r6 + 0x64c) = t108;
        *G<u32>(r6 + 0x650) = t109;
        *G<u32>(r6 + 0x654) = t110;
        t111 = *G<float>(r6 + 0x2f4);
        t112 = *G<float>(r6 + 0x2f8);
        t113 = *G<float>(r6 + 0x2fc);
        t114 = *G<float>(r6 + 0x300);
        t115 = *G<float>(r6 + 0x304);
        t116 = *G<float>(r6 + 0x308);
        t117 = *G<float>(r6 + 0x30c);
        t118 = *G<float>(r6 + 0x310);
        *G<float>(r6 + 0x658) = t111;
        *G<float>(r6 + 0x65c) = t112;
        *G<float>(r6 + 0x660) = t113;
        *G<float>(r6 + 0x664) = t114;
        *G<float>(r6 + 0x668) = t115;
        *G<float>(r6 + 0x66c) = t116;
        *G<float>(r6 + 0x670) = t117;
        *G<float>(r6 + 0x674) = t118;
        t119 = *G<u32>(r6 + 0x314);
        t120 = *G<u32>(r6 + 0x318);
        t121 = *G<u32>(r6 + 0x31c);
        t122 = *G<u32>(r6 + 0x320);
        *G<u32>(r6 + 0x678) = t119;
        *G<u32>(r6 + 0x67c) = t120;
        *G<u32>(r6 + 0x680) = t121;
        *G<u32>(r6 + 0x684) = t122;
        t123 = *G<float>(r6 + 0x324);
        t124 = *G<float>(r6 + 0x328);
        t125 = *G<float>(r6 + 0x32c);
        t126 = *G<float>(r6 + 0x330);
        t127 = *G<float>(r6 + 0x334);
        t128 = *G<float>(r6 + 0x338);
        t129 = *G<float>(r6 + 0x33c);
        t130 = *G<float>(r6 + 0x340);
        *G<float>(r6 + 0x688) = t123;
        *G<float>(r6 + 0x68c) = t124;
        *G<float>(r6 + 0x690) = t125;
        *G<float>(r6 + 0x694) = t126;
        *G<float>(r6 + 0x698) = t127;
        *G<float>(r6 + 0x69c) = t128;
        *G<float>(r6 + 0x6a0) = t129;
        *G<float>(r6 + 0x6a4) = t130;
        t131 = *G<u32>(r6 + 0x344);
        t132 = *G<u32>(r6 + 0x348);
        t133 = *G<u32>(r6 + 0x34c);
        t134 = *G<u32>(r6 + 0x350);
        *G<u32>(r6 + 0x6a8) = t131;
        *G<u32>(r6 + 0x6ac) = t132;
        *G<u32>(r6 + 0x6b0) = t133;
        *G<u32>(r6 + 0x6b4) = t134;
        *G<u8>(r6 + 0x6b8) = *G<u8>(r6 + 0x354);
        *G<u8>(r6 + 0x6b9) = *G<u8>(r6 + 0x355);
        *G<u32>(r6 + 0x6bc) = *G<u32>(r6 + 0x358);
        *G<u32>(r6 + 0x6c0) = *G<u32>(r6 + 0x35c);
        *G<float>(r6 + 0x6cc) = 1.0f;
        *G<float>(r6 + 0x6d0) = f17;
        *G<float>(r6 + 0x6d8) = f16;
        *G<float>(r6 + 0x6e0) = f17;
        *G<u8>(r6 + 0x6e4) = r7;
        *G<u32>(r6 + 0x6c8) = 1;
        *G<float>(r6 + 0x6dc) = f17;
        *G<u32>(r6 + 0x6d4) = r6 + 0x6e8;
        *G<u8>(r6 + 0x6e5) = 0;
        r0 = r6 + 0x6c4;
        r4 = r6 + 0x368;
        r5 = r6 + 4;
        r1 = r6 + 0x6e8;
        r2 = 0;
        r3 = 1;
        f0 = f17;
        f1 = f17;
        f2 = t125;
        f3 = t126;
        f4 = t127;
        f5 = t128;
        f6 = t129;
        f7 = t130;
        r8 = r6 + 0x6a8;
    }
    return r0;
}

// 0x1e1628: machine-generated draft
GFUNC(0x1e1628, u32, sub_1E1628, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = r1;
    *G<u32>(r0 + 4) = 0;
    *G<u8>(r0 + 8) = 0;
    *G<u32>(r0 + 0x14) = 0;
    *G<u32>(r0 + 0x18) = 0;
    *G<u32>(r0 + 0x1c) = 0;
    *G<u32>(r0 + 0x20) = 0;
    *G<u32>(r0 + 0x24) = 0;
    *G<u32>(r0 + 0x28) = 0;
    *G<u32>(r0 + 0x2c) = 0;
    *G<u32>(r0 + 0x30) = 0;
    *G<u32>(r0 + 0x34) = 0;
    *G<u32>(r0 + 0x38) = 0;
    *G<u32>(r0 + 0x3c) = 0;
    *G<u32>(r0 + 0x40) = 0;
    *G<u8>(r0 + 9) = 0;
    *G<u32>(r0 + 0xc) = 0;
    *G<u32>(r0 + 0x10) = 0;
    return r0;
}

// 0x2008e0: machine-generated draft
// not decompiled yet: sub_20DE98
GFUNC(0x2008e0, u32, sub_2008E0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{};
    u32 t1{}, t2{}, t4{}, t5{}, t6{};
    t1 = *G<u32>(r0 + 0x18);
    if (t1 != 0) { t2 = *G<u32>(t1); }
    if (t1 != 0) { *G<u32>(r0 + 0x18) = ((t1 != 0) ? t2 : r0); }
    r4 = r0;
    r5 = t1;
    r0 = ((t1 == 0) ? 0 : ((t1 != 0) ? t2 : r0));
    if (t1 != 0) {
        t4 = (u32)sub_20DE98(r5, *G<u32>(r4 + 0xc), r2, r3);
        t5 = *G<u32>(r4);
        t6 = *G<u32>(r4 + 4);
        *G<u32>(r4) = t5 + 1;
        *G<u32>(r4 + 4) = (((t5 + 1) <= t6) ? t6 : (t5 + 1));
        r1 = t6;
        r0 = r5 + 4;
        r2 = 0;
        r3 = 0;
    }
    return r0;
}

// 0x10bd0c: machine-generated draft
// not decompiled yet: sub_113698
GFUNC(0x10bd0c, u32, sub_10BD0C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = (u32)HAND(Game_Alloc_B(0x7dc));
    if (t1 != 0) { t2 = (u32)sub_113698(t1, 0x40); }
    *G<u32>(0x2effa4) = ((t1 != 0) ? t2 : t1);
    t3 = (u32)HAND(Game_Alloc_B(0x7dc));
    if (t3 != 0) { t4 = (u32)sub_113698(t3, 0x40); }
    *G<u32>(0x2effa8) = ((t3 != 0) ? t4 : t3);
    return ((t3 != 0) ? t4 : t3);
}

// 0x12b9d4: machine-generated draft
GFUNC(0x12b9d4, u32, sub_12B9D4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float f1{}, f2{};
    u32 t1{}, t5{};
    float t2{}, t3{}, t4{}, t6{}, t7{}, t8{};
    t1 = *G<u32>(r1 + 8);
    if (t1 != 0) { t2 = *G<float>(((t1 != 0) ? (t1 + 0x34) : t1)); }
    if (t1 != 0) { t3 = *G<float>(((t1 != 0) ? (t1 + 0x34) : t1) + 4); }
    if (t1 != 0) { t4 = *G<float>(((t1 != 0) ? (t1 + 0x34) : t1) + 8); }
    r2 = ((t1 != 0) ? (t1 + 0x34) : t1);
    f0 = ((t1 != 0) ? t2 : 0.0f);
    f1 = ((t1 != 0) ? t3 : 0.0f);
    f2 = ((t1 != 0) ? t4 : 0.0f);
    if (t1 == 0) {
        t5 = *G<u32>(r1 + 0x498);
        if (t5 != 0) { t6 = *G<float>(((t5 != 0) ? (t5 + 0x34) : t5)); }
        if (t5 != 0) { t7 = *G<float>(((t5 != 0) ? (t5 + 0x34) : t5) + 4); }
        if (t5 != 0) { t8 = *G<float>(((t5 != 0) ? (t5 + 0x34) : t5) + 8); }
        r1 = ((t5 != 0) ? (t5 + 0x34) : t5);
        f0 = ((t5 != 0) ? t6 : f0);
        f1 = ((t5 != 0) ? t7 : f1);
        f2 = ((t5 != 0) ? t8 : f2);
    }
    *G<float>(r0) = f0 * 0.01745329238474369f;
    *G<float>(r0 + 4) = f1 * 0.01745329238474369f;
    *G<float>(r0 + 8) = f2 * 0.01745329238474369f;
    return r0;
}

// 0x1b5428: machine-generated draft
// not decompiled yet: sub_1FE0F0, sub_200B48, sub_200D20
GFUNC(0x1b5428, u32, sub_1B5428, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 t2{}, t3{}, t4{}, t5{};
    const Frame fr(20);   // 16 bytes of locals, 1 stack arguments
    *G<u32>(fr + 16) = a4;
    *G<u32>(fr + 0) = r3;
    *G<u32>(r0 + 0x144) = *G<u32>(fr + 0x10);
    *G<u32>(r0 + 0x138) = r1;
    *G<u32>(r0 + 0x13c) = r2;
    *G<u32>(r0 + 0x140) = r3;
    *G<u32>(fr + 0) = 0;
    t2 = (u32)sub_200B48(0x208, fr + 0, r2, r3);
    t3 = *G<u32>(fr + 0);
    t4 = (u32)sub_1FE0F0(r0 + 0x138, t3);
    *G<u32>(fr + 0) = t4;
    t5 = (u32)sub_200D20((t4 - t3) & 0xfffffffc);
    return t5;
}

// 0x1e316c: machine-generated draft
// not decompiled yet: sub_1FE040, sub_200B48, sub_200D20
GFUNC(0x1e316c, u32, sub_1E316C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 t2{}, t3{}, t4{}, t5{};
    const Frame fr(20);   // 16 bytes of locals, 1 stack arguments
    *G<u32>(fr + 16) = a4;
    *G<u32>(fr + 0) = r3;
    *G<u32>(r0 + 0x158) = *G<u32>(fr + 0x10);
    *G<u32>(r0 + 0x14c) = r1;
    *G<u32>(r0 + 0x150) = r2;
    *G<u32>(r0 + 0x154) = r3;
    *G<u32>(fr + 0) = 0;
    t2 = (u32)sub_200B48(0x208, fr + 0, r2, r3);
    t3 = *G<u32>(fr + 0);
    t4 = (u32)sub_1FE040(r0 + 0x148, t3);
    *G<u32>(fr + 0) = t4;
    t5 = (u32)sub_200D20((t4 - t3) & 0xfffffffc);
    return t5;
}

// 0x1ead4c: machine-generated draft
// not decompiled yet: sub_1E1054
GFUNC(0x1ead4c, u32, sub_1EAD4C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    bool cnd_1ead4c{}, cnd_1ead5c{};
    t1 = *G<u32>(r0 + 8);
    t2 = *G<u32>(t1 + 0x18);
    cnd_1ead4c = ((s32)(r1 - t2) < 0);
    r2 = t1;
    r3 = t2;
    r1 = r1 - t2;
    if (!(cnd_1ead4c)) {
        if ((r2 != 0) && (r3 != 0)) { t3 = *G<u32>(r2 + 0x1c); }
        cnd_1ead5c = (s32)(((r2 != 0) && (r3 != 0)) ? ((((r2 != 0) && (r3 != 0)) ? ((((r2 == 0) || (r3 == 0)) ? 0 : (((r2 != 0) && (r3 != 0)) ? t3 : r2)) - r3) : (((r2 == 0) || (r3 == 0)) ? 0 : (((r2 != 0) && (r3 != 0)) ? t3 : r2))) + 1) : (((r2 != 0) && (r3 != 0)) ? ((((r2 == 0) || (r3 == 0)) ? 0 : (((r2 != 0) && (r3 != 0)) ? t3 : r2)) - r3) : (((r2 == 0) || (r3 == 0)) ? 0 : (((r2 != 0) && (r3 != 0)) ? t3 : r2)))) <= (s32)r1;
        r2 = (((r2 != 0) && (r3 != 0)) ? ((((r2 != 0) && (r3 != 0)) ? ((((r2 == 0) || (r3 == 0)) ? 0 : (((r2 != 0) && (r3 != 0)) ? t3 : r2)) - r3) : (((r2 == 0) || (r3 == 0)) ? 0 : (((r2 != 0) && (r3 != 0)) ? t3 : r2))) + 1) : (((r2 != 0) && (r3 != 0)) ? ((((r2 == 0) || (r3 == 0)) ? 0 : (((r2 != 0) && (r3 != 0)) ? t3 : r2)) - r3) : (((r2 == 0) || (r3 == 0)) ? 0 : (((r2 != 0) && (r3 != 0)) ? t3 : r2))));
        if (!(cnd_1ead5c)) {
            t4 = *G<u32>(r0 + 0xc);
            r2 = t4;
            if (t4 != 0) {
                t5 = *G<u32>(r0);
                return sub_1E1054(t5, *G<u32>(r2 + (r1 << 2)), r2, r3);
            }
        }
    }
    return 0;
}

// 0x201654: machine-generated draft
GFUNC(0x201654, u32, sub_201654, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    t1 = *G<u32>(r2);
    r2 = t1;
    if (t1 != 0) {
    L_201660:
        t2 = *G<u32>(r2);
        t3 = *G<u32>(t2 + 0x54);
        t4 = *G<u32>(t3 + 8);
        r0 = t2;
        r3 = ((t4 == 0) ? 0 : ((t4 != 0) ? ((t3 + 8) + t4) : (t3 + 8)));
        r12 = t4;
        if (r1 == 0) goto L_2016a0;
        t5 = *G<u32>(r1);
        t6 = *G<u32>(r3);
        r12 = t5;
        r3 = t6;
        if (t5 == t6) goto L_2016a0;
        t7 = *G<u32>(r2 + 4);
        r2 = t7;
        if (t7 != 0) goto L_201660;
    }
    r0 = 0;
L_2016a0:
    return r0;
}

// 0x2051a4: machine-generated draft
GFUNC(0x2051a4, u32, sub_2051A4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{};
    u32 t3{};
    bool cnd_2051a4{};
    HAND(List_Remove(r0 + 4, r1 + 4));
    cnd_2051a4 = r1 == 0;
    r4 = r1;
    r0 = 0;
    r2 = 0;
    r3 = 0;
    r1 = 0;
    if (!(cnd_2051a4)) {
        t3 = vcall(r4, 0);
        return vcall(*G<u32>(0x2f0d2c), 3, r4, 0, 0);
    }
    return r0;
}

// 0x205530: machine-generated draft
GFUNC(0x205530, u32, sub_205530, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float f1{};
    u32 t1{}, t4{}, t5{}, t6{}, t7{};
    float t2{}, t3{};
    t1 = *G<u32>(r0 + 0x5a8);
    t2 = *G<float>(r1);
    t3 = *G<float>(r1 + 4);
    *G<u32>(r0 + 0x5a8) = t1 | 0x20000;
    t4 = *G<u32>(r0 + 8);
    if (t4 != 0) { *G<float>(((t4 != 0) ? (t4 + 0x48) : t4)) = t2; }
    if (t4 != 0) { *G<float>(((t4 != 0) ? (t4 + 0x48) : t4) + 4) = t3; }
    t5 = *G<u32>(r0 + 0x5a8);
    r2 = t1 | 0x20000;
    f0 = t2;
    f1 = t3;
    r1 = t5;
    if ((t5 & 0x4000) != 0) {
        t6 = *G<u32>(r0 + 0x10);
        if (t6 != 0) { *G<float>(((t6 != 0) ? (t6 + 0x48) : t6)) = f0; }
        if (t6 != 0) { *G<float>(((t6 != 0) ? (t6 + 0x48) : t6) + 4) = f1; }
        t7 = *G<u32>(r0 + 0x14);
        if (t7 != 0) { *G<float>(((t7 != 0) ? (t7 + 0x48) : t7)) = f0; }
        if (t7 != 0) { *G<float>(((t7 != 0) ? (t7 + 0x48) : t7) + 4) = f1; }
        r1 = ((t6 != 0) ? (t6 + 0x48) : t6);
        r0 = ((t7 != 0) ? (t7 + 0x48) : t7);
    }
    return r0;
}

// 0x266e80: machine-generated draft
// not decompiled yet: sub_1FFFC4, sub_1FFFE8, sub_2076A8
GFUNC(0x266e80, u32, sub_266E80, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = (u32)sub_2076A8(r0, r1, r2, r3);
    t2 = (u32)sub_1FFFE8(t1, 8);
    *G<u32>(t2 + 0xc) = *G<u32>(t1 + 0x180);
    *G<u8>(t2 + 4) = 0xc;
    *G<u32>(t2 + 0x10) = r0 + 0xf4;
    *G<u32>(t2 + 0x14) = r1;
    *G<u32>(t2 + 0x18) = r2;
    *G<u32>(t2 + 0x1c) = r3;
    return sub_1FFFC4(t1, t2, r0 + 0xf4);
}

// 0x268464: machine-generated draft
GFUNC(0x268464, u32, sub_268464, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    float f1{}, f2{}, f3{}, f4{}, f5{};
    u32 t1{}, t2{};
    float t10{}, t11{}, t12{}, t13{}, t14{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u32>(r1);
    if (t1 == 0x52415343) { t2 = *G<u32>(r1 + 8); }
    r3 = ((t1 == 0x52415343) ? t2 : 0x52415343);
    r2 = t1;
    if (!((t1 != 0x52415343) || (((t1 == 0x52415343) ? t2 : 0x52415343) != 0x2000000))) {
        t3 = *G<float>(r1 + 4);
        t4 = *G<float>(r1 + 0xc);
        t5 = *G<float>(r1 + 0x10);
        t6 = *G<float>(r1 + 0x14);
        t7 = *G<float>(r1 + 0x18);
        t8 = *G<float>(r1 + 0x1c);
        *G<u32>(r0) = r2;
        *G<float>(r0 + 4) = t3;
        *G<u32>(r0 + 8) = r3;
        *G<float>(r0 + 0xc) = t4;
        *G<float>(r0 + 0x10) = t5;
        *G<float>(r0 + 0x14) = t6;
        *G<float>(r0 + 0x18) = t7;
        *G<float>(r0 + 0x1c) = t8;
        t9 = *G<float>(r1 + 0x20);
        t10 = *G<float>(r1 + 0x24);
        t11 = *G<float>(r1 + 0x28);
        t12 = *G<float>(r1 + 0x2c);
        t13 = *G<float>(r1 + 0x30);
        t14 = *G<float>(r1 + 0x34);
        *G<float>(r0 + 0x20) = t9;
        *G<float>(r0 + 0x24) = t10;
        *G<float>(r0 + 0x28) = t11;
        *G<float>(r0 + 0x2c) = t12;
        *G<float>(r0 + 0x30) = t13;
        *G<float>(r0 + 0x34) = t14;
        r12 = r0 + 0xc;
        f5 = t14;
        r1 = r1 + 0x20;
        f0 = t9;
        f1 = t10;
        f2 = t11;
        f3 = t12;
        f4 = t13;
        r0 = r0 + 0x20;
    }
    return r0;
}

// 0x108ed0: machine-generated draft
// not decompiled yet: sub_209DF4, sub_20BAFC
GFUNC(0x108ed0, u32, sub_108ED0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{};
    u32 t1{}, t2{}, t3{};
    t1 = (u32)sub_209DF4(r0 + 8, r1, r2, r3);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r0 = t1;
    if (t1 != 0) {
        *G<u8>(r4 + 0x10) = 1;
        t2 = (u32)sub_20BAFC(r4 + 8, r1, r2, r3);
        r0 = t2;
        r1 = 0;
        r2 = 0;
        r3 = 0;
    }
    t3 = (u32)sub_209DF4(r4, r1, r2, r3);
    r0 = t3;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    if (t3 != 0) {
        *G<u8>(r4 + 0x10) = 0;
        return sub_20BAFC(r4, r1, r2, r3);
    }
    return r0;
}

// 0x10e870: machine-generated draft
// not decompiled yet: sub_11BDB4, sub_11BF18
GFUNC(0x10e870, u32, sub_10E870, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    const Frame fr(12);   // 8 bytes of locals, 1 stack arguments
    *G<u32>(fr + 8) = a4;
    t1 = *G<u32>(fr + 8);
    r4 = r0;
    r2 = t1;
    r1 = r3;
    if ((s32)t1 > (s32)0) {
        t2 = (u32)sub_11BF18(r0, r1, r2, r3);
        r0 = t2;
        r1 = 0;
        r2 = 0;
        r3 = 0;
    } else {
        t3 = (u32)sub_11BDB4(r0, r1, 0 - r2, r3);
        r2 = 0;
        r0 = t3;
        r1 = 0;
        r3 = 0;
    }
    t4 = *G<u32>(r0 + 4);
    t5 = *G<u32>(r0);
    *G<u32>(r4 + 0x24) = *G<u32>(r4 + 0x24) - (t4 - t5);
    *G<u16>(r4 + 0x1c) = *G<u16>(r4 + 0x1c) + 1;
    return *G<u32>(r0);
}

// 0x1e8890: machine-generated draft
// not decompiled yet: sub_1E8A04, sub_276094
GFUNC(0x1e8890, u32, sub_1E8890, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{};
    u32 t2{}, t3{}, t4{};
    t2 = (u32)sub_276094(*G<u32>(0x2ef478), r1, r2, r3);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r0 = t2;
    if (t2 != 0) {
        t3 = (u32)sub_1E8A04(r4, 7, r2, r3);
        r1 = 1;
        r0 = t3;
        r2 = 0;
        r3 = 0;
        if (t3 != 0) goto L_1e88c8;
    }
    r1 = 0;
L_1e88c8:
    t4 = *G<u32>(r4 + 0x28);
    r0 = t4;
    if (t4 != 0) {
        return HAND(NodeOwner_SetVisible(r0, r1));
    }
    return r0;
}

// 0x2680ac: machine-generated draft
// not decompiled yet: sub_1BD768
GFUNC(0x2680ac, u32, sub_2680AC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    *G<u32>(r0 + 0x168) = 0;
    *G<u32>(r0 + 0x16c) = 0;
    *G<u32>(r0 + 0x170) = 0;
    *G<u32>(r0 + 0x180) = 0;
    *G<u32>(r0 + 0x184) = 0;
    *G<u8>(r0 + 0x188) = 0;
    *G<u32>(r0 + 0x178) = r1;
    *G<u32>(r0 + 0x17c) = r2 >> 2;
    t1 = (u32)sub_1BD768(r0, r0 + 0x34, 0x20, r3);
    return sub_1BD768(r0 + 0xb4, r0 + 0xe8, 0x20);
}

// 0x2a928c: machine-generated draft
GFUNC(0x2a928c, u32, sub_2A928C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t1{}, t2{}, t3{}, t5{}, t6{};
    bool cnd_2a928c{};
    t1 = *G<u32>(r0);
    if (t1 != 0) { t2 = *G<u32>(t1); }
    cnd_2a928c = ((t1 != 0) ? (((t1 != 0) ? t2 : r12) <= r2) : (t1 <= 0));
    r3 = t1;
    r12 = ((t1 != 0) ? t2 : r12);
    if (!(cnd_2a928c)) {
        t3 = *G<u32>((r3 + (r2 << 3)) + 8);
        r2 = t3 + r3;
        if ((t3 + r3) != 0) {
            *G<u32>(r1) = *G<u32>(r2);
            t5 = *G<u32>(r2 + 8);
            t6 = *G<u32>(r0 + 4);
            *G<u32>(r1 + 4) = (((t5 + 1) != 0) ? ((((t5 + 1) == 0) ? 0 : t6) + t5) : (((t5 + 1) == 0) ? 0 : t6));
            return 1;
        }
    }
    return 0;
}

// 0x11e188: machine-generated draft
// not decompiled yet: sub_11E28C, sub_11E29C, sub_20D308
GFUNC(0x11e188, u32, sub_11E188, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{};
    u32 t1{}, t2{}, t3{};
    t1 = (u32)sub_11E28C(r0, r1, r2, r3);
    r4 = r0;
    r5 = r1;
    r2 = 0;
    r3 = 0;
    r0 = t1;
    r1 = 0;
    if (t1 != 0) {
        t2 = *G<u32>(r4 + 8);
        r0 = t2;
        if (t2 == 0) {
            t3 = (u32)sub_11E29C(r4, ((r5 + 0xfff) >> 0xc) << 0xc, r2, r3);
            r0 = t3;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            if (t3 == 0) {
                return sub_20D308(0xd8601837, r1, r2, r3);
            }
        }
    }
    return r0;
}

// 0x1e9e60: machine-generated draft
// not decompiled yet: sub_1E8854, sub_200B2C, sub_205580, sub_20BDE8
GFUNC(0x1e9e60, u32, sub_1E9E60, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{};
    float f16{};
    u32 t1{}, t2{}, t3{}, t4{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = (u32)sub_1E8854(r0, r1, r2, r3);
    f16 = f0;
    r0 = t1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    if (t1 != 0) {
        t2 = (u32)sub_200B2C(fr + 0xc, r0, r2, r3);
        t3 = (u32)sub_20BDE8(fr + 0, fr + 0xc);
        *G<float>(fr + 8) = f16;
        t4 = (u32)sub_205580(r0, fr + 0);
        r4 = r0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r0 = t4;
    }
    return r0;
}

// 0x1eba14: machine-generated draft
GFUNC(0x1eba14, u32, sub_1EBA14, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{};
    float f16{};
    u32 t1{}, t3{}, t6{}, t7{};
    bool cnd_1eba54{};
    t1 = *G<u16>(r0 + 0x10);
    r5 = r0;
    r4 = 0;
    f16 = f0;
    r0 = t1;
    if ((s32)t1 > (s32)0) {
    L_1eba34:
        t3 = *G<u32>(*G<u32>(r5 + 0x14) + (r4 << 2));
        r0 = t3;
        if (t3 != 0) {
            t6 = vcallx(r0, 2, *G<u32>(*G<u32>(r0) + 8), r2, r3, f16);
            r1 = 0;
            r0 = t6;
            r2 = 0;
            r3 = 0;
        }
        t7 = *G<u16>(r5 + 0x10);
        cnd_1eba54 = (s32)t7 > (s32)(r4 + 1);
        r0 = t7;
        r4 = r4 + 1;
        if (cnd_1eba54) goto L_1eba34;
    }
    return r0;
}

// 0x20cd74: machine-generated draft
// not decompiled yet: sub_2064AC
GFUNC(0x20cd74, u32, sub_20CD74, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{};
    u32 t2{}, t3{}, t4{};
    const Frame fr(24);   // 24 bytes of locals
    t2 = (u32)sub_2064AC(fr + 0, *G<u32>(r0) & 0xfffffffe, r2, r3);
    r4 = r0;
    r5 = r1;
    r2 = 0;
    r3 = 0;
    r0 = t2 & 0x80000000;
    r1 = t2;
    if (!((s32)(t2 & 0x80000000) < 0)) {
        t3 = *G<u32>(fr + 0);
        t4 = *G<u32>(fr + 4);
        *G<u32>(r4 + 0xc) = t3;
        *G<u32>(r4 + 0x10) = t4;
        *G<u32>(r5) = t3;
        *G<u32>(r5 + 4) = t4;
        r0 = t3;
        r2 = t4;
        r4 = r4 + 0xc;
    } else {
        *G<u32>(r4 + 0xc) = 0;
        *G<u32>(r4 + 0x10) = 0;
        r0 = 0;
    }
    return r1;
}

// 0x268788: machine-generated draft
GFUNC(0x268788, float, sub_268788, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float f1{}, f2{};
    bool cnd_268788{};
    cnd_268788 = f0 > 6.0f;
    f2 = 6.0f;
    f1 = -90.4000015258789f;
    f0 = ((f0 > 6.0f) ? 6.0f : f0);
    if (!(cnd_268788)) {
        f0 = ((f0 < f1) ? f1 : f0);
    }
    return *G<float>(0x2d8448 + ((ftos((f0 * 10.0f)) + 0x388) << 2));
}

// 0x26da1c: machine-generated draft
// not decompiled yet: sub_1BDE4C, sub_23DE3C, sub_2692F8
GFUNC(0x26da1c, u32, sub_26DA1C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    bool cnd_26da50{};
    *G<u32>(r0 + 0x40) = r1;
    t1 = (u32)sub_1BDE4C(r0, r1, r2, r3);
    t2 = (u32)sub_2692F8(t1, r0);
    t3 = *G<u32>(r0 + 0x40);
    r5 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r0 = t3;
    if (t3 == 1) {
        t4 = *G<u32>(r5 + 8);
        r0 = t4;
        r4 = 0;
        if ((s32)t4 > (s32)0) {
        L_26da50:
            t5 = *G<u32>(r5 + (r4 << 2));
            if (t5 != 0) { t6 = (u32)sub_23DE3C(t5, ((t5 != 0) ? 1 : r1), r2, r3); }
            t7 = *G<u32>(r5 + 8);
            cnd_26da50 = (s32)t7 > (s32)(r4 + 1);
            r0 = t7;
            r1 = ((t5 != 0) ? 1 : r1);
            r4 = r4 + 1;
            if (cnd_26da50) goto L_26da50;
        }
    }
    return r0;
}

// 0x102484: machine-generated draft
GFUNC(0x102484, u32, sub_102484, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{};
    u32 t1{}, t2{};
    t1 = (u32)HAND(Game_Alloc_B(0x10));
    r5 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r4 = ((t1 == 0) ? 0 : r4);
    r0 = t1;
    if (t1 != 0) {
        *G<u32>(r0) = 0;
        *G<u32>(r0 + 4) = 0;
        *G<u32>(r0 + 8) = 0;
        *G<u32>(r0 + 0xc) = 0;
        r1 = 0;
        r4 = r0;
        if (r5 != 0) {
            *G<u32>(r4) = r5;
            t2 = (u32)HAND(Game_Alloc(r5 << 3));
            *G<u32>(r4 + 0xc) = t2;
            r0 = t2;
            r1 = 0;
            r2 = 0;
            r3 = 0;
        }
    }
    *G<u32>(0x2f0050) = r4;
    return 0x2f0050;
}

// 0x1bdc24: machine-generated draft
// not decompiled yet: sub_1FFFC4, sub_1FFFE8, sub_2076A8
GFUNC(0x1bdc24, u32, sub_1BDC24, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t6{};
    t1 = (u32)sub_2076A8(r0, r1, r2, r3);
    t2 = (u32)sub_1FFFE8(t1, 6);
    *G<u32>(t2 + 0xc) = *G<u32>(t1 + 0x180);
    *G<u8>(t2 + 4) = 9;
    t6 = vcall(r0, 8);
    *G<u32>(t2 + 0x10) = t6;
    *G<u8>(t2 + 0x14) = r1;
    return sub_1FFFC4(t1, t2);
}

// 0x1f94d0: machine-generated draft
GFUNC(0x1f94d0, u32, sub_1F94D0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float f1{};
    u32 t1{};
    float t2{}, t3{}, t4{};
    t1 = *G<u32>(r0 + 0x3c);
    r1 = t1;
    r2 = 4 & ~t1;
    if ((4 & ~t1) != 0) {
        t2 = *G<float>(r0 + 0xc);
        f1 = t2;
        f0 = 0.0f;
        if (t2 == 0.0f) {
            t3 = *G<float>(r0 + 0x1c);
            if (t3 == f0) { t4 = *G<float>(r0 + 0x2c); }
            if ((t3 == f0) && (((t3 == f0) ? t4 : t3) == f0)) { *G<u32>(r0 + 0x3c) = (((t3 == f0) && (((t3 == f0) ? t4 : t3) == f0)) ? (r1 | 0x100) : r1); }
            f1 = ((t3 == f0) ? t4 : t3);
            r2 = r0;
            r1 = (((t3 == f0) && (((t3 == f0) ? t4 : t3) == f0)) ? (r1 | 0x100) : r1);
            if ((t3 == f0) && (((t3 == f0) ? t4 : t3) == f0)) goto L_1f9524;
        }
        *G<u32>(r0 + 0x3c) = r1 & 0xfffffeff;
        r1 = r1 & 0xfffffeff;
    }
L_1f9524:
    return r0;
}

// 0x26222c: machine-generated draft
// not decompiled yet: sub_2610E8
GFUNC(0x26222c, u32, sub_26222C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{};
    u32 t1{}, t2{}, t3{}, t5{};
    bool cnd_262250{};
    r5 = r1;
    r7 = r0;
    if (r1 != 0) {
        t1 = *G<u32>(r7 + 0x30);
        t2 = *G<u32>(r7 + 0x34);
        r0 = t1;
        r6 = t2;
        r4 = t1 & 3;
        if (r5 > (t1 & 3)) {
        L_262250:
            if ((r6 + (r4 << 5)) != 0) { t3 = (u32)sub_2610E8(r6 + (r4 << 5), r1, r2, r3); }
            cnd_262250 = (r4 + 1) < r5;
            r0 = (((r6 + (r4 << 5)) != 0) ? t3 : (r6 + (r4 << 5)));
            r4 = r4 + 1;
            if (cnd_262250) goto L_262250;
        }
    }
    *G<u32>(r7 + 0x30) = (*G<u32>(r7 + 0x30) & 0xfffffffc) | (r5 & 3);
    t5 = *G<u8>(r7 + 0x4d);
    *G<u8>(r7 + 0x4d) = t5 & 0xfb;
    return t5 & 0xfb;
}

// 0x264e70: machine-generated draft
// not decompiled yet: sub_1FFFC4, sub_1FFFE8, sub_2076A8
GFUNC(0x264e70, u32, sub_264E70, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t6{};
    t1 = (u32)sub_2076A8(r0, r1, r2, r3);
    t2 = (u32)sub_1FFFE8(t1, 6);
    *G<u32>(t2 + 0xc) = *G<u32>(t1 + 0x180);
    *G<u8>(t2 + 4) = 0xb;
    t6 = vcall(r0, 8);
    *G<u32>(t2 + 0x10) = t6;
    *G<u8>(t2 + 0x14) = r1;
    return sub_1FFFC4(t1, t2);
}

// 0x265ae8: machine-generated draft
// not decompiled yet: sub_1FFFC4, sub_1FFFE8, sub_2076A8
GFUNC(0x265ae8, u32, sub_265AE8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    *G<u16>(r0 + 0x2378) = r3;
    t1 = (u32)sub_2076A8(r0 + 0x2300, r1, r2, r3);
    t2 = (u32)sub_1FFFE8(t1, 8);
    *G<u32>(t2 + 0xc) = *G<u32>(t1 + 0x180);
    *G<u8>(t2 + 4) = 0x27;
    *G<u32>(t2 + 0x10) = r0 + 0xf4;
    *G<u32>(t2 + 0x14) = r1;
    *G<u32>(t2 + 0x18) = r2;
    *G<u16>(t2 + 0x1c) = r3;
    return sub_1FFFC4(t1, t2, r0 + 0xf4);
}

// 0x28d644: machine-generated draft
// not decompiled yet: sub_1FB164, sub_1FCA48, sub_20BDE8
GFUNC(0x28d644, u32, sub_28D644, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = (u32)sub_1FB164(fr + 0xc, r0 + 0x28, r0 + 0x1c, r3);
    t2 = (u32)sub_20BDE8(r0 + 0x1c, r1);
    t3 = (u32)sub_1FCA48(fr + 0, r1, fr + 0xc);
    t4 = (u32)sub_20BDE8(r0 + 0x28, fr + 0);
    t5 = *G<u16>(r0);
    *G<u16>(r0) = t5 | 1;
    return t5 | 1;
}

// 0x161414: machine-generated draft
// not decompiled yet: sub_1B5BA0, sub_1E7FCC
GFUNC(0x161414, u32, sub_161414, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{};
    u32 t2{}, t4{}, t6{};
    bool cnd_161428{};
    const Frame fr(16);   // 16 bytes of locals
    *G<u32>(fr + 0) = r3;
    *G<u16>(fr + 0) = 0;
    r0 = 0;
    r5 = 0x2ef478;
    r4 = 0;
L_161428:
    t2 = (u32)sub_1E7FCC(*G<u32>(r5), 0x4c, r4, fr + 0);
    t4 = (u32)sub_1E7FCC(*G<u32>(r5), 0x4d, r4, fr + 0);
    cnd_161428 = (s32)(r4 + 1) < (s32)0x18;
    r3 = 0;
    r0 = t4;
    r2 = 0;
    r1 = 0;
    r4 = r4 + 1;
    if (cnd_161428) goto L_161428;
    t6 = (u32)sub_1B5BA0(*G<u32>(r5), 0x4b, 0, r3);
    return t6;
}

// 0x1f89bc: machine-generated draft
// not decompiled yet: sub_1FA0A0
GFUNC(0x1f89bc, u32, sub_1F89BC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{};
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = (u32)sub_1FA0A0(r0, r1, r2, r3);
    t2 = *G<u32>(t1);
    t3 = *G<u8>(t2 + 0x101);
    r5 = r0;
    r4 = r1;
    r6 = r2;
    r3 = t2;
    r0 = t3;
    r1 = 0;
    r2 = 0;
    if (t3 != 1) {
        t4 = *G<u8>(r3 + r4);
        if (t4 != 0) { *G<u16>(r5) = r4; }
        return ((t4 != 0) ? 1 : ((t4 == 0) ? 0xffffffff : t4));
    }
    return fcall((*G<u32>(r3 + 0x103) + r3) + 0x103, r5, r4, r6, 0);
}

// 0x26f468: machine-generated draft
GFUNC(0x26f468, u32, sub_26F468, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t2{};
    float t3{}, t4{};
    t1 = *G<u32>(r0 + 8);
    t2 = *G<u32>(r0 + 0x10);
    r2 = t1;
    r3 = t2;
    if (t2 < t1) {
        if ((r3 + r1) <= r2) { *G<u32>(r0 + 0x10) = r3 + r1; }
        r12 = r3 + r1;
        if ((r3 + r1) <= r2) goto L_26f4c0;
        *G<u32>(r0 + 0x10) = r2;
        r1 = r1 - (r2 - r3);
        r3 = r2 - r3;
    }
    t3 = *G<float>(r0 + 0x14);
    t4 = *G<float>(r0 + 4);
    *G<float>(r0 + 0x14) = (t3 + t4 * ((float)(s32)r1 * 0.0010000000474974513f)) - (float)(s32)ftos((t3 + t4 * ((float)(s32)r1 * 0.0010000000474974513f)));
    f1 = (float)(s32)ftos((t3 + t4 * ((float)(s32)r1 * 0.0010000000474974513f)));
    f3 = 0.0010000000474974513f;
    f0 = (t3 + t4 * ((float)(s32)r1 * 0.0010000000474974513f)) - (float)(s32)ftos((t3 + t4 * ((float)(s32)r1 * 0.0010000000474974513f)));
    f2 = t4;
L_26f4c0:
    return r0;
}

// 0x1a1b10: machine-generated draft
// not decompiled yet: sub_1CE900, sub_1EB024
GFUNC(0x1a1b10, u32, sub_1A1B10, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{};
    u32 t1{}, t2{}, t3{};
    const Frame fr(24);   // 24 bytes of locals
    *G<u32>(fr + 0) = r3;
    *G<u32>(fr + 0) = 0;
    t1 = (u32)sub_1CE900(r0, r1 + 0x14, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
    r4 = r0;
    r6 = 0;
    r1 = 0;
    r3 = 0;
    r2 = 0;
    r0 = t1;
    if ((s32)t1 >= (s32)0) {
        t2 = (u32)sub_1EB024((r4 + ((r0 + (r0 << 1)) << 1)) + 4, r1, r2, r3);
        *G<u8>((r4 + r0) + 0x4b4) = r6;
        *G<u8>((r4 + r0) + 0x57c) = r6;
        *G<u32>((r4 + (r0 << 3)) + 0x648) = r6;
        *G<u32>((r4 + (r0 << 3)) + 0x64c) = r6;
        t3 = *G<u32>(r4 + 0xc8c);
        *G<u32>(r4 + 0xc8c) = t3 + 1;
        r5 = r0;
        r1 = r4 + r0;
        r2 = 0;
        r3 = 0;
        r0 = t3 + 1;
    }
    return r0;
}

// 0x1bbd44: machine-generated draft
// not decompiled yet: sub_1BC40C, sub_1BC7E0
GFUNC(0x1bbd44, u32, sub_1BBD44, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{};
    u32 t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    float t1{};
    t1 = subf_1BC4C8(r0, r1, r2, r3, f0);
    t2 = *G<u32>(r0 + 0xc4);
    r5 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    f0 = t1;
    r4 = t2;
    r0 = 0;
    if (t2 != 0) {
    L_1bbd5c:
        t3 = *G<u8>(r4 + 0xc6);
        if (t3 != 0) { t4 = (u32)sub_1BC40C(((t3 != 0) ? r4 : t3), r1, r2, r3); }
        t5 = *G<u32>(r4 + 0x138);
        r0 = ((t3 != 0) ? t4 : ((t3 != 0) ? r4 : t3));
        r4 = t5;
        if (t5 != 0) goto L_1bbd5c;
    }
    t6 = *G<u32>(r5 + 0xc4);
    r4 = t6;
    if (t6 != 0) {
    L_1bbd84:
        t7 = (u32)sub_1BC7E0(r4, r1, r2, r3);
        t8 = *G<u32>(r4 + 0x138);
        r0 = t7;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r4 = t8;
        if (t8 != 0) goto L_1bbd84;
    }
    *G<u32>(r5 + 0xc4) = 0;
    *G<u8>(r5 + 5) = 0;
    return 0;
}

// 0x1c3c54: machine-generated draft
GFUNC(0x1c3c54, u32, sub_1C3C54, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    float f2{}, f3{}, f4{};
    bool cnd_1c3c54{}, cnd_1c3c88{};
    cnd_1c3c54 = (((f0 < 0.0f) ? -f0 : f0) * 1.1920928955078125e-07f) >= ((f0 < 0.0f) ? -(f0 - f1) : (f0 - f1));
    f2 = ((f0 < 0.0f) ? -(f0 - f1) : (f0 - f1));
    f4 = 0.0f;
    f3 = 1.1920928955078125e-07f;
    f0 = ((f0 < 0.0f) ? -f0 : f0) * 1.1920928955078125e-07f;
    if (!(cnd_1c3c54)) {
        cnd_1c3c88 = !((((f1 < f4) ? -f1 : f1) * f3) >= f2);
        f0 = ((f1 < f4) ? -f1 : f1) * f3;
        r0 = (!((((f1 < f4) ? -f1 : f1) * f3) >= f2) ? 0 : r0);
        f1 = ((f1 < f4) ? -f1 : f1);
        if (cnd_1c3c88) goto L_1c3cac;
    }
    r0 = 1;
L_1c3cac:
    return r0;
}

// 0x208d5c: machine-generated draft
// not decompiled yet: sub_2008E0
GFUNC(0x208d5c, u32, sub_208D5C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 t1{}, t3{}, t4{}, t5{};
    float t2{};
    const Frame fr(36);   // 32 bytes of locals, 1 stack arguments
    *G<u32>(fr + 32) = a4;
    t1 = *G<u32>(0x2ef99c);
    t2 = *G<float>(fr + 0x20);
    t3 = (u32)sub_2008E0(t1, r1, r2, r3);
    t4 = *G<u32>(r0 + 0xc);
    if (t4 != 0) { *G<u32>(t4 + 0x14) = t3; }
    t5 = *G<u32>(r0 + 0xc);
    *G<u32>(t3 + 0x14) = 0;
    *G<u32>(t3 + 0x10) = t5;
    *G<u32>(t3) = r3;
    *G<float>(t3 + 4) = t2;
    *G<u32>(t3 + 8) = r1;
    *G<u32>(t3 + 0xc) = r2;
    *G<u32>(r0 + 0xc) = t3;
    return t3;
}

// 0x265c20: machine-generated draft
// not decompiled yet: sub_1BD7E4, sub_26C884
GFUNC(0x265c20, u32, sub_265C20, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    t1 = (u32)sub_1BD7E4(r0, r1, r2, r3);
    *G<u32>(t1) = 0x2e216c;
    t2 = (u32)sub_26C884(t1 + 0xf4, 0x2e216c);
    *G<u32>(0x2130 + (t2 - 0xf4)) = r1;
    t3 = (u32)HAND(VecCtor(t2 + 0x2040, 0x2c9604, 0x10, 4));
    *G<u8>(0x237a + (t3 - 0x2134)) = 0;
    return t3 - 0x2134;
}

// 0x285240: machine-generated draft
// not decompiled yet: sub_2054A8
GFUNC(0x285240, u32, sub_285240, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    bool cnd_285248{};
    if (r1 == 0) return r0;
    t1 = *G<u8>(r1 + 0x59c);
    t2 = (u32)sub_2054A8(r1, r2, r2, r3);
    if (t1 != 0) { t3 = *G<u32>(r0 + 8); }
    cnd_285248 = (t1 == 0) || (((t1 != 0) ? t3 : r0) == 0);
    r5 = r1;
    r4 = ((t1 != 0) ? t3 : r0);
    r6 = t1;
    r7 = r2;
    r3 = 0;
    r1 = 0;
    r0 = t2;
    r2 = 0;
    if (!(cnd_285248)) {
    L_285278:
        r0 = r4;
        if (!((r4 == 0) || (r4 == r5))) {
            t4 = *G<u8>(r0 + 0x59c);
            if (t4 == r6) { t5 = (u32)sub_2054A8(r0, ((t4 == r6) ? r7 : t4), r2, r3); }
            r1 = ((t4 == r6) ? r7 : t4);
            r0 = ((t4 == r6) ? t5 : r0);
        }
        t6 = *G<u32>(r4);
        r4 = t6;
        if (t6 != 0) goto L_285278;
    }
    return r0;
}

// 0x1fb544: machine-generated draft
GFUNC(0x1fb544, float, sub_1FB544, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    float t1{};
    bool cnd_1fb544{}, cnd_1fb55c{};
    cnd_1fb544 = (s32)f2u(fabsf(f0)) < (s32)0x47800000;
    r0 = 0x47800000;
    r1 = f2u(fabsf(f0));
    f1 = (((s32)f2u(fabsf(f0)) >= (s32)0x47800000) ? 65536.0f : f1);
    f0 = fabsf(f0);
    if (!(cnd_1fb544)) {
    L_1fb55c:
        cnd_1fb55c = (s32)f2u((f0 - f1)) >= (s32)r0;
        r1 = f2u((f0 - f1));
        f0 = f0 - f1;
        if (cnd_1fb55c) goto L_1fb55c;
    }
    t1 = *G<float>((0x2d217c + (((u32)(u16)ftou(f0) & 0xff) << 4)) + 0xc);
    return *G<float>((0x2d217c + (((u32)(u16)ftou(f0) & 0xff) << 4)) + 4) + (f0 - (float)(u32)(u16)ftou(f0)) * t1;
}

// 0x203380: machine-generated draft
// not decompiled yet: sub_1284F0, sub_130BF0, sub_20A9E4
GFUNC(0x203380, u32, sub_203380, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 t1{}, t2{}, t3{}, t5{};
    const Frame fr(196);   // 192 bytes of locals, 1 stack arguments
    *G<u32>(fr + 192) = a4;
    t1 = *G<u32>(fr + 0xc0);
    t2 = (u32)sub_1284F0(fr + 0, r1, r2, r3);
    *G<u8>(fr + 0x1c) = 0;
    t3 = (u32)sub_20A9E4(r1);
    *G<u8>(fr + 8) = t1;
    *G<u32>(fr + 0) = t3;
    *G<u16>(fr + 4) = r2;
    *G<u16>(fr + 6) = r3;
    t5 = (u32)sub_130BF0(fr + 0, *G<u32>(r0 + 0xf58), 1);
    *G<u32>(r0 + 0xf58) = t5;
    return t5;
}

// 0x25508c: machine-generated draft
// not decompiled yet: sub_254E1C, sub_255BD4
GFUNC(0x25508c, u32, sub_25508C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    const Frame fr(24);   // 24 bytes of locals
    *G<u32>(fr + 0) = r3;
    t1 = *G<u32>(r0);
    t2 = *G<u32>(t1 + 0x28);
    *G<u32>(fr + 0) = ((t2 == 0) ? 0 : ((t2 != 0) ? ((t1 + 0x28) + t2) : (t1 + 0x28)));
    t3 = (u32)sub_255BD4(fr + 0, r1, r2, t2);
    t4 = *G<u32>(r3 + 0x18);
    r5 = r3;
    r6 = r0;
    r4 = 0 | t3;
    r1 = 1;
    r2 = 0;
    r0 = 1 & ~t4;
    r3 = 0;
    if ((1 & ~t4) == 0) {
        t5 = (u32)sub_254E1C(r6, r5, r2, r3);
        r1 = 0;
        r0 = t5;
        r2 = 0;
        r3 = 0;
        r4 = ((t5 == 0) ? (r4 | 8) : r4);
    }
    return r4;
}

// 0x26de60: machine-generated draft
GFUNC(0x26de60, u32, sub_26DE60, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float f1{}, f2{};
    u32 t1{}, t3{};
    float t2{};
    bool cnd_26de60{};
    cnd_26de60 = f0 > 1.0f;
    f2 = 1.0f;
    f1 = 0.0f;
    f0 = ((f0 > 1.0f) ? 1.0f : f0);
    if (!(cnd_26de60)) {
        f0 = ((f0 < f1) ? f1 : f0);
    }
    t1 = *G<u8>(r0 + 0x22);
    if (t1 != r1) { *G<u8>(r0 + 0x22) = r1; }
    t2 = *G<float>(r0 + 0x3c);
    if (t2 != f0) { *G<float>(r0 + 0x3c) = f0; }
    r3 = t1;
    r2 = ((t1 != r1) ? 1 : 0);
    f1 = t2;
    if (!((t2 == f0) && (((t1 != r1) ? 1 : 0) == 0))) {
        t3 = *G<u16>(r0 + 0x20);
        *G<u16>(r0 + 0x20) = t3 | 0x20;
        r1 = t3 | 0x20;
    }
    return r0;
}

// 0x112a20: machine-generated draft
// not decompiled yet: sub_2046F8
GFUNC(0x112a20, u32, sub_112A20, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    const Frame fr(16);   // 16 bytes of locals
    *G<u32>(fr + 0) = r3;
    r4 = r0;
    r5 = 0;
L_112a2c:
    t1 = (u32)sub_2046F8(r4 + 0xb4, fr + 0, r2, r3);
    r1 = 0;
    r0 = t1;
    r2 = 0;
    r3 = 0;
    if (t1 != 0) {
        t2 = *G<u32>(fr + 0);
        t3 = *G<u32>(t2 + 8);
        *G<u32>(r4 + 0x174) = t3;
        r0 = t2;
        r1 = t3;
        if (t2 == 0) goto L_112a2c;
    L_112a58:
        t4 = *G<u32>(r0);
        r1 = t4;
        r0 = ((t4 != 0) ? t4 : r0);
        if (t4 != 0) goto L_112a58;
        t5 = *G<u32>(r0 + 0xc);
        *G<u32>(r4 + 0x184) = t5;
        *G<u8>(r4 + 0x188) = r5;
        t6 = *G<u32>(r4 + 0x180);
        if (t6 == t5) { *G<u32>(r4 + 0x184) = r5; }
        if (t6 == t5) { *G<u32>(r4 + 0x180) = r5; }
        r0 = t5;
        r1 = t6;
        goto L_112a2c;
    }
    return r0;
}

// 0x1afc74: machine-generated draft
// not decompiled yet: sub_1BED88
GFUNC(0x1afc74, u32, sub_1AFC74, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r12{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u8>(r0 + 0x24);
    t2 = *G<u32>(r0 + 0x668);
    t3 = *G<u32>(r0 + 0x658);
    t4 = *G<u32>(r0 + 0x65c);
    t5 = *G<u32>(r0 + 0x660);
    t6 = *G<u32>(r0 + 0x664);
    *G<u32>(t2 + (t1 << 4)) = t3;
    *G<u32>((t2 + (t1 << 4)) + 4) = t4;
    *G<u32>((t2 + (t1 << 4)) + 8) = t5;
    *G<u32>((t2 + (t1 << 4)) + 0xc) = t6;
    t7 = *G<u8>(r0 + 0x24);
    *G<u8>(r0 + 0x24) = (t7 + 1) & 0xff;
    r2 = ((t7 + 1) & 0xff) + 1;
    r12 = t1;
    r1 = (t7 + 1) & 0xff;
    r3 = t4;
    r4 = t5;
    r5 = t6;
    if ((((t7 + 1) & 0xff) + 1) <= 0x1a) {
        t8 = *G<u8>(r0 + 0x25);
        r1 = t8 + 7;
        if ((t8 + 7) <= 0x20) {
            t9 = *G<u8>(r0 + 0x26);
            r1 = t9 + 7;
            if ((t9 + 7) <= 0x20) goto L_1afcd8;
        }
    }
    return sub_1BED88(r0, r1, r2, r3);
L_1afcd8:
    return r0;
}

// 0x207ec8: machine-generated draft
GFUNC(0x207ec8, u32, sub_207EC8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    bool cnd_207ef8{};
    u32 fl_207ec8a{}, fl_207ec8b{};
    t1 = *G<u32>(r0);
    t2 = *G<u32>(t1);
    fl_207ec8a = t2;
    fl_207ec8b = 0x20000009;
    r0 = t1;
    r1 = 0x2eff2c;
    r2 = t2;
    if (t2 != 0x20000009) {
        if ((s32)fl_207ec8a <= (s32)fl_207ec8b) {
            if (r2 == 0x20000002) goto L_207f24;
            if (r2 != 0x20000004) goto L_207f2c;
            return fcall(*G<u32>(r1 + 8), r0, 0, r2, r3);
        }
        cnd_207ef8 = (r2 - 0x10) == 0x20000001;
        r2 = r2 - 0x20000011;
        if (!(cnd_207ef8)) {
            if (r2 != 0x10) goto L_207f2c;
            return fcall(*G<u32>(r1 + 0x10), r0, 0, r2, r3);
        }
        return fcall(*G<u32>(r1), r0, 0, r2, r3);
    }
    return fcall(*G<u32>(r1 + 4), r0, 0, r2, r3);
L_207f24:
    return fcall(*G<u32>(r1 + 0xc), r0, 0, r2, r3);
L_207f2c:
    return r0;
}

// 0x240820: machine-generated draft
// not decompiled yet: sub_23E5C4, sub_23EFFC
GFUNC(0x240820, u32, sub_240820, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{};
    u32 t3{};
    *G<u8>(r0 + 0xd) = r1;
    r4 = r0;
    if (r1 != 0) {
        if (r1 != 1) {
            if (r1 != 2) goto L_240884;
            return sub_23E5C4(0x3401b0, *G<u32>(r0) & 0xff, r2, r3);
        }
        t3 = (u32)sub_23E5C4(0x3401b0, *G<u32>(r4) & 0xff, r2, r3);
        *G<u8>(r4 + 0xc) = 0;
        return sub_23EFFC(0x3401b0, *G<u32>(r4) & 0xff);
    }
L_240884:
    return r0;
}

// 0x2a6fd0: machine-generated draft
GFUNC(0x2a6fd0, u32, sub_2A6FD0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r5{}, r6{}, r7{};
    u32 t1{}, t10{}, t2{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(28);   // 24 bytes of locals, 1 stack arguments
    *G<u32>(fr + 24) = a4;
    t1 = *G<u32>(r0 + 0x260);
    t2 = *G<u32>(fr + 0x18);
    t5 = vcall(t1, 5);
    r5 = r1;
    r6 = r2;
    r0 = t5;
    r4 = t2;
    r7 = r3;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    if (t5 != 0) {
        t6 = *G<u32>(r0);
        r1 = t6;
        r0 = (((t6 & 0x20000000) == 0) ? 0 : r0);
    }
    if (r5 != 0) { t7 = *G<u32>(r0 + 0x10); }
    if (r5 != 0) { *G<u32>(r5) = ((r5 != 0) ? t7 : r1); }
    if (r6 != 0) { t8 = *G<u32>(r0 + 0xc); }
    if (r6 != 0) { *G<u32>(r6) = ((r6 != 0) ? t8 : ((r5 != 0) ? t7 : r1)); }
    if (r7 != 0) { t9 = *G<u32>(r0 + 4); }
    if (r7 != 0) { *G<u32>(r7) = ((r7 != 0) ? t9 : ((r6 != 0) ? t8 : ((r5 != 0) ? t7 : r1))); }
    if (r4 != 0) { t10 = *G<u32>(r0 + 8); }
    if (r4 != 0) { *G<u32>(r4) = ((r4 != 0) ? t10 : r0); }
    return ((r4 != 0) ? t10 : r0);
}

// 0x2a9e4c: machine-generated draft
// not decompiled yet: sub_1C3C40, sub_2A8B78, sub_2A8BE8, sub_2A8BF4, sub_2A8CE0, sub_2A8D18, sub_2A8D40, sub_2A8D64
GFUNC(0x2a9e4c, u32, sub_2A9E4C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{}, t3{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t4{};
    t2 = (u32)sub_2A8B78(*G<u32>(r0 + 4), r2, r2, r3);
    t3 = (u32)sub_2A8BE8(t2);
    t4 = sub_2A8D64(t3);
    *G<float>(r1) = t4;
    t5 = (u32)sub_2A8D40(t3);
    *G<u8>(r1 + 9) = t5;
    t6 = (u32)sub_2A8D18(t3);
    *G<u8>(r1 + 0xa) = t6;
    t7 = (u32)sub_2A8BF4(t3, r1 + 0xb, r1 + 0xc, 2);
    t8 = (u32)sub_2A8CE0(t3);
    t9 = (u32)sub_1C3C40(r1 + 4, t8);
    return 1;
}

// 0x104440: machine-generated draft
GFUNC(0x104440, u32, sub_104440, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0;
    *G<u32>(r0 + 4) = 0;
    *G<float>(r0 + 8) = 0.0f;
    *G<float>(r0 + 0xc) = 0.0f;
    *G<float>(r0 + 0x10) = 0.0f;
    *G<float>(r0 + 0x14) = 0.0f;
    *G<float>(r0 + 0x18) = 0.0f;
    *G<float>(r0 + 0x1c) = 0.0f;
    *G<float>(r0 + 0x20) = 1.0f;
    *G<float>(r0 + 0x24) = 0.0f;
    *G<float>(r0 + 0x28) = 0.0f;
    *G<float>(r0 + 0x2c) = 0.0f;
    *G<float>(r0 + 0x30) = 1.0f;
    *G<float>(r0 + 0x34) = 0.0f;
    *G<float>(r0 + 0x38) = 0.0f;
    *G<float>(r0 + 0x3c) = 0.0f;
    *G<float>(r0 + 0x40) = 1.0f;
    *G<float>(r0 + 0x44) = 0.0f;
    *G<float>(r0 + 0x48) = 1.0f;
    *G<float>(r0 + 0x4c) = 0.0f;
    *G<u8>(r0 + 0x50) = 0;
    *G<u8>(r0 + 0x51) = 0;
    return r0;
}

// 0x10ca34: machine-generated draft
GFUNC(0x10ca34, u32, sub_10CA34, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 2) = 1;
    *G<float>(r0 + 4) = (float)(s32)r1;
    *G<float>(r0 + 8) = 0.0f;
    *G<float>(r0 + 0xc) = (float)(s32)r2;
    *G<float>(r0 + 0x10) = 0.0f;
    *G<float>(r0 + 0x14) = 0.0f;
    *G<float>(r0 + 0x18) = -1.0f;
    *G<float>(r0 + 0x1c) = 0.0f;
    *G<float>(r0 + 0x20) = 0.0f;
    *G<float>(r0 + 0x24) = 0.0f;
    *G<float>(r0 + 0x28) = 0.0f;
    *G<float>(r0 + 0x2c) = 0.0f;
    *G<float>(r0 + 0x30) = 1.0f;
    *G<float>(r0 + 0x34) = 0.0f;
    *G<float>(r0 + 0x38) = 1.0f;
    *G<float>(r0 + 0x3c) = 0.0f;
    return r0;
}

// 0x13a65c: machine-generated draft
// not decompiled yet: sub_1F9174
GFUNC(0x13a65c, u32, sub_13A65C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    bool cnd_13a6b4{};
    t1 = (u32)sub_1F9174(r0, r1, 0, r3);
    t2 = *G<u32>(r0 + 0x10);
    r4 = r0;
    r2 = 0;
    r1 = t2;
    r3 = 0;
    r0 = t1;
    if (t2 != 0) {
    L_13a678:
        t3 = *G<u16>(r1);
        if (t3 <= r0) { t4 = *G<u16>(r1 + 2); }
        r2 = ((t3 <= r0) ? t4 : t3);
        if (!((t3 > r0) || (r0 > ((t3 <= r0) ? t4 : t3)))) {
            t5 = *G<u16>(r1);
            r2 = t5;
            r0 = (((u32)(u16)(r0 - t5) + ((u32)(u16)(r0 - t5) << 1)) + r1) + 8;
            goto L_13a6c4;
        }
        t6 = *G<u32>(r1 + 4);
        r1 = t6;
        if (t6 != 0) {
            t7 = *G<u32>(r4);
            cnd_13a6b4 = (r1 + t7) != 0;
            r2 = t7;
            r1 = r1 + t7;
            if (cnd_13a6b4) goto L_13a678;
        }
    }
    r0 = 0;
L_13a6c4:
    t8 = (u32)(s32)*G<s8>(r0 + 2);
    return t8;
}

// 0x1eca20: machine-generated draft
// not decompiled yet: sub_10DEEC, sub_1ECADC, sub_20AAFC, sub_20ABE4, sub_20ADEC
GFUNC(0x1eca20, u32, sub_1ECA20, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{};
    u32 t2{}, t3{}, t5{}, t6{}, t7{};
    bool cnd_1eca50{};
    t2 = (u32)sub_1ECADC(*G<u32>(0x2ef870), r1, r2, r3);
    t3 = (u32)sub_20ABE4(2, r0 + 4);
    r5 = r0;
    r6 = r1;
    r7 = r2;
    r3 = 0;
    r8 = t2;
    r4 = 0;
    r0 = t3;
    r1 = 0;
    r2 = 0;
L_1eca50:
    t5 = (u32)sub_20ADEC(*G<u32>((r5 + (r4 << 2)) + 4), r1, r2, r3);
    t6 = (u32)sub_20AAFC(r6, r7);
    t7 = (u32)sub_10DEEC(0x200, 0x300);
    cnd_1eca50 = (s32)(r4 + 1) < (s32)2;
    r0 = t7;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r4 = r4 + 1;
    if (cnd_1eca50) goto L_1eca50;
    return sub_20ADEC(r8, r1, r2, r3);
}

// 0x262b48: machine-generated draft
GFUNC(0x262b48, u32, sub_262B48, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 4) = r0 + 4;
    *G<u32>(r0) = 0;
    *G<u32>(r0 + 8) = r0 + 4;
    *G<u32>(r0 + 0xc) = 0;
    *G<u32>(r0 + 0x10) = r0 + 0x10;
    *G<u32>(r0 + 0x14) = r0 + 0x10;
    *G<u32>(r0 + 0x18) = 0;
    *G<u32>(r0 + 0x1c) = r0 + 0x1c;
    *G<u32>(r0 + 0x20) = r0 + 0x1c;
    *G<u32>(r0 + 0x24) = 1;
    *G<u32>(r0 + 0x28) = 0x7fffffff;
    *G<float>(r0 + 0x2c) = 1.0f;
    *G<float>(r0 + 0x30) = 0.0f;
    *G<u32>(r0 + 0x34) = 0;
    *G<float>(r0 + 0x38) = 0.0f;
    *G<float>(r0 + 0x3c) = 0.0f;
    *G<float>(r0 + 0x40) = 0.0f;
    *G<float>(r0 + 0x44) = 0.0f;
    return r0;
}

// 0x1023f0: machine-generated draft
// not decompiled yet: sub_20C300
GFUNC(0x1023f0, u32, sub_1023F0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t4{};
    *G<u32>(r0) = 0;
    *G<u16>(r0 + 4) = 0;
    *G<u16>(r0 + 6) = 0;
    *G<u16>(r0 + 8) = 0;
    *G<u32>(r0 + 0x14) = r1;
    *G<u32>(r0 + 0x18) = 0;
    t1 = (u32)HAND(Game_Alloc((u32)(u16)r2 << 2));
    *G<u32>(r0) = t1;
    *G<u16>(r0 + 4) = (u32)(u16)r2;
    *G<u16>(r0 + 0x12) = (u32)(u16)((u32)(u16)r2 + ((u32)(u16)r2 << 1));
    t2 = (u32)HAND(Game_Alloc((u32)(u16)((u32)(u16)r2 + ((u32)(u16)r2 << 1)) << 1));
    *G<u32>(r0 + 0xc) = t2;
    *G<u16>(r0 + 0x10) = 0;
    t4 = (u32)sub_20C300(*G<u32>(r0), (u32)(u16)r2 << 2);
    return r0;
}

// 0x102860: machine-generated draft
GFUNC(0x102860, u32, sub_102860, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    *G<u32>(r0) = 0;
    *G<u32>(r0 + 4) = 0;
    *G<u32>(r0 + 8) = 0xffffffff;
    *G<u32>(r0 + 0xc) = 0;
    t1 = (u32)HAND(VecCtor(r0 + 0x10, 0x107f18, 8, 1));
    *G<u32>(t1 + 0xc) = 0;
    *G<u32>(t1 + 8) = 0xffffffff;
    *G<u8>(t1 + 0x10) = 0;
    *G<u32>(t1 + 0x14) = 0;
    *G<u32>(t1 + 0x18) = 0;
    *G<u32>(t1 + 0x1c) = 0;
    *G<u32>(t1 + 0x20) = 0;
    *G<u8>(t1 + 0x24) = 0;
    *G<u8>(t1 + 0x25) = 0;
    *G<u8>(t1 + 0x26) = 0;
    *G<u8>(t1 + 0x27) = 0;
    *G<u32>(t1 + 0x28) = 0;
    *G<u32>(t1 + 0x2c) = 0;
    *G<u32>(t1 + 0x30) = 0;
    *G<u32>(t1 + 0x34) = 0;
    return t1 - 0x10;
}

// 0x1070a8: machine-generated draft
// not decompiled yet: sub_20BAC0
GFUNC(0x1070a8, u32, sub_1070A8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{};
    u32 t1{}, t2{};
    bool cnd_1070f0{};
    *G<u32>(r0) = 0;
    *G<u32>(r0 + 4) = 0;
    t1 = (u32)HAND(VecCtor(r0 + 0x10, 0x110b5c, 8, 2));
    *G<float>(t1 + 0x10) = 0.0f;
    *G<float>(t1 + 0x14) = 0.0f;
    *G<u32>(t1 + 0x18) = 0x1e;
    *G<u8>(t1 + 0x24) = 0;
    *G<u32>(t1 - 8) = 0;
    *G<u32>(t1 - 4) = 0;
    r4 = 0;
    r0 = 0x1e;
    r1 = 0;
    r3 = 0;
    r2 = 0;
    f0 = 0.0f;
    r5 = t1 - 0x10;
L_1070f0:
    t2 = (u32)sub_20BAC0((r5 + (r4 << 3)) + 0x10, 0, r2, r3);
    cnd_1070f0 = (r4 + 1) < 2;
    r0 = t2;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r4 = r4 + 1;
    if (cnd_1070f0) goto L_1070f0;
    return r5;
}

// 0x16e6b4: machine-generated draft
// not decompiled yet: sub_1E2D9C, sub_1F8490
GFUNC(0x16e6b4, u32, sub_16E6B4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{};
    u32 t1{}, t10{}, t2{}, t3{}, t4{}, t5{}, t7{}, t8{};
    bool cnd_16e6dc{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u32>(0x2d0128);
    t2 = *G<u32>(0x2d012c);
    t3 = *G<u32>(0x2d0130);
    t4 = *G<u32>(0x2d0134);
    *G<u32>(fr + 0) = t1;
    *G<u32>(fr + 4) = t2;
    *G<u32>(fr + 8) = t3;
    *G<u32>(fr + 0xc) = t4;
    r4 = 0;
    r3 = t4;
    r8 = 0xf216f48b;
    r5 = 0x2ef998;
    r7 = 0x2fda40;
    r0 = t1;
    r1 = t2;
    r2 = t3;
    r6 = fr + 0;
L_16e6dc:
    t5 = *G<u32>(r6 + (r4 << 2));
    t7 = (u32)sub_1E2D9C(*G<u32>(r5), r8, t5, r3);
    t8 = *G<u32>(r6 + (r4 << 2));
    t10 = (u32)sub_1F8490(*G<u32>(r5), t8, 0, 0);
    *G<u32>(r7 + (r4 << 2)) = t10;
    cnd_16e6dc = (s32)(r4 + 1) < (s32)4;
    r1 = 0;
    r2 = 0;
    r0 = t10;
    r3 = 0;
    r4 = r4 + 1;
    if (cnd_16e6dc) goto L_16e6dc;
    return r0;
}

// 0x1bc048: machine-generated draft
// not decompiled yet: sub_20BAFC
GFUNC(0x1bc048, u32, sub_1BC048, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_20BAFC(r0 + 4, r1, r2, r3);
    *G<u8>(r0 + 0xc) = 0;
    *G<u8>(r0 + 0xd) = 0;
    *G<u8>(r0 + 0xe) = 0;
    *G<u8>(r0 + 0xf) = 0;
    *G<u8>(r0 + 0x10) = 0;
    *G<float>(r0 + 0x14) = 1.0f;
    *G<float>(r0 + 0x18) = 1.0f;
    *G<float>(r0 + 0x1c) = 0.0f;
    *G<float>(r0 + 0x20) = 0.0f;
    *G<float>(r0 + 0x24) = 0.0f;
    *G<u8>(r0 + 0x2e) = 0;
    *G<u8>(r0 + 0x2c) = 0;
    *G<float>(r0 + 0x28) = 0.0f;
    *G<float>(r0 + 0x30) = 0.0f;
    *G<u8>(r0 + 0x34) = 0;
    *G<u8>(r0 + 0x35) = 0;
    *G<float>(r0 + 0x38) = 0.0f;
    *G<float>(r0 + 0x3c) = 0.0f;
    *G<u32>(r0 + 0x40) = 0;
    return 0;
}

// 0x20d85c: machine-generated draft
// not decompiled yet: sub_10B7C8, sub_10CFFC
GFUNC(0x20d85c, u32, sub_20D85C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t6{};
    u64 t5{}, t7{};
    t1 = (u32)sub_10CFFC(r0 + 0x16c, r1, r2, r3);
    if (t1 != 0) { t2 = (u32)sub_10B7C8(((t1 != 0) ? (r0 + 0x16c) : t1)); }
    t3 = *G<u32>(r0 + 0x534);
    t4 = *G<u8>(t3 + 0xcc);
    t5 = (u64)0xaaaaaaab * (u64)(t4 + 2);
    *G<u8>((t3 + (((((t4 + 2) + (((u32)(t5 >> 32) >> 1) - (((u32)(t5 >> 32) >> 1) << 2))) & 0xff) + ((((t4 + 2) + (((u32)(t5 >> 32) >> 1) - (((u32)(t5 >> 32) >> 1) << 2))) & 0xff) << 4)) << 2)) + 0x40) = 0;
    t6 = *G<u8>(t3 + 0xcc);
    t7 = (u64)0xaaaaaaab * (u64)(t6 + 1);
    *G<u8>(t3 + 0xcc) = (t6 + 1) + (((u32)(t7 >> 32) >> 1) - (((u32)(t7 >> 32) >> 1) << 2));
    return t3;
}

// 0x2a730c: machine-generated draft
GFUNC(0x2a730c, u32, sub_2A730C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float t1{}, t2{};
    t1 = *G<float>(r1 + 0x18);
    t2 = *G<float>(r1 + 0x1c);
    *G<float>(r0) = t1 * -0.5f;
    *G<float>(r0 + 4) = t2 * 0.5f;
    *G<float>(r0 + 8) = t1 * 0.5f;
    *G<float>(r0 + 0xc) = t2 * -0.5f;
    return r0;
}

// 0x1021cc: machine-generated draft
// not decompiled yet: sub_107964, sub_10B558, sub_10B664, sub_20DE98
GFUNC(0x1021cc, u32, sub_1021CC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{};
    *G<u16>(r0) = 0;
    *G<u32>(r0 + 4) = 0;
    *G<u32>(r0 + 8) = 0;
    *G<u32>(r0 + 0xd0) = 0;
    t1 = (u32)sub_10B558(r0 + 0xd4, r1, r2, r3);
    t2 = (u32)sub_10B664(t1 + 0x2dc);
    *G<u32>(t2 + 0x698) = 0;
    *G<u8>(t2 + 0x69c) = 0;
    t3 = (u32)sub_107964(t2 + 0x6b0);
    *G<u16>(t3 + 0x138) = 0;
    *G<u16>(t3 + 0x13a) = 0;
    *G<u8>(t3 + 0x13c) = 0;
    *G<u32>(t3 - 0x10) = 0;
    *G<u32>(t3 - 0xc) = 0;
    *G<u32>(t3 - 8) = 0;
    *G<u32>(t3 - 4) = 0;
    t4 = (u32)sub_20DE98(t3 - 0xa54, 0xc0);
    *G<u32>(t3 + 0x130) = 0;
    return t3 - 0xa60;
}

// 0x1bc304: machine-generated draft
GFUNC(0x1bc304, u32, sub_1BC304, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float f1{}, f2{}, f3{};
    f0 = ((r1 == 0x7f) ? 65535.0f : f0);
    if (r1 != 0x7f) {
        f0 = ((r1 == 0x7e) ? 24.0f : f0);
        if (r1 != 0x7e) {
            f0 = 0.20000000298023224f;
            if ((s32)r1 < (s32)0x32) {
                r2 = 1;
                f1 = (float)(s32)(1 + (r1 << 1)) * 0.0078125f;
                f2 = 0.0078125f;
                f0 = ((float)(s32)(1 + (r1 << 1)) * 0.0078125f) * f0;
                r1 = 1 + (r1 << 1);
            } else {
                f1 = (float)(s32)(0x7e - r1);
                f2 = 60.0f;
                f3 = 60.0f / (float)(s32)(0x7e - r1);
                f0 = (60.0f / (float)(s32)(0x7e - r1)) * f0;
                r1 = 0x7e - r1;
            }
        }
    }
    *G<float>(r0 + 8) = f0;
    return r0;
}

// 0x1bc450: machine-generated draft
GFUNC(0x1bc450, u32, sub_1BC450, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float f1{}, f2{}, f3{};
    f0 = ((r1 == 0x7f) ? 65535.0f : f0);
    if (r1 != 0x7f) {
        f0 = ((r1 == 0x7e) ? 24.0f : f0);
        if (r1 != 0x7e) {
            f0 = 0.20000000298023224f;
            if ((s32)r1 < (s32)0x32) {
                r2 = 1;
                f1 = (float)(s32)(1 + (r1 << 1)) * 0.0078125f;
                f2 = 0.0078125f;
                f0 = ((float)(s32)(1 + (r1 << 1)) * 0.0078125f) * f0;
                r1 = 1 + (r1 << 1);
            } else {
                f1 = (float)(s32)(0x7e - r1);
                f2 = 60.0f;
                f3 = 60.0f / (float)(s32)(0x7e - r1);
                f0 = (60.0f / (float)(s32)(0x7e - r1)) * f0;
                r1 = 0x7e - r1;
            }
        }
    }
    *G<float>(r0 + 0xc) = f0;
    return r0;
}

// 0x1f1eb4: machine-generated draft
// not decompiled yet: sub_29FDE8, sub_29FE20
GFUNC(0x1f1eb4, u32, sub_1F1EB4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{};
    u32 t1{}, t2{}, t4{}, t6{};
    bool cnd_1f1f14{};
    t1 = *G<u32>(r0 + 0xc);
    if ((r2 + 1) == 0) { t2 = *G<u32>(r0 + 0x10); }
    r5 = r0;
    r6 = (((r2 + 1) == 0) ? t2 : r2);
    r7 = r1;
    r4 = 0;
    r0 = t1;
    if (t1 > 0) {
    L_1f1edc:
        t4 = (u32)sub_29FDE8(*G<u32>(r5 + 4) + (r4 << 2), r7, r6, r3);
        r0 = t4;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        if (t4 != 0) {
            return sub_29FE20(*G<u32>(r5 + 4) + (r4 << 2), r7, r6, r3);
        }
        t6 = *G<u32>(r5 + 0xc);
        cnd_1f1f14 = t6 > (r4 + 1);
        r0 = t6;
        r4 = r4 + 1;
        if (cnd_1f1f14) goto L_1f1edc;
    }
    return 0;
}

// 0x23aa9c: machine-generated draft
// not decompiled yet: sub_204F8C
GFUNC(0x23aa9c, u32, sub_23AA9C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r12{};
    u32 t1{}, t2{}, t3{};
    const Frame fr(16);   // 16 bytes of locals
    *G<u32>(0x2f0678) = 0x2f1140;
    *G<u32>(0x2f067c) = 0xbffa;
    *G<u16>(0x2f0664) = 0xff;
    *G<u16>(0x2f0666) = 0xff;
    t1 = *G<u32>(0x2f0668);
    r12 = 0x2f0660;
    r1 = 0x2f1140;
    r2 = 0xbffa;
    r0 = t1;
    r3 = 0xff;
    r4 = 0xff;
    if (t1 != 0) {
        t2 = *G<u8>(r12 + 1);
        r12 = t2;
        if (t2 == 0) goto L_23aaec;
    }
    return 0xc8a0a7fc;
L_23aaec:
    *G<u32>(fr + 0) = r4;
    *G<u32>(fr + 4) = 0x2f0661;
    t3 = (u32)sub_204F8C(r0, r1, r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    return t3;
}

// 0x256c7c: machine-generated draft
// not decompiled yet: sub_1C3840, sub_1C3890
GFUNC(0x256c7c, u32, sub_256C7C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    const Frame fr(24);   // 24 bytes of locals
    *G<u32>(fr + 0) = r3;
    t1 = *G<u32>(r0);
    t2 = *G<u32>(t1 + 0xc4);
    r5 = r0;
    r1 = r2;
    r4 = 0;
    r7 = 0;
    r0 = ((t2 == 0) ? 0 : ((t2 != 0) ? ((t1 + 0xc4) + t2) : (t1 + 0xc4)));
    r2 = t2;
    if (((t2 == 0) ? 0 : ((t2 != 0) ? ((t1 + 0xc4) + t2) : (t1 + 0xc4))) != 0) {
        t3 = *G<u32>(r0);
        r2 = t3;
        r0 = (((t3 & 0x40000000) == 0) ? 0 : r0);
    }
    t4 = (u32)sub_1C3890(r0, r1, r2, r3);
    r0 = t4 & 0x80000000;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r6 = t4;
    if (!((s32)(t4 & 0x80000000) < 0)) {
        t5 = *G<u32>(r5);
        t6 = *G<u32>(t5 + 0xc4);
        *G<u32>(fr + 0) = ((t6 != 0) ? (t6 + (t5 + 0xc4)) : r7);
        t7 = (u32)sub_1C3840(fr + 0, t6, r2, r3);
        r0 = t7;
        r1 = 0;
        r7 = ((t6 != 0) ? (t6 + (t5 + 0xc4)) : r7);
        r2 = 0;
        r3 = 0;
        r4 = r4 | t7;
    }
    return r6 | r4;
}

// 0x2685e4: machine-generated draft
// not decompiled yet: sub_1BDCE4, sub_1BDD2C, sub_2A8A48, sub_2AA4AC
GFUNC(0x2685e4, u32, sub_2685E4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{};
    u32 t1{}, t3{}, t4{}, t5{}, t6{};
    const Frame fr(40);   // 40 bytes of locals
    *G<u32>(fr + 0) = 0xffffffff;
    *G<u8>(fr + 8) = 0;
    t1 = (u32)sub_2AA4AC(r2, r0, fr + 0, r3);
    r5 = r1;
    r6 = r2;
    r0 = t1;
    r4 = r3;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    if (t1 != 0) {
        t3 = (u32)sub_2A8A48(r4, *G<u32>(fr + 0), r2, r3);
        r1 = t3;
        r0 = t3;
        r2 = 0;
        r3 = 0;
        if (t3 != 0) {
            t4 = (u32)(s32)*G<s8>(fr + 8);
            t5 = (u32)sub_1BDD2C(fr + 0xc, r1, t4, r3);
            t6 = (u32)sub_1BDCE4(fr + 0xc, r5);
            r2 = 0;
            r0 = t6;
            r1 = 0;
            r3 = 0;
        }
    }
    return r0;
}

// 0x2aa720: machine-generated draft
GFUNC(0x2aa720, float, sub_2AA720, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float f1{}, f2{}, f3{}, f4{};
    u32 t1{}, t2{}, t5{}, t6{};
    float t3{}, t4{}, t7{}, t8{};
    t1 = *G<u32>(r0 + 0x10);
    t2 = *G<u32>(r0 + 0xc);
    t3 = *G<float>(r0 + 8);
    r1 = t1;
    r2 = t2;
    f1 = t3;
    if ((s32)t1 < (s32)t2) {
        t4 = *G<float>(r0 + 4);
        f2 = (float)(s32)r2;
        f0 = t4;
        f3 = (f1 - t4) * (float)(s32)r1;
        f4 = (float)(s32)r1;
        f1 = (((f1 - t4) * (float)(s32)r1) / (float)(s32)r2) + t4;
    }
    t5 = *G<u32>(r0 + 0x20);
    t6 = *G<u32>(r0 + 0x1c);
    t7 = *G<float>(r0 + 0x18);
    r1 = t5;
    r2 = t6;
    f0 = t7;
    if ((s32)t5 < (s32)t6) {
        t8 = *G<float>(r0 + 0x14);
        f3 = (f0 - t8) * (float)(s32)r1;
        f2 = t8;
        f4 = (float)(s32)r2;
        f0 = (((f0 - t8) * (float)(s32)r1) / (float)(s32)r2) + t8;
    }
    return f0 * f1;
}

// 0x1024e0: machine-generated draft
// not decompiled yet: sub_20C160
GFUNC(0x1024e0, u32, sub_1024E0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{};
    u32 t1{}, t10{}, t11{}, t12{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = *G<u32>(0x2f0050);
    t2 = *G<u32>(t1 + 4);
    t3 = *G<u32>(t1 + 8);
    r4 = 0x2f0050;
    r0 = t2;
    r1 = t3;
    if (t3 != t2) {
    L_1024fc:
        t4 = *G<u32>(r4);
        t5 = *G<u32>(t4 + 4);
        t6 = *G<u32>(t4 + 8);
        r0 = t4;
        r1 = t5;
        r2 = t6;
        if (t6 != t5) {
            t7 = *G<u32>(r0 + 0xc);
            t8 = *G<u32>(t7 + (r1 << 3));
            t9 = *G<u32>((t7 + (r1 << 3)) + 4);
            *G<u32>(fr + 0) = t8;
            *G<u32>(fr + 4) = t9;
            t10 = *G<u32>(r0 + 4);
            t11 = *G<u32>(r0);
            *G<u32>(r0 + 4) = (((s32)t11 <= (s32)(t10 + 1)) ? 0 : (t10 + 1));
            t12 = (u32)sub_20C160(2, fr + 0, t11, r3);
            r2 = 0;
            r1 = 0;
            r0 = t12;
            r3 = 0;
            goto L_1024fc;
        }
    }
    return r0;
}

// 0x1af7d0: machine-generated draft
GFUNC(0x1af7d0, u32, sub_1AF7D0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{};
    bool cnd_1af810{};
    r5 = 0;
    r3 = 0;
    r12 = 0;
    if ((r2 + 1) != 0) {
        r6 = *G<u32>(r0);
        r12 = 0;
        r4 = r2 + 1;
        r7 = 1;
    L_1af7fc:
        if ((r6 & lslr(r7, r12)) != 0) {
            r3 = r3 + 1;
            r5 = ((r12 == r2) ? 1 : r5);
        }
        cnd_1af810 = r4 != 1;
        r4 = r4 - 1;
        r12 = r12 + 1;
        if (cnd_1af810) goto L_1af7fc;
        if (r5 == 0) goto L_1af840;
    }
    if (r3 != 0) {
        *G<u32>(r1) = *G<u32>(r0 + (r3 << 2));
        return 1;
    }
L_1af840:
    return 0;
}

// 0x1c539c: machine-generated draft
GFUNC(0x1c539c, u32, sub_1C539C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    float t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<float>(r3);
    t2 = *G<float>(r3 + 4);
    t3 = *G<float>(r3 + 8);
    t4 = *G<float>(r2);
    t5 = *G<float>(r2 + 0x10);
    t6 = *G<float>(r2 + 0x20);
    t7 = *G<float>(r2 + 4);
    t8 = *G<float>(r2 + 0x14);
    t9 = *G<float>(r2 + 0x24);
    t10 = *G<float>(r2 + 8);
    t11 = *G<float>(r2 + 0x18);
    t12 = *G<float>(r2 + 0x28);
    t13 = *G<float>(r2 + 0xc);
    t14 = *G<float>(r3 + 0xc);
    t15 = *G<float>(r2 + 0x1c);
    t16 = *G<float>(r2 + 0x2c);
    *G<float>(r1) = (((t4 * t1) + t7 * t2) + t10 * t3) + t13 * t14;
    *G<float>(r1 + 4) = (((t5 * t1) + t8 * t2) + t11 * t3) + t15 * t14;
    *G<float>(r1 + 8) = (((t6 * t1) + t9 * t2) + t12 * t3) + t16 * t14;
    *G<float>(r1 + 0xc) = t14;
    return r0;
}

// 0x1fb0c0: machine-generated draft
// not decompiled yet: sub_1FFB7C
GFUNC(0x1fb0c0, u32, sub_1FB0C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{};
    u32 t1{}, t10{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u8>(r0 + 0x3d);
    t2 = *G<u16>(r0 + 0x3a);
    t3 = *G<u16>((r0 + (t1 << 1)) + 0x48);
    *G<u16>(r0 + 0x3a) = t2 + t3;
    t4 = *G<u32>(r0 + 0x88);
    r4 = r0;
    r2 = t4;
    r1 = r0 + (t1 << 1);
    r3 = t3;
    r0 = t1;
    if ((t4 & 2) == 0) {
        t5 = *G<u8>(r4 + 0xe7);
        r2 = t5 - 1;
        if ((t5 - 1) >= 2) {
            t6 = *G<u16>(r4 + 0x44);
            t7 = *G<u16>(r1 + 0x48);
            *G<u16>(r4 + 0x44) = t7 + t6;
            r2 = t6;
            r1 = t7 + t6;
        }
    }
    t8 = *G<u8>(r4 + 0x41);
    *G<u8>(r4 + 0x41) = t8 & 0xffffffef;
    *G<u8>(r4 + 0x3d) = r0 + 1;
    t9 = (u32)sub_1FFB7C(r4, t8 & 0xffffffef, r2, r3);
    t10 = *G<u8>(r4 + 0x41);
    *G<u16>(r4 + 0x38) = t9;
    *G<u8>(r4 + 0x41) = t10 & 0xffffffbf;
    return t10 & 0xffffffbf;
}

// 0x20be04: machine-generated draft
GFUNC(0x20be04, float, sub_20BE04, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2)) {
    float t1{}, t2{};
    bool cnd_20be1c{};
    f1 = fabsf(f0);
    r0 = 0x47800000;
    r1 = f2u(fabsf(f0));
    f2 = (((s32)f2u(fabsf(f0)) >= (s32)0x47800000) ? 65536.0f : f2);
    if ((s32)f2u(fabsf(f0)) >= (s32)0x47800000) {
    L_20be1c:
        cnd_20be1c = (s32)f2u((f1 - f2)) >= (s32)r0;
        r1 = f2u((f1 - f2));
        f1 = f1 - f2;
        if (cnd_20be1c) goto L_20be1c;
    }
    t1 = *G<float>(0x2d217c + (((u32)(u16)ftou(f1) & 0xff) << 4));
    t2 = *G<float>((0x2d217c + (((u32)(u16)ftou(f1) & 0xff) << 4)) + 8);
    return ((f0 < 0.0f) ? -(t1 + (f1 - (float)(u32)(u16)ftou(f1)) * t2) : (t1 + (f1 - (float)(u32)(u16)ftou(f1)) * t2));
}

// 0x106610: machine-generated draft
GFUNC(0x106610, u32, sub_106610, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{};
    float f16{};
    u32 t10{}, t11{}, t14{}, t2{}, t3{}, t4{}, t7{}, t9{};
    bool cnd_10667c{};
    r5 = r0;
    r4 = 0;
    f16 = f0;
L_106624:
    t2 = *G<u32>(*G<u32>(r5) + (r4 << 2));
    t3 = *G<u8>(t2 + 0x40);
    if (t3 != 0) { t4 = *G<u16>(t2 + 0x12); }
    r0 = t2;
    r1 = ((t3 != 0) ? t4 : t3);
    if (!((t3 == 0) || (((t3 != 0) ? t4 : t3) == 0))) {
        t7 = vcallx(r0, 8, *G<u32>(*G<u32>(r0) + 0x20), r2, r3, f16);
        r1 = 0;
        r0 = t7;
        r2 = 0;
        r3 = 0;
    }
    t9 = *G<u32>(*G<u32>(r5 + 4) + (r4 << 2));
    t10 = *G<u8>(t9 + 0x40);
    if (t10 != 0) { t11 = *G<u16>(t9 + 0x12); }
    r0 = t9;
    r1 = ((t10 != 0) ? t11 : t10);
    if (!((t10 == 0) || (((t10 != 0) ? t11 : t10) == 0))) {
        t14 = vcallx(r0, 8, *G<u32>(*G<u32>(r0) + 0x20), r2, r3, f16);
        r1 = 0;
        r0 = t14;
        r2 = 0;
        r3 = 0;
    }
    cnd_10667c = (s32)(r4 + 1) < (s32)8;
    r4 = r4 + 1;
    if (cnd_10667c) goto L_106624;
    return r0;
}

// 0x12e5fc: machine-generated draft
// not decompiled yet: sub_1FB288, sub_204D04
GFUNC(0x12e5fc, u32, sub_12E5FC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(60);   // 56 bytes of locals, 1 stack arguments
    *G<u32>(fr + 56) = a4;
    t1 = *G<u32>(fr + 0x38);
    r12 = t1;
    if (t1 != 0) {
        r12 = r0 - 0x1f000000;
        if ((r0 - 0x1f000000) >= 0x600000) goto L_12e670;
    }
    t2 = *G<u32>(0x2fd1cc);
    t3 = *G<u32>(t2);
    t4 = *G<u32>(t2 + 0x10);
    t5 = *G<u32>(t2 + 0x14);
    t6 = *G<u32>(t2 + 0x18);
    *G<u32>(fr + 0) = t3;
    *G<u32>(fr + 0x10) = t4;
    *G<u32>(fr + 0x14) = t5;
    *G<u32>(fr + 0x18) = t6;
    *G<u8>(fr + 0) = 0;
    t7 = *G<u8>(0x2fd1c8);
    *G<u32>(fr + 4) = r1;
    *G<u8>(fr + 3) = t7;
    *G<u32>(fr + 0x1c) = r3;
    *G<u32>(fr + 8) = r0;
    *G<u32>(fr + 0xc) = r2;
    t8 = (u32)sub_204D04(r0, r1, r2, r3);
    t9 = (u32)sub_1FB288(t8 + 0x58, fr + 0);
    r4 = fr + 8;
    r7 = t6;
    r5 = t4;
    r6 = t5;
    r0 = t9;
    r1 = 0;
    r2 = 0;
    r3 = 0;
L_12e670:
    return r0;
}

// 0x2a706c: machine-generated draft
GFUNC(0x2a706c, u32, sub_2A706C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{};
    u32 t10{}, t4{}, t5{}, t9{};
    t4 = vcall(*G<u32>(r0 + 0x258), 5);
    r5 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r0 = t4;
    if (t4 != 0) {
        t5 = *G<u32>(r0);
        r1 = t5;
        r4 = (((t5 & 0x80000000) != 0) ? r0 : r4);
        if ((t5 & 0x80000000) != 0) goto L_2a70a0;
    }
    r4 = 0;
L_2a70a0:
    t9 = vcall(*G<u32>(r5 + 0x258), 5);
    r0 = t9;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    if (t9 != 0) {
        t10 = *G<u32>(r0);
        r1 = t10;
        r0 = (((t10 & 0x40000000) == 0) ? 0 : r0);
    }
    r0 = ((r4 != 0) ? (r4 + 8) : r0);
    if (r4 == 0) {
        r0 = ((r0 == 0) ? 8 : ((r0 != 0) ? (r0 + 8) : r0));
    }
    return r0;
}

// 0x2a8a80: machine-generated draft
GFUNC(0x2a8a80, float, sub_2A8A80, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float f1{};
    u32 t1{};
    float t2{};
    t1 = *G<u8>(r0);
    r1 = t1;
    if (t1 == 0) {
        t2 = *G<float>(r0 + 0x10);
        f1 = t2;
        f0 = 0.0f;
        if (t2 == 0.0f) goto L_2a8aac;
    }
    f0 = *G<float>(r0 + 4) * 0.10000000149011612f;
    f1 = 0.10000000149011612f;
L_2a8aac:
    return f0;
}

// 0x109d4c: machine-generated draft
// not decompiled yet: sub_112180, sub_2081A8, sub_20D470
GFUNC(0x109d4c, u32, sub_109D4C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{};
    u32 t1{}, t3{}, t4{}, t5{}, t6{};
    const Frame fr(32);   // 32 bytes of locals
    *G<u32>(fr + 0x10) = 0xffffffff;
    *G<u32>(fr + 0x14) = 0xffffffff;
    *G<u32>(fr + 0xc) = 0xffffffff;
    t1 = *G<u32>(r0);
    *G<u32>(fr + 0) = fr + 0x10;
    *G<u32>(fr + 4) = fr + 0xc;
    t3 = (u32)sub_112180(*G<u32>(t1 + 4), r1, 1, fr + 8, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t4 = (u32)sub_20D470(t3);
    r4 = r1;
    r3 = 0;
    r2 = 0;
    r0 = t4;
    r1 = 0;
    if (t4 != 0) {
        t5 = (u32)sub_2081A8(r0, r1, r2, r3);
        r0 = t5;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        if (t5 == 0) {
            *G<u16>(r4) = 0;
            *G<u16>(r4 + 2) = 0;
            *G<u8>(r4 + 4) = 0;
            r0 = 0;
        }
    }
    t6 = *G<u32>(fr + 8);
    return (((s32)t6 <= (s32)0) ? 0 : (((s32)t6 > (s32)0) ? 1 : t6));
}

// 0x1ac62c: machine-generated draft
GFUNC(0x1ac62c, u32, sub_1AC62C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = (u32)(s32)*G<s16>(r1 + 0x26);
    r3 = t1;
    if ((s32)t1 >= (s32)0) goto L_1ac64c;
    t2 = *G<u8>(r1 + 0x24);
    r0 = t2;
    if (t2 == 0) goto L_1ac648;
L_1ac644:
    r0 = 1;
L_1ac648:
    return r0;
L_1ac64c:
    t3 = *G<u32>(r0 + 0x17c);
    t4 = *G<u32>(r0 + 0x180);
    r2 = t3;
    r12 = t4;
    r0 = ((t3 != t4) ? (t3 + (r3 << 3)) : r0);
    if (t3 == t4) {
        t5 = *G<u32>(r0 + 8);
        t6 = *G<u32>(t5 + 0xd0);
        r2 = ((t6 == 0) ? 0 : ((t6 != 0) ? ((t5 + 0xd0) + t6) : (t5 + 0xd0)));
        r0 = ((((t6 == 0) ? 0 : ((t6 != 0) ? ((t5 + 0xd0) + t6) : (t5 + 0xd0))) == 0) ? 0 : 0);
        r12 = t6;
        if (((t6 == 0) ? 0 : ((t6 != 0) ? ((t5 + 0xd0) + t6) : (t5 + 0xd0))) != 0) {
            t7 = *G<u32>((r2 + (r3 << 4)) + 0x28);
            r0 = ((t7 != 0) ? (t7 + ((r2 + (r3 << 4)) + 0x28)) : r0);
            r2 = (r2 + (r3 << 4)) + 0x28;
            r3 = t7;
        }
    }
    t8 = *G<u8>(r0 + 4);
    if (t8 != 0) { t9 = *G<u8>(r1 + 0x24); }
    r0 = (((t8 == 0) || (((t8 != 0) ? t9 : t8) == 0)) ? 0 : ((t8 != 0) ? t9 : t8));
    if ((t8 != 0) && (((t8 != 0) ? t9 : t8) != 0)) goto L_1ac644;
    return r0;
}

// 0x1f6ba0: machine-generated draft
// not decompiled yet: sub_186300, sub_1E545C
GFUNC(0x1f6ba0, u32, sub_1F6BA0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = (u32)HAND(Game_Alloc_B(0x308));
    if (t1 != 0) { *G<u32>(t1 + 0x300) = 0; }
    if (t1 != 0) { *G<u32>(t1 + 0x304) = 0; }
    *G<u32>(r0) = ((t1 == 0) ? 0 : t1);
    *G<u32>(r0 + 4) = 0;
    t2 = (u32)sub_1E545C(r0 + 8);
    *G<u32>(t2 + 0x18) = 0;
    *G<u32>(t2 + 0x120) = 0;
    *G<u32>(t2 + 0x158) = 0x2df0d4;
    *G<u32>(t2 + 0x15c) = 0;
    t3 = (u32)sub_186300(t2 + 0x18c, t2 - 8, 0x2df0d4);
    t4 = (u32)HAND(VecCtor(t3 + 0x68, 0x291354, 0x7c, 0x1c));
    *G<u8>(t4 + 0xd94) = 0;
    *G<u8>(t4 + 0xd95) = 0;
    *G<u8>(t4 + 0xd96) = 0;
    *G<u8>(t4 + 0xdd4) = 0;
    return t4 - 0x1fc;
}

// 0x262e28: machine-generated draft
// not decompiled yet: sub_1BDDC0, sub_1BDDD0, sub_1BDE40, sub_1BDE4C
GFUNC(0x262e28, u32, sub_262E28, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t2{}, t3{}, t4{}, t6{}, t7{}, t9{};
    t1 = *G<u32>(r0 + 0xc);
    t2 = *G<u32>(r0 + 0x18);
    t3 = *G<u32>(r0 + 0x14);
    t4 = (u32)sub_1BDE4C(t1 + t2, t3, r2, r3);
    t6 = (u32)sub_1BDE40(t4, *G<u32>(0x2f0d50));
    t7 = (u32)sub_1BDDD0(t6);
    t9 = (u32)sub_1BDDC0(t7, *G<u32>(0x2f0d50));
    t10 = *G<u8>(r0 + 0x1c);
    if (t10 == 1) { t11 = *G<u32>(r0 + 8); }
    t12 = *G<u32>(r0 + 4);
    if (t12 == 1) { t13 = *G<u32>(r0 + 8); }
    t14 = *G<u8>(r0 + 0x1d);
    if (t14 != 0) { t15 = *G<u32>(r0 + 0x20); }
    r4 = r0;
    r1 = ((t14 != 0) ? t15 : t14);
    r7 = (t1 + t2) + t3;
    r2 = 0;
    r3 = 0;
    r5 = 0x2f0d4c;
    r6 = t6;
    r0 = (((t14 != 0) ? ((s32)((t14 != 0) ? t15 : t14) > (s32)0) : ((s32)t14 > (s32)0)) ? (((t12 == 1) ? (((t10 == 1) ? (((t9 + t6) + ((t1 + t2) + t3)) + ((t10 == 1) ? t11 : t10)) : ((t9 + t6) + ((t1 + t2) + t3))) + ((t12 == 1) ? t13 : t12)) : ((t10 == 1) ? (((t9 + t6) + ((t1 + t2) + t3)) + ((t10 == 1) ? t11 : t10)) : ((t9 + t6) + ((t1 + t2) + t3)))) + (((t14 != 0) ? t15 : t14) << 3)) : ((t12 == 1) ? (((t10 == 1) ? (((t9 + t6) + ((t1 + t2) + t3)) + ((t10 == 1) ? t11 : t10)) : ((t9 + t6) + ((t1 + t2) + t3))) + ((t12 == 1) ? t13 : t12)) : ((t10 == 1) ? (((t9 + t6) + ((t1 + t2) + t3)) + ((t10 == 1) ? t11 : t10)) : ((t9 + t6) + ((t1 + t2) + t3)))));
    if (((t14 != 0) ? ((s32)((t14 != 0) ? t15 : t14) <= (s32)0) : ((s32)t14 <= (s32)0))) goto L_262ea4;
L_262ea4:
    return r0;
}

// 0x267028: machine-generated draft
// not decompiled yet: sub_1BD24C, sub_1BD7E4, sub_2681C4, sub_26D62C
GFUNC(0x267028, u32, sub_267028, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    t1 = (u32)sub_1BD7E4(r0, r1, r2, r3);
    *G<u32>(t1) = 0x2e21b8;
    t2 = (u32)sub_26D62C(t1 + 0xf4, 0x2e21b8);
    *G<u32>(t2 + 0x104) = r1;
    t3 = (u32)sub_1BD24C(t2 + 0x114);
    *G<u32>(t3) = 0x2e21a4;
    *G<u32>(t3 + 0x1c) = 0;
    *G<u32>(t3 + 0x20) = 0;
    *G<u32>(t3 + 0x24) = 0;
    *G<u32>(t3 + 0x34) = 0xffffffff;
    *G<u32>(t3 + 0x28) = 0;
    *G<u32>(t3 + 0x38) = 0;
    t4 = (u32)HAND(VecCtor(t3 + 0x3c, 0x265f7c, 8, 4));
    t5 = (u32)sub_2681C4(t4 + 0x20);
    *G<u8>(t5 + 0x265) = 0;
    return t5 - 0x264;
}

// 0x103084: machine-generated draft
GFUNC(0x103084, u32, sub_103084, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r6{};
    float f16{};
    u32 t1{}, t2{};
    t1 = (u32)HAND(VecCtor(r0, 0x107710, 0x6f0, 0x10));
    *G<u32>(t1 + 0x6f00) = 0;
    *G<float>(t1 + 0x6f04) = 0.0f;
    t2 = (u32)HAND(Game_Alloc_B(0x38));
    r3 = 0;
    r1 = 0;
    r2 = 0;
    r0 = t2;
    r4 = t1;
    r6 = 0;
    f16 = 0.0f;
    if (t2 != 0) {
        *G<u32>(r0) = 0x2df0f0;
        *G<u8>(r0 + 4) = r6;
        *G<u8>(r0 + 5) = r6;
        *G<float>(r0 + 0x2c) = f16;
        *G<u32>(r0 + 0x30) = r6;
        *G<u8>(r0 + 0x34) = r6;
        r1 = 0x2df0f0;
    }
    *G<u32>(0x6f08 + r4) = r0;
    return r4;
}

// 0x10cf28: machine-generated draft
// not decompiled yet: sub_209FA8, sub_20A820
GFUNC(0x10cf28, u32, sub_10CF28, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t10{}, t11{}, t12{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = (u32)sub_209FA8(r0, 0x2d5468, 0x1b0, r3);
    t2 = (u32)sub_209FA8(r0 + 0x1b0, 0x2d5618, 0x120);
    t3 = (u32)sub_209FA8(r0 + 0x2d0, 0x2d5738, 0x1b0);
    t4 = (u32)sub_209FA8(r0 + 0x480, 0x2d58e8, 0x240);
    t5 = *G<u32>(0x2d5b28);
    t6 = *G<u32>(0x2d5b2c);
    t7 = *G<u32>(0x2d5b30);
    t8 = *G<u32>(0x2d5b34);
    t9 = *G<u32>(0x2d5b38);
    t10 = *G<u32>(0x2d5b3c);
    t11 = *G<u32>(0x2d5b40);
    t12 = *G<u32>(0x2d5b44);
    *G<u32>(r0 + 0x6c0) = t5;
    *G<u32>(r0 + 0x6c4) = t6;
    *G<u32>(r0 + 0x6c8) = t7;
    *G<u32>(r0 + 0x6cc) = t8;
    *G<u32>(r0 + 0x6d0) = t9;
    *G<u32>(r0 + 0x6d4) = t10;
    *G<u32>(r0 + 0x6d8) = t11;
    *G<u32>(r0 + 0x6dc) = t12;
    *G<u32>(r0 + 0x6e0) = *G<u32>(0x2d5b48);
    return sub_20A820(r0, 0x6e4, t6, t7);
}

// 0x18f5f0: machine-generated draft
// not decompiled yet: sub_1D3FBC
GFUNC(0x18f5f0, u32, sub_18F5F0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t14{}, t18{}, t19{}, t4{}, t5{};
    float t10{}, t11{}, t12{}, t13{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(40);   // 40 bytes of locals
    *G<u8>(r0 + 0x13f) = 1;
    t4 = vcall(*G<u32>(r0 + 0x134), 10, 0);
    t5 = *G<u32>(t4 + 0x34);
    t6 = *G<float>(t5);
    t7 = *G<float>(t5 + 4);
    t8 = *G<float>(t5 + 8);
    t9 = *G<float>(t5 + 0xc);
    t10 = *G<float>(t5 + 0x10);
    t11 = *G<float>(t5 + 0x14);
    t12 = *G<float>(t5 + 0x18);
    t13 = *G<float>(t5 + 0x1c);
    *G<float>(fr + 0) = t6;
    *G<float>(fr + 4) = t7;
    *G<float>(fr + 8) = t8;
    *G<float>(fr + 0xc) = t9;
    *G<float>(fr + 0x10) = t10;
    *G<float>(fr + 0x14) = t11;
    *G<float>(fr + 0x18) = t12;
    *G<float>(fr + 0x1c) = t13;
    *G<u32>(fr + 0x10) = ((f2u(t10) & 0xffffff8f) | 0x10) | 0x80;
    t14 = (u32)sub_1D3FBC(fr + 0, ((f2u(t10) & 0xffffff8f) | 0x10) | 0x80);
    t18 = vcall(*G<u32>(r0 + 0x134), 10, 0);
    t19 = *G<u32>(t18 + 0x34);
    t20 = *G<float>(fr + 0);
    t21 = *G<float>(fr + 4);
    t22 = *G<float>(fr + 8);
    t23 = *G<float>(fr + 0xc);
    t24 = *G<float>(fr + 0x10);
    t25 = *G<float>(fr + 0x14);
    t26 = *G<float>(fr + 0x18);
    t27 = *G<float>(fr + 0x1c);
    *G<float>(t19) = t20;
    *G<float>(t19 + 4) = t21;
    *G<float>(t19 + 8) = t22;
    *G<float>(t19 + 0xc) = t23;
    *G<float>(t19 + 0x10) = t24;
    *G<float>(t19 + 0x14) = t25;
    *G<float>(t19 + 0x18) = t26;
    *G<float>(t19 + 0x1c) = t27;
    *G<u8>(t18 + 0x4d) = *G<u8>(t18 + 0x4d) & 0xfb;
    return t19;
}

// 0x1bbad4: machine-generated draft
GFUNC(0x1bbad4, float, sub_1BBAD4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float f1{}, f2{}, f3{}, f4{};
    u32 t2{};
    float t3{};
    bool cnd_1bbad4{};
    cnd_1bbad4 = f0 > 2.0f;
    f2 = 2.0f;
    f1 = 0.0f;
    f0 = ((f0 > 2.0f) ? 2.0f : f0);
    if (!(cnd_1bbad4)) {
        f3 = f1;
        f0 = ((f0 < f1) ? f1 : f0);
    }
    t2 = *G<u32>(0x2fd664 + (*G<u8>(r0) << 2));
    t3 = *G<float>(t2 + (ftos((0.5f + (f0 * 0.5f) * 256.0f)) << 2));
    f3 = 0.5f + (f0 * 0.5f) * 256.0f;
    f4 = 256.0f;
    r0 = t2 + (ftos((0.5f + (f0 * 0.5f) * 256.0f)) << 2);
    r1 = ftos((0.5f + (f0 * 0.5f) * 256.0f));
    f0 = ((t3 > f2) ? f2 : t3);
    if (!(t3 > f2)) {
        f0 = ((f0 < f1) ? f1 : f0);
    }
    return f0;
}

// 0x24219c: machine-generated draft
GFUNC(0x24219c, u32, sub_24219C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t11{}, t3{}, t5{}, t8{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = *G<u32>(r0 + 0x48);
    *G<u32>(fr + 4) = bswap32((t1 << 9) + (*G<u32>(r0 + 0x44) << 3));
    t3 = *G<u32>(r0 + 0x4c);
    *G<u32>(fr + 0) = bswap32((t3 << 9) + (*G<u32>(r0 + 0x48) >> 0x17));
    t5 = *G<u32>(r0 + 0x44);
    t8 = vcallx(r0, 2, 0x2fd884, ((t5 >= 0x38) ? (0x78 - t5) : ((t5 < 0x38) ? (0x38 - t5) : r2)), *G<u32>(*G<u32>(r0) + 8), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t11 = vcallx(r0, 2, fr + 0, 8, *G<u32>(*G<u32>(r0) + 8), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    return t11;
}

// 0x112640: machine-generated draft
// not decompiled yet: sub_204784
GFUNC(0x112640, u32, sub_112640, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{};
    u32 sv_1126a8_r0{}, t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    bool cnd_112668{};
    const Frame fr(16);   // 16 bytes of locals
    *G<u32>(fr + 0) = r3;
    t1 = *G<u32>(r0);
    r4 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r4);
        r0 = 0x400000a2 & ~t2;
        r1 = 0x400000a2;
        r4 = (((0x400000a2 & ~t2) != 0) ? 0 : r4);
    }
    if (r4 != 0) {
        t3 = *G<u32>(r4 + 0x118);
        *G<u32>(fr + 0) = ((t3 == 0) ? 0 : ((t3 != 0) ? ((r4 + 0x118) + t3) : (r4 + 0x118)));
        if (((t3 == 0) ? 0 : ((t3 != 0) ? ((r4 + 0x118) + t3) : (r4 + 0x118))) != 0) { t4 = (u32)sub_204784(((((t3 == 0) ? 0 : ((t3 != 0) ? ((r4 + 0x118) + t3) : (r4 + 0x118))) != 0) ? (fr + 0) : ((t3 == 0) ? 0 : ((t3 != 0) ? ((r4 + 0x118) + t3) : (r4 + 0x118)))), t3, r2, r3); }
        t5 = *G<u32>(r4 + 0x11c);
        cnd_112668 = ((t5 == 0) ? 0 : ((t5 != 0) ? (t5 + (r4 + 0x11c)) : t5)) == 0;
        r1 = t3;
        r0 = ((t5 == 0) ? 0 : ((t5 != 0) ? (t5 + (r4 + 0x11c)) : t5));
        r5 = 0;
        r4 = r4 + 0x11c;
        if (!(cnd_112668)) {
            t6 = *G<u32>(r0 + 8);
            *G<u32>(fr + 0) = ((t6 != 0) ? (t6 + (r0 + 8)) : r5);
            if (((t6 != 0) ? (t6 + (r0 + 8)) : r5) != 0) { t7 = (u32)sub_204784(((((t6 != 0) ? (t6 + (r0 + 8)) : r5) != 0) ? (fr + 0) : (r0 + 8)), t6, r2, r3); }
            r1 = t6;
            sv_1126a8_r0 = ((((t6 != 0) ? (t6 + (r0 + 8)) : r5) != 0) ? t7 : ((((t6 != 0) ? (t6 + (r0 + 8)) : r5) != 0) ? (fr + 0) : (r0 + 8)));
            r5 = ((t6 != 0) ? (t6 + (r0 + 8)) : r5);
            r0 = sv_1126a8_r0;
        }
    }
    return r0;
}

// 0x1500fc: machine-generated draft
GFUNC(0x1500fc, u32, sub_1500FC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)HAND(VecCtor(r0, 0x22b164, 0x1c, 0x20));
    *G<u32>(t1 + 0x384) = 0;
    *G<u16>(0x388 + t1) = 0;
    *G<u8>(t1 + 0x3a2) = 0;
    *G<u8>(t1 + 0x3a3) = 1;
    *G<u8>(t1 + 0x3a4) = 1;
    *G<u8>(t1 + 0x3a5) = 0;
    *G<u8>(t1 + 0x3a6) = 0;
    *G<u8>(t1 + 0x3aa) = 0;
    *G<u8>(t1 + 0x3ae) = 0;
    *G<u8>(t1 + 0x3af) = 0;
    *G<u8>(t1 + 0x3b0) = 0;
    *G<u8>(t1 + 0x3b1) = 0;
    *G<u32>(t1 + 0x38a) = 0;
    *G<u32>(t1 + 0x38e) = 0;
    *G<u32>(t1 + 0x392) = 0;
    *G<u32>(t1 + 0x396) = 0;
    *G<u16>(t1 + 0x3ab) = 0;
    *G<u8>(t1 + 0x3ad) = 0;
    *G<u32>(t1 + 0x380) = *G<u32>(0x2d1b28);
    *G<u8>(t1 + 0x3a7) = 0;
    return t1;
}

// 0x20450c: machine-generated draft
// not decompiled yet: sub_129DAC, sub_1FFE3C
GFUNC(0x20450c, u32, sub_20450C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{};
    u32 t2{}, t4{}, t5{};
    t2 = (u32)sub_129DAC(*G<u32>(r0), 0x18, 4, r3);
    r5 = r0;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r0 = t2;
    if (t2 != 0) {
        *G<u32>(r0) = 0;
        *G<u32>(r0 + 4) = 0;
        *G<u32>(r0 + 8) = 0;
        *G<u32>(r0 + 0xc) = 0;
        *G<u32>(r0 + 0x10) = 0;
        *G<u32>(r0 + 0x14) = 0;
        *G<u32>(r0) = 0;
        *G<u32>(r0 + 4) = 0;
        *G<u32>(r0 + 8) = 0;
        *G<u32>(r0 + 0xc) = r0 + 0xc;
        *G<u32>(r0 + 0x10) = r0 + 0xc;
        *G<u8>(r0 + 0x14) = 1;
        t4 = (u32)sub_1FFE3C(r0 + 8, *G<u32>(r0 + 0xc), r0 + 0xc, r0 + 8);
        t5 = (u32)HAND(List_InsertBefore(r5 + 4, r5 + 8, r0));
        r1 = 0;
        r4 = r0;
        r3 = 0;
        r2 = 0;
        r0 = 1;
    }
    return r0;
}

// 0x242834: machine-generated draft
// not decompiled yet: sub_1FDE58
GFUNC(0x242834, u32, sub_242834, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{};
    u32 t1{}, t2{}, t3{}, t5{};
    t1 = *G<u32>(r0 + 0x28);
    t2 = *G<u32>(r0 + 0x2c);
    r4 = r0;
    r8 = r1;
    r9 = 0;
    r6 = (t1 + 3) & 0xfffffffc;
    r5 = ((t1 + 3) & 0xfffffffc) + 0x10;
    r7 = t1;
    r1 = t1;
    r0 = t2;
    if (t2 < (((t1 + 3) & 0xfffffffc) + 0x10)) goto L_2428b8;
    t3 = (u32)sub_1FDE58(r4, r1, r5 - r1, r3);
    *G<u32>(r4 + 0x28) = r5;
    r2 = 0;
    r0 = t3;
    r1 = 0;
    r3 = 0;
    if (r6 == 0) goto L_2428b8;
    *G<u32>(r6 + 8) = r9;
    *G<u32>(r6 + 4) = r7;
    *G<u32>(r6) = r8;
    *G<u32>(r6 + 0xc) = r9;
    *G<u32>(r6 + 8) = *G<u32>(r4 + 0x2c);
    t5 = *G<u32>(r4 + 0x30);
    *G<u32>(r6 + 0xc) = t5;
    *G<u32>(r4 + 0x30) = r6;
    r0 = t5;
    r5 = 1;
L_2428a8:
    return r5;
L_2428b8:
    r5 = 0;
    goto L_2428a8;
}

// 0x106db0: machine-generated draft
// not decompiled yet: sub_209F08, sub_209FA8, sub_20A820
GFUNC(0x106db0, u32, sub_106DB0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t15{}, t16{};
    float t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = (u32)sub_209FA8(r0, 0x2d5b4c, 0x48, r3);
    t2 = *G<float>(0x2d5b94);
    t3 = *G<float>(0x2d5b98);
    t4 = *G<float>(0x2d5b9c);
    t5 = *G<float>(0x2d5ba0);
    t6 = *G<float>(0x2d5ba4);
    t7 = *G<float>(0x2d5ba8);
    t8 = *G<float>(0x2d5bac);
    t9 = *G<float>(0x2d5bb0);
    *G<float>(r0 + 0x48) = t2;
    *G<float>(r0 + 0x4c) = t3;
    *G<float>(r0 + 0x50) = t4;
    *G<float>(r0 + 0x54) = t5;
    *G<float>(r0 + 0x58) = t6;
    *G<float>(r0 + 0x5c) = t7;
    *G<float>(r0 + 0x60) = t8;
    *G<float>(r0 + 0x64) = t9;
    t10 = *G<u32>(0x2d5bb4);
    t11 = *G<u32>(0x2d5bb8);
    t12 = *G<u32>(0x2d5bbc);
    *G<u32>(r0 + 0x74) = *G<u32>(0x2d5bc0);
    *G<u32>(r0 + 0x68) = t10;
    *G<u32>(r0 + 0x6c) = t11;
    *G<u32>(r0 + 0x70) = t12;
    t14 = (u32)sub_209FA8(r0 + 0x78, 0x2d5bc4, 0x48, t12);
    t15 = (u32)sub_209FA8(r0 + 0xc0, 0x2d5c0c, 0x60);
    t16 = (u32)sub_209F08(r0 + 0x120, 0x2d545f);
    return sub_20A820(r0, 0x128);
}

// 0x10ec40: machine-generated draft
GFUNC(0x10ec40, u32, sub_10EC40, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float f1{}, f2{}, f3{}, f4{}, f5{};
    u32 t1{}, t2{};
    float t3{}, t4{}, t5{};
    t1 = *G<u32>(r0 + 0x18);
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r0 + 8);
        *G<float>(t2 + 0xcc) = f0;
        *G<float>(t2 + 0xd0) = f0;
        *G<float>(t2 + 0xd4) = f0;
        *G<float>(t2 + 0xd8) = 1.0f;
        *G<float>(t2 + 0xbc) = f0;
        *G<float>(t2 + 0xc0) = f0;
        *G<float>(t2 + 0xc4) = f0;
        *G<float>(t2 + 0xc8) = 1.0f;
        *G<u32>(t2 + 0xb8) = 0;
        *G<float>(t2 + 0x48) = 0.0f;
        *G<float>(t2 + 0x4c) = 0.0f;
        *G<float>(t2 + 0x50) = 0.0f;
        t3 = *G<float>(r1);
        t4 = *G<float>(r1 + 4);
        t5 = *G<float>(r1 + 8);
        *G<float>(t2 + 0xdc) = t3 * (1.0f / sqrtf((((t3 * t3) + t4 * t4) + t5 * t5)));
        *G<float>(t2 + 0xe0) = t4 * (1.0f / sqrtf((((t3 * t3) + t4 * t4) + t5 * t5)));
        *G<float>(t2 + 0xe4) = t5 * (1.0f / sqrtf((((t3 * t3) + t4 * t4) + t5 * t5)));
        r0 = t2;
        f2 = t3 * (1.0f / sqrtf((((t3 * t3) + t4 * t4) + t5 * t5)));
        r2 = 0;
        f0 = t5 * (1.0f / sqrtf((((t3 * t3) + t4 * t4) + t5 * t5)));
        f3 = t3;
        f1 = t4 * (1.0f / sqrtf((((t3 * t3) + t4 * t4) + t5 * t5)));
        f4 = 1.0f / sqrtf((((t3 * t3) + t4 * t4) + t5 * t5));
        f5 = sqrtf((((t3 * t3) + t4 * t4) + t5 * t5));
    }
    return r0;
}

// 0x209cbc: machine-generated draft
GFUNC(0x209cbc, u32, sub_209CBC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u16>(r0) = 1;
    *G<u8>(r0 + 2) = 0;
    *G<u8>(r0 + 0x350) = 0;
    *G<float>(r0 + 4) = 30.0f;
    *G<float>(r0 + 8) = 1.3333333730697632f;
    *G<float>(r0 + 0x1c) = 0.0f;
    *G<float>(r0 + 0x20) = 0.0f;
    *G<float>(r0 + 0x24) = 100.0f;
    *G<float>(r0 + 0x28) = 0.0f;
    *G<float>(r0 + 0x2c) = 0.0f;
    *G<float>(r0 + 0x30) = 0.0f;
    *G<float>(r0 + 0x14) = 10.0f;
    *G<float>(r0 + 0x18) = 10000.0f;
    *G<float>(r0 + 0x34) = 0.0f;
    *G<float>(r0 + 0x38) = 1.0f;
    *G<float>(r0 + 0x3c) = 0.0f;
    *G<u8>(r0 + 0x351) = 0;
    *G<float>(r0 + 0x354) = 100.0f;
    *G<float>(r0 + 0x358) = 1.0f;
    return r0;
}

// 0x20a824: machine-generated draft
GFUNC(0x20a824, u32, sub_20A824, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2)) {
    float t1{}, t2{}, t3{}, t4{};
    bool cnd_20a83c{};
    f1 = fabsf(f0);
    r2 = 0x47800000;
    r3 = f2u(fabsf(f0));
    f2 = (((s32)f2u(fabsf(f0)) >= (s32)0x47800000) ? 65536.0f : f2);
    if ((s32)f2u(fabsf(f0)) >= (s32)0x47800000) {
    L_20a83c:
        cnd_20a83c = (s32)f2u((f1 - f2)) >= (s32)r2;
        r3 = f2u((f1 - f2));
        f1 = f1 - f2;
        if (cnd_20a83c) goto L_20a83c;
    }
    t1 = *G<float>(0x2d217c + (((u32)(u16)ftou(f1) & 0xff) << 4));
    t2 = *G<float>((0x2d217c + (((u32)(u16)ftou(f1) & 0xff) << 4)) + 8);
    t3 = *G<float>((0x2d217c + (((u32)(u16)ftou(f1) & 0xff) << 4)) + 4);
    t4 = *G<float>((0x2d217c + (((u32)(u16)ftou(f1) & 0xff) << 4)) + 0xc);
    *G<float>(r0) = ((f0 < 0.0f) ? -(t1 + (f1 - (float)(u32)(u16)ftou(f1)) * t2) : (t1 + (f1 - (float)(u32)(u16)ftou(f1)) * t2));
    *G<float>(r1) = t3 + (f1 - (float)(u32)(u16)ftou(f1)) * t4;
    return r0;
}

// 0x265e08: machine-generated draft
// not decompiled yet: sub_207734, sub_209040, sub_209060, sub_20BC2C
GFUNC(0x265e08, u32, sub_265E08, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    bool cnd_265e80{};
    t1 = (u32)sub_209060(r0 + 0x2c, r1, r2, r3);
    r7 = r1;
    r9 = r0;
    r10 = r0 + 0x2c;
    r2 = 0;
    r3 = 0;
    r8 = 0;
    r11 = 4;
    r0 = t1;
    r1 = 0;
L_265e2c:
    t2 = *G<u32>((r9 + (((r8 & 0xff) + ((r8 & 0xff) << 1)) << 2)) + 4);
    r0 = (r8 & 0xff) + ((r8 & 0xff) << 1);
    r5 = r9 + (((r8 & 0xff) + ((r8 & 0xff) << 1)) << 2);
    r4 = t2;
L_265e3c:
    r0 = r5 + 4;
    r1 = r4;
    if (r4 != (r5 + 4)) {
        t3 = *G<u32>(r1 + 0x14);
        t4 = *G<u32>(r1);
        r0 = t3;
        r6 = r4;
        r4 = t4;
        if (t3 != r7) goto L_265e3c;
        t5 = (u32)sub_207734(r5, r1, r2, r3);
        *G<u8>(r6 + 0x10) = r11;
        t6 = (u32)sub_20BC2C(r6 + 8);
        r0 = t6;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        goto L_265e3c;
    }
    cnd_265e80 = (r8 + 1) < 3;
    r8 = r8 + 1;
    if (cnd_265e80) goto L_265e2c;
    return sub_209040(r10, r1, r2, r3);
}

// 0x103cd8: machine-generated draft
// not decompiled yet: sub_10A9A0
GFUNC(0x103cd8, u32, sub_103CD8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_10A9A0(0x10a174, 0, r2, r3);
    *G<u32>(0x2f057c) = 0;
    *G<u32>(0x2f05bc) = 0;
    *G<u32>(0x2f0580) = 0;
    *G<u32>(0x2f05c0) = 0;
    *G<u32>(0x2f0584) = 0;
    *G<u32>(0x2f05c4) = 0;
    *G<u32>(0x2f0588) = 0;
    *G<u32>(0x2f05c8) = 0;
    *G<u32>(0x2f058c) = 0;
    *G<u32>(0x2f05cc) = 0;
    *G<u32>(0x2f0590) = 0;
    *G<u32>(0x2f05d0) = 0;
    *G<u32>(0x2f0594) = 0;
    *G<u32>(0x2f05d4) = 0;
    *G<u32>(0x2f0598) = 0;
    *G<u32>(0x2f05d8) = 0;
    *G<u32>(0x2f059c) = 0;
    *G<u32>(0x2f05dc) = 0;
    *G<u32>(0x2f05a0) = 0;
    *G<u32>(0x2f05e0) = 0;
    *G<u32>(0x2f05a4) = 0;
    *G<u32>(0x2f05e4) = 0;
    *G<u32>(0x2f05a8) = 0;
    *G<u32>(0x2f05e8) = 0;
    *G<u32>(0x2f05ac) = 0;
    *G<u32>(0x2f05ec) = 0;
    *G<u32>(0x2f05b8) = 0;
    *G<u32>(0x2f05f8) = 0;
    return 0x2f0570;
}

// 0x20a438: machine-generated draft
// not decompiled yet: sub_208BB8, sub_209CBC, sub_20A4CC
GFUNC(0x20a438, u32, sub_20A438, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r5{};
    u32 t2{}, t3{}, t4{}, t5{}, t6{};
    const Frame fr(20);   // 16 bytes of locals, 1 stack arguments
    *G<u32>(fr + 16) = a4;
    *G<u32>(fr + 0) = r3;
    *G<u32>(fr + 0) = *G<u32>(fr + 0x10);
    t2 = (u32)sub_20A4CC(r0, r1, r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
    *G<u32>(t2) = 0x2df16c;
    t3 = (u32)HAND(Game_Alloc_B(0x3b0));
    r0 = t3;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r4 = t2;
    if (t3 != 0) {
        t4 = (u32)sub_208BB8(r0 + 0x10, r1, r2, r3);
        t5 = (u32)sub_208BB8(t4 + 0x1c);
        *G<u16>(t5 + 0x1c) = 0;
        *G<u16>(t5 + 0x1e) = 0;
        *G<u8>(t5 + 0x20) = 0;
        *G<u8>(t5 + 0x21) = 0;
        *G<u8>(t5 + 0x22) = 0;
        *G<u8>(t5 + 0x23) = 0;
        *G<u8>(t5 + 0x24) = 0;
        *G<u8>(t5 + 0x25) = 0;
        t6 = (u32)sub_209CBC(t5 + 0x28);
        *G<u32>(t6 - 0x4c) = 0;
        *G<u32>(t6 - 0x48) = 0;
        *G<u32>(t6 - 0x54) = 0;
        *G<u32>(t6 - 0x50) = 0;
        r0 = t6 - 0x54;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r5 = 0;
    }
    *G<u32>(r4 + 0x54) = r0;
    return r4;
}

// 0x23dccc: machine-generated draft
// not decompiled yet: sub_23CA1C
GFUNC(0x23dccc, u32, sub_23DCCC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_23CA1C(0x340160, r0, r2, r3);
}

// 0x1042c4: machine-generated draft
// not decompiled yet: sub_109AFC, sub_109DD0, sub_109F0C, sub_20B16C
GFUNC(0x1042c4, u32, sub_1042C4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    t1 = (u32)sub_109DD0(r0, r1, r2, r3);
    t2 = (u32)sub_109F0C(r0, t1);
    *G<u32>(t2 + 0x40) = 0;
    *G<u32>(t2 + 0x44) = 0;
    *G<u32>(t2 + 0x48) = 0;
    t3 = (u32)sub_20B16C(t2 + 0x4c);
    *G<u8>(t3 + 0x20) = 0;
    *G<u8>(t3 + 0x21) = 0;
    t4 = (u32)sub_109AFC(t3);
    *G<u32>(t3 + 0x24) = t4;
    *G<u32>(t3 + 0x28) = 0xffffffff;
    *G<u8>(t3 + 0x2e) = 1;
    *G<u8>(t3 + 0x2f) = 0;
    *G<u32>(t3 + 0x34) = 0xffffffff;
    *G<u32>(t3 + 0x38) = 0xffffffff;
    *G<u16>(t3 + 0x3c) = 0;
    *G<u16>(t3 + 0x3e) = 0;
    *G<u16>(t3 + 0x40) = 0;
    t5 = (u32)sub_20B16C(t3 + 0x44, 0xffffffff, 0xffffffff);
    *G<float>(t5 + 0x20) = 0.0f;
    *G<float>(t5 + 0x24) = 0.0f;
    *G<float>(t5 + 0x28) = 0.0f;
    *G<float>(t5 + 0x2c) = 0.0f;
    return t5 - 0x90;
}

// 0x1b7940: machine-generated draft
// not decompiled yet: sub_15A910
GFUNC(0x1b7940, u32, sub_1B7940, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    t1 = (u32)HAND(Game_Alloc_B(0x5ac));
    r4 = r0;
    r5 = r1;
    r2 = 0;
    r3 = 0;
    r0 = t1;
    r1 = 0;
    if (t1 != 0) {
        t2 = (u32)sub_15A910(r0, r4, r5, r3);
        r2 = 0;
        r1 = 0;
        r0 = t2;
        r3 = 0;
        if (t2 != 0) {
            t3 = *G<u32>(r4 + 8);
            if (t3 == 0) { *G<u32>(r0) = 0; }
            r1 = t3;
            r3 = 0;
            if (t3 != 0) {
                if (r1 == r0) goto L_1b79c4;
                t4 = *G<u32>(r1);
                r2 = t4;
                if (t4 != 0) {
                L_1b7998:
                    if (r2 == r0) goto L_1b79c4;
                    t5 = *G<u32>(r2);
                    r1 = r2;
                    r2 = t5;
                    if (t5 != 0) goto L_1b7998;
                }
                *G<u32>(r0) = r3;
                if (r1 != 0) { *G<u32>(r1) = r0; }
                if (r1 != 0) goto L_1b79c4;
            }
            *G<u32>(r4 + 8) = r0;
        L_1b79c4:
            t6 = *G<u32>(r4 + 0xc);
            *G<u32>(r4 + 0xc) = t6 + 1;
            r1 = t6 + 1;
        }
    }
    return r0;
}

// 0x1e6e40: machine-generated draft
// not decompiled yet: sub_1EE12C, sub_2067B4, sub_2068BC
GFUNC(0x1e6e40, u32, sub_1E6E40, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{};
    float f16{};
    u32 t1{}, t12{}, t2{}, t3{}, t4{}, t5{};
    float t9{};
    r4 = r0;
    f16 = f0;
    r5 = r1;
    if (r2 != 0) {
        t1 = *G<u32>(r4 + 0x10);
        r1 = t1;
        if ((s32)t1 >= (s32)0) {
            t2 = *G<u32>(r4 + 8);
            t3 = *G<u8>(t2 + (0x30 + (((r1 + (r1 << 2)) + (r1 << 3)) << 2)));
            if (t3 != 0) { t4 = *G<u32>(t2 + (((r1 + (r1 << 2)) + (r1 << 3)) << 2)); }
            if (t3 != 0) { t5 = (u32)sub_1EE12C(((t3 != 0) ? t4 : t2), (r1 + (r1 << 2)) + (r1 << 3), t3, r1 + (r1 << 2)); }
            *G<u32>(r4 + 0x10) = 0xffffffff;
            r3 = r1 + (r1 << 2);
            r0 = 0xffffffff;
            r2 = t3;
            r1 = (r1 + (r1 << 2)) + (r1 << 3);
        }
        t9 = sub_2068BC(*G<u32>(*G<u32>(*G<u32>(r4 + 8) + (((r5 + (r5 << 2)) + (r5 << 3)) << 2)) + 0x10), r5 + (r5 << 2), r2, r3, f0);
        t12 = (u32)sub_2067B4(*G<u32>(*G<u32>(r4 + 8) + (((r5 + (r5 << 2)) + (r5 << 3)) << 2)), 0, 0, 0, 1.0f, t9 * f16);
        r0 = t12;
        r1 = 0;
        r6 = (r5 + (r5 << 2)) + (r5 << 3);
        r2 = 0;
        r3 = 0;
    }
    *G<u32>(r4 + 0x10) = r5;
    return r0;
}

// 0x1f3c04: machine-generated draft
// not decompiled yet: sub_20BDE8
GFUNC(0x1f3c04, u32, sub_1F3C04, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{};
    float f1{};
    u32 t1{}, t8{}, t9{};
    float t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    t1 = *G<u32>(r0 + 0x10);
    t2 = *G<float>(r1);
    t3 = *G<float>(t1 + 0x14);
    r4 = t1;
    f1 = t2;
    r2 = 0x3727c5ac;
    f0 = t3 - t2;
    r0 = f2u((t3 - t2));
    if ((s32)f2u((t3 - t2)) < (s32)0x3727c5ac) {
        r3 = f2u(f0);
        r0 = r2 | (r2 << 0x1a);
        if (f2u(f0) < (r2 | (r2 << 0x1a))) {
            t4 = *G<float>(r4 + 0x18);
            t5 = *G<float>(r1 + 4);
            f0 = t4 - t5;
            f1 = t5;
            r3 = f2u((t4 - t5));
            if ((s32)f2u((t4 - t5)) < (s32)r2) {
                r3 = f2u(f0);
                if (f2u(f0) < r0) {
                    t6 = *G<float>(r4 + 0x1c);
                    t7 = *G<float>(r1 + 8);
                    f0 = t6 - t7;
                    f1 = t7;
                    r3 = f2u((t6 - t7));
                    if ((s32)f2u((t6 - t7)) < (s32)r2) {
                        r2 = f2u(f0);
                        if (f2u(f0) < r0) goto L_1f3c94;
                    }
                }
            }
        }
    }
    t8 = (u32)sub_20BDE8(r4 + 0x14, r1, r2, r3);
    t9 = *G<u32>(r4 + 0x10);
    *G<u32>(r4 + 0x10) = t9 | 1;
    r0 = t9 | 1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
L_1f3c94:
    return r0;
}

// 0x20be80: machine-generated draft
GFUNC(0x20be80, u32, sub_20BE80, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 2) = 1;
    *G<float>(r0 + 4) = -((float)(s32)r1 * 0.5f);
    *G<float>(r0 + 0x10) = (float)(s32)r2 * 0.5f;
    *G<float>(r0 + 8) = (float)(s32)r1 * 0.5f;
    *G<float>(r0 + 0xc) = -((float)(s32)r2 * 0.5f);
    *G<float>(r0 + 0x1c) = 0.0f;
    *G<float>(r0 + 0x20) = 0.0f;
    *G<float>(r0 + 0x24) = 256.0f;
    *G<float>(r0 + 0x28) = 0.0f;
    *G<float>(r0 + 0x2c) = 0.0f;
    *G<float>(r0 + 0x30) = 0.0f;
    *G<float>(r0 + 0x34) = 0.0f;
    *G<float>(r0 + 0x38) = 1.0f;
    *G<float>(r0 + 0x3c) = 0.0f;
    *G<float>(r0 + 0x14) = 0.10000000149011612f;
    *G<float>(r0 + 0x18) = 512.0f;
    return r0 + 0x14;
}

// 0x2544b0: machine-generated draft
// not decompiled yet: sub_25C998
GFUNC(0x2544b0, u32, sub_2544B0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    bool cnd_2544b0{}, cnd_2544ec{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u32>(r0);
    t2 = *G<u32>(t1 + 4);
    t3 = *G<u32>(t1);
    cnd_2544b0 = ((t2 == 0) ? 0 : ((t2 != 0) ? (t2 + (t1 + 4)) : r4)) == (((t2 == 0) ? 0 : ((t2 != 0) ? (t2 + (t1 + 4)) : r4)) + (t3 << 2));
    r6 = r0;
    r7 = r1;
    r8 = 0;
    r2 = t2;
    r5 = ((t2 == 0) ? 0 : ((t2 != 0) ? (t2 + (t1 + 4)) : r4)) + (t3 << 2);
    r1 = t1;
    r0 = t3;
    r4 = ((t2 == 0) ? 0 : ((t2 != 0) ? (t2 + (t1 + 4)) : r4));
    if (!(cnd_2544b0)) {
    L_2544ec:
        t4 = *G<u32>(r4);
        t5 = *G<u32>(((t4 == 0) ? r8 : ((t4 != 0) ? (t4 + r4) : r1)) + 0x18);
        t6 = *G<u32>(((t4 == 0) ? r8 : ((t4 != 0) ? (t4 + r4) : r1)) + 0x1c);
        *G<u32>(fr + 0) = t5;
        *G<u32>(fr + 0xc) = t6;
        *G<u32>(fr + 8) = t5;
        *G<u32>(fr + 4) = t6 + t5;
        t7 = (u32)sub_25C998(fr + 0, ((t4 == 0) ? r8 : ((t4 != 0) ? (t4 + r4) : r1)), r7, r3);
        cnd_2544ec = (r4 + 4) != r5;
        r0 = t7;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r4 = r4 + 4;
        if (cnd_2544ec) goto L_2544ec;
    }
    t8 = *G<u32>(r6);
    *G<u32>(t8 + 0x10) = *G<u32>(t8 + 0x10) | 1;
    return t8;
}

// 0x209d58: machine-generated draft
GFUNC(0x209d58, float, sub_209D58, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float f1{}, f2{};
    bool cnd_209d90{};
    if ((s32)(((f2u(f0) << 1) >> 0x18) - 0x7f) >= (s32)0x17) return f0;
    r0 = f2u(f0);
    r1 = ((f2u(f0) << 1) >> 0x18) - 0x7f;
    f1 = f0 + 1.0000000150474662e+30f;
    f2 = 0.0f;
    if ((s32)r1 < (s32)0) {
        if (!(f2 < f1)) goto L_209ddc;
        cnd_209d90 = (s32)r0 >= (s32)0;
        r0 = (((s32)r0 >= (s32)0) ? 0 : r0);
        if (cnd_209d90) goto L_209ddc;
        r0 = ((r0 != 0x80000000) ? 0xbf800000 : r0);
    } else {
        if ((r0 & lsrr(0x7fffff, r1)) == 0) return f0;
        r2 = lsrr(0x7fffff, r1);
        if (f2 < f1) {
            if ((s32)r0 < (s32)0) {
                r3 = 0x800000;
                r0 = r0 + lsrr(0x800000, r1);
                r1 = lsrr(0x800000, r1);
            }
            r0 = r0 & ~r2;
        }
    }
L_209ddc:
    return u2f(r0);
}

// 0x26255c: machine-generated draft
// not decompiled yet: sub_20DE98, sub_2624D8
GFUNC(0x26255c, u32, sub_26255C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    *G<u32>(r0) = 0x2e1fd0;
    *G<u32>(r0 + 8) = r0 + 8;
    *G<u32>(r0 + 4) = 0;
    *G<u32>(r0 + 0xc) = r0 + 8;
    t1 = (u32)HAND(VecCtor(r0 + 0x10, 0x129cd4, 4, 7));
    t2 = (u32)sub_2624D8(t1 - 0x10);
    t3 = (u32)sub_20DE98(t1 + 0x28, 0x15);
    return t1 - 0x10;
}

// 0x1b5ffc: machine-generated draft
// not decompiled yet: sub_1F8490, sub_20C4B0, sub_28495C, sub_284A4C
GFUNC(0x1b5ffc, u32, sub_1B5FFC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t2{}, t3{}, t4{}, t6{}, t8{};
    const Frame fr(32);   // 32 bytes of locals
    *G<u32>(fr + 0) = r3;
    t1 = *G<u32>(r0);
    t2 = *G<u32>(t1 + (((r1 << 3) - r1) << 2));
    r4 = r0;
    r7 = r2;
    r6 = (r1 << 3) - r1;
    r5 = 0x18 + (((r1 << 3) - r1) << 2);
    r9 = 0x2ef998;
    r8 = r3;
    r0 = t1 + (((r1 << 3) - r1) << 2);
    r2 = t2;
    r1 = t1;
    if (t2 != 0) {
        t3 = *G<u32>(r1 + r5);
        r1 = t3;
        if (t3 == r7) goto L_1b6094;
        t4 = (u32)sub_284A4C(r0, r1, r2, r3);
        t6 = *G<u32>(*G<u32>(r4) + r5);
        t8 = (u32)sub_20C4B0(*G<u32>(r9), t6);
        r0 = t8;
        r1 = 0;
        r2 = 0;
        r3 = 0;
    }
    *G<u32>(fr + 0) = 0;
    t10 = (u32)sub_1F8490(*G<u32>(r9), r7, fr + 0, 0);
    t11 = *G<u32>(r4);
    t13 = (u32)sub_28495C(t11 + (r6 << 2), t10, *G<u32>(fr + 0), r8);
    t14 = *G<u32>(r4);
    *G<u32>(t14 + r5) = r7;
    r0 = t14;
    r3 = 0;
    r2 = 0;
    r1 = 0;
L_1b6094:
    return r0;
}

// 0x1bc8e8: machine-generated draft
// not decompiled yet: sub_20DE98
GFUNC(0x1bc8e8, u32, sub_1BC8E8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    *G<u32>(r0) = 0;
    *G<u32>(r0 + 4) = 0;
    *G<u32>(r0 + 8) = 0;
    *G<u32>(r0 + 0xc) = 0;
    *G<float>(r0 + 0x14) = 0.0f;
    *G<float>(r0 + 0x10) = 0.0f;
    *G<u32>(r0 + 0x1b0) = 0;
    *G<u32>(r0 + 0x1ac) = 0;
    t1 = (u32)sub_20DE98(r0 + 0x18, 0x194, r2, r3);
    *G<u8>(r0 + 0x1b4) = 0;
    *G<u32>(r0 + 0x1c4) = 0;
    *G<u32>(r0 + 0x1cc) = 0xffffffff;
    *G<u32>(r0 + 0x1c8) = 0;
    *G<u32>(r0 + 0x1d4) = r0 + 0x1d4;
    *G<u32>(r0 + 0x1d0) = 0;
    *G<u32>(r0 + 0x1d8) = r0 + 0x1d4;
    *G<u32>(r0 + 0x1e0) = r0 + 0x1e0;
    *G<u32>(r0 + 0x1dc) = 0;
    *G<u32>(r0 + 0x1e4) = r0 + 0x1e0;
    *G<u32>(r0 + 0x1f0) = 0;
    *G<u8>(r0 + 0x1f4) = 0;
    *G<u8>(r0 + 0x1f5) = 0;
    *G<u8>(r0 + 0x1f6) = 0;
    *G<u8>(r0 + 0x1f7) = 0;
    *G<u32>(r0 + 0x1f8) = 0;
    *G<u32>(r0 + 0x1fc) = 0;
    *G<u32>(r0 + 0x200) = 0;
    *G<u32>(r0 + 0x204) = 0;
    return r0;
}

// 0x1c3a48: machine-generated draft
// not decompiled yet: sub_26FE70
GFUNC(0x1c3a48, u32, sub_1C3A48, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{};
    u32 t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t9{};
    bool cnd_1c3aa4{};
    const Frame fr(32);   // 32 bytes of locals
    *G<u32>(fr + 0) = r3;
    t2 = *G<u32>(*G<u32>(r0) + 0x18);
    r5 = r0;
    r6 = 0;
    r8 = r1;
    r4 = 0;
    r9 = (((s32)t2 > (s32)0) ? 0 : r9);
    r7 = (((s32)t2 > (s32)0) ? r2 : r7);
    r0 = t2;
    if ((s32)t2 > (s32)0) {
    L_1c3a74:
        t3 = *G<u32>(r5);
        t4 = *G<u32>(t3 + 0x1c);
        r0 = ((t4 == 0) ? r9 : ((t4 != 0) ? ((t3 + 0x1c) + t4) : (t3 + 0x1c)));
        r1 = t4;
        if (((t4 == 0) ? r9 : ((t4 != 0) ? ((t3 + 0x1c) + t4) : (t3 + 0x1c))) != 0) {
            t5 = *G<u32>((r0 + (r4 << 4)) + 0x28);
            r0 = ((t5 != 0) ? (((t5 == 0) ? r9 : ((r0 + (r4 << 4)) + 0x28)) + t5) : ((t5 == 0) ? r9 : ((r0 + (r4 << 4)) + 0x28)));
            r1 = t5;
        }
        *G<u32>(fr + 0) = r0;
        t6 = *G<u32>(r0 + 8);
        if (t6 == 7) { t7 = (u32)sub_26FE70(((t6 != 7) ? 0 : ((t6 == 7) ? (fr + 0) : t6)), r8, r7, fr + 0); }
        t9 = *G<u32>(*G<u32>(r5) + 0x18);
        cnd_1c3aa4 = (s32)t9 > (s32)(r4 + 1);
        r0 = t9;
        r3 = fr + 0;
        r1 = r8;
        r2 = r7;
        r6 = r6 | ((t6 == 7) ? t7 : ((t6 != 7) ? 0 : ((t6 == 7) ? (fr + 0) : t6)));
        r4 = r4 + 1;
        if (cnd_1c3aa4) goto L_1c3a74;
    }
    return r6;
}
