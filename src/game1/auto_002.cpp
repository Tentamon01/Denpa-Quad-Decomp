// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "../ctr/autolib.h"

// 0x1ec48c: machine-generated draft
// not decompiled yet: sub_1C3A48, sub_1E2DAC, sub_2550F4, sub_256C7C, sub_257194, sub_2572C8, sub_25750C
GFUNC(0x1ec48c, u32, sub_1EC48C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t7{}, t8{}, t9{};
    bool cnd_1ec4f4{}, cnd_1ec55c{}, cnd_1ec5c4{}, cnd_1ec62c{}, cnd_1ec694{}, cnd_1ec6fc{}, cnd_1ec764{}, cnd_1ec7cc{}, cnd_1ec834{}, cnd_1ec89c{}, cnd_1ec904{};
    const u32 fr = scratch_addr(0);   // local frame of 40 bytes (entry sp = fr + 40)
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
        t6 = (u32)sub_2550F4(fr + 0, r10, r9, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        cnd_1ec4f4 = (s32)(r6 + 1) < (s32)r7;
        r0 = t6;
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
        t12 = (u32)sub_257194(fr + 0, r10, r9, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        cnd_1ec55c = (s32)(r6 + 1) < (s32)r7;
        r0 = t12;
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
        t18 = (u32)sub_256C7C(fr + 0, r10, r9, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        cnd_1ec5c4 = (s32)(r6 + 1) < (s32)r7;
        r0 = t18;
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
        t24 = (u32)sub_25750C(fr + 0, r10, r9, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        cnd_1ec62c = (s32)(r6 + 1) < (s32)r7;
        r0 = t24;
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
        t30 = (u32)sub_1E2DAC(fr + 0, r10, r9, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        cnd_1ec694 = (s32)(r6 + 1) < (s32)r7;
        r0 = t30;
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
        t36 = (u32)sub_1C3A48(fr + 0, r10, r9, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        cnd_1ec6fc = (s32)(r6 + 1) < (s32)r7;
        r0 = t36;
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
        t42 = (u32)sub_1C3A48(fr + 0, r10, r9, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        cnd_1ec764 = (s32)(r6 + 1) < (s32)r7;
        r0 = t42;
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
        t48 = (u32)sub_1C3A48(fr + 0, r10, r9, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        cnd_1ec7cc = (s32)(r6 + 1) < (s32)r7;
        r0 = t48;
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
        t54 = (u32)sub_1C3A48(fr + 0, r10, r9, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        cnd_1ec834 = (s32)(r6 + 1) < (s32)r7;
        r0 = t54;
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
        t60 = (u32)sub_1C3A48(fr + 0, r10, r9, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        cnd_1ec89c = (s32)(r6 + 1) < (s32)r7;
        r0 = t60;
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
        t66 = (u32)sub_2572C8(fr + 0, r10, r9, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        cnd_1ec904 = (s32)(r6 + 1) < (s32)r7;
        r0 = t66;
        r6 = r6 + 1;
        r4 = r4 | t66;
        if (cnd_1ec904) goto L_1ec8d4;
    }
    return r4;
}

// 0x2a98c8: machine-generated draft
GFUNC(0x2a98c8, u32, sub_2A98C8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0 + *G<u32>(r0 + 0x2c);
}

// 0x2a9b54: machine-generated draft
GFUNC(0x2a9b54, u32, sub_2A9B54, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0 + *G<u32>(r0 + 0x10);
}

// 0x2a9b94: machine-generated draft
GFUNC(0x2a9b94, u32, sub_2A9B94, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0 + *G<u32>(r0 + 0x10);
}

// 0x1014f4: machine-generated draft
GFUNC(0x1014f4, u32, sub_1014F4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)(s32)*G<s8>(0x2f0540);
    return t1;
}

// 0x103784: machine-generated draft
GFUNC(0x103784, u32, sub_103784, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)(s32)*G<s8>(0x2fe84c);
    return t1;
}

// 0x103888: machine-generated draft
GFUNC(0x103888, u32, sub_103888, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u32>(0x2f07e8);
}

// 0x103c90: machine-generated draft
GFUNC(0x103c90, u32, sub_103C90, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x2f0558) = r0;
    return r0;
}

// 0x103d6c: machine-generated draft
GFUNC(0x103d6c, u32, sub_103D6C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x2f0554) = r0;
    return r0;
}

// 0x103dc8: machine-generated draft
GFUNC(0x103dc8, u32, sub_103DC8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x2f10d8) = r0;
    return r0;
}

// 0x10a150: machine-generated draft
GFUNC(0x10a150, u32, sub_10A150, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u8>(0x2f054a);
}

// 0x10a9a0: machine-generated draft
GFUNC(0x10a9a0, u32, sub_10A9A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x2f10a4) = r0;
    *G<u32>(0x2f10a8) = r1;
    return r0;
}

// 0x10a9c0: machine-generated draft
GFUNC(0x10a9c0, u32, sub_10A9C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x2f1108) = r0;
    return r0;
}

// 0x10a9f0: machine-generated draft
GFUNC(0x10a9f0, u32, sub_10A9F0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(0x2f1101) = r0;
    return r0;
}

// 0x10aa00: machine-generated draft
GFUNC(0x10aa00, u32, sub_10AA00, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x2f1104) = r0;
    return r0;
}

// 0x1117c4: machine-generated draft
GFUNC(0x1117c4, u32, sub_1117C4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)(s32)*G<s8>(0x2f0548);
    return t1;
}

// 0x111a3c: machine-generated draft
GFUNC(0x111a3c, u32, sub_111A3C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)(s32)*G<s8>(0x2f0547);
    return t1;
}

// 0x111afc: machine-generated draft
GFUNC(0x111afc, u32, sub_111AFC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u8>(0x2f0543);
}

// 0x11e658: machine-generated draft
GFUNC(0x11e658, u32, sub_11E658, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u16>(r0 + 0x34);
    *G<u16>(r0 + 0x34) = r1;
    return t1;
}

// 0x11e744: machine-generated draft
GFUNC(0x11e744, u32, sub_11E744, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)(s32)*G<s8>(r0 + 0x38);
    *G<u8>(r0 + 0x38) = r1;
    return t1;
}

// 0x12eb70: machine-generated draft
GFUNC(0x12eb70, u32, sub_12EB70, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)(s32)*G<s8>(0x2fd18a);
    return t1;
}

// 0x1bdca8: machine-generated draft
GFUNC(0x1bdca8, u32, sub_1BDCA8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u32>(0x2f07e4);
}

// 0x1bddc0: machine-generated draft
GFUNC(0x1bddc0, u32, sub_1BDDC0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return (r1 + 1) * 0x144;
}

// 0x200738: machine-generated draft
GFUNC(0x200738, u32, sub_200738, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u32>(0x2f0550);
}

// 0x204cf4: machine-generated draft
GFUNC(0x204cf4, u32, sub_204CF4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)(s32)*G<s8>(0x2f0661);
    return t1;
}

// 0x204d04: machine-generated draft
GFUNC(0x204d04, u32, sub_204D04, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u32>(0x2fd1a4);
}

// 0x204d14: machine-generated draft
GFUNC(0x204d14, u32, sub_204D14, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)(s32)*G<s8>(0x2fd189);
    return t1;
}

// 0x2063b8: machine-generated draft
GFUNC(0x2063b8, u32, sub_2063B8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(r0 + 4);
    return ((t1 != 0) ? 1 : t1);
}

// 0x208114: machine-generated draft
GFUNC(0x208114, u32, sub_208114, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u8>(0x2f0542);
}

// 0x20aa5c: machine-generated draft
GFUNC(0x20aa5c, u32, sub_20AA5C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0;
    *G<u32>(r0 + 4) = 0;
    return r0;
}

// 0x20cec8: machine-generated draft
GFUNC(0x20cec8, u32, sub_20CEC8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u32>(0x2f0554);
}

// 0x20ced8: machine-generated draft
GFUNC(0x20ced8, u32, sub_20CED8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u32>(0x2f0558);
}

// 0x20cee8: machine-generated draft
GFUNC(0x20cee8, u32, sub_20CEE8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(0x2f0546) = r0;
    return r0;
}

// 0x20cef8: machine-generated draft
GFUNC(0x20cef8, u32, sub_20CEF8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(0x2f0545) = r0;
    return r0;
}

// 0x20d184: machine-generated draft
GFUNC(0x20d184, u32, sub_20D184, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(0x2f054a) = r0;
    return r0;
}

// 0x20d6d4: machine-generated draft
GFUNC(0x20d6d4, u32, sub_20D6D4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u32>(0x2f07e0);
}

// 0x20d7e4: machine-generated draft
GFUNC(0x20d7e4, u32, sub_20D7E4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)(s32)*G<s8>(0x2f0549);
    return t1;
}

// 0x20d7f4: machine-generated draft
GFUNC(0x20d7f4, u32, sub_20D7F4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u8>(0x2f0546);
}

// 0x25e5e8: machine-generated draft
GFUNC(0x25e5e8, u32, sub_25E5E8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0x2e1c5c;
    return r0;
}

// 0x260ac4: machine-generated draft
GFUNC(0x260ac4, u32, sub_260AC4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x2f0d2c) = r0;
    return r0;
}

// 0x262e18: machine-generated draft
GFUNC(0x262e18, u32, sub_262E18, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)(s32)*G<s8>(0x2f0d4d);
    return t1;
}

// 0x2a923c: machine-generated draft
GFUNC(0x2a923c, u32, sub_2A923C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u32>(r0 + 8);
    if (t1 != 0) { t2 = *G<u32>(t1); }
    return ((t1 != 0) ? t2 : t1);
}

// 0x10a100: machine-generated draft
GFUNC(0x10a100, u32, sub_10A100, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<float>(r0 + 0x50) = 0.0f;
    *G<float>(r0 + 0x5c) = 0.0f;
    return r0;
}
