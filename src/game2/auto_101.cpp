// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x3e6620: machine-generated draft
// not decompiled yet: sub_1E0EBC, sub_2CAEF4, sub_3DFD9C, sub_3DFF54, sub_3E0594, sub_3E1448, sub_3E2768, sub_3E40A4
GFUNC(0x3e6620, u32, sub_3E6620, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_3e66a8{}, cnd_3e66cc{}, cnd_3e675c{}, cnd_3e6780{};
    t1 = *G<u32>(r0 + 4);
    r7 = r0;
    r0 = t1;
    if (!((t1 == 1) || (t1 == 2))) {
        if (!((r0 == 3) || (r0 == 6))) {
            t2 = *G<u32>(0x540898);
            t3 = *G<u8>(t2 + 0x1c);
            if (t3 == 0) { t4 = *G<u16>(t2 + 0x10); }
            r0 = ((t3 == 0) ? t4 : t2);
            r1 = t3;
            r6 = (((t3 != 0) || (((t3 == 0) ? t4 : t2) != 0)) ? 0 : r6);
            if ((t3 == 0) && (((t3 == 0) ? t4 : t2) == 0)) goto L_3e6670;
            goto L_3e66a0;
        }
    }
    t5 = (u32)sub_2CAEF4(r7, 0, r2, r3);
    r0 = t5;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_3e6670:
    t6 = *G<u32>(r7 + 4);
    r0 = t6;
    r8 = 0;
    switch (t6) {
        case 0: goto L_3e6750;
        case 1: goto L_3e66e0;
        case 2: goto L_3e66f4;
        case 3: goto L_3e6708;
        case 4: goto L_3e671c;
        case 5: goto L_3e6730;
        case 6: goto L_3e6744;
    }
    goto L_3e6750;
L_3e66a0:
    r4 = 0;
    r5 = r7 + (r6 << 5);
L_3e66a8:
    t7 = *G<u32>((r5 + (r4 << 2)) + 0xbdc0);
    if (t7 != 0) { t8 = (u32)sub_1E0EBC(t7, 0, r2, r3, 0.0f, 0.0f, 0, 0, f2, f3); }
    cnd_3e66a8 = (r4 + 1) < 8;
    r0 = ((t7 != 0) ? t8 : t7);
    r4 = r4 + 1;
    if (cnd_3e66a8) goto L_3e66a8;
    cnd_3e66cc = (r6 + 1) < 2;
    r6 = r6 + 1;
    if (cnd_3e66cc) goto L_3e66a0;
    return 0;
L_3e66e0:
    t9 = (u32)sub_3DFF54(r7, 0, 0, r3, 0.0f, 0.0f, 0, 0, f2, f3);
    r0 = t9;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_3e674c;
L_3e66f4:
    t10 = (u32)sub_3E2768(r7, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    r0 = t10;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_3e674c;
L_3e6708:
    t11 = (u32)sub_3E40A4(r7, 0, 0, r3, f0, f1);
    r0 = t11;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_3e674c;
L_3e671c:
    t12 = (u32)sub_3E0594(r7, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    t13 = xr.r1;
    r0 = t12;
    r1 = t13;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_3e674c;
L_3e6730:
    t14 = (u32)sub_3DFD9C(r7, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    r0 = t14;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_3e674c;
L_3e6744:
    t15 = (u32)sub_3E1448(r7, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    r0 = t15;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_3e674c:
    r8 = r0;
L_3e6750:
    r6 = 0;
L_3e6754:
    r4 = 0;
    r5 = r7 + (r6 << 5);
L_3e675c:
    t16 = *G<u32>((r5 + (r4 << 2)) + 0xbdc0);
    if (t16 != 0) { t17 = (u32)sub_1E0EBC(t16, 0, r2, r3, 0.0f, 0.0f, 0, 0, f2, f3); }
    cnd_3e675c = (r4 + 1) < 8;
    r0 = ((t16 != 0) ? t17 : t16);
    r4 = r4 + 1;
    if (cnd_3e675c) goto L_3e675c;
    cnd_3e6780 = (r6 + 1) < 2;
    r6 = r6 + 1;
    if (cnd_3e6780) goto L_3e6754;
    return r8;
}

// 0x3e6798: machine-generated draft
// not decompiled yet: sub_271BB0, sub_271C90, sub_271DFC, sub_2748D8, sub_27589C, sub_2B5D38, sub_2B5D4C, sub_2FB280, sub_305300, sub_309A20, sub_30A1DC, sub_3E73C8, sub_3E832C
GFUNC(0x3e6798, u32, sub_3E6798, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t11{}, t12{}, t14{}, t17{}, t19{}, t2{}, t20{}, t21{}, t22{}, t24{}, t26{}, t28{}, t3{}, t30{}, t32{}, t34{}, t35{}, t36{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t44{}, t45{}, t47{}, t49{}, t5{}, t51{}, t53{}, t54{}, t55{}, t56{}, t58{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_3e6af4{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = *G<u32>((r0 + (((r1 << 7) - ((r1 << 4) - r1)) << 2)) + 0xec);
    t2 = (u32)sub_305300(r0, 1, (t1 << 0x1c) >> 0x1d);
    t3 = xr.r1;
    *G<u32>(fr + 0) = t2;
    t4 = *G<u8>((r0 + ((t1 << 0x1c) >> 0x1d)) + 0x1d);
    r6 = r0;
    r8 = r1;
    r7 = (r0 + (((r1 << 7) - ((r1 << 4) - r1)) << 2)) + 0xec;
    r10 = (t1 << 0x1c) >> 0x1d;
    r2 = ((t4 == 8) ? 1 : 0);
    r3 = 0;
    r14 = 0;
    r4 = r0 + ((t1 << 0x1c) >> 0x1d);
    r0 = t4;
    r1 = t3;
    if (!((t4 == 8) || (t4 == 9))) {
        r3 = ((r0 == 0xa) ? ((r0 == 0xa) ? 1 : r2) : r3);
        r2 = ((r0 == 0xa) ? 1 : r2);
        if (r0 != 0xa) goto L_3e682c;
    }
    t5 = (u32)sub_3E73C8(r6, r8, r2, r3, f0);
    t6 = *G<u32>(r6 + 0x3c);
    t7 = (u32)sub_30A1DC();
    *G<u32>(t7 + 4) = 0;
    *G<u32>(t7) = t6;
    r1 = t7;
    r0 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t6;
L_3e682c:
    t8 = *G<u8>(r4 + 0x1d);
    r0 = t8;
    if (t8 != 2) {
        *G<u8>(r6 + 0x36) = 0xff;
        t9 = *G<u8>(r4 + 0x1d);
        r0 = t9;
        r11 = 1;
        switch (t9) {
            case 0: goto L_3e69ec;
            case 1: goto L_3e69e0;
            case 2: goto L_3e69ec;
            case 3: goto L_3e6880;
            case 4: goto L_3e6970;
            case 5: goto L_3e69cc;
        }
        goto L_3e69ec;
    }
    return sub_3E832C(r6, r8, 0, 0, f0, f1, 0, 0, f2, f3);
L_3e6880:
    t11 = (u32)sub_2FB280(*G<u32>(fr + 0));
    r0 = t11;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t11 == 0) goto L_3e69e0;
    t12 = (u32)(s32)*G<s8>(r4 + 0x2d);
    t14 = (u32)sub_2B5D4C(*G<u32>(fr + 0), 3);
    *G<u32>(fr + 4) = t14;
    t17 = (u32)sub_2B5D38(*G<u32>(fr + 0), 3);
    t19 = *G<u32>(*G<u32>(fr + 4));
    r5 = t12;
    r0 = t19;
    r1 = 3;
    r2 = 0;
    r14 = 0;
    r9 = t17;
    if ((t19 & 0x180) != 0) {
        t20 = (u32)sub_271DFC(r9 & 0xff, 1, r10, r5 & 0xff, f0, f1, 0, 0, f2, f3);
        r3 = 0;
        r0 = t20;
        r2 = 0;
        r1 = 0;
        r14 = 0;
        if (t20 == 0) goto L_3e6950;
        goto L_3e69ec;
    }
    t21 = (u32)sub_271C90(r6, r5 & 0xff, (r8 + 1) & 0xff);
    r0 = t21;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    if (r5 != t21) {
        r5 = ((r0 != 0xff) ? (u32)(s32)(s8)r0 : r5);
        if (r0 == 0xff) goto L_3e693c;
    }
    t22 = (u32)sub_271DFC(r9 & 0xff, 1, r10, r5 & 0xff, f0, f1, 0, 0, f2, f3);
    if (t22 != 0) { *G<u8>(r4 + 0x2d) = r5; }
    r3 = 0;
    r0 = t22;
    r2 = 0;
    r1 = 0;
    r14 = 0;
    if (t22 != 0) goto L_3e69ec;
    goto L_3e6950;
L_3e693c:
    *G<u8>(r4 + 0x1d) = 0;
    *G<u8>(r4 + 0x2d) = 0xff;
    r1 = 0;
    r0 = 0xff;
    goto L_3e69ec;
L_3e6950:
    *G<u8>(r4 + 0x1d) = r11;
    t24 = (u32)sub_27589C(*G<u32>(fr + 0), 1, 0xb1);
    r0 = t24;
    r2 = 0;
    r1 = 1;
    r14 = 0;
    goto L_3e69ec;
L_3e6970:
    t26 = (u32)sub_2FB280(*G<u32>(fr + 0));
    r0 = t26;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t26 == 0) goto L_3e69e0;
    t28 = (u32)sub_2B5D38(*G<u32>(fr + 0), 4);
    t30 = (u32)sub_271DFC(t28 & 0xff, 1, r10, *G<u8>(r4 + 0x2d), f0, f1, 0, 0, f2, f3);
    r0 = t30;
    r1 = 0;
    r14 = 0;
    r3 = 0;
    r2 = 0;
    if (t30 != 0) goto L_3e69ec;
    t32 = (u32)sub_27589C(*G<u32>(fr + 0), 4, 0xb2);
    r0 = t32;
    r2 = 0;
    r1 = 4;
    r14 = 0;
    goto L_3e69ec;
L_3e69cc:
    t34 = (u32)sub_2FB280(*G<u32>(fr + 0));
    r0 = t34;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t34 != 0) goto L_3e69ec;
L_3e69e0:
    t35 = (u32)sub_271BB0(r6, r10);
    r1 = 0;
    r0 = t35;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_3e69ec:
    t36 = *G<u8>(r4 + 0x1d);
    t38 = (u32)sub_2B5D38(*G<u32>(fr + 0), t36);
    t39 = *G<u32>(r7);
    *G<u32>(r7) = (0xf07fffff & (t38 << 0xc)) | ((t39 & 0xff8fffff) & 0xfff00fff);
    t40 = (u32)(s32)*G<s8>(r4 + 0x2d);
    t41 = (((0xf07fffff & (t38 << 0xc)) | ((t39 & 0xff8fffff) & 0xfff00fff)) & 0xf87fffff) | (0x7800000 & (t40 << 0x17));
    *G<u32>(r7) = t41;
    t42 = *G<u32>(0x4ec440);
    t44 = *G<u32>(*G<u32>(t42 + 0xe4));
    if (t44 > ((t41 << 9) >> 0x15)) { *G<u32>(t42 + 0xec) = (t41 << 9) >> 0x15; }
    if (t44 > ((t41 << 9) >> 0x15)) { *G<u8>(t42 + 0xf4) = r11; }
    t45 = (u32)sub_309A20(t42 + 0xe0, ((t44 <= ((t41 << 9) >> 0x15)) ? 0xffffffff : ((t41 << 9) >> 0x15)));
    *G<u32>(t42 + 0xf0) = t45;
    t47 = *G<u32>(r7);
    r1 = (u32)((s32)(t47 << 5) >> 0x1c);
    r0 = t47 << 5;
    r14 = 0;
    r2 = 0;
    r8 = 0x7800000;
    r4 = t42 + 0xe0;
    r5 = t45;
    if (!((s32)(u32)((s32)(t47 << 5) >> 0x1c) < 0)) {
        t49 = *G<u8>((r6 + ((*G<u32>(r5) << 0x17) >> 0x1e)) + 0xbdac);
        r1 = t49;
        if ((s32)t49 > (s32)(u32)((s32)r0 >> 0x1c)) goto L_3e6b1c;
    }
    t51 = *G<u8>((r6 + ((*G<u32>(r5) << 0x17) >> 0x1e)) + 0xbdac);
    r0 = t51;
    r4 = 0;
    if ((s32)t51 > (s32)0) {
    L_3e6abc:
        t53 = (u32)sub_305300(r6, (*G<u32>(r5) << 0x17) >> 0x1e, r4);
        t54 = xr.r1;
        t55 = (u32)(s32)*G<s16>(t53 + 0x5c);
        r0 = t55;
        r2 = 0;
        r1 = t54;
        r3 = 0;
        r14 = 0;
        if ((s32)t55 > (s32)0) {
            t56 = *G<u32>(r7);
            *G<u32>(r7) = (t56 & 0xf87fffff) | (r8 & (r4 << 0x17));
            r0 = (t56 & 0xf87fffff) | (r8 & (r4 << 0x17));
            r1 = r8 & (r4 << 0x17);
        }
        t58 = *G<u8>((r6 + ((*G<u32>(r5) << 0x17) >> 0x1e)) + 0xbdac);
        cnd_3e6af4 = (s32)t58 > (s32)(u32)(s32)(s8)(r4 + 1);
        r0 = t58;
        r1 = r4 + 1;
        r4 = (u32)(s32)(s8)(r4 + 1);
        if (cnd_3e6af4) goto L_3e6abc;
    }
L_3e6b1c:
    return sub_2748D8(r6, r7, 0, 0, f0, f1, 0, 0, f2, f3);
}

// 0x3e6b34: machine-generated draft
// not decompiled yet: sub_271F84, sub_2763C0, sub_2E0778, sub_307DD8
GFUNC(0x3e6b34, u32, sub_3E6B34, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{}, r14{};
    float f1{}, f16{};
    u32 t1{}, t10{}, t11{}, t13{}, t16{}, t17{}, t18{}, t19{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t2{}, t3{};
    bool cnd_3e6b88{}, cnd_3e6bd8{}, cnd_3e6bf4{}, cnd_3e6c00{}, cnd_3e6c0c{}, cnd_3e6c54{};
    const Frame fr(56);   // 56 bytes of locals
    t1 = *G<u32>(0x4e676c);
    t2 = *G<float>(t1 + 0x84);
    t3 = *G<float>(t1 + 0x7c);
    *G<u8>(r0 + 0xbdae) = 0;
    t4 = *G<u8>(r0 + 0xbdac);
    r5 = r0;
    r2 = r0 + 0xbdae;
    r7 = r0 + 0xbdac;
    r1 = 0;
    r3 = 0;
    f16 = t2;
    f1 = t3;
    r12 = t4;
    f0 = 0.0f;
    r8 = fr + 0x10;
    r0 = 0;
    if ((s32)t4 > (s32)0) {
    L_3e6b88:
        t5 = *G<u8>(r2);
        t6 = *G<u32>((r5 + ((((r1 << 5) - r1) + (r1 << 6)) << 3)) + 0xd8b0);
        *G<u8>(r8 + t5) = r1;
        *G<u8>(r2) = t5 + 1;
        t7 = *G<u32>(t6 + 0x58);
        t8 = (((s32)r1 > (s32)0) ? (((r0 + ((t7 << 0x17) >> 0x1b)) & 0xff) + 1) : ((r0 + ((t7 << 0x17) >> 0x1b)) & 0xff));
        cnd_3e6b88 = (s32)r12 > (s32)(r1 + 1);
        r3 = t7 << 0x17;
        r4 = t5;
        r6 = t5 + 1;
        r0 = (((s32)r1 > (s32)0) ? (t8 & 0xff) : t8);
        r1 = r1 + 1;
        if (cnd_3e6b88) goto L_3e6b88;
    }
    *G<u8>(0x10612 + r5) = 2;
    cnd_3e6bd8 = r0 > 0x14;
    r1 = 0x10612 + r5;
    r3 = 2;
    r0 = ((r0 > 0x14) ? 0x1a : r0);
    if (!(cnd_3e6bd8)) {
        cnd_3e6bf4 = r0 > 0xe;
        r0 = ((r0 > 0xe) ? 0x14 : r0);
        if (!(cnd_3e6bf4)) {
            cnd_3e6c00 = r0 > 8;
            r0 = ((r0 > 8) ? 0xe : r0);
            if (!(cnd_3e6c00)) {
                cnd_3e6c0c = r0 <= 2;
                r0 = ((r0 > 2) ? 8 : r0);
                if (cnd_3e6c0c) goto L_3e6c1c;
            }
        }
    }
    *G<u8>(r1) = r0;
L_3e6c1c:
    *G<float>(fr + 4) = f0;
    *G<float>(fr + 8) = f1;
    t9 = *G<u8>(r2);
    *G<float>(fr + 0) = ((float)(s32)(t9 - 1) * f16) * -0.5f;
    t10 = *G<u8>(r7);
    r0 = t10;
    r4 = 0;
    f1 = -0.5f;
    f0 = ((float)(s32)(t9 - 1) * f16) * -0.5f;
    if ((s32)t10 > (s32)0) {
    L_3e6c54:
        t11 = *G<u8>(r8 + r4);
        t13 = (u32)sub_307DD8(*G<u32>((r5 + ((((t11 << 5) - t11) + (t11 << 6)) << 3)) + 0xd5c4), fr + 0);
        *G<float>(fr + 0) = *G<float>(fr + 0) + f16;
        t16 = (u32)sub_271F84((r5 + ((((t11 << 5) - t11) + (t11 << 6)) << 3)) + 0xd5c0);
        t17 = (u32)sub_2763C0((r5 + ((((t11 << 5) - t11) + (t11 << 6)) << 3)) + 0xd5c0, 0);
        t18 = (u32)sub_2E0778((r5 + ((((t11 << 5) - t11) + (t11 << 6)) << 3)) + 0xd5c0, 0, 0, 6, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t19 = *G<u8>(r7);
        cnd_3e6c54 = (s32)t19 > (s32)(r4 + 1);
        r0 = t19;
        r1 = 0;
        r6 = (r5 + ((((t11 << 5) - t11) + (t11 << 6)) << 3)) + 0xd5c0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = r4 + 1;
        if (cnd_3e6c54) goto L_3e6c54;
    }
    return r0;
}

// 0x3e6cd8: machine-generated draft
// not decompiled yet: sub_2752D8, sub_275348
GFUNC(0x3e6cd8, u32, sub_3E6CD8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    t1 = *G<u8>(r0 + 0x10617);
    t2 = (u32)sub_275348((r0 + (((t1 << 4) - t1) << 2)) + 0x10618, r1, 0, 0, f0, f1, 0, 0, f2, f3);
    t3 = *G<u8>(r0 + 0x10617);
    *G<float>((r0 + (((t3 << 4) - t3) << 2)) + 0x1064c) = 0.0f;
    *G<float>((r0 + (((t3 << 4) - t3) << 2)) + 0x10650) = f0;
    t4 = *G<u8>(r0 + 0x10617);
    t5 = (u32)sub_2752D8((r0 + (((t4 << 4) - t4) << 2)) + 0x10618, r2, 1, 0, 80.0f, 0.0f, 0, 0, 0.0f);
    t6 = *G<u8>(r0 + 0x10617);
    *G<u8>(r0 + 0x10617) = (t6 + 1) & 7;
    return (t6 + 1) & 7;
}

// 0x3e6d7c: machine-generated draft
// not decompiled yet: sub_16B3A8, sub_2FB980, sub_2FBB68, sub_2FC8B8, sub_2FCA24, sub_2FCA80, sub_305300, sub_309A20, sub_30A1DC
GFUNC(0x3e6d7c, u32, sub_3E6D7C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f1{}, f2{}, f16{};
    u32 t10{}, t11{}, t13{}, t15{}, t17{}, t18{}, t2{}, t20{}, t22{}, t23{}, t25{}, t27{}, t28{}, t29{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t37{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t50{}, t51{}, t52{}, t53{}, t54{}, t56{}, t58{}, t59{}, t6{}, t61{}, t63{}, t64{}, t65{}, t66{}, t69{}, t7{}, t71{}, t72{}, t73{}, t75{}, t76{}, t80{}, t81{}, t82{}, t83{}, t84{}, t85{}, t86{}, t88{}, t9{}, t90{}, t91{};
    u64 t87{}, t89{};
    bool cnd_3e6efc{}, cnd_3e71d0{}, cnd_3e72bc{}, cnd_3e7318{}, cnd_3e7394{}, cnd_3e73a4{};
    const Frame fr(120);   // 120 bytes of locals
    *G<u32>(fr + 68) = r0;
    *G<u32>(fr + 72) = r1;
    *G<u32>(fr + 76) = r2;
    *G<u32>(fr + 80) = r3;
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 0x28) = 0xffffffff;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 0xc) = 0;
    *G<u32>(fr + 0x10) = 0;
    *G<u32>(fr + 0x14) = 0;
    *G<u32>(fr + 0x18) = 0;
    *G<u32>(fr + 0x1c) = 0;
    t2 = (u32)sub_305300(r0, 0, *G<u32>(fr + 0x48));
    *G<u32>(fr + 0x34) = t2;
    t4 = *G<u32>(0x4ec440);
    t6 = *G<u32>(*G<u32>(t4 + 0xe4));
    if (t6 > r2) { *G<u32>(t4 + 0xec) = r2; }
    if (t6 > r2) { *G<u8>(t4 + 0xf4) = ((t6 > r2) ? 1 : t6); }
    t7 = (u32)sub_309A20(t4 + 0xe0, ((t6 <= r2) ? 0xffffffff : r2));
    *G<u32>(t4 + 0xf0) = t7;
    *G<u32>(fr + 0x2c) = t7;
    t9 = *G<u32>(t7);
    r1 = 3;
    r10 = r2;
    r11 = r0;
    r8 = 0;
    r9 = r3;
    r14 = 0;
    r4 = t4 + 0xe0;
    r0 = t9;
    r2 = t9 << 0x1d;
    r3 = 0;
    if (3 != ((t9 << 0x1d) >> 0x1e)) goto L_3e6efc;
    r0 = r10 - 0x199;
    if (!(((r10 - 0x100) == 0x99) || ((r10 - 0x199) == 1))) {
        if ((r0 != 0x82) && (r0 != 0x83)) goto L_3e6edc;
    }
    if (!((r9 == 0) || (r9 == 1))) {
        if (!((r9 != 2) && (r9 != 3))) {
            t10 = *G<u8>(0xbdac + r11);
            r0 = t10;
            if (t10 == 8) goto L_3e6ef4;
            t11 = (u32)sub_2FBB68(r11);
            r0 = t11;
            r1 = r10 - 0x199;
            r2 = 0x530640;
            r3 = 0;
            r14 = 0;
            if ((r10 - 0x100) != 0x99) {
                if (r1 == 1) goto L_3e6ec0;
                if (r1 != 0x82) {
                    if (r1 == 0x83) goto L_3e6ec0;
                    goto L_3e6edc;
                }
            }
            t13 = (u32)sub_2FB980(0, r0);
            r1 = 0;
            r0 = t13;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t13 == 0) goto L_3e6ef4;
            goto L_3e6edc;
        L_3e6ec0:
            t15 = (u32)sub_16B3A8(*G<u32>(r2) + 0x54, r0);
            r1 = 0;
            r0 = t15;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t15 == 0) goto L_3e6ef4;
        }
    }
L_3e6edc:
    r0 = (u32)(s32)(s8)*G<u32>(fr + 0x48);
L_3e6ee4:
    return r0;
L_3e6ef4:
    r0 = 0xffffffff;
    goto L_3e6ee4;
L_3e6efc:
    *G<u32>(fr + 0x30) = r11 + 0xbd00;
    t17 = (u32)(s32)*G<s8>(r11 + 0xbdad);
    if ((r0 & 0x180) == 0) { t18 = (u32)(s32)*G<s8>(r11 + 0xbdac); }
    cnd_3e6efc = (s32)(((r0 & 0x180) == 0) ? t18 : t17) <= (s32)0;
    r7 = (((r0 & 0x180) == 0) ? t18 : t17);
    r4 = 0;
    f16 = (((s32)(((r0 & 0x180) == 0) ? t18 : t17) > (s32)0) ? 1.0f : f16);
    r0 = r11 + 0xbd00;
    if (!(cnd_3e6efc)) {
    L_3e6f20:
        *G<u32>(fr + 0x20) = *G<u32>(fr + 0x48);
        *G<u32>(fr + 0x24) = r4 & 0xff;
        t20 = *G<u32>(0x4ec440);
        t22 = *G<u32>(*G<u32>(t20 + 0xe4));
        if (t22 > r10) { *G<u32>(t20 + 0xec) = r10; }
        if (t22 > r10) { *G<u8>(t20 + 0xf4) = ((t22 > r10) ? 1 : t22); }
        t23 = (u32)sub_309A20(t20 + 0xe0, ((t22 <= r10) ? 0xffffffff : r10));
        *G<u32>(t20 + 0xf0) = t23;
        t25 = *G<u32>(t23);
        t27 = (u32)sub_305300(r11, (t25 << 0x17) >> 0x1e, *G<u32>(fr + 0x24));
        t28 = xr.r1;
        t29 = (u32)(s32)*G<s16>(t27 + 0x5c);
        r0 = t29;
        r1 = t28;
        r5 = t27;
        r2 = 0;
        r14 = 0;
        r6 = t23;
        r3 = 0;
        if ((s32)t29 > (s32)0) {
            t30 = *G<u32>(r6);
            r0 = t30;
            r1 = 1;
            r2 = t30 << 0x13;
            if (1 == ((t30 << 0x13) >> 0x1c)) {
                t31 = *G<u32>(fr + 0x20);
                t32 = *G<u32>(fr + 0x24);
                r3 = fr + 0x20;
                r1 = t31;
                r2 = t32;
                if (t31 != t32) goto L_3e71d0;
            }
            r1 = r9;
            if (r9 == 1) goto L_3e7054;
            if (r1 != 2) {
                if (r9 != 3) goto L_3e70ec;
                if ((r0 & 0x180) == 0) { t33 = *G<u32>(fr + 0x20); }
                if ((r0 & 0x180) == 0) { t34 = *G<u32>(fr + 0x24); }
                t35 = ((r0 & 0x180) == 0) && ((((r0 & 0x180) == 0) ? t33 : r0) == (((r0 & 0x180) == 0) ? t34 : r1));
                r1 = (((r0 & 0x180) == 0) ? t34 : r1);
                r0 = (((r0 & 0x180) == 0) ? t33 : r0);
                if (t35 != 0) goto L_3e70ec;
            }
        L_3e6fe4:
            t37 = (u32)sub_305300(r11, 0, *G<u32>(fr + 0x20));
            t39 = (u32)sub_2FCA80(t37, 0x5a);
            t40 = xr.r1;
            r2 = 0;
            r1 = t40;
            r0 = t39;
            r3 = 0;
            r14 = 0;
            if (t39 != 0) {
                t41 = *G<u32>(r6);
                r2 = t41;
                if ((t41 & 6) != 0) {
                    r1 = r2 & 6;
                    if ((r2 & 6) != 2) goto L_3e7030;
                }
                r1 = r2 & 0x78;
                if ((r2 & 0x78) == 0x18) goto L_3e71d0;
            }
        L_3e7030:
            t42 = *G<u32>(r6);
            r0 = (t42 << 0x1d) >> 0x1e;
            if (((t42 << 0x1d) >> 0x1e) == 0) goto L_3e7068;
            if (r0 == 1) goto L_3e70a8;
            if (r0 != 2) goto L_3e70ec;
            goto L_3e70c4;
        L_3e7054:
            if ((r0 & 0x180) == 0) { t43 = *G<u32>(fr + 0x20); }
            if ((r0 & 0x180) == 0) { t44 = *G<u32>(fr + 0x24); }
            t45 = ((r0 & 0x180) != 0) || ((((r0 & 0x180) == 0) ? t43 : r0) != (((r0 & 0x180) == 0) ? t44 : r1));
            r1 = (((r0 & 0x180) == 0) ? t44 : r1);
            r0 = (((r0 & 0x180) == 0) ? t43 : r0);
            if (t45 != 0) goto L_3e70ec;
            goto L_3e6fe4;
        L_3e7068:
            t46 = (u32)sub_2FCA80(r5, 0x14);
            t47 = xr.r1;
            r1 = t47;
            r0 = t46;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t46 != 0) {
                t48 = *G<u8>(r6 + 0x32);
                r0 = t48;
                if (t48 == 0) goto L_3e70ec;
            }
            t50 = (u32)sub_2FCA24(r5, *G<u8>(r6 + 0x32));
            r1 = 0;
            r0 = t50;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t50 == 0) goto L_3e70ec;
            goto L_3e71d0;
        L_3e70a8:
            t51 = (u32)sub_2FCA80(r5, 0x14);
            t52 = xr.r1;
            r1 = t52;
            r0 = t51;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t51 != 0) goto L_3e71d0;
            goto L_3e70ec;
        L_3e70c4:
            t53 = (u32)(s32)*G<s16>(r5 + 0x5c);
            t54 = (u32)(s32)*G<s16>(r5 + 0x60);
            r0 = t53;
            r1 = t54;
            f0 = (float)(s32)t53 / (float)(s32)t54;
            f1 = (float)(s32)t54;
            f2 = (float)(s32)t53;
            if (((float)(s32)t53 / (float)(s32)t54) >= f16) goto L_3e71d0;
        L_3e70ec:
            t56 = *G<u32>(*G<u32>(fr + 0x2c));
            r0 = (t56 << 0x1d) >> 0x1e;
            if (((t56 << 0x1d) >> 0x1e) != 0) {
                if (r0 == 1) goto L_3e7138;
                if (r0 != 2) goto L_3e71c4;
                goto L_3e718c;
            }
            if (r9 != 0) {
                if (((r9 != 1) && (r9 != 2)) && (r9 != 3)) goto L_3e71c4;
            }
            *G<u32>((fr + 0) + (r4 << 2)) = 1;
            r1 = 1;
            goto L_3e71c4;
        L_3e7138:
            t58 = (u32)sub_2FCA80(*G<u32>(fr + 0x34), 0x55);
            t59 = xr.r1;
            r0 = t58;
            r1 = t59;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t58 != 0) {
                t61 = (u32)(s32)*G<s8>(*G<u32>(fr + 0x30) + 0xa8);
                r0 = t61;
                if ((s32)t61 >= (s32)0) {
                    t63 = (u32)(s32)*G<s8>(*G<u32>(fr + 0x30) + 0xa8);
                    r0 = t63;
                    goto L_3e6ee4;
                }
            }
            if ((r9 == 0) || (r9 == 1)) goto L_3e71ac;
            if (r9 == 2) goto L_3e71b8;
            if (r9 == 3) goto L_3e71ac;
            goto L_3e71c4;
        L_3e718c:
            if (r9 != 0) {
                if (r9 != 1) {
                    if (r9 == 2) goto L_3e71b8;
                    if (r9 != 3) goto L_3e71c4;
                }
            }
        L_3e71ac:
            *G<u32>((fr + 0) + (r4 << 2)) = 1;
            r0 = 1;
            goto L_3e71c4;
        L_3e71b8:
            t64 = (u32)(s32)*G<s16>(r5 + 0x5c);
            *G<u32>((fr + 0) + (r4 << 2)) = 0x3e8 - t64;
            r0 = t64;
            r1 = 0x3e8 - t64;
        L_3e71c4:
            t65 = *G<u32>((fr + 0) + (r4 << 2));
            r0 = t65;
            r8 = ((t65 > r8) ? t65 : r8);
        }
    L_3e71d0:
        cnd_3e71d0 = (s32)(u32)(s32)(s8)(r4 + 1) < (s32)r7;
        r0 = r4 + 1;
        r4 = (u32)(s32)(s8)(r4 + 1);
        if (cnd_3e71d0) goto L_3e6f20;
    }
    if (!((r9 == 0) || (r9 == 1))) {
        if (r9 == 2) goto L_3e72cc;
        if (r9 != 3) goto L_3e72cc;
    }
    r9 = r8;
    r4 = 0;
    r10 = (((s32)r7 > (s32)0) ? 1 : r10);
    r6 = (((s32)r7 > (s32)0) ? (fr + 0) : r6);
    if ((s32)r7 > (s32)0) {
    L_3e7214:
        t66 = *G<u32>(r6 + (r4 << 2));
        r0 = t66;
        if (t66 != 0) {
            t69 = (u32)sub_305300(r11, (*G<u32>(*G<u32>(fr + 0x2c)) << 0x17) >> 0x1e, r4);
            t71 = (u32)sub_2FCA80(t69, 0x58);
            t72 = xr.r1;
            r0 = t71;
            r2 = 0;
            r1 = t72;
            r3 = 0;
            r14 = 0;
            if (t71 != 0) {
                t73 = *G<u32>(0x4ec440);
                t75 = *G<u32>(*G<u32>(t73 + 0x1e0));
                if (t75 > 0x58) { *G<u32>(t73 + 0x1e8) = 0x58; }
                if (t75 > 0x58) { *G<u8>(t73 + 0x1f0) = r10; }
                t76 = (u32)sub_309A20(t73 + 0x1dc, ((t75 <= 0x58) ? 0xffffffff : 0x58));
                *G<u32>(t73 + 0x1ec) = t76;
                t80 = (u32)(s32)*G<s16>((t76 + (6 & (*G<u32>(*G<u32>(fr + 0x2c)) >> 6))) + 8);
                t81 = (u32)sub_2FC8B8(t80);
                r0 = t81;
                r1 = 0;
                r5 = t73 + 0x1dc;
                r2 = 0;
                r14 = 0;
                r3 = 0;
                if (t81 != 0) {
                    t82 = *G<u32>(r6 + (r4 << 2));
                    *G<u32>(r6 + (r4 << 2)) = t82 + r9;
                    r0 = t82;
                    r8 = t82 + r9;
                }
            }
        }
        cnd_3e72bc = (s32)(u32)(s32)(s8)(r4 + 1) < (s32)r7;
        r0 = r4 + 1;
        r4 = (u32)(s32)(s8)(r4 + 1);
        if (cnd_3e72bc) goto L_3e7214;
    }
L_3e72cc:
    r4 = 0;
    if ((s32)r7 > (s32)0) {
        r1 = 0;
        r0 = fr + 0;
        r2 = 0;
        goto L_3e72f8;
    L_3e72f8:
        t83 = *G<u32>(r0);
        if (t83 != r8) { *G<u32>(r0) = r2; }
        r3 = t83;
        if (t83 == r8) {
            *G<u32>(fr + 0x28) = (u32)(s32)(s8)r1;
            r12 = r4 + 1;
            r3 = (u32)(s32)(s8)r1;
            r4 = (r4 + 1) & 0xff;
        }
        cnd_3e7318 = (u32)(s32)(s8)(r7 - 1) != 0;
        r3 = r7 - 1;
        r0 = r0 + 4;
        r1 = r1 + 1;
        r7 = (u32)(s32)(s8)(r7 - 1);
        if (cnd_3e7318) goto L_3e72f8;
        if (r4 > 1) {
            t84 = (u32)sub_30A1DC();
            t85 = *G<u32>(t84);
            t86 = *G<u32>(t84 + 4);
            t87 = (u64)t85 * (u64)0x6c078965;
            t88 = (((t85 * 0x5d588b65) + ((t86 * 0x6c078965) + (u32)(t87 >> 32))) + 0) + (((0x269ec3 + (u32)t87) < 0x269ec3) ? 1 : 0);
            *G<u32>(t84) = 0x269ec3 + (u32)t87;
            *G<u32>(t84 + 4) = t88;
            t89 = (u64)t88 * (u64)r4;
            t90 = *G<u8>(r11 + 0xbdad);
            r0 = 0;
            r14 = 0;
            r5 = t85;
            r3 = t90;
            r2 = (((s32)t90 > (s32)0) ? (fr + 0) : t88);
            r6 = 0x5d588b65;
            r11 = r11 + 0xbdad;
            r12 = (u32)t87;
            r1 = (u32)(t89 >> 32);
            if ((s32)t90 > (s32)0) {
            L_3e7388:
                t91 = *G<u32>(r2 + (r0 << 2));
                r12 = t91;
                if (t91 != 0) {
                    cnd_3e7394 = !((s32)(r1 - 1) < 0);
                    r1 = r1 - 1;
                    if (!(cnd_3e7394)) {
                        *G<u32>(fr + 0x28) = r0;
                        goto L_3e73b4;
                    }
                }
                cnd_3e73a4 = (s32)r3 > (s32)(u32)(s32)(s8)(r0 + 1);
                r0 = (u32)(s32)(s8)(r0 + 1);
                if (cnd_3e73a4) goto L_3e7388;
            }
        }
    }
L_3e73b4:
    r0 = *G<u32>(fr + 0x28);
    goto L_3e6ee4;
}

// 0x3e73c8: machine-generated draft
// not decompiled yet: sub_271824, sub_271FB0, sub_2723D0, sub_272634, sub_272DB4, sub_2730EC, sub_27366C, sub_273C00, sub_273DE4, sub_274120, sub_2755B8, sub_27589C, sub_2B5D38, sub_2B5D4C, sub_2E31F0, sub_2F613C, sub_2F70A0, sub_2FB1F0, sub_2FB280, sub_305300, sub_309A20, sub_31C1A4, sub_31F1A0
GFUNC(0x3e73c8, u32, sub_3E73C8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t101{}, t102{}, t103{}, t104{}, t106{}, t107{}, t109{}, t110{}, t111{}, t112{}, t115{}, t116{}, t118{}, t119{}, t12{}, t121{}, t122{}, t123{}, t124{}, t126{}, t127{}, t128{}, t129{}, t13{}, t130{}, t131{}, t134{}, t135{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t46{}, t47{}, t49{}, t50{}, t52{}, t54{}, t56{}, t57{}, t59{}, t6{}, t60{}, t61{}, t63{}, t64{}, t65{}, t66{}, t68{}, t69{}, t7{}, t70{}, t72{}, t73{}, t74{}, t76{}, t77{}, t79{}, t80{}, t82{}, t83{}, t85{}, t87{}, t88{}, t89{}, t91{}, t93{}, t94{}, t95{}, t96{}, t97{}, t98{};
    u64 t125{}, t43{}, t45{};
    bool cnd_3e7500{}, cnd_3e7610{}, cnd_3e79f0{}, cnd_3e79fc{}, cnd_3e7b48{};
    u32 fl_3e7590a{}, fl_3e7590b{};
    const Frame fr(2216);   // 2216 bytes of locals
    *G<u32>(fr + 2164) = r0;
    *G<u32>(fr + 2168) = r1;
    *G<u32>(fr + 2172) = r2;
    *G<u32>(fr + 2176) = r3;
    t1 = *G<u32>(fr + 0x878);
    t2 = *G<u8>(r0 + 0x37);
    t3 = *G<u32>((r0 + (((t1 << 7) - ((t1 << 4) - t1)) << 2)) + 0xec);
    *G<u8>(r0 + 0x37) = t2 | lslr(1, ((t3 << 0x1c) >> 0x1d));
    t4 = (u32)sub_305300(r0, 1, (t3 << 0x1c) >> 0x1d);
    *G<u32>(fr + 0x82c) = t4;
    t6 = (u32)sub_2FB280(t4);
    if (t6 == 0) { *G<u8>((r0 + ((t3 << 0x1c) >> 0x1d)) + 0x1d) = 2; }
    r5 = r0;
    r4 = 1;
    r6 = r2;
    r9 = r3;
    r1 = r0 + ((t3 << 0x1c) >> 0x1d);
    r10 = (t3 << 0x1c) >> 0x1d;
    r14 = 0;
    r0 = 2;
    r2 = 0;
    r3 = 0;
    if (t6 != 0) {
        *G<u8>((r5 + r10) + 0x1d) = r0;
        *G<u8>((r5 + r10) + 0x2d) = 0xff;
        t7 = (u32)sub_27366C(r5, fr + 0x830, 0xffffffff, 0);
        *G<u32>(fr + 8) = t7;
        *G<u32>(fr + 0) = *G<u32>(fr + 0x878);
        *G<u32>(fr + 4) = 1;
        t10 = (u32)sub_2730EC(r5, *G<u32>(fr + 0x82c), fr + 0x830, fr + 0x820, f0, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        *G<u8>((r5 + r10) + 0x25) = t10;
        *G<u8>((r5 + r10) + 0x2d) = t10;
        r7 = r5 + r10;
        r1 = 0;
        r8 = t10;
        r3 = 0;
        r2 = 0;
        r0 = t10;
        r14 = 0;
        if (r6 != 0) {
            t12 = (u32)sub_2F70A0(*G<u32>(fr + 0x82c), 3);
            t13 = xr.r1;
            r0 = t12;
            r1 = t13;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t12 == 0) goto L_3e7920;
            t15 = (u32)sub_2B5D4C(*G<u32>(fr + 0x82c), 3);
            t16 = xr.r1;
            *G<u32>(fr + 0x850) = t15;
            t17 = *G<u8>(r5 + 0xbdad);
            r0 = t17;
            r1 = t16;
            r2 = 0;
            r14 = 0;
            r6 = r5 + 0xbdad;
            r11 = 0;
            r4 = 0;
            if ((s32)t17 > (s32)0) {
            L_3e74d8:
                t18 = (u32)sub_305300(r5, 1, r4);
                t19 = xr.r1;
                t20 = (u32)(s32)*G<s16>(t18 + 0x5c);
                r2 = 0;
                r1 = t19;
                r0 = t20;
                r3 = 0;
                r14 = 0;
                if ((s32)t20 <= (s32)0) {
                    r0 = r11 + 1;
                    r11 = (r11 + 1) & 0xff;
                } else {
                    t21 = *G<u8>(r6);
                    cnd_3e7500 = (s32)t21 > (s32)(r4 + 1);
                    r0 = t21;
                    r4 = r4 + 1;
                    if (cnd_3e7500) goto L_3e74d8;
                }
            }
            t22 = *G<u8>(r5 + 0x3a);
            if ((t22 == 0) || (r11 == 0)) { t23 = *G<u32>(fr + 8); }
            t24 = (((t22 == 0) || (r11 == 0)) ? ((((t22 == 0) || (r11 == 0)) ? t23 : t22) != 1) : ((t22 != 0) && (r11 != 0)));
            r0 = (((t22 == 0) || (r11 == 0)) ? t23 : t22);
            if (t24 == 0) {
                t25 = *G<u32>(fr + 0x820);
                r0 = t25;
                if ((s32)t25 > (s32)0) goto L_3e7914;
            }
            t26 = *G<u32>(fr + 0x878);
            *G<u32>(fr + 0) = 0;
            t27 = *G<u8>(r5 + 0x43);
            r0 = t27;
            r1 = t26;
            r6 = t26 + 1;
            r11 = 0xffffffff;
            if ((s32)t27 > (s32)(t26 + 1)) {
            L_3e7554:
                t28 = *G<u32>((r5 + (((r6 << 7) - ((r6 << 4) - r6)) << 2)) + 0xec);
                t29 = (u32)sub_305300(r5, t28 & 1, (t28 << 0x1c) >> 0x1d);
                t30 = xr.r1;
                t31 = (u32)(s32)*G<s16>(t29 + 0x5c);
                r0 = t31;
                r4 = (r5 + (((r6 << 7) - ((r6 << 4) - r6)) << 2)) + 0xec;
                r1 = t30;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if ((s32)t31 > (s32)0) {
                    t32 = *G<u32>(r4);
                    r0 = t32;
                    if ((t32 & 1) == 0) goto L_3e7620;
                    t33 = *G<u8>((r5 + ((r0 << 0x1c) >> 0x1d)) + 0x1d);
                    fl_3e7590a = t33;
                    fl_3e7590b = 8;
                    r0 = t33;
                    if (t33 != 8) {
                        if ((s32)fl_3e7590a <= (s32)fl_3e7590b) {
                            if (r0 == 1) goto L_3e7610;
                            if (r0 != 2) goto L_3e7620;
                        } else {
                            if ((r0 == 9) || (r0 == 0xa)) goto L_3e7600;
                            goto L_3e7620;
                        }
                        t35 = *G<u8>((r5 + ((*G<u32>(r4) << 0x1c) >> 0x1d)) + 0x2d);
                        t36 = (u32)sub_305300(r5, 0, t35);
                        t37 = xr.r1;
                        t38 = (u32)(s32)*G<s16>(t36 + 0x5c);
                        r0 = t38;
                        r1 = t37;
                        r6 = t35;
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                        if ((s32)t38 <= (s32)0) {
                            if (r6 != r8) goto L_3e7620;
                        }
                    }
                L_3e7600:
                    t39 = *G<u32>(r4);
                    r0 = t39 << 0x1c;
                    r11 = (t39 << 0x1c) >> 0x1d;
                    goto L_3e762c;
                }
            L_3e7610:
                t40 = *G<u8>(r5 + 0x43);
                cnd_3e7610 = (s32)t40 > (s32)(r6 + 1);
                r0 = t40;
                r6 = r6 + 1;
                if (cnd_3e7610) goto L_3e7554;
            L_3e7620:
                t41 = *G<u32>(fr + 0);
                r0 = t41;
                if (t41 == 0) goto L_3e7748;
            L_3e762c:
                t43 = (u64)(s64)(s32)0x51eb851f * (s64)(s32)(*G<u32>(fr + 0x820) * 0x6e);
                *G<u32>(fr + 0x820) = (u32)((s32)(u32)(t43 >> 32) >> 5) - (u32)((s32)(u32)(t43 >> 32) >> 0x1f);
                t45 = (u64)(s64)(s32)0x51eb851f * (s64)(s32)(*G<u32>(fr + 0x824) * 0x6e);
                *G<u32>(fr + 0x824) = (u32)((s32)(u32)(t45 >> 32) >> 5) - (u32)((s32)(u32)(t45 >> 32) >> 0x1f);
                t46 = *G<u32>(fr + 0x820);
                r1 = (u32)((s32)(u32)(t45 >> 32) >> 5);
                r3 = (u32)((s32)(u32)(t43 >> 32) >> 5);
                r0 = t46;
                r2 = 0x6e;
                if (t46 == 0) {
                    t47 = (u32)sub_305300(r5, 1, r11);
                    *G<u32>(fr + 0x854) = 0;
                    *G<u32>(fr + 0x858) = 0;
                    *G<u32>(fr + 0x85c) = 0;
                    *G<u32>(fr + 0x860) = 0;
                    *G<u32>(fr + 0x864) = 0;
                    *G<u32>(fr + 0x868) = 0;
                    *G<u32>(fr + 0x86c) = 0;
                    t49 = (u32)sub_31F1A0(fr + 0xb4, 0x235368, 0x14, 0x5e);
                    t50 = (u32)sub_2F613C(t49 - 0xb0);
                    t52 = (u32)sub_305300(r5, 0, r8);
                    t54 = (u32)sub_31C1A4(fr + 4, t52, 0x81c, 0);
                    t56 = (u32)sub_2FB1F0(fr + 4, *G<u32>(fr + 0x828));
                    t57 = (u32)sub_2B5D38(t47, 2);
                    *G<u32>(fr + 0) = fr + 0x854;
                    t59 = (u32)sub_2755B8(*G<u32>(0x530640) + 0x54, t57, t47, fr + 4, 0.0f, 0.0f, *G<u32>(fr + 0));
                    t60 = *G<u32>(fr + 0x868);
                    r2 = 0;
                    r1 = 0;
                    r0 = t60;
                    r3 = 0;
                    r14 = 0;
                    r4 = 0;
                    r11 = t47;
                    r6 = fr + 4;
                    if ((t60 & 0x80000000) != 0) {
                        t61 = *G<u32>((fr + 0x830) + (r8 << 2));
                        *G<u32>(fr + 0x820) = t61;
                        *G<u32>(fr + 0x824) = r4;
                        r0 = t61;
                        r1 = fr + 0x820;
                    }
                }
            }
        L_3e7748:
            t63 = *G<u32>(*G<u32>(fr + 0x850));
            r0 = t63;
            r1 = (t63 << 0x1d) >> 0x1e;
            if (((t63 << 0x1d) >> 0x1e) != 0) {
                if (r1 != 1) {
                    if (r1 == 2) goto L_3e7864;
                    if ((r1 != 3) || (r9 != 0)) goto L_3e7920;
                    goto L_3e780c;
                }
                if (r9 != 0) goto L_3e7920;
                t64 = *G<u32>(fr + 0x820);
                t65 = *G<u32>(fr + 0x824);
                t66 = *G<u32>(fr + 0x828);
                *G<u32>(fr + 0) = 1;
                *G<u32>(fr + 4) = t64;
                *G<u32>(fr + 8) = t65;
                *G<u32>(fr + 0xc) = t66;
                t68 = (u32)sub_272634(r5, *G<u32>(fr + 0x82c), fr + 0x830, fr + 4, f0, 0.0f, *G<u32>(fr + 0));
                t69 = xr.r1;
                r0 = t68;
                r1 = t69;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if ((s32)t68 < (s32)0) goto L_3e7920;
                t70 = *G<u32>(fr + 4);
                r1 = *G<u32>(fr + 0x820);
                if ((s32)t70 > (s32)0) {
                    t72 = *G<u32>(fr + 4);
                    r2 = t72;
                    if ((s32)r1 >= (s32)t72) goto L_3e7920;
                    goto L_3e7904;
                }
                if ((s32)r1 > (s32)0) goto L_3e7920;
                t73 = *G<u32>(fr + 0x824);
                t74 = *G<u32>(fr + 8);
                r1 = t73;
                r2 = t74;
                if ((s32)t73 >= (s32)t74) goto L_3e7920;
                goto L_3e7904;
            }
            if (r9 != 0) goto L_3e7920;
            if ((r0 & 0x180) == 0) goto L_3e7828;
            r1 = r0 & 0x1e00;
            if ((r0 & 0x1e00) != 0x1000) goto L_3e7848;
        L_3e780c:
            t76 = (u32)sub_272DB4(r5, *G<u32>(fr + 0x82c), 1, 0, f0, f1, 0, 0, f2, f3);
            t77 = xr.r1;
            r1 = t77;
            r2 = 0;
            r0 = t76;
            r3 = 0;
            r14 = 0;
            goto L_3e78fc;
        L_3e7828:
            t79 = (u32)sub_2723D0(r5, *G<u32>(fr + 0x82c), fr + 0x830, 1);
            t80 = xr.r1;
            r1 = t80;
            r3 = 0;
            r2 = 0;
            r0 = t79;
            r14 = 0;
            goto L_3e78fc;
        L_3e7848:
            t82 = (u32)sub_271FB0(r5, *G<u32>(fr + 0x82c), 1);
            t83 = xr.r1;
            r1 = t83;
            r2 = 0;
            r0 = t82;
            r3 = 0;
            r14 = 0;
            goto L_3e78fc;
        L_3e7864:
            if ((r0 & 0x180) == 0) goto L_3e7920;
            t85 = *G<u16>(*G<u32>(fr + 0x850) + 0x1a);
            r0 = t85;
            if (t85 != 0) {
                t87 = (u32)sub_2B5D38(*G<u32>(fr + 0x82c), 3);
                t88 = (u32)sub_273DE4(r5, t87, 1);
                t89 = xr.r1;
                r0 = t88;
                r4 = 1;
                r1 = t89;
                r14 = 0;
                r2 = 0;
                r3 = 0;
            } else {
                t91 = *G<u8>(*G<u32>(fr + 0x850) + 0x32);
                r0 = *G<u32>(fr + 0x82c);
                r4 = 1;
                r1 = 3;
                if (t91 != 0) {
                    t93 = (u32)sub_2B5D38(r0, r1);
                    t94 = (u32)sub_273C00(r5, t93, r4);
                    t95 = xr.r1;
                    r0 = t94;
                    r14 = 0;
                    r1 = t95;
                    r2 = 0;
                    r3 = 0;
                } else {
                    t96 = (u32)sub_2B5D38(r0, r1);
                    t97 = (u32)sub_274120(r5, t96, r4);
                    t98 = xr.r1;
                    r0 = t97;
                    r14 = 0;
                    r1 = t98;
                    r2 = 0;
                    r3 = 0;
                }
            }
        L_3e78fc:
            if ((s32)r0 < (s32)0) goto L_3e7920;
        L_3e7904:
            *G<u8>(r7 + 0x25) = r0;
            *G<u8>(r7 + 0x1d) = 3;
            *G<u8>(r7 + 0x2d) = r0;
            r1 = 3;
        }
    }
L_3e7914:
    return r0;
L_3e7920:
    r0 = *G<u8>(r5 + 0x3a);
    if (r9 != 0) {
        if (r0 == 0) goto L_3e7990;
        goto L_3e79a8;
    }
    if (r0 == 0) {
        t101 = *G<u8>(*G<u32>(0x530640) + 0x3fa);
        r0 = t101;
        if (t101 == 0) goto L_3e7914;
    }
    t102 = *G<u8>(r5 + 0x1545a);
    r6 = r5 + 0x1545a;
    r8 = 0xc;
    r0 = t102;
    if (t102 == 0) goto L_3e7914;
    t103 = (u32)sub_271824(r5, r8, 1);
    t104 = *G<u8>(r6);
    *G<u8>(r6) = t104 - 1;
    r2 = 0;
    r1 = 0;
    r0 = t104 - 1;
    r3 = 0;
    r14 = 0;
    r4 = t103;
    goto L_3e7aec;
L_3e7990:
    t106 = *G<u8>(*G<u32>(0x530640) + 0x3fa);
    r0 = t106;
    r11 = ((t106 == 0) ? 0 : r11);
    if (t106 == 0) goto L_3e79ac;
L_3e79a8:
    r11 = 1;
L_3e79ac:
    r9 = 0x48f4b8;
    r4 = 0;
    r8 = 0xffffffff;
    r6 = fr + 0;
L_3e79bc:
    t107 = *G<u8>((r5 + r4) + 0x1545a);
    if (t107 == 0) { *G<u8>(r6 + r4) = r8; }
    r0 = t107;
    if (t107 != 0) {
        t109 = (u32)sub_271824(r5, *G<u16>(r9 + (r4 << 1)), r11);
        *G<u8>(r6 + r4) = t109;
        r0 = t109;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    cnd_3e79f0 = (s32)(r4 + 1) < (s32)0xf;
    r4 = r4 + 1;
    if (cnd_3e79f0) goto L_3e79bc;
    t110 = (u32)(s32)*G<s8>(fr + 3);
    if ((s32)t110 >= (s32)0) { t111 = (u32)(s32)*G<s8>(fr + 2); }
    cnd_3e79fc = ((s32)t110 < (s32)0) || ((s32)(((s32)t110 >= (s32)0) ? t111 : r2) < (s32)0);
    r0 = t110;
    r2 = (((s32)t110 >= (s32)0) ? t111 : r2);
    if (!(cnd_3e79fc)) {
        if (r2 == r0) {
            t112 = (u32)sub_305300(r5, 1, r2);
            t115 = (u32)sub_2E31F0(0, 2);
            t116 = *G<u32>(0x4ec440);
            t118 = *G<u32>(*G<u32>(t116 + 0xe4));
            if (t118 > (u32)(u16)t115) { *G<u32>(t116 + 0xec) = (u32)(u16)t115; }
            if (t118 > (u32)(u16)t115) { *G<u8>(t116 + 0xf4) = ((t118 > (u32)(u16)t115) ? 1 : t118); }
            t119 = (u32)sub_309A20(t116 + 0xe0, ((t118 <= (u32)(u16)t115) ? 0xffffffff : (u32)(u16)t115));
            *G<u32>(t116 + 0xf0) = t119;
            t121 = (u32)(s32)*G<s16>(t112 + 0x60);
            t122 = *G<u16>(t119 + 0x18);
            t123 = *G<u16>(t119 + 0x1a);
            t124 = (u32)(s32)*G<s16>(t112 + 0x5c);
            t125 = (u64)(s64)(s32)0x51eb851f * (s64)(s32)((t121 + (t121 << 2)) << 4);
            t126 = (s32)((u32)((s32)(u32)(t125 >> 32) >> 5) - (u32)((s32)(u32)(t125 >> 32) >> 0x1f)) > (s32)(t124 + ((t123 + t122) >> 1));
            if (t126 != 0) { *G<u8>(fr + 2) = r8; }
            r1 = (u32)((s32)(u32)(t125 >> 32) >> 5) - (u32)((s32)(u32)(t125 >> 32) >> 0x1f);
            r0 = t124 + ((t123 + t122) >> 1);
            r2 = (u32)((s32)(u32)(t125 >> 32) >> 5);
            r3 = t122;
            r12 = t124;
            r14 = 0;
            r11 = t112;
            r4 = t116 + 0xe0;
        }
    }
    r0 = 0;
L_3e7ab0:
    t127 = (u32)(s32)*G<s8>(r6 + r0);
    r1 = t127;
    if ((s32)t127 < (s32)0) goto L_3e7b48;
    t128 = (u32)(s32)*G<s8>(r6 + r0);
    t129 = *G<u8>((r5 + r0) + 0x1545a);
    t130 = *G<u16>(r9 + (r0 << 1));
    if (t129 != 0) { *G<u8>((r5 + r0) + 0x1545a) = ((t129 != 0) ? (t129 - 1) : t129); }
    r1 = (r5 + r0) + 0x1545a;
    r4 = t128;
    r2 = r9 + (r0 << 1);
    r8 = t130;
    r0 = ((t129 != 0) ? (t129 - 1) : t129);
    if (t130 == 0) goto L_3e7914;
L_3e7aec:
    if ((s32)r4 < (s32)0) goto L_3e7914;
    t131 = (u32)sub_305300(r5, 1, r10);
    *G<u8>(r7 + 0x1d) = 4;
    t134 = (u32)sub_2E31F0(0, r8);
    t135 = (u32)sub_27589C(t131, 4, (u32)(u16)t134);
    *G<u8>(r7 + 0x25) = r4;
    *G<u8>(r7 + 0x2d) = r4;
    return t135;
L_3e7b48:
    cnd_3e7b48 = (s32)(r0 + 1) < (s32)0xf;
    r0 = r0 + 1;
    if (cnd_3e7b48) goto L_3e7ab0;
    return r0;
}

// 0x3e7b78: machine-generated draft
// not decompiled yet: sub_27656C, sub_2E0604, sub_2EC96C, sub_309A20, sub_31ADF4, sub_320DD4
GFUNC(0x3e7b78, u32, sub_3E7B78, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t11{}, t13{}, t14{}, t15{}, t16{}, t17{}, t19{}, t20{}, t27{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t36{}, t37{}, t39{}, t40{}, t41{}, t43{}, t44{}, t47{}, t48{}, t49{}, t5{}, t50{}, t52{}, t53{}, t56{}, t57{}, t59{}, t60{}, t62{}, t63{}, t64{}, t65{}, t67{}, t68{}, t7{}, t70{}, t72{}, t73{}, t76{}, t77{}, t78{}, t79{}, t80{}, t82{}, t83{}, t84{}, t86{}, t87{}, t9{}, t90{}, t91{}, t92{}, t93{}, t94{}, t96{}, t97{}, t98{}, t99{};
    bool cnd_3e7e48{}, cnd_3e7f4c{}, cnd_3e7ffc{}, cnd_3e8008{}, cnd_3e8014{};
    const Frame fr(104);   // 104 bytes of locals
    t1 = *G<u8>(r0 + 0x15454);
    r5 = r0;
    r0 = t1;
    if (t1 != 0) {
        t3 = *G<u8>(*G<u32>(0x540898) + 0x1c);
        r4 = 0x540898;
        r6 = 0x5408e8;
        r0 = t3;
        if (t3 != 0) {
        L_3e7bac:
            t5 = (u32)sub_320DD4(*G<u32>(r6));
            t7 = *G<u8>(*G<u32>(r4) + 0x1c);
            r0 = t7;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t7 != 0) goto L_3e7bac;
        }
        t9 = *G<u16>(*G<u32>(r4) + 0x10);
        r0 = t9;
        if (t9 != 0) {
        L_3e7bd4:
            t11 = (u32)sub_320DD4(*G<u32>(r6));
            t13 = *G<u16>(*G<u32>(r4) + 0x10);
            r0 = t13;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t13 != 0) goto L_3e7bd4;
        }
        t14 = *G<u8>(r5 + 0x43);
        *G<u32>(fr + 0x28) = 0;
        r0 = 0;
        if ((s32)t14 > (s32)0) {
            *G<u32>(fr + 0x2c) = r5 + 0x10800;
            r0 = r5 + 0x10800;
            r10 = r5 + 0x15448;
            r11 = r5 + 0x15444;
            r9 = fr + 0x30;
        L_3e7c1c:
            t15 = *G<u32>(fr + 0x28);
            t16 = *G<u32>((r5 + (((t15 << 7) - ((t15 << 4) - t15)) << 2)) + 0xec);
            r0 = t16 << 9;
            r1 = (t16 << 9) >> 0x15;
            r4 = (r5 + (((t15 << 7) - ((t15 << 4) - t15)) << 2)) + 0xec;
            if (((t16 << 9) >> 0x15) != 0) {
                t17 = *G<u32>(0x4ec440);
                t19 = *G<u32>(*G<u32>(t17 + 0xe4));
                if (t19 > (r0 >> 0x15)) { *G<u32>(t17 + 0xec) = r0 >> 0x15; }
                if (t19 > (r0 >> 0x15)) { *G<u8>(t17 + 0xf4) = ((t19 > (r0 >> 0x15)) ? 1 : t19); }
                t20 = (u32)sub_309A20(t17 + 0xe0, ((t19 <= (r0 >> 0x15)) ? 0xffffffff : (r0 >> 0x15)));
                *G<u32>(t17 + 0xf0) = t20;
                *G<u32>(fr + 0x1c) = 0;
                *G<u32>(fr + 0x20) = 0;
                *G<u32>(fr + 0x24) = 0;
                *G<u32>(fr + 0) = *G<u16>(t20 + 0x1e);
                *G<u32>(fr + 4) = *G<u16>(t20 + 0x20);
                *G<u32>(fr + 8) = *G<u16>(t20 + 0x22);
                *G<u32>(fr + 0xc) = *G<u16>(t20 + 0x24);
                *G<u32>(fr + 0x10) = *G<u16>(t20 + 0x26);
                t27 = *G<u16>(t20 + 0x28);
                *G<u32>(fr + 0x14) = t27;
                *G<u32>(fr + 0x18) = *G<u16>(t20 + 0x2a);
                t30 = *G<u8>(*G<u32>(fr + 0x2c) + 0xa);
                r7 = 0x4ec440;
                r1 = t27;
                r2 = 0;
                r6 = 0;
                r0 = t30;
                r14 = 0;
                if (t30 == 0) {
                    t31 = *G<u32>(r4);
                    r0 = t31;
                    if ((t31 & 1) == 0) goto L_3e7ce8;
                }
                *G<u32>(fr + 0x1c) = 0x19;
                *G<u32>(fr + 0x20) = 0x1a;
                r0 = 0x19;
                r1 = 0x1a;
                goto L_3e7d90;
            L_3e7ce8:
                t32 = (u32)sub_2E0604(r5, 0, (r0 << 0x1c) >> 0x1d);
                *G<u32>(fr + 0x30) = t32;
                t33 = *G<u32>(r7);
                t34 = *G<u16>(t32 + 2);
                t36 = *G<u32>(*G<u32>(t33 + 0x918));
                if (t36 > t34) { *G<u32>(t33 + 0x920) = t34; }
                if (t36 > t34) { *G<u8>(t33 + 0x928) = ((t36 > t34) ? 1 : t36); }
                t37 = (u32)sub_309A20(t33 + 0x914, ((t36 <= t34) ? 0xffffffff : t34));
                *G<u32>(t33 + 0x924) = t37;
                t39 = *G<u32>(fr + 0x30);
                t40 = *G<u32>(r7);
                t41 = *G<u16>(t39);
                t43 = *G<u32>(*G<u32>(t40 + 0x950));
                if (t43 > t41) { *G<u32>(t40 + 0x958) = t41; }
                if (t43 > t41) { *G<u8>(t40 + 0x960) = ((t43 > t41) ? 1 : t43); }
                t44 = (u32)sub_309A20(t40 + 0x94c, ((t43 <= t41) ? 0xffffffff : t41));
                *G<u32>(t40 + 0x95c) = t44;
                *G<u32>(fr + 0x1c) = *G<u16>(t37 + 0x38);
                t47 = *G<u16>(t37 + 0x3a);
                *G<u32>(fr + 0x20) = t47;
                t48 = *G<u16>(t44 + 0x36);
                *G<u32>(fr + 0x24) = t48;
                r0 = t48;
                r1 = t47;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r4 = t40 + 0x94c;
                r8 = t37;
            L_3e7d90:
                r8 = 0;
            L_3e7d94:
                t49 = *G<u32>((fr + 0) + (r8 << 2));
                r1 = t49;
                if (t49 != 0) {
                    t50 = *G<u32>(0x4ec440);
                    t52 = *G<u32>(*G<u32>(t50 + 0x720));
                    if (t52 > r1) { *G<u32>(t50 + 0x728) = r1; }
                    if (t52 > r1) { *G<u8>(t50 + 0x730) = ((t52 > r1) ? 1 : t52); }
                    t53 = (u32)sub_309A20(t50 + 0x71c, ((t52 <= r1) ? 0xffffffff : r1));
                    *G<u32>(t50 + 0x72c) = t53;
                    *G<u32>(fr + 0x34) = 0;
                    *G<u32>(fr + 0x38) = 0;
                    *G<u32>(fr + 0x3c) = 0;
                    *G<u32>(fr + 0x40) = 0;
                    *G<u32>(fr + 0x30) = *G<u16>(t53 + 4);
                    t56 = *G<u8>(t53 + 0xe);
                    r7 = 0x4ec440;
                    r0 = t53;
                    r4 = t50 + 0x71c;
                    r1 = t56;
                    r2 = 0;
                    r14 = 0;
                    if (t56 != 0) {
                        t57 = *G<u32>(r7);
                        t59 = *G<u32>(*G<u32>(t57 + 0x73c));
                        if (t59 > r1) { *G<u32>(t57 + 0x744) = r1; }
                        if (t59 > r1) { *G<u8>(t57 + 0x74c) = ((t59 > r1) ? 1 : t59); }
                        t60 = (u32)sub_309A20(t57 + 0x738, ((t59 <= r1) ? 0xffffffff : r1));
                        *G<u32>(t57 + 0x748) = t60;
                        t62 = *G<u8>(t60 + 6);
                        r0 = 0;
                        r4 = t57 + 0x738;
                        r1 = t60;
                        r2 = t62;
                        r14 = 0;
                        if ((s32)t62 > (s32)0) {
                        L_3e7e48:
                            t63 = *G<u16>(r1 + (r0 << 1));
                            *G<u32>((r9 + (r0 << 2)) + 4) = t63;
                            cnd_3e7e48 = (s32)r2 > (s32)(r0 + 1);
                            r3 = t63;
                            r12 = r9 + (r0 << 2);
                            r0 = r0 + 1;
                            if (cnd_3e7e48) goto L_3e7e48;
                        }
                    }
                    r6 = 0;
                L_3e7e68:
                    t64 = *G<u32>(r9 + (r6 << 2));
                    r1 = t64;
                    if (t64 != 0) {
                        t65 = *G<u32>(0x4ec440);
                        t67 = *G<u32>(*G<u32>(t65 + 0x3c));
                        if (t67 > r1) { *G<u32>(t65 + 0x44) = r1; }
                        if (t67 > r1) { *G<u8>(t65 + 0x4c) = ((t67 > r1) ? 1 : t67); }
                        t68 = (u32)sub_309A20(t65 + 0x38, ((t67 <= r1) ? 0xffffffff : r1));
                        *G<u32>(t65 + 0x48) = t68;
                        t70 = *G<u32>(t68 + 4);
                        r0 = t68;
                        r4 = t65 + 0x38;
                        r1 = t70;
                        r2 = 0;
                        r14 = 0;
                        r7 = t68;
                        if (t70 != 0) {
                            t72 = (u32)sub_2EC96C(*G<u32>(0x540c78), r1, 0, r3);
                            r4 = 0x540c78;
                            r2 = 0;
                            r0 = t72;
                            r1 = 0;
                            r3 = 0;
                            r14 = 0;
                            if (t72 == 0) {
                                t73 = *G<u32>(r7);
                                t76 = (u32)sub_27656C(0, t73, *G<u32>(r7 + 4));
                                t77 = *G<u32>(r10);
                                t78 = *G<u32>(r11);
                                t79 = *G<u32>(r7 + 4);
                                r0 = t78;
                                r1 = t79;
                                r2 = 0;
                                r3 = 0;
                                r14 = 0;
                                r4 = t77;
                                if ((s32)t78 > (s32)t77) {
                                L_3e7ef8:
                                    t80 = *G<u32>((r5 + (r4 << 2)) + 0x10814);
                                    r2 = t80;
                                    if (t80 == r1) {
                                        *G<u32>((r5 + (r4 << 2)) + 0x12e2c) = 0;
                                        t82 = (u32)sub_31ADF4(*G<u32>(0x540c78), r1, (r5 + (r4 << 2)) + 0x12e2c, r3);
                                        t83 = *G<u32>(r5 + 0x15450);
                                        *G<u32>(r5 + 0x15450) = (((s32)t83 <= (s32)r4) ? r4 : t83);
                                        r2 = 0;
                                        r0 = r5 + 0x15450;
                                        r1 = (((s32)t83 <= (s32)r4) ? r4 : t83);
                                        r3 = 0;
                                        r14 = 0;
                                    } else {
                                        cnd_3e7f4c = (s32)r0 > (s32)(r4 + 1);
                                        r4 = r4 + 1;
                                        if (cnd_3e7f4c) goto L_3e7ef8;
                                    }
                                }
                            }
                        }
                        t84 = *G<u32>(r7 + 8);
                        r1 = t84;
                        if (t84 != 0) {
                            t86 = (u32)sub_2EC96C(*G<u32>(0x540c78), r1, 0, r3);
                            r4 = 0x540c78;
                            r2 = 0;
                            r0 = t86;
                            r1 = 0;
                            r3 = 0;
                            r14 = 0;
                            if (t86 == 0) {
                                t87 = *G<u32>(r7);
                                t90 = (u32)sub_27656C(0, t87, *G<u32>(r7 + 8));
                                t91 = *G<u32>(r10);
                                t92 = *G<u32>(r11);
                                t93 = *G<u32>(r7 + 8);
                                r0 = t92;
                                r1 = t93;
                                r2 = 0;
                                r3 = 0;
                                r14 = 0;
                                r4 = t91;
                                if ((s32)t92 > (s32)t91) {
                                L_3e7fa8:
                                    t94 = *G<u32>((r5 + (r4 << 2)) + 0x10814);
                                    r2 = t94;
                                    if (t94 == r1) {
                                        *G<u32>((r5 + (r4 << 2)) + 0x12e2c) = 0;
                                        t96 = (u32)sub_31ADF4(*G<u32>(0x540c78), r1, (r5 + (r4 << 2)) + 0x12e2c, r3);
                                        t97 = *G<u32>(r5 + 0x15450);
                                        *G<u32>(r5 + 0x15450) = (((s32)t97 > (s32)r4) ? t97 : r4);
                                        r2 = 0;
                                        r0 = r5 + 0x15450;
                                        r1 = t97;
                                        r3 = 0;
                                        r14 = 0;
                                        r4 = (((s32)t97 > (s32)r4) ? t97 : r4);
                                    } else {
                                        cnd_3e7ffc = (s32)r0 > (s32)(r4 + 1);
                                        r4 = r4 + 1;
                                        if (cnd_3e7ffc) goto L_3e7fa8;
                                    }
                                }
                            }
                        }
                        cnd_3e8008 = (s32)(r6 + 1) < (s32)5;
                        r6 = r6 + 1;
                        if (cnd_3e8008) goto L_3e7e68;
                    }
                }
                cnd_3e8014 = (s32)(r8 + 1) < (s32)0xa;
                r8 = r8 + 1;
                if (cnd_3e8014) goto L_3e7d94;
            }
            t98 = *G<u32>(fr + 0x28);
            t99 = *G<u8>(r5 + 0x43);
            *G<u32>(fr + 0x28) = t98 + 1;
            r1 = t98 + 1;
            r0 = t99;
            if ((s32)(t98 + 1) < (s32)t99) goto L_3e7c1c;
        }
    }
    return r0;
}

// 0x3e8050: machine-generated draft
// not decompiled yet: sub_201928, sub_20196C, sub_26CAC4, sub_26EEA0, sub_26F0B4, sub_27664C, sub_2C8500, sub_2DA458, sub_2E0778, sub_2E0A18, sub_2F132C, sub_2FE420, sub_304050, sub_308EA4, sub_30985C, sub_320DD4, sub_3CD1B4, sub_3CD1F4
GFUNC(0x3e8050, u32, sub_3E8050, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f1{}, f2{}, f3{}, f16{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t16{}, t17{}, t2{}, t20{}, t23{}, t24{}, t26{}, t28{}, t3{}, t31{}, t32{}, t34{}, t36{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t47{}, t48{}, t49{}, t50{}, t51{}, t52{}, t54{}, t7{}, t8{}, t9{};
    bool cnd_3e80fc{}, cnd_3e8260{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u32>(0x530640);
    t2 = *G<u8>(t1 + 0x3fb);
    t3 = *G<u16>(0x400 + t1);
    r4 = r0 + 0x10800;
    r7 = r0;
    r6 = 0x530640;
    r5 = r0 + 0xbdad;
    r2 = t1;
    f16 = 0.0f;
    r8 = 0;
    r1 = t2;
    r0 = t3;
    if (t2 == 0) goto L_3e8218;
    if (r0 == 0) goto L_3e82d4;
    t4 = (u32)sub_26F0B4(r2, 0x3c);
    t7 = (u32)sub_26EEA0(*G<u32>(r6), 0x3c, ((0x270f <= (t4 + 1)) ? 0x270f : (t4 + 1)));
    t8 = xr.r1;
    r1 = t8;
    r0 = t7;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_3e80c0:
    t9 = (u32)sub_20196C();
    *G<u16>(r4) = 0x32;
    *G<u32>(fr + 0) = r8;
    *G<u32>(fr + 4) = r8;
    t10 = (u32)sub_2C8500(r7, 0x1815, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t11 = xr.r1;
    t12 = *G<u8>(r5);
    r0 = t12;
    r1 = t11;
    r2 = 0;
    r14 = 0;
    r3 = 0;
    r4 = 0;
    if ((s32)t12 > (s32)0) {
    L_3e80fc:
        t13 = (u32)sub_2E0A18(r7, r4);
        t14 = (u32)sub_2E0778(t13, 0x17, 0, 6, 0.0f, 0.0f, 0, 0, f2, f3);
        t16 = (u32)sub_2FE420(*G<u32>(t13 + 4), 3, 0, 0, f16);
        t17 = *G<u8>(r5);
        cnd_3e80fc = (s32)t17 > (s32)(r4 + 1);
        r1 = 0;
        r0 = t17;
        r2 = 0;
        r14 = 0;
        r6 = t13;
        r3 = 0;
        r4 = r4 + 1;
        if (cnd_3e80fc) goto L_3e80fc;
    }
L_3e813c:
    t20 = (u32)sub_26CAC4(*G<u32>(*G<u32>(0x540914)), 0, 1, 1, 0.30000001192092896f, f1, 0, 0, f2, f3);
    r5 = 0x540914;
    f16 = 0.30000001192092896f;
    r3 = 0;
    r2 = 0;
    r0 = t20;
    r1 = 0;
    r14 = 0;
    r4 = 0x5408e8;
L_3e8164:
    t23 = (u32)sub_2DA458(*G<u32>(*G<u32>(r5)), 1);
    r0 = t23;
    r1 = 0;
    r14 = 0;
    if (t23 == 0) goto L_3e82e8;
    t24 = *G<u32>(0x105e8 + r7);
    t26 = (u32)sub_304050(*G<u32>(0x540a10), t24, 1, 0, f0, f1);
    *G<u32>(fr + 0) = r8;
    *G<u32>(fr + 4) = r8;
    t28 = (u32)sub_30985C(*G<u32>(0x540a10), 0x30, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t31 = (u32)sub_26CAC4(*G<u32>(*G<u32>(r5)), 0, 0, 1, f16, 0.0f, 0, 0, 0.0f, 0.0f);
    t32 = (u32)sub_27664C(0, 1, 0, 0);
    t34 = *G<u32>(*G<u32>(0x54090c) + 4);
    r0 = t34;
    r6 = 0xf0000ef3;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    r5 = 0x54090c;
    if ((t34 & 0xf0000ef3) == 0) {
    L_3e81f4:
        t36 = (u32)sub_320DD4(*G<u32>(r4));
        t38 = *G<u32>(*G<u32>(r5) + 4);
        r0 = t38;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if ((t38 & r6) == 0) goto L_3e81f4;
    }
    return r0;
L_3e8218:
    if (r0 == 0) { t39 = (u32)sub_3CD1B4(); }
    t40 = (u32)sub_201928();
    *G<u16>(r4) = 0x31;
    *G<u32>(fr + 0) = r8;
    *G<u32>(fr + 4) = r8;
    t41 = (u32)sub_2C8500(r7, 0x1814, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t42 = xr.r1;
    t43 = *G<u8>(r5);
    r0 = t43;
    r1 = t42;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = 0;
    if ((s32)t43 > (s32)0) {
    L_3e8260:
        t44 = (u32)sub_2E0A18(r7, r4);
        t45 = (u32)sub_2E0778(t44, 0x15, 0, 6, 0.0f, 0.0f, 0, 0, f2, f3);
        t47 = (u32)sub_2FE420(*G<u32>(t44 + 4), 1, 0, 0, f16);
        t48 = *G<u8>(r5);
        cnd_3e8260 = (s32)t48 > (s32)(r4 + 1);
        r1 = 0;
        r0 = t48;
        r2 = 0;
        r14 = 0;
        r6 = t44;
        r3 = 0;
        r4 = r4 + 1;
        if (cnd_3e8260) goto L_3e8260;
    }
    t49 = (u32)sub_308EA4(0x1e, 0);
    t50 = xr.r1;
    r1 = t50;
    r0 = t49;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t49 != 0) goto L_3e813c;
    t51 = (u32)sub_2F132C(0x1e, 0, 1);
    r2 = 0;
    r1 = 0;
    r0 = t51;
    r3 = 0;
    r14 = 0;
    goto L_3e813c;
L_3e82d4:
    t52 = (u32)sub_3CD1F4();
    r0 = t52;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_3e80c0;
L_3e82e8:
    t54 = (u32)sub_320DD4(*G<u32>(r4));
    r0 = t54;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_3e8164;
}

// 0x3e832c: machine-generated draft
// not decompiled yet: sub_2716F8, sub_271BB0, sub_271C90, sub_2748D8, sub_2B5D38, sub_2FB280, sub_2FB368, sub_2FB728, sub_2FBB68, sub_2FC8B8, sub_305300, sub_309A20
GFUNC(0x3e832c, u32, sub_3E832C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f4{}, f5{}, f6{};
    u32 t1{}, t10{}, t100{}, t101{}, t104{}, t105{}, t106{}, t108{}, t109{}, t11{}, t111{}, t112{}, t114{}, t115{}, t116{}, t117{}, t119{}, t12{}, t125{}, t126{}, t129{}, t13{}, t132{}, t133{}, t134{}, t135{}, t136{}, t137{}, t138{}, t139{}, t14{}, t140{}, t141{}, t143{}, t144{}, t145{}, t146{}, t147{}, t148{}, t15{}, t150{}, t151{}, t152{}, t153{}, t154{}, t155{}, t156{}, t157{}, t158{}, t16{}, t160{}, t161{}, t162{}, t163{}, t166{}, t167{}, t168{}, t17{}, t170{}, t171{}, t173{}, t174{}, t176{}, t177{}, t179{}, t18{}, t180{}, t182{}, t185{}, t186{}, t187{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t31{}, t32{}, t33{}, t34{}, t35{}, t37{}, t38{}, t4{}, t40{}, t42{}, t44{}, t46{}, t47{}, t48{}, t49{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t64{}, t65{}, t67{}, t69{}, t7{}, t70{}, t72{}, t74{}, t75{}, t77{}, t78{}, t79{}, t8{}, t80{}, t81{}, t82{}, t83{}, t84{}, t85{}, t86{}, t87{}, t88{}, t89{}, t9{}, t90{}, t91{}, t92{}, t93{}, t94{}, t95{}, t96{}, t99{};
    float t122{}, t123{}, t124{}, t127{}, t128{}, t130{}, t131{};
    bool cnd_3e8440{}, cnd_3e8460{}, cnd_3e85c8{}, cnd_3e883c{}, cnd_3e8b78{};
    const Frame fr(48);   // 48 bytes of locals
    *G<u32>(fr + 4) = r0;
    *G<u32>(fr + 8) = r1;
    t1 = *G<u32>(fr + 8);
    t2 = *G<u32>((r0 + (((t1 << 7) - ((t1 << 4) - t1)) << 2)) + 0xec);
    t3 = *G<u8>((r0 + ((t2 << 0x1c) >> 0x1d)) + 0x25);
    t4 = (u32)sub_305300(r0, 1, (t2 << 0x1c) >> 0x1d);
    *G<u32>(fr + 0) = t4;
    t6 = (u32)sub_2FB280(t4);
    r4 = r0;
    r1 = 0;
    r6 = (r0 + (((t1 << 7) - ((t1 << 4) - t1)) << 2)) + 0xec;
    r11 = (t2 << 0x1c) >> 0x1d;
    r9 = r0 + ((t2 << 0x1c) >> 0x1d);
    r2 = 0;
    r10 = t3;
    r3 = 0;
    r14 = 0;
    r0 = t6;
    if (t6 == 0) goto L_3e84b0;
    t7 = *G<u32>(fr + 8);
    r0 = t7;
    if (t7 == 0) goto L_3e8468;
    t8 = (u32)sub_305300(r4, 0, r10);
    t9 = xr.r1;
    t10 = (u32)(s32)*G<s16>(t8 + 0x5c);
    r7 = 1;
    r0 = t10;
    r8 = lslr(1, r11) & 0xff;
    r2 = 0;
    r1 = t9;
    r3 = 0;
    r14 = 0;
    if ((s32)t10 <= (s32)0) {
        t11 = *G<u8>(r4 + 0x37);
        *G<u8>(r4 + 0x37) = t11 | r8;
        r0 = t11 | r8;
    }
    t12 = *G<u32>(fr + 8);
    r0 = t12;
    r5 = t12 - 1;
    if (((s32)(t12 - 1) < 0)) goto L_3e8468;
L_3e83c8:
    t13 = *G<u32>((r4 + (((r5 << 7) - ((r5 << 4) - r5)) << 2)) + 0xec);
    r0 = t13 << 0x1c;
    r7 = (r4 + (((r5 << 7) - ((r5 << 4) - r5)) << 2)) + 0xec;
    r2 = (t13 << 0x1c) >> 0x1d;
    if ((t13 & 1) == 0) goto L_3e85f8;
    t14 = (u32)sub_305300(r4, 1, r2);
    t15 = xr.r1;
    t16 = (u32)(s32)*G<s16>(t14 + 0x5c);
    r1 = t15;
    r0 = t16;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((s32)t16 > (s32)0) {
        t17 = *G<u32>(r7);
        r0 = t17;
        r1 = (t17 << 9) >> 0x15;
        if (((t17 << 9) >> 0x15) != 0) {
            t18 = *G<u8>((r4 + ((r0 << 0x1c) >> 0x1d)) + 0x1d);
            t19 = (((t18 != 3) && (t18 != 4)) ? (t18 == 6) : ((t18 == 3) || (t18 == 4)));
            r1 = r0 << 0x1c;
            r3 = r4 + ((r0 << 0x1c) >> 0x1d);
            r2 = t18;
            if (t19 != 0) goto L_3e8468;
            t20 = (u32)(s32)*G<s8>(r3 + 0x25);
            if (t20 != r10) { t21 = (u32)(s32)*G<s8>(r3 + 0x2d); }
            r2 = ((t20 != r10) ? t21 : t20);
            if (!((t20 == r10) || (((t20 != r10) ? t21 : t20) == r10))) {
                t22 = *G<u8>(r4 + 0x37);
                cnd_3e8440 = ((t22 & lslr(1, (r1 >> 0x1d))) == 0) || ((t22 & r8) == 0);
                r2 = t22;
                r1 = r1 >> 0x1d;
                r3 = 1;
                if (cnd_3e8440) goto L_3e8468;
            }
            *G<u32>(r7) = r0 | (r8 << 4);
            r0 = r0 | (r8 << 4);
        }
    }
L_3e8460:
    cnd_3e8460 = !((s32)(r5 - 1) < 0);
    r5 = r5 - 1;
    if (cnd_3e8460) goto L_3e83c8;
L_3e8468:
    t23 = (u32)(s32)*G<s8>(r4 + 0x36);
    r0 = t23;
    if ((s32)t23 < (s32)0) goto L_3e868c;
    t25 = (u32)sub_305300(r4, 0, (u32)((s32)(*G<u32>((r4 + (((r0 << 7) - ((r0 << 4) - r0)) << 2)) + 0xec) << 5) >> 0x1c));
    t26 = xr.r1;
    t27 = (u32)(s32)*G<s16>(t25 + 0x5c);
    r1 = t26;
    r0 = t27;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((s32)t27 > (s32)0) goto L_3e8614;
L_3e84a4:
    *G<u8>(r4 + 0x36) = 0xff;
    r0 = 0xff;
    goto L_3e868c;
L_3e84b0:
    t28 = (u32)sub_271BB0(r4, r11);
    t29 = *G<u8>(r9 + 0x1d);
    t31 = (u32)sub_2B5D38(*G<u32>(fr + 0), t29);
    t32 = *G<u32>(r6);
    *G<u32>(r6) = (0xf07fffff & (t31 << 0xc)) | ((t32 & 0xff8fffff) & 0xfff00fff);
    t33 = (u32)(s32)*G<s8>(r9 + 0x2d);
    t34 = (((0xf07fffff & (t31 << 0xc)) | ((t32 & 0xff8fffff) & 0xfff00fff)) & 0xf87fffff) | (0x7800000 & (t33 << 0x17));
    *G<u32>(r6) = t34;
    t35 = *G<u32>(0x4ec440);
    t37 = *G<u32>(*G<u32>(t35 + 0xe4));
    if (t37 > ((t34 << 9) >> 0x15)) { *G<u32>(t35 + 0xec) = (t34 << 9) >> 0x15; }
    if (t37 > ((t34 << 9) >> 0x15)) { *G<u8>(t35 + 0xf4) = ((t37 > ((t34 << 9) >> 0x15)) ? 1 : t37); }
    t38 = (u32)sub_309A20(t35 + 0xe0, ((t37 <= ((t34 << 9) >> 0x15)) ? 0xffffffff : ((t34 << 9) >> 0x15)));
    *G<u32>(t35 + 0xf0) = t38;
    t40 = *G<u32>(r6);
    r1 = t40 << 5;
    r0 = (u32)((s32)(t40 << 5) >> 0x1c);
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r8 = 0x7800000;
    r5 = t35 + 0xe0;
    r7 = t38;
    if (!((s32)(u32)((s32)(t40 << 5) >> 0x1c) < 0)) {
        t42 = *G<u8>((r4 + ((*G<u32>(r7) << 0x17) >> 0x1e)) + 0xbdac);
        r0 = t42;
        if ((s32)t42 > (s32)(u32)((s32)r1 >> 0x1c)) goto L_3e85f0;
    }
    t44 = *G<u8>((r4 + ((*G<u32>(r7) << 0x17) >> 0x1e)) + 0xbdac);
    r0 = t44;
    r5 = 0;
    if ((s32)t44 > (s32)0) {
    L_3e8590:
        t46 = (u32)sub_305300(r4, (*G<u32>(r7) << 0x17) >> 0x1e, r5);
        t47 = xr.r1;
        t48 = (u32)(s32)*G<s16>(t46 + 0x5c);
        r0 = t48;
        r2 = 0;
        r1 = t47;
        r3 = 0;
        r14 = 0;
        if ((s32)t48 > (s32)0) {
            t49 = *G<u32>(r6);
            *G<u32>(r6) = (r8 & (r5 << 0x17)) | (t49 & 0xf87fffff);
            r1 = t49 & 0xf87fffff;
            r0 = (r8 & (r5 << 0x17)) | (t49 & 0xf87fffff);
        }
        t51 = *G<u8>((r4 + ((*G<u32>(r7) << 0x17) >> 0x1e)) + 0xbdac);
        cnd_3e85c8 = (s32)t51 > (s32)(u32)(s32)(s8)(r5 + 1);
        r0 = t51;
        r1 = r5 + 1;
        r5 = (u32)(s32)(s8)(r5 + 1);
        if (cnd_3e85c8) goto L_3e8590;
    }
L_3e85f0:
    return r0;
L_3e85f8:
    t52 = (u32)sub_305300(r4, 0, r2);
    t53 = xr.r1;
    t54 = (u32)(s32)*G<s16>(t52 + 0x5c);
    r1 = t53;
    r0 = t54;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((s32)t54 > (s32)0) goto L_3e8468;
    goto L_3e8460;
L_3e8614:
    t55 = (u32)(s32)*G<s8>(r4 + 0x36);
    r0 = t55;
    if ((s32)t55 >= (s32)0) {
        t56 = (u32)sub_305300(r4, 0, r10);
        t57 = xr.r1;
        t58 = (u32)(s32)*G<s16>(t56 + 0x5c);
        r2 = 0;
        r1 = t57;
        r0 = t58;
        r3 = 0;
        r14 = 0;
        if ((s32)t58 > (s32)0) {
            t59 = (u32)(s32)*G<s8>(r4 + 0x36);
            t60 = *G<u32>((r4 + (((t59 << 7) - ((t59 << 4) - t59)) << 2)) + 0xec);
            r0 = t60 << 5;
            r1 = (t59 << 4) - t59;
            if (r10 != (u32)((s32)(t60 << 5) >> 0x1c)) goto L_3e84a4;
        }
        t61 = (u32)(s32)*G<s8>(r4 + 0x36);
        r0 = t61;
        if ((s32)t61 >= (s32)0) {
            t62 = *G<u32>((r4 + (((r0 << 7) - ((r0 << 4) - r0)) << 2)) + 0xec);
            *G<u8>(r9 + 0x2d) = (u32)((s32)(t62 << 5) >> 0x1c) & 0xff;
            r1 = (r0 << 4) - r0;
            r10 = (u32)((s32)(t62 << 5) >> 0x1c) & 0xff;
            r0 = (u32)((s32)(t62 << 5) >> 0x1c);
            goto L_3e86c0;
        }
    }
L_3e868c:
    t64 = (u32)sub_271C90(r4, r10, (*G<u32>(fr + 8) + 1) & 0xff);
    r0 = t64;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (r10 != t64) {
        r10 = ((r0 != 0xff) ? r0 : r10);
        if (r0 == 0xff) goto L_3e8758;
    }
    *G<u8>(r9 + 0x2d) = r10;
L_3e86c0:
    t65 = *G<u8>(r9 + 0x1d);
    t67 = (u32)sub_2B5D38(*G<u32>(fr + 0), t65);
    t69 = (((0xf07fffff & (t67 << 0xc)) | ((*G<u32>(r6) & 0xff8fffff) & 0xfff00fff)) & 0xf87fffff) | (0x7800000 & (r10 << 0x17));
    *G<u32>(r6) = (t69 & 0xfffff00f) | (0xff0 & (lslr(1, r11) << 4));
    t70 = (u32)sub_2748D8(r4, r6, 0, 0, f0, f1, 0, 0, f2, f3);
    t72 = *G<u8>(r9 + 0x1d);
    t74 = (u32)sub_2B5D38(*G<u32>(fr + 0), t72);
    t75 = *G<u32>(r6);
    r1 = t74;
    r0 = t75 << 9;
    r14 = 0;
    r2 = 0;
    r3 = 0;
    if (t74 == ((t75 << 9) >> 0x15)) goto L_3e87ac;
    *G<u8>(r9 + 0x1d) = 0;
    *G<u8>(r9 + 0x2d) = 0xffffffff;
    *G<u8>(r4 + 0x36) = 0xffffffff;
    return 0;
L_3e8758:
    *G<u8>(r9 + 0x1d) = 0;
    *G<u8>(r9 + 0x2d) = 0xff;
    t77 = (u32)sub_2B5D38(*G<u32>(fr + 0), 0);
    t78 = *G<u32>(r6);
    *G<u32>(r6) = (0xf07fffff & (t77 << 0xc)) | ((t78 & 0xff8fffff) & 0xfff00fff);
    t79 = (u32)(s32)*G<s8>(r9 + 0x2d);
    t80 = (((0xf07fffff & (t77 << 0xc)) | ((t78 & 0xff8fffff) & 0xfff00fff)) & 0xf87fffff) | (0x7800000 & (t79 << 0x17));
    *G<u32>(r6) = t80;
    return t80;
L_3e87ac:
    t81 = (u32)(s32)*G<s8>(r4 + 0x36);
    r0 = t81;
    r2 = (r10 << 3) - r10;
    r8 = r4 + 0xbdac;
    r1 = r6 + (((r10 << 3) - r10) << 2);
    r7 = (r6 + (((r10 << 3) - r10) << 2)) + 4;
    if ((s32)t81 < (s32)0) {
        t82 = *G<u32>(r7);
        t83 = *G<u32>(r7 + 4);
        t84 = *G<u32>(r7 + 8);
        t85 = *G<u32>(r7 + 0xc);
        t86 = (r4 + (((r11 << 3) - r11) << 5)) + (((r11 << 3) - r11) << 2);
        t87 = *G<u32>(r7 + 0x10);
        t88 = *G<u32>(r7 + 0x14);
        t89 = *G<u32>(r7 + 0x18);
        *G<u32>(t86 + 0x3410) = t82;
        *G<u32>(t86 + 0x3414) = t83;
        *G<u32>(t86 + 0x3418) = t84;
        *G<u32>(t86 + 0x341c) = t85;
        *G<u32>(t86 + 0x3420) = t87;
        *G<u32>(t86 + 0x3424) = t88;
        *G<u32>(t86 + 0x3428) = t89;
        r0 = t86 + 0x3410;
        r1 = t86 + 0x3420;
        r2 = t83;
        r3 = t84;
        r12 = t85;
        r5 = t87;
        r6 = t88;
        r9 = t89;
        if ((t88 & 0x40000) != 0) {
            *G<u32>(r0 + 0x14) = r6 & 0xfff3ffff;
            r1 = r6 & 0xfff3ffff;
        }
        t90 = *G<u8>(r7 + 0x1a);
        if ((t90 & 2) != 0) { *G<u8>(r4 + 0x36) = (((t90 & 2) != 0) ? 0xff : t90); }
        r0 = (((t90 & 2) != 0) ? 0xff : t90);
        if ((t90 & 2) != 0) goto L_3e85f0;
        t91 = *G<u32>(r7 + 0x14);
        r0 = t91;
        if ((t91 & 0x80000000) != 0) {
            t92 = *G<u8>(r8);
            r0 = t92;
            r6 = 0;
            r5 = 0;
            if ((s32)t92 > (s32)0) {
            L_3e883c:
                t93 = (u32)sub_305300(r4, 0, r5);
                t94 = xr.r1;
                t95 = (u32)(s32)*G<s16>(t93 + 0x5c);
                t96 = *G<u8>(r8);
                cnd_3e883c = (s32)t96 > (s32)(r5 + 1);
                r2 = 0;
                r1 = t94;
                r0 = t96;
                r3 = 0;
                r14 = 0;
                r5 = r5 + 1;
                r6 = (((s32)t95 > (s32)0) ? ((((s32)t95 > (s32)0) ? (r6 + 1) : t95) & 0xff) : r6);
                if (cnd_3e883c) goto L_3e883c;
                if (r6 != 0) goto L_3e85f0;
            }
            return sub_2716F8(r4, *G<u32>(fr + 8));
        }
        *G<u8>(r4 + 0x36) = *G<u32>(fr + 8);
        t99 = *G<u8>(r7 + 0x19);
        r0 = t99;
        if (t99 == 0) goto L_3e85f0;
        t100 = (u32)sub_2FC8B8(r0);
        r0 = t100;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t100 == 0) goto L_3e85f0;
        t101 = (u32)sub_305300(r4, 0, r10);
        t104 = (u32)sub_2FBB68(*G<u32>(0x4e6768));
        t105 = *G<u16>(t101);
        t106 = *G<u32>(0x4ec440);
        t108 = *G<u32>(*G<u32>(t106 + 0x950));
        if (t108 > t105) { *G<u32>(t106 + 0x958) = t105; }
        if (t108 > t105) { *G<u8>(t106 + 0x960) = ((t108 > t105) ? 1 : t108); }
        t109 = (u32)sub_309A20(t106 + 0x94c, ((t108 <= t105) ? 0xffffffff : t105));
        *G<u32>(t106 + 0x95c) = t109;
        t111 = *G<u32>(0x4ec440);
        t112 = *G<u8>(t109 + 0x4c);
        t114 = *G<u32>(*G<u32>(t111 + 0x918));
        if (t114 > t112) { *G<u32>(t111 + 0x920) = t112; }
        if (t114 > t112) { *G<u8>(t111 + 0x928) = ((t114 > t112) ? 1 : t114); }
        t115 = (u32)sub_309A20(t111 + 0x914, ((t114 <= t112) ? 0xffffffff : t112));
        t116 = xr.r1;
        *G<u32>(t111 + 0x924) = t115;
        t117 = *G<u8>(t115 + 0x6e);
        r2 = 0;
        r1 = t116;
        r0 = t117;
        r3 = 0;
        r14 = 0;
        r9 = 0x4e6768;
        r5 = t111 + 0x914;
        r10 = 0x4ec440;
        r8 = t104;
        r6 = t105;
        if (t117 > t104) goto L_3e85f0;
        t119 = (u32)sub_2FB728(*G<u32>(r9), r6);
        *G<u8>(r7 + 0x18) = (u32)(s32)(s8)t119;
        r0 = (u32)(s32)(s8)t119;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if ((u32)(s32)(s8)t119 >= 8) goto L_3e85f0;
        *G<u8>(r7 + 0x1a) = *G<u8>(r7 + 0x1a) | 1;
        *G<u8>(r4 + 0x36) = 0xff;
        return sub_2FB368(r4, *G<u8>(r7 + 0x18));
    }
    t122 = *G<float>(r7);
    t123 = *G<float>(r7 + 4);
    t124 = *G<float>(r7 + 8);
    t125 = *G<u32>((r4 + (((r0 << 7) - ((r0 << 4) - r0)) << 2)) + 0xec);
    t126 = ((r4 + (((r0 << 7) - ((r0 << 4) - r0)) << 2)) + 0xec) + (r2 << 2);
    t127 = *G<float>(r7 + 0x14);
    t128 = *G<float>(r7 + 0x18);
    t129 = r4 + (((((t125 << 0x1c) >> 0x1d) << 3) - ((t125 << 0x1c) >> 0x1d)) << 5);
    t130 = *G<float>(r7 + 0xc);
    t131 = *G<float>(r7 + 0x10);
    *G<float>((t129 + (((r11 << 3) - r11) << 2)) + 0x3424) = t127;
    *G<float>((t129 + (((r11 << 3) - r11) << 2)) + 0x3428) = t128;
    *G<float>((t129 + (((r11 << 3) - r11) << 2)) + 0x3410) = t122;
    *G<float>((t129 + (((r11 << 3) - r11) << 2)) + 0x3414) = t123;
    *G<float>((t129 + (((r11 << 3) - r11) << 2)) + 0x3418) = t124;
    *G<float>((t129 + (((r11 << 3) - r11) << 2)) + 0x341c) = t130;
    *G<float>((t129 + (((r11 << 3) - r11) << 2)) + 0x3420) = t131;
    r1 = f2u(t127);
    r0 = (t129 + (((r11 << 3) - r11) << 2)) + 0x3410;
    r3 = (r11 << 3) - r11;
    f1 = t122;
    f2 = t123;
    f3 = t124;
    r2 = t126;
    f0 = t127;
    f6 = t128;
    r5 = t126 + 4;
    f4 = t130;
    f5 = t131;
    if ((f2u(t127) & 0x40000) != 0) {
        *G<u32>(r0 + 0x14) = (r1 & 0xfffbffff) | 0x80000;
        r1 = (r1 & 0xfffbffff) | 0x80000;
    }
    t132 = *G<u32>(r5 + 0x14);
    r0 = t132;
    if ((t132 & 0x40000) != 0) {
        *G<u32>(r5 + 0x14) = (r0 & 0xfffbffff) | 0x80000;
        r0 = (r0 & 0xfffbffff) | 0x80000;
    }
    t133 = *G<u32>(r5);
    t134 = *G<u32>(r7);
    if ((u32)(u16)(t133 + t134) >= 0x270f) { *G<u32>(r5) = 0x270f; }
    if ((u32)(u16)(t133 + t134) < 0x270f) { *G<u32>(r5) = (u32)(u16)(t133 + t134); }
    t135 = *G<u32>(r7 + 0x14);
    r1 = (u32)(u16)(t133 + t134);
    r2 = t134;
    r0 = t135;
    if ((t135 & 0x80000000) != 0) {
        t136 = *G<u32>(r5 + 0x14);
        *G<u32>(r5 + 0x14) = t136 | 0x80000000;
        r0 = t136 | 0x80000000;
    }
    t137 = *G<u8>(r7 + 0x1a);
    r0 = t137;
    if ((t137 & 2) != 0) {
        t138 = *G<u8>(r5 + 0x1a);
        *G<u8>(r5 + 0x1a) = t138 | 2;
        r0 = t138 | 2;
    }
    t139 = *G<u32>(r7 + 0x14);
    r0 = t139;
    if ((t139 & 0x20000) != 0) {
        t140 = *G<u8>(r5 + 4);
        r0 = t140;
        if (t140 == 0xb) {
            t141 = *G<u16>(r5 + 6);
            r0 = t141;
            if (t141 != 0) {
                *G<u8>(r5 + 4) = 0;
                *G<u16>(r5 + 6) = 0;
                *G<u32>(r5 + 0x14) = *G<u32>(r5 + 0x14) & 0xfffdffff;
                t143 = *G<u32>(r7 + 0x14);
                *G<u32>(r7 + 0x14) = t143 & 0xfffdffff;
                r0 = t143 & 0xfffdffff;
                goto L_3e8ac8;
            }
        }
        t144 = *G<u32>(r5 + 0x14);
        *G<u32>(r5 + 0x14) = t144 | 0x20000;
        r0 = t144 | 0x20000;
    }
L_3e8ac8:
    t145 = *G<u32>(r7 + 0x14);
    r0 = t145;
    if ((t145 & 0x8000) != 0) {
        t146 = *G<u32>(r5 + 0x14);
        *G<u32>(r5 + 0x14) = t146 | 0x8000;
        r0 = t146 | 0x8000;
    }
    t147 = *G<u32>(r7 + 0x14);
    t148 = *G<u32>(r5 + 0x14);
    if ((t147 & 0x10000) != 0) { *G<u32>(r5 + 0x14) = (((t147 & 0x10000) != 0) ? (t148 | 0x10000) : t148); }
    r0 = (((t147 & 0x10000) != 0) ? (t148 | 0x10000) : t148);
    if (((((t147 & 0x10000) != 0) ? (t148 | 0x10000) : t148) & 0x80000000) != 0) {
        *G<u16>(r5 + 6) = 0;
        *G<u32>(r5 + 0x14) = r0 & 0xfffc7fff;
        r1 = 0;
        r0 = r0 & 0xfffc7fff;
    }
    *G<u8>(r9 + 0x1d) = 0;
    t150 = (u32)sub_2B5D38(*G<u32>(fr + 0), 0);
    t151 = *G<u32>(r6);
    *G<u32>(r6) = (0xf07fffff & (t150 << 0xc)) | ((t151 & 0xff8fffff) & 0xfff00fff);
    t152 = *G<u8>(r7 + 0x1a);
    if ((t152 & 2) != 0) { *G<u8>(r4 + 0x36) = (((t152 & 2) != 0) ? 0xff : t152); }
    r11 = 0;
    r0 = (((t152 & 2) != 0) ? 0xff : t152);
    r1 = 0xf07fffff;
    r14 = 0;
    r2 = (t151 & 0xff8fffff) & 0xfff00fff;
    if ((t152 & 2) == 0) {
        t153 = *G<u32>(r7 + 0x14);
        r0 = t153;
        if ((t153 & 0x80000000) != 0) {
            *G<u8>(r4 + 0x36) = 0xff;
            t154 = *G<u8>(r8);
            r0 = t154;
            r9 = 0;
            r6 = 0;
            if ((s32)t154 > (s32)0) {
            L_3e8b78:
                t155 = (u32)sub_305300(r4, 0, r6);
                t156 = xr.r1;
                t157 = (u32)(s32)*G<s16>(t155 + 0x5c);
                t158 = *G<u8>(r8);
                cnd_3e8b78 = (s32)t158 > (s32)(r6 + 1);
                r2 = 0;
                r1 = t156;
                r0 = t158;
                r3 = 0;
                r14 = 0;
                r6 = r6 + 1;
                r9 = (((s32)t157 > (s32)0) ? ((((s32)t157 > (s32)0) ? (r9 + 1) : t157) & 0xff) : r9);
                if (cnd_3e8b78) goto L_3e8b78;
                if (r9 != 0) goto L_3e8ccc;
            }
            t160 = (u32)sub_2716F8(r4, *G<u32>(fr + 8));
            r1 = 0;
            r0 = t160;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        } else {
            t161 = *G<u8>(r7 + 0x19);
            r0 = t161;
            if (t161 != 0) {
                t162 = (u32)sub_2FC8B8(r0);
                r0 = t162;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t162 != 0) {
                    t163 = (u32)sub_305300(r4, 0, r10);
                    t166 = (u32)sub_2FBB68(*G<u32>(0x4e6768));
                    *G<u32>(fr + 0) = t166;
                    t167 = *G<u16>(t163);
                    t168 = *G<u32>(0x4ec440);
                    t170 = *G<u32>(*G<u32>(t168 + 0x950));
                    if (t170 > t167) { *G<u32>(t168 + 0x958) = t167; }
                    if (t170 > t167) { *G<u8>(t168 + 0x960) = ((t170 > t167) ? 1 : t170); }
                    t171 = (u32)sub_309A20(t168 + 0x94c, ((t170 <= t167) ? 0xffffffff : t167));
                    *G<u32>(t168 + 0x95c) = t171;
                    t173 = *G<u32>(0x4ec440);
                    t174 = *G<u8>(t171 + 0x4c);
                    t176 = *G<u32>(*G<u32>(t173 + 0x918));
                    if (t176 > t174) { *G<u32>(t173 + 0x920) = t174; }
                    if (t176 > t174) { *G<u8>(t173 + 0x928) = ((t176 > t174) ? 1 : t176); }
                    t177 = (u32)sub_309A20(t173 + 0x914, ((t176 <= t174) ? 0xffffffff : t174));
                    *G<u32>(t173 + 0x924) = t177;
                    t179 = *G<u8>(t177 + 0x6e);
                    t180 = *G<u32>(fr + 0);
                    r2 = 0;
                    r1 = t179;
                    r0 = t180;
                    r3 = 0;
                    r14 = 0;
                    r9 = 0x4e6768;
                    r6 = t173 + 0x914;
                    r10 = 0x4ec440;
                    r8 = t167;
                    if (t179 <= t180) {
                        t182 = (u32)sub_2FB728(*G<u32>(r9), r8);
                        *G<u8>(r5 + 0x18) = (u32)(s32)(s8)t182;
                        r0 = (u32)(s32)(s8)t182;
                        r1 = 0;
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                        if ((u32)(s32)(s8)t182 < 8) {
                            *G<u8>(r5 + 0x1a) = *G<u8>(r5 + 0x1a) | 1;
                            *G<u8>(r4 + 0x36) = 0xff;
                            t185 = (u32)sub_2FB368(r4, *G<u8>(r5 + 0x18));
                            r1 = 0;
                            r0 = t185;
                            r2 = 0;
                            r3 = 0;
                            r14 = 0;
                        }
                    }
                }
            }
        }
    }
L_3e8ccc:
    *G<u32>(r7) = r11;
    *G<u32>(r7 + 4) = r11;
    *G<u32>(r7 + 8) = r11;
    *G<u32>(r7 + 0xc) = r11;
    *G<u32>(r7 + 0x10) = r11;
    *G<u32>(r7 + 0x14) = r11;
    *G<u32>(r7 + 0x18) = r11;
    t186 = *G<u8>(r5 + 0x1a);
    r0 = t186;
    if ((t186 & 2) == 0) goto L_3e85f0;
    t187 = *G<u8>(r7 + 0x1a);
    *G<u8>(r7 + 0x1a) = t187 | 2;
    return t187 | 2;
}

// 0x3e8d14: machine-generated draft
// not decompiled yet: sub_17278C, sub_172918, sub_1733D0, sub_1DFFC4, sub_2710D0, sub_271464, sub_275CE8, sub_275F64, sub_2B5B14, sub_2BD4D8, sub_2BDAAC, sub_2BDD98, sub_2BDDDC, sub_2BDDFC, sub_2E0428, sub_2E0604, sub_2E0778, sub_2E0A5C, sub_2FBC90, sub_2FC3E4, sub_2FCA24, sub_2FCA80, sub_2FCB58, sub_309A20, sub_321E1C, sub_40552C
GFUNC(0x3e8d14, u32, sub_3E8D14, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t101{}, t102{}, t103{}, t104{}, t105{}, t106{}, t108{}, t11{}, t110{}, t111{}, t113{}, t114{}, t115{}, t116{}, t117{}, t118{}, t119{}, t120{}, t121{}, t122{}, t123{}, t124{}, t125{}, t126{}, t127{}, t128{}, t129{}, t13{}, t130{}, t131{}, t132{}, t133{}, t135{}, t136{}, t139{}, t14{}, t142{}, t143{}, t144{}, t145{}, t146{}, t147{}, t148{}, t149{}, t150{}, t151{}, t152{}, t153{}, t154{}, t155{}, t157{}, t158{}, t159{}, t16{}, t160{}, t162{}, t163{}, t165{}, t166{}, t167{}, t168{}, t169{}, t17{}, t172{}, t173{}, t174{}, t175{}, t176{}, t177{}, t178{}, t179{}, t18{}, t181{}, t183{}, t184{}, t185{}, t186{}, t187{}, t188{}, t19{}, t190{}, t191{}, t192{}, t193{}, t194{}, t195{}, t196{}, t198{}, t2{}, t200{}, t202{}, t204{}, t206{}, t208{}, t209{}, t21{}, t211{}, t212{}, t213{}, t214{}, t215{}, t216{}, t217{}, t218{}, t219{}, t220{}, t221{}, t222{}, t223{}, t224{}, t226{}, t227{}, t228{}, t229{}, t23{}, t230{}, t24{}, t25{}, t27{}, t28{}, t30{}, t31{}, t33{}, t34{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t43{}, t44{}, t45{}, t46{}, t48{}, t49{}, t5{}, t50{}, t51{}, t53{}, t57{}, t59{}, t60{}, t61{}, t63{}, t65{}, t66{}, t67{}, t68{}, t69{}, t70{}, t71{}, t72{}, t74{}, t75{}, t76{}, t77{}, t78{}, t8{}, t80{}, t84{}, t86{}, t87{}, t88{}, t90{}, t92{}, t93{}, t94{}, t95{}, t96{}, t97{}, t98{}, t99{};
    u64 t42{}, t55{}, t82{};
    bool cnd_3e8ebc{}, cnd_3e9028{}, cnd_3e9394{}, cnd_3e943c{}, cnd_3e944c{}, cnd_3e9474{}, cnd_3e9560{}, cnd_3e9580{}, cnd_3e95e4{}, cnd_3e9620{}, cnd_3e96a4{}, cnd_3e98d8{}, cnd_3e993c{}, cnd_3e9a28{};
    const Frame fr(128);   // 128 bytes of locals
    *G<u32>(fr + 80) = r0;
    *G<u32>(fr + 84) = r1;
    *G<u32>(fr + 88) = r2;
    *G<u32>(fr + 0x40) = r0 + 0x10;
    t1 = *G<u32>(fr + 0x58);
    t2 = *G<u32>(0x4ec440);
    t4 = *G<u32>(*G<u32>(t2 + 0x1e0));
    if (t4 > t1) { *G<u32>(t2 + 0x1e8) = t1; }
    if (t4 > t1) { *G<u8>(t2 + 0x1f0) = ((t4 > t1) ? 1 : t4); }
    t5 = (u32)sub_309A20(t2 + 0x1dc, ((t4 <= t1) ? 0xffffffff : t1));
    *G<u32>(t2 + 0x1ec) = t5;
    t8 = *G<u32>(*G<u32>(fr + 0x40));
    *G<u32>(fr + 0xc) = t5;
    *G<u32>(fr + 0x1c) = 0x10596 + r0;
    *G<u32>(fr + 0x3c) = r0 + 0x10800;
    r8 = r0;
    r10 = r1;
    r9 = r0 + 0x42;
    r4 = t2 + 0x1dc;
    r2 = t8;
    r14 = 0;
    r5 = (r0 + r1) + 0xbdac;
    r1 = r0 + r1;
    r0 = r0 + 0x10800;
    if (t8 != 0) {
        if (r2 == 1) goto L_3e93c0;
        if (r2 != 2) goto L_3e99a0;
        goto L_3e9924;
    }
    *G<u32>(r8 + 0x105a0) = 0;
    *G<u32>(r8 + 0x105a4) = 0;
    *G<u32>(r8 + 0x105a8) = 0;
    *G<u32>(r8 + 0x105ac) = 0;
    *G<u32>(r8 + 0x105b0) = 0;
    *G<u32>(r8 + 0x105b4) = 0;
    *G<u32>(r8 + 0x105b8) = 0;
    *G<u32>(r8 + 0x105bc) = 0;
    *G<u32>(r8 + 0x105c0) = 0;
    *G<u32>(r8 + 0x105c4) = 0;
    *G<u32>(r8 + 0x105c8) = 0;
    *G<u32>(r8 + 0x105cc) = 0;
    *G<u32>(r8 + 0x105d0) = 0;
    *G<u32>(r8 + 0x105d4) = 0;
    *G<u32>(r8 + 0x105d8) = 0;
    *G<u32>(r8 + 0x105dc) = 0;
    *G<u32>(r8 + 0x105e0) = 0;
    *G<u32>(r8 + 0x105e4) = 0;
    *G<u8>(r9) = 0;
    t10 = *G<u8>(*G<u32>(fr + 0xc) + 0x32);
    r0 = t10;
    r1 = 0;
    r11 = r8 + 0x105c0;
    if ((t10 & 0x80) != 0) {
        if (r10 != 1) goto L_3e9a50;
        t11 = *G<u32>(fr + 0x58);
        t13 = (u32)sub_2FC3E4(*G<u32>(0x530640) + 0xb28, t11, 0, 0, f0, f1, 0, 0, f2, f3);
        r4 = 0x530640;
        r1 = 0;
        r0 = t13;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t13 == 0) goto L_3e9a50;
        t14 = *G<u32>(r4);
        t16 = (u32)sub_40552C(t14 + 0xb28, *G<u32>(fr + 0x58));
        r0 = t16;
        r1 = 0;
        r14 = 0;
        if (t16 == 0) goto L_3e9a50;
        t17 = *G<u8>(0xbdad + r8);
        r0 = t17;
        r4 = 0;
        r6 = (((s32)t17 > (s32)0) ? 1 : r6);
        if ((s32)t17 <= (s32)0) goto L_3e93b0;
    L_3e8e80:
        t18 = (u32)sub_2E0604(r8, r10, r4);
        t19 = (u32)(s32)*G<s16>(t18 + 0x5c);
        r2 = 0;
        r1 = 0;
        r0 = t19;
        r3 = 0;
        r14 = 0;
        if ((s32)t19 > (s32)0) {
            *G<u8>(*G<u8>(r9) + r11) = r6;
            t21 = *G<u8>(r9);
            *G<u8>(t21 + *G<u32>(fr + 0x1c)) = r4;
            t23 = *G<u8>(r9);
            *G<u8>(r9) = t23 + 1;
            r0 = t23 + 1;
            r1 = t21;
        }
        t24 = *G<u8>(r5);
        cnd_3e8ebc = (s32)t24 > (s32)(r4 + 1);
        r0 = t24;
        r4 = r4 + 1;
        if (cnd_3e8ebc) goto L_3e8e80;
    } else {
        t25 = *G<u8>(r5);
        r0 = t25;
        r4 = 0;
        if ((s32)t25 <= (s32)0) goto L_3e9a50;
        *G<u32>(fr + 0x38) = (r8 + (r10 << 2)) + 0x1080c;
        *G<u32>(fr + 0x44) = r8 + 0x105c8;
        *G<u32>(fr + 0x28) = *G<u32>(fr + 0xc) + (r10 << 1);
        *G<u32>(fr + 0x48) = r8 + 0x105d0;
        *G<u32>(fr + 0x4c) = r8 + 0x105d8;
        r0 = r8 + 0x105d8;
        r7 = r8 + 0x105e0;
    L_3e8f28:
        t27 = (u32)sub_2E0604(r8, r10, r4);
        t28 = (u32)(s32)*G<s16>(t27 + 0x5c);
        r2 = 0;
        r1 = t28;
        r0 = t27;
        r3 = 0;
        r14 = 0;
        r6 = t27;
        if ((s32)t28 > (s32)0) {
            t30 = (u32)sub_2FCA80(r0, *G<u32>(fr + 0x58));
            t31 = xr.r1;
            r1 = t31;
            r0 = t30;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t30 != 0) {
                t33 = *G<u8>(*G<u32>(fr + 0xc) + 0x32);
                *G<u32>(fr + 4) = 0;
                r1 = t33;
                r2 = t33 & 0x70;
                if ((t33 & 0x70) == 0x10) {
                    t34 = (u32)(s32)*G<s16>(r6 + 0x60);
                    *G<u32>(fr + 0) = t34;
                    t36 = *G<u8>(*G<u32>(fr + 0x3c) + 0xa);
                    if (t36 != 0) { t37 = *G<u32>(fr + 0xc); }
                    if (t36 != 0) { t38 = (u32)(s32)*G<s16>(((t36 != 0) ? t37 : t36) + 0xa); }
                    if (t36 == 0) { t39 = *G<u32>(fr + 0x28); }
                    if (t36 == 0) { t40 = (u32)(s32)*G<s16>(((t36 == 0) ? t39 : ((t36 != 0) ? t38 : ((t36 != 0) ? t37 : t36))) + 8); }
                    t41 = ((t36 == 0) ? t40 : ((t36 == 0) ? t39 : ((t36 != 0) ? t38 : ((t36 != 0) ? t37 : t36))));
                    t42 = (u64)(s64)(s32)0x51eb851f * (s64)(s32)(t41 * t34);
                    *G<u32>(fr + 0) = (u32)((s32)(u32)(t42 >> 32) >> 5) - (u32)((s32)(u32)(t42 >> 32) >> 0x1f);
                    *G<u32>(fr + 0x10) = 1;
                    t43 = *G<u32>(fr + 0);
                    t44 = *G<u32>(fr + 0x38);
                    t45 = *G<u32>(fr + 0x38);
                    t46 = *G<u32>((((s32)t43 > (s32)1) ? (fr + 0) : (fr + 0x10)));
                    *G<u32>(fr + 0) = t46;
                    *G<u32>(t44) = *G<u32>(t45) + t46;
                    t48 = *G<u8>(r9);
                    *G<u32>(fr + 4) = 1;
                    *G<u32>((r8 + (t48 << 2)) + 0x105a0) = t46;
                    r1 = (r8 + (t48 << 2)) + 0x105a0;
                    r3 = 1;
                    r2 = t46;
                    r0 = t44;
                }
                t49 = *G<u32>(fr + 0x58);
                r1 = t49;
                if (t49 != 0x1b) {
                    if (r1 == 0x1c) goto L_3e9144;
                    if (r1 == 0x1d) goto L_3e926c;
                    goto L_3e92a4;
                }
                t50 = (u32)(s32)*G<s16>(r6 + 0x5c);
                if ((s32)t50 > (s32)0) { t51 = (u32)(s32)*G<s16>(r6 + 0x60); }
                cnd_3e9028 = ((s32)t50 <= (s32)0) || ((s32)(((s32)t50 > (s32)0) ? t51 : r1) <= (s32)t50);
                r2 = t50;
                r1 = (((s32)t50 > (s32)0) ? t51 : r1);
                if (cnd_3e9028) goto L_3e92a4;
                *G<u32>(fr + 0) = r1;
                t53 = (u32)sub_2FBC90(r6, *G<u32>(fr + 0x58));
                t55 = (u64)(s64)(s32)0x51eb851f * (s64)(s32)(t53 * *G<u32>(fr + 0));
                *G<u32>(fr + 0) = (u32)((s32)(u32)(t55 >> 32) >> 5) - (u32)((s32)(u32)(t55 >> 32) >> 0x1f);
                t57 = *G<u8>(*G<u32>(fr + 0x3c) + 0xa);
                r1 = t57;
                r0 = t53;
                r2 = (u32)((s32)(u32)(t55 >> 32) >> 5);
                r3 = 0;
                r14 = 0;
                if (t57 != 0) {
                    t59 = (u32)(s32)*G<s16>(*G<u32>(fr + 0xc) + 0xa);
                    r1 = t59;
                    if (t59 == 0) goto L_3e90d8;
                    t60 = *G<u32>(fr + 0);
                    *G<u32>(fr + 0x18) = r1;
                    t61 = *G<u32>((((s32)r1 > (s32)t60) ? (fr + 0) : (fr + 0x18)));
                    r2 = t60;
                    r3 = (((s32)r1 > (s32)t60) ? (fr + 0) : (fr + 0x18));
                    r0 = t61;
                } else {
                    t63 = *G<u16>(*G<u32>(fr + 0x28) + 8);
                    r1 = t63;
                    if (t63 == 0) goto L_3e90d8;
                    t65 = (u32)(s32)*G<s16>(*G<u32>(fr + 0x28) + 8);
                    *G<u32>(fr + 0x14) = t65;
                    t66 = *G<u32>(fr + 0);
                    t67 = *G<u32>((((s32)t65 > (s32)t66) ? (fr + 0) : (fr + 0x14)));
                    r1 = t65;
                    r2 = (((s32)t65 > (s32)t66) ? (fr + 0) : (fr + 0x14));
                    r3 = t66;
                    r0 = t67;
                }
                *G<u32>(fr + 0) = r0;
            L_3e90d8:
                t68 = (u32)(s32)*G<s16>(r6 + 0x60);
                t69 = (u32)(s32)*G<s16>(r6 + 0x5c);
                t70 = *G<u32>(fr + 0);
                *G<u32>(fr + 0x10) = t68 - t69;
                t71 = *G<u32>((((s32)(t68 - t69) > (s32)t70) ? (fr + 0) : (fr + 0x10)));
                *G<u32>(fr + 0x10) = 1;
                *G<u32>(fr + 0) = t71;
                t72 = *G<u32>((((s32)t71 > (s32)1) ? (fr + 0) : (fr + 0x10)));
                *G<u32>(fr + 0) = t72;
                *G<u32>((r8 + ((u32)*G<u8>(r9) << 2)) + 0x105a0) = t72;
                t74 = *G<u8>(r9);
                t75 = *G<u32>(fr + 0x44);
                *G<u32>(fr + 4) = 1;
                r2 = t74;
                r3 = 1;
                r1 = 1;
                r0 = t75;
                goto L_3e9264;
            L_3e9144:
                t76 = (u32)(s32)*G<s16>(r6 + 0x5c);
                r1 = t76;
                if ((s32)t76 <= (s32)0) goto L_3e92a4;
                t77 = (u32)(s32)*G<s16>(r6 + 0x6e);
                t78 = (u32)(s32)*G<s16>(r6 + 0x6a);
                r1 = t77;
                r2 = t78;
                if ((s32)t77 <= (s32)t78) goto L_3e92a4;
                *G<u32>(fr + 0) = r1;
                t80 = (u32)sub_2FBC90(r6, *G<u32>(fr + 0x58));
                t82 = (u64)(s64)(s32)0x51eb851f * (s64)(s32)(t80 * *G<u32>(fr + 0));
                *G<u32>(fr + 0) = (u32)((s32)(u32)(t82 >> 32) >> 5) - (u32)((s32)(u32)(t82 >> 32) >> 0x1f);
                t84 = *G<u8>(*G<u32>(fr + 0x3c) + 0xa);
                r1 = t84;
                r0 = t80;
                r2 = (u32)((s32)(u32)(t82 >> 32) >> 5);
                r3 = 0;
                r14 = 0;
                if (t84 != 0) {
                    t86 = (u32)(s32)*G<s16>(*G<u32>(fr + 0xc) + 0xa);
                    r1 = t86;
                    if (t86 == 0) goto L_3e91fc;
                    t87 = *G<u32>(fr + 0);
                    *G<u32>(fr + 0x18) = r1;
                    t88 = *G<u32>((((s32)r1 > (s32)t87) ? (fr + 0) : (fr + 0x18)));
                    r2 = t87;
                    r3 = (((s32)r1 > (s32)t87) ? (fr + 0) : (fr + 0x18));
                    r0 = t88;
                } else {
                    t90 = *G<u16>(*G<u32>(fr + 0x28) + 8);
                    r1 = t90;
                    if (t90 == 0) goto L_3e91fc;
                    t92 = (u32)(s32)*G<s16>(*G<u32>(fr + 0x28) + 8);
                    *G<u32>(fr + 0x14) = t92;
                    t93 = *G<u32>(fr + 0);
                    t94 = *G<u32>((((s32)t92 > (s32)t93) ? (fr + 0) : (fr + 0x14)));
                    r1 = t92;
                    r2 = (((s32)t92 > (s32)t93) ? (fr + 0) : (fr + 0x14));
                    r3 = t93;
                    r0 = t94;
                }
                *G<u32>(fr + 0) = r0;
            L_3e91fc:
                t95 = (u32)(s32)*G<s16>(r6 + 0x6e);
                t96 = (u32)(s32)*G<s16>(r6 + 0x6a);
                t97 = *G<u32>(fr + 0);
                *G<u32>(fr + 0x10) = t95 - t96;
                t98 = *G<u32>((((s32)(t95 - t96) > (s32)t97) ? (fr + 0) : (fr + 0x10)));
                *G<u32>(fr + 0x10) = 1;
                *G<u32>(fr + 0) = t98;
                t99 = *G<u32>((((s32)t98 > (s32)1) ? (fr + 0) : (fr + 0x10)));
                *G<u32>(fr + 0) = t99;
                *G<u32>((r8 + ((u32)*G<u8>(r9) << 2)) + 0x105a0) = t99;
                t101 = *G<u8>(r9);
                t102 = *G<u32>(fr + 0x48);
                *G<u32>(fr + 4) = 1;
                r2 = t101;
                r3 = 1;
                r1 = 1;
                r0 = t102;
            L_3e9264:
                *G<u8>(r2 + r0) = r1;
                goto L_3e92a4;
            L_3e926c:
                t103 = (u32)(s32)*G<s16>(r6 + 0x5c);
                r1 = t103;
                if ((s32)t103 > (s32)0) {
                    t104 = (u32)sub_2FCA24(r6, 0x24);
                    r1 = 0;
                    r0 = t104;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    if (t104 == 0) {
                        t105 = *G<u8>(r9);
                        t106 = *G<u32>(fr + 0x4c);
                        *G<u32>(fr + 4) = 1;
                        *G<u8>(t105 + t106) = 1;
                        r2 = t105;
                        r0 = t106;
                        r1 = 1;
                    }
                }
            L_3e92a4:
                t108 = (u32)sub_172918(r6, *G<u32>(fr + 0x58));
                r1 = *G<u32>(fr + 0x58);
                r0 = t108;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t108 != 0) {
                    if (r1 != 0xc) {
                        if ((r1 == 0x5b) || (r1 == 0x5d)) goto L_3e9370;
                        t110 = *G<u8>(r9);
                        *G<u8>(t110 + r11) = 1;
                        r2 = t110;
                        r1 = 1;
                        goto L_3e937c;
                    }
                    t111 = *G<u8>(r9);
                    *G<u32>(fr + 4) = 1;
                    *G<u32>((r8 + (t111 << 2)) + 0x105a0) = 0x1869f;
                    *G<u8>(*G<u8>(r9) + r7) = 1;
                    t113 = *G<u8>(r9);
                    *G<u8>(t113 + r11) = 1;
                    r2 = (r8 + (t111 << 2)) + 0x105a0;
                    r1 = t113;
                    r0 = 1;
                } else {
                    if (r1 != 0xc) goto L_3e9370;
                }
                t114 = (u32)(s32)*G<s16>(r6 + 0x5c);
                r1 = t114;
                if ((s32)t114 > (s32)0) {
                    t115 = (u32)sub_17278C(r6, 0xc);
                    r1 = 0;
                    r0 = t115;
                    r14 = 0;
                    if ((s32)t115 > (s32)0) {
                        t116 = *G<u8>(r9);
                        *G<u8>(t116 + r7) = 1;
                        t117 = (u32)sub_17278C(r6, 0xc);
                        t118 = *G<u8>(r9);
                        *G<u32>((r8 + (t118 << 2)) + 0x105a0) = t117;
                        r2 = t116;
                        r1 = (r8 + (t118 << 2)) + 0x105a0;
                        r0 = t117;
                        r14 = 0;
                        goto L_3e937c;
                    }
                }
            L_3e9370:
                t119 = *G<u32>(fr + 4);
                r1 = t119;
                if (t119 == 0) goto L_3e9394;
            L_3e937c:
                t120 = *G<u8>(r9);
                t121 = *G<u32>(fr + 0x1c);
                *G<u8>(t120 + t121) = r4;
                t122 = *G<u8>(r9);
                *G<u8>(r9) = t122 + 1;
                r1 = t122 + 1;
                r2 = t121;
            }
        }
    L_3e9394:
        t123 = *G<u8>(r5);
        cnd_3e9394 = (s32)t123 > (s32)(r4 + 1);
        r1 = t123;
        r4 = r4 + 1;
        if (cnd_3e9394) goto L_3e8f28;
        t124 = *G<u8>(r9);
        r0 = t124;
        if (t124 == 0) goto L_3e9a50;
    }
L_3e93b0:
    t125 = *G<u32>(fr + 0x40);
    *G<u32>(t125) = 1;
    r1 = t125;
    r0 = 1;
    goto L_3e99a0;
L_3e93c0:
    t126 = (u32)sub_2BDDFC(r8, 0, 0, r3);
    r1 = 0;
    r0 = t126;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r11 = 0x3727c5ac;
    r5 = 0;
L_3e93d4:
    t127 = *G<u8>((r8 + r5) + 0xbdac);
    r7 = (r8 + r5) + 0xbdac;
    r4 = 0;
    r0 = t127;
    if ((s32)t127 > (s32)0) {
    L_3e93f0:
        t128 = (u32)sub_2E0A5C(r8, r5 & 0xff, r4);
        r1 = r5 & 0xff;
        r2 = r4;
        r0 = t128;
        r3 = 0;
        r14 = 0;
        r6 = t128;
        if (t128 != 0) {
            t129 = (u32)sub_275CE8(r0, 0, 0, r3, 0.0f, 0.0f, 0, 0, 0.0f, f3);
            t130 = *G<u32>(r6 + 0x1c0);
            r1 = 0;
            r0 = t130;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if ((s32)t130 <= (s32)r11) {
                t131 = (u32)sub_2E0778(r6, 0, 0, 6, 0.0f, 0.0f, 0, 0, f2, f3);
                r2 = 0;
                r3 = 0;
                r1 = 0;
                r0 = t131;
                r14 = 0;
            }
            t132 = (u32)sub_1DFFC4(r6);
            r0 = t132;
            r1 = 0;
            r2 = 0;
            r14 = 0;
        }
        t133 = *G<u8>(r7);
        cnd_3e943c = (s32)t133 > (s32)(r4 + 1);
        r0 = t133;
        r4 = r4 + 1;
        if (cnd_3e943c) goto L_3e93f0;
    }
    cnd_3e944c = (r5 + 1) < 2;
    r5 = r5 + 1;
    if (cnd_3e944c) goto L_3e93d4;
    t135 = (u32)sub_275F64(*G<u32>(0x540ce8));
    r0 = 0;
    r1 = 0;
    r14 = 0;
    f1 = 0.10000000149011612f;
    f0 = 0.0f;
    r11 = 1;
L_3e9474:
    *G<u8>((r8 + (((r0 << 4) - r0) << 2)) + 0x10637) = r11;
    *G<float>((r8 + (((r0 << 4) - r0) << 2)) + 0x10638) = f1;
    *G<float>((r8 + (((r0 << 4) - r0) << 2)) + 0x1063c) = f0;
    cnd_3e9474 = (s32)(r0 + 1) < (s32)8;
    r2 = (r0 << 4) - r0;
    r1 = (r8 + (((r0 << 4) - r0) << 2)) + 0x10618;
    r0 = r0 + 1;
    if (cnd_3e9474) goto L_3e9474;
    t136 = *G<u8>(r9);
    r0 = *G<u8>(*G<u32>(fr + 0x3c) + 0xa);
    if (t136 != 1) {
        if (r0 == 0) goto L_3e9538;
        t139 = (u32)sub_2BD4D8(r8, r10, 0, 0, f0, f1, 0, 0, f2);
        r1 = 0;
        r0 = t139;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_3e954c;
    }
    if (r0 != 0) {
        t142 = (u32)sub_271464(r8, r10, *G<u8>(*G<u32>(fr + 0x1c)), 0, f0, f1, 0, 0, f2);
        r0 = t142;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_3e954c;
    }
    t143 = *G<u32>(fr + 0x1c);
    t144 = *G<u8>(t143);
    r0 = t143;
    r2 = t144;
    if (r10 != 0) {
        t145 = (u32)sub_271464(r8, 1, r2, 0, f0, f1, 0, 0, f2);
        r1 = 0;
        r0 = t145;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_3e954c;
    }
    t146 = (u32)sub_2BDDDC(r8, 0, r2, 0, f0, f1, 0, 0, f2);
    r1 = 0;
    r0 = t146;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_3e954c;
L_3e9538:
    if (r10 == 0) goto L_3e9630;
    t147 = (u32)sub_2BD4D8(r8, 1, 0, 0, f0, f1, 0, 0, f2);
    r1 = 0;
    r0 = t147;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_3e954c:
    t148 = *G<u8>(r9);
    r6 = t148;
    r0 = 0;
    r2 = t148 - 1;
    if ((s32)(t148 - 1) > (s32)0) {
        if ((r6 & 1) == 0) { t149 = *G<u32>(r8 + 0x105a0); }
        t150 = *G<u32>((((r6 & 1) == 0) ? (r8 + 0x105a0) : (r8 + 0x1059c)) + 4);
        cnd_3e9560 = (u32)((s32)r2 >> 1) == 0;
        r1 = (((r6 & 1) == 0) ? (r8 + 0x105a0) : (r8 + 0x1059c));
        r0 = (((r6 & 1) == 0) ? t149 : r0);
        r2 = (u32)((s32)r2 >> 1);
        r12 = t150;
        r3 = 0;
        if (!(cnd_3e9560)) {
        L_3e9580:
            t151 = *G<u32>(r1 + 8);
            t152 = *G<u32>(r1 + 0xc);
            cnd_3e9580 = r2 != 1;
            r1 = r1 + 8;
            r0 = r0 + r12;
            r4 = t151;
            r2 = r2 - 1;
            r3 = r3 + t151;
            r12 = t152;
            if (cnd_3e9580) goto L_3e9580;
        }
        r0 = r0 + r3;
    }
    r1 = r6 - 1;
    if (!((s32)(r6 - 1) < 0)) {
        t153 = *G<u32>((r8 + (r1 << 2)) + 0x105a0);
        r1 = t153;
        r0 = r0 + t153;
    }
    t154 = (u32)sub_321E1C(r0, r6);
    t155 = xr.r1;
    r1 = t155;
    r0 = t154;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t154;
    if (r10 != 1) {
        t157 = *G<u8>(*G<u32>(fr + 0x3c) + 0xa);
        r0 = t157;
        r4 = ((t157 == 0) ? 0 : r4);
        if (t157 == 0) goto L_3e95e4;
    }
    r4 = 1;
L_3e95e4:
    cnd_3e95e4 = r6 == 1;
    r7 = 0;
    r4 = ((r6 != 1) ? (r4 + 2) : r4);
    r6 = 0;
    if (cnd_3e95e4) goto L_3e9644;
L_3e95f8:
    t158 = *G<u32>(fr + 0xc);
    t159 = *G<u8>(r8 + 0x105e0);
    t160 = *G<u16>((t158 + (r4 << 1)) + 0x22);
    *G<u32>(fr + 0x4c) = t160;
    r0 = *G<u8>(r8 + 0x105c0);
    r1 = t158 + (r4 << 1);
    r2 = t160;
    if (t159 == 0) goto L_3e96a4;
    if (r0 == 0) { t162 = *G<u16>(r1 + 0x1a); }
    cnd_3e9620 = r0 != 0;
    r0 = ((r0 == 0) ? t162 : r0);
    if (cnd_3e9620) goto L_3e96b4;
    goto L_3e96b0;
L_3e9630:
    t163 = (u32)sub_2B5B14(r8, 0, 0, 0, f0, f1, 0, 0, f2);
    r0 = t163;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_3e954c;
L_3e9644:
    r6 = r8 + 0x105a0;
    if (r10 != 1) {
        t165 = *G<u8>(*G<u32>(fr + 0x3c) + 0xa);
        r0 = t165;
        if (t165 == 0) goto L_3e9680;
    }
    t166 = *G<u32>(fr + 0x1c);
    t167 = *G<u32>(r6);
    t168 = *G<u8>(t166);
    t169 = ((r10 != 1) ? (((r10 != 1) ? (t168 + 0xf000) : t168) + 0xff0) : ((r10 != 1) ? (t168 + 0xf000) : t168));
    r0 = t166;
    r6 = t167;
    r5 = t169;
    goto L_3e95f8;
L_3e9680:
    t172 = (u32)sub_2E0604(r8, r10, *G<u8>(*G<u32>(fr + 0x1c)));
    t173 = *G<u32>(r6);
    t174 = *G<u16>(t172);
    t175 = *G<u16>(t172 + 6);
    r0 = t172;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r7 = t173;
    r5 = t174;
    r6 = t175;
    goto L_3e95f8;
L_3e96a4:
    if (r0 != 0) { t176 = *G<u16>(r1 + 0x2a); }
    cnd_3e96a4 = r0 == 0;
    r0 = ((r0 != 0) ? t176 : r0);
    if (cnd_3e96a4) goto L_3e96b4;
L_3e96b0:
    *G<u32>(fr + 0x4c) = r0;
L_3e96b4:
    t177 = *G<u8>(r9);
    r0 = t177;
    r4 = 0;
    if ((s32)t177 > (s32)0) {
    L_3e96c4:
        t178 = *G<u8>((r8 + r4) + 0x10596);
        *G<u32>(fr + 4) = t178;
        t179 = (u32)sub_2E0A5C(r8, r10, t178);
        *G<u32>(fr + 0x48) = t179;
        t181 = (u32)sub_2E0604(r8, r10, *G<u32>(fr + 4));
        *G<u32>(fr + 0x10) = 0;
        *G<u32>(fr + 0x14) = 0;
        *G<u32>(fr + 0x18) = 0;
        *G<u32>(fr + 0x1c) = 0;
        *G<u32>(fr + 0x20) = 0;
        *G<u32>(fr + 0x24) = 0;
        *G<u32>(fr + 0x28) = 0;
        *G<u32>(fr + 0x10) = *G<u32>((r8 + (r4 << 2)) + 0x105a0);
        t183 = *G<u8>((r8 + r4) + 0x105e0);
        r0 = 0;
        r11 = r8 + r4;
        r1 = (r8 + r4) + 0x10500;
        r2 = 1;
        r3 = 0;
        r14 = t181;
        r12 = t183;
        if (t183 != 0) {
            t184 = *G<u32>(fr + 0x58);
            t185 = *G<u32>(fr + 0x10);
            *G<u8>(fr + 0x14) = t184;
            r1 = 0x1869f;
            r12 = t185;
            r2 = ((t185 != 0x1869f) ? 0 : r2);
            if (t185 == 0x1869f) {
                *G<u32>(fr + 0x10) = r0;
                t186 = *G<u32>(fr + 0x48);
                *G<u32>(fr + 0x24) = 0x80000000;
                *G<u8>(t186 + 0x1ad) = 1;
                r0 = t186;
                r1 = 0x80000000;
                r12 = 1;
            }
            t187 = *G<u32>(fr + 0x24);
            *G<u32>(fr + 0x24) = (t187 & 0xffff81ff) | 0x1000;
            r1 = (t187 & 0xffff81ff) | 0x1000;
            if (r2 == 0) goto L_3e988c;
        } else {
            t188 = *G<u8>(r1 + 0xc0);
            r2 = t188;
            if (t188 != 0) {
                *G<u8>(fr + 0x14) = *G<u32>(fr + 0x58);
                *G<u16>(fr + 0x16) = 1;
                *G<u32>(fr + 0x24) = 0x40001400;
                t190 = (u32)sub_1733D0(r14);
                r3 = 0;
                r2 = 0;
                r1 = 0;
                r0 = t190;
                r14 = 0;
                goto L_3e988c;
            }
            t191 = *G<u8>(r1 + 0xc8);
            r2 = t191;
            r0 = ((t191 != 0) ? 0x40000400 : r0);
            if (t191 == 0) goto L_3e9810;
        L_3e9808:
            *G<u32>(fr + 0x24) = r0;
            goto L_3e9874;
        L_3e9810:
            t192 = *G<u8>(r1 + 0xd0);
            r2 = t192;
            r0 = ((t192 != 0) ? 0x40000c00 : r0);
            if (t192 != 0) goto L_3e9808;
            t193 = *G<u8>(r1 + 0xd8);
            r0 = t193;
            if (t193 != 0) {
                *G<u8>(fr + 0x14) = 0x24;
                *G<u32>(fr + 0x24) = 0x1000;
                *G<u16>(fr + 0x16) = 1;
                r3 = 0x24;
                r2 = 0x1000;
                r1 = 1;
            } else {
                *G<u32>(fr + 0x24) = 0x200;
                t194 = *G<u32>(fr + 0x10);
                t195 = (u32)(s32)*G<s16>(r14 + 0x5c);
                r0 = 0x200;
                r1 = t194;
                r2 = t195;
                if (t195 <= t194) {
                    t196 = *G<u32>(fr + 0x48);
                    *G<u32>(fr + 0x24) = r0 | (r0 << 0x16);
                    *G<u8>(t196 + 0x1ad) = 1;
                    r1 = r0 | (r0 << 0x16);
                    r2 = 1;
                    r0 = t196;
                }
            }
        }
    L_3e9874:
        t198 = (u32)sub_2FCB58(*G<u32>(0x530640) + 0x54, fr + 0x10, r14, 0, f0, f1, 0, 0, f2, f3);
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r0 = t198;
        r14 = 0;
    L_3e988c:
        if (r10 != 1) {
            t200 = *G<u8>(*G<u32>(fr + 0x3c) + 0xa);
            r0 = t200;
            if (t200 == 0) goto L_3e98c4;
        }
        t202 = *G<u16>(*G<u32>(fr + 0xc) + 0xe);
        t204 = (u32)sub_2E0428(*G<u32>(fr + 0x48), 1, t202, 0, 0.0f, 0.0f, 0, 0, f2, f3);
        r0 = t204;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_3e98d8;
    L_3e98c4:
        t206 = *G<u16>(*G<u32>(fr + 0xc) + 0xc);
        t208 = (u32)sub_2E0428(*G<u32>(fr + 0x48), 1, t206, 0, 0.0f, 0.0f, 0, 0, f2, f3);
        r0 = t208;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    L_3e98d8:
        *G<u32>(fr + 0) = r5;
        *G<u32>(fr + 4) = r6;
        *G<u32>(fr + 8) = r7;
        t209 = *G<u32>(fr + 0x4c);
        t211 = (u32)sub_2BDAAC(*G<u32>(fr + 0x48), fr + 0x10, 0, t209, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        *G<u32>(fr + 0x4c) = 0;
        t212 = *G<u8>(r9);
        cnd_3e98d8 = (s32)t212 > (s32)(r4 + 1);
        r2 = 0;
        r3 = 0;
        r0 = t212;
        r1 = 0;
        r14 = 0;
        r5 = 0;
        r6 = 0;
        r7 = 0;
        r4 = r4 + 1;
        if (cnd_3e98d8) goto L_3e96c4;
    }
    t213 = *G<u32>(fr + 0x40);
    *G<u32>(t213) = 2;
    r0 = t213;
    r1 = 2;
    goto L_3e99a0;
L_3e9924:
    t214 = *G<u8>(r9);
    r0 = t214;
    r7 = 0;
    r11 = 0;
    r4 = 0;
    if ((s32)t214 <= (s32)0) goto L_3e9a50;
L_3e993c:
    t215 = *G<u8>((r8 + r4) + 0x10596);
    t216 = (u32)sub_2E0A5C(r8, r10, t215);
    t217 = (u32)sub_2BDD98(t216);
    t218 = (u32)sub_2E0604(r8, r10, t215);
    t219 = (u32)(s32)*G<s16>(t218 + 0x5c);
    t220 = *G<u8>(r9);
    cnd_3e993c = (s32)t220 > (s32)(r4 + 1);
    r0 = t220;
    r1 = 0;
    r6 = t215;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r7 = ((t217 != 0) ? 1 : r7);
    r4 = r4 + 1;
    r11 = (((s32)t219 <= (s32)0) ? 1 : r11);
    if (cnd_3e993c) goto L_3e993c;
    if (r7 == 0) goto L_3e99ac;
L_3e99a0:
    return 1;
L_3e99ac:
    if (r11 != 0) {
        t221 = *G<u8>(r5);
        r0 = t221;
        r6 = 0;
        r4 = 0;
        r7 = (((s32)t221 > (s32)0) ? 0 : r7);
        if ((s32)t221 > (s32)0) {
        L_3e99cc:
            t222 = (u32)sub_2E0604(r8, r10, r4);
            t223 = *G<u8>(t222 + 0xc);
            r2 = 0;
            r1 = t222;
            r0 = t223;
            r3 = 0;
            r14 = 0;
            if (t223 != 0) {
                t224 = (u32)(s32)*G<s16>(r1 + 0x5c);
                r0 = (((s32)t224 > (s32)0) ? (r6 + 1) : t224);
                r6 = (((s32)t224 > (s32)0) ? ((((s32)t224 > (s32)0) ? (r6 + 1) : t224) & 0xff) : r6);
                if ((s32)t224 <= (s32)0) {
                    t226 = (u32)(s32)*G<s8>(*G<u32>(fr + 0x3c) + 0xa);
                    if ((t226 | r10) == 0) { t227 = (u32)sub_2710D0((((t226 | r10) == 0) ? r8 : (t226 | r10)), r1, 0, 0, 0.0f, f1, 0, 0, f2, f3); }
                    t228 = (((t226 | r10) == 0) ? t227 : (((t226 | r10) == 0) ? r8 : (t226 | r10)));
                    t229 = (u32)sub_2E0A5C(r8, r10, r4);
                    *G<u8>(t229 + 0x1ad) = r7;
                    r0 = t229;
                    r1 = r10;
                    r2 = r4;
                    r3 = 0;
                    r14 = 0;
                }
            }
            t230 = *G<u8>(r5);
            cnd_3e9a28 = (s32)t230 > (s32)(r4 + 1);
            r0 = t230;
            r4 = r4 + 1;
            if (cnd_3e9a28) goto L_3e99cc;
            if (r6 != 0) goto L_3e9a50;
        }
        *G<u8>(r8 + 0x41) = ((r10 != 1) ? 3 : ((r10 == 1) ? 4 : r0));
        r0 = ((r10 != 1) ? 3 : ((r10 == 1) ? 4 : r0));
    }
L_3e9a50:
    return 0;
}

// 0x3e9a68: machine-generated draft
// not decompiled yet: sub_2F54EC, sub_303084
GFUNC(0x3e9a68, u32, sub_3E9A68, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t3{}, t4{};
    t1 = *G<u32>(r0 + 0x105ec);
    r4 = r0 + 0x105ec;
    r5 = 0x540a10;
    r1 = t1;
    if (t1 != 0) {
        t3 = (u32)sub_303084(0, r1, r2, r3, f0, f1, 0, 0, f2, f3);
        t4 = xr.r1;
        *G<u32>(r4) = 0;
        r0 = 0;
        r1 = t4;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return sub_2F54EC(*G<u32>(r5));
}

// 0x3e9aa4: machine-generated draft
// not decompiled yet: sub_305C8C
GFUNC(0x3e9aa4, u32, sub_3E9AA4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u8>(r0 + 0x10616);
    return sub_305C8C(*G<u32>(0x540af8), t1);
}

// 0x3e9ac0: machine-generated draft
// not decompiled yet: sub_171B1C, sub_178AE0, sub_1DFC64, sub_20DF30, sub_236C0C, sub_26CAC4, sub_270F74, sub_270FCC, sub_275F64, sub_276504, sub_27664C, sub_2AC6D8, sub_2C82BC, sub_2C8500, sub_2C8694, sub_2DA458, sub_2DB060, sub_2DED00, sub_2DFB48, sub_2E0428, sub_2E06C8, sub_2E0778, sub_2E0A18, sub_2E6964, sub_2E7D94, sub_2F4060, sub_2F4328, sub_2F64CC, sub_2F9D0C, sub_2FBC90, sub_2FE420, sub_2FE4DC, sub_2FE548, sub_304050, sub_30985C, sub_309A20, sub_313E98, sub_320AB0, sub_320DD4, sub_326BEC, sub_3E565C, sub_3E56C8, sub_3FE2A8, sub_40E144
EXTRA_RESULTS(0x3e9ac0, 2)
GFUNC(0x3e9ac0, u32, sub_3E9AC0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{}, f23{}, f24{};
    u32 t1{}, t100{}, t101{}, t103{}, t104{}, t105{}, t107{}, t109{}, t11{}, t110{}, t112{}, t113{}, t114{}, t115{}, t116{}, t118{}, t119{}, t122{}, t124{}, t125{}, t126{}, t127{}, t128{}, t129{}, t131{}, t133{}, t134{}, t135{}, t137{}, t138{}, t139{}, t141{}, t142{}, t143{}, t144{}, t146{}, t147{}, t148{}, t149{}, t153{}, t154{}, t155{}, t156{}, t157{}, t158{}, t16{}, t162{}, t163{}, t164{}, t166{}, t167{}, t168{}, t169{}, t17{}, t170{}, t171{}, t172{}, t173{}, t175{}, t177{}, t179{}, t18{}, t182{}, t183{}, t185{}, t186{}, t187{}, t188{}, t19{}, t190{}, t191{}, t192{}, t193{}, t194{}, t195{}, t198{}, t199{}, t2{}, t20{}, t202{}, t203{}, t204{}, t206{}, t208{}, t21{}, t210{}, t211{}, t212{}, t214{}, t215{}, t217{}, t218{}, t219{}, t22{}, t220{}, t221{}, t222{}, t226{}, t227{}, t228{}, t23{}, t232{}, t233{}, t234{}, t236{}, t237{}, t238{}, t239{}, t24{}, t240{}, t241{}, t242{}, t243{}, t244{}, t245{}, t246{}, t247{}, t248{}, t249{}, t25{}, t251{}, t252{}, t26{}, t260{}, t261{}, t263{}, t264{}, t265{}, t267{}, t268{}, t269{}, t27{}, t270{}, t271{}, t272{}, t273{}, t274{}, t275{}, t276{}, t277{}, t278{}, t279{}, t28{}, t281{}, t282{}, t285{}, t287{}, t288{}, t289{}, t29{}, t290{}, t291{}, t294{}, t295{}, t296{}, t298{}, t3{}, t300{}, t301{}, t302{}, t304{}, t306{}, t307{}, t309{}, t31{}, t310{}, t311{}, t312{}, t313{}, t314{}, t315{}, t36{}, t38{}, t39{}, t41{}, t42{}, t44{}, t47{}, t5{}, t50{}, t53{}, t54{}, t56{}, t58{}, t61{}, t63{}, t64{}, t66{}, t68{}, t7{}, t70{}, t71{}, t72{}, t75{}, t77{}, t78{}, t79{}, t81{}, t83{}, t84{}, t85{}, t86{}, t87{}, t88{}, t9{}, t91{}, t93{}, t94{}, t96{}, t98{}, t99{};
    u64 t15{}, t30{};
    float t13{}, t14{}, t150{}, t151{}, t152{}, t159{}, t160{}, t161{}, t223{}, t224{}, t225{}, t229{}, t230{}, t231{}, t33{}, t34{}, t73{};
    bool cnd_3e9d20{};
    u32 fl_3ea720a{}, fl_3ea720b{};
    const Frame fr(160);   // 160 bytes of locals
    t1 = *G<u32>(r0 + 0xc);
    r4 = r0;
    r6 = r0 + 0x2d;
    r0 = t1;
    switch (t1) {
        case 0: goto L_3e9b14;
        case 1: goto L_3e9c54;
        case 2: goto L_3e9c70;
        case 3: goto L_3e9f0c;
        case 4: goto L_3e9f3c;
        case 5: goto L_3ea030;
        case 6: goto L_3ea0f8;
        case 7: goto L_3ea134;
        case 8: goto L_3ea810;
        case 9: goto L_3ea5f4;
        case 10: goto L_3eaa14;
        case 11: goto L_3ea934;
    }
    goto L_3eaa14;
L_3e9b14:
    t2 = *G<u32>(0x4e6488);
    *G<u8>(t2 + 0x78) = 5;
    t3 = *G<u32>(r4 + 0x3b14);
    r0 = ((t3 == 0) ? 1 : t2);
    r5 = r4 + 0x3b14;
    r1 = t3;
    if (t3 == 0) goto L_3ea808;
    t5 = (u32)sub_20DF30(0, r1);
    t7 = (u32)sub_2F64CC();
    t9 = *G<u8>(r4 + 0xbdab);
    t11 = (u32)sub_2F64CC();
    t13 = *G<float>(r5);
    t14 = (float)f2u(t13) * (((((float)(s32)(t7 - t9) * (24.0f / (float)t11)) * 0.05000000074505806f) + 1.0f) * 100.0f);
    t15 = (u64)0x51eb851f * (u64)ftou(t14);
    *G<u32>(r5) = ((((u32)(t15 >> 32) >> 5) > 0x98967f) ? 0x98967f : ((u32)(t15 >> 32) >> 5));
    t16 = *G<u8>(r4 + 0x39);
    r7 = 0x530640;
    r0 = t16;
    r1 = (u32)(t15 >> 32);
    r2 = ((((u32)(t15 >> 32) >> 5) > 0x98967f) ? 0x98967f : ((u32)(t15 >> 32) >> 5));
    r3 = 0;
    r14 = 0;
    f0 = u2f(ftou(t14));
    f1 = (float)f2u(t13);
    f2 = 1.0f;
    f3 = 100.0f;
    r6 = r4 + 0xbdab;
    f16 = (float)(s32)(t7 - t9);
    if (t16 != 0) {
        *G<u16>(0x10800 + r4) = 0x2a;
        r0 = 0x10800;
        r1 = 0x2a;
    } else {
        t17 = *G<u8>(r4 + 0x38);
        *G<u16>(r4 + 0x10800) = ((t17 == 0) ? 0x29 : ((t17 != 0) ? 0x2a : r1));
        r0 = r4 + 0x10800;
        r1 = ((t17 == 0) ? 0x29 : ((t17 != 0) ? 0x2a : r1));
    }
    t18 = *G<u8>(r6);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    r0 = 0;
    r3 = 0;
    if (t18 == 1) goto L_3e9c3c;
    t19 = (u32)sub_2C8500(r4, 0x182f, r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t20 = xr.r1;
    r1 = t20;
    r0 = t19;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_3e9c34:
    r0 = 2;
    goto L_3ea808;
L_3e9c3c:
    t21 = (u32)sub_2C8500(r4, 0x182e, r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t22 = xr.r1;
    r1 = t22;
    r0 = t21;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_3e9c34;
L_3e9c54:
    t23 = (u32)sub_2C8694(r4, 0);
    r1 = 0;
    r0 = t23;
    r2 = 0;
    r14 = 0;
    if (t23 != 0) goto L_3eaa14;
    goto L_3e9c34;
L_3e9c70:
    t24 = *G<u32>(r4 + 0x3b14);
    r11 = r4 + 0x3b14;
    r0 = t24;
    if (t24 != 0) {
        *G<u8>(r4 + 0x42) = 0;
        t25 = *G<u8>(r4 + 0xbdad);
        r0 = t25;
        r7 = r4 + 0xbdad;
        r5 = 0;
        if ((s32)t25 > (s32)0) {
        L_3e9ca4:
            t26 = (u32)sub_276504(r4, r5);
            t27 = (u32)(s32)*G<s16>(t26 + 0x5c);
            r1 = 0;
            r0 = t27;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r10 = t26;
            if ((s32)t27 > (s32)0) {
                t28 = *G<u32>(r11);
                t29 = (u32)sub_2FBC90(r10, 0x4e);
                t30 = (u64)t29 * (u64)t28;
                t31 = (u32)sub_313E98((u32)t30, (t29 * 0) + (((u32)((s32)t29 >> 0x1f) * t28) + (u32)(t30 >> 32)), 0x64, 0);
                t33 = xr.s2;
                t34 = xr.s3;
                t36 = (u32)sub_171B1C(r10, t31);
                r8 = t28;
                r9 = 0;
                r1 = 0;
                r0 = t36;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                f2 = t33;
                f3 = t34;
                if (t36 != 0) {
                    *G<u8>(r6 + *G<u8>(r4 + 0x42)) = r5;
                    t38 = *G<u8>(r4 + 0x42);
                    *G<u8>(r4 + 0x42) = t38 + 1;
                    r0 = t38 + 1;
                }
            }
            t39 = *G<u8>(r7);
            cnd_3e9d20 = (s32)t39 > (s32)(r5 + 1);
            r0 = t39;
            r5 = r5 + 1;
            if (cnd_3e9d20) goto L_3e9ca4;
        }
        *G<u8>(r4 + 0x43) = *G<u8>(r4 + 0x42);
        *G<u8>(r4 + 0x42) = 0;
        t41 = (u32)sub_27664C(0, 1, 0, r3);
        r0 = t41;
        r6 = 0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = 0x5408e8;
    L_3e9d50:
        t42 = (u32)sub_2C8694(r4, 0);
        r1 = 0;
        r0 = t42;
        r2 = 0;
        r14 = 0;
        if (t42 == 0) goto L_3e9dac;
        t44 = (u32)sub_320DD4(*G<u32>(r5));
        r0 = t44;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_3e9d50;
    }
    t47 = (u32)sub_26CAC4(*G<u32>(*G<u32>(0x540914)), 0, 0, 1, 0.30000001192092896f, f1, 0, 0, f2, f3);
    return 1;
L_3e9dac:
    t50 = (u32)sub_26CAC4(*G<u32>(*G<u32>(0x540914)), 0, 1, 1, 0.30000001192092896f, f1, 0, 0, f2, f3);
    r7 = 0x540914;
    f16 = 0.30000001192092896f;
    r3 = 0;
    r2 = 0;
    r0 = t50;
    r1 = 0;
    r14 = 0;
L_3e9dd0:
    t53 = (u32)sub_2DA458(*G<u32>(*G<u32>(r7)), 1);
    r0 = t53;
    r1 = 0;
    r14 = 0;
    if (t53 != 0) {
        t54 = *G<u32>(0x105e8 + r4);
        t56 = (u32)sub_304050(*G<u32>(0x540a10), t54, 1, 0, f0, f1);
        *G<u32>(fr + 0) = r6;
        *G<u32>(fr + 4) = r6;
        t58 = (u32)sub_30985C(*G<u32>(0x540a10), 0x30, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        t61 = (u32)sub_26CAC4(*G<u32>(*G<u32>(r7)), 0, 0, 1, f16, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<u32>(fr + 0) = r6;
        *G<u32>(fr + 4) = r6;
        t63 = (u32)sub_30985C(*G<u32>(0x540a10), 0x31, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        t64 = (u32)sub_236C0C(t63);
        t66 = (u32)sub_304050(*G<u32>(0x540a10), t63, 1, 0, 0.0f, 0.0f);
        *G<u32>(r4 + 0xc) = 3;
        t68 = *G<u8>(*G<u32>(0x4e676c) + 0xb3);
        *G<float>(r4 + 0x14) = u2f(ftos((((float)(t68 + (t68 << 2)) * 0.5f) * 0.3333333432674408f)));
        r0 = t68 + (t68 << 2);
        r8 = 0x540a10;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        f0 = u2f(ftos((((float)(t68 + (t68 << 2)) * 0.5f) * 0.3333333432674408f)));
        f1 = 0.3333333432674408f;
        f2 = 0.5f;
        r5 = t63;
        goto L_3eaa14;
    }
    t70 = (u32)sub_320DD4(*G<u32>(r5));
    r0 = t70;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_3e9dd0;
L_3e9f0c:
    t71 = *G<u8>(r4 + 0x43);
    r0 = t71;
    if (t71 == 0) goto L_3eaa3c;
    *G<u32>(r4 + 0xc) = 4;
    *G<float>(r4 + 0x18) = 0.4000000059604645f + (float)r0 * 0.10000000149011612f;
    f0 = (float)r0;
    f2 = 0.10000000149011612f;
    f1 = 0.4000000059604645f + (float)r0 * 0.10000000149011612f;
    r0 = 4;
    goto L_3eaa14;
L_3e9f3c:
    t72 = *G<u8>(r4 + 0x42);
    t73 = *G<float>(r4 + 0x18);
    t75 = (u32)sub_3E565C(r4, *G<u8>(r6 + t72), 0, 0, t73, f1, 0, 0, f2);
    t77 = (u32)(s32)*G<s8>(r6 + *G<u8>(r4 + 0x42));
    t78 = (u32)sub_2E0A18(r4, t77);
    t79 = (u32)sub_2E0778(t78, 0x15, 0, 6, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t81 = (u32)sub_2FE420(*G<u32>(t78 + 4), 1, 0, 0, 0.0f);
    *G<u16>(0x10800 + r4) = 0x28;
    t83 = (u32)(s32)*G<s8>(r6 + *G<u8>(r4 + 0x42));
    t84 = (u32)sub_276504(r4, t83);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    t85 = *G<u8>(r4 + 0x42);
    t86 = (u32)(s32)*G<s8>(t84 + 0xc);
    t87 = (u32)(s32)*G<s8>(r6 + t85);
    t88 = (u32)sub_2C8500(r4, 0x1833, t87, t86, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t91 = (u32)(s32)*G<s8>(r6 + *G<u8>(r4 + 0x42));
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    t93 = (u32)sub_30985C(*G<u32>(0x540a10), 0x34, t91, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t94 = (u32)sub_326BEC(t93);
    t96 = *G<u8>(*G<u32>(0x4e676c) + 0xb3);
    *G<float>(r4 + 0x14) = u2f(ftos((((float)(t96 + (t96 << 2)) * 0.5f) * 0.3333333432674408f)));
    *G<u32>(r4 + 0xc) = 5;
    r0 = t96 + (t96 << 2);
    f0 = u2f(ftos((((float)(t96 + (t96 << 2)) * 0.5f) * 0.3333333432674408f)));
    r1 = 5;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f1 = 0.3333333432674408f;
    f2 = 0.5f;
    r5 = 0;
    goto L_3eaa14;
L_3ea030:
    t98 = (u32)(s32)*G<s8>(r6 + *G<u8>(r4 + 0x42));
    t99 = (u32)sub_276504(r4, t98);
    t100 = *G<u8>(t99 + 0x22);
    t101 = *G<u8>(t99 + 0x20);
    r0 = ((t100 != t101) ? 6 : t101);
    r1 = t100;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t100 != t101) goto L_3ea808;
    t103 = (u32)(s32)*G<s8>(r6 + *G<u8>(r4 + 0x42));
    t104 = (u32)sub_2E0A18(r4, t103);
    t105 = (u32)sub_270FCC(t104);
    r0 = t105;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    r5 = t104;
    r7 = ((t105 != 0) ? 0x5408e8 : r7);
    if (t105 != 0) {
    L_3ea07c:
        t107 = *G<u16>(*G<u32>(r5 + 4) + 0x50);
        r0 = t107;
        if (t107 == 0x15) {
            t109 = (u32)sub_320DD4(*G<u32>(r7));
            t110 = (u32)sub_270FCC(r5);
            r0 = t110;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t110 != 0) goto L_3ea07c;
        }
    }
    t112 = (u32)sub_2F4328(*G<u32>(0x540a10), 0x34, 1, 0, f0, f1);
    t113 = *G<u8>(r4 + 0x42);
    t114 = (u32)(s32)*G<s8>(r6 + t113);
    *G<u8>(r4 + 0x42) = (t113 + 1) & 0xff;
    t115 = *G<u8>(r4 + 0x43);
    r0 = (t113 + 1) & 0xff;
    r2 = t115;
    r1 = t114;
    r3 = 0;
    r14 = 0;
    if (((t113 + 1) & 0xff) >= t115) goto L_3eaa3c;
    t116 = (u32)(s32)*G<s8>(r6 + r0);
    r0 = t116 - r1;
    if ((s32)(t116 - r1) > (s32)0) goto L_3ea9f4;
L_3ea0f0:
    r0 = 0 - r0;
    goto L_3ea9f4;
L_3ea0f8:
    t118 = (u32)sub_2F4060(*G<u32>(0x540ce8), 0);
    t119 = *G<u32>(t118 + 0x6c8);
    r0 = t119;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    if (t119 != 0) goto L_3eaa14;
    t122 = (u32)sub_3E56C8(r4, *G<u8>(r6 + *G<u8>(r4 + 0x42)), 0, 0, 0.5f, f1, 0, 0, f2);
    r0 = 7;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_3ea808;
L_3ea134:
    t124 = (u32)(s32)*G<s8>(r6 + *G<u8>(r4 + 0x42));
    t125 = (u32)sub_2E0A18(r4, t124);
    t126 = (u32)sub_2C8694(r4, 0);
    r0 = t126;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    r5 = t125;
    if (t126 != 0) goto L_3eaa14;
    t127 = *G<u32>(0x540af8);
    t128 = *G<u8>(t127 + 0xce);
    r7 = 0x540af8;
    r0 = t127;
    r1 = t128;
    if (t128 != 0) {
        t129 = (u32)sub_320AB0(r0);
        r0 = t129;
        r1 = 0;
        r14 = 0;
        if (t129 == 0x3c) {
            t131 = *G<u8>(*G<u32>(r7) + 0xcf);
            r0 = t131;
            if (t131 != 0) {
                t133 = (u32)sub_320DD4(*G<u32>(0x5408e8));
                r0 = t133;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
        }
    }
    t134 = (u32)sub_1DFC64(r5, 1, 0, r3, 0.0f, 0.0f, 0, 0, 0.0f, f3);
    t135 = (u32)sub_2E0778(r5, 0, 0, 6, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t137 = (u32)sub_275F64(*G<u32>(0x540ce8));
    t138 = (u32)sub_2E0428(r5, 1, 1, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t139 = (u32)sub_2E06C8(r5, 1, 1, 0);
    *G<u32>(r4 + 0x14) = 0;
    t141 = (u32)(s32)*G<s8>(r6 + *G<u8>(r4 + 0x42));
    t142 = (u32)sub_276504(r4, t141);
    t143 = *G<u32>(r5 + 4);
    t144 = *G<u32>(t143 + 0x98);
    *G<u32>(r4 + 0x107fc) = t144;
    *G<u32>(fr + 0x24) = *G<u32>(t144 + 0x30);
    t146 = (u32)sub_3FE2A8(t143, 1);
    t147 = *G<u32>(r4 + 0x107fc);
    t148 = *G<u16>(t142 + 0x1e);
    t149 = *G<u32>(t147 + 0x10);
    t150 = *G<float>(t149 + 0x28);
    t151 = *G<float>(t149 + 0x20);
    t152 = *G<float>(t149 + 0x24);
    *G<u8>(t143 + 0x81) = t148;
    *G<u32>(fr + 4) = 2;
    *G<u32>(fr + 0) = 0;
    t153 = (u32)sub_2AC6D8(t143, t148 & 0xff, 1, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t154 = (u32)sub_270F74(t148 & 0xff);
    *G<u8>(t143 + 0x90) = t154;
    t155 = (u32)sub_2DFB48(t143, 0, 0, 0, 0.0f, 0.0f);
    t156 = *G<u32>(t143 + 0x98);
    t157 = *G<u32>(t156 + 0x10);
    t158 = *G<u32>(t156 + 0x30);
    t159 = *G<float>(t157 + 0x28);
    t160 = *G<float>(t157 + 0x20);
    t161 = *G<float>(t157 + 0x24);
    t162 = *G<u8>(t142 + 0x22);
    r1 = 0;
    r0 = t162;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r10 = 0;
    r5 = t143;
    r9 = t142;
    r6 = r4 + 0x107fc;
    r7 = t148;
    f21 = t150;
    f20 = t151;
    f16 = t152;
    r8 = t156;
    r11 = t158;
    f19 = t159;
    f18 = t160;
    f17 = t161;
    if (t162 != 0) {
        t163 = *G<u8>(r9 + 0x23);
        t164 = *G<u32>(0x4ec440);
        r0 = t164;
        r1 = t163;
        r7 = t164 + 0xfc;
        goto L_3ea2dc;
    L_3ea2dc:
        t166 = *G<u32>(*G<u32>(r0 + 0x100));
        if (t166 > r1) { *G<u32>(r7 + 0xc) = r1; }
        if (t166 > r1) { *G<u8>(r7 + 0x14) = ((t166 > r1) ? 1 : t166); }
        t167 = (u32)sub_309A20(r7, ((t166 <= r1) ? 0xffffffff : r1));
        t168 = xr.r1;
        *G<u32>(r7 + 0x10) = t167;
        t169 = *G<u8>(t167 + 0x12);
        r0 = (t169 << 0x1b) >> 0x1e;
        r1 = t168;
        r2 = 0;
        r14 = 0;
        if (((t169 << 0x1b) >> 0x1e) == 1) goto L_3ea484;
        if (r0 == 2) goto L_3ea4d8;
        t170 = *G<u32>(r6);
        t171 = *G<u32>(r5 + 0x94);
        t172 = *G<u16>(0x5b2c96);
        t173 = *G<u32>(t170 + 0x10);
        t175 = (u32)sub_2F9D0C(*G<u32>(t171 + 0x10), t173, 3, t172);
        t177 = (u32)sub_2FE548(*G<u32>(fr + 0x24), 2, 0, 0, 1.0f, 0.0f, 0, 0, 0.5f, 0.0f);
        t179 = (u32)sub_2FE548(r11, 2, 0, 0, 0.0f, 1.0f, 0, 0, 0.5f, 0.0f);
        t182 = *G<u32>(*G<u32>(r8) + 0xc);
        r1 = 1;
        r0 = r8;
        r2 = t182;
        r3 = 0;
        r14 = 0;
        f16 = 0.0f;
        f18 = 0.5f;
        f17 = 1.0f;
        goto L_3ea4d0;
    }
    t183 = (u32)sub_2FE548(r11, 2, 0, 0, 0.0f, 1.0f, 0, 0, 0.5f, 0.0f);
    t185 = *G<u32>(r5 + 0x94);
    t186 = *G<u32>(r6);
    t187 = *G<u16>(0x5b2c96);
    t188 = *G<u32>(t185 + 0x10);
    t190 = (u32)sub_2F9D0C(t188, *G<u32>(t186 + 0x10), 3, t187);
    *G<float>(fr + 0x2c) = 0.0f;
    *G<float>(fr + 0x30) = f16 * 0.25f;
    *G<float>(fr + 0x34) = 0.0f;
    *G<float>(fr + 0xc) = f20;
    *G<float>(fr + 0x10) = f16;
    *G<float>(fr + 0x14) = f21;
    t191 = *G<u32>(fr + 0x24);
    *G<u32>(fr + 0) = r10;
    *G<u32>(fr + 4) = r10;
    t192 = (u32)sub_2E7D94(t191, fr + 0xc, fr + 0x2c, 1, 1.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    *G<float>(fr + 0xc) = f18;
    *G<float>(fr + 0x10) = f17;
    *G<float>(fr + 0x14) = f19;
    *G<float>(fr + 0x2c) = 0.0f;
    *G<float>(fr + 0x30) = f17 * 0.25f;
    *G<float>(fr + 0x34) = 0.0f;
    *G<u32>(fr + 0) = r10;
    *G<u32>(fr + 4) = r10;
    t193 = (u32)sub_2E7D94(r11, fr + 0x2c, fr + 0xc, 1, 0.800000011920929f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    f22 = 0.0f;
    f23 = 1.0f;
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r0 = 0x1e;
    r14 = 0;
    f24 = 0.25f;
    goto L_3ea5e8;
L_3ea484:
    *G<float>(fr + 0x2c) = f18;
    *G<float>(fr + 0x30) = f17;
    *G<float>(fr + 0x34) = f19;
    *G<float>(fr + 0x48) = f20;
    *G<float>(fr + 0x4c) = f16;
    *G<float>(fr + 0x50) = f21;
    *G<u32>(fr + 0) = r10;
    *G<u32>(fr + 4) = r10;
    t194 = (u32)sub_2E7D94(r11, fr + 0x48, fr + 0x2c, 2, 0.800000011920929f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t195 = *G<u32>(r6);
    r2 = *G<u32>(*G<u32>(t195) + 0xc);
    r1 = 0;
    r3 = 0;
    r0 = t195;
    r14 = 0;
L_3ea4d0:
    t198 = fcallx(r2, r0, r1, r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t315 = xr.r1;
    r0 = t198;
    r1 = t315;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_3ea5ec;
L_3ea4d8:
    t199 = *G<u32>(r6);
    t202 = vcallx(t199, 3, 0, *G<u32>(*G<u32>(t199) + 0xc), r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    *G<float>(fr + 0x14) = f19 * 1.2000000476837158f;
    *G<float>(fr + 0x2c) = f20;
    *G<float>(fr + 0x30) = f16;
    *G<float>(fr + 0x34) = f21;
    *G<float>(fr + 0xc) = f18 * 1.2000000476837158f;
    *G<float>(fr + 0x10) = f17 * 1.2000000476837158f;
    *G<u32>(fr + 0) = r10;
    *G<u32>(fr + 4) = r10;
    t203 = (u32)sub_2E7D94(r11, fr + 0x2c, fr + 0xc, 4, 0.6000000238418579f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    *G<u32>(fr + 0) = r10;
    t204 = (u32)sub_2DB060(r11, 0xb, 7, 0, 0.0f, 255.0f, *G<u32>(fr + 0), 0, 0.6000000238418579f, 0.0f);
    *G<u32>(fr + 0) = r10;
    t206 = (u32)sub_2DB060(r11, 0xa, 7, 0, 0.0f, 255.0f, *G<u32>(fr + 0), 0, 0.6000000238418579f, 0.0f);
    *G<u32>(fr + 0) = r10;
    t208 = (u32)sub_2DB060(r11, 9, 7, 0, 0.0f, 255.0f, *G<u32>(fr + 0), 0, 0.6000000238418579f, 0.0f);
    *G<u32>(fr + 0) = r10;
    t210 = (u32)sub_2DB060(r11, 0xc, 2, 0, 0.0f, 255.0f, *G<u32>(fr + 0), 0, 0.6000000238418579f, 0.0f);
    t211 = xr.r1;
    r0 = 0x24;
    r1 = t211;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f17 = 0.0f;
    f16 = 0.6000000238418579f;
    f18 = 255.0f;
L_3ea5e8:
    *G<u32>(r4 + 0x14) = r0;
L_3ea5ec:
    r0 = 9;
    goto L_3ea808;
L_3ea5f4:
    t212 = *G<u32>(r4 + 0x14);
    *G<u32>(r4 + 0x14) = t212 - 1;
    r0 = t212;
    r1 = t212 - 1;
    if ((s32)t212 > (s32)0) goto L_3eaa14;
    t214 = (u32)(s32)*G<s8>(r6 + *G<u8>(r4 + 0x42));
    t215 = (u32)sub_2E0A18(r4, t214);
    t217 = (u32)(s32)*G<s8>(r6 + *G<u8>(r4 + 0x42));
    t218 = (u32)sub_276504(r4, t217);
    t219 = *G<u32>(r4 + 0x107fc);
    t220 = *G<u32>(t215 + 4);
    t221 = *G<u32>(t219 + 0x10);
    t222 = *G<u32>(t219 + 0x30);
    t223 = *G<float>(t221 + 0x28);
    t224 = *G<float>(t221 + 0x20);
    t225 = *G<float>(t221 + 0x24);
    t226 = *G<u32>(t220 + 0x98);
    t227 = *G<u32>(t226 + 0x30);
    t228 = *G<u32>(t226 + 0x10);
    t229 = *G<float>(t228 + 0x28);
    t230 = *G<float>(t228 + 0x20);
    t231 = *G<float>(t228 + 0x24);
    t232 = *G<u8>(t218 + 0x22);
    r0 = t232;
    r1 = t218;
    r2 = t219 + 0x10;
    r14 = 0;
    r5 = t215;
    r3 = 0;
    r12 = t222;
    r7 = r4 + 0x107fc;
    r6 = t220;
    f17 = t223;
    f16 = t224;
    f18 = t225;
    r8 = t227;
    f20 = t229;
    f19 = t230;
    f21 = t231;
    if (t232 != 0) {
        t233 = *G<u8>(r1 + 0x23);
        t234 = *G<u32>(0x4ec440);
        t236 = *G<u32>(*G<u32>(t234 + 0x100));
        if (t236 > t233) { *G<u32>(t234 + 0x108) = t233; }
        if (t236 > t233) { *G<u8>(t234 + 0x110) = ((t236 > t233) ? 1 : t236); }
        t237 = (u32)sub_309A20(t234 + 0xfc, ((t236 <= t233) ? 0xffffffff : t233));
        t238 = xr.r1;
        *G<u32>(t234 + 0x10c) = t237;
        t239 = *G<u8>(t237 + 0x12);
        r0 = (t239 << 0x1b) >> 0x1e;
        r1 = t238;
        r5 = t234 + 0xfc;
        r2 = 0;
        r14 = 0;
        if (((t239 << 0x1b) >> 0x1e) == 1) goto L_3ea804;
        if (r0 == 2) goto L_3ea720;
        goto L_3ea804;
    }
    t240 = (u32)sub_2FE548(r12, 2, 0, 0, 1.0f, 0.0f, 0, 0, 0.5f, 0.0f);
    t241 = xr.r1;
    r3 = 0;
    r2 = 0;
    r1 = t241;
    r0 = t240;
    r14 = 0;
    goto L_3ea804;
L_3ea720:
    t242 = *G<u32>(r6 + 0x94);
    t243 = *G<u32>(r7);
    t244 = *G<u32>(t242 + 0x10);
    t245 = *G<u32>(t243 + 0x10);
    t246 = (u32)sub_178AE0(t244, t245);
    fl_3ea720a = t246;
    fl_3ea720b = 0;
    r0 = t246;
    r1 = t245;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t246 != 0) {
        t247 = *G<u32>(r6 + 0x94);
        t248 = *G<u32>(r7);
        t249 = *G<u32>(t247 + 0x10);
        t251 = (u32)sub_2DED00(t249, *G<u32>(t248 + 0x10));
        r0 = t251;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<float>(fr + 0x1c) = f16;
    *G<float>(fr + 0x20) = f18;
    *G<float>(fr + 0x24) = f17;
    *G<float>(fr + 0x10) = f19;
    *G<float>(fr + 0x14) = f21;
    *G<float>(fr + 0x18) = f20;
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    t252 = (u32)sub_2E7D94(r8, fr + 0x10, fr + 0x1c, 2, 0.25f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    *G<u8>(fr + 0x2c) = *G<u8>(0x54086c);
    *G<u8>(fr + 0x2d) = *G<u8>(0x54086d);
    *G<u8>(fr + 0x2e) = *G<u8>(0x54086e);
    *G<u8>(fr + 0x2f) = *G<u8>(0x54086f);
    *G<u8>(fr + 0x28) = *G<u8>(0x540870);
    *G<u8>(fr + 0x29) = *G<u8>(0x540871);
    *G<u8>(fr + 0x2a) = *G<u8>(0x540872);
    t260 = *G<u8>(0x540873);
    *G<u32>(fr + 4) = 0;
    *G<u8>(fr + 0x2b) = t260;
    *G<u32>(fr + 0) = 0;
    t261 = (u32)sub_2C82BC(r8, fr + 0x28, fr + 0x2c, 2, 0.10000000149011612f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    f16 = 0.0f;
    r5 = 0;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r0 = t261;
    r14 = 0;
L_3ea804:
    r0 = 8;
L_3ea808:
    *G<u32>(r4 + 0xc) = r0;
    goto L_3eaa14;
L_3ea810:
    t263 = (u32)(s32)*G<s8>(r6 + *G<u8>(r4 + 0x42));
    t264 = (u32)sub_2E0A18(r4, t263);
    t265 = *G<u32>(t264 + 4);
    t267 = *G<u32>(*G<u32>(t265 + 0x98) + 0x30);
    t268 = (u32)sub_2FE4DC(t267);
    t269 = xr.r1;
    r0 = t268;
    r1 = t269;
    r2 = 0;
    r14 = 0;
    r5 = t265;
    r7 = t267;
    if (t268 != 0) goto L_3eaa14;
    t270 = (u32)sub_2E6964(r7);
    r0 = t270;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t270 != 0) goto L_3eaa14;
    t271 = (u32)sub_40E144(r7);
    r0 = t271;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t271 != 0) goto L_3eaa14;
    t272 = *G<u32>(r5 + 0x94);
    t273 = *G<u32>(r4 + 0x107fc);
    t274 = *G<u32>(t272 + 0x10);
    t275 = *G<u32>(t273 + 0x10);
    t276 = (u32)sub_178AE0(t274, t275);
    r7 = r4 + 0x107fc;
    r0 = t276;
    r1 = t275;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t276 != 0) {
        t277 = *G<u32>(r5 + 0x94);
        t278 = *G<u32>(r7);
        t279 = *G<u32>(t277 + 0x10);
        t281 = (u32)sub_2DED00(t279, *G<u32>(t278 + 0x10));
        r0 = t281;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t282 = *G<u32>(r7);
    t285 = vcallx(t282, 3, 0, *G<u32>(*G<u32>(t282) + 0xc), r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t287 = (u32)(s32)*G<s8>(r6 + *G<u8>(r4 + 0x42));
    t288 = (u32)sub_276504(r4, t287);
    t289 = *G<u8>(t288 + 0x22);
    t290 = *G<u16>(t288 + 0x1e);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    t291 = (u32)sub_2C8500(r4, ((t289 == 0) ? 0x1834 : 0x1835), t290, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t294 = (u32)(s32)*G<s8>(r6 + *G<u8>(r4 + 0x42));
    t295 = (u32)sub_2E0A18(r4, t294);
    t296 = (u32)sub_2E0778(t295, 0x18, 0, 1, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t298 = (u32)sub_2FE420(*G<u32>(t295 + 4), 1, 0, 0, 0.0f);
    *G<u32>(r4 + 0xc) = 0xb;
    r0 = 0xb;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t295;
    goto L_3eaa14;
L_3ea934:
    t300 = (u32)(s32)*G<s8>(r6 + *G<u8>(r4 + 0x42));
    t301 = (u32)sub_2E0A18(r4, t300);
    t302 = (u32)sub_270FCC(t301);
    r0 = t302;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    r5 = t301;
    r7 = ((t302 != 0) ? 0x5408e8 : r7);
    if (t302 != 0) {
    L_3ea95c:
        t304 = *G<u16>(*G<u32>(r5 + 4) + 0x50);
        r0 = t304;
        if (t304 == 0x18) {
            t306 = (u32)sub_320DD4(*G<u32>(r7));
            t307 = (u32)sub_270FCC(r5);
            r0 = t307;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t307 != 0) goto L_3ea95c;
        }
    }
    *G<u8>(r5 + 0x1ae) = 1;
    t309 = (u32)sub_2F4328(*G<u32>(0x540a10), 0x34, 1, 0, f0, f1);
    t310 = (u32)sub_2E0778(r5, 1, 0x14, 6, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u8>(r5 + 0x1ae) = 0;
    t311 = *G<u8>(r4 + 0x42);
    t312 = (u32)(s32)*G<s8>(r6 + t311);
    *G<u8>(r4 + 0x42) = (t311 + 1) & 0xff;
    t313 = *G<u8>(r4 + 0x43);
    r0 = (t311 + 1) & 0xff;
    r2 = t313;
    r1 = t312;
    r3 = 0;
    r14 = 0;
    if (((t311 + 1) & 0xff) >= t313) goto L_3eaa3c;
    t314 = (u32)(s32)*G<s8>(r6 + r0);
    r0 = t314 - r1;
    if ((s32)(t314 - r1) <= (s32)0) goto L_3ea0f0;
L_3ea9f4:
    *G<u32>(r4 + 0xc) = 4;
    *G<float>(r4 + 0x18) = 0.4000000059604645f + (float)(s32)r0 * 0.10000000149011612f;
    f0 = (float)(s32)r0;
    f2 = 0.10000000149011612f;
    f1 = 0.4000000059604645f + (float)(s32)r0 * 0.10000000149011612f;
    r0 = 4;
L_3eaa14:
    return (xr.r1 = r1, 0);
L_3eaa3c:
    return (xr.r1 = r1, 1);
}

// 0x3eaa4c: machine-generated draft
// not decompiled yet: sub_3183BC, sub_31CE30, sub_31F1A0, sub_322234, sub_3DE7E4
GFUNC(0x3eaa4c, u32, sub_3EAA4C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t10{}, t12{}, t13{}, t14{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    *G<u32>(r0) = 0x4ccc38;
    *G<u32>(r0 + 4) = 0;
    *G<u32>(r0 + 8) = 0;
    *G<u32>(r0 + 0xc) = 0;
    *G<u8>(r0 + 0x1c) = 0;
    *G<u8>(r0 + 0x38) = 0;
    *G<u8>(r0 + 0x39) = 0;
    *G<u8>(r0 + 0x3a) = 0;
    *G<u8>(r0 + 0x41) = 0;
    *G<u8>(r0 + 0x42) = 0;
    *G<u8>(r0 + 0x43) = 0;
    *G<u32>(0x3b14 + r0) = 0;
    *G<u32>(0x3b18 + r0) = 0;
    t1 = (u32)sub_31F1A0(r0 + 0x3be8, 0x173864, 0x81c, 0x10);
    *G<u8>(0xbda9 + (t1 - 0x3be8)) = 0;
    t2 = (u32)sub_31F1A0(t1 + 0x8218, 0x19aaa4, 0x2f8, 8);
    t3 = (u32)sub_31F1A0(t2 + 0x17c0, 0x19aaa4, 0x2f8, 8);
    t4 = (u32)sub_31F1A0(t3 + 0x17c0, 0x1b759c, 0x2f8, 8);
    *G<u32>(((0xfffef9ef ^ (u32)((s32)0xfffef9ef >> 0xf)) - 0x26) + (t4 - 0xed80)) = 0;
    *G<u32>(((0xfffef9ef ^ (u32)((s32)0xfffef9ef >> 0xf)) - 0x1a) + (t4 - 0xed80)) = 0;
    *G<u32>(((0xfffef9ef ^ (u32)((s32)0xfffef9ef >> 0xf)) - 0x16) + (t4 - 0xed80)) = 0;
    *G<u32>(((0xfffef9ef ^ (u32)((s32)0xfffef9ef >> 0xf)) - 0x12) + (t4 - 0xed80)) = 0;
    *G<float>(t4 + 0x1884) = 0.0f;
    *G<float>(t4 + 0x1888) = 0.0f;
    t5 = ((0xfffef9ef ^ (u32)((s32)0xfffef9ef >> 0xf)) - 0x12) | (u32)((s32)((0xfffef9ef ^ (u32)((s32)0xfffef9ef >> 0xf)) - 0x12) >> 0xc);
    *G<float>(t4 + 0x188c) = 0.0f;
    *G<u8>(t5 + (t4 - 0xed80)) = 0;
    *G<u8>(t4 + 0x1891) = 0;
    *G<u8>((t4 - 0xed80) + (0xfffef9ef ^ (u32)((s32)0xfffef9ef >> 0xf))) = 0;
    *G<u8>((t4 - 0xed80) + ((0xfffef9ef ^ (u32)((s32)0xfffef9ef >> 0xf)) + 5)) = 0;
    t6 = (u32)sub_31F1A0(t4 + 0x1898, 0x206b38, 0x3c, 8);
    *G<u32>(t6 + 0x1e0) = 0;
    *G<u16>(0x15458 + (t6 - 0x10618)) = 0;
    t7 = (u32)sub_31CE30(t6 - 0x105fb);
    t8 = (u32)sub_31CE30(t6 - 0x105f3);
    t9 = (u32)sub_31CE30(t6 - 0x105eb);
    *G<u32>(t6 - 0xcafc) = 0;
    *G<u32>(t6 - 0xcaf8) = 0;
    *G<u32>(t6 - 0xcaf4) = 0;
    *G<u32>(t6 - 0xcaf0) = 0;
    *G<u32>(t6 - 0xcaec) = 0;
    *G<u32>(t6 - 0xcae8) = 0;
    *G<u32>(t6 - 0xcae4) = 0;
    *G<u32>(t6 - 0xcae0) = 0;
    *G<u32>(t6 - 0xcadc) = 0;
    *G<u32>(t6 - 0xcad8) = 0;
    *G<u32>(t6 - 0xcad4) = 0;
    *G<u32>(t6 - 0xcad0) = 0;
    *G<u32>(t6 - 0xcacc) = 0;
    *G<u32>(t6 - 0xcac8) = 0;
    *G<u32>(t6 - 0xcac4) = 0;
    *G<u32>(t6 - 0xcac0) = 0;
    *G<u32>(t6 - 0xcabc) = 0;
    *G<u32>(t6 - 0xcab8) = 0;
    *G<u32>(t6 - 0xcab4) = 0;
    *G<u32>(t6 - 0xcab0) = 0;
    *G<u32>(t6 - 0xcaac) = 0;
    *G<u32>(t6 - 0xcaa8) = 0;
    *G<u32>(t6 - 0xcaa4) = 0;
    *G<u32>(t6 - 0xcaa0) = 0;
    t10 = (u32)sub_322234(t6 - 0xca30, 0x81c0);
    *G<u16>(t6 - 0x486c) = 0;
    *G<u16>(t6 - 0x486a) = 0;
    *G<u32>(t6 - 0x4868) = 0;
    *G<u32>(t6 - 0x4864) = 0;
    *G<u32>(t6 - 0x4860) = 0;
    *G<u32>(t6 - 0x485c) = 0;
    *G<u32>(t6 - 0x4858) = 0;
    *G<u32>(t6 - 0x4854) = 0;
    *G<u32>(t6 - 0x4850) = 0;
    *G<u32>(t6 - 0x484c) = 0;
    *G<u32>(t6 - 0x4848) = 0;
    *G<u32>(t6 - 0x4844) = 0;
    *G<u32>(t6 - 0x4840) = 0;
    *G<u32>(t6 - 0x483c) = 0;
    *G<u32>(t6 - 0x4838) = 0;
    *G<u32>(t6 - 0x4834) = 0;
    *G<u32>(t6 - 0x4830) = 0;
    *G<u32>(t6 - 0x482c) = 0;
    *G<u32>(t6 - 0x4828) = 0;
    *G<u32>(t6 - 0x4824) = 0;
    *G<u32>(t6 - 0x4820) = 0;
    *G<u32>(t6 - 0x481c) = 0;
    t12 = (u32)sub_3183BC(t6 - 0xb8, 0x1a, 0xffffffff);
    t13 = (u32)sub_3183BC(((0xfffef9ef ^ (u32)((s32)0xfffef9ef >> 0xf)) - 0x98) + (t6 - 0x10618), 0x1a, 0xffffffff);
    t14 = (u32)sub_3DE7E4(t6 - 0x10618);
    *G<u8>(*G<u32>(0x4e6488) + 0x78) = 4;
    return t6 - 0x10618;
}

// 0x3eacec: machine-generated draft
// not decompiled yet: sub_321AB0, sub_322B24, sub_3DF334
GFUNC(0x3eacec, u32, sub_3EACEC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{}, t3{}, t4{}, t5{}, t6{};
    *G<u32>(r0) = 0x4ccc38;
    *G<u8>(*G<u32>(0x4e6488) + 0x78) = 0;
    t2 = (u32)sub_3DF334(r0, 0, 0x4ccc38, r3);
    t3 = (u32)sub_322B24(r0 + 0x10618, 0x206b8c, 0x3c, 8);
    t4 = (u32)sub_322B24(r0 + 0xed80, 0x1b75e4, 0x2f8, 8);
    t5 = (u32)sub_322B24(r0 + 0xd5c0, 0x19aaf4, 0x2f8, 8);
    t6 = (u32)sub_322B24(r0 + 0xbe00, 0x19aaf4, 0x2f8, 8);
    return sub_321AB0(r0, 0, 0, 0);
}

// 0x3ead90: machine-generated draft
// not decompiled yet: sub_2FA658
GFUNC(0x3ead90, u32, sub_3EAD90, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t5{}, t6{}, t7{}, t8{};
    t1 = (u32)sub_2FA658(r0, r1, 0, 0, f0, f1, 0, 0, f2, f3);
    t5 = vcall(*G<u32>(r0 + 0x78), 3, r1);
    t6 = *G<u32>(r0 + 0x78);
    t7 = *G<u32>(t6 + 0xc);
    t8 = ((r1 == 0) ? (((r1 != 0) ? (t7 | 0x80) : t7) & 0xffffff7f) : ((r1 != 0) ? (t7 | 0x80) : t7));
    *G<u32>(t6 + 0xc) = t8;
    return t6;
}

// 0x3eadd0: machine-generated draft
// not decompiled yet: sub_2FF170
GFUNC(0x3eadd0, u32, sub_3EADD0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = *G<u32>(r0 + 0x78);
    r1 = t1;
    if (t1 != 0) {
        return sub_2FF170(*G<u32>(0x540898), r1, r2, r3, f0, f1, 0, 0, f2, f3);
    }
    return r0;
}

// 0x3eadf0: machine-generated draft
// not decompiled yet: sub_2F9E2C, sub_307DD8, sub_31B9F4
GFUNC(0x3eadf0, u32, sub_3EADF0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t7{}, t8{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = (u32)sub_2F9E2C(r0, r1, 0, r3, f0, 0.0f, 0, 0, 0.0f, f3);
    t2 = *G<u32>(r0 + 0x78);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t2;
    if (t2 != 0) {
        t3 = *G<u32>(r4 + 0x10);
        t4 = *G<u32>(r4 + 0x7c);
        *G<float>(fr + 0) = 0.0f;
        *G<u32>(fr + 4) = t4;
        *G<float>(fr + 8) = 0.0f;
        t5 = (u32)sub_31B9F4(t3 + 0x14, fr + 0, fr + 0xc);
        t7 = (u32)sub_307DD8(*G<u32>(r4 + 0x78), fr + 0xc);
        t8 = xr.r1;
        r0 = t7;
        r3 = 0;
        r2 = 0;
        r1 = t8;
        r14 = 0;
    }
    return r0;
}

// 0x3eae4c: machine-generated draft
GFUNC(0x3eae4c, u32, sub_3EAE4C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    return vcallx(r1, 3, r0, 0, r0, f0, f1, 0, 0, f2, f3);
}

// 0x3eae64: machine-generated draft
// not decompiled yet: sub_307264
GFUNC(0x3eae64, u32, sub_3EAE64, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    t1 = *G<u32>(r1);
    t2 = *G<u32>(0x4ec440);
    t3 = *G<u8>(t2 + 0x340);
    if (t3 == 3) { t4 = *G<u32>(t2 + 0x334); }
    if ((t3 == 3) && (t1 == ((t3 == 3) ? t4 : t3))) { t5 = *G<u32>(t2 + 0x338); }
    t6 = (((t3 == 3) && (t1 == ((t3 == 3) ? t4 : t3))) ? t5 : (t2 + 0x32c));
    if ((t3 != 3) || (t1 != ((t3 == 3) ? t4 : t3))) { t7 = (u32)sub_307264(t6, t1); }
    *G<u32>(r0 + 0x80) = (((t3 != 3) || (t1 != ((t3 == 3) ? t4 : t3))) ? t7 : t6);
    return (((t3 != 3) || (t1 != ((t3 == 3) ? t4 : t3))) ? t7 : t6);
}

// 0x3eaea0: machine-generated draft
// not decompiled yet: sub_307DD8, sub_31B9F4
GFUNC(0x3eaea0, u32, sub_3EAEA0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t7{}, t8{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = (u32)sub_307DD8(r0, r1);
    t2 = xr.r1;
    t3 = *G<u32>(r0 + 0x78);
    r4 = r0;
    r5 = r1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t3;
    r1 = t2;
    if (t3 != 0) {
        t4 = *G<u32>(r4 + 0x7c);
        *G<float>(fr + 0) = 0.0f;
        *G<u32>(fr + 4) = t4;
        *G<float>(fr + 8) = 0.0f;
        t5 = (u32)sub_31B9F4(r5, fr + 0, fr + 0xc);
        t7 = (u32)sub_307DD8(*G<u32>(r4 + 0x78), fr + 0xc);
        t8 = xr.r1;
        r3 = 0;
        r2 = 0;
        r0 = t7;
        r1 = t8;
        r14 = 0;
    }
    return r0;
}

// 0x3eaefc: machine-generated draft
GFUNC(0x3eaefc, u32, sub_3EAEFC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 0x80) = r1;
    return r0;
}

// 0x3eaf04: machine-generated draft
// not decompiled yet: sub_270ED4, sub_2FA708, sub_320C24
GFUNC(0x3eaf04, u32, sub_3EAF04, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t4{};
    t1 = (u32)sub_2FA708(r0, r1, r2);
    *G<u32>(t1) = 0x4ccc48;
    *G<u32>(t1 + 0x78) = 0;
    *G<float>(t1 + 0x7c) = 0.0f;
    *G<u32>(t1 + 0x80) = 0;
    t2 = (u32)sub_320C24(0x28, 0, 0, 0);
    if (t2 != 0) { t4 = (u32)sub_270ED4(t2); }
    *G<u32>(t1 + 0x54) = ((t2 != 0) ? t4 : t2);
    *G<u32>(((t2 != 0) ? t4 : t2)) = t1;
    return t1;
}

// 0x3eaf58: machine-generated draft
// not decompiled yet: sub_2FA6C4, sub_2FF170, sub_321AB0
GFUNC(0x3eaf58, u32, sub_3EAF58, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t3{}, t4{}, t6{};
    float t5{};
    *G<u32>(r0) = 0x4ccc48;
    t1 = *G<u32>(r0 + 0x78);
    r1 = t1;
    r4 = r0;
    if (t1 != 0) {
        t3 = (u32)sub_2FF170(*G<u32>(0x540898), r1, r2, r3, f0, f1, 0, 0, f2, f3);
        t4 = xr.r1;
        t5 = xr.s1;
        r0 = t3;
        r1 = t4;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f1 = t5;
    }
    t6 = (u32)sub_2FA6C4(r4, 0, 0, r3, f0, f1);
    return sub_321AB0(t6, 0, 0, 0);
}

// 0x3eaf9c: machine-generated draft
GFUNC(0x3eaf9c, u32, sub_3EAF9C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x3eafa0: machine-generated draft
// not decompiled yet: sub_270DF4, sub_2E9824
GFUNC(0x3eafa0, u32, sub_3EAFA0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t11{}, t14{}, t18{}, t2{}, t20{}, t21{}, t22{}, t24{}, t25{}, t7{};
    float t10{}, t4{}, t5{}, t9{};
    *G<u32>(r0 + 0x1c) = r1;
    t2 = (u32)sub_2E9824(*G<u32>(r1 + 4), 0x3eb070, 0, 0, f0, f1, 0, 0, f2, f3);
    t4 = xr.s2;
    t5 = xr.s3;
    *G<u32>(r0 + 0x20) = t2;
    *G<u32>(r0 + 0xc) = r1;
    t7 = (u32)sub_2E9824(*G<u32>(r1 + 4), 0x3eb078, 0, 0, 0.0f, 0.0f, 0, 0, t4, t5);
    t9 = xr.s2;
    t10 = xr.s3;
    *G<u32>(r0 + 0x10) = t7;
    *G<float>(r0 + 0x28) = 0.0f;
    *G<float>(r0 + 0x2c) = -10.0f;
    t11 = (u32)sub_270DF4(r0, 0);
    *G<u8>(*G<u32>(r0 + 0x10) + 0xb4) = 0x99;
    t14 = *G<u32>(*G<u32>(r0 + 0xc) + 4);
    *G<u8>(t14 + 0x1cf) = *G<u8>(t14 + 0x1cf) | 4;
    *G<u8>(*G<u32>(r0 + 0x20) + 0xb4) = 0xb2;
    t18 = *G<u32>(*G<u32>(r0 + 0x1c) + 4);
    *G<u8>(t18 + 0x1cf) = *G<u8>(t18 + 0x1cf) | 4;
    *G<u8>(r0 + 0x30) = 1;
    t20 = *G<u32>(r0 + 0x24);
    r5 = r1;
    r4 = r0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = 0.0f;
    f1 = -10.0f;
    f2 = t9;
    f3 = t10;
    r0 = 1;
    r1 = t20;
    if (t20 != 0) {
        t21 = *G<u32>(r1 + 0xc);
        t22 = *G<u8>(t21 + 0xb7);
        *G<u8>(t21 + 0xb7) = (t22 & 0xfe) | 1;
        t24 = *G<u32>(*G<u32>(r1 + 8) + 4);
        t25 = *G<u8>(t24 + 0x1cf);
        *G<u8>(t24 + 0x1cf) = t25 | 4;
        r0 = t24;
        r2 = (t22 & 0xfe) | 1;
        r1 = t25 | 4;
    }
    return r0;
}

// 0x3eb088: machine-generated draft
GFUNC(0x3eb088, u32, sub_3EB088, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{}, t3{}, t4{}, t5{}, t7{}, t8{};
    t2 = *G<u32>(*G<u32>(r0 + 0xfe8) + 0x378);
    t3 = *G<u32>(t2 + 0x24);
    *G<u8>(t2 + 0x30) = 1;
    r0 = t2;
    r1 = t3;
    r2 = 1;
    if (t3 != 0) {
        t4 = *G<u32>(r1 + 0xc);
        t5 = *G<u8>(t4 + 0xb7);
        *G<u8>(t4 + 0xb7) = (t5 & 0xfe) | 1;
        t7 = *G<u32>(*G<u32>(r1 + 8) + 4);
        t8 = *G<u8>(t7 + 0x1cf);
        *G<u8>(t7 + 0x1cf) = t8 | 4;
        r0 = t7;
        r2 = (t5 & 0xfe) | 1;
        r1 = t8 | 4;
    }
    return r0;
}

// 0x3eb094: machine-generated draft
GFUNC(0x3eb094, u32, sub_3EB094, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t5{}, t6{};
    t1 = *G<u32>(r0 + 0x24);
    *G<u8>(r0 + 0x30) = 1;
    r1 = t1;
    r2 = 1;
    if (t1 != 0) {
        t2 = *G<u32>(r1 + 0xc);
        t3 = *G<u8>(t2 + 0xb7);
        *G<u8>(t2 + 0xb7) = (t3 & 0xfe) | 1;
        t5 = *G<u32>(*G<u32>(r1 + 8) + 4);
        t6 = *G<u8>(t5 + 0x1cf);
        *G<u8>(t5 + 0x1cf) = t6 | 4;
        r0 = t5;
        r2 = (t3 & 0xfe) | 1;
        r1 = t6 | 4;
    }
    return r0;
}

// 0x3eb0d4: machine-generated draft
// not decompiled yet: sub_31F1A0, sub_320C24
GFUNC(0x3eb0d4, u32, sub_3EB0D4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f1{}, f2{};
    u32 t1{}, t2{}, t3{};
    t1 = (u32)sub_320C24(0x18, 0, 0, r3);
    t2 = xr.r1;
    r4 = r0;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 != 0) {
        t3 = (u32)sub_31F1A0(r0, 0x3eaf9c, 0xc, 2);
        *G<float>(t3) = -81.0f;
        *G<float>(t3 + 4) = -13.0f;
        *G<float>(t3 + 8) = 99.0f;
        *G<float>(t3 + 0xc) = 81.0f;
        *G<float>(t3 + 0x10) = -13.0f;
        *G<float>(t3 + 0x14) = 99.0f;
        r1 = t3 + 0x10;
        r3 = 0;
        r2 = 0;
        r0 = t3;
        r14 = 0;
        f0 = -13.0f;
        f1 = 99.0f;
        f2 = 81.0f;
    }
    *G<u32>(r4) = r0;
    *G<u32>(r4 + 0xc) = 0;
    *G<u32>(r4 + 4) = 0x4c7618;
    *G<u32>(r4 + 0x10) = 0;
    *G<u32>(r4 + 0x14) = 0x4c7618;
    *G<u32>(r4 + 0x1c) = 0;
    *G<u32>(r4 + 0x20) = 0;
    *G<u32>(r4 + 0x24) = 0;
    *G<u8>(r4 + 0x31) = 0;
    return r4;
}

// 0x3eb16c: machine-generated draft
// not decompiled yet: sub_321AB0
GFUNC(0x3eb16c, u32, sub_3EB16C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    t2 = (u32)sub_321AB0(*G<u32>(r0), 0, 0, r3);
    return r0;
}

// 0x3eb184: machine-generated draft
GFUNC(0x3eb184, u32, sub_3EB184, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x3eb188: machine-generated draft
// not decompiled yet: sub_270CF4, sub_270D84, sub_31E20C, sub_31E3F0
GFUNC(0x3eb188, u32, sub_3EB188, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    const Frame fr(3992);   // 3992 bytes of locals
    t1 = (u32)sub_270D84(fr + 0);
    *G<u8>(fr + 0xee4) = 0;
    *G<u32>(fr + 0) = 2;
    *G<u8>(fr + 0xee5) = 0;
    *G<u16>(fr + 8) = 0;
    *G<u8>(fr + 0xee6) = 0;
    t2 = (u32)sub_270CF4(fr + 0xf80, fr + 0, 0);
    t3 = (u32)sub_31E3F0(0x3fff);
    t4 = (u32)sub_31E20C(0x3fff, 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t5 = *G<u32>(fr + 0xf70);
    return ((t5 != 1) ? 0 : t5);
}

// 0x3eb1f4: machine-generated draft
// not decompiled yet: sub_3F93F0, sub_3F988C, sub_3F9938
GFUNC(0x3eb1f4, u32, sub_3EB1F4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f16{};
    u32 t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t3{}, t4{}, t6{}, t7{}, t9{};
    float t1{}, t2{}, t5{};
    bool cnd_3eb38c{};
    const Frame fr(56);   // 56 bytes of locals
    t1 = *G<float>(r2 + 8);
    t2 = *G<float>(r2 + 0xc);
    t3 = *G<u8>(r2 + 1);
    t4 = *G<u8>(r2 + 0x18);
    t5 = ((t3 == 0) ? (1.0f - (((s32)f2u((t1 / t2)) > (s32)0x3f7fff58) ? 1.0f : (t1 / t2))) : (((s32)f2u((t1 / t2)) > (s32)0x3f7fff58) ? 1.0f : (t1 / t2)));
    t6 = *G<u8>(((t4 == 0) ? (r2 + 0x10) : ((t4 != 0) ? (r2 + 0x14) : t4)) + 1);
    t7 = *G<u8>(((t4 == 0) ? (r2 + 0x10) : ((t4 != 0) ? (r2 + 0x14) : t4)));
    t9 = (((((r1 & 0xffffff00) | t7) & 0xffff00ff) | ((t6 << 8) & 0xff00)) & 0xff00ffff) | (((u32)*G<u8>(((t4 == 0) ? (r2 + 0x10) : ((t4 != 0) ? (r2 + 0x14) : t4)) + 2) << 0x10) & 0xff0000);
    t10 = *G<u32>(0x54c910 + (r1 << 2));
    t11 = (u32)sub_3F93F0(t10, r1);
    t12 = *G<u32>(0x540af8);
    t13 = *G<u32>(t12 + 4);
    r0 = t12;
    r3 = 0;
    r5 = r1;
    f16 = 0.5f;
    r2 = 0;
    r6 = t10;
    r4 = (t9 & 0xffffff) | (ftou((0.5f + t5 * 255.0f)) << 0x18);
    r14 = 0;
    r1 = t13;
    if ((t13 & 4) != 0) {
        if (r5 == 0) {
            t14 = *G<u8>(r0 + 0xcc);
            r2 = t14;
            if (t14 == 0) goto L_3eb38c;
        }
    }
L_3eb2d0:
    t15 = *G<u32>((r0 + (r5 << 2)) + 0xc);
    r0 = r0 + (r5 << 2);
    r1 = t15;
L_3eb2d8:
    *G<float>(fr + 0xc) = ((float)(r4 >> 0x18) + f16) * 0.003921568859368563f;
    *G<float>(fr + 0x18) = (float)(s32)(u32)(s32)(s16)r1;
    *G<float>(fr + 0x1c) = (float)(s32)(u32)((s32)r1 >> 0x10);
    *G<float>(fr + 0x10) = 0.0f;
    *G<float>(fr + 0x14) = 0.0f;
    *G<float>(fr + 0) = ((float)(r4 & 0xff) + f16) * 0.003921568859368563f;
    *G<float>(fr + 4) = ((float)((r4 << 0x10) >> 0x18) + f16) * 0.003921568859368563f;
    *G<float>(fr + 8) = ((float)((r4 << 8) >> 0x18) + f16) * 0.003921568859368563f;
    t16 = (u32)sub_3F988C(r6, fr + 0x10, fr + 0x18, fr + 0);
    return sub_3F9938(r6);
L_3eb38c:
    cnd_3eb38c = ((r1 & 4) >> 2) == 0;
    r1 = (r1 & 4) >> 2;
    if (cnd_3eb38c) goto L_3eb2d0;
    t17 = *G<u32>(r0 + 0xc);
    r0 = t17;
    r1 = (u32)(u16)t17 | ((u32)((s32)t17 >> 0x10) << 0x11);
    r2 = (u32)(u16)t17;
    goto L_3eb2d8;
}

// 0x3eb3cc: machine-generated draft
// not decompiled yet: sub_30B26C
GFUNC(0x3eb3cc, u32, sub_3EB3CC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t2{}, t3{}, t4{}, t7{}, t8{}, t9{};
    bool cnd_3eb45c{};
    const Frame fr(28);   // 28 bytes of locals
    *G<u32>(r0) = 0;
    *G<u32>(r0 + 4) = 0;
    *G<u32>(r0 + 8) = 0;
    *G<u32>(r0 + 0xc) = 0;
    *G<u32>(r0 + 0x10) = 0;
    t1 = *G<u32>(r1 + 8);
    r5 = 0;
    r4 = r0;
    r6 = r3;
    r0 = (t1 + 3) & 0xfffffffc;
    if (((t1 + 3) & 0xfffffffc) == r2) {
        *G<u32>(r4) = r1;
        t2 = *G<u16>(r1 + 0xc);
        t3 = *G<u16>(r1 + 0xe);
        r2 = t3;
        r3 = 0;
        r0 = t2 + r1;
        r12 = ((t3 > 0) ? 0xb9b6b1ba : r12);
        if (t3 > 0) {
        L_3eb424:
            t4 = *G<u32>(r0);
            r2 = t4 + r12;
            if ((t4 + r12) == 0) {
                *G<u32>(r4 + 8) = r0 + 8;
                *G<u32>(r4 + 0xc) = *G<u32>(r0 + 0x10) + r1;
                *G<u32>(r4 + 4) = *G<u32>(r0 + 0x18) + r1;
                t7 = *G<u32>(r0 + 0x14);
                *G<u32>(r4 + 0x10) = r1 + t7;
                r2 = r1 + t7;
                r7 = t7;
            }
            t8 = *G<u32>(r0 + 4);
            t9 = *G<u16>(r1 + 0xe);
            cnd_3eb45c = t9 > (u32)(u16)(r3 + 1);
            r2 = r3 + 1;
            r7 = t9;
            r0 = r0 + t8;
            r3 = (u32)(u16)(r3 + 1);
            if (cnd_3eb45c) goto L_3eb424;
        }
    }
    t10 = (u32)sub_30B26C(r4, 0x3f, fr + 0);
    t11 = *G<u32>(r4 + 8);
    *G<u16>(t11 + 2) = t10;
    *G<u8>(r4 + 0x14) = r5;
    r1 = t11;
    r2 = fr + 0;
    r0 = t10;
    r3 = 0;
    r14 = 0;
    if (r6 != 0) {
        t12 = *G<u32>(r4 + 8);
        t13 = *G<u8>(t12 + 0x14);
        t14 = *G<u8>(t12 + 0x16);
        *G<u8>(r4 + 0x14) = (t13 - t14) - 1;
        r0 = (t13 - t14) - 1;
        r1 = t13;
    }
    return r0;
}

// 0x3eb4bc: machine-generated draft
GFUNC(0x3eb4bc, u32, sub_3EB4BC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0;
    *G<u32>(r0 + 4) = 0;
    *G<u32>(r0 + 8) = 0;
    *G<u32>(r0 + 0xc) = 0;
    *G<u32>(r0 + 0x10) = 0;
    return r0;
}

// 0x3eb4d8: machine-generated draft
GFUNC(0x3eb4d8, u32, sub_3EB4D8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0;
    *G<u32>(r0 + 4) = 0;
    *G<u32>(r0 + 8) = 0;
    *G<u32>(r0 + 0xc) = 0;
    *G<u32>(r0 + 0x10) = 0;
    return r0;
}

// 0x3eb4f8: machine-generated draft
// not decompiled yet: sub_31D7E0, sub_31D7F4, sub_321AB0
GFUNC(0x3eb4f8, u32, sub_3EB4F8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    t1 = *G<u32>(r0);
    r4 = r0;
    r5 = 0;
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_31D7F4(r0);
        t3 = (u32)sub_321AB0(t2, 0, 0, 0);
        t4 = xr.r1;
        *G<u32>(r4) = r5;
        r0 = t3;
        r1 = t4;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t5 = *G<u32>(r4 + 4);
    r0 = t5;
    if (t5 != 0) {
        t6 = (u32)sub_31D7E0(r0);
        t7 = (u32)sub_321AB0(t6, 0, 0, 0);
        t8 = xr.r1;
        *G<u32>(r4 + 4) = r5;
        r0 = t7;
        r1 = t8;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x3eb540: machine-generated draft
// not decompiled yet: sub_108794, sub_2A7C84, sub_2A7C90, sub_31D7F4, sub_31EC7C, sub_3204C0, sub_320C24, sub_321AB0, sub_332350, sub_3363F4, sub_336400, sub_33640C, sub_336418, sub_336424, sub_336430, sub_336448, sub_33645C, sub_3367C8, sub_3369C8, sub_336CEC
GFUNC(0x3eb540, u32, sub_3EB540, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f1{}, f2{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t15{}, t16{}, t18{}, t2{}, t20{}, t22{}, t24{}, t26{}, t28{}, t3{}, t30{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t5{}, t6{}, t8{}, t9{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = (u32)sub_332350(0, 0, 0, r3);
    *G<u8>(r0 + 0x51) = ((t1 != 2) ? 1 : ((t1 == 2) ? 0 : t1));
    r4 = r0;
    r6 = r1;
    r5 = r2;
    r3 = 0;
    r14 = 0;
    r8 = 0;
    r0 = ((t1 != 2) ? 1 : ((t1 == 2) ? 0 : t1));
    r1 = 0;
    r2 = 0;
    if (((t1 != 2) ? 1 : ((t1 == 2) ? 0 : t1)) != 0) {
        t2 = *G<u32>(r4 + 4);
        r0 = t2;
        if (t2 == 0) goto L_3eb5f0;
        goto L_3eb628;
    }
    *G<float>(r4 + 0x14) = 0.0005600000149570405f;
    *G<float>(r4 + 0x18) = -0.0021430000197142363f;
    *G<float>(r4 + 0x1c) = 0.001661999966017902f;
    *G<float>(r4 + 0x20) = 0.999908983707428f;
    *G<float>(r4 + 0x24) = 0.012129000388085842f;
    *G<float>(r4 + 0x28) = 0.00585199985653162f;
    *G<float>(r4 + 0x2c) = -0.006008000113070011f;
    *G<float>(r4 + 0x30) = 0.7906739711761475f;
    *G<float>(r4 + 0x34) = -0.6122080087661743f;
    *G<float>(r4 + 0x38) = -0.012052999809384346f;
    *G<float>(r4 + 0x3c) = 0.6121169924736023f;
    *G<float>(r4 + 0x40) = 0.7906749844551086f;
    *G<float>(r4 + 8) = 0.0007340000011026859f;
    *G<float>(r4 + 0xc) = -0.006831000093370676f;
    *G<float>(r4 + 0x10) = -0.0034759999252855778f;
    f0 = 0.0007340000011026859f;
    f1 = -0.006831000093370676f;
    f2 = -0.0034759999252855778f;
    r0 = r4 + 0x38;
    r4 = r4 + 8;
L_3eb5e8:
    return r0;
L_3eb5f0:
    t3 = (u32)sub_320C24(0x58, 0, 0, r3);
    t4 = xr.r1;
    r0 = t3;
    r1 = t4;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r7 = t3;
    if (t3 != 0) {
        t5 = (u32)sub_2A7C84();
        t6 = (u32)sub_336CEC(r7, t5);
        r0 = t6;
        r14 = 0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
    }
    *G<u32>(r4 + 4) = r0;
    *G<u16>(r0 + 4) = 0x744;
    *G<u16>(r0 + 6) = 0x80;
    r2 = 0x744;
    r1 = 0x80;
L_3eb628:
    r0 = *G<u32>(r4);
    if (r5 != 0) {
        if (r0 != 0) {
            t8 = (u32)sub_31D7F4(r0);
            t9 = (u32)sub_321AB0(t8, 0, 0, 0);
            t10 = xr.r1;
            r0 = t9;
            r1 = t10;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        *G<u32>(r4) = r8;
    } else {
        if (r0 == 0) {
            t11 = (u32)sub_320C24(0x1500, 0, 0, r3);
            t12 = xr.r1;
            r0 = t11;
            r1 = t12;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r7 = t11;
            if (t11 != 0) {
                t13 = (u32)sub_3363F4();
                t15 = (u32)sub_3367C8(r7, *G<u32>(r4 + 4), t13);
                r0 = t15;
                r14 = 0;
                r2 = 0;
                r1 = 0;
                r3 = 0;
            }
            *G<u32>(r4) = r0;
            t16 = (u32)sub_336448(r0);
            t18 = (u32)sub_336400(*G<u32>(r4));
            t20 = (u32)sub_336424(*G<u32>(r4), 0, 0, 0, 0.019999999552965164f);
            t22 = (u32)sub_336418(*G<u32>(r4));
            t24 = (u32)sub_336430(*G<u32>(r4));
            *G<u8>(fr + 0) = r8;
            t26 = (u32)sub_2A7C90(*G<u32>(r4), fr + 0);
            t28 = (u32)sub_33640C(*G<u32>(r4));
            t30 = (u32)sub_33645C(*G<u32>(r4));
            t32 = (u32)sub_3369C8(*G<u32>(r4));
            r0 = t32;
            r14 = 0;
            r1 = 0;
            r2 = 0;
        }
    }
    if (r6 == 0) goto L_3eb5e8;
    t33 = (u32)sub_2A7C84();
    t34 = *G<u32>(t33);
    *G<u32>(fr + 0) = 0xffffffff;
    *G<u32>(fr + 4) = 0xffffffff;
    *G<u32>(fr + 8) = t34;
    t35 = (u32)sub_31EC7C(fr + 0xc, fr + 8, 1, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    if ((t35 >> 0x1f) != 0) { t36 = (u32)sub_3204C0(t35, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    if ((t35 >> 0x1f) != 0) { t37 = xr.r1; }
    r0 = (((t35 >> 0x1f) != 0) ? t36 : t35);
    r14 = 0;
    r2 = 0;
    r1 = (((t35 >> 0x1f) != 0) ? t37 : (t35 >> 0x1f));
    r6 = fr + 4;
    r3 = 0;
    if (r5 == 0) {
        t38 = (u32)sub_3363F4();
        t39 = *G<u32>(t38 + 4);
        *G<u32>(fr + 0) = 0xffffffff;
        *G<u32>(fr + 4) = 0xffffffff;
        *G<u32>(fr + 8) = t39;
        t40 = (u32)sub_31EC7C(fr + 0xc, fr + 8, 1, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        if ((t40 >> 0x1f) != 0) { t41 = (u32)sub_3204C0(t40, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
        if ((t40 >> 0x1f) != 0) { t42 = xr.r1; }
        r0 = (((t40 >> 0x1f) != 0) ? t41 : t40);
        r14 = 0;
        r2 = 0;
        r1 = (((t40 >> 0x1f) != 0) ? t42 : (t40 >> 0x1f));
        r5 = fr + 4;
        r3 = 0;
    }
    return sub_108794(r4);
}

// 0x3eb7d8: machine-generated draft
// not decompiled yet: sub_3367B8
GFUNC(0x3eb7d8, u32, sub_3EB7D8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2)) {
    u32 t1{}, t5{}, t8{};
    float t2{}, t3{}, t4{};
    t1 = *G<u32>(r0);
    if (t1 != 0) { t2 = *G<float>(r1); }
    if (t1 != 0) { t3 = *G<float>(r1 + 4); }
    if (t1 != 0) { t4 = *G<float>(r1 + 8); }
    if (t1 != 0) { t5 = (u32)sub_3367B8(t1, 0, 0, 0, ((t1 != 0) ? t2 : f0), ((t1 != 0) ? t3 : f1), 0, 0, ((t1 != 0) ? t4 : f2)); }
    *G<u32>(r0 + 0x14) = *G<u32>(r1);
    *G<u32>(r0 + 0x18) = *G<u32>(r1 + 4);
    t8 = *G<u32>(r1 + 8);
    *G<u32>(r0 + 0x1c) = t8;
    return t8;
}

// 0x3eb810: machine-generated draft
GFUNC(0x3eb810, u32, sub_3EB810, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x3eb814: machine-generated draft
// not decompiled yet: sub_3175E4, sub_31C880
GFUNC(0x3eb814, u32, sub_3EB814, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f1{}, f2{}, f16{}, f17{}, f18{};
    u32 t1{}, t11{}, t13{}, t15{}, t16{}, t2{}, t3{}, t4{}, t5{}, t6{};
    float t10{}, t17{}, t7{}, t8{};
    const Frame fr(88);   // 88 bytes of locals
    t1 = *G<u32>(r1 + 0x2cc);
    if (t1 != 0) { t2 = *G<u32>(t1 + 0x24); }
    t3 = (((t1 != 0) && (((t1 != 0) ? t2 : r2) != 0)) ? (t1 + 0x18) : r4);
    t4 = (((t1 != 0) && (((t1 != 0) ? t2 : r2) != 0)) ? ((t1 + 0x18) == 0) : ((t1 == 0) || (((t1 != 0) ? t2 : r2) == 0)));
    r1 = t1;
    r2 = ((t1 != 0) ? t2 : r2);
    r4 = t3;
    if (t4 == 0) {
        t5 = (u32)sub_31C880(fr + 0, r2 + 0x80);
        t6 = *G<u32>(r4 + 8);
        t7 = *G<float>(fr + 0xc);
        t8 = *G<float>(fr + 0x1c);
        t10 = *G<float>(fr + 0x2c);
        t11 = (u32)sub_3175E4(0, 0);
        t13 = *G<u8>(*G<u32>(t6 + 4) + 0x1ce);
        r6 = r0;
        r1 = t13;
        r2 = (u32)(s32)(s16)t11;
        r14 = 0;
        r8 = 0x540af8;
        r5 = t6;
        f17 = t7;
        f18 = t8;
        f16 = t10;
        r7 = (u32)((s32)t11 >> 0x10);
        r4 = (u32)((s32)(u32)(s32)(s16)t11 >> 1);
        r0 = (u32)((s32)(u32)((s32)t11 >> 0x10) >> 1);
        if (t13 == 0) goto L_3eb8d4;
        t15 = (u32)sub_3175E4(0, 1);
        t16 = *G<u32>(r5 + 4);
        t17 = *G<float>(t16 + 0xdc);
        r0 = r7 + (u32)((s32)t15 >> 0x11);
        r1 = t16;
        r2 = 0;
        r14 = 0;
        f0 = f17 + (float)(s32)r4;
        f1 = (f18 - t17) - (float)(s32)(r7 + (u32)((s32)t15 >> 0x11));
        f2 = f18 - t17;
    L_3eb8bc:
        *G<float>(r6 + 8) = f16;
        *G<float>(r6) = f0;
        *G<float>(r6 + 4) = -f1;
        return r0;
    L_3eb8d4:
        f0 = f17 + (float)(s32)r4;
        f1 = f18 - (float)(s32)r0;
        f2 = (float)(s32)r4;
        goto L_3eb8bc;
    }
    *G<float>(r0) = 200.0f;
    *G<float>(r0 + 4) = 360.0f;
    *G<float>(r0 + 8) = 0.0f;
    return r0;
}

// 0x3eb91c: machine-generated draft
// not decompiled yet: sub_1C0D8C, sub_311638
GFUNC(0x3eb91c, u32, sub_3EB91C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r12{}, r14{};
    float f1{}, f2{}, f3{}, f4{};
    u32 t1{}, t10{}, t2{}, t3{}, t5{}, t7{}, t8{}, t9{};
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
    L_3eb9ac:
        t7 = (u32)sub_1C0D8C(*G<u32>(r4 + 4), r6, 0, r3, f0, f1);
        t8 = *G<u32>(r4);
        r0 = t7;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = t8;
        if (t8 != 0) goto L_3eb9ac;
    }
    t9 = *G<u32>(r5 + 0x33c);
    r0 = t9;
    if (t9 == 0) {
        t10 = *G<u32>(r5 + 0xc);
        *G<u32>(r5 + 0xc) = t10 & 0xfffffeff;
        r0 = t10 & 0xfffffeff;
    }
    return r0;
}

// 0x3eb9f0: machine-generated draft
// not decompiled yet: sub_1C0D8C, sub_311638
GFUNC(0x3eb9f0, u32, sub_3EB9F0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r12{}, r14{};
    float f1{}, f2{}, f3{}, f4{};
    u32 t1{}, t10{}, t2{}, t3{}, t5{}, t7{}, t8{}, t9{};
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
    L_3eba80:
        t7 = (u32)sub_1C0D8C(*G<u32>(r4 + 4), r6, 0, r3, f0, f1);
        t8 = *G<u32>(r4);
        r0 = t7;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = t8;
        if (t8 != 0) goto L_3eba80;
    }
    t9 = *G<u32>(r5 + 0x33c);
    r0 = t9;
    if (t9 == 0) {
        t10 = *G<u32>(r5 + 0xc);
        *G<u32>(r5 + 0xc) = t10 & 0xffffffbf;
        r0 = t10 & 0xffffffbf;
    }
    return r0;
}

// 0x3ebac4: machine-generated draft
// not decompiled yet: sub_320C24
GFUNC(0x3ebac4, u32, sub_3EBAC4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    if (r1 == 0) return r0;
    t1 = *G<u32>(r1 + 0x74);
    r5 = r0;
    r4 = t1;
    if (t1 != 0) {
        t4 = vcallx(r4, 2, *G<u32>(*G<u32>(r4) + 8), r2, r3, f0);
        t5 = (u32)sub_320C24(8, 0, 0, 0);
        t6 = xr.r1;
        r0 = t5;
        r1 = t6;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t5 != 0) {
            *G<u32>(r0 + 4) = r4;
            t7 = *G<u32>(r5 + 0x328);
            if (t7 == 0) { *G<u32>(r0) = 0; }
            r1 = t7;
            r3 = 0;
            if (t7 != 0) {
                if (r1 == r0) goto L_3ebb5c;
                t8 = *G<u32>(r1);
                r2 = t8;
                if (t8 != 0) {
                L_3ebb30:
                    if (r2 == r0) goto L_3ebb5c;
                    t9 = *G<u32>(r2);
                    r1 = r2;
                    r2 = t9;
                    if (t9 != 0) goto L_3ebb30;
                }
                *G<u32>(r0) = r3;
                if (r1 != 0) { *G<u32>(r1) = r0; }
                if (r1 != 0) goto L_3ebb5c;
            }
            *G<u32>(r5 + 0x328) = r0;
        }
    }
L_3ebb5c:
    return r0;
}

// 0x3ebb60: machine-generated draft
// not decompiled yet: sub_1A8C8C
GFUNC(0x3ebb60, u32, sub_3EBB60, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r14{};
    u32 t1{}, t3{}, t4{};
    t1 = *G<u32>(r0 + 0x18);
    r4 = t1;
    if (t1 != 0) {
    L_3ebb70:
        t3 = (u32)sub_1A8C8C(*G<u32>(r4 + 4), 0, r2, r3, f0, f1);
        t4 = *G<u32>(r4);
        r0 = t3;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = t4;
        if (t4 != 0) goto L_3ebb70;
    }
    return r0;
}

// 0x3ebb88: machine-generated draft
GFUNC(0x3ebb88, u32, sub_3EBB88, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = *G<u32>(r0 + 0xc);
    r3 = r0;
    r0 = r1;
    r1 = t1;
    if ((t1 & 4) != 0) {
        if ((r2 == 0) || (r0 == 0)) goto L_3ebbcc;
        return vcallx(r0, 1, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    }
    *G<u32>(r3 + 0x324) = r0;
    if ((r1 & 2) == 0) {
        return vcallx(r0, 2, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    }
L_3ebbcc:
    return r0;
}

// 0x3ebbd0: machine-generated draft
// not decompiled yet: sub_2D1018
GFUNC(0x3ebbd0, u32, sub_3EBBD0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t10{}, t12{}, t15{}, t16{}, t2{}, t5{}, t6{}, t7{};
    t1 = *G<u32>(r0 + 0xc);
    r4 = r0;
    r0 = t1;
    if ((t1 & 4) == 0) {
        t2 = *G<u32>(r4 + 0x31c);
        r0 = t2;
        r5 = 0;
        if (t2 != 0) {
            t5 = vcallx(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3, f0, f1);
            *G<u32>(r4 + 0x31c) = r5;
            r1 = 0;
            r0 = t5;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t6 = *G<u32>(r4 + 0xc);
        t7 = *G<u32>(r4 + 0x324);
        *G<u32>(r4 + 0xc) = t6 & 0xfffffffd;
        r1 = t6 & 0xfffffffd;
        r0 = t7;
        if (t7 != 0) {
            t10 = vcall(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3);
            *G<u32>(r4 + 0x324) = r5;
            r1 = *G<u32>(r4 + 0xc);
            r0 = t10;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t12 = *G<u32>(r4 + 0x320);
        *G<u32>(r4 + 0xc) = r1 | 4;
        r0 = t12;
        r1 = r1 | 4;
        if (t12 != 0) {
            t15 = vcall(r0, 2, *G<u32>(*G<u32>(r0) + 8), r2, r3);
            r1 = 0;
            r0 = t15;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t16 = *G<u32>(r4 + 0x2e0);
        r0 = t16;
        if (t16 != 0) {
            return sub_2D1018(r4 + 0x228, 0);
        }
    }
    return r0;
}

// 0x3ebc70: machine-generated draft
// not decompiled yet: sub_1C13F8
GFUNC(0x3ebc70, u32, sub_3EBC70, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t3{}, t4{};
    t1 = *G<u32>(r0 + 0x18);
    r5 = r1;
    r4 = t1;
    if (t1 != 0) {
    L_3ebc84:
        t3 = (u32)sub_1C13F8(*G<u32>(r4 + 4), r5);
        t4 = *G<u32>(r4);
        r0 = t3;
        r1 = 0;
        r2 = 0;
        r14 = 0;
        r4 = t4;
        if (t4 != 0) goto L_3ebc84;
    }
    return r0;
}

// 0x3ebca0: machine-generated draft
// not decompiled yet: sub_2E7E9C, sub_321AB0
GFUNC(0x3ebca0, u32, sub_3EBCA0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{};
    t1 = (u32)sub_2E7E9C(r0, 0, 0, r3, f0, f1);
    return sub_321AB0(t1, 0, 0, 0);
}

// 0x3ebcb0: machine-generated draft
// not decompiled yet: sub_2E88E0
GFUNC(0x3ebcb0, u32, sub_3EBCB0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t3{};
    float t1{}, t2{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<float>(r0 + 0x360);
    t2 = *G<float>(r0 + 0x364);
    *G<float>(fr + 0) = t1;
    *G<float>(fr + 4) = t2;
    *G<u16>(fr + 0xc) = 0;
    *G<u8>(fr + 0xe) = 1;
    *G<u8>(fr + 0x10) = 0;
    *G<u8>(fr + 0x11) = 1;
    *G<u32>(fr + 8) = 0;
    *G<u8>(fr + 0xf) = 6;
    t3 = (u32)sub_2E88E0(r0, fr + 0, 0, 0);
    *G<u32>(r0 + 0x35c) = t3;
    return t3;
}

// 0x3ebd04: machine-generated draft
// not decompiled yet: sub_2E7E9C, sub_321AB0
GFUNC(0x3ebd04, u32, sub_3EBD04, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{};
    t1 = (u32)sub_2E7E9C(r0, 0, 0, r3, f0, f1);
    return sub_321AB0(t1, 0, 0, 0);
}

// 0x3ebd14: machine-generated draft
GFUNC(0x3ebd14, float, sub_3EBD14, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t2{}, t4{};
    u64 t3{};
    t1 = *G<u32>(0x4e4db8);
    t2 = *G<u32>(0x4e4dbc);
    t3 = (u64)t1 * (u64)0x6c078965;
    t4 = (((t1 * 0x5d588b65) + ((t2 * 0x6c078965) + (u32)(t3 >> 32))) + 0) + ((((u32)t3 + 0x269ec3) < (u32)t3) ? 1 : 0);
    *G<u32>(0x4e4dbc) = t4;
    *G<u32>(0x4e4db8) = (u32)t3 + 0x269ec3;
    return f0 + (f1 - f0) * ((float)(t4 >> 0x10) * 1.52587890625e-05f);
}

// 0x3ebd84: machine-generated draft
// not decompiled yet: sub_1686D0, sub_1CCD30, sub_206AAC, sub_26F0B4, sub_270C08, sub_270C44, sub_270C68, sub_2E80D4, sub_2F4530, sub_2F4620, sub_2F4E4C, sub_304730, sub_30985C, sub_31C77C, sub_320C24
GFUNC(0x3ebd84, u32, sub_3EBD84, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t11{}, t13{}, t14{}, t17{}, t2{}, t22{}, t24{}, t26{}, t27{}, t28{}, t29{}, t30{}, t31{}, t32{}, t33{}, t35{}, t38{}, t4{}, t6{}, t8{}, t9{};
    float t18{}, t19{}, t20{}, t21{};
    const Frame fr(40);   // 40 bytes of locals
    *G<u32>(r0 + 0x114c) = 0;
    *G<u32>(r0 + 0x1150) = 0;
    *G<u32>(r0 + 0x1154) = 0;
    *G<u32>(r0 + 0x1158) = 0;
    *G<u32>(r0 + 0x115c) = 0;
    *G<u32>(r0 + 0x1160) = 0;
    *G<u32>(r0 + 0x1164) = 0;
    *G<u32>(r0 + 0x1168) = 0;
    *G<u32>(r0 + 0x116c) = 0;
    *G<u32>(r0 + 0x1170) = 0;
    *G<u8>(r0 + 0x11f0) = 0;
    *G<u8>(r0 + 0x11f1) = 0;
    *G<float>(r0 + 0x11ec) = 0.0f;
    t1 = (u32)sub_2F4620(r0 + 4, 0xa, 0, 0, 0.0f, f1);
    t2 = (u32)sub_2F4530(r0 + 0xfec, 0x190, 0xf0, 0);
    t4 = (u32)sub_31C77C(*G<u32>(0x540ce8), 0);
    t6 = (u32)sub_2F4E4C(r0 + 0xfec, t4);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    t8 = (u32)sub_30985C(*G<u32>(0x540a10), 0x37, r0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    *G<u32>(r0 + 0xfe8) = t8;
    t9 = (u32)sub_1CCD30(r0 + 0x11c4);
    *G<u32>(fr + 0) = 2;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    t11 = (u32)sub_304730(*G<u32>(0x540898), 0, 0xb596e400, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(r0 + 0x11e0) = t11;
    t13 = (u32)sub_26F0B4(*G<u32>(0x530640), 0xb);
    t14 = xr.r1;
    t17 = vcallx(t11, 3, ((t13 == 0) ? 0 : ((t13 != 0) ? 1 : t14)), *G<u32>(*G<u32>(t11) + 0xc), 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    t21 = xr.s3;
    t20 = xr.s2;
    t19 = xr.s1;
    t18 = xr.s0;
    t22 = (u32)sub_1686D0(r0 + 0x1174, r0, 0, 0, t18, t19, 0, 0, t20, t21);
    t24 = (u32)sub_2E80D4();
    r5 = r0 + 0x1000;
    r8 = 0;
    r4 = r0;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    r6 = t11;
    r7 = 0x530640;
    r0 = t24;
    if (t24 != 0) {
        t26 = (u32)sub_26F0B4(*G<u32>(r7), 0x17);
        t27 = xr.r1;
        r0 = t26;
        r1 = t27;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t26 == 0) {
            t28 = (u32)sub_320C24(0x20, 0, 0, r3);
            t29 = xr.r1;
            if (t28 != 0) { t30 = (u32)sub_206AAC(t28, ((t28 != 0) ? r4 : t29), 0, 0); }
            *G<u32>(r5 + 0x1c0) = ((t28 != 0) ? t30 : t28);
            r0 = ((t28 != 0) ? t30 : t28);
            r1 = ((t28 != 0) ? r4 : t29);
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        return r0;
    }
    t31 = (u32)sub_320C24(0x68, 0, 0, r3);
    t32 = xr.r1;
    if (t31 != 0) { t33 = (u32)sub_270C68(t31, ((t31 != 0) ? r4 : t32), 0, 0); }
    *G<u32>(r5 + 0x1c0) = ((t31 != 0) ? t33 : t31);
    *G<u8>(fr + 0xc) = 1;
    *G<u32>(fr + 4) = r8;
    *G<u32>(fr + 8) = r8;
    *G<u32>(fr + 0) = 0x1c33;
    t35 = (u32)sub_270C44(*G<u32>(r5 + 0x1c0), fr + 0);
    t38 = (u32)sub_270C08(*G<u32>(*G<u32>(r4 + 0xfe8) + 0x378));
    return t38;
}

// 0x3ebf64: machine-generated draft
// not decompiled yet: sub_132A44, sub_1800EC, sub_270B10, sub_27BAE4, sub_2F4E2C, sub_30A1DC, sub_3EF3F0, sub_3FC9AC
GFUNC(0x3ebf64, u32, sub_3EBF64, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{};
    u32 t1{}, t10{}, t11{}, t12{}, t17{}, t18{}, t19{}, t2{}, t21{}, t24{}, t25{}, t26{}, t28{}, t32{}, t34{}, t35{}, t37{}, t4{}, t5{}, t6{};
    u64 t20{};
    float t13{}, t14{}, t15{}, t16{}, t22{}, t36{}, t7{}, t8{};
    bool cnd_3ec0e0{}, cnd_3ec100{}, cnd_3ec19c{};
    const Frame fr(80);   // 80 bytes of locals
    t1 = *G<u32>(r0 + 0x35c);
    t2 = (u32)sub_1800EC(t1 + 4);
    *G<u32>(fr + 0) = t2;
    r0 = t2;
    r6 = t1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t2 != 0) {
        t4 = *G<u32>(*G<u32>(r6 + 0xfe8) + 0x378);
        t5 = *G<u8>(t4 + 0x30);
        *G<u32>(fr + 4) = r6 + 0x1a4;
        r0 = t4;
        r1 = r6 + 0x1a4;
        r2 = t5;
        if (t5 != 0) {
            t6 = *G<u32>(r1 + 0x40);
            t7 = *G<float>(r0 + 0x28);
            t8 = *G<float>(r0 + 0x2c);
            r0 = r0 + 0x28;
            f3 = 200.0f;
            f2 = 120.0f;
            f20 = 0.0f;
            r5 = t6;
            r7 = 0;
            f0 = t7;
            f1 = t8;
            f19 = 0.0f;
            f18 = 1.0f;
            f16 = t7 + 200.0f;
            f17 = 120.0f - t8;
            f21 = (((s32)t6 > (s32)0) ? 1.52587890625e-05f : f21);
            r9 = 0;
            r4 = 0;
            if ((s32)t6 > (s32)0) {
            L_3ebfec:
                t10 = (u32)sub_2F4E2C(*G<u32>(fr + 4), r4);
                r0 = t10;
                r1 = 0;
                r14 = 0;
                r8 = t10;
                if (t10 != 0) {
                    t11 = (u32)sub_27BAE4(r0);
                    r0 = t11;
                    r14 = 0;
                    if (t11 != 0) {
                        t12 = *G<u32>((r6 + ((r4 + (r4 << 1)) << 2)) + 0x10dc);
                        t13 = *G<float>((r6 + ((r4 + (r4 << 1)) << 2)) + 0x10d4);
                        t14 = *G<float>((r6 + ((r4 + (r4 << 1)) << 2)) + 0x10d8);
                        r0 = (r6 + ((r4 + (r4 << 1)) << 2)) + 0x10d4;
                        r1 = t12;
                        f0 = t13;
                        f1 = t14;
                        if (t12 != 0) {
                            t15 = (((float)(s32)f2u(f0) - f16) * ((float)(s32)f2u(f0) - f16)) + ((float)(s32)f2u(f1) - f17) * ((float)(s32)f2u(f1) - f17);
                            t16 = ((t15 <= f20) ? f20 : (!(t15 <= f20) ? sqrtf(t15) : ((float)(s32)f2u(f1) - f17)));
                            f0 = (float)(s32)(r1 + 0x10);
                            f1 = t16;
                            r0 = r1 + 0x10;
                            if (t16 <= (float)(s32)(r1 + 0x10)) {
                                t17 = (u32)sub_30A1DC();
                                t18 = *G<u32>(t17);
                                t19 = *G<u32>(t17 + 4);
                                t20 = (u64)t18 * (u64)0x6c078965;
                                t21 = (((t18 * 0x5d588b65) + ((t19 * 0x6c078965) + (u32)(t20 >> 32))) + 0) + ((((u32)t20 + 0x269ec3) < (u32)t20) ? 1 : 0);
                                *G<u32>(t17 + 4) = t21;
                                *G<u32>(t17) = (u32)t20 + 0x269ec3;
                                r0 = t21 >> 0x10;
                                r14 = 0x269ec3;
                                r2 = (u32)t20 + 0x269ec3;
                                r1 = t21;
                                r3 = t19;
                                r12 = 0x5d588b65;
                                r10 = (u32)t20;
                                r11 = (u32)(t20 >> 32);
                                f0 = f18;
                                f1 = (float)(t21 >> 0x10) * f21;
                                if (((float)(t21 >> 0x10) * f21) <= f18) {
                                    t22 = subf_3EF418(r8);
                                    r0 = 0;
                                    r1 = 0;
                                    r2 = 0;
                                    r14 = 0;
                                    f0 = t22;
                                    r7 = ((t22 > f19) ? r8 : r7);
                                    r9 = (!(t22 > f19) ? 1 : r9);
                                    f19 = fselect((t22 > f19), t22, f19);
                                }
                            }
                        }
                    }
                }
                cnd_3ec0e0 = (s32)r5 > (s32)(r4 + 1);
                r4 = r4 + 1;
                if (cnd_3ec0e0) goto L_3ebfec;
                r9 = ((r7 != 0) ? 0 : r9);
            }
            r4 = 0;
            if ((s32)r5 > (s32)0) {
            L_3ec100:
                t24 = (u32)sub_2F4E2C(*G<u32>(fr + 4), r4);
                if ((t24 != 0) && (t24 != r7)) { t25 = (u32)sub_3EF3F0(t24); }
                cnd_3ec100 = (s32)(r4 + 1) < (s32)r5;
                r0 = (((t24 != 0) && (t24 != r7)) ? t25 : t24);
                r1 = 0;
                r14 = 0;
                r4 = r4 + 1;
                if (cnd_3ec100) goto L_3ec100;
            }
            if (r9 != 0) {
                t26 = (u32)sub_270B10(r6 + 0x11e4, 9, 0, 0, f0, f1, 0, 0, f2, f3);
                r0 = t26;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            t28 = *G<u32>(*G<u32>(r6 + 0xfe8) + 0x378);
            *G<u32>(fr + 8) = *G<u32>(t28 + 0x28);
            *G<u32>(fr + 0xc) = *G<u32>(t28 + 0x2c);
            t32 = (u32)sub_3FC9AC(*G<u32>(fr + 0), fr + 8, r7);
            t34 = (u32)sub_132A44(*G<u32>(0x540d80), 0x46, 0, 0, f18, 0.0f, 0, 0, 0.0f, 0.0f);
            t35 = xr.r1;
            t36 = xr.s1;
            r0 = ((r7 != 0) ? 0 : t34);
            r2 = 0;
            r1 = t35;
            r3 = 0;
            r14 = 0;
            f1 = t36;
            if (r7 != 0) {
            L_3ec188:
                t37 = *G<u32>((r6 + (r0 << 2)) + 0x114c);
                r1 = t37;
                if (t37 == 0) goto L_3ec1b4;
                cnd_3ec19c = (s32)(r0 + 1) < (s32)0xa;
                r0 = r0 + 1;
                if (cnd_3ec19c) goto L_3ec188;
            }
        }
    }
    return r0;
L_3ec1b4:
    *G<u32>((r6 + (r0 << 2)) + 0x114c) = r7;
    return (r6 + (r0 << 2)) + 0x1000;
}

// 0x3ec1f0: machine-generated draft
// not decompiled yet: sub_270AC4, sub_270DF4, sub_27BAE4, sub_2F4970, sub_2F4E2C, sub_2F4E4C, sub_3154A4, sub_31C77C, sub_4091A4, sub_41D1CC
GFUNC(0x3ec1f0, u32, sub_3EC1F0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f1{}, f2{}, f3{}, f4{}, f5{}, f16{}, f17{}, f18{}, f19{};
    u32 t19{}, t2{}, t25{}, t27{}, t29{}, t30{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t47{}, t48{}, t49{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t58{}, t60{}, t64{}, t70{}, t71{}, t72{}, t73{}, t74{}, t76{};
    float t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t17{}, t20{}, t21{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t45{}, t57{}, t65{}, t66{}, t67{}, t8{}, t9{};
    bool cnd_3ec590{};
    const Frame fr(192);   // 192 bytes of locals
    *G<u32>(fr + 0x4c) = r0 + 0x1a4;
    t2 = (u32)sub_31C77C(*G<u32>(0x540ce8), 0);
    t4 = (u32)sub_2F4E4C(r0 + 0xfec, t2);
    *G<u32>(fr + 0x30) = *G<u32>(t2 + 0x1c);
    *G<u32>(fr + 0x34) = *G<u32>(t2 + 0x20);
    *G<u32>(fr + 0x38) = *G<u32>(t2 + 0x24);
    t8 = *G<float>(t2 + 0x28);
    t9 = *G<float>(t2 + 0x1c);
    *G<float>(fr + 4) = t8 - t9;
    t10 = *G<float>(t2 + 0x2c);
    t11 = *G<float>(t2 + 0x20);
    *G<float>(fr + 8) = t10 - t11;
    t12 = *G<float>(t2 + 0x30);
    t13 = *G<float>(t2 + 0x24);
    *G<float>(fr + 0xc) = t12 - t13;
    r6 = r0;
    r1 = f2u((t8 - t9));
    r2 = f2u((t10 - t11));
    r14 = 0;
    r4 = t2;
    r10 = r0 + 0xfec;
    f0 = t12 - t13;
    f1 = t10 - t11;
    f2 = t8 - t9;
    f3 = t13;
    r12 = 0x3727c5ac;
    f16 = 0.0f;
    r3 = fr + 4;
    r0 = f2u((t12 - t13));
    if ((s32)f2u((t8 - t9)) < (s32)0x3727c5ac) {
        r4 = r12 | (r12 << 0x1a);
        if (r1 < (r12 | (r12 << 0x1a))) {
            if ((s32)r2 < (s32)r12) {
                if (r2 < r4) {
                    if ((s32)r0 < (s32)r12) {
                        if (r0 < r4) goto L_3ec308;
                    }
                }
            }
        }
    }
    t14 = subf_31548C(r3);
    t15 = *G<float>(fr + 4);
    *G<float>(fr + 4) = t15 * (1.0f / (!(t14 <= f16) ? sqrtf(t14) : f16));
    *G<float>(fr + 8) = *G<float>(fr + 8) * (1.0f / (!(t14 <= f16) ? sqrtf(t14) : f16));
    t17 = *G<float>(fr + 0xc);
    *G<float>(fr + 0xc) = t17 * (1.0f / (!(t14 <= f16) ? sqrtf(t14) : f16));
    r0 = 0;
    r14 = 0;
    f0 = t17 * (1.0f / (!(t14 <= f16) ? sqrtf(t14) : f16));
    f1 = t17;
    f2 = t15;
    f3 = 1.0f;
L_3ec308:
    *G<u32>(fr + 0x68) = r6 + 0xfe8;
    t19 = *G<u32>(*G<u32>(r6 + 0xfe8) + 0x378);
    t20 = *G<float>(t19 + 0x28);
    t21 = *G<float>(t19 + 0x2c);
    t25 = (u32)sub_270DF4(*G<u32>(*G<u32>(*G<u32>(fr + 0x68)) + 0x378), 0);
    *G<u32>(fr + 0x6c) = r6 + 0x1100;
    *G<u32>(fr + 0x70) = r6 + 0x1000;
    r0 = r6 + 0x1000;
    f3 = 200.0f;
    f2 = 120.0f;
    r1 = 0;
    f0 = t20;
    f1 = t21;
    f18 = t20 + 200.0f;
    f17 = 120.0f - t21;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f19 = f16;
    r11 = 0;
    r4 = 0;
    r9 = 0;
L_3ec368:
    t27 = (u32)sub_2F4E2C(*G<u32>(fr + 0x4c), r4);
    *G<u32>((r6 + ((r4 + (r4 << 1)) << 2)) + 0x10dc) = r9;
    r0 = t27;
    r1 = r6 + ((r4 + (r4 << 1)) << 2);
    r14 = 0;
    r7 = t27;
    r5 = (r6 + ((r4 + (r4 << 1)) << 2)) + 0x10d4;
    r8 = fr + 0x30;
    if (t27 != 0) {
        t29 = (u32)sub_270AC4(fr + 0x7c, r7, *G<u16>(0x110 + r7), 0, f0, f1, 0, 0, f2, f3);
        t30 = (u32)sub_3154A4(fr + 0x7c, r8, fr + 0x1c);
        t31 = *G<float>(fr + 4);
        t32 = *G<float>(fr + 0x1c);
        t33 = *G<float>(fr + 8);
        t34 = *G<float>(fr + 0x20);
        t35 = *G<float>(fr + 0xc);
        t36 = *G<float>(fr + 0x24);
        r2 = fr + 0x1c;
        r0 = t30;
        r1 = r8;
        r3 = 0;
        r14 = 0;
        f0 = ((t31 * t32) + t33 * t34) + t35 * t36;
        f1 = t35;
        f2 = t36;
        f3 = t33;
        f4 = t34;
        f5 = t32;
        if (!((((t31 * t32) + t33 * t34) + t35 * t36) <= f16)) {
            t37 = (u32)sub_2F4970(r10, fr + 0x7c, fr + 0x40, fr + 0x3c);
            t38 = (u32)sub_41D1CC(fr + 0x1c, r7);
            t39 = (u32)sub_2F4970(r10, fr + 0x1c, fr + 0x44, fr + 0x74);
            t40 = *G<u32>(fr + 0x44);
            t41 = *G<u32>(fr + 0x40);
            t42 = *G<u32>(fr + 0x74);
            t43 = *G<u32>(fr + 0x3c);
            t44 = !((float)(s32)(((t43 - t42) * (t43 - t42)) + ((t41 - t40) * (t41 - t40))) <= f16);
            t45 = ((t44 != 0) ? sqrtf((float)(s32)(((t43 - t42) * (t43 - t42)) + ((t41 - t40) * (t41 - t40)))) : f16);
            *G<u32>(r5 + 8) = ftos(t45);
            if ((s32)ftos(t45) > (s32)0x78) { *G<u32>(r5 + 8) = r9; }
            *G<u32>(r5) = t41;
            *G<u32>(r5 + 4) = t43;
            r3 = t43;
            r2 = t41;
            r1 = t43 - t42;
            r0 = ftos(t45);
            r14 = 0;
            f0 = u2f(ftos(t45));
            f1 = (float)(s32)(((t43 - t42) * (t43 - t42)) + ((t41 - t40) * (t41 - t40)));
        }
    }
    t47 = *G<u32>(*G<u32>(r6 + 0xfe8) + 0x378);
    t48 = *G<u8>(t47 + 0x30);
    r1 = t47;
    r0 = t48;
    if (!((t48 == 0) || (r7 == 0))) {
        t49 = (u32)sub_27BAE4(r7);
        r0 = t49;
        r14 = 0;
        if (t49 != 0) {
            t50 = *G<u32>(fr + 0x6c);
            t51 = *G<u32>(r5);
            t52 = *G<u32>(r5 + 4);
            t53 = *G<u32>(r5 + 8);
            t54 = *G<u8>(t50 + 0xf1);
            r12 = t54;
            r1 = t51;
            r3 = t52;
            r2 = t53;
            if (t54 == 0) {
                t55 = *G<u8>(r7 + 0x11b);
                r12 = t55;
                if (t55 != 0) {
                    if (r1 < 0x190) {
                        if ((s32)r3 >= (s32)0) {
                            if ((s32)r3 < (s32)0xf0) {
                                t56 = *G<u32>(fr + 0x70);
                                *G<u8>(t56 + 0x1f1) = 1;
                                r0 = t56;
                                r12 = 1;
                            }
                        }
                    }
                }
            }
            t57 = (((float)(s32)r1 - f18) * ((float)(s32)r1 - f18)) + ((float)(s32)r3 - f17) * ((float)(s32)r3 - f17);
            t58 = !(((t57 <= f16) ? f16 : (!(t57 <= f16) ? sqrtf(t57) : (float)(s32)r1)) <= (float)(s32)(r2 + 0x10));
            f0 = (float)(s32)(r2 + 0x10);
            f1 = t57;
            r0 = r2 + 0x10;
            f2 = ((t57 <= f16) ? f16 : (!(t57 <= f16) ? sqrtf(t57) : (float)(s32)r1));
            if (t58 == 0) {
                t60 = *G<u32>(*G<u32>(r7 + 0x4c) + 0x10);
                *G<u32>(fr + 0x10) = *G<u32>(t60 + 0x14);
                *G<u32>(fr + 0x14) = *G<u32>(t60 + 0x18);
                *G<u32>(fr + 0x18) = *G<u32>(t60 + 0x1c);
                t64 = (u32)sub_3154A4(fr + 0x10, fr + 0x30, fr + 0x3c);
                t65 = *G<float>(fr + 0x3c);
                t66 = *G<float>(fr + 0x40);
                t67 = *G<float>(fr + 0x44);
                r0 = fr + 0x40;
                r2 = fr + 0x3c;
                r1 = fr + 0x30;
                r14 = 0;
                f0 = sqrtf((((t65 * t65) + t66 * t66) + t67 * t67));
                f1 = t67;
                f2 = ((t65 * t65) + t66 * t66) + t67 * t67;
                if (r11 != 0) {
                    if (!(f19 > f0)) goto L_3ec590;
                }
                f19 = f0;
                r11 = r7;
            }
        }
    }
L_3ec590:
    cnd_3ec590 = (s32)(r4 + 1) < (s32)0xa;
    r4 = r4 + 1;
    if (cnd_3ec590) goto L_3ec368;
    if (r11 != 0) {
        t70 = (u32)sub_270DF4(*G<u32>(*G<u32>(r6 + 0xfe8) + 0x378), 1);
        t71 = *G<u32>(fr + 0x68);
        t72 = *G<u32>(r11 + 0x10c);
        t73 = *G<u32>(r11 + 0x108);
        t74 = *G<u32>(t71);
        *G<u32>(fr + 0) = r9;
        t76 = (u32)sub_4091A4(t74 + 0x37c, t72, t73, *G<u8>(r11 + 0x130), 0.0f, 0.0f, *G<u32>(fr + 0));
        r0 = t76;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x3ec5f8: machine-generated draft
// not decompiled yet: sub_168960, sub_1E152C, sub_1F0418, sub_26F0B4, sub_270A34, sub_270A58, sub_270A8C, sub_270B10, sub_270C08, sub_270C44, sub_270C68, sub_2E80D4, sub_2F4440, sub_320C24, sub_3D3EB0, sub_3EC1F0, sub_3ECA64, sub_3ECBB8, sub_409404, sub_40CD80
GFUNC(0x3ec5f8, u32, sub_3EC5F8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f16{}, f17{};
    u32 t1{}, t10{}, t11{}, t14{}, t16{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t24{}, t25{}, t26{}, t27{}, t29{}, t3{}, t30{}, t31{}, t33{}, t35{}, t36{}, t38{}, t4{}, t40{}, t41{}, t42{}, t45{}, t47{}, t48{}, t49{}, t5{}, t50{}, t52{}, t53{}, t56{}, t57{}, t58{}, t59{}, t6{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t68{}, t69{}, t7{}, t70{}, t72{}, t73{}, t74{}, t75{}, t77{}, t78{}, t80{};
    float t15{}, t71{}, t81{}, t82{}, t83{}, t84{};
    const Frame fr(64);   // 64 bytes of locals
    t1 = (u32)sub_168960(r0 + 0x1174, 0, 0, 0, f0, 0.0f, 0, 0, f2, f3);
    t2 = *G<u32>(r0 + 0x11c0);
    r5 = r0;
    r11 = r0 + 0x1174;
    f16 = f0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = r0 + 0x1000;
    f17 = 0.0f;
    r7 = r0 + 0x11e4;
    r6 = r0 + 0xfe8;
    r9 = 0;
    r0 = t2;
    if (t2 != 0) goto L_3ec670;
    t3 = *G<u8>(r4 + 0x1ba);
    r0 = t3;
    if (t3 != 0) goto L_3ec6c4;
    t4 = (u32)sub_270A8C(r5 + 0x1a4, 0, r2);
    if (t4 != 0) { *G<float>(r4 + 0x1ec) = f17; }
    r0 = t4;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t4 == 0) goto L_3ec6b4;
L_3ec664:
    t5 = *G<u32>(r4 + 0x1c0);
    r0 = t5;
    if (t5 == 0) goto L_3ec6c4;
L_3ec670:
    t6 = (u32)sub_1F0418(r0, 0, 0, 0, f16);
    t7 = *G<u32>(r4 + 0x1c0);
    t10 = vcallx(t7, 2, *G<u32>(*G<u32>(t7) + 8), 0, 0, f16);
    t82 = xr.s3;
    t81 = xr.s2;
    r0 = t10;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f2 = t81;
    f3 = t82;
    if (t10 == 0) goto L_3ec914;
    t11 = *G<u32>(r4 + 0x1c0);
    r0 = t11;
    if (t11 != 0) {
        t14 = vcall(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3);
        t84 = xr.s3;
        t83 = xr.s2;
        r1 = 0;
        r0 = t14;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f2 = t83;
        f3 = t84;
    }
    *G<u32>(r4 + 0x1c0) = r9;
    goto L_3ec914;
L_3ec6b4:
    t15 = *G<float>(r4 + 0x1ec);
    *G<float>(r4 + 0x1ec) = t15 + f16;
    f0 = t15 + f16;
    goto L_3ec664;
L_3ec6c4:
    t16 = *G<u8>(r5 + 0x11f0);
    r8 = r5 + 0x1100;
    r10 = 1;
    r0 = t16;
    if (t16 != 0) {
        t18 = (u32)sub_2E80D4();
        r0 = t18;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t18 != 0) {
            t19 = (u32)sub_3ECA64(r5);
            r0 = t19;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        } else {
            t20 = (u32)sub_320C24(0x68, 0, 0, r3);
            t21 = xr.r1;
            if (t20 != 0) { t22 = (u32)sub_270C68(t20, ((t20 != 0) ? r5 : t21), 0, 0); }
            *G<u32>(r4 + 0x1c0) = ((t20 != 0) ? t22 : t20);
            *G<u32>(fr + 4) = r9;
            *G<u32>(fr + 8) = r9;
            *G<u32>(fr + 0) = 0x1c33;
            *G<u8>(fr + 0xc) = r10;
            t24 = (u32)sub_270C44(*G<u32>(r4 + 0x1c0), fr + 0);
            r0 = t24;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t25 = *G<u32>(r4 + 0x1c0);
        r0 = t25;
        if (t25 == 0) {
            t26 = *G<u8>(r11 + 0x49);
            r0 = t26;
            if (t26 != 0) {
                t27 = (u32)sub_270B10(r7, 8, 0, 0, f0, f1, 0, 0, f2, f3);
                r1 = 0;
                r0 = t27;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
        }
        *G<u8>(r5 + 0x1a0) = r9;
        t29 = *G<u32>(*G<u32>(r5 + 0xfe8) + 0x374);
        t30 = *G<u8>(t29 + 0x104);
        if (t30 == 0) { *G<u8>(t29 + 0x104) = r10; }
        if (t30 == 0) { t31 = (u32)sub_3D3EB0(t29); }
        *G<u8>(r4 + 0x1f0) = r9;
        r0 = ((t30 == 0) ? t31 : t29);
        r1 = t30;
    } else {
        t33 = *G<u8>(*G<u32>(0x540dc0) + 0x30);
        r0 = t33;
        r11 = 0x4e64a0;
        if (t33 == 1) {
            t35 = (u32)sub_40CD80(*G<u32>(r11));
            r0 = t35;
            r14 = 0;
            if (t35 == 0) goto L_3ec7f8;
        }
        t36 = *G<u32>(r4 + 0x1ec);
        r0 = t36;
        r1 = 0x41200000;
        if ((s32)t36 > (s32)0x41200000) {
            t38 = (u32)sub_40CD80(*G<u32>(r11));
            r0 = t38;
            r14 = 0;
            if (t38 == 0) goto L_3ec86c;
        }
        t40 = (u32)sub_26F0B4(*G<u32>(0x530640), 0x16);
        t41 = xr.r1;
        r0 = t40;
        r1 = t41;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t40 != 0) goto L_3ec914;
        goto L_3ec8c0;
    L_3ec7f8:
        t42 = (u32)sub_270A8C(r5 + 0x1a4, 0, r2);
        r0 = t42;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t42 != 0) goto L_3ec914;
        t45 = (u32)sub_270C08(*G<u32>(*G<u32>(r5 + 0xfe8) + 0x378));
        t47 = (u32)sub_270A58(*G<u32>(r6), 0);
        t48 = (u32)sub_320C24(0x68, 0, 0, r3);
        t49 = xr.r1;
        if (t48 != 0) { t50 = (u32)sub_270C68(t48, ((t48 != 0) ? r5 : t49), 0, 0); }
        *G<u32>(r4 + 0x1c0) = ((t48 != 0) ? t50 : t48);
        *G<u32>(fr + 0) = 0x1c31;
        *G<u32>(fr + 4) = r9;
        *G<u32>(fr + 8) = r9;
        *G<u8>(fr + 0xc) = r10;
        t52 = (u32)sub_270C44(*G<u32>(r4 + 0x1c0), fr + 0);
        t53 = *G<u32>(0x540dc0);
        *G<u8>(t53 + 0x30) = r9;
        r0 = t53;
        r1 = 0;
        r2 = 0;
        r14 = 0;
        r3 = 0;
        goto L_3ec914;
    L_3ec86c:
        t56 = (u32)sub_270C08(*G<u32>(*G<u32>(r5 + 0xfe8) + 0x378));
        *G<u8>(r5 + 0xfa5) = r10;
        t57 = (u32)sub_320C24(0x68, 0, 0, r3);
        t58 = xr.r1;
        if (t57 != 0) { t59 = (u32)sub_270C68(t57, ((t57 != 0) ? r5 : t58), 0, 0); }
        *G<u32>(r4 + 0x1c0) = ((t57 != 0) ? t59 : t57);
        *G<u32>(fr + 0) = 0x1c2b;
        *G<u32>(fr + 4) = r9;
        *G<u32>(fr + 8) = r9;
        *G<u8>(fr + 0xc) = r10;
        t61 = (u32)sub_270C44(*G<u32>(r4 + 0x1c0), fr + 0);
        r0 = t61;
        r1 = 0;
        r2 = 0;
        r14 = 0;
        r3 = 0;
        goto L_3ec914;
    L_3ec8c0:
        t62 = *G<u8>(r8 + 0xf1);
        r0 = t62;
        if (t62 != 0) {
            t63 = *G<u8>(r4 + 0x1b8);
            r0 = t63;
            if (t63 == 0) {
                t64 = (u32)sub_320C24(0x68, 0, 0, r3);
                t65 = xr.r1;
                if (t64 != 0) { t66 = (u32)sub_270C68(t64, ((t64 != 0) ? r5 : t65), 0, 0); }
                *G<u32>(r4 + 0x1c0) = ((t64 != 0) ? t66 : t64);
                *G<u32>(fr + 4) = 0x16;
                *G<u32>(fr + 8) = r10;
                *G<u8>(fr + 0xc) = r9;
                *G<u32>(fr + 0) = 0x1c32;
                t68 = (u32)sub_270C44(*G<u32>(r4 + 0x1c0), fr + 0);
                r0 = t68;
                r1 = 0;
                r2 = 0;
                r3 = fr + 4;
                r14 = 0;
            }
        }
    }
L_3ec914:
    t69 = *G<u8>(r7 + 4);
    r0 = t69;
    r4 = r7;
    if (t69 != 0) {
        t70 = (u32)sub_270A34();
        r0 = t70;
        r14 = 0;
        if (t70 == 0) {
            t71 = *G<float>(r4);
            *G<float>(r4) = t71 - f16;
            f0 = t71 - f16;
            f1 = t71;
            if ((t71 - f16) < f17) {
                t72 = (u32)sub_270B10(r4, 7, 0, 0, f0, f1, 0, 0, f2, f3);
                r1 = 0;
                r0 = t72;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
        }
    }
    t73 = (u32)sub_2F4440(r5 + 4, 0, 0, 0, f16, 0.0f, 0, 0, f2, f3);
    t74 = (u32)sub_3ECBB8(r5);
    t75 = (u32)sub_3EC1F0(r5);
    t77 = (u32)sub_409404(*G<u32>(r5 + 0xfe8) + 0x37c, 0, 0, 0, f16);
    t78 = *G<u32>(r6);
    t80 = (u32)sub_1E152C(t78 + 0x368, *G<u32>(r5 + 0x204), 0, 0, 0.0f);
    return 0;
}

// 0x3ec9d4: machine-generated draft
// not decompiled yet: sub_26EEA0, sub_26F0B4
GFUNC(0x3ec9d4, u32, sub_3EC9D4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t3{}, t6{}, t8{}, t9{};
    t1 = *G<u32>(r0 + 0x35c);
    t3 = (u32)sub_26F0B4(*G<u32>(0x530640), 0xb);
    t6 = (u32)sub_26EEA0(*G<u32>(0x530640), 0xb, ((t3 == 0) ? 1 : 0));
    t8 = *G<u32>(0x11e0 + t1);
    t9 = *G<u32>(t8);
    t10 = *G<u32>(t9 + 0xc);
    r0 = t8;
    r5 = t1;
    r6 = 0x5408f0;
    r4 = ((t3 == 0) ? 1 : 0);
    r1 = t9;
    r2 = t10;
    r3 = 0;
    r14 = 0;
    if (((t3 == 0) ? 1 : 0) == 0) goto L_3eca44;
    t11 = fcall(r2, r0, 1, r2, r3);
    t12 = *G<u32>(r6);
    r1 = 0;
    r0 = t12;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_3eca3c:
    *G<u8>(r0 + 0x30) = r1;
    return r0;
L_3eca44:
    t13 = fcall(r2, r0, 0, r2, r3);
    t14 = *G<u32>(r6);
    r1 = 1;
    r0 = t14;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_3eca3c;
}

// 0x3eca64: machine-generated draft
// not decompiled yet: sub_26F0B4, sub_270C44, sub_270C68, sub_308494, sub_320C24
GFUNC(0x3eca64, u32, sub_3ECA64, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r9{}, r10{}, r14{};
    u32 t1{}, t10{}, t12{}, t15{}, t17{}, t18{}, t19{}, t2{}, t20{}, t22{}, t24{}, t26{}, t4{}, t5{}, t7{}, t8{}, t9{};
    bool cnd_3ecb04{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = (u32)sub_308494(0x13);
    t2 = xr.r1;
    r6 = r0;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r10 = 0x530640;
    r0 = t1;
    if (t1 < 3) {
        t4 = (u32)sub_26F0B4(*G<u32>(r10), 0x49);
        t5 = xr.r1;
        r0 = t4;
        r1 = t5;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t4 >= 4) {
            t7 = (u32)sub_26F0B4(*G<u32>(r10), 0x14);
            t8 = xr.r1;
            r0 = t7;
            r1 = t8;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r7 = ((t7 == 0) ? 1 : r7);
            if (t7 == 0) goto L_3ecab4;
        }
    }
    r7 = 0;
L_3ecab4:
    t9 = (u32)(s32)*G<s8>(r6 + 0x11bb);
    t10 = (u32)(s32)*G<s8>(r6 + 0x11bc);
    t12 = (u32)sub_26F0B4(*G<u32>(r10), 0x12);
    t15 = (u32)sub_26F0B4(*G<u32>(r10), 0x13);
    t17 = ((u32)(s32)(s8)((t12 != 0) ? 0 : t9) | r7) | (u32)(s32)(s8)((t15 != 0) ? 0 : t10);
    r0 = t17;
    r1 = (u32)(s32)(s8)((t15 != 0) ? 0 : t10);
    r4 = ((t12 != 0) ? 0 : t9);
    r5 = ((t15 != 0) ? 0 : t10);
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r9 = 0;
    if (t17 != 0) {
        t18 = (u32)sub_320C24(0x68, 0, 0, r3);
        t19 = xr.r1;
        if (t18 != 0) { t20 = (u32)sub_270C68(t18, ((t18 != 0) ? r6 : t19), 0, 0); }
        *G<u32>(r6 + 0x11c0) = ((t18 != 0) ? t20 : t18);
        cnd_3ecb04 = (u32)(s32)(s8)r4 == 0;
        r1 = (u32)(s32)(s8)r4;
        r0 = ((t18 != 0) ? t20 : t18);
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r6 = r6 + 0x1000;
        r4 = 1;
        if (!(cnd_3ecb04)) {
            *G<u32>(fr + 0) = 0x1c2f;
            *G<u32>(fr + 4) = 0x12;
            *G<u32>(fr + 8) = r4;
            *G<u8>(fr + 0xc) = r9;
            t22 = (u32)sub_270C44(*G<u32>(r6 + 0x1c0), fr + 0);
            r0 = t22;
            r1 = 0;
            r2 = 0;
            r14 = 0;
        }
        r0 = (u32)(s32)(s8)r5;
        if ((u32)(s32)(s8)r5 != 0) {
            *G<u32>(fr + 0) = 0x1c2e;
            *G<u32>(fr + 4) = 0x13;
            *G<u32>(fr + 8) = r4;
            *G<u8>(fr + 0xc) = r9;
            t24 = (u32)sub_270C44(*G<u32>(r6 + 0x1c0), fr + 0);
            r0 = t24;
            r1 = 0;
            r2 = 0;
            r14 = 0;
        }
        if (r7 != 0) {
            *G<u32>(fr + 0) = 0x1c2c;
            *G<u32>(fr + 4) = 0x14;
            *G<u32>(fr + 8) = r4;
            *G<u8>(fr + 0xc) = r9;
            t26 = (u32)sub_270C44(*G<u32>(r6 + 0x1c0), fr + 0);
            r0 = t26;
            r1 = 0;
            r2 = 0;
            r14 = 0;
        }
        r0 = 1;
    }
    return r0;
}

// 0x3ecbb8: machine-generated draft
// not decompiled yet: sub_167230, sub_270A58, sub_270C08, sub_3EB094, sub_409574
GFUNC(0x3ecbb8, u32, sub_3ECBB8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t11{}, t12{}, t13{}, t17{}, t3{}, t4{}, t5{}, t6{}, t9{};
    bool cnd_3ecc2c{};
    t1 = *G<u8>(r0 + 0x11ba);
    r5 = r0;
    r7 = r0 + 0x1000;
    r0 = t1;
    if (t1 == 0) {
        t3 = *G<u8>(*G<u32>(r5 + 0xfe8) + 0x410);
        r0 = t3;
        r9 = r5 + 0xfe8;
        if (t3 != 1) {
            r8 = 0;
            r10 = r5 + 0x1174;
            r4 = 0;
            r11 = 0;
        L_3ecbfc:
            t4 = *G<u32>((r5 + (r4 << 2)) + 0x114c);
            r0 = r5 + (r4 << 2);
            r6 = (r5 + (r4 << 2)) + 0x1000;
            r1 = t4;
            if (t4 != 0) {
                t5 = *G<u8>(r1 + 0x11a);
                r2 = t5;
                r0 = r1 + 0x100;
                if (t5 == 0) goto L_3ecc5c;
                t6 = (u32)sub_167230(r10, r1);
                *G<u32>(r6 + 0x14c) = r11;
                r0 = t6;
                r1 = 0;
                r2 = 0;
                r14 = 0;
            }
        L_3ecc2c:
            cnd_3ecc2c = (s32)(r4 + 1) < (s32)0xa;
            r4 = r4 + 1;
            if (cnd_3ecc2c) goto L_3ecbfc;
            if (r8 == 0) goto L_3ecc70;
            t9 = (u32)sub_270C08(*G<u32>(*G<u32>(r5 + 0xfe8) + 0x378));
            return sub_270A58(*G<u32>(r9), 0);
        L_3ecc5c:
            t11 = *G<u8>(r0 + 0x1c);
            if (t11 != 0) { *G<u32>(r6 + 0x14c) = r11; }
            r0 = t11;
            r8 = ((t11 == 0) ? 1 : r8);
            goto L_3ecc2c;
        L_3ecc70:
            t12 = *G<u8>(r7 + 0x1b8);
            r0 = t12;
            if (t12 != 0) {
                t13 = *G<u32>(r7 + 0x1c0);
                r0 = t13;
                if (t13 != 0) goto L_3eccbc;
                *G<u8>(r7 + 0x1ba) = 1;
                return sub_409574(*G<u32>(r5 + 0xfe8) + 0x37c);
            }
            t17 = (u32)sub_3EB094(*G<u32>(*G<u32>(r5 + 0xfe8) + 0x378));
            return sub_270A58(*G<u32>(r9), 1);
        }
    }
L_3eccbc:
    return r0;
}

// 0x3eccc0: machine-generated draft
// not decompiled yet: sub_167648, sub_1C6360
GFUNC(0x3eccc0, u32, sub_3ECCC0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t3{};
    t1 = (u32)sub_167648(r0 + 0x1174, r1, r2, r3, f0, f1, 0, 0, f2, f3);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 != 0) {
        *G<u8>(0x11f0 + r4) = 1;
        r1 = 0x11f0;
        r0 = 1;
    }
    t3 = (u32)sub_1C6360(*G<u32>(r4 + 0xfe8), 0, 0, r3);
    return 0;
}

// 0x3eccfc: machine-generated draft
// not decompiled yet: sub_2EF674, sub_3059C4, sub_31F1A0, sub_320C24
GFUNC(0x3eccfc, u32, sub_3ECCFC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    *G<u32>(r0) = 0x4ccce4;
    t1 = (u32)sub_3059C4(r0 + 4, 0, 0, r3);
    *G<u32>(t1 + 0x11ac) = 0;
    *G<u32>(0x4e4cb8) = t1 + 0x1170;
    *G<u32>(0x11c0 + (t1 - 4)) = 0;
    t2 = (u32)sub_2EF674(t1 + 0x11c0);
    *G<u32>(t2 + 0x18) = 0;
    *G<u32>(t2 + 0x1c) = 0;
    *G<float>(t2 + 0x20) = 10.0f;
    *G<u8>(t2 + 0x24) = 1;
    t3 = *G<u32>(0x4e4d40);
    r1 = 1;
    r0 = t3;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = 10.0f;
    r4 = t2 - 0x11c4;
    r5 = 0x4e4d40;
    if (t3 == 0) {
        t4 = (u32)sub_320C24(0x10, 0, 0, r3);
        t5 = xr.r1;
        r0 = t4;
        r1 = t5;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t4 != 0) {
            t6 = (u32)sub_31F1A0(r0, 0x199c88, 0x10, 1);
            r1 = 0;
            r3 = 0;
            r2 = 0;
            r0 = t6;
            r14 = 0;
        }
        *G<u32>(r5) = r0;
    }
    return r4;
}

// 0x3ecdb0: machine-generated draft
// not decompiled yet: sub_2D7178, sub_2DA6F8, sub_2F4390, sub_2FF170, sub_321AB0
GFUNC(0x3ecdb0, u32, sub_3ECDB0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t11{}, t14{}, t15{}, t17{}, t4{}, t5{}, t6{}, t7{}, t8{};
    float t12{}, t18{}, t19{}, t20{}, t21{};
    *G<u32>(r0) = 0x4ccce4;
    t1 = *G<u32>(0x11c0 + r0);
    r4 = r0;
    r1 = 0x11c0;
    r0 = t1;
    if (t1 != 0) {
        t4 = vcallx(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3, f0, f1, 0, 0, f2, f3);
        t21 = xr.s3;
        t20 = xr.s2;
        t19 = xr.s1;
        t18 = xr.s0;
        r1 = 0;
        r0 = t4;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t18;
        f1 = t19;
        f2 = t20;
        f3 = t21;
    }
    t5 = *G<u32>(0x4e4d40);
    r6 = 0x4e4d40;
    r5 = 0;
    r0 = t5;
    if (t5 != 0) {
        t6 = (u32)sub_321AB0(r0, 0, 0, r3);
        t7 = xr.r1;
        *G<u32>(r6) = r5;
        r0 = t6;
        r1 = t7;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t8 = *G<u32>(r4 + 0x11e0);
    r4 = r4 + 0x11e0;
    r1 = t8;
    if (t8 != 0) {
        t10 = (u32)sub_2FF170(*G<u32>(0x540898), r1, r2, r3, f0, f1, 0, 0, f2, f3);
        t11 = xr.r1;
        t12 = xr.s1;
        r0 = t10;
        r1 = t11;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f1 = t12;
    }
    t14 = (u32)sub_2D7178(r4 - 0x1c, *G<u32>(r4 - 4), r2, r3);
    *G<u32>(r4 - 4) = r5;
    t15 = (u32)sub_2DA6F8(r4 - 0x1c);
    *G<u32>(0x4e4cb8) = r5;
    t17 = (u32)sub_2F4390(t15 - 0x11c0, 0, 0, 0);
    return t17 - 4;
}

// 0x3ece5c: machine-generated draft
// not decompiled yet: sub_132A44, sub_270038, sub_270120, sub_2703C0, sub_270400, sub_270564, sub_2705D0, sub_270A34, sub_2DEDB0, sub_2E8AA4, sub_2F2EF8, sub_2F9E4C, sub_2FE6FC, sub_2FF170, sub_300C74, sub_300DA8, sub_304730, sub_307DD8, sub_30A1DC, sub_311454, sub_311638, sub_3150D4, sub_3154A4, sub_318C5C, sub_31B9F4, sub_31C77C
GFUNC(0x3ece5c, u32, sub_3ECE5C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{}, r14{};
    float f1{}, f2{}, f3{}, f4{}, f5{}, f6{}, f7{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{}, f23{};
    u32 t10{}, t100{}, t101{}, t102{}, t103{}, t104{}, t105{}, t107{}, t108{}, t109{}, t11{}, t110{}, t112{}, t113{}, t114{}, t115{}, t116{}, t117{}, t118{}, t119{}, t12{}, t120{}, t121{}, t123{}, t125{}, t126{}, t127{}, t128{}, t129{}, t13{}, t130{}, t131{}, t132{}, t133{}, t134{}, t135{}, t136{}, t137{}, t138{}, t139{}, t14{}, t140{}, t141{}, t142{}, t143{}, t144{}, t145{}, t146{}, t148{}, t15{}, t151{}, t154{}, t156{}, t157{}, t159{}, t161{}, t164{}, t167{}, t169{}, t170{}, t172{}, t175{}, t176{}, t177{}, t18{}, t181{}, t185{}, t189{}, t19{}, t192{}, t194{}, t196{}, t20{}, t200{}, t203{}, t204{}, t205{}, t210{}, t213{}, t218{}, t22{}, t221{}, t226{}, t227{}, t228{}, t23{}, t234{}, t235{}, t239{}, t24{}, t240{}, t241{}, t242{}, t244{}, t245{}, t247{}, t248{}, t249{}, t25{}, t250{}, t251{}, t252{}, t253{}, t254{}, t255{}, t257{}, t259{}, t262{}, t266{}, t268{}, t27{}, t274{}, t278{}, t28{}, t282{}, t286{}, t289{}, t29{}, t290{}, t294{}, t297{}, t298{}, t299{}, t30{}, t305{}, t307{}, t310{}, t314{}, t315{}, t316{}, t32{}, t321{}, t322{}, t323{}, t329{}, t33{}, t331{}, t333{}, t334{}, t335{}, t336{}, t337{}, t338{}, t339{}, t340{}, t341{}, t342{}, t343{}, t344{}, t346{}, t347{}, t348{}, t349{}, t35{}, t353{}, t354{}, t355{}, t356{}, t357{}, t358{}, t36{}, t360{}, t362{}, t363{}, t364{}, t367{}, t368{}, t370{}, t371{}, t374{}, t375{}, t376{}, t378{}, t38{}, t380{}, t381{}, t384{}, t385{}, t387{}, t388{}, t39{}, t393{}, t394{}, t395{}, t397{}, t398{}, t400{}, t402{}, t413{}, t417{}, t42{}, t420{}, t421{}, t43{}, t430{}, t433{}, t434{}, t439{}, t440{}, t444{}, t45{}, t453{}, t454{}, t455{}, t456{}, t457{}, t458{}, t459{}, t46{}, t460{}, t461{}, t462{}, t463{}, t464{}, t465{}, t466{}, t467{}, t468{}, t469{}, t470{}, t471{}, t472{}, t473{}, t474{}, t475{}, t476{}, t479{}, t48{}, t481{}, t482{}, t5{}, t51{}, t52{}, t53{}, t54{}, t56{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{}, t7{}, t70{}, t71{}, t72{}, t73{}, t74{}, t75{}, t76{}, t79{}, t8{}, t80{}, t81{}, t83{}, t84{}, t85{}, t86{}, t87{}, t89{}, t9{}, t90{}, t91{}, t92{}, t95{}, t96{}, t97{}, t98{};
    u64 t106{}, t111{}, t21{}, t26{}, t31{}, t345{}, t55{}, t82{}, t88{}, t94{}, t99{};
    float t1{}, t122{}, t16{}, t17{}, t173{}, t174{}, t178{}, t179{}, t180{}, t197{}, t198{}, t199{}, t2{}, t206{}, t207{}, t208{}, t209{}, t211{}, t212{}, t214{}, t215{}, t216{}, t222{}, t224{}, t230{}, t231{}, t232{}, t236{}, t237{}, t238{}, t246{}, t263{}, t264{}, t265{}, t272{}, t273{}, t275{}, t276{}, t277{}, t291{}, t292{}, t293{}, t3{}, t300{}, t301{}, t302{}, t303{}, t308{}, t309{}, t317{}, t319{}, t325{}, t326{}, t327{}, t332{}, t350{}, t361{}, t372{}, t377{}, t382{}, t389{}, t399{}, t40{}, t407{}, t409{}, t411{}, t422{}, t423{}, t424{}, t425{}, t426{}, t427{}, t428{}, t429{}, t435{}, t436{}, t437{}, t445{}, t447{}, t448{}, t449{}, t450{}, t451{}, t47{}, t477{}, t49{}, t57{}, t77{}, t78{}, t93{};
    bool cnd_3ed2a0{}, cnd_3ed5a8{}, cnd_3ed5d0{}, cnd_3ed760{}, cnd_3edd1c{}, cnd_3ee090{}, cnd_3ee994{}, cnd_3eeae0{}, cnd_3eeb0c{};
    const Frame fr(224);   // 224 bytes of locals
    t1 = *G<float>(r0 + 0x60);
    t2 = *G<float>(r0 + 0x88);
    t3 = *G<float>(r0 + 0xfc);
    r4 = r0;
    f16 = f0;
    f1 = t1;
    f2 = t3;
    f17 = t1 * t2;
    f0 = t2;
    if (t3 != (t1 * t2)) {
        *G<float>(fr + 8) = f17;
        *G<float>(fr + 0xc) = f17;
        *G<float>(fr + 0x10) = f17;
        t5 = (u32)sub_2FE6FC(*G<u32>(r4 + 0x4c), fr + 8);
        *G<float>(r4 + 0xfc) = f17;
        r0 = t5;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t6 = (u32)sub_311638(r4 + 0x64, 0, 0, 0, f16);
    t7 = (u32)sub_311638(r4 + 0x8c, 0, 0, 0, f16);
    t8 = (u32)sub_2705D0(r4, 0, 0, 0, f16, 0.0f);
    t9 = *G<u8>(r4 + 0x11f);
    r0 = t9;
    r1 = t9 - 6;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t8;
    if ((t9 - 6) > 4) {
        t10 = *G<u32>(r4 + 0x5c);
        r1 = t10;
        if (t10 != 0) {
            t11 = *G<u8>(r1 + 0x38);
            r1 = t11;
            if (t11 == 0) {
                if (r0 != 0xb) {
                    t12 = (u32)sub_270564(r4, 0xb);
                    r1 = 0;
                    r0 = t12;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                }
            }
        }
    }
    t13 = *G<u8>(r4 + 0x11f);
    r0 = t13;
    switch (t13) {
        case 0: goto L_3eeb7c;
        case 1: goto L_3ecf54;
        case 2: goto L_3ed34c;
        case 3: goto L_3ed72c;
        case 4: goto L_3edce8;
        case 5: goto L_3ee1ec;
        case 6: goto L_3eeb7c;
        case 7: goto L_3ee350;
        case 8: goto L_3ee3c0;
        case 9: goto L_3ee43c;
        case 10: goto L_3ee4d0;
        case 11: goto L_3ee6e4;
        case 12: goto L_3ee75c;
        case 13: goto L_3eeb68;
    }
    goto L_3eeb7c;
L_3ecf54:
    t14 = *G<u8>(r4 + 0x122);
    r0 = t14;
    if (t14 != 0) {
        if (r0 == 1) goto L_3ed138;
        if (r0 != 2) goto L_3eeb7c;
        goto L_3ed1d0;
    }
    t15 = *G<u32>(0x4e4d58);
    t16 = *G<float>(t15 + 0x50);
    t17 = *G<float>(t15 + 0x54);
    t18 = (u32)sub_30A1DC();
    t19 = *G<u32>(t18);
    t20 = *G<u32>(t18 + 4);
    t21 = (u64)t19 * (u64)0x6c078965;
    t22 = (((t19 * 0x5d588b65) + ((t20 * 0x6c078965) + (u32)(t21 >> 32))) + 0) + (((0x269ec3 + (u32)t21) < 0x269ec3) ? 1 : 0);
    *G<u32>(t18) = 0x269ec3 + (u32)t21;
    *G<u32>(t18 + 4) = t22;
    t23 = (u32)sub_30A1DC();
    t24 = *G<u32>(t23);
    t25 = *G<u32>(t23 + 4);
    t26 = (u64)t24 * (u64)0x6c078965;
    t27 = (((t24 * 0x5d588b65) + ((t25 * 0x6c078965) + (u32)(t26 >> 32))) + 0) + (((0x269ec3 + (u32)t26) < 0x269ec3) ? 1 : 0);
    *G<u32>(t23) = 0x269ec3 + (u32)t26;
    *G<u32>(t23 + 4) = t27;
    t28 = (u32)sub_30A1DC();
    t29 = *G<u32>(t28);
    t30 = *G<u32>(t28 + 4);
    t31 = (u64)t29 * (u64)0x6c078965;
    t32 = (((t29 * 0x5d588b65) + ((t30 * 0x6c078965) + (u32)(t31 >> 32))) + 0) + (((0x269ec3 + (u32)t31) < 0x269ec3) ? 1 : 0);
    *G<u32>(t28) = 0x269ec3 + (u32)t31;
    *G<u32>(t28 + 4) = t32;
    t33 = (u32)sub_270400(r4, 0, 0, 0x6c078965, t16 + (((float)(t22 >> 0x10) * 1.52587890625e-05f) * 2.0f - 1.0f) * 0.06981316953897476f, t17 + (((float)(t27 >> 0x10) * 1.52587890625e-05f) * 2.0f - 1.0f) * 0.3490658402442932f, 0, 0, 320.0f + ((float)(t32 >> 0x10) * 1.52587890625e-05f) * 680.0f);
    *G<u8>(r4 + 0x121) = 1;
    t35 = (u32)sub_300DA8(*G<u32>(r4 + 0x4c), 0, 0, 0, 0.0f);
    t36 = *G<u32>(r4 + 0x50);
    r0 = t35;
    f20 = 320.0f;
    f23 = 0.06981316953897476f;
    f21 = 0.3490658402442932f;
    f18 = t16 + (((float)(t22 >> 0x10) * 1.52587890625e-05f) * 2.0f - 1.0f) * 0.06981316953897476f;
    f17 = t17 + (((float)(t27 >> 0x10) * 1.52587890625e-05f) * 2.0f - 1.0f) * 0.3490658402442932f;
    r14 = 0;
    r5 = 1;
    r1 = t36;
    r2 = 0;
    r3 = 0;
    f19 = 1.52587890625e-05f;
    f16 = 1.0f;
    r6 = (u32)(t31 >> 32);
    f22 = 2.0f;
    if (t36 != 0) {
        t38 = (u32)sub_2FF170(*G<u32>(0x540898), r1, r2, r3, f0, f1, 0, 0, f2, f3);
        t39 = xr.r1;
        t40 = xr.s1;
        *G<u32>(r4 + 0x50) = 0;
        r0 = 0;
        r1 = t39;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f1 = t40;
    }
    *G<u32>(fr + 0) = 2;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    t42 = (u32)sub_304730(*G<u32>(0x540898), 0, 0xf7e3c400, 0, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(r4 + 0x50) = t42;
    t43 = (u32)sub_270A34();
    r0 = t43;
    r1 = 0;
    r3 = 0;
    r2 = 0;
    r14 = 0;
    if (t43 == 0) {
        t45 = (u32)sub_132A44(*G<u32>(0x540d80), 0x4c, 0, 0, f16, f1, 0, 0, f2, f3);
        t46 = xr.r1;
        t47 = xr.s1;
        r0 = t45;
        r2 = 0;
        r1 = t46;
        r3 = 0;
        r14 = 0;
        f1 = t47;
    }
    t48 = (u32)sub_2703C0(r4, 4, 1, r3, f16, 0.0f, 0, 0, f2, f3);
    *G<u8>(r4 + 0x118) = r5;
    f0 = 1.399999976158142f;
    r2 = 0;
    r1 = 0;
    r0 = t48;
    r3 = 0;
    r14 = 0;
    goto L_3ed1c8;
L_3ed138:
    t49 = *G<float>(r4 + 0xf8);
    *G<float>(r4 + 0xf8) = t49 - f16;
    f0 = t49 - f16;
    f2 = 0.0f;
    if (!((t49 - f16) < 0.0f)) goto L_3eeb7c;
    t51 = (u32)sub_300C74(*G<u32>(r4 + 0x4c), 0, 0, 0, 0.4000000059604645f, 1.0f, 0, 0, f2);
    t52 = (u32)sub_30A1DC();
    t53 = *G<u32>(t52);
    t54 = *G<u32>(t52 + 4);
    t55 = (u64)t53 * (u64)0x6c078965;
    t56 = (((t53 * 0x5d588b65) + ((t54 * 0x6c078965) + (u32)(t55 >> 32))) + 0) + ((((u32)t55 + 0x269ec3) < (u32)t55) ? 1 : 0);
    *G<u32>(t52 + 4) = t56;
    *G<u32>(t52) = (u32)t55 + 0x269ec3;
    r3 = 0x6c078965;
    f16 = 1.0f;
    r0 = t56 >> 0x10;
    r2 = (u32)t55 + 0x269ec3;
    f1 = (float)(t56 >> 0x10) * 1.52587890625e-05f;
    r1 = t56;
    f0 = 1.0f + 1.0f * ((float)(t56 >> 0x10) * 1.52587890625e-05f);
    r12 = 0x5d588b65;
    r14 = 0;
    r6 = 0x269ec3;
    r5 = (u32)t55;
    r7 = (u32)(t55 >> 32);
L_3ed1c8:
    *G<float>(r4 + 0xf8) = f0;
    goto L_3ed68c;
L_3ed1d0:
    t57 = *G<float>(r4 + 0xf8);
    *G<float>(r4 + 0xf8) = t57 - f16;
    f0 = t57 - f16;
    f17 = 0.0f;
    if (!((t57 - f16) < 0.0f)) goto L_3eeb7c;
    t59 = (u32)sub_300C74(*G<u32>(r4 + 0x4c), 0, 0, 0, 0.800000011920929f, 1.0f, 0, 0, f17);
    t60 = (u32)sub_270564(r4, 2);
    t61 = *G<u32>(0x4e4d40);
    t62 = *G<u32>(t61);
    r3 = 0;
    r0 = t61;
    r2 = 0;
    r1 = t62;
    r14 = 0;
    if (t62 == 0) goto L_3eeb7c;
    r2 = r4;
    if (r1 != r4) {
        t63 = *G<u32>(r0 + 4);
        r3 = t63;
        r2 = r4;
        if (t63 != r4) {
            t64 = *G<u32>(r0 + 8);
            r3 = t64;
            r2 = r4;
            if (t64 != r4) goto L_3eeb7c;
        }
    }
    if (r1 == 0) goto L_3eeb7c;
    r3 = r0;
    if (r1 != 0) {
        if (r1 != r2) { t65 = *G<u32>(r3 + 4); }
        if ((r1 != r2) && (((r1 != r2) ? t65 : r12) != r2)) { t66 = *G<u32>(r0 + 8); }
        t67 = (((r1 != r2) && (((r1 != r2) ? t65 : r12) != r2)) ? ((((r1 != r2) && (((r1 != r2) ? t65 : r12) != r2)) ? t66 : r3) == r4) : ((r1 == r2) || (((r1 != r2) ? t65 : r12) == r2)));
        r3 = (((r1 != r2) && (((r1 != r2) ? t65 : r12) != r2)) ? t66 : r3);
        r12 = ((r1 != r2) ? t65 : r12);
        if (t67 != 0) goto L_3ed288;
    }
    r1 = 0;
L_3ed288:
    if (r1 == r4) goto L_3eeb7c;
    *G<float>(r4 + 0x100) = f17;
    t68 = *G<u32>(r0);
    r1 = t68;
    if (t68 != 0) {
        if (r1 != r4) { t69 = *G<u32>(r0 + 4); }
        if ((r1 != r4) && (((r1 != r4) ? t69 : r2) != r4)) { t70 = *G<u32>(r0 + 8); }
        t71 = (((r1 != r4) && (((r1 != r4) ? t69 : r2) != r4)) ? t70 : ((r1 != r4) ? t69 : r2));
        cnd_3ed2a0 = ((r1 != r4) && (((r1 != r4) ? t69 : r2) != r4)) && (t71 != r4);
        r2 = t71;
        if (!(cnd_3ed2a0)) {
            t72 = *G<u8>(r0 + 0xc);
            r0 = t72;
            if (!((t72 == 0) || (t72 == 1))) {
                if (r0 != 2) goto L_3eeb7c;
                t73 = (u32)sub_270564(r4, 4);
                r1 = 0;
                r0 = t73;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                goto L_3eeb7c;
            }
        }
    }
    t74 = (u32)sub_270564(r4, 3);
    r1 = 0;
    r0 = t74;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_3eeb7c;
L_3ed34c:
    t75 = *G<u8>(r4 + 0x122);
    r0 = t75;
    if (t75 != 0) {
        if (r0 != 1) goto L_3eeb7c;
        goto L_3ed6bc;
    }
    t76 = *G<u32>(0x4e4d58);
    t77 = *G<float>(t76 + 0x50);
    t78 = *G<float>(t76 + 0x54);
    t79 = (u32)sub_30A1DC();
    t80 = *G<u32>(t79);
    t81 = *G<u32>(t79 + 4);
    t82 = (u64)t80 * (u64)0x6c078965;
    t83 = (((t80 * 0x5d588b65) + ((t81 * 0x6c078965) + (u32)(t82 >> 32))) + 0) + (((0x269ec3 + (u32)t82) < 0x269ec3) ? 1 : 0);
    *G<u32>(t79) = 0x269ec3 + (u32)t82;
    *G<u32>(t79 + 4) = t83;
    t84 = (u32)sub_30A1DC();
    t85 = (u32)sub_30A1DC();
    t86 = *G<u32>(t85);
    t87 = *G<u32>(t85 + 4);
    t88 = (u64)t86 * (u64)0x6c078965;
    t89 = (((t86 * 0x5d588b65) + ((t87 * 0x6c078965) + (u32)(t88 >> 32))) + 0) + ((((u32)t88 + 0x269ec3) < (u32)t88) ? 1 : 0);
    *G<u32>(t85 + 4) = t89;
    *G<u32>(t85) = (u32)t88 + 0x269ec3;
    t90 = *G<u32>(t84);
    t91 = *G<u32>(t84 + 4);
    t92 = (((((float)(t89 >> 0x10) * 1.52587890625e-05f) * 2.0f - 1.0f) >= 0.0f) ? 1 : (t89 >> 0x10));
    t93 = u2f((!((((float)(t89 >> 0x10) * 1.52587890625e-05f) * 2.0f - 1.0f) >= 0.0f) ? 0xffffffff : t92));
    t94 = (u64)t90 * (u64)0x6c078965;
    t95 = (((t90 * 0x5d588b65) + ((t91 * 0x6c078965) + (u32)(t94 >> 32))) + 0) + ((((u32)t94 + 0x269ec3) < (u32)t94) ? 1 : 0);
    *G<u32>(t84) = (u32)t94 + 0x269ec3;
    *G<u32>(t84 + 4) = t95;
    t96 = (u32)sub_30A1DC();
    t97 = *G<u32>(t96);
    t98 = *G<u32>(t96 + 4);
    t99 = (u64)t97 * (u64)0x6c078965;
    t100 = (((t97 * 0x5d588b65) + ((t98 * 0x6c078965) + (u32)(t99 >> 32))) + 0) + (((0x269ec3 + (u32)t99) < 0x269ec3) ? 1 : 0);
    *G<u32>(t96 + 4) = t100;
    *G<u32>(t96) = 0x269ec3 + (u32)t99;
    t101 = *G<u32>(r4 + 0x5c);
    if (t101 == 0) { *G<float>(fr + 8) = 200.0f; }
    r0 = t101;
    f18 = t77 + (((float)(t83 >> 0x10) * 1.52587890625e-05f) * 2.0f - 1.0f) * 0.10471975803375244f;
    f19 = t78 + (float)(s32)f2u(t93) * (((float)(t95 >> 0x10) * 1.52587890625e-05f) * 0.8726646304130554f);
    r14 = 0;
    r12 = 0x6c078965;
    r2 = 0x269ec3 + (u32)t99;
    r5 = (u32)t99;
    r1 = t100;
    f20 = 1.52587890625e-05f;
    f16 = 1.0f;
    r3 = (t98 * 0x6c078965) + (u32)(t99 >> 32);
    r6 = (u32)(t99 >> 32);
    f21 = 2.0f;
    f1 = 1000.0f;
    f0 = (float)(t100 >> 0x10) * 1.52587890625e-05f;
    f2 = (float)(s32)f2u(t93);
    f17 = 200.0f + ((float)(t100 >> 0x10) * 1.52587890625e-05f) * 1000.0f;
    r7 = (u32)(t88 >> 32);
    f22 = 200.0f;
    if (t101 != 0) {
        t102 = (u32)(s32)*G<s8>(r0 + 0x36);
        r0 = t102;
        if ((s32)t102 < (s32)0x14) {
            t103 = (u32)sub_30A1DC();
            t104 = *G<u32>(t103);
            t105 = *G<u32>(t103 + 4);
            t106 = (u64)t104 * (u64)0x6c078965;
            t107 = (((t104 * 0x5d588b65) + ((t105 * 0x6c078965) + (u32)(t106 >> 32))) + 0) + ((((u32)t106 + 0x269ec3) < (u32)t106) ? 1 : 0);
            *G<u32>(t103 + 4) = t107;
            *G<u32>(t103) = (u32)t106 + 0x269ec3;
            f21 = 2.4000000953674316f + 0.7999999523162842f * ((float)(t107 >> 0x10) * f20);
            r0 = t107 >> 0x10;
            r14 = 0;
            r5 = 0x6c078965;
            r1 = t107;
            r3 = (t105 * 0x6c078965) + (u32)(t106 >> 32);
            r2 = (u32)t106 + 0x269ec3;
            r6 = 0x269ec3;
            f1 = 0.7999999523162842f;
            r12 = (u32)t106;
            r7 = (u32)(t106 >> 32);
            f0 = (float)(t107 >> 0x10) * f20;
        } else {
            t108 = (u32)sub_30A1DC();
            t109 = *G<u32>(t108);
            t110 = *G<u32>(t108 + 4);
            t111 = (u64)t109 * (u64)0x6c078965;
            t112 = (((t109 * 0x5d588b65) + ((t110 * 0x6c078965) + (u32)(t111 >> 32))) + 0) + ((((u32)t111 + 0x269ec3) < (u32)t111) ? 1 : 0);
            *G<u32>(t108 + 4) = t112;
            *G<u32>(t108) = (u32)t111 + 0x269ec3;
            r0 = t112 >> 0x10;
            r14 = 0;
            r12 = 0x6c078965;
            r2 = (u32)t111 + 0x269ec3;
            r3 = (t110 * 0x6c078965) + (u32)(t111 >> 32);
            r1 = t112;
            r5 = 0x269ec3;
            f21 = f16 + f16 * ((float)(t112 >> 0x10) * f20);
            r6 = (u32)t111;
            r7 = (u32)(t111 >> 32);
            f0 = (float)(t112 >> 0x10) * f20;
        }
        *G<float>(fr + 8) = f21 * 100.0f;
        f0 = f21 * 100.0f;
    }
    t113 = *G<u32>(0x4e4d40);
    t114 = *G<u32>(t113);
    r0 = t113;
    r1 = t114;
    if (t114 != 0) {
        if (r1 != r4) { t115 = *G<u32>(r0 + 4); }
        if ((r1 != r4) && (((r1 != r4) ? t115 : r3) != r4)) { t116 = *G<u32>(r0 + 8); }
        t117 = (((r1 != r4) && (((r1 != r4) ? t115 : r3) != r4)) ? t116 : ((r1 != r4) ? t115 : r3));
        cnd_3ed5a8 = ((r1 != r4) && (((r1 != r4) ? t115 : r3) != r4)) && (t117 != r4);
        r3 = t117;
        if (!(cnd_3ed5a8)) {
            if (r1 != 0) {
                if (r1 != 0) {
                    if (r1 != r4) { t118 = *G<u32>(r0 + 4); }
                    if ((r1 != r4) && (((r1 != r4) ? t118 : r2) != r4)) { t119 = *G<u32>(r0 + 8); }
                    t120 = (((r1 != r4) && (((r1 != r4) ? t118 : r2) != r4)) ? t119 : ((r1 != r4) ? t118 : r2));
                    cnd_3ed5d0 = ((r1 != r4) && (((r1 != r4) ? t118 : r2) != r4)) && (t120 != r4);
                    r2 = t120;
                    if (!(cnd_3ed5d0)) {
                        t121 = *G<u8>(r0 + 0xc);
                        r0 = t121;
                        if (t121 != 0) goto L_3ed618;
                    }
                }
                *G<float>(fr + 0) = f22;
                t122 = *G<float>(fr + 8);
                t123 = *G<u32>((!(f22 < t122) ? (fr + 8) : (fr + 0)));
                *G<u32>(fr + 8) = t123;
                f0 = t122;
                r0 = t123;
                r1 = fr + 8;
            }
        }
    }
L_3ed618:
    t125 = (u32)sub_270120(r4, 0, 0, 0, f18, f19, 0, 0, f17, *G<float>(fr + 8));
    *G<u8>(r4 + 0x121) = 2;
    t126 = *G<u32>(fr + 8);
    r0 = t126;
    r1 = 0x435c0000;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((s32)t126 > (s32)0x435c0000) {
        *G<u8>(r4 + 0x118) = 0;
        t127 = (u32)sub_2703C0(r4, 9, 1, r3, f16, 0.0f, 0, 0, f2, f3);
        r0 = t127;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        *G<u8>(r4 + 0x118) = 1;
        t128 = (u32)sub_2703C0(r4, 8, 1, r3, f16, 0.0f, 0, 0, f2, f3);
        r0 = t128;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
L_3ed68c:
    t129 = *G<u8>(r4 + 0x122);
    *G<u8>(r4 + 0x122) = t129 + 1;
    r0 = t129 + 1;
    goto L_3eeb7c;
L_3ed6bc:
    if (r5 == 0) goto L_3eeb7c;
    t130 = *G<u32>(0x48f008);
    t131 = *G<u32>(0x48f00c);
    t132 = *G<u32>(0x48f010);
    t133 = *G<u32>(0x48f014);
    *G<u32>(fr + 8) = t132;
    *G<u32>(fr + 0xc) = t133;
    *G<u32>(fr + 0) = t130;
    *G<u32>(fr + 4) = t131;
    t134 = *G<u32>(r4 + 0x5c);
    r3 = t133;
    r5 = fr + 8;
    r1 = t130;
    r2 = t131;
    r0 = t134;
    if (t134 != 0) {
        t135 = (u32)(s32)*G<s8>(r0 + 0x36);
        r0 = t135;
        if ((s32)t135 < (s32)0x14) {
            *G<u32>(fr + 4) = 0xa;
            *G<u32>(fr + 0xc) = 0x5a;
            r0 = 0xa;
            r1 = 0x5a;
        }
    }
    t136 = (u32)sub_270038(2, fr + 0);
    t137 = (u32)sub_270564(r4, t136 & 0xff);
    r1 = 0;
    r0 = t137;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_3eeb7c;
L_3ed72c:
    t138 = *G<u8>(r4 + 0x122);
    r0 = t138;
    if (t138 != 0) {
        if (r0 == 1) goto L_3edc98;
        if (r0 != 2) goto L_3eeb7c;
        goto L_3edcc8;
    }
    t139 = *G<u32>(0x4e4d40);
    t140 = *G<u32>(t139);
    r0 = t139;
    r1 = t140;
    if (t140 == 0) goto L_3ee088;
    if (r1 != r4) { t141 = *G<u32>(r0 + 4); }
    if ((r1 != r4) && (((r1 != r4) ? t141 : r3) != r4)) { t142 = *G<u32>(r0 + 8); }
    t143 = (((r1 != r4) && (((r1 != r4) ? t141 : r3) != r4)) ? t142 : ((r1 != r4) ? t141 : r3));
    cnd_3ed760 = ((r1 != r4) && (((r1 != r4) ? t141 : r3) != r4)) && (t143 != r4);
    r3 = t143;
    if (cnd_3ed760) goto L_3ee088;
    if (r1 == 0) goto L_3ee088;
    *G<u8>(r4 + 0x119) = 1;
    t144 = *G<u32>(r0);
    r1 = 1;
    r6 = t144;
    if (t144 != 0) {
        t145 = *G<u32>(r0 + 4);
        r1 = t145;
        if (t145 == r4) goto L_3ed7b4;
        t146 = *G<u32>(r0 + 8);
        r2 = t146;
        r6 = ((t146 == r4) ? r1 : r6);
        if (t146 == r4) goto L_3ed7b4;
    }
    r6 = 0;
L_3ed7b4:
    t148 = *G<u32>(*G<u32>(r6 + 0x4c) + 0x10);
    *G<u32>(fr + 0x30) = *G<u32>(t148 + 0x14);
    *G<u32>(fr + 0x34) = *G<u32>(t148 + 0x18);
    t151 = *G<u32>(t148 + 0x1c);
    *G<u16>(fr + 0x14) = 0;
    *G<u32>(fr + 0x38) = t151;
    t154 = (u32)sub_2E8AA4(*G<u32>(*G<u32>(r6 + 0x4c) + 0x10), 0x3edb98, fr + 0x14, r3, f0, f1, 0, 0, f2, f3);
    t156 = *G<u32>(r6 + 0x4c);
    t157 = *G<u16>(fr + 0x14);
    t159 = (u32)sub_2F9E4C(*G<u32>(t156 + 0x10), t157, fr + 0x3c, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t161 = *G<u32>(*G<u32>(r4 + 0x4c) + 0x10);
    *G<u32>(fr + 0x24) = *G<u32>(t161 + 0x14);
    *G<u32>(fr + 0x28) = *G<u32>(t161 + 0x18);
    t164 = *G<u32>(t161 + 0x1c);
    *G<u16>(fr + 0x14) = 0;
    *G<u32>(fr + 0x2c) = t164;
    t167 = (u32)sub_2E8AA4(*G<u32>(*G<u32>(r4 + 0x4c) + 0x10), 0x3edba0, fr + 0x14, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t169 = *G<u32>(r4 + 0x4c);
    t170 = *G<u16>(fr + 0x14);
    t172 = (u32)sub_2F9E4C(*G<u32>(t169 + 0x10), t170, fr + 0x6c, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t173 = *G<float>(r4 + 0x100);
    *G<float>(fr + 0x64) = t173 + 0.30000001192092896f;
    *G<float>(fr + 0x68) = 26.66666603088379f;
    t174 = *G<float>((((t173 + 0.30000001192092896f) < 26.66666603088379f) ? (fr + 0x64) : (fr + 0x68)));
    t175 = (u32)sub_3154A4(fr + 0x6c, fr + 0x24, fr + 0x6c);
    t176 = (u32)sub_3154A4(fr + 0x3c, fr + 0x6c, fr + 0x3c);
    t177 = (u32)sub_3154A4(fr + 0x3c, fr + 0x24, fr + 0);
    t178 = *G<float>(fr + 0);
    t179 = *G<float>(fr + 4);
    t180 = *G<float>(fr + 8);
    r5 = 0;
    r0 = t177;
    r2 = fr + 0;
    r1 = fr + 4;
    r3 = 0;
    r14 = 0;
    f0 = ((t178 * t178) + t179 * t179) + t180 * t180;
    f1 = sqrtf((((t178 * t178) + t179 * t179) + t180 * t180));
    f2 = t180;
    f18 = 0.30000001192092896f;
    f16 = t174;
    if (sqrtf((((t178 * t178) + t179 * t179) + t180 * t180)) > t174) {
        t181 = (u32)sub_3154A4(fr + 0x3c, fr + 0x24, fr + 0x4c);
        *G<u32>(fr + 0x18) = *G<u32>(fr + 0x4c);
        *G<u32>(fr + 0x1c) = *G<u32>(fr + 0x50);
        *G<u32>(fr + 0x20) = *G<u32>(fr + 0x54);
        t185 = (u32)sub_311454(fr + 0x18);
        *G<float>(fr + 0x58) = *G<float>(fr + 0x18) * f16;
        *G<float>(fr + 0x5c) = *G<float>(fr + 0x1c) * f16;
        *G<float>(fr + 0x60) = *G<float>(fr + 0x20) * f16;
        t189 = (u32)sub_31B9F4(fr + 0x24, fr + 0x58, fr + 0x4c);
        *G<u32>(fr + 0x3c) = *G<u32>(fr + 0x4c);
        *G<u32>(fr + 0x40) = *G<u32>(fr + 0x50);
        t192 = *G<u32>(fr + 0x54);
        *G<u32>(fr + 0x44) = t192;
        r2 = fr + 0x4c;
        r0 = t192;
        r1 = fr + 0x58;
        r14 = 0;
    }
    t194 = (u32)sub_307DD8(*G<u32>(r4 + 0x4c), fr + 0x3c);
    t196 = (u32)sub_3154A4(fr + 0x3c, fr + 0x24, fr + 0);
    t197 = *G<float>(fr + 0);
    t198 = *G<float>(fr + 4);
    t199 = *G<float>(fr + 8);
    *G<float>(r4 + 0x100) = sqrtf((((t197 * t197) + t198 * t198) + t199 * t199));
    t200 = (u32)sub_3154A4(fr + 0x3c, fr + 0x24, fr + 0);
    *G<u32>(r4 + 0xd8) = *G<u32>(fr + 0);
    *G<u32>(r4 + 0xdc) = *G<u32>(fr + 4);
    t203 = *G<u32>(fr + 8);
    *G<u32>(r4 + 0xe0) = t203;
    t204 = *G<u32>(r4 + 0xd8);
    r0 = t203;
    r1 = t204;
    r2 = 0x3727c5ac;
    r3 = 0;
    r14 = 0;
    f2 = t199;
    r5 = r4 + 0xd8;
    if ((s32)t204 < (s32)0x3727c5ac) {
        r3 = r2 | (r2 << 0x1a);
        if (r1 < (r2 | (r2 << 0x1a))) {
            t205 = *G<u32>(r5 + 4);
            r1 = t205;
            if ((s32)t205 < (s32)r2) {
                if (r1 < r3) {
                    if ((s32)r0 < (s32)r2) {
                        if (r0 < r3) goto L_3eda44;
                    }
                }
            }
        }
    }
    t206 = subf_31548C(r5);
    t207 = *G<float>(r5);
    t208 = *G<float>(r5 + 4);
    t209 = *G<float>(r5 + 8);
    *G<float>(r5) = t207 * (1.0f / (!(t206 <= 0.0f) ? sqrtf(t206) : 0.0f));
    *G<float>(r5 + 4) = t208 * (1.0f / (!(t206 <= 0.0f) ? sqrtf(t206) : 0.0f));
    *G<float>(r5 + 8) = t209 * (1.0f / (!(t206 <= 0.0f) ? sqrtf(t206) : 0.0f));
    r0 = 0;
    r14 = 0;
    f0 = t209 * (1.0f / (!(t206 <= 0.0f) ? sqrtf(t206) : 0.0f));
    f1 = t207 * (1.0f / (!(t206 <= 0.0f) ? sqrtf(t206) : 0.0f));
    f2 = t209;
    f5 = 1.0f;
    f4 = t207;
    f3 = t208 * (1.0f / (!(t206 <= 0.0f) ? sqrtf(t206) : 0.0f));
L_3eda44:
    t210 = (u32)sub_3154A4(fr + 0x3c, fr + 0x24, fr + 0);
    t211 = *G<float>(fr + 0);
    *G<float>(fr + 0x18) = t211;
    t212 = *G<float>(fr + 8);
    *G<float>(fr + 0x20) = t212;
    *G<float>(fr + 0x1c) = 0.0f;
    t213 = (u32)sub_3154A4(fr + 0x24, fr + 0x30, fr + 0);
    t214 = *G<float>(fr + 0);
    t215 = *G<float>(fr + 4);
    t216 = *G<float>(fr + 8);
    r2 = fr + 0;
    r0 = f2u(sqrtf((((t214 * t214) + t215 * t215) + t216 * t216)));
    r1 = fr + 0x30;
    r14 = 0;
    f0 = ((t214 * t214) + t215 * t215) + t216 * t216;
    f1 = sqrtf((((t214 * t214) + t215 * t215) + t216 * t216));
    f16 = 0.0f;
    f17 = sqrtf((((t211 * t211) + 0.0f * 0.0f) + t212 * t212));
    r7 = 0x43480000;
    f2 = t216;
    if ((s32)f2u(sqrtf((((t214 * t214) + t215 * t215) + t216 * t216))) < (s32)0x43480000) {
        t218 = (u32)sub_2DEDB0(fr + 0x4c, *G<u32>(r6 + 0x4c), r2, r3);
        *G<u32>(fr + 0x18) = *G<u32>(fr + 0x4c);
        *G<u32>(fr + 0x1c) = *G<u32>(fr + 0x50);
        t221 = *G<u32>(fr + 0x54);
        *G<u32>(fr + 0x20) = t221;
        r1 = 0;
        r0 = t221;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t222 = *G<float>(fr + 0x18);
    t224 = subf_30F248(0, 0, 0, 0, t222, *G<float>(fr + 0x20), 0, 0, 0.0f, f3);
    t226 = *G<u32>(*G<u32>(r4 + 0x4c) + 0x10);
    t227 = *G<u32>(t226 + 0x10);
    f0 = t224;
    f1 = 0.02454369328916073f;
    r0 = t227;
    r1 = 0;
    r14 = 0;
    f19 = t224 * 0.02454369328916073f;
    r5 = t226;
    if ((t227 & 8) != 0) {
        t228 = (u32)sub_2F2EF8(r5 + 0x2c, r5 + 0x38, r2, r3);
        r1 = 0;
        r0 = t228;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t230 = subf_26FF74(0, 0, 0, 0, ((float)(s32)(u32)(s32)(s16)ftos(((f19 * 65536.0f) * 0.15915493667125702f)) * 6.2831854820251465f) * 1.52587890625e-05f, ((float)(s32)(u32)(s32)(s16)ftos(((*G<float>(r5 + 0x30) * 65536.0f) * 0.15915493667125702f)) * 6.2831854820251465f) * 1.52587890625e-05f);
    t231 = (((float)(s32)(u32)(s32)(s16)ftos(((f19 * 65536.0f) * 0.15915493667125702f)) * 6.2831854820251465f) * 1.52587890625e-05f) + t230;
    *G<float>(fr + 0) = f16;
    t232 = (((float)(s32)(u32)(s32)(s16)ftos(((f19 * 65536.0f) * 0.15915493667125702f)) * 6.2831854820251465f) * 1.52587890625e-05f) - t231;
    *G<float>(fr + 4) = t231 + t232 * f18;
    *G<float>(fr + 8) = f16;
    f0 = t231 + t232 * f18;
    f1 = t232;
    r0 = 0;
    f19 = ((float)(s32)(u32)(s32)(s16)ftos(((f19 * 65536.0f) * 0.15915493667125702f)) * 6.2831854820251465f) * 1.52587890625e-05f;
    r1 = fr + 0;
    r14 = 0;
    goto L_3edbd4;
L_3edbd4:
    t234 = (u32)sub_3150D4(*G<u32>(r4 + 0x4c), r1, r2, r3);
    t235 = (u32)sub_3154A4(fr + 0x24, fr + 0x30, fr + 0);
    t236 = *G<float>(fr + 0);
    t237 = *G<float>(fr + 8);
    t238 = *G<float>(fr + 4);
    r0 = f2u(sqrtf((((t236 * t236) + t238 * t238) + t237 * t237)));
    r1 = fr + 0x30;
    r2 = fr + 0;
    r3 = 0;
    r14 = 0;
    f0 = sqrtf((((t236 * t236) + t238 * t238) + t237 * t237));
    f1 = ((t236 * t236) + t238 * t238) + t237 * t237;
    f2 = t237;
    if ((s32)f2u(sqrtf((((t236 * t236) + t238 * t238) + t237 * t237))) < (s32)r7) {
        t239 = *G<u8>(r6 + 0x11f);
        r0 = t239;
        if (t239 == 5) goto L_3edc60;
    }
    r1 = 0x435c0000;
    f0 = 1.0f;
    r2 = 1;
    r0 = f2u((f17 * 30.0f));
    if ((s32)f2u((f17 * 30.0f)) <= (s32)0x435c0000) goto L_3edc80;
    t240 = (u32)sub_2703C0(r4, 9, r2, r3, f0, 0.0f, 0, 0, f2, f3);
    r1 = 0;
    r0 = t240;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_3eeb7c;
L_3edc58:
    *G<u8>(r4 + 0x122) = r0;
    goto L_3eeb7c;
L_3edc60:
    t241 = (u32)sub_2703C0(r4, 4, 1, r3, 1.0f, 0.0f, 0, 0, f2, f3);
    r2 = 0;
    r1 = 0;
    r0 = t241;
    r3 = 0;
    r14 = 0;
    goto L_3eeb7c;
L_3edc80:
    t242 = (u32)sub_2703C0(r4, 8, r2, r3, f0, 0.0f, 0, 0, f2, f3);
    r1 = 0;
    r0 = t242;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_3eeb7c;
L_3edc98:
    *G<float>(r4 + 0xf8) = 0.10000000149011612f;
    t244 = (u32)sub_300C74(*G<u32>(r4 + 0x4c), 0, 0, 0, 0.0f, 0.10000000149011612f, 0, 0, 0.0f);
    t245 = *G<u8>(r4 + 0x122);
    r3 = 0;
    r0 = t245 + 1;
    r2 = 0;
    r1 = 0;
    r14 = 0;
    goto L_3edc58;
L_3edcc8:
    t246 = *G<float>(r4 + 0xf8);
    *G<float>(r4 + 0xf8) = t246 - f16;
    f0 = t246 - f16;
    f1 = 0.0f;
    if (!((t246 - f16) < 0.0f)) goto L_3eeb7c;
    goto L_3ee74c;
L_3edce8:
    t247 = *G<u8>(r4 + 0x122);
    r0 = t247;
    if (t247 != 0) {
        if (r0 == 1) goto L_3ee19c;
        if (r0 != 2) goto L_3eeb7c;
        goto L_3ee1cc;
    }
    t248 = *G<u32>(0x4e4d40);
    t249 = *G<u32>(t248);
    r0 = t248;
    r1 = t249;
    if (t249 != 0) {
        if (r1 != r4) { t250 = *G<u32>(r0 + 4); }
        if ((r1 != r4) && (((r1 != r4) ? t250 : r3) != r4)) { t251 = *G<u32>(r0 + 8); }
        t252 = (((r1 != r4) && (((r1 != r4) ? t250 : r3) != r4)) ? t251 : ((r1 != r4) ? t250 : r3));
        cnd_3edd1c = ((r1 != r4) && (((r1 != r4) ? t250 : r3) != r4)) && (t252 != r4);
        r3 = t252;
        if (!(cnd_3edd1c)) {
            if (r1 != 0) {
                *G<u8>(r4 + 0x119) = 1;
                t253 = *G<u32>(r0);
                r1 = t253;
                if (t253 != 0) {
                    t254 = *G<u32>(r0 + 4);
                    r2 = t254;
                    if (t254 == r4) goto L_3edd70;
                    t255 = *G<u32>(r0 + 8);
                    r1 = ((t255 == r4) ? r2 : t255);
                    if (t255 == r4) goto L_3edd70;
                }
                r1 = 0;
            L_3edd70:
                t257 = *G<u32>(*G<u32>(r1 + 0x4c) + 0x10);
                *G<u32>(fr + 0x2c) = *G<u32>(t257 + 0x14);
                t259 = *G<u32>(t257 + 0x18);
                *G<u32>(fr + 0x30) = t259;
                *G<u32>(fr + 0x34) = *G<u32>(t257 + 0x1c);
                t262 = (u32)sub_2DEDB0(fr + 0, *G<u32>(r1 + 0x4c), t259, r3);
                t263 = *G<float>(fr + 0);
                *G<float>(fr + 0) = t263 * -1.0f;
                t264 = *G<float>(fr + 4);
                *G<float>(fr + 4) = t264 * -1.0f;
                t265 = *G<float>(fr + 8);
                *G<float>(fr + 8) = t265 * -1.0f;
                *G<float>(fr + 0x14) = (t263 * -1.0f) * 100.0f;
                *G<float>(fr + 0x18) = (t264 * -1.0f) * 100.0f;
                *G<float>(fr + 0x1c) = (t265 * -1.0f) * 100.0f;
                t266 = (u32)sub_31B9F4(fr + 0x2c, fr + 0x14, fr + 0x38);
                t268 = *G<u32>(*G<u32>(r4 + 0x4c) + 0x10);
                *G<u32>(fr + 0x20) = *G<u32>(t268 + 0x14);
                *G<u32>(fr + 0x24) = *G<u32>(t268 + 0x18);
                *G<u32>(fr + 0x28) = *G<u32>(t268 + 0x1c);
                t272 = *G<float>(r4 + 0x100);
                *G<float>(fr + 0x50) = t272 + 0.30000001192092896f;
                *G<float>(fr + 0x54) = 26.66666603088379f;
                t273 = *G<float>((((t272 + 0.30000001192092896f) < 26.66666603088379f) ? (fr + 0x50) : (fr + 0x54)));
                t274 = (u32)sub_3154A4(fr + 0x38, fr + 0x20, fr + 0x14);
                t275 = *G<float>(fr + 0x14);
                t276 = *G<float>(fr + 0x18);
                t277 = *G<float>(fr + 0x1c);
                r0 = t274;
                r2 = fr + 0x14;
                r1 = fr + 0x18;
                r3 = 0;
                r14 = 0;
                f0 = ((t275 * t275) + t276 * t276) + t277 * t277;
                f1 = sqrtf((((t275 * t275) + t276 * t276) + t277 * t277));
                f2 = t277;
                f3 = (t263 * -1.0f) * 100.0f;
                f18 = 0.30000001192092896f;
                f16 = t273;
                if (sqrtf((((t275 * t275) + t276 * t276) + t277 * t277)) > t273) {
                    t278 = (u32)sub_3154A4(fr + 0x38, fr + 0x20, fr + 0x44);
                    *G<u32>(fr + 0) = *G<u32>(fr + 0x44);
                    *G<u32>(fr + 4) = *G<u32>(fr + 0x48);
                    *G<u32>(fr + 8) = *G<u32>(fr + 0x4c);
                    t282 = (u32)sub_311454(fr + 0);
                    *G<float>(fr + 0x58) = *G<float>(fr + 0) * f16;
                    *G<float>(fr + 0x5c) = *G<float>(fr + 4) * f16;
                    *G<float>(fr + 0x60) = *G<float>(fr + 8) * f16;
                    t286 = (u32)sub_31B9F4(fr + 0x20, fr + 0x58, fr + 0x44);
                    *G<u32>(fr + 0x38) = *G<u32>(fr + 0x44);
                    *G<u32>(fr + 0x3c) = *G<u32>(fr + 0x48);
                    t289 = *G<u32>(fr + 0x4c);
                    *G<u32>(fr + 0x40) = t289;
                    r2 = fr + 0x44;
                    r0 = t289;
                    r1 = fr + 0x58;
                    r14 = 0;
                }
                t290 = (u32)sub_3154A4(fr + 0x38, fr + 0x20, fr + 0x14);
                t291 = *G<float>(fr + 0x14);
                t292 = *G<float>(fr + 0x18);
                t293 = *G<float>(fr + 0x1c);
                *G<float>(r4 + 0x100) = sqrtf((((t291 * t291) + t292 * t292) + t293 * t293));
                t294 = (u32)sub_3154A4(fr + 0x38, fr + 0x20, fr + 0x14);
                *G<u32>(r4 + 0xd8) = *G<u32>(fr + 0x14);
                *G<u32>(r4 + 0xdc) = *G<u32>(fr + 0x18);
                t297 = *G<u32>(fr + 0x1c);
                *G<u32>(r4 + 0xe0) = t297;
                t298 = *G<u32>(r4 + 0xd8);
                r2 = fr + 0x14;
                r0 = t297;
                r1 = t298;
                r14 = 0;
                r5 = r4 + 0xd8;
                f2 = t293;
                r6 = 0x3727c5ac;
                if ((s32)t298 < (s32)0x3727c5ac) {
                    r2 = r6 | (r6 << 0x1a);
                    if (r1 < (r6 | (r6 << 0x1a))) {
                        t299 = *G<u32>(r5 + 4);
                        r1 = t299;
                        if ((s32)t299 < (s32)r6) {
                            if (r1 < r2) {
                                if ((s32)r0 < (s32)r6) {
                                    if (r0 < r2) goto L_3edfd8;
                                }
                            }
                        }
                    }
                }
                t300 = subf_31548C(r5);
                t301 = *G<float>(r5);
                t302 = *G<float>(r5 + 4);
                t303 = *G<float>(r5 + 8);
                *G<float>(r5) = t301 * (1.0f / (!(t300 <= 0.0f) ? sqrtf(t300) : 0.0f));
                *G<float>(r5 + 4) = t302 * (1.0f / (!(t300 <= 0.0f) ? sqrtf(t300) : 0.0f));
                *G<float>(r5 + 8) = t303 * (1.0f / (!(t300 <= 0.0f) ? sqrtf(t300) : 0.0f));
                r0 = 0;
                r14 = 0;
                f0 = t303 * (1.0f / (!(t300 <= 0.0f) ? sqrtf(t300) : 0.0f));
                f1 = t301 * (1.0f / (!(t300 <= 0.0f) ? sqrtf(t300) : 0.0f));
                f2 = t303;
                f5 = 1.0f;
                f4 = t301;
                f3 = t302 * (1.0f / (!(t300 <= 0.0f) ? sqrtf(t300) : 0.0f));
            L_3edfd8:
                r1 = fr + 0x38;
                goto L_3edff4;
            L_3edff4:
                t305 = (u32)sub_307DD8(*G<u32>(r4 + 0x4c), r1);
                t307 = (u32)sub_3154A4(fr + 0x38, fr + 0x20, fr + 0x14);
                t308 = *G<float>(fr + 0x14);
                *G<float>(fr + 0) = t308;
                t309 = *G<float>(fr + 0x1c);
                *G<float>(fr + 8) = t309;
                *G<float>(fr + 4) = 0.0f;
                r0 = f2u(sqrtf((((t308 * t308) + 0.0f * 0.0f) + t309 * t309)));
                r1 = fr + 0x20;
                r2 = fr + 0x14;
                r3 = 0;
                r14 = 0;
                f0 = sqrtf((((t308 * t308) + 0.0f * 0.0f) + t309 * t309));
                f1 = ((t308 * t308) + 0.0f * 0.0f) + t309 * t309;
                f16 = 0.0f;
                if ((s32)f2u(sqrtf((((t308 * t308) + 0.0f * 0.0f) + t309 * t309))) >= (s32)r6) goto L_3ee090;
                t310 = (u32)sub_3154A4(fr + 0x2c, fr + 0x38, fr + 0x44);
                *G<u32>(fr + 0) = *G<u32>(fr + 0x44);
                *G<u32>(fr + 4) = *G<u32>(fr + 0x48);
                *G<u32>(fr + 8) = *G<u32>(fr + 0x4c);
                t314 = (u32)sub_2703C0(r4, 4, 1, r3, 1.0f, 0.0f, 0, 0, f2, f3);
                r2 = 0;
                r0 = t314;
                r1 = 0;
                r14 = 0;
                r3 = 0;
                goto L_3ee0d4;
            }
        }
    }
L_3ee088:
    r0 = 1;
    goto L_3edc58;
L_3ee090:
    cnd_3ee090 = (s32)0x435c0000 >= (s32)f2u((f0 * 30.0f));
    f1 = 30.0f;
    r1 = 0x435c0000;
    r2 = 1;
    r0 = f2u((f0 * 30.0f));
    f0 = 1.0f;
    if (!(cnd_3ee090)) {
        t315 = (u32)sub_2703C0(r4, 9, r2, r3, f0, 0.0f, 0, 0, f2, f3);
        r1 = 0;
        r0 = t315;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        t316 = (u32)sub_2703C0(r4, 8, r2, r3, f0, 0.0f, 0, 0, f2, f3);
        r1 = 0;
        r0 = t316;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_3ee0d4:
    t317 = *G<float>(fr + 0);
    t319 = subf_30F248(0, 0, 0, 0, t317, *G<float>(fr + 8), 0, 0, 0.0f, f3);
    t321 = *G<u32>(*G<u32>(r4 + 0x4c) + 0x10);
    t322 = *G<u32>(t321 + 0x10);
    f0 = t319;
    f1 = 0.02454369328916073f;
    r0 = t322;
    r1 = 0;
    r14 = 0;
    f17 = t319 * 0.02454369328916073f;
    r5 = t321;
    if ((t322 & 8) != 0) {
        t323 = (u32)sub_2F2EF8(r5 + 0x2c, r5 + 0x38, r2, r3);
        r1 = 0;
        r0 = t323;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t325 = subf_26FF74(0, 0, 0, 0, ((float)(s32)(u32)(s32)(s16)ftos(((f17 * 65536.0f) * 0.15915493667125702f)) * 6.2831854820251465f) * 1.52587890625e-05f, ((float)(s32)(u32)(s32)(s16)ftos(((*G<float>(r5 + 0x30) * 65536.0f) * 0.15915493667125702f)) * 6.2831854820251465f) * 1.52587890625e-05f);
    t326 = (((float)(s32)(u32)(s32)(s16)ftos(((f17 * 65536.0f) * 0.15915493667125702f)) * 6.2831854820251465f) * 1.52587890625e-05f) + t325;
    *G<float>(fr + 0x14) = f16;
    t327 = (((float)(s32)(u32)(s32)(s16)ftos(((f17 * 65536.0f) * 0.15915493667125702f)) * 6.2831854820251465f) * 1.52587890625e-05f) - t326;
    *G<float>(fr + 0x18) = t326 + t327 * f18;
    *G<float>(fr + 0x1c) = f16;
    t329 = (u32)sub_3150D4(*G<u32>(r4 + 0x4c), fr + 0x14, r2, r3);
    r0 = t329;
    f17 = ((float)(s32)(u32)(s32)(s16)ftos(((f17 * 65536.0f) * 0.15915493667125702f)) * 6.2831854820251465f) * 1.52587890625e-05f;
    r1 = 0;
    r14 = 0;
    r2 = 0;
    r3 = 0;
    goto L_3eeb7c;
L_3ee19c:
    *G<float>(r4 + 0xf8) = 0.10000000149011612f;
    t331 = (u32)sub_300C74(*G<u32>(r4 + 0x4c), 0, 0, 0, 0.0f, 0.10000000149011612f, 0, 0, 0.0f);
    r3 = 0;
    r0 = t331;
    r2 = 0;
    r1 = 0;
    r14 = 0;
    goto L_3ee670;
L_3ee1cc:
    t332 = *G<float>(r4 + 0xf8);
    *G<float>(r4 + 0xf8) = t332 - f16;
    f0 = t332 - f16;
    f1 = 0.0f;
    if (!((t332 - f16) < 0.0f)) goto L_3eeb7c;
    goto L_3ee74c;
L_3ee1ec:
    t333 = *G<u8>(r4 + 0x122);
    r0 = t333;
    if (t333 != 0) {
        if (r0 == 1) goto L_3ee2e0;
        if (r0 != 2) goto L_3eeb7c;
        goto L_3ee31c;
    }
    *G<u8>(r4 + 0x118) = 1;
    *G<u8>(r4 + 0x121) = 0;
    t334 = *G<u32>(0x48f02c);
    t335 = *G<u32>(0x48f018);
    t336 = *G<u32>(0x48f01c);
    t337 = *G<u32>(0x48f020);
    t338 = *G<u32>(0x48f024);
    t339 = *G<u32>(0x48f028);
    *G<u32>(fr + 0x14) = t334;
    *G<u32>(fr + 0) = t335;
    *G<u32>(fr + 4) = t336;
    *G<u32>(fr + 8) = t337;
    *G<u32>(fr + 0xc) = t338;
    *G<u32>(fr + 0x10) = t339;
    t340 = (u32)sub_270038(3, fr + 0);
    r5 = t334;
    r1 = t340;
    r0 = t340;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t340 != 0xb) {
        t341 = (u32)sub_2703C0(r4, r1, 1, r3, 1.0f, 0.0f, 0, 0, f2, f3);
        t342 = (u32)sub_30A1DC();
        t343 = *G<u32>(t342);
        t344 = *G<u32>(t342 + 4);
        t345 = (u64)t343 * (u64)0x6c078965;
        t346 = (((t343 * 0x5d588b65) + ((t344 * 0x6c078965) + (u32)(t345 >> 32))) + 0) + (((0x269ec3 + (u32)t345) < 0x269ec3) ? 1 : 0);
        *G<u32>(t342 + 4) = t346;
        *G<u32>(t342) = 0x269ec3 + (u32)t345;
        *G<float>(r4 + 0xf8) = 1.0f + 7.0f * ((float)(t346 >> 0x10) * 1.52587890625e-05f);
        t347 = *G<u8>(r4 + 0x122);
        r2 = 0x269ec3 + (u32)t345;
        f16 = 1.0f + 7.0f * ((float)(t346 >> 0x10) * 1.52587890625e-05f);
        r0 = t347 + 1;
        f0 = 7.0f;
        r1 = t346;
        r3 = (t344 * 0x6c078965) + (u32)(t345 >> 32);
        r12 = t344;
        r14 = 0;
        f1 = (float)(t346 >> 0x10) * 1.52587890625e-05f;
        f2 = (float)(t346 >> 0x10);
        r5 = (u32)t345;
        r6 = (u32)(t345 >> 32);
        goto L_3edc58;
    }
    t348 = (u32)sub_2703C0(r4, r1, 0, r3, 1.0f, 0.0f, 0, 0, f2, f3);
    t349 = *G<u8>(r4 + 0x122);
    r2 = 0;
    r0 = t349 + 2;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    goto L_3edc58;
L_3ee2e0:
    t350 = *G<float>(r4 + 0xf8);
    *G<float>(r4 + 0xf8) = t350 - f16;
    f0 = t350 - f16;
    f1 = 0.0f;
    if (!((t350 - f16) < 0.0f)) goto L_3eeb7c;
    goto L_3ee338;
L_3ee31c:
    t353 = (u32)sub_318C5C(*G<u32>(*G<u32>(r4 + 0x4c) + 0x10), 2);
    r0 = t353;
    r1 = 0;
    r14 = 0;
    if (t353 != 0) goto L_3eeb7c;
L_3ee338:
    t354 = (u32)sub_270564(r4, 2);
    r1 = 0;
    r0 = t354;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_3eeb7c;
L_3ee350:
    t355 = *G<u8>(r4 + 0x122);
    r0 = t355;
    if (t355 != 0) goto L_3eeb7c;
    *G<u8>(r4 + 0x119) = 1;
    t356 = (u32)sub_2703C0(r4, 9, 1, r3, 1.0f, 0.0f, 0, 0, f2, f3);
    *G<u32>(r4 + 0x90) = 1;
    t357 = *G<u32>(r4 + 0x88);
    *G<u32>(r4 + 0x94) = t357;
    *G<float>(r4 + 0x98) = 0.0f;
    *G<float>(r4 + 0xa8) = 0.0f;
    *G<float>(r4 + 0xa0) = 2.5f;
    *G<float>(r4 + 0xa4) = 0.0f;
    *G<u8>(r4 + 0xac) = 0;
    *G<u32>(r4 + 0x9c) = r4 + 0x88;
    *G<u8>(r4 + 0xad) = 0;
    r5 = 1;
    f0 = 0.0f;
    r2 = 0;
    r1 = r4 + 0x88;
    r0 = r4 + 0x8c;
    r3 = 0;
    r12 = t357;
    r14 = 0;
    f1 = 2.5f;
    f2 = 0.0f;
    f3 = 0.0f;
    r4 = r4 + 0xa0;
    goto L_3eeb7c;
L_3ee3c0:
    t358 = *G<u8>(r4 + 0x122);
    r0 = t358;
    if (t358 != 0) {
        if (r0 != 1) goto L_3eeb7c;
    } else {
        *G<float>(r4 + 0xf8) = 0.75f;
        t360 = (u32)sub_300C74(*G<u32>(r4 + 0x4c), 0, 0, 0, 0.0f, 0.75f, 0, 0, 0.0f);
        r3 = 0;
        r0 = t360;
        r2 = 0;
        r1 = 0;
        r14 = 0;
        goto L_3ee670;
    }
    t361 = *G<float>(r4 + 0xf8);
    *G<float>(r4 + 0xf8) = t361 - f16;
    f0 = t361 - f16;
    f1 = 0.0f;
    if (!((t361 - f16) < 0.0f)) goto L_3eeb7c;
    *G<u8>(r4 + 0x11a) = 1;
    return 0;
L_3ee43c:
    t362 = *G<u8>(r4 + 0x122);
    r0 = t362;
    if (t362 != 0) {
        if (r0 != 1) goto L_3eeb7c;
    } else {
        t363 = (u32)sub_2703C0(r4, 0xb, 0, r3, 2.0f, 0.0f, 0, 0, f2, f3);
        *G<u32>(r4 + 0x90) = 1;
        t364 = *G<u32>(r4 + 0x88);
        *G<u32>(r4 + 0x94) = t364;
        *G<float>(r4 + 0x98) = 1.0f;
        *G<float>(r4 + 0xa0) = 0.5f;
        *G<float>(r4 + 0xa4) = 0.0f;
        *G<float>(r4 + 0xa8) = 0.0f;
        *G<u8>(r4 + 0xac) = 0;
        *G<u32>(r4 + 0x9c) = r4 + 0x88;
        *G<u8>(r4 + 0xad) = 0;
        f0 = 0.5f;
        r2 = 0;
        r1 = r4 + 0x88;
        r0 = t363;
        r3 = 0;
        r12 = t364;
        r14 = 0;
        f1 = 0.0f;
        f2 = 1.0f;
        f3 = 0.0f;
        goto L_3ee670;
    }
    t367 = (u32)sub_318C5C(*G<u32>(*G<u32>(r4 + 0x4c) + 0x10), 2);
    r0 = t367;
    r1 = 0;
    r14 = 0;
    if (t367 != 0) goto L_3eeb7c;
    goto L_3ee6c4;
L_3ee4d0:
    t368 = *G<u8>(r4 + 0x122);
    r0 = t368;
    switch (t368) {
        case 0: goto L_3ee4f4;
        case 1: goto L_3ee528;
        case 2: goto L_3ee54c;
        case 3: goto L_3ee5d8;
        case 4: goto L_3ee6a8;
    }
    goto L_3eeb7c;
L_3ee4f4:
    *G<float>(r4 + 0xf8) = 1.2000000476837158f;
    t370 = (u32)sub_300C74(*G<u32>(r4 + 0x4c), 0, 0, 0, 0.0f, 0.75f, 0, 0, 0.0f);
    t371 = *G<u8>(r4 + 0x122);
    r3 = 0;
    r0 = t371 + 1;
    r2 = 0;
    r1 = 0;
    r14 = 0;
    goto L_3edc58;
L_3ee528:
    t372 = *G<float>(r4 + 0xf8);
    *G<float>(r4 + 0xf8) = t372 - f16;
    f0 = t372 - f16;
    f1 = 0.0f;
    r0 = (((t372 - f16) < 0.0f) ? 2 : r0);
    if (!((t372 - f16) < 0.0f)) goto L_3eeb7c;
    goto L_3edc58;
L_3ee54c:
    t374 = (u32)sub_300C74(*G<u32>(r4 + 0x4c), 0, 0, 0, 0.800000011920929f, 1.0f, 0, 0, 0.0f);
    t375 = (u32)sub_2703C0(r4, 0xb, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<float>(r4 + 0x94) = 0.5f;
    *G<float>(r4 + 0x98) = 1.0f;
    *G<float>(r4 + 0xa0) = 1.0f;
    *G<float>(r4 + 0xa8) = 0.0f;
    *G<u32>(r4 + 0x9c) = r4 + 0x88;
    *G<u32>(r4 + 0x90) = 1;
    *G<float>(r4 + 0xa4) = 0.0f;
    *G<u8>(r4 + 0xad) = 0;
    *G<u8>(r4 + 0xac) = 1;
    t376 = *G<u8>(r4 + 0x122);
    *G<float>(r4 + 0xf8) = 0.10000000149011612f;
    f17 = 0.0f;
    f16 = 1.0f;
    r3 = 0;
    f1 = 0.0f;
    r0 = t376 + 1;
    r2 = 1;
    r1 = r4 + 0x88;
    f0 = 0.10000000149011612f;
    r14 = 0;
    goto L_3edc58;
L_3ee5d8:
    t377 = *G<float>(r4 + 0xf8);
    *G<float>(r4 + 0xf8) = t377 - f16;
    f0 = t377 - f16;
    f1 = 0.0f;
    if (!((t377 - f16) < 0.0f)) goto L_3eeb7c;
    t378 = *G<u32>(r4 + 0x50);
    r1 = t378;
    if (t378 != 0) {
        t380 = (u32)sub_2FF170(*G<u32>(0x540898), r1, r2, r3, f0, f1, 0, 0, f2, f3);
        t381 = xr.r1;
        t382 = xr.s1;
        *G<u32>(r4 + 0x50) = 0;
        r0 = 0;
        r1 = t381;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f1 = t382;
    }
    *G<u32>(fr + 0) = 2;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    t384 = (u32)sub_304730(*G<u32>(0x540898), 0, 0xf7e3c400, 0, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(r4 + 0x50) = t384;
    t385 = (u32)sub_270A34();
    r0 = t385;
    r1 = 0;
    r3 = 0;
    r2 = 0;
    r14 = 0;
    if (t385 == 0) {
        t387 = (u32)sub_132A44(*G<u32>(0x540d80), 0x4c, 0, 0, 1.0f, f1, 0, 0, f2, f3);
        t388 = xr.r1;
        t389 = xr.s1;
        r0 = t387;
        r2 = 0;
        r1 = t388;
        r3 = 0;
        r14 = 0;
        f1 = t389;
    }
L_3ee670:
    r0 = *G<u8>(r4 + 0x122) + 1;
    goto L_3edc58;
L_3ee6a8:
    t393 = (u32)sub_318C5C(*G<u32>(*G<u32>(r4 + 0x4c) + 0x10), 2);
    r0 = t393;
    r1 = 0;
    r14 = 0;
    if (t393 != 0) goto L_3eeb7c;
L_3ee6c4:
    *G<u8>(r4 + 0x11c) = 1;
    t394 = (u32)sub_270564(r4, 0xc);
    r0 = t394;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_3eeb7c;
L_3ee6e4:
    t395 = *G<u8>(r4 + 0x122);
    r0 = t395;
    if (t395 != 0) {
        if (r0 != 1) goto L_3eeb7c;
    } else {
        t397 = (u32)sub_300C74(*G<u32>(r4 + 0x4c), 0, 0, 0, 0.0f, 0.5f, 0, 0, 0.0f);
        t398 = *G<u8>(r4 + 0x122);
        *G<float>(r4 + 0xf8) = 0.5f;
        f16 = 0.5f;
        r3 = 0;
        r0 = t398 + 1;
        r2 = 0;
        r1 = 0;
        r14 = 0;
        goto L_3edc58;
    }
    t399 = *G<float>(r4 + 0xf8);
    *G<float>(r4 + 0xf8) = t399 - f16;
    f0 = t399 - f16;
    f1 = 0.0f;
    if (!((t399 - f16) < 0.0f)) goto L_3eeb7c;
L_3ee74c:
    return 0;
L_3ee75c:
    t400 = *G<u8>(r4 + 0x122);
    r0 = t400;
    if (t400 != 0) {
        if (r0 != 1) goto L_3eeb7c;
    } else {
        t402 = (u32)sub_31C77C(*G<u32>(0x540ce8), 0);
        *G<u32>(fr + 0x38) = *G<u32>(t402 + 0x1c);
        *G<u32>(fr + 0x3c) = *G<u32>(t402 + 0x20);
        *G<u32>(fr + 0x40) = *G<u32>(t402 + 0x24);
        t407 = *G<float>(t402 + 0x28);
        *G<float>(fr + 8) = t407 - *G<float>(t402 + 0x1c);
        t409 = *G<float>(t402 + 0x2c);
        *G<float>(fr + 0xc) = t409 - *G<float>(t402 + 0x20);
        t411 = *G<float>(t402 + 0x30);
        *G<float>(fr + 0x10) = t411 - *G<float>(t402 + 0x24);
        t413 = (u32)sub_311454(fr + 8);
        *G<float>(fr + 0x6c) = *G<float>(fr + 8) * 10000.0f;
        *G<float>(fr + 0x70) = *G<float>(fr + 0xc) * 10000.0f;
        *G<float>(fr + 0x74) = *G<float>(fr + 0x10) * 10000.0f;
        t417 = (u32)sub_31B9F4(fr + 0x38, fr + 0x6c, fr + 0x84);
        t420 = (u32)sub_3154A4(*G<u32>(*G<u32>(r4 + 0x4c) + 0x10) + 0x14, fr + 0x38, fr + 0x54);
        t421 = (u32)sub_3154A4(fr + 0x84, fr + 0x38, fr + 0x20);
        t422 = *G<float>(fr + 0x20);
        t423 = *G<float>(fr + 0x24);
        t424 = *G<float>(fr + 0x54);
        t425 = *G<float>(fr + 0x28);
        t426 = *G<float>(fr + 0x58);
        t427 = *G<float>(fr + 0x5c);
        t428 = sqrtf((((t422 * t422) + t423 * t423) + t425 * t425)) * sqrtf((((t422 * t422) + t423 * t423) + t425 * t425));
        t429 = fselect((((((t422 * t424) + t423 * t426) + t425 * t427) / t428) < 0.0f), 0.0f, ((((t422 * t424) + t423 * t426) + t425 * t427) / t428));
        r0 = fr + 0x58;
        r1 = fr + 0x38;
        r2 = fr + 0x20;
        r14 = 0;
        f0 = t425;
        f1 = t423;
        f2 = t422;
        f3 = t428;
        f4 = ((t422 * t424) + t423 * t426) + t425 * t427;
        f5 = sqrtf((((t422 * t422) + t423 * t423) + t425 * t425));
        r5 = fr + 0x38;
        r7 = fr + 0x90;
        r6 = fr + 0x84;
        f17 = 0.0f;
        f6 = t426;
        f7 = t427;
        f16 = t429;
        if (!(((((t422 * t424) + t423 * t426) + t425 * t427) / t428) < 0.0f)) {
            r0 = f2u(f16);
            f16 = (((s32)f2u(f16) > (s32)0x3f800000) ? 1.0f : f16);
        }
        *G<float>(fr + 0x78) = f2 * f16;
        *G<float>(fr + 0x7c) = f1 * f16;
        *G<float>(fr + 0x80) = f0 * f16;
        t430 = (u32)sub_31B9F4(r5, fr + 0x78, r7);
        t433 = (u32)sub_3154A4(*G<u32>(*G<u32>(r4 + 0x4c) + 0x10) + 0x14, fr + 0x90, fr + 0x9c);
        t434 = (u32)sub_311454(fr + 0x9c);
        t435 = *G<float>(t434);
        t436 = *G<float>(t434 + 4);
        t437 = *G<float>(t434 + 8);
        t439 = *G<u32>(*G<u32>(r4 + 0x4c) + 0x10);
        *G<float>(fr + 0x2c) = t435 * 500.0f;
        *G<float>(fr + 0x30) = t436 * 500.0f;
        *G<float>(fr + 0x34) = t437 * 500.0f;
        t440 = (u32)sub_31B9F4(t439 + 0x14, fr + 0x2c, fr + 0x14);
        *G<u32>(fr + 0x44) = *G<u32>(fr + 0x14);
        *G<u32>(fr + 0x48) = *G<u32>(fr + 0x18);
        *G<u32>(fr + 0x4c) = *G<u32>(fr + 0x1c);
        t444 = (u32)sub_3154A4(fr + 0x44, fr + 0x38, fr + 0x44);
        t445 = *G<float>(fr + 0x44);
        t447 = subf_30F248(0, 0, 0, 0, t445, *G<float>(fr + 0x4c), 0, 0, 0.0f, t437);
        t448 = *G<float>(fr + 0x48);
        t449 = *G<float>(fr + 0x44);
        t450 = *G<float>(fr + 0x4c);
        r2 = fr + 0x44;
        r0 = f2u(sqrtf((((t449 * t449) + t448 * t448) + t450 * t450)));
        f2 = t448;
        f1 = sqrtf((((t449 * t449) + t448 * t448) + t450 * t450));
        f0 = ((t449 * t449) + t448 * t448) + t450 * t450;
        r1 = 0x3727c5ac;
        r14 = 0;
        f16 = t447 * 0.02454369328916073f;
        if ((s32)f2u(sqrtf((((t449 * t449) + t448 * t448) + t450 * t450))) < (s32)0x3727c5ac) {
            cnd_3ee994 = f2u(f1) < (r1 | (r1 << 0x1a));
            r0 = f2u(f1);
            r1 = r1 | (r1 << 0x1a);
            if (cnd_3ee994) goto L_3ee9d0;
        }
        f0 = (((s32)f2u((f2 / f1)) >= (s32)0x3f800000) ? 1.5707963705062866f : (f2 / f1));
        r0 = f2u((f2 / f1));
        if ((s32)f2u((f2 / f1)) < (s32)0x3f800000) {
            if (f2u(f0) < 0xbf800000) { t451 = subf_30F110(0, 0xbf800000, r2, r3, ((f2u(f0) >= 0xbf800000) ? 4.71238899230957f : f0), 0.0f, 0, 0, f2, f3); }
            r1 = 0xbf800000;
            r0 = f2u(f0);
            f0 = ((f2u(f0) < 0xbf800000) ? t451 : ((f2u(f0) >= 0xbf800000) ? 4.71238899230957f : f0));
        }
        f17 = -f0;
    L_3ee9d0:
        t453 = (u32)sub_270120(r4, 0, 0, 0, -f17, -f16, 0, 0, *G<float>(r4 + 0x44), 800.0f);
        *G<u8>(r4 + 0x121) = 2;
        *G<u8>(r4 + 0x118) = 0;
        t454 = (u32)sub_2703C0(r4, 9, 1, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t455 = *G<u8>(r4 + 0x122);
        *G<u8>(r4 + 0x119) = 0;
        r0 = t455 + 1;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = 0;
        goto L_3edc58;
    }
    if (r5 == 0) goto L_3eeb7c;
    t456 = *G<u32>(0x48f03c);
    t457 = *G<u32>(0x48f030);
    t458 = *G<u32>(0x48f034);
    t459 = *G<u32>(0x48f038);
    *G<u32>(fr + 0x14) = t456;
    *G<u32>(fr + 8) = t457;
    *G<u32>(fr + 0xc) = t458;
    *G<u32>(fr + 0x10) = t459;
    t460 = (u32)sub_270038(2, fr + 8);
    t461 = (u32)sub_270564(r4, t460 & 0xff);
    t462 = *G<u32>(0x4e4d40);
    t463 = *G<u32>(t462);
    r2 = 0;
    r5 = fr + 8;
    r0 = t462;
    r1 = t463;
    r3 = 0;
    r14 = 0;
    if (t463 != 0) {
        r2 = r4;
        if (r1 != r4) {
            t464 = *G<u32>(r0 + 4);
            r3 = t464;
            r2 = r4;
            if (t464 != r4) {
                t465 = *G<u32>(r0 + 8);
                r3 = t465;
                r2 = r4;
                if (t465 != r4) goto L_3eeb5c;
            }
        }
        if (r1 != 0) {
            r3 = r0;
            if (r1 != 0) {
                r5 = r1;
                r3 = ((r1 == r2) ? r1 : r3);
                if (r1 == r2) goto L_3eeafc;
                t466 = *G<u32>(r3 + 4);
                if (t466 != r2) { t467 = *G<u32>(r0 + 8); }
                t468 = (((t466 == r2) || (((t466 != r2) ? t467 : r3) == r2)) ? r1 : ((t466 != r2) ? t467 : r3));
                cnd_3eeae0 = (t466 == r2) || (((t466 != r2) ? t467 : r3) == r2);
                r12 = t466;
                r3 = t468;
                if (cnd_3eeae0) goto L_3eeafc;
            }
            r3 = 0;
        L_3eeafc:
            if (r3 != r2) {
                if (r1 != 0) {
                    if (r1 != r4) { t469 = *G<u32>(r0 + 4); }
                    if ((r1 != r4) && (((r1 != r4) ? t469 : r2) != r4)) { t470 = *G<u32>(r0 + 8); }
                    t471 = (((r1 != r4) && (((r1 != r4) ? t469 : r2) != r4)) ? t470 : ((r1 != r4) ? t469 : r2));
                    cnd_3eeb0c = ((r1 != r4) && (((r1 != r4) ? t469 : r2) != r4)) && (t471 != r4);
                    r2 = t471;
                    if (!(cnd_3eeb0c)) {
                        t472 = *G<u8>(r0 + 0xc);
                        r0 = t472;
                        if (t472 != 0) {
                            if (r0 != 2) goto L_3eeb5c;
                            t473 = (u32)sub_270564(r4, 4);
                            r1 = 0;
                            r0 = t473;
                            r2 = 0;
                            r3 = 0;
                            r14 = 0;
                            goto L_3eeb5c;
                        }
                    }
                }
                t474 = (u32)sub_270564(r4, 3);
                r1 = 0;
                r0 = t474;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
        }
    }
L_3eeb5c:
    *G<u8>(r4 + 0x11c) = 0;
    r0 = 0;
    goto L_3eeb7c;
L_3eeb68:
    t475 = *G<u8>(r4 + 0x122);
    r0 = t475;
    if (t475 != 0) {
        if (r0 == 1) goto L_3eeb8c;
    }
L_3eeb7c:
    return 1;
L_3eeb8c:
    t476 = *G<u32>(0x4e4d58);
    t477 = *G<float>(t476 + 0x50);
    t479 = (u32)sub_270400(r4, 0, 0, r3, t477, *G<float>(t476 + 0x54) - 0.5235987901687622f, 0, 0, 300.0f);
    *G<u8>(r4 + 0x121) = 1;
    t481 = (u32)sub_300C74(*G<u32>(r4 + 0x4c), 0, 0, 0, 0.800000011920929f, 1.0f, 0, 0, 0.0f);
    t482 = (u32)sub_2703C0(r4, 4, 1, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u8>(r4 + 0x118) = 1;
    r0 = *G<u8>(r4 + 0x122) + 1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f16 = 1.0f;
    r5 = 1;
    goto L_3edc58;
}

// 0x3eec18: machine-generated draft
// not decompiled yet: sub_26FEA4, sub_3154A4
GFUNC(0x3eec18, u32, sub_3EEC18, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    float f16{};
    u32 t1{}, t2{};
    float t3{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_3eec94{};
    const Frame fr(56);   // 56 bytes of locals
    *G<float>(fr + 0xc) = 0.0f;
    *G<float>(fr + 0x10) = 0.0f;
    *G<float>(fr + 0x14) = 0.0f;
    t1 = (u32)sub_26FEA4(fr + 0x18, r1, 0, r3, f0, f1, 0, 0, f2, f3);
    t2 = (u32)sub_3154A4(fr + 0xc, fr + 0x18, fr + 0);
    t3 = *G<float>(fr + 0);
    t5 = subf_30F248(0, 0, 0, 0, t3, *G<float>(fr + 8), 0, 0, 0.0f, 0.0f);
    *G<float>(r0 + 4) = t5 * 0.02454369328916073f;
    t6 = *G<float>(fr + 0);
    t7 = *G<float>(fr + 4);
    t8 = *G<float>(fr + 8);
    r4 = r0;
    f16 = 0.0f;
    r1 = 0x3727c5ac;
    r2 = fr + 0;
    r3 = 0;
    r14 = 0;
    f0 = ((t6 * t6) + t7 * t7) + t8 * t8;
    f1 = sqrtf((((t6 * t6) + t7 * t7) + t8 * t8));
    f2 = t7;
    r0 = f2u(sqrtf((((t6 * t6) + t7 * t7) + t8 * t8)));
    if ((s32)f2u(sqrtf((((t6 * t6) + t7 * t7) + t8 * t8))) < (s32)0x3727c5ac) {
        if (f2u(f1) < (r1 | (r1 << 0x1a))) { *G<float>(r4) = f16; }
        cnd_3eec94 = f2u(f1) < (r1 | (r1 << 0x1a));
        r0 = f2u(f1);
        r1 = r1 | (r1 << 0x1a);
        if (cnd_3eec94) goto L_3eecd8;
    }
    f0 = (((s32)f2u((f2 / f1)) >= (s32)0x3f800000) ? 1.5707963705062866f : (f2 / f1));
    r0 = f2u((f2 / f1));
    if ((s32)f2u((f2 / f1)) < (s32)0x3f800000) {
        if (f2u(f0) < 0xbf800000) { t9 = subf_30F110(0, 0xbf800000, r2, r3, ((f2u(f0) >= 0xbf800000) ? 4.71238899230957f : f0), 0.0f, 0, 0, f2, f3); }
        r1 = 0xbf800000;
        r0 = f2u(f0);
        f0 = ((f2u(f0) < 0xbf800000) ? t9 : ((f2u(f0) >= 0xbf800000) ? 4.71238899230957f : f0));
    }
    *G<float>(r4) = -f0;
    f0 = -f0;
L_3eecd8:
    *G<float>(r4 + 8) = f16;
    return r0;
}

// 0x3eed00: machine-generated draft
// not decompiled yet: sub_26FEA4, sub_2E7CF4, sub_2F9E4C, sub_2FE658, sub_307DD8, sub_311638, sub_3154A4, sub_31B9F4, sub_31C77C
GFUNC(0x3eed00, u32, sub_3EED00, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{};
    u32 t1{}, t13{}, t14{}, t15{}, t17{}, t2{}, t20{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t32{}, t33{}, t34{}, t37{}, t38{}, t42{}, t46{}, t49{}, t5{}, t52{}, t54{}, t56{}, t61{}, t62{}, t63{}, t64{}, t7{}, t72{}, t73{}, t75{}, t79{}, t8{}, t80{}, t81{}, t85{}, t86{}, t88{}, t89{}, t9{};
    float t10{}, t11{}, t12{}, t43{}, t44{}, t45{}, t47{}, t48{}, t50{}, t53{}, t6{}, t65{}, t68{}, t69{}, t70{}, t71{}, t77{}, t82{}, t83{};
    const Frame fr(128);   // 128 bytes of locals
    t1 = *G<u32>(r0 + 0x50);
    r4 = r0;
    r5 = r0 + 0x100;
    f18 = f0;
    f16 = 0.0f;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r4 + 0x4c);
        t3 = *G<u16>(r5 + 0x10);
        t5 = (u32)sub_2F9E4C(*G<u32>(t2 + 0x10), t3, fr + 0x1c, r3, f0, f1, 0, 0, f2, f3);
        t6 = *G<float>(fr + 0x1c);
        t7 = *G<u32>(r4 + 0x50);
        t8 = *G<u32>(t7);
        t9 = *G<u32>(t8 + 0xc);
        if (t6 == f16) { t10 = *G<float>(fr + 0x20); }
        if ((t6 == f16) && ((t6 == f16) && (((t6 == f16) ? t10 : t6) == f16))) { t11 = *G<float>(fr + 0x24); }
        t12 = (((t6 == f16) && ((t6 == f16) && (((t6 == f16) ? t10 : t6) == f16))) ? t11 : ((t6 == f16) ? t10 : t6));
        t13 = (((t6 == f16) && ((t6 == f16) && (((t6 == f16) ? t10 : t6) == f16))) ? (((t6 == f16) && ((t6 == f16) && (((t6 == f16) ? t10 : t6) == f16))) ? (t12 != f16) : ((t6 != f16) || (((t6 == f16) ? t10 : t6) != f16))) : ((t6 != f16) || ((t6 != f16) || (((t6 == f16) ? t10 : t6) != f16))));
        t14 = ((t6 == f16) && ((t6 == f16) && (((t6 == f16) ? t10 : t6) == f16))) && (((t6 == f16) && ((t6 == f16) && (((t6 == f16) ? t10 : t6) == f16))) ? (t12 == f16) : ((t6 == f16) && (((t6 == f16) ? t10 : t6) == f16)));
        t15 = vcallx(t7, 3, ((t14 != 0) ? 0 : ((t13 != 0) ? 1 : t8)), t9, 0, t12);
        t17 = (u32)sub_307DD8(*G<u32>(r4 + 0x50), fr + 0x1c);
        t20 = *G<u32>(*G<u32>(r4 + 0x4c) + 0x10);
        *G<float>(fr + 0x10) = *G<float>(t20 + 0x20) * 0.5f;
        *G<float>(fr + 0x14) = *G<float>(t20 + 0x24) * 0.5f;
        *G<float>(fr + 0x18) = *G<float>(t20 + 0x28) * 0.5f;
        t25 = (u32)sub_2E7CF4(*G<u32>(r4 + 0x50), fr + 0x10);
        t26 = xr.r1;
        r0 = t25;
        r1 = t26;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t27 = *G<u32>(r4 + 0x54);
    f19 = 1.0f;
    r0 = t27;
    f17 = 1.0f;
    if (t27 != 0) {
        t28 = *G<u32>(r4 + 0x4c);
        t29 = *G<u16>(r5 + 0x14);
        t32 = (u32)sub_2F9E4C(*G<u32>(*G<u32>(t28 + 0x94) + 0x10), t29, fr + 0x2c, r3, f0, f1, 0, 0, f2, f3);
        t33 = *G<u32>(r4 + 0x4c);
        t34 = *G<u16>(r5 + 0x16);
        t37 = (u32)sub_2F9E4C(*G<u32>(*G<u32>(t33 + 0x94) + 0x10), t34, fr + 0x20, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t38 = (u32)sub_3154A4(fr + 0x2c, fr + 0x20, fr + 0);
        *G<float>(fr + 0x44) = *G<float>(fr + 0) * 0.30000001192092896f;
        *G<float>(fr + 0x48) = *G<float>(fr + 4) * 0.30000001192092896f;
        *G<float>(fr + 0x4c) = *G<float>(fr + 8) * 0.30000001192092896f;
        t42 = (u32)sub_31B9F4(fr + 0x20, fr + 0x44, fr + 0x10);
        t43 = *G<float>(fr + 0x10);
        t44 = *G<float>(fr + 0x14);
        t45 = *G<float>(fr + 0x18);
        t46 = (u32)sub_3154A4(fr + 0x2c, fr + 0x20, fr + 0);
        t47 = *G<float>(fr + 0);
        t48 = *G<float>(fr + 4);
        t49 = *G<u32>(r4 + 0x4c);
        t50 = *G<float>(fr + 8);
        t52 = *G<u32>(*G<u32>(t49 + 0x94) + 0x10);
        t53 = *G<float>(t52 + 0x20);
        r0 = t52;
        r1 = fr + 0x20;
        r6 = fr + 0x20;
        r2 = fr + 0;
        r3 = 0;
        r14 = 0;
        f0 = sqrtf((((t47 * t47) + t48 * t48) + t50 * t50)) * 0.017999999225139618f;
        f1 = t53;
        f2 = sqrtf((((t47 * t47) + t48 * t48) + t50 * t50));
        r5 = fr + 0x10;
        f20 = t43;
        f21 = t44;
        f22 = t45;
        f17 = (sqrtf((((t47 * t47) + t48 * t48) + t50 * t50)) * 0.017999999225139618f) / t53;
    }
    t54 = *G<u32>(r4 + 0x54);
    if (t54 != 0) { *G<float>(((t54 != 0) ? (fr + 0x10) : t54)) = f20; }
    if (t54 != 0) { *G<float>(((t54 != 0) ? (fr + 0x10) : t54) + 4) = f21; }
    if (t54 != 0) { *G<float>(((t54 != 0) ? (fr + 0x10) : t54) + 8) = f22; }
    r0 = ((t54 != 0) ? (fr + 0x10) : t54);
    if (t54 != 0) {
        t56 = (u32)sub_31C77C(*G<u32>(0x540ce8), 0);
        *G<u32>(fr + 0x28) = *G<u32>(t56 + 0x1c);
        *G<u32>(fr + 0x2c) = *G<u32>(t56 + 0x20);
        *G<u32>(fr + 0x30) = *G<u32>(t56 + 0x24);
        t61 = (u32)sub_3154A4(fr + 0x28, fr + 0x10, fr + 4);
        t62 = *G<u32>(fr + 4);
        r0 = t61;
        r1 = 0x3727c5ac;
        r2 = t62;
        r14 = 0;
        r3 = fr + 4;
        if ((s32)t62 < (s32)0x3727c5ac) {
            r0 = r1 | (r1 << 0x1a);
            if (r2 < (r1 | (r1 << 0x1a))) {
                t63 = *G<u32>(fr + 8);
                r2 = t63;
                if ((s32)t63 < (s32)r1) {
                    if (r2 < r0) {
                        t64 = *G<u32>(fr + 0xc);
                        r2 = t64;
                        if ((s32)t64 < (s32)r1) {
                            if (r2 < r0) goto L_3eef74;
                        }
                    }
                }
            }
        }
        t65 = subf_31548C(r3);
        *G<float>(fr + 4) = *G<float>(fr + 4) * (f19 / (!(t65 <= f16) ? sqrtf(t65) : f16));
        *G<float>(fr + 8) = *G<float>(fr + 8) * (f19 / (!(t65 <= f16) ? sqrtf(t65) : f16));
        t68 = *G<float>(fr + 0xc);
        *G<float>(fr + 0xc) = t68 * (f19 / (!(t65 <= f16) ? sqrtf(t65) : f16));
        r0 = 0;
        r14 = 0;
        f0 = t68 * (f19 / (!(t65 <= f16) ? sqrtf(t65) : f16));
        f1 = t68;
        f16 = (!(t65 <= f16) ? sqrtf(t65) : f16);
    L_3eef74:
        t69 = *G<float>(fr + 8);
        t70 = *G<float>(fr + 0xc);
        t71 = *G<float>(fr + 4);
        t72 = (u32)sub_31B9F4(fr + 0x10, r4 + 0xe4, fr + 0x10);
        *G<float>(fr + 0xc) = t70 * 10.0f;
        *G<float>(fr + 4) = t71 * 10.0f;
        *G<float>(fr + 8) = t69 * 10.0f;
        t73 = (u32)sub_31B9F4(fr + 0x10, fr + 4, fr + 0x10);
        t75 = (u32)sub_307DD8(*G<u32>(r4 + 0x54), fr + 0x10);
        t77 = *G<float>(r4 + 0xfc);
        t79 = (u32)sub_2FE658(*G<u32>(r4 + 0x54), 0, 0, 0, (t77 * 0.4000000059604645f) * f17);
        r0 = t79;
        r2 = 0;
        f19 = t69;
        f20 = t70;
        r1 = 0;
        f16 = t71;
        r14 = 0;
        f0 = (t77 * 0.4000000059604645f) * f17;
        r3 = 0;
    }
    t80 = *G<u32>(r4 + 0x58);
    r0 = t80;
    if (t80 != 0) {
        t81 = (u32)sub_311638(r4 + 0xb4, 0, 0, 0, f18);
        t82 = *G<float>(r4 + 0xb0);
        t83 = *G<float>(r4 + 0xfc);
        t85 = (u32)sub_2FE658(*G<u32>(r4 + 0x58), 0, 0, 0, t82 * t83);
        t86 = (u32)sub_26FEA4(fr + 0, r4, 0, 0, t82 * t83, 0.0f, 0, 0, 0.0f, 0.0f);
        t88 = (u32)sub_307DD8(*G<u32>(r4 + 0x58), fr + 0);
        t89 = xr.r1;
        r0 = t88;
        r1 = t89;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x3ef054: machine-generated draft
// not decompiled yet: sub_2F2EF8
GFUNC(0x3ef054, u32, sub_3EF054, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f16{};
    u32 t10{}, t2{}, t3{}, t4{}, t7{}, t9{};
    float t12{}, t13{}, t14{}, t15{}, t16{}, t8{};
    t2 = *G<u32>(*G<u32>(r1 + 0x4c) + 0x10);
    t3 = *G<u32>(t2 + 0x10);
    r5 = r0;
    r4 = r2;
    r7 = r3;
    r6 = t2;
    r0 = t3;
    if ((t3 & 8) != 0) {
        t4 = (u32)sub_2F2EF8(r6 + 0x2c, r6 + 0x38, r2, r3);
        r1 = 0;
        r0 = t4;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r5) = *G<u32>(r6 + 0x2c);
    *G<u32>(r5 + 4) = *G<u32>(r6 + 0x30);
    t7 = *G<u32>(r6 + 0x34);
    *G<u32>(r5 + 8) = t7;
    t8 = *G<float>(r4);
    r1 = t7;
    r8 = 0x3727c5ac;
    r6 = 0xb727c5ac;
    f0 = t8;
    r0 = f2u(t8);
    if ((s32)f2u(t8) < (s32)0x3727c5ac) {
        r0 = f2u(f0);
        if (f2u(f0) < r6) {
            t9 = *G<u32>(r4 + 4);
            r0 = t9;
            if ((s32)t9 < (s32)r8) {
                if (r0 < r6) {
                    t10 = *G<u32>(r4 + 8);
                    r0 = t10;
                    if ((s32)t10 < (s32)r8) {
                        if (r0 < r6) goto L_3ef17c;
                    }
                }
            }
        }
    }
    t12 = subf_30F248(0, 0, 0, 0, f0, *G<float>(r4 + 8), 0, 0, 0.0f, f3);
    *G<float>(r5 + 4) = t12 * 0.02454369328916073f;
    t13 = *G<float>(r4);
    t14 = *G<float>(r4 + 4);
    t15 = *G<float>(r4 + 8);
    f1 = sqrtf((((t13 * t13) + t14 * t14) + t15 * t15));
    r0 = 0;
    r1 = 0;
    r14 = 0;
    f0 = ((t13 * t13) + t14 * t14) + t15 * t15;
    f2 = t14;
    f16 = 0.0f;
    if (r7 != 0) {
        r0 = f2u(f1);
        if ((s32)r8 <= (s32)f2u(f1)) goto L_3ef148;
        r0 = f2u(f1);
        if (f2u(f1) >= r6) goto L_3ef148;
    }
    *G<float>(r5) = f16;
    goto L_3ef178;
L_3ef148:
    f0 = (((s32)f2u((f2 / f1)) >= (s32)0x3f800000) ? 1.5707963705062866f : (f2 / f1));
    r0 = f2u((f2 / f1));
    if ((s32)f2u((f2 / f1)) < (s32)0x3f800000) {
        if (f2u(f0) < 0xbf800000) { t16 = subf_30F110(0, 0xbf800000, r2, r3, ((f2u(f0) >= 0xbf800000) ? 4.71238899230957f : f0), 0.0f, 0, 0, f2, f3); }
        r1 = 0xbf800000;
        r0 = f2u(f0);
        f0 = ((f2u(f0) < 0xbf800000) ? t16 : ((f2u(f0) >= 0xbf800000) ? 4.71238899230957f : f0));
    }
    *G<float>(r5) = -f0;
    f0 = -f0;
L_3ef178:
    *G<float>(r5 + 8) = f16;
L_3ef17c:
    return r0;
}

// 0x3ef19c: machine-generated draft
// not decompiled yet: sub_3ECE5C, sub_3EED00
GFUNC(0x3ef19c, u32, sub_3EF19C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2)) {
    u32 r4{}, r5{}, r12{}, r14{};
    float f3{}, f16{};
    u32 t1{}, t2{}, t5{}, t6{}, t7{}, t8{};
    float t3{}, t4{};
    t1 = *G<u32>(r0 + 0x4c);
    r4 = r0;
    f16 = f0;
    r0 = ((t1 == 0) ? 1 : t1);
    if (t1 != 0) {
        t2 = *G<u32>(r4 + 0x5c);
        r0 = t2;
        if (t2 != 0) {
            t3 = *G<float>(r4 + 0xf0);
            t4 = *G<float>(r0 + 0x30);
            f1 = t3;
            f0 = t4;
            if (t4 != t3) {
                *G<float>(r4 + 0xf0) = f0;
                t5 = (u32)(s32)*G<s8>(r0 + 0x36);
                *G<u32>(r4 + 0x68) = 1;
                t6 = *G<u32>(r4 + 0x60);
                *G<u32>(r4 + 0x6c) = t6;
                *G<float>(r4 + 0x70) = (((s32)t5 >= (s32)0x14) ? 1.7000000476837158f : (((s32)t5 < (s32)0x14) ? 0.6000000238418579f : f2));
                *G<float>(r4 + 0x78) = 1.0f;
                *G<float>(r4 + 0x7c) = 0.0f;
                *G<float>(r4 + 0x80) = 0.0f;
                *G<u8>(r4 + 0x84) = 0;
                *G<u32>(r4 + 0x74) = r4 + 0x60;
                *G<u8>(r4 + 0x85) = 0;
                r0 = t5;
                f0 = 0.0f;
                r12 = t6;
                f3 = 0.0f;
                f2 = (((s32)t5 >= (s32)0x14) ? 1.7000000476837158f : (((s32)t5 < (s32)0x14) ? 0.6000000238418579f : f2));
                f1 = 1.0f;
                r2 = 0;
                r1 = r4 + 0x60;
            }
        }
        t7 = (u32)sub_3ECE5C(r4, 0, 0, 0, f16);
        t8 = (u32)sub_3EED00(r4, 0, 0, 0, f16, 0.0f, 0, 0, 0.0f, 0.0f);
        r0 = t7;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = t7;
    }
    return r0;
}

// 0x3ef268: machine-generated draft
// not decompiled yet: sub_156860, sub_2AAC20
GFUNC(0x3ef268, u32, sub_3EF268, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f16{};
    u32 t1{}, t11{}, t13{}, t16{}, t17{}, t20{}, t6{}, t7{}, t8{};
    float t2{}, t21{}, t22{}, t23{}, t24{}, t3{}, t4{}, t5{};
    const Frame fr(64);   // 64 bytes of locals
    t1 = *G<u8>(r0 + 0x48);
    if (t1 != 0) { t2 = *G<float>(r0); }
    if (t1 != 0) { *G<float>(r0) = ((t1 != 0) ? (((t1 != 0) ? t2 : f1) + f0) : f0); }
    if (t1 == 0) { t3 = *G<float>(r0); }
    t4 = ((t1 == 0) ? t3 : ((t1 != 0) ? (((t1 != 0) ? t2 : f1) + f0) : f0));
    t5 = *G<float>(r0 + 4);
    r4 = r0;
    r6 = r1;
    r7 = ((t4 > t5) ? 0 : 1);
    f16 = ((t4 > t5) ? 1.0f : 0.0f);
    f1 = t5;
    f0 = t4;
    r0 = 0x3727c5ac;
    r1 = 0xb727c5ac;
    if (!(t4 > t5)) {
        r2 = f2u(f0);
        if ((s32)f2u(f0) < (s32)r0) {
            r2 = f2u(f0);
            if (f2u(f0) < r1) goto L_3ef2d8;
        }
        f16 = f0 / f1;
    }
L_3ef2d8:
    t6 = *G<u32>(r4 + 8);
    r2 = t6;
    if ((s32)t6 < (s32)r0) {
        if (r2 < r1) {
            t7 = *G<u32>(r4 + 0xc);
            r2 = t7;
            if ((s32)t7 < (s32)r0) {
                if (r2 < r1) {
                    t8 = *G<u32>(r4 + 0x10);
                    r2 = t8;
                    if ((s32)t8 < (s32)r0) {
                        if (r2 < r1) {
                            *G<u32>(r4 + 0x30) = *G<u32>(r4 + 0x24);
                            *G<u32>(r4 + 0x34) = *G<u32>(r4 + 0x28);
                            t11 = *G<u32>(r4 + 0x2c);
                            *G<u32>(r4 + 0x38) = t11;
                            r1 = t11;
                            goto L_3ef384;
                        }
                    }
                }
            }
        }
    }
    t13 = (u32)sub_156860(fr + 0x10, r4 + 8, 0, r3, *G<float>(r4 + 0x14) * f16);
    *G<u32>(fr + 0) = *G<u32>(r4 + 0x18);
    *G<u32>(fr + 4) = *G<u32>(r4 + 0x1c);
    t16 = *G<u32>(r4 + 0x20);
    *G<u32>(fr + 8) = t16;
    t17 = (u32)sub_2AAC20(fr + 0, fr + 0x10);
    *G<u32>(r4 + 0x30) = *G<u32>(fr + 0);
    *G<u32>(r4 + 0x34) = *G<u32>(fr + 4);
    t20 = *G<u32>(fr + 8);
    *G<u32>(r4 + 0x38) = t20;
    r0 = t20;
    r1 = fr + 0x10;
    r2 = t16;
    r3 = 0;
    r14 = 0;
    r5 = r4 + 0x30;
L_3ef384:
    t21 = *G<float>(r4 + 0x3c);
    t22 = *G<float>(r4 + 0x40);
    *G<float>(r4 + 0x44) = t21 + (t22 - t21) * f16;
    t23 = *G<float>(r4 + 0x30);
    t24 = *G<float>(r4 + 0x34);
    *G<float>(r6 + 8) = *G<float>(r4 + 0x38) * (t21 + (t22 - t21) * f16);
    *G<float>(r6) = t23 * (t21 + (t22 - t21) * f16);
    *G<float>(r6 + 4) = t24 * (t21 + (t22 - t21) * f16);
    *G<float>(r6 + 4) = (t24 * (t21 + (t22 - t21) * f16)) - *G<float>(*G<u32>(*G<u32>(r4 + 0x4c) + 0x10) + 0x24) * 32.5f;
    return r7;
}

// 0x3ef3f0: machine-generated draft
// not decompiled yet: sub_270564
GFUNC(0x3ef3f0, u32, sub_3EF3F0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    bool cnd_3ef400{};
    t1 = *G<u8>(r0 + 0x11f);
    r1 = t1;
    if (!((t1 == 0xc) || (t1 == 1))) {
        cnd_3ef400 = (r1 - 6) <= 4;
        r1 = r1 - 6;
        if (!(cnd_3ef400)) {
            return sub_270564(r0, 0xc);
        }
    }
    return r0;
}

// 0x3ef418: machine-generated draft
// not decompiled yet: sub_311454, sub_3154A4, sub_31C77C
GFUNC(0x3ef418, float, sub_3EF418, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f1{}, f2{}, f3{}, f4{}, f5{}, f16{};
    u32 t1{}, t15{}, t23{}, t3{}, t30{}, t8{};
    float t11{}, t13{}, t16{}, t17{}, t18{}, t19{}, t20{}, t21{}, t31{}, t32{}, t33{}, t9{};
    const Frame fr(88);   // 88 bytes of locals
    t1 = *G<u8>(r0 + 0x11f);
    r5 = r0;
    f16 = 0.0f;
    r0 = t1;
    if (!((t1 == 2) || (t1 == 5))) {
        if ((r0 != 3) && (r0 != 4)) goto L_3ef554;
    }
    t3 = (u32)sub_31C77C(*G<u32>(0x540ce8), 0);
    *G<u32>(fr + 0x18) = *G<u32>(r5 + 0xd8);
    *G<u32>(fr + 0x1c) = *G<u32>(r5 + 0xdc);
    *G<u32>(fr + 0x20) = *G<u32>(r5 + 0xe0);
    t8 = (u32)sub_311454(fr + 0x18);
    t9 = *G<float>(t3 + 0x28);
    *G<float>(fr + 4) = t9 - *G<float>(t3 + 0x1c);
    t11 = *G<float>(t3 + 0x2c);
    *G<float>(fr + 8) = t11 - *G<float>(t3 + 0x20);
    t13 = *G<float>(t3 + 0x30);
    *G<float>(fr + 0xc) = t13 - *G<float>(t3 + 0x24);
    t15 = (u32)sub_311454(fr + 4);
    t16 = *G<float>(fr + 0x18);
    t17 = *G<float>(fr + 4);
    t18 = *G<float>(fr + 0x1c);
    t19 = *G<float>(fr + 8);
    t20 = *G<float>(fr + 0x20);
    t21 = *G<float>(fr + 0xc);
    r6 = 0x540ce8;
    r1 = 0xbdcccccd;
    r0 = f2u((((t16 * t17) + t18 * t19) + t20 * t21));
    r2 = 0;
    r14 = 0;
    r4 = t3;
    f0 = t20;
    f1 = ((t16 * t17) + t18 * t19) + t20 * t21;
    f2 = t21;
    f3 = t18;
    f4 = t19;
    f5 = t17;
    if (f2u((((t16 * t17) + t18 * t19) + t20 * t21)) <= 0xbdcccccd) {
        t23 = (u32)sub_31C77C(*G<u32>(r6), 0);
        *G<u32>(fr + 0x30) = *G<u32>(t23 + 0x1c);
        *G<u32>(fr + 0x34) = *G<u32>(t23 + 0x20);
        *G<u32>(fr + 0x38) = *G<u32>(t23 + 0x24);
        t30 = (u32)sub_3154A4(fr + 0x30, *G<u32>(*G<u32>(r5 + 0x4c) + 0x10) + 0x14, fr + 0x24);
        t31 = *G<float>(fr + 0x24);
        t32 = *G<float>(fr + 0x28);
        t33 = *G<float>(fr + 0x2c);
        return 100000.0f - sqrtf((((t31 * t31) + t32 * t32) + t33 * t33));
    }
L_3ef554:
    return f16;
}

// 0x3ef574: machine-generated draft
// not decompiled yet: sub_3FA9F8
GFUNC(0x3ef574, u32, sub_3EF574, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_3FA9F8(*G<u32>(0x540ae0));
}

// 0x3ef584: machine-generated draft
// not decompiled yet: sub_157174, sub_1C8A68, sub_1DF000, sub_219570, sub_2E5470, sub_305B28, sub_305B40, sub_305B50, sub_3CCF48, sub_3F0BD8, sub_3F7FF0, sub_3F8228, sub_41B9C8
GFUNC(0x3ef584, u32, sub_3EF584, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    float f16{};
    u32 t10{}, t12{}, t13{}, t15{}, t16{}, t17{}, t19{}, t21{}, t23{}, t25{}, t26{}, t3{}, t5{}, t7{}, t9{};
    float t2{};
    t2 = *G<float>(*G<u32>(0x5408d4));
    t3 = (u32)sub_2E5470(0, 0, 0, r3, t2, 0.0f, 0, 0, f2, f3);
    t5 = (u32)sub_1DF000(*G<u32>(0x538ef8), 0, 0, 0, t2);
    t7 = (u32)sub_41B9C8(*G<u32>(0x5334bc));
    r0 = t7;
    f16 = t2;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = 0x5334bc;
    r4 = 0x4e7eb4;
    if (t7 == 0) {
        t9 = (u32)sub_305B50(*G<u32>(r5));
        r0 = t9;
        r14 = 0;
        if (t9 == 0) {
            t10 = (u32)sub_305B40();
            r0 = t10;
            r14 = 0;
            if (t10 == 0) {
                t12 = *G<u8>(*G<u32>(r4) + 0x10);
                r0 = t12;
                if (t12 == 0) {
                    t13 = *G<u8>(0x4f0880);
                    r0 = t13;
                    if (t13 == 0) {
                        t15 = (u32)sub_305B28(*G<u32>(0x540b40), 0, r2, r3);
                        r0 = t15;
                        r1 = 0;
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                        if (t15 != 0) {
                            t16 = *G<u8>(0x51d4e0);
                            r0 = ((t16 != 2) ? 0 : t16);
                            if (t16 != 2) goto L_3ef630;
                        }
                    }
                }
            }
        }
    }
    r0 = 1;
L_3ef630:
    t17 = (u32)sub_219570(r0);
    t19 = (u32)sub_3F8228(*G<u32>(0x4e64a0), 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t21 = (u32)sub_3F7FF0(*G<u32>(0x4e6488), 0, 0, 0, f16, 0.0f, 0, 0, 0.0f, 0.0f);
    t23 = (u32)sub_1C8A68(*G<u32>(0x52a818), 0, 0, 0, f16, 0.0f, 0, 0, 0.0f, 0.0f);
    t25 = (u32)sub_3F0BD8(*G<u32>(r4), 0, 0, 0, f16, 0.0f, 0, 0, 0.0f, 0.0f);
    t26 = (u32)sub_157174(0, 0, 0, 0);
    return sub_3CCF48(0, 0, 0, 0, f16);
}

// 0x3ef6b4: machine-generated draft
// not decompiled yet: sub_10D9F8, sub_190470, sub_1A1B20, sub_1C9844, sub_218720, sub_2193B4, sub_21AF6C, sub_2BC5A0, sub_321AB0, sub_322224, sub_3CE744, sub_3D2F04, sub_3F10DC, sub_3F1F0C, sub_3F80B4, sub_3F80D4, sub_3F82F4
GFUNC(0x3ef6b4, u32, sub_3EF6B4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t11{}, t12{}, t13{}, t14{}, t15{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t46{}, t48{}, t5{}, t50{}, t52{}, t54{}, t7{}, t9{};
    float t56{}, t57{}, t58{}, t59{};
    t2 = (u32)sub_21AF6C(*G<u32>(0x540b78), 0, 0, r3);
    t3 = (u32)sub_218720(t2, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t4 = (u32)sub_2193B4(0, 0, 0, 0, 0.0f);
    t5 = (u32)sub_1A1B20(0, 0, 0, 0);
    t7 = (u32)sub_10D9F8(*G<u32>(0x540c78), 0xa90c8038, 0, 0);
    t9 = (u32)sub_10D9F8(*G<u32>(0x540c78), 0x56562135, 0, 0);
    t11 = (u32)sub_322224(*G<u32>(0x4e6488));
    t12 = *G<u32>(0x4e6488);
    r0 = t12;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = 0x4e6488;
    if (t12 != 0) {
        t13 = (u32)sub_3F80B4(r0);
        t14 = (u32)sub_321AB0(t13, 0, 0, 0);
        t15 = xr.r1;
        r0 = t14;
        r1 = t15;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r4) = 0;
    t17 = (u32)sub_3F80D4(*G<u32>(0x4e64a0), r1, r2, r3, f0, f1, 0, 0, f2, f3);
    t18 = *G<u32>(0x4e64a0);
    r6 = 0x4e64a0;
    r5 = 0;
    r0 = t18;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t18 != 0) {
        t19 = (u32)sub_3F82F4(r0, 0, 0, r3);
        t20 = (u32)sub_321AB0(t19, 0, 0, 0);
        t21 = xr.r1;
        r0 = t20;
        r1 = t21;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r6) = r5;
    t22 = *G<u32>(0x4ec3a8);
    r4 = 0x4ec3a8;
    r0 = t22;
    if (t22 != 0) {
        t25 = vcall(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3);
        t59 = xr.s3;
        t58 = xr.s2;
        t57 = xr.s1;
        t56 = xr.s0;
        r1 = 0;
        r0 = t25;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t56;
        f1 = t57;
        f2 = t58;
        f3 = t59;
    }
    *G<u32>(r4) = r5;
    t26 = *G<u32>(0x5334bc);
    r6 = 0x5334bc;
    r0 = t26;
    if (t26 != 0) {
        t27 = (u32)sub_3CE744(r0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
        t28 = (u32)sub_321AB0(r0, 0, 0, 0);
        t29 = xr.r1;
        r4 = r0;
        r1 = t29;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r0 = t28;
    }
    *G<u32>(r6) = r5;
    t30 = *G<u32>(0x530640);
    r4 = 0x530640;
    r0 = t30;
    if (t30 != 0) {
        t33 = vcall(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3);
        r1 = 0;
        r0 = t33;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r4) = r5;
    t34 = *G<u32>(0x538ef8);
    r6 = 0x538ef8;
    r0 = t34;
    if (t34 != 0) {
        t35 = (u32)sub_321AB0(r0, 0, 0, r3);
        t36 = xr.r1;
        r0 = t35;
        r1 = t36;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r6) = r5;
    t37 = *G<u32>(0x4e7eb4);
    r4 = 0x4e7eb4;
    r0 = t37;
    if (t37 != 0) {
        t38 = (u32)sub_3F10DC(r0, 0, 0, r3);
        t39 = (u32)sub_321AB0(t38, 0, 0, 0);
        t40 = xr.r1;
        r0 = t39;
        r1 = t40;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r4) = r5;
    t41 = *G<u32>(0x52a818);
    r6 = 0x52a818;
    r0 = t41;
    if (t41 != 0) {
        t42 = (u32)sub_1C9844(r0, 0, 0, r3);
        t43 = (u32)sub_321AB0(t42, 0, 0, 0);
        t44 = xr.r1;
        r0 = t43;
        r1 = t44;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r6) = r5;
    t46 = (u32)sub_3D2F04(*G<u32>(0x540dc4), 0, 0, r3);
    t48 = (u32)sub_190470(*G<u32>(0x5408f0), 0, 0, 0, 0.0f);
    t50 = (u32)sub_3F1F0C(*G<u32>(0x540d80), 0, 0, 0);
    t52 = (u32)sub_2BC5A0(*G<u32>(0x540ad8), 0, 0, 0);
    t54 = (u32)sub_2BC5A0(*G<u32>(0x540ad8), 1, 0, 0);
    return sub_2BC5A0(*G<u32>(0x540ad8), 2, 0, 0);
}

// 0x3ef8a8: machine-generated draft
// not decompiled yet: sub_1145E8, sub_168BC8, sub_18B718, sub_1902D8, sub_199034, sub_199AC4, sub_19ADE0, sub_1A20E8, sub_1BFFF0, sub_1C97EC, sub_1D17D4, sub_1D183C, sub_1DF04C, sub_1F9D28, sub_1FA1A4, sub_206264, sub_2186E0, sub_21945C, sub_2195A0, sub_2195B4, sub_2195C4, sub_2195D8, sub_2195EC, sub_219864, sub_26E7B0, sub_26FE98, sub_27C2EC, sub_2C18BC, sub_2E858C, sub_2EF674, sub_2F5F18, sub_305C8C, sub_307C6C, sub_30E798, sub_312694, sub_31B6EC, sub_31BC10, sub_31F1A0, sub_320C24, sub_3CD3A4, sub_3CD5F8, sub_3CE83C, sub_3D2E00, sub_3F0434, sub_3F1078, sub_3F21A0, sub_3F27C8, sub_3F7F64, sub_3F807C, sub_3F810C, sub_3F82A4, sub_40545C
GFUNC(0x3ef8a8, u32, sub_3EF8A8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f1{}, f2{}, f16{}, f17{}, f18{};
    u32 t1{}, t10{}, t100{}, t101{}, t102{}, t103{}, t104{}, t105{}, t107{}, t108{}, t110{}, t112{}, t113{}, t114{}, t115{}, t116{}, t117{}, t118{}, t119{}, t12{}, t120{}, t122{}, t124{}, t125{}, t127{}, t128{}, t13{}, t130{}, t131{}, t133{}, t134{}, t135{}, t136{}, t137{}, t139{}, t14{}, t140{}, t142{}, t143{}, t144{}, t146{}, t147{}, t148{}, t15{}, t150{}, t152{}, t154{}, t155{}, t156{}, t158{}, t159{}, t16{}, t160{}, t162{}, t163{}, t165{}, t166{}, t168{}, t169{}, t17{}, t171{}, t172{}, t173{}, t174{}, t175{}, t177{}, t179{}, t18{}, t180{}, t181{}, t182{}, t183{}, t185{}, t188{}, t189{}, t19{}, t190{}, t193{}, t194{}, t195{}, t196{}, t198{}, t199{}, t20{}, t200{}, t201{}, t202{}, t203{}, t204{}, t206{}, t207{}, t208{}, t209{}, t21{}, t210{}, t211{}, t212{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{}, t7{}, t70{}, t71{}, t72{}, t73{}, t74{}, t75{}, t76{}, t77{}, t78{}, t79{}, t80{}, t81{}, t82{}, t83{}, t84{}, t85{}, t86{}, t87{}, t88{}, t89{}, t9{}, t90{}, t91{}, t92{}, t93{}, t94{}, t95{}, t96{}, t97{}, t98{}, t99{};
    float t191{}, t192{};
    bool cnd_3efe38{}, cnd_3f01c8{};
    const Frame fr(72);   // 72 bytes of locals
    t1 = (u32)sub_26FE98(0, 0, r2);
    *G<u32>(fr + 0) = 0x6000001;
    *G<u32>(fr + 4) = 1;
    t3 = (u32)sub_3F21A0(*G<u32>(0x540d80), 0x48f380, 1, 0x48f374, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    *G<u32>(*G<u32>(0x540d80) + 0x538) = 0x4000000;
    t5 = (u32)sub_26FE98(0, 0, 0);
    t7 = (u32)sub_1FA1A4(*G<u32>(0x540ad8), 6, 0x20, 0);
    *G<u32>(*G<u32>(0x540ad8) + 0x10) = 2;
    t9 = (u32)sub_168BC8();
    t10 = *G<u32>(0x4ec458);
    t12 = (u32)sub_1F9D28(*G<u32>(0x540c78), 0x4ec488, t10);
    t13 = (u32)sub_320C24(0xa80, 0, 0, 0);
    t14 = xr.r1;
    r4 = r0;
    r1 = t14;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = 0;
    r8 = 1;
    r9 = 2;
    r7 = 0x540c78;
    r0 = t13;
    if (t13 != 0) {
        t15 = (u32)sub_2EF674(r0);
        *G<u32>(t15 + 0x18) = r6;
        t16 = (u32)sub_2EF674(t15 + 0x1c);
        *G<u32>(t16 + 0x18) = r6;
        t17 = (u32)sub_2EF674(t16 + 0x1c);
        *G<u32>(t17 + 0x18) = r6;
        t18 = (u32)sub_2EF674(t17 + 0x1c);
        *G<u32>(t18 + 0x18) = r6;
        t19 = (u32)sub_2EF674(t18 + 0x1c);
        *G<u32>(t19 + 0x18) = r6;
        t20 = (u32)sub_2EF674(t19 + 0x1c);
        *G<u32>(t20 + 0x18) = r6;
        t21 = (u32)sub_2EF674(t20 + 0x1c);
        *G<u32>(t21 + 0x18) = r6;
        t22 = (u32)sub_2EF674(t21 + 0x1c);
        *G<u32>(t22 + 0x18) = r6;
        t23 = (u32)sub_2EF674(t22 + 0x1c);
        *G<u32>(t23 + 0x18) = r6;
        t24 = (u32)sub_2EF674(t23 + 0x1c);
        *G<u32>(t24 + 0x18) = r6;
        t25 = (u32)sub_2EF674(t24 + 0x1c);
        *G<u32>(t25 + 0x18) = r6;
        t26 = (u32)sub_2EF674(t25 + 0x1c);
        *G<u32>(t26 + 0x18) = r6;
        t27 = (u32)sub_2EF674(t26 + 0x1c);
        *G<u32>(t27 + 0x18) = r6;
        t28 = (u32)sub_2EF674(t27 + 0x1c);
        *G<u32>(t28 + 0x18) = r6;
        t29 = (u32)sub_2EF674(t28 + 0x1c);
        *G<u32>(t29 + 0x18) = r6;
        t30 = (u32)sub_2EF674(t29 + 0x1c);
        *G<u32>(t30 + 0x18) = r6;
        t31 = (u32)sub_2EF674(t30 + 0x1c);
        *G<u32>(t31 + 0x18) = r6;
        t32 = (u32)sub_2EF674(t31 + 0x1c);
        *G<u32>(t32 + 0x18) = r6;
        t33 = (u32)sub_2EF674(t32 + 0x1c);
        *G<u32>(t33 + 0x18) = r6;
        t34 = (u32)sub_2EF674(t33 + 0x1c);
        *G<u32>(t34 + 0x18) = r6;
        t35 = (u32)sub_2EF674(t34 + 0x1c);
        *G<u32>(t35 + 0x18) = r6;
        t36 = (u32)sub_2EF674(t35 + 0x1c);
        *G<u32>(t36 + 0x18) = r6;
        t37 = (u32)sub_2EF674(t36 + 0x1c);
        *G<u32>(t37 + 0x18) = r6;
        t38 = (u32)sub_2EF674(t37 + 0x1c);
        *G<u32>(t38 + 0x18) = r6;
        t39 = (u32)sub_2EF674(t38 + 0x1c);
        *G<u32>(t39 + 0x18) = r6;
        t40 = (u32)sub_2EF674(t39 + 0x1c);
        *G<u32>(t40 + 0x18) = r6;
        t41 = (u32)sub_2EF674(t40 + 0x1c);
        *G<u32>(t41 + 0x18) = r6;
        t42 = (u32)sub_2EF674(t41 + 0x1c);
        *G<u32>(t42 + 0x18) = r6;
        t43 = (u32)sub_2EF674(t42 + 0x1c);
        *G<u32>(t43 + 0x18) = r6;
        t44 = (u32)sub_2EF674(t43 + 0x1c);
        *G<u32>(t44 + 0x18) = r6;
        t45 = (u32)sub_2EF674(t44 + 0x1c);
        *G<u32>(t45 + 0x18) = r6;
        t46 = (u32)sub_2EF674(t45 + 0x1c);
        *G<u32>(t46 + 0x18) = r6;
        t47 = (u32)sub_2EF674(t46 + 0x1c);
        *G<u32>(t47 + 0x18) = r6;
        t48 = (u32)sub_2EF674(t47 + 0x1c);
        *G<u32>(t48 + 0x18) = r6;
        t49 = (u32)sub_2EF674(t48 + 0x1c);
        *G<u32>(t49 + 0x18) = r6;
        t50 = (u32)sub_2EF674(t49 + 0x1c);
        *G<u32>(t50 + 0x18) = r6;
        t51 = (u32)sub_2EF674(t50 + 0x1c);
        *G<u32>(t51 + 0x18) = r6;
        t52 = (u32)sub_2EF674(t51 + 0x1c);
        *G<u32>(t52 + 0x18) = r6;
        t53 = (u32)sub_31F1A0(t52 + 0x1c, 0x48b890, 0x1c, 2);
        t54 = (u32)sub_31F1A0(t53 + 0x38, 0x48b8b8, 0x1c, 2);
        t55 = (u32)sub_31F1A0(t54 + 0x38, 0x48b868, 0x1c, 2);
        t56 = (u32)sub_31F1A0(t55 + 0x38, 0x48b87c, 0x1c, 2);
        t57 = (u32)sub_31F1A0(t56 + 0x38, 0x48b8a4, 0x1c, 2);
        t58 = (u32)sub_2EF674(t57 + 0x38);
        *G<u32>(t58 + 0x18) = r6;
        t59 = (u32)sub_2EF674(t58 + 0x1c);
        *G<u32>(t59 + 0x18) = r6;
        t60 = (u32)sub_2EF674(t59 + 0x1c);
        *G<u32>(t60 + 0x18) = r6;
        t61 = (u32)sub_2EF674(t60 + 0x1c);
        *G<u32>(t61 + 0x18) = r6;
        t62 = (u32)sub_2EF674(t61 + 0x1c);
        *G<u32>(t62 + 0x18) = r6;
        t63 = (u32)sub_2EF674(t62 + 0x1c);
        *G<u32>(t63 + 0x18) = r6;
        t64 = (u32)sub_2EF674(t63 + 0x1c);
        *G<u32>(t64 + 0x18) = r6;
        t65 = (u32)sub_2EF674(t64 + 0x1c);
        *G<u32>(t65 + 0x18) = r6;
        t66 = (u32)sub_2EF674(t65 + 0x1c);
        *G<u32>(t66 + 0x18) = r6;
        t67 = (u32)sub_2EF674(t66 + 0x1c);
        *G<u32>(t67 + 0x18) = r6;
        t68 = (u32)sub_2EF674(t67 + 0x1c);
        *G<u32>(t68 + 0x18) = r6;
        t69 = (u32)sub_2EF674(t68 + 0x1c);
        *G<u32>(t69 + 0x18) = r6;
        t70 = (u32)sub_2EF674(t69 + 0x1c);
        *G<u32>(t70 + 0x18) = r6;
        t71 = (u32)sub_2EF674(t70 + 0x1c);
        *G<u32>(t71 + 0x18) = r6;
        t72 = (u32)sub_2EF674(t71 + 0x1c);
        *G<u32>(t72 + 0x18) = r6;
        t73 = (u32)sub_2EF674(t72 + 0x1c);
        *G<u32>(t73 + 0x18) = r6;
        t74 = (u32)sub_2EF674(t73 + 0x1c);
        *G<u32>(t74 + 0x18) = r6;
        t75 = (u32)sub_2EF674(t74 + 0x1c);
        *G<u32>(t75 + 0x18) = r6;
        t76 = (u32)sub_2EF674(t75 + 0x1c);
        *G<u32>(t76 + 0x18) = r6;
        t77 = (u32)sub_2EF674(t76 + 0x1c);
        *G<u32>(t77 + 0x18) = r6;
        t78 = (u32)sub_2EF674(t77 + 0x1c);
        *G<u32>(t78 + 0x18) = r6;
        t79 = (u32)sub_2EF674(t78 + 0x1c);
        *G<u32>(t79 + 0x18) = r6;
        t80 = (u32)sub_2EF674(t79 + 0x1c);
        *G<u32>(t80 + 0x18) = r6;
        t81 = (u32)sub_2EF674(t80 + 0x1c);
        *G<u32>(t81 + 0x18) = r6;
        t82 = (u32)sub_2EF674(t81 + 0x1c);
        *G<u32>(t82 + 0x18) = r6;
        t83 = (u32)sub_2EF674(t82 + 0x1c);
        *G<u32>(t83 + 0x18) = r6;
        t84 = (u32)sub_2EF674(t83 + 0x1c);
        *G<u32>(t84 + 0x18) = r6;
        t85 = (u32)sub_2EF674(t84 + 0x1c);
        *G<u32>(t85 + 0x18) = r6;
        t86 = (u32)sub_2EF674(t85 + 0x1c);
        *G<u32>(t86 + 0x18) = r6;
        t87 = (u32)sub_2EF674(t86 + 0x1c);
        *G<u32>(t87 + 0x18) = r6;
        t88 = (u32)sub_2EF674(t87 + 0x1c);
        *G<u32>(t88 + 0x18) = r6;
        t89 = (u32)sub_2EF674(t88 + 0x1c);
        *G<u32>(t89 + 0x18) = r6;
        t90 = (u32)sub_2EF674(t89 + 0x1c);
        *G<u32>(t90 + 0x18) = r6;
        t91 = (u32)sub_2EF674(t90 + 0x1c);
        *G<u32>(t91 + 0x18) = r6;
        t92 = (u32)sub_2EF674(t91 + 0x1c);
        *G<u32>(t92 + 0x18) = r6;
        t93 = (u32)sub_2EF674(t92 + 0x1c);
        *G<u32>(t93 + 0x18) = r6;
        t94 = (u32)sub_2EF674(t93 + 0x1c);
        *G<u32>(t94 + 0x18) = r6;
        t95 = (u32)sub_2EF674(t94 + 0x1c);
        *G<u32>(t95 + 0x18) = r6;
        t96 = (u32)sub_2EF674(t95 + 0x1c);
        *G<u32>(t96 + 0x18) = r6;
        t97 = (u32)sub_2EF674(t96 + 0x1c);
        *G<u32>(t97 + 0x18) = r6;
        t98 = (u32)sub_2EF674(t97 + 0x1c);
        *G<u32>(t98 + 0x18) = r6;
        t99 = (u32)sub_2EF674(t98 + 0x1c);
        *G<u32>(t99 + 0x18) = r6;
        t100 = (u32)sub_2EF674(t99 + 0x1c);
        *G<u32>(t100 + 0x18) = r6;
        t101 = (u32)sub_2EF674(t100 + 0x1c);
        *G<u32>(t101 + 0x18) = r6;
        t102 = (u32)sub_2EF674(t101 + 0x1c);
        *G<u32>(t102 + 0x18) = r6;
        t103 = (u32)sub_2EF674(t102 + 0x1c);
        *G<u32>(t103 + 0x18) = r6;
        t104 = (u32)sub_2EF674(t103 + 0x1c);
        *G<u32>(t104 + 0x18) = r6;
        t105 = (u32)sub_2EF674(t104 + 0x1c);
        *G<u32>(t105 + 0x18) = r6;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r0 = t105 - 0xa64;
    }
    *G<u32>(0x4ec440) = r0;
    t107 = (u32)sub_2F5F18(0, 0x56562135);
    t108 = (u32)sub_26FE98(0, 0, 0);
    t110 = (u32)sub_1BFFF0(*G<u32>(0x540a10));
    t112 = (u32)sub_312694(*G<u32>(0x540a10), 0x21b08c00, 1, 0);
    t113 = (u32)sub_26FE98(0, 0, 0);
    t114 = (u32)sub_3F0434();
    t115 = (u32)sub_26FE98(0, 0, 0);
    t116 = *G<u32>(0x48f3a4);
    t117 = *G<u32>(0x48f398);
    t118 = *G<u32>(0x48f39c);
    t119 = *G<u32>(0x48f3a0);
    *G<u32>(fr + 0xc) = t116;
    *G<u32>(fr + 0) = t117;
    *G<u32>(fr + 4) = t118;
    *G<u32>(fr + 8) = t119;
    r1 = t117;
    r0 = t116;
    r2 = t118;
    r3 = t119;
    r14 = 0;
    r10 = fr + 0;
    r11 = 0x540d48;
    r4 = 0;
L_3efe38:
    t120 = *G<u32>(r10 + (r4 << 2));
    t122 = (u32)sub_30E798(*G<u32>(r7), t120, 0, 0);
    t124 = (u32)sub_31BC10(*G<u32>(r11), r4 & 0xff, t122, 0x540998, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    cnd_3efe38 = (s32)(r4 + 1) < (s32)4;
    r3 = 0;
    r1 = 0;
    r0 = t124;
    r2 = 0;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_3efe38) goto L_3efe38;
    t125 = (u32)sub_26FE98(0, 0, r2);
    t127 = (u32)sub_1902D8(*G<u32>(0x5408f0), 3, 6, 1);
    t128 = (u32)sub_26FE98(0, 0, 0);
    t130 = (u32)sub_3D2E00(*G<u32>(0x540dc4), 0xc33, 0x2800, 0);
    t131 = (u32)sub_26FE98(0, 0, 0);
    t133 = (u32)sub_1D17D4(*G<u32>(0x540948), 0x14d904, 1, 0);
    t134 = (u32)sub_26FE98(0, 0, 0);
    t135 = (u32)sub_19ADE0();
    t136 = (u32)sub_26FE98(0, 0, 0);
    t137 = (u32)sub_320C24(0x12f4, 0, 0, 0);
    if (t137 != 0) { t139 = (u32)sub_18B718(t137); }
    *G<u32>(0x4ec3a8) = ((t137 != 0) ? t139 : t137);
    t140 = (u32)sub_320C24(0xc, 0, 0, 0);
    if (t140 != 0) { t142 = (u32)sub_3F82A4(t140, 0, 0, 0); }
    *G<u32>(0x4e64a0) = ((t140 != 0) ? t142 : t140);
    t143 = (u32)sub_3F810C(((t140 != 0) ? t142 : t140), 0, 0, 0);
    t144 = (u32)sub_320C24(0xd1c, 0, 0, 0);
    if (t144 != 0) { t146 = (u32)sub_3CD5F8(t144); }
    *G<u32>(0x530640) = ((t144 != 0) ? t146 : t144);
    t147 = (u32)sub_26E7B0(((t144 != 0) ? t146 : t144), 0xe4f94c00, 0x390b2c00);
    t148 = (u32)sub_320C24(0x298, 0, 0, 0);
    if (t148 != 0) { t150 = (u32)sub_3CE83C(t148); }
    *G<u32>(0x5334bc) = ((t148 != 0) ? t150 : t148);
    t152 = (u32)sub_40545C(*G<u32>(0x530640) + 0xb28);
    t154 = (u32)sub_2C18BC(*G<u32>(0x530640));
    t155 = (u32)sub_3CD3A4();
    t156 = (u32)sub_320C24(0x80, 0, 0, 0);
    if (t156 != 0) { t158 = (u32)sub_3F807C(t156); }
    *G<u32>(0x4e6488) = ((t156 != 0) ? t158 : t156);
    t159 = (u32)sub_3F7F64(((t156 != 0) ? t158 : t156));
    t160 = (u32)sub_320C24(8, 0, 0, 0);
    if (t160 != 0) { t162 = (u32)sub_1C97EC(t160, 0, 0, 0); }
    *G<u32>(0x52a818) = ((t160 != 0) ? t162 : t160);
    t163 = (u32)sub_320C24(0x28, 0, 0, 0);
    if (t163 != 0) { t165 = (u32)sub_3F1078(t163); }
    *G<u32>(0x4e7eb4) = ((t163 != 0) ? t165 : t163);
    t166 = (u32)sub_320C24(0xa0, 0, 0, 0);
    if (t166 != 0) { t168 = (u32)sub_1DF04C(t166); }
    *G<u32>(0x538ef8) = ((t166 != 0) ? t168 : t166);
    t169 = (u32)sub_26FE98(0, 0, 0);
    t171 = (u32)sub_307C6C(0, 0xa90c8038);
    t172 = (u32)sub_1A20E8(0, 0, 0, 0);
    t173 = (u32)sub_26FE98(0, 0, 0);
    t174 = (u32)sub_199034();
    t175 = (u32)sub_26FE98(0, 0, 0);
    t177 = (u32)sub_2E858C(*G<u32>(0x540af8), 1);
    t179 = (u32)sub_305C8C(*G<u32>(0x540af8), 0x1e);
    t180 = (u32)sub_26FE98(0, 0, 0);
    t181 = *G<u32>(0x48f378);
    t182 = *G<u32>(0x48f37c);
    *G<u32>(fr + 0) = t181;
    *G<u32>(fr + 4) = t182;
    t183 = (u32)sub_21945C(fr + 0);
    t185 = (u32)sub_27C2EC(*G<u32>(0x54090c), 0, 0, 0, 0.3333333432674408f, 0.10000000149011612f);
    *G<u8>(*G<u32>(0x54090c) + 0x75) = r8;
    t188 = (u32)sub_3F27C8(*G<u32>(0x540910), 0, 0, 0, 0.3333333432674408f, 0.10000000149011612f);
    t189 = (u32)sub_26FE98(0, 0, 0);
    *G<u32>(0x5409d0) = 0xe01;
    *G<u32>(0x5409d4) = 0x38;
    *G<u32>(0x5409e8) = 0xe01;
    *G<u32>(0x5409ec) = r9;
    *G<u32>(0x540a48) = 0x2f3;
    *G<u32>(0x540a68) = 0x3a;
    *G<u32>(0x540a80) = 0x34;
    t190 = (u32)sub_26FE98(0, 0, 0x3a);
    t191 = subf_31ECA0(0, 0, 0, 0, 56.888885498046875f, 0.0f, 0, 0, 0.0f);
    t192 = subf_30E9EC(0, 0, 0, 0, 56.888885498046875f, 0.0f);
    *G<float>(fr + 0) = -0.0f;
    *G<float>(fr + 4) = -t191;
    *G<float>(fr + 8) = -t192;
    r0 = 0;
    r1 = fr + 4;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = -t191;
    f1 = -t192;
    f2 = -0.0f;
    r10 = 0x540948;
    r4 = 0;
    r7 = 0x540af8;
    f16 = 1.0f;
    f17 = t191;
    f18 = 56.888885498046875f;
    r8 = 0x540d30;
L_3f0194:
    t193 = *G<u32>(r8);
    r0 = t193 + ((r4 + (r4 << 3)) << 2);
    r1 = t193;
    r5 = (t193 + ((r4 + (r4 << 3)) << 2)) + 0x10;
    if (((t193 + ((r4 + (r4 << 3)) << 2)) + 0x10) != 0) {
        t194 = (u32)sub_31B6EC(r5, fr + 0, 0, 0, f16);
        t195 = (u32)sub_1145E8(r5, fr + 0, 0, 0, f16);
        r1 = fr + 0;
        r0 = t195;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    cnd_3f01c8 = (s32)(r4 + 1) < (s32)8;
    r4 = r4 + 1;
    if (cnd_3f01c8) goto L_3f0194;
    t196 = *G<u32>(r7);
    *G<u8>(t196 + 0xce) = 0x1e;
    *G<u8>(t196 + 0xcf) = r6;
    t198 = (u32)sub_1D183C(*G<u32>(r10), 0x15ff38, 0);
    t199 = (u32)sub_2195A0(0x157adc, 0);
    t200 = (u32)sub_2195B4(0x15a390);
    t201 = (u32)sub_2195EC(0x165364);
    t202 = (u32)sub_2195C4(0x15eb38, 0);
    t203 = (u32)sub_2195D8(0x160068, 0);
    t204 = (u32)sub_26FE98(0, 0, 0);
    t206 = (u32)sub_219864(*G<u32>(0x540b78), 8, 0, 0);
    t207 = (u32)sub_26FE98(0, 0, 0);
    t208 = (u32)sub_206264();
    t209 = (u32)sub_26FE98(0, 0, 0);
    t210 = (u32)sub_2186E0(0, 0, 0, 0);
    t211 = (u32)sub_26FE98(0, 0, 0);
    t212 = (u32)sub_199AC4(0, 0, 0, 0);
    return sub_26FE98(0, 0, 0);
}

// 0x3f039c: machine-generated draft
// not decompiled yet: sub_27C2EC, sub_305994, sub_3F27C8
GFUNC(0x3f039c, u32, sub_3F039C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{}, t5{};
    t2 = (u32)sub_27C2EC(*G<u32>(0x54090c), 0, 0, 0, 0.3333333432674408f, 0.10000000149011612f);
    *G<u8>(*G<u32>(0x54090c) + 0x75) = 1;
    t5 = (u32)sub_3F27C8(*G<u32>(0x540910), 0, 0, 0, 0.3333333432674408f, 0.10000000149011612f);
    return sub_305994(*G<u32>(0x4e64a0), 0x64, 0, 0, 0.3333333432674408f);
}

// 0x3f0414: machine-generated draft
// not decompiled yet: sub_19B154, sub_320C24
GFUNC(0x3f0414, u32, sub_3F0414, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{}, t2{};
    t1 = (u32)sub_320C24(4, 0, 0, r3);
    t2 = xr.r1;
    r0 = t1;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 != 0) {
        return sub_19B154(r0);
    }
    return r0;
}

// 0x3f0434: machine-generated draft
// not decompiled yet: sub_26FDF4, sub_2BC5E0, sub_309A20
GFUNC(0x3f0434, u32, sub_3F0434, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t10{}, t12{}, t13{}, t15{}, t16{}, t18{}, t19{}, t21{}, t22{}, t24{}, t25{}, t27{}, t28{}, t3{}, t30{}, t31{}, t33{}, t34{}, t36{}, t37{}, t39{}, t4{}, t40{}, t42{}, t43{}, t45{}, t47{}, t49{}, t6{}, t7{}, t9{};
    t1 = *G<u32>(0x4ec440);
    t3 = *G<u32>(*G<u32>(t1 + 0x26c));
    if (t3 > 0) { *G<u32>(t1 + 0x274) = 0; }
    if (t3 > 0) { *G<u8>(t1 + 0x27c) = 1; }
    t4 = (u32)sub_309A20(t1 + 0x268, ((t3 <= 0) ? 0xffffffff : 0));
    *G<u32>(t1 + 0x278) = t4;
    t6 = *G<u8>(t4 + 4);
    t7 = *G<u32>(t4);
    t9 = (u32)sub_2BC5E0(*G<u32>(0x540ad8), 0, t7, t6 & 1);
    t10 = *G<u32>(0x4ec440);
    t12 = *G<u32>(*G<u32>(t10 + 0x26c));
    if (t12 > 1) { *G<u8>(t10 + 0x27c) = 1; }
    if (t12 > 1) { *G<u32>(t10 + 0x274) = 1; }
    t13 = (u32)sub_309A20(t10 + 0x268, ((t12 > 1) ? 1 : 0xffffffff));
    *G<u32>(t10 + 0x278) = t13;
    t15 = *G<u8>(t13 + 4);
    t16 = *G<u32>(t13);
    t18 = (u32)sub_2BC5E0(*G<u32>(0x540ad8), 1, t16, t15 & 1);
    t19 = *G<u32>(0x4ec440);
    t21 = *G<u32>(*G<u32>(t19 + 0x26c));
    if (t21 > 2) { *G<u32>(t19 + 0x274) = 2; }
    if (t21 > 2) { *G<u8>(t19 + 0x27c) = 1; }
    t22 = (u32)sub_309A20(t19 + 0x268, ((t21 <= 2) ? 0xffffffff : 2));
    *G<u32>(t19 + 0x278) = t22;
    t24 = *G<u8>(t22 + 4);
    t25 = *G<u32>(t22);
    t27 = (u32)sub_2BC5E0(*G<u32>(0x540ad8), 2, t25, t24 & 1);
    t28 = *G<u32>(0x4ec440);
    t30 = *G<u32>(*G<u32>(t28 + 0x26c));
    if (t30 > 3) { *G<u32>(t28 + 0x274) = 3; }
    if (t30 > 3) { *G<u8>(t28 + 0x27c) = 1; }
    t31 = (u32)sub_309A20(t28 + 0x268, ((t30 <= 3) ? 0xffffffff : 3));
    *G<u32>(t28 + 0x278) = t31;
    t33 = *G<u8>(t31 + 4);
    t34 = *G<u32>(t31);
    t36 = (u32)sub_2BC5E0(*G<u32>(0x540ad8), 3, t34, t33 & 1);
    t37 = *G<u32>(0x4ec440);
    t39 = *G<u32>(*G<u32>(t37 + 0x26c));
    if (t39 > 4) { *G<u32>(t37 + 0x274) = 4; }
    if (t39 > 4) { *G<u8>(t37 + 0x27c) = 1; }
    t40 = (u32)sub_309A20(t37 + 0x268, ((t39 <= 4) ? 0xffffffff : 4));
    *G<u32>(t37 + 0x278) = t40;
    t42 = *G<u8>(t40 + 4);
    t43 = *G<u32>(t40);
    t45 = (u32)sub_2BC5E0(*G<u32>(0x540ad8), 4, t43, t42 & 1);
    t47 = (u32)sub_26FDF4(*G<u32>(0x540ad8), 0xda494400, 0, 0);
    t49 = (u32)sub_26FDF4(*G<u32>(0x540ad8), 0x3af5b400, 1, 0);
    return sub_26FDF4(*G<u32>(0x540ad8), 0x7d8be800, 1, 0);
}

// 0x3f0608: machine-generated draft
// not decompiled yet: sub_180AC8, sub_180CDC, sub_180E94, sub_180F2C, sub_180F44, sub_180F58, sub_180F70, sub_26F8A0, sub_26FD2C, sub_27D848, sub_2B60AC, sub_2CB410, sub_2D5AB8, sub_2D5AE4, sub_2D5B10, sub_2D5BE0, sub_2D5C00, sub_2D5C3C, sub_2E6234, sub_2F2EF8, sub_2FB634, sub_2FB650, sub_2FBC4C, sub_2FC3A0, sub_2FC3B4, sub_320C24, sub_3F08F8
GFUNC(0x3f0608, u32, sub_3F0608, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f16{};
    u32 t10{}, t12{}, t14{}, t15{}, t16{}, t19{}, t2{}, t21{}, t22{}, t23{}, t25{}, t27{}, t29{}, t31{}, t32{}, t34{}, t35{}, t36{}, t37{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t47{}, t49{}, t5{}, t51{}, t52{}, t54{}, t56{}, t58{}, t6{}, t60{}, t62{}, t64{}, t66{}, t67{}, t69{}, t8{};
    u64 t17{};
    const Frame fr(56);   // 56 bytes of locals
    t2 = (u32)sub_2CB410(*G<u32>(0x4e6488), 1);
    r4 = r0;
    r7 = r1;
    r8 = r2;
    r5 = r3;
    r9 = 0x4e6488;
    r14 = 0;
    r6 = 0x530640;
    r1 = 1;
    r0 = t2;
    r2 = 0;
    if (t2 != 0) {
        t4 = (u32)sub_27D848(fr + 0, *G<u32>(r9), 1);
        t5 = *G<u32>(fr + 0);
        t6 = *G<u32>(fr + 4);
        t8 = (u32)sub_180AC8(*G<u32>(r6) + 0x50, 0, t5, t6);
        r1 = 0;
        r2 = 0;
        r0 = t8;
        r3 = 0;
        r14 = 0;
    }
    r10 = 1;
    if (r7 != 0) {
        t10 = (u32)sub_2FC3B4();
        if (t10 == 0) { *G<u8>(r4 + 0x11) = r10; }
        t12 = (u32)sub_2FC3A0();
        t14 = (u32)sub_2FBC4C(fr + 0);
        t15 = *G<u32>(fr + 0);
        t16 = *G<u32>(fr + 4);
        *G<u32>(r4 + 0x20) = t15;
        *G<u32>(r4 + 0x24) = t16;
        t17 = (u64)t12 * (u64)0x3b9aca00;
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        t19 = (u32)sub_2D5B10(*G<u32>(r9), 1, (u32)t17, (t12 * 0) + ((0 * 0x3b9aca00) + (u32)(t17 >> 32)), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        t21 = (u32)sub_2FBC4C(fr + 0);
        t22 = *G<u32>(fr + 0);
        t23 = *G<u32>(fr + 4);
        t25 = (u32)sub_2FB634(*G<u32>(r9), 1, t22, t23);
        t27 = (u32)sub_2D5AB8(*G<u32>(r9), 1, 1);
        t29 = (u32)sub_2D5AE4(*G<u32>(r9), 1, 1);
        t31 = (u32)sub_2D5C00(*G<u32>(r9), 1, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
        t32 = (u32)sub_26FD2C(0, 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t34 = (u32)sub_2E6234(*G<u32>(r8 + 0x1c), 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<u32>(r4) = t34;
        t35 = *G<u32>(r4 + 8);
        r0 = t35;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r11 = 0;
        f16 = 0.0f;
        if (t35 == 0) {
            t36 = (u32)sub_320C24(0x2c, 0, 0, r3);
            t37 = xr.r1;
            r0 = t36;
            r1 = t37;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t36 != 0) {
                *G<u32>(r0) = r11;
                *G<float>(r0 + 4) = f16;
                *G<float>(r0 + 8) = f16;
                *G<float>(r0 + 0xc) = f16;
                *G<u32>(r0 + 0x1c) = r11;
                *G<float>(r0 + 0x20) = f16;
                *G<u32>(r0 + 0x24) = r11;
                *G<u8>(r0 + 0x28) = r10;
            }
            *G<u32>(r4 + 8) = r0;
        }
        t39 = *G<u32>(*G<u32>(r8 + 0x1c) + 0xc);
        *G<u32>(r0) = t39;
        t40 = *G<u32>(r4 + 8);
        *G<u32>(t40 + 0x1c) = r5;
        r1 = t39;
        r6 = t40;
        if (r5 != 0) {
            t41 = *G<u32>(r5 + 0x10);
            t42 = *G<u32>(t41 + 0x10);
            r5 = t41;
            r0 = t42;
            if ((t42 & 8) != 0) {
                t43 = (u32)sub_2F2EF8(r5 + 0x2c, r5 + 0x38, r2, r3);
                r1 = 0;
                r0 = t43;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            t44 = *G<u32>(r5 + 0x30);
            *G<u32>(r6 + 0x20) = t44;
            r0 = t44;
        }
        t45 = *G<u8>(r4 + 0x11);
        r0 = t45;
        if (t45 != 1) goto L_3f088c;
        t47 = (u32)sub_2B60AC(*G<u32>(r4), 0);
        t49 = (u32)sub_26F8A0(*G<u32>(r4 + 8), 0, 0, 0, f16, f16, 0, 0, f2, f3);
        t51 = (u32)sub_2D5C3C(*G<u32>(r9), 1);
        r0 = t51;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        t52 = (u32)sub_3F08F8(r4);
        t54 = (u32)sub_180F44();
        r0 = t54;
        r1 = t54;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t54 != 0) {
            t56 = (u32)sub_180CDC(0, r1);
            t58 = (u32)sub_180F58();
            r0 = t58;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t60 = (u32)sub_180E94();
        r0 = t60;
        r1 = t60;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t60 != 0) {
            t62 = (u32)sub_2FB650(0, r1);
            t64 = (u32)sub_180F2C();
            r0 = t64;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t66 = (u32)sub_2D5BE0(*G<u32>(r9), 1);
        t67 = (u32)sub_26FD2C(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
        r0 = t67;
        r1 = 0;
        r2 = 0;
        r14 = 0;
        r3 = 0;
    }
L_3f088c:
    t69 = (u32)sub_180F70(*G<u32>(r4 + 4), r8, r7);
    *G<u8>(r4 + 0xf) = r7;
    *G<u8>(r4 + 0xc) = r10;
    return t69;
}

// 0x3f08c0: machine-generated draft
// not decompiled yet: sub_180FA0, sub_321AB0
GFUNC(0x3f08c0, u32, sub_3F08C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t2{}, t3{}, t4{}, t5{};
    *G<u8>(r0 + 0xc) = 0;
    t2 = (u32)sub_180FA0(*G<u32>(r0 + 4), 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t3 = *G<u32>(r0 + 8);
    *G<u32>(r0) = 0;
    r5 = 0;
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t3;
    if (t3 != 0) {
        t4 = (u32)sub_321AB0(r0, 0, 0, r3);
        t5 = xr.r1;
        *G<u32>(r4 + 8) = r5;
        r0 = t4;
        r1 = t5;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u8>(r4 + 0x11) = r5;
    return r0;
}

// 0x3f08f8: machine-generated draft
// not decompiled yet: sub_180894, sub_180E54, sub_180EEC, sub_180F44, sub_181418, sub_26F80C, sub_26F834, sub_2FC3A0, sub_2FC3B4, sub_3014AC, sub_31F1A0, sub_333628, sub_3D2BD8, sub_3D2BF4, sub_40ED64
GFUNC(0x3f08f8, u32, sub_3F08F8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t15{}, t16{}, t18{}, t20{}, t21{}, t22{}, t23{}, t26{}, t28{}, t3{}, t30{}, t32{}, t34{}, t36{}, t38{}, t5{}, t6{}, t8{};
    bool cnd_3f0a88{};
    const Frame fr(1112);   // 1112 bytes of locals
    t1 = *G<u8>(r0 + 0xe);
    r6 = r0;
    r0 = t1;
    if (t1 != 0) {
        t3 = (u32)sub_2FC3B4();
        r0 = t3;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t3 != 0) {
            *G<u8>(r6 + 0x10) = 1;
            t5 = (u32)sub_26F834(*G<u32>(0x540dc4), 0, 0, r3);
            t6 = xr.r1;
            if (t5 != 0) { *G<u8>(r6 + 0x10) = ((t5 != 0) ? 0 : t5); }
            r7 = 0x540dc4;
            r0 = ((t5 != 0) ? 0 : t5);
            r5 = 0;
            r1 = t6;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t5 == 0) goto L_3f0960;
            goto L_3f0af0;
        }
    }
    return 0;
L_3f0960:
    t8 = (u32)sub_3D2BD8(*G<u32>(r7), 0);
    r0 = t8;
    r1 = 0;
    r14 = 0;
    r5 = t8;
    r4 = 0;
    if (t8 > 0) {
        r9 = fr + 0x20;
        r10 = 0x400;
        r8 = fr + 0x420;
        r11 = fr + 0x28;
    L_3f0988:
        t10 = (u32)sub_40ED64(*G<u32>(r7), 0, r4);
        r0 = t10 & 0xff;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        if ((t10 & 0xff) == 1) {
            t11 = (u32)sub_31F1A0(r9 + 0x10, 0x1ddc2c, 0x78, 8);
            *G<u32>(t11 + 0x3d8) = 0;
            *G<u32>(t11 + 0x3dc) = 0;
            *G<u32>(fr + 4) = r8;
            *G<u32>(fr + 0) = r10;
            *G<u32>(fr + 0x420) = 0;
            *G<u32>(fr + 0x424) = 0;
            t13 = (u32)sub_3D2BF4(*G<u32>(r7), 0, r4, r9, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            r1 = 0;
            r3 = 0;
            r2 = 0;
            r0 = t13;
            r14 = 0;
            if (t13 != 0) {
                t14 = *G<u32>(fr + 0x28);
                r0 = t14;
                if (t14 == 1) {
                    *G<u32>(fr + 0) = r8;
                    *G<u32>(fr + 4) = r11;
                    t15 = *G<u32>(fr + 0x20);
                    t16 = *G<u32>(fr + 0x24);
                    t18 = (u32)sub_180894(*G<u32>(0x530640) + 0x50, r1, t15, t16, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
                    r0 = t18;
                    r2 = 0;
                    r3 = 0;
                    r1 = 0;
                    r14 = 0;
                    if (t18 != 0) {
                        t20 = (u32)sub_180EEC(0, 0xa);
                        r0 = t20;
                        r1 = 0;
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                    }
                    *G<u16>(fr + 0x1c) = 0;
                    t21 = *G<u32>(fr + 0x3f0);
                    t22 = *G<u32>(fr + 0x400);
                    *G<u32>(fr + 8) = t21;
                    t23 = *G<u32>(fr + 0x3f4);
                    *G<u32>(fr + 0x18) = t22;
                    *G<u32>(fr + 0xc) = t23;
                    *G<u32>(fr + 0x10) = *G<u32>(fr + 0x3f8);
                    *G<u32>(fr + 0x14) = *G<u32>(fr + 0x3fc);
                    t26 = (u32)sub_3014AC(fr + 8, 0);
                    t28 = (u32)sub_181418(*G<u32>(r6 + 4), fr + 8);
                    r0 = t28;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                }
            }
        }
        cnd_3f0a88 = (r4 + 1) < r5;
        r4 = r4 + 1;
        if (cnd_3f0a88) goto L_3f0988;
    }
    if (r5 != 0) {
        t30 = (u32)sub_333628(*G<u32>(r7), 0, 0, r3);
        r0 = t30;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t32 = (u32)sub_26F80C(*G<u32>(r7), 0, 0, r3);
    *G<u8>(r6 + 0x10) = 0;
    r0 = 0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (r5 != 0) {
        t34 = (u32)sub_2FC3A0();
        t36 = (u32)sub_180F44();
        t38 = (u32)sub_180E54(0, t34 + t36);
        r4 = 0x530640;
        r0 = t38;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r6 = t34;
    }
L_3f0af0:
    return r5;
}

// 0x3f0b08: machine-generated draft
// not decompiled yet: sub_26F80C, sub_26F834, sub_2FCFD8, sub_2FF2D8, sub_30E798, sub_3D2F78
GFUNC(0x3f0b08, u32, sub_3F0B08, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t11{}, t13{}, t2{}, t3{}, t5{}, t6{}, t8{}, t9{};
    const Frame fr(184);   // 184 bytes of locals
    *G<u8>(r0 + 0x10) = 1;
    t2 = (u32)sub_26F834(*G<u32>(0x540dc4), 0, 0, r3);
    t3 = xr.r1;
    r8 = 1;
    r7 = 0x540dc4;
    r4 = r0;
    r5 = 1;
    r1 = t3;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = 0;
    r0 = t2;
    if (t2 != 0) {
        t5 = (u32)sub_2FCFD8(*G<u32>(0x540ad8), 0x3d, 0xffffffff);
        t6 = (u32)sub_2FF2D8(fr + 0x18, t5, 0, 0, f0, f1, 0, 0, f2, f3);
        *G<u32>(fr + 0x98) = r6;
        t8 = (u32)sub_30E798(*G<u32>(0x540c78), 0xcde23400, fr + 0x98, 0);
        *G<u32>(fr + 8) = r6;
        *G<u32>(fr + 0xc) = r6;
        *G<u32>(fr + 0x10) = r8;
        *G<u32>(fr + 0x14) = r6;
        *G<u32>(fr + 0) = 0x80;
        *G<u32>(fr + 4) = r6;
        t9 = *G<u32>(fr + 0x98);
        t11 = (u32)sub_3D2F78(*G<u32>(r7), t8, t9, fr + 0x18, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        r0 = t11;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        r5 = ((t11 != 0) ? 0 : r5);
    }
    t13 = (u32)sub_26F80C(*G<u32>(r7), 0, 0, r3);
    *G<u8>(r4 + 0x10) = r6;
    *G<u8>(r4 + 0xd) = r5;
    *G<u8>(r4 + 0xe) = r5;
    return r5;
}

// 0x3f0bd8: machine-generated draft
// not decompiled yet: sub_180AC8, sub_180C08, sub_180EA8, sub_181280, sub_26F7E4, sub_26F8A0, sub_27D848, sub_2FB634, sub_2FB650, sub_2FC3B4, sub_316C94, sub_318364, sub_320130, sub_321408, sub_48EE3C
GFUNC(0x3f0bd8, u32, sub_3F0BD8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f16{}, f17{};
    u32 t1{}, t12{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t22{}, t23{}, t25{}, t26{}, t27{}, t29{}, t3{}, t31{}, t32{}, t33{}, t35{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t44{}, t45{}, t46{}, t47{}, t48{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t57{}, t6{}, t60{}, t62{}, t64{}, t65{}, t66{}, t67{}, t7{}, t71{}, t9{};
    u64 t43{}, t58{}, t59{}, t61{}, t63{};
    float t10{}, t11{}, t21{}, t28{};
    bool cnd_3f0c88{};
    u32 fl_3f0c88a{}, fl_3f0c88b{};
    const Frame fr(56);   // 56 bytes of locals
    t1 = *G<u8>(r0 + 0xc);
    r4 = r0;
    f16 = f0;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u8>(r4 + 0xf);
        r0 = t2;
        r9 = 0x530640;
        if (t2 == 0) goto L_3f0d08;
        t3 = *G<u8>(r4 + 0x11);
        t4 = *G<u32>(0x4e6488);
        r6 = 0x4e6488;
        r0 = t3;
        r5 = t4;
        if (t3 != 0) {
            if (r0 == 2) goto L_3f0c54;
            goto L_3f0cd0;
        }
        t5 = (u32)sub_27D848(fr + 0, r5, 1);
        t6 = *G<u32>(fr + 0);
        t7 = *G<u32>(fr + 4);
        t9 = (u32)sub_180AC8(*G<u32>(r9) + 0x50, 0, t6, t7);
        r2 = 0;
        r1 = 0;
        r0 = t9;
        r3 = 0;
        r14 = 0;
        goto L_3f0cd0;
    L_3f0c54:
        t10 = *G<float>(r4 + 0x14);
        t11 = *G<float>(r4 + 0x18);
        *G<float>(r4 + 0x14) = t10 + f16;
        r0 = f2u((t10 + f16));
        f17 = 1.0f;
        f2 = 0.0f;
        f0 = t10 + f16;
        f1 = t11;
        if (!((t10 + f16) > t11)) {
            r1 = 0x3727c5ac;
            if ((s32)r0 < (s32)0x3727c5ac) {
                cnd_3f0c88 = r0 < (r1 | (r1 << 0x1a));
                fl_3f0c88a = r0;
                fl_3f0c88b = r1 | (r1 << 0x1a);
                r1 = r1 | (r1 << 0x1a);
                if (cnd_3f0c88) goto L_3f0c9c;
            }
            f0 = u2f(r0);
            f2 = u2f(r0) / f1;
        L_3f0c9c:
            f0 = f2 - f17;
            f17 = f17 - (f2 - f17) * (f2 - f17);
        }
        t12 = *G<u32>(r4 + 0x20);
        t14 = (u32)sub_318364(t12, *G<u32>(r4 + 0x24));
        t15 = xr.r1;
        t16 = (u32)sub_48EE3C(f2u((u2f(t14) * f17)), t15, 0, 0, u2f(t14) * f17, f1, 0, 0, f2, f3);
        t17 = xr.r1;
        t18 = (u32)sub_2FB634(r5, 1, t16, t17);
        r0 = t18;
        r1 = 1;
        r2 = 0;
        r3 = t17;
        r14 = 0;
    L_3f0cd0:
        t19 = *G<u8>(r4 + 0x11);
        r0 = t19;
        if (t19 != 1) {
            t21 = subf_2C6E08(*G<u32>(r6), 1, 0, 0, f0);
            t22 = *G<u32>(r4 + 8);
            if (t22 != 0) { t23 = (u32)sub_26F8A0(t22, 0, 0, 0, ((t22 != 0) ? f16 : t21), t21, 0, 0, f2, f3); }
            r0 = ((t22 != 0) ? t23 : t22);
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = ((t22 != 0) ? f16 : t21);
            f1 = t21;
        }
    }
L_3f0cfc:
    return r0;
L_3f0d08:
    t25 = (u32)sub_2FC3B4();
    r0 = t25;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t25 == 0) goto L_3f0cfc;
    t26 = *G<u32>(0x4e6828);
    r5 = 0x4e6828;
    r0 = t26;
    if ((t26 & 1) == 0) {
        t27 = (u32)sub_321408(r5, r1, r2, r3);
        t28 = xr.s0;
        r0 = t27;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t28;
        if (t27 != 0) {
            *G<u32>(r5 + 8) = 0x30b8a000;
            *G<u32>(r5 + 0xc) = 0x346;
            r0 = r5;
            r1 = 0x346;
        }
    }
    t29 = (u32)sub_320130(fr + 0);
    t31 = *G<u32>(fr + 0);
    t32 = *G<u32>(fr + 4);
    t33 = (u32)sub_180C08();
    r0 = t33;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r7 = t31;
    r8 = t32;
    if (t33 != 0) {
        t35 = (u32)sub_26F7E4(*G<u32>(r9) + 0x50, r1, r7, r8);
        r0 = t35;
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r14 = 0;
    } else {
        t37 = (u32)sub_180EA8(fr + 0);
        t38 = *G<u32>(fr + 0);
        t39 = *G<u32>(fr + 4);
        t40 = r8;
        t41 = t39;
        t42 = ((r7 >= t38) ? 0 : 1);
        t43 = (u64)(r7 - t38) * (u64)0xf4240;
        t44 = *G<u32>(0x4e6480);
        t45 = *G<u32>(0x4e6484);
        t46 = ((r7 - t38) * 0) + ((((t40 - t41) - t42) * 0xf4240) + (u32)(t43 >> 32));
        t47 = t45;
        t48 = (((u32)t43 >= t44) ? 0 : 1);
        r0 = (t46 - t47) - t48;
        r1 = (u32)t43 - t44;
        r2 = 0;
        r3 = 0xf4240;
        r12 = (u32)(t43 >> 32);
        r14 = 0;
        r5 = (u32)t43;
        r6 = ((r7 - t38) * 0) + ((((t40 - t41) - t42) * 0xf4240) + (u32)(t43 >> 32));
        if (!(((s64)(s32)t46 - (s32)t47 - t48) >= 0)) {
            t50 = (u32)sub_26F7E4(*G<u32>(r9) + 0x50, r1, r7, r8);
            r0 = t50;
            r3 = 0;
            r2 = 0;
            r1 = 0;
            r14 = 0;
        }
        t51 = *G<u32>(0x4e6830);
        t52 = *G<u32>(0x4e6834);
        t53 = t52;
        t54 = r6;
        t55 = ((t51 >= r5) ? 0 : 1);
        r2 = t52;
        r1 = t51 - r5;
        r0 = (t53 - t54) - t55;
        if (!(((s64)(s32)t53 - (s32)t54 - t55) >= 0)) {
            t57 = (u32)sub_26F7E4(*G<u32>(0x530640) + 0x50, r1, r7, r8);
            t58 = (u64)r5 * (u64)0x68fd3d1d;
            *G<u32>(fr + 0) = 0;
            t59 = (u64)r6 * (u64)0x68fd3d1d;
            t60 = (((r6 * 0) + (((u32)((s32)r6 >> 0x1f) * 0x68fd3d1d) + (u32)(t59 >> 32))) + 0) + ((((u32)t59 + ((r5 * 0) + ((0 * 0x68fd3d1d) + (u32)(t58 >> 32)))) < (u32)t59) ? 1 : 0);
            t61 = (u64)r5 * (u64)0x12533fe;
            t62 = *G<u32>(fr + 0);
            t63 = (u64)r6 * (u64)0x12533fe;
            t64 = (((r5 * 0) + ((t62 * 0x12533fe) + (u32)(t61 >> 32))) + 0) + (((((u32)t59 + ((r5 * 0) + ((0 * 0x68fd3d1d) + (u32)(t58 >> 32)))) + (u32)t61) < ((u32)t59 + ((r5 * 0) + ((0 * 0x68fd3d1d) + (u32)(t58 >> 32))))) ? 1 : 0);
            t65 = ((((u32)((s32)t64 >> 0x1f) + (u32)((s32)t60 >> 0x1f)) + (((t64 + t60) < t64) ? 1 : 0)) + ((r6 * 0) + (((u32)((s32)r6 >> 0x1f) * 0x12533fe) + (u32)(t63 >> 32)))) + ((((t64 + t60) + (u32)t63) < (t64 + t60)) ? 1 : 0);
            t66 = ((u32)((s32)t65 >> 0x1c) + 0) + (((((((t64 + t60) + (u32)t63) >> 0x1c) | (t65 << 4)) + (r6 >> 0x1f)) < ((((t64 + t60) + (u32)t63) >> 0x1c) | (t65 << 4))) ? 1 : 0);
            t67 = (u32)sub_316C94(((((t64 + t60) + (u32)t63) >> 0x1c) | (t65 << 4)) + (r6 >> 0x1f), t66, 0x3c, 0);
            t71 = (u32)sub_2FB650(0, (t67 + (t67 << 2)) << 1);
            r0 = t71;
            r3 = 0;
            r2 = 0;
            r1 = 0;
            r14 = 0;
            r10 = (u32)t59;
            r9 = (u32)(t63 >> 32);
            r8 = (u32)t61;
            r7 = 0;
            r11 = 0x12533fe;
            r5 = ((t64 + t60) + (u32)t63) >> 0x1c;
        }
    }
    return sub_181280(*G<u32>(r4 + 4), 0, 0, 0, f16, 0.0f, 0, 0, f2, f3);
}

// 0x3f0f2c: machine-generated draft
// not decompiled yet: sub_26F80C, sub_26F834, sub_320DD4
GFUNC(0x3f0f2c, u32, sub_3F0F2C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t2{}, t4{}, t5{}, t7{};
    bool cnd_3f0f90{};
    *G<u8>(r0 + 0x10) = 1;
    r6 = r0;
    r7 = r1;
    r8 = 0x540dc4;
    r9 = (((s32)r1 > (s32)0) ? 0x5408e8 : r9);
    r5 = 0;
    r4 = 0;
    r0 = 1;
    if ((s32)r1 > (s32)0) goto L_3f0f64;
    goto L_3f0f9c;
L_3f0f58:
    if (r4 != 0) { t1 = *G<u32>(r9); }
    if (r4 != 0) { t2 = (u32)sub_320DD4(((r4 != 0) ? t1 : r0)); }
    r0 = ((r4 != 0) ? t2 : ((r4 != 0) ? t1 : r0));
L_3f0f64:
    t4 = (u32)sub_26F834(*G<u32>(r8), 0, 0, r3);
    t5 = xr.r1;
    r0 = t4;
    r1 = t5;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t4 != 0) {
        if (r0 == 3) goto L_3f0f90;
        r5 = 0;
        goto L_3f0f9c;
    }
    r5 = 1;
    goto L_3f0f9c;
L_3f0f90:
    cnd_3f0f90 = (s32)(r4 + 1) < (s32)r7;
    r4 = r4 + 1;
    if (cnd_3f0f90) goto L_3f0f58;
L_3f0f9c:
    t7 = (u32)sub_26F80C(*G<u32>(r8), 0, 0, r3);
    *G<u8>(r6 + 0x10) = 0;
    *G<u8>(r6 + 0xd) = r5;
    *G<u8>(r6 + 0xe) = r5;
    return r5;
}

// 0x3f0fc4: machine-generated draft
// not decompiled yet: sub_2FC3B4
GFUNC(0x3f0fc4, u32, sub_3F0FC4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    t2 = (u32)sub_2FC3B4();
    if (t2 != 0) { t3 = *G<u32>(r0 + 0x20); }
    if (t2 != 0) { t4 = *G<u32>(r0 + 0x24); }
    t5 = ((t2 != 0) ? (((t2 != 0) ? t3 : t2) | t4) : ((t2 != 0) ? t3 : t2));
    t6 = (((t2 == 0) || ((((t2 != 0) ? t3 : t2) | t4) == 0)) ? 1 : t5);
    t7 = (((t2 != 0) && ((((t2 != 0) ? t3 : t2) | t4) != 0)) ? 0 : t6);
    return t7;
}

// 0x3f0ff8: machine-generated draft
// not decompiled yet: sub_2B60AC, sub_303FB4
GFUNC(0x3f0ff8, u32, sub_3F0FF8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    t1 = *G<u8>(r0 + 0xf);
    r4 = r0;
    r0 = t1;
    if (t1 != 0) {
        *G<float>(r4 + 0x18) = f0;
        *G<float>(r4 + 0x14) = 0.0f;
        *G<u8>(r4 + 0x11) = 2;
        t2 = (u32)sub_303FB4(0x19d, 0, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
        t3 = xr.r1;
        t4 = *G<u32>(r4 + 8);
        if (t4 != 0) { *G<u8>(t4 + 0x28) = ((t4 != 0) ? 0 : t3); }
        t5 = *G<u32>(r4);
        r0 = t5;
        r1 = ((t4 != 0) ? 0 : t3);
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t5 != 0) {
            return sub_2B60AC(r0, 1);
        }
    }
    return r0;
}

// 0x3f105c: machine-generated draft
GFUNC(0x3f105c, u32, sub_3F105C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(r0 + 4);
    r0 = t1;
    if (t1 != 0) {
        *G<u32>(r0 + 4) = 0;
        *G<u32>(r0 + 8) = 0;
        r1 = 0;
    }
    return r0;
}

// 0x3f1078: machine-generated draft
// not decompiled yet: sub_18148C, sub_320C24
GFUNC(0x3f1078, u32, sub_3F1078, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{};
    *G<u32>(r0) = 0;
    *G<u32>(r0 + 8) = 0;
    *G<u8>(r0 + 0xc) = 0;
    *G<u8>(r0 + 0xd) = 0;
    *G<u8>(r0 + 0xe) = 0;
    *G<u8>(r0 + 0xf) = 0;
    *G<u8>(r0 + 0x10) = 0;
    *G<u8>(r0 + 0x11) = 0;
    *G<float>(r0 + 0x14) = 0.0f;
    *G<float>(r0 + 0x18) = 0.0f;
    *G<u32>(r0 + 0x24) = 0;
    *G<u32>(r0 + 0x20) = 0;
    t1 = (u32)sub_320C24(0x13c, 0, 0, 0);
    if (t1 != 0) { t3 = (u32)sub_18148C(t1); }
    *G<u32>(r0 + 4) = ((t1 != 0) ? t3 : t1);
    return r0;
}

// 0x3f10dc: machine-generated draft
// not decompiled yet: sub_321AB0
GFUNC(0x3f10dc, u32, sub_3F10DC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{};
    t1 = *G<u32>(r0 + 4);
    r4 = r0;
    r5 = 0;
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_321AB0(r0, 0, 0, r3);
        t3 = xr.r1;
        *G<u32>(r4 + 4) = r5;
        r0 = t2;
        r1 = t3;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u8>(r4 + 0x10) = r5;
    return r4;
}

// 0x3f110c: machine-generated draft
// not decompiled yet: sub_2DF238, sub_31E708
GFUNC(0x3f110c, u32, sub_3F110C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t12{}, t14{}, t15{}, t16{}, t17{}, t18{}, t20{}, t21{}, t22{}, t3{}, t4{}, t5{}, t6{}, t8{};
    bool cnd_3f1138{}, cnd_3f1198{};
    if (r2 != 0) { *G<u32>(r0 + 0x14) = r1; }
    t1 = *G<u32>(r0 + 4);
    t3 = (u32)sub_2DF238(r1, t1, *G<u32>(r0 + 0x10), r3);
    r5 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = t3;
    r4 = 0;
    r0 = t3;
    if ((s32)t3 > (s32)0) {
    L_3f1138:
        t4 = *G<u32>(r5 + 8);
        t5 = *G<u32>((t4 + (r4 << 4)) + 0xc);
        t6 = *G<u8>(t5 + 0xb7);
        *G<u8>(t5 + 0xb7) = (t6 & 0xfe) | 1;
        t8 = *G<u32>(*G<u32>((t4 + (r4 << 4)) + 8) + 4);
        *G<u8>(t8 + 0x1cf) = *G<u8>(t8 + 0x1cf) | 4;
        t10 = *G<u32>(r5 + 0xc);
        t12 = *G<u32>(*G<u32>(r5 + 0x10) + (r4 << 2));
        t14 = (u32)sub_31E708(*G<u32>(t10 + (r4 << 2)), 0, 0, 0, (float)(s32)t12);
        cnd_3f1138 = (s32)r6 > (s32)(r4 + 1);
        r0 = t14;
        r1 = t12;
        r2 = (t6 & 0xfe) | 1;
        f0 = (float)(s32)t12;
        r14 = 0;
        r4 = r4 + 1;
        if (cnd_3f1138) goto L_3f1138;
    }
    t15 = *G<u32>(r5 + 4);
    r0 = t15;
    if ((s32)t15 > (s32)r6) {
    L_3f1198:
        t16 = *G<u32>(r5 + 8);
        t17 = *G<u32>((t16 + (r6 << 4)) + 0xc);
        t18 = *G<u8>(t17 + 0xb7);
        *G<u8>(t17 + 0xb7) = t18 & 0xfe;
        t20 = *G<u32>(*G<u32>((t16 + (r6 << 4)) + 8) + 4);
        t21 = *G<u8>(t20 + 0x1cf);
        *G<u8>(t20 + 0x1cf) = t21 | 4;
        t22 = *G<u32>(r5 + 4);
        cnd_3f1198 = (s32)t22 > (s32)(r6 + 1);
        r0 = t22;
        r1 = t21 | 4;
        r6 = r6 + 1;
        r2 = t18 & 0xfe;
        if (cnd_3f1198) goto L_3f1198;
    }
    return r0;
}

// 0x3f11d8: machine-generated draft
// not decompiled yet: sub_3218DC, sub_321AB0, sub_322B4C
GFUNC(0x3f11d8, u32, sub_3F11D8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{}, t4{}, t6{};
    *G<u32>(r0) = 0x4ccd18;
    t2 = (u32)sub_322B4C(*G<u32>(r0 + 0x10), 0, 0, r3);
    t4 = (u32)sub_322B4C(*G<u32>(r0 + 0xc), 0, 0, 0);
    t6 = (u32)sub_3218DC(*G<u32>(r0 + 8), 0x17768c, 0, 0);
    return sub_321AB0(r0, 0, 0, 0);
}

// 0x3f1218: machine-generated draft
// not decompiled yet: sub_3154D8, sub_31B9F4, sub_31C77C
GFUNC(0x3f1218, u32, sub_3F1218, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{}, r14{};
    float f3{}, f16{};
    u32 t1{}, t15{}, t19{}, t22{}, t23{}, t27{}, t28{}, t29{}, t3{}, t30{}, t5{}, t6{}, t7{};
    float t10{}, t11{}, t12{}, t13{}, t14{}, t8{}, t9{};
    const Frame fr(80);   // 80 bytes of locals
    if (r1 != 0) { *G<u8>(r0 + 0x40) = 1; }
    r4 = r0;
    r6 = r1;
    r8 = 1;
    f16 = f0;
    r7 = r3;
    if (r1 == 0) goto L_3f13a0;
L_3f1240:
    *G<u8>(r4 + 0x41) = r2;
    r3 = 0x3727c5ac;
    r0 = f2u(f16);
    r1 = r2;
    if ((s32)f2u(f16) <= (s32)0x3727c5ac) goto L_3f13d8;
    t1 = *G<u32>(r4 + 0x44);
    r0 = t1;
    if (t1 == 0) goto L_3f13d8;
    if (r6 == 0) { *G<u8>(r4 + 0x40) = ((r6 == 0) ? 2 : r0); }
    t3 = (u32)sub_31C77C(*G<u32>(0x540ce8), r1);
    t5 = *G<u32>(r4 + 0x10);
    t6 = *G<u32>(r4 + 0x44);
    t7 = *G<u32>(t5 + 0x48);
    r0 = t5;
    r1 = t3;
    r2 = 0;
    r14 = 0;
    r5 = t6;
    r3 = t7;
    if (t7 == 0) goto L_3f13d8;
    *G<u8>(r5) = r6;
    if (f16 == 0.0f) { *G<float>(r5 + 0x28) = ((f16 == 0.0f) ? 1.0f : f2); }
    r2 = r5 + 0x28;
    f1 = 0.0f;
    f0 = 1.0f;
    r12 = 0;
    r0 = r5 + 4;
    f2 = ((f16 == 0.0f) ? 1.0f : f2);
    if (f16 != 0.0f) {
        *G<float>(r0 + 8) = f1;
        *G<float>(r0 + 0xc) = f0;
        *G<float>(r0 + 0x14) = f16;
        *G<float>(r0 + 0x1c) = f1;
        *G<u8>(r0 + 0x20) = r7;
        *G<u32>(r0 + 4) = r8;
        *G<float>(r0 + 0x18) = f1;
        *G<u32>(r0 + 0x10) = r2;
        *G<u8>(r0 + 0x21) = r12;
        f3 = f1;
        f2 = f1;
    }
    if (r6 == 0) goto L_3f13c0;
    t8 = *G<float>(r3 + 0xc);
    *G<float>(fr + 0x24) = t8;
    t9 = *G<float>(r3 + 0x1c);
    *G<float>(fr + 0x28) = t9;
    t10 = *G<float>(r3 + 0x2c);
    *G<float>(fr + 0x2c) = t10;
    t11 = *G<float>(r1 + 0x1c);
    t12 = *G<float>(r1 + 0x20);
    t13 = *G<float>(r1 + 0x24);
    *G<float>(fr + 0x18) = f1;
    *G<float>(fr + 0x1c) = f1;
    *G<float>(fr + 0x20) = f0;
    t14 = (((t11 - t8) * (t11 - t8)) + (t12 - t9) * (t12 - t9)) + (t13 - t10) * (t13 - t10);
    t15 = (u32)sub_3154D8(r3, fr + 0x18, fr + 0x18);
    *G<float>(fr + 0xc) = *G<float>(fr + 0x18) * sqrtf(t14);
    *G<float>(fr + 0x10) = *G<float>(fr + 0x1c) * sqrtf(t14);
    *G<float>(fr + 0x14) = *G<float>(fr + 0x20) * sqrtf(t14);
    t19 = (u32)sub_31B9F4(fr + 0x24, fr + 0xc, fr + 0);
    *G<u32>(r5 + 0x2c) = *G<u32>(fr + 0);
    *G<u32>(r5 + 0x30) = *G<u32>(fr + 4);
    t22 = *G<u32>(fr + 8);
    r1 = fr + 0xc;
    r2 = fr + 0;
    r0 = t22;
    f16 = sqrtf(t14);
    r14 = 0;
    goto L_3f13d4;
L_3f13a0:
    t23 = *G<u8>(r4 + 0x40);
    if (t23 != 0) { *G<u8>(r4 + 0x40) = ((t23 != 0) ? 0 : t23); }
    r0 = ((t23 != 0) ? 0 : t23);
    if (t23 != 0) goto L_3f1240;
    return r0;
L_3f13c0:
    *G<u32>(r5 + 0x2c) = *G<u32>(r1 + 0x1c);
    *G<u32>(r5 + 0x30) = *G<u32>(r1 + 0x20);
    r0 = *G<u32>(r1 + 0x24);
L_3f13d4:
    *G<u32>(r5 + 0x34) = r0;
L_3f13d8:
    t27 = *G<u8>(r4 + 0x40);
    t28 = *G<u32>(r4 + 0x10);
    t29 = *G<u32>(t28 + 0x4c);
    t30 = ((t27 == 0) ? (((t27 != 0) ? (t29 | 0x80) : t29) & 0xffffff7f) : ((t27 != 0) ? (t29 | 0x80) : t29));
    *G<u32>(t28 + 0x4c) = t30;
    return t28;
}

// 0x3f1410: machine-generated draft
GFUNC(0x3f1410, u32, sub_3F1410, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u32>(r0 + 0xc);
    t2 = ((r1 == 0) ? (((r1 != 0) ? (t1 | 1) : t1) & 0xfffffffe) : ((r1 != 0) ? (t1 | 1) : t1));
    *G<u32>(r0 + 0xc) = t2;
    return r0;
}

// 0x3f1428: machine-generated draft
// not decompiled yet: sub_1E3F30, sub_2EC880, sub_320C24
GFUNC(0x3f1428, u32, sub_3F1428, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{}, t4{}, t6{};
    t1 = (u32)sub_320C24(0xf0, 0, 0, r3);
    if (t1 != 0) { t3 = (u32)sub_2EC880(t1); }
    *G<u32>(r0 + 0x10) = ((t1 != 0) ? t3 : t1);
    t4 = (u32)sub_320C24(4, 0, 0, 0);
    if (t4 != 0) { t6 = (u32)sub_1E3F30(t4); }
    *G<u32>(r0 + 0x30) = ((t4 != 0) ? t6 : t4);
    return ((t4 != 0) ? t6 : t4);
}

// 0x3f1464: machine-generated draft
GFUNC(0x3f1464, u32, sub_3F1464, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x3f1468: machine-generated draft
GFUNC(0x3f1468, u32, sub_3F1468, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x3f146c: machine-generated draft
// not decompiled yet: sub_320C24
GFUNC(0x3f146c, u32, sub_3F146C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{};
    t1 = *G<u32>(r0 + 0x44);
    r4 = r0;
    r0 = t1;
    if (t1 == 0) {
        t2 = (u32)sub_320C24(0x38, 0, 0, r3);
        t3 = xr.r1;
        r0 = t2;
        r1 = t3;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t2 != 0) {
            *G<u8>(r0) = 0;
            *G<u32>(r0 + 4) = 0x4c92d8;
            *G<u32>(r0 + 8) = 0;
            *G<float>(r0 + 0x28) = 0.0f;
            r2 = 0x4c92d8;
            r3 = 0;
            r1 = r0 + 4;
            f0 = 0.0f;
        }
        *G<u32>(r4 + 0x44) = r0;
    }
    return r0;
}

// 0x3f14bc: machine-generated draft
GFUNC(0x3f14bc, u32, sub_3F14BC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    bool cnd_3f14bc{};
    t1 = *G<u32>(r0 + 0xc);
    if (r1 == 0) { *G<u32>(r0 + 0xc) = ((r1 == 0) ? (t1 & 0xfffffeff) : r1); }
    cnd_3f14bc = r1 == 0;
    r2 = t1;
    r1 = ((r1 == 0) ? (t1 & 0xfffffeff) : r1);
    if (!(cnd_3f14bc)) {
        *G<u32>(r0 + 0xc) = r2 | 0x100;
        t2 = *G<u32>(r1);
        *G<u32>(r0 + 0x48) = t2;
        *G<float>(r0 + 0x4c) = f0;
        r2 = r2 | 0x100;
        r1 = t2;
    }
    return r0;
}

// 0x3f14e8: machine-generated draft
// not decompiled yet: sub_17921C
GFUNC(0x3f14e8, u32, sub_3F14E8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f1{};
    u32 t1{}, t2{};
    float t3{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u32>(r0 + 0x10);
    *G<float>(fr + 0) = 0.0f;
    *G<float>(fr + 4) = 0.0f;
    *G<float>(fr + 8) = 0.0f;
    *G<float>(fr + 0xc) = 0.0f;
    *G<float>(fr + 0x10) = 0.0f;
    *G<float>(fr + 0x14) = 0.0f;
    t2 = (u32)sub_17921C(t1, fr + 0, r2, r3);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t2;
    if (t2 != 0) {
        t3 = subf_41B9D4(fr + 0);
        *G<float>(r4 + 0x34) = t3 * 0.5f;
        r0 = fr + 0;
        r14 = 0;
        f0 = t3 * 0.5f;
        f1 = 0.5f;
    }
    return r0;
}

// 0x3f1548: machine-generated draft
// not decompiled yet: sub_31ADF4
GFUNC(0x3f1548, u32, sub_3F1548, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    *G<u32>(r0 + 0x1c) = r1;
    if (!((r2 == 0) || (r1 == 0))) {
        t1 = *G<u32>(r0 + 0xc);
        *G<u32>(r0 + 0xc) = t1 | 0x200;
        return sub_31ADF4(*G<u32>(0x540c78), r1, t1 | 0x200, r3);
    }
    return r0;
}

// 0x3f1578: machine-generated draft
GFUNC(0x3f1578, u32, sub_3F1578, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0x4ccd30;
    *G<u16>(r0 + 4) = r1;
    *G<u32>(r0 + 8) = r2;
    *G<u32>(r0 + 0xc) = 0;
    *G<u32>(r0 + 0x10) = 0;
    *G<u32>(r0 + 0x14) = 0;
    *G<u32>(r0 + 0x18) = 0;
    *G<u32>(r0 + 0x1c) = 0;
    *G<u32>(r0 + 0x20) = 0;
    *G<float>(r0 + 0x24) = 1.0f;
    *G<u32>(r0 + 0x28) = 0xffffffff;
    *G<u8>(r0 + 0x2c) = 0;
    *G<u32>(r0 + 0x30) = 0;
    *G<float>(r0 + 0x34) = 0.0f;
    *G<u32>(r0 + 0x38) = 0;
    *G<u32>(r0 + 0x3c) = 0;
    *G<u8>(r0 + 0x40) = 0;
    *G<u8>(r0 + 0x41) = 9;
    *G<u32>(r0 + 0x44) = 0;
    *G<float>(r0 + 0x4c) = 0.20000000298023224f;
    return r0;
}

// 0x3f15f4: machine-generated draft
// not decompiled yet: sub_1E3F3C, sub_31F138, sub_321AB0
GFUNC(0x3f15f4, u32, sub_3F15F4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t15{}, t17{}, t18{}, t19{}, t21{}, t22{}, t23{}, t25{}, t26{}, t27{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t14{}, t16{};
    t1 = *G<u32>(r0 + 0x10);
    *G<u32>(r0) = 0x4ccd30;
    r4 = r0;
    r2 = 0x4ccd30;
    r1 = t1;
    r5 = 0;
    if (t1 != 0) {
        t4 = vcallx(r1, 1, r1, *G<u32>(*G<u32>(r1) + 4), r3, f0, f1);
        *G<u32>(r4 + 0x10) = r5;
        r0 = t4;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    t5 = *G<u32>(r4 + 0x30);
    r0 = t5;
    if (t5 != 0) {
        t6 = (u32)sub_1E3F3C(r0, 0, 0, r3);
        t7 = (u32)sub_321AB0(t6, 0, 0, 0);
        t8 = xr.r1;
        *G<u32>(r4 + 0x30) = r5;
        r0 = t7;
        r1 = t8;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t9 = *G<u32>(r4 + 0xc);
    if ((t9 & 0x200) != 0) { t10 = *G<u32>(r4 + 0x1c); }
    if (((t9 & 0x200) != 0) && ((((t9 & 0x200) != 0) ? t10 : r1) != 0)) { t11 = *G<u32>(0x540c78); }
    t12 = ((((t9 & 0x200) != 0) && ((((t9 & 0x200) != 0) ? t10 : r1) != 0)) ? t11 : t9);
    if (((t9 & 0x200) != 0) && ((((t9 & 0x200) != 0) ? t10 : r1) != 0)) { t13 = (u32)sub_31F138(t12, (((t9 & 0x200) != 0) ? t10 : r1), r2, r3); }
    if (((t9 & 0x200) != 0) && ((((t9 & 0x200) != 0) ? t10 : r1) != 0)) { t14 = xr.s0; }
    t15 = ((((t9 & 0x200) != 0) && ((((t9 & 0x200) != 0) ? t10 : r1) != 0)) ? t13 : t12);
    t16 = ((((t9 & 0x200) != 0) && ((((t9 & 0x200) != 0) ? t10 : r1) != 0)) ? t14 : f0);
    t17 = *G<u32>(r4 + 0x20);
    if (t17 != 0) { t18 = *G<u32>(0x540c78); }
    if (t17 != 0) { t19 = (u32)sub_31F138(((t17 != 0) ? t18 : t15), t17, r2, r3); }
    t21 = *G<u32>(r4 + 0x1c);
    if (t21 != 0) { t22 = *G<u32>(0x540c78); }
    if (t21 != 0) { t23 = (u32)sub_31F138(((t21 != 0) ? t22 : ((t17 != 0) ? t19 : ((t17 != 0) ? t18 : t15))), t21, r2, r3); }
    t25 = ((t21 != 0) ? t23 : ((t21 != 0) ? t22 : ((t17 != 0) ? t19 : ((t17 != 0) ? t18 : t15))));
    t26 = *G<u32>(r4 + 0x44);
    if (t26 != 0) { t27 = (u32)sub_321AB0(t26, 0, 0, r3); }
    return sub_321AB0(r4, 0, 0, r3);
}

// 0x3f16a4: machine-generated draft
// not decompiled yet: sub_1E3F3C, sub_31F138, sub_321AB0
GFUNC(0x3f16a4, u32, sub_3F16A4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t15{}, t17{}, t18{}, t19{}, t21{}, t22{}, t23{}, t25{}, t26{}, t27{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t14{}, t16{};
    t1 = *G<u32>(r0 + 0x10);
    *G<u32>(r0) = 0x4ccd30;
    r4 = r0;
    r1 = 0x4ccd30;
    r5 = 0;
    r0 = t1;
    if (t1 != 0) {
        t4 = vcallx(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3, f0, f1);
        *G<u32>(r4 + 0x10) = r5;
        r1 = 0;
        r0 = t4;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t5 = *G<u32>(r4 + 0x30);
    r0 = t5;
    if (t5 != 0) {
        t6 = (u32)sub_1E3F3C(r0, 0, 0, r3);
        t7 = (u32)sub_321AB0(t6, 0, 0, 0);
        t8 = xr.r1;
        *G<u32>(r4 + 0x30) = r5;
        r0 = t7;
        r1 = t8;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t9 = *G<u32>(r4 + 0xc);
    if ((t9 & 0x200) != 0) { t10 = *G<u32>(r4 + 0x1c); }
    if (((t9 & 0x200) != 0) && ((((t9 & 0x200) != 0) ? t10 : r1) != 0)) { t11 = *G<u32>(0x540c78); }
    t12 = ((((t9 & 0x200) != 0) && ((((t9 & 0x200) != 0) ? t10 : r1) != 0)) ? t11 : t9);
    if (((t9 & 0x200) != 0) && ((((t9 & 0x200) != 0) ? t10 : r1) != 0)) { t13 = (u32)sub_31F138(t12, (((t9 & 0x200) != 0) ? t10 : r1), r2, r3); }
    if (((t9 & 0x200) != 0) && ((((t9 & 0x200) != 0) ? t10 : r1) != 0)) { t14 = xr.s0; }
    t15 = ((((t9 & 0x200) != 0) && ((((t9 & 0x200) != 0) ? t10 : r1) != 0)) ? t13 : t12);
    t16 = ((((t9 & 0x200) != 0) && ((((t9 & 0x200) != 0) ? t10 : r1) != 0)) ? t14 : f0);
    t17 = *G<u32>(r4 + 0x20);
    if (t17 != 0) { t18 = *G<u32>(0x540c78); }
    if (t17 != 0) { t19 = (u32)sub_31F138(((t17 != 0) ? t18 : t15), t17, r2, r3); }
    t21 = *G<u32>(r4 + 0x1c);
    if (t21 != 0) { t22 = *G<u32>(0x540c78); }
    if (t21 != 0) { t23 = (u32)sub_31F138(((t21 != 0) ? t22 : ((t17 != 0) ? t19 : ((t17 != 0) ? t18 : t15))), t21, r2, r3); }
    t25 = ((t21 != 0) ? t23 : ((t21 != 0) ? t22 : ((t17 != 0) ? t19 : ((t17 != 0) ? t18 : t15))));
    t26 = *G<u32>(r4 + 0x44);
    if (t26 != 0) { t27 = (u32)sub_321AB0(t26, 0, 0, r3); }
    return r4;
}

// 0x3f174c: machine-generated draft
// not decompiled yet: sub_2DA458
GFUNC(0x3f174c, u32, sub_3F174C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t3{};
    t3 = (u32)sub_2DA458(*G<u32>(*G<u32>(0x540914)), 2);
    return ((t3 != 0) ? 1 : t3);
}

// 0x3f1774: machine-generated draft
// not decompiled yet: sub_2DA458
GFUNC(0x3f1774, u32, sub_3F1774, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t3{};
    t3 = (u32)sub_2DA458(*G<u32>(*G<u32>(0x540914)), 2);
    return ((t3 != 0) ? 1 : t3);
}

// 0x3f179c: machine-generated draft
// not decompiled yet: sub_26CAC4
GFUNC(0x3f179c, u32, sub_3F179C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    return sub_26CAC4(*G<u32>(*G<u32>(0x540914)), 0, 0, 2, 0.30000001192092896f, f1, 0, 0, f2, f3);
}

// 0x3f17c4: machine-generated draft
GFUNC(0x3f17c4, u32, sub_3F17C4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float t1{}, t10{}, t11{}, t12{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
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
    *G<float>(r0 + 0x38) = 0.0f;
    *G<float>(r0 + 0x34) = 0.0f;
    *G<float>(r0 + 0x30) = 0.0f;
    *G<float>(r0 + 0x3c) = 1.0f;
    *G<float>(r0 + 0x20) = t9;
    *G<float>(r0 + 0x24) = t10;
    *G<float>(r0 + 0x28) = t11;
    *G<float>(r0 + 0x2c) = t12;
    return r0;
}

// 0x3f1800: machine-generated draft
// not decompiled yet: sub_31CA70
GFUNC(0x3f1800, u32, sub_3F1800, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    float t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = (u32)sub_31CA70(fr + 0, fr + 4, 0, 0, ((f0 * 40.7436637878418f) * 0.02454369328916073f) * 40.7436637878418f, 0.0f, 0, 0, 0.02454369328916073f);
    t2 = *G<float>(r1);
    t3 = *G<float>(r1 + 4);
    t4 = *G<float>(r1 + 8);
    t5 = *G<float>(fr + 4);
    t6 = *G<float>(fr + 0);
    t7 = (1.0f - t5) * (t3 * (1.0f / sqrtf((((t2 * t2) + t3 * t3) + t4 * t4))));
    t8 = (1.0f - t5) * (t2 * (1.0f / sqrtf((((t2 * t2) + t3 * t3) + t4 * t4))));
    t9 = (t2 * (1.0f / sqrtf((((t2 * t2) + t3 * t3) + t4 * t4)))) * (t2 * (1.0f / sqrtf((((t2 * t2) + t3 * t3) + t4 * t4))));
    t10 = (t3 * (1.0f / sqrtf((((t2 * t2) + t3 * t3) + t4 * t4)))) * (t3 * (1.0f / sqrtf((((t2 * t2) + t3 * t3) + t4 * t4))));
    t11 = (t4 * (1.0f / sqrtf((((t2 * t2) + t3 * t3) + t4 * t4)))) * (t4 * (1.0f / sqrtf((((t2 * t2) + t3 * t3) + t4 * t4))));
    t12 = (t7 * (t4 * (1.0f / sqrtf((((t2 * t2) + t3 * t3) + t4 * t4))))) + t6 * (t2 * (1.0f / sqrtf((((t2 * t2) + t3 * t3) + t4 * t4))));
    t13 = (t8 * (t4 * (1.0f / sqrtf((((t2 * t2) + t3 * t3) + t4 * t4))))) - t6 * (t3 * (1.0f / sqrtf((((t2 * t2) + t3 * t3) + t4 * t4))));
    t14 = (t7 * (t4 * (1.0f / sqrtf((((t2 * t2) + t3 * t3) + t4 * t4))))) - t6 * (t2 * (1.0f / sqrtf((((t2 * t2) + t3 * t3) + t4 * t4))));
    t15 = (t8 * (t4 * (1.0f / sqrtf((((t2 * t2) + t3 * t3) + t4 * t4))))) + t6 * (t3 * (1.0f / sqrtf((((t2 * t2) + t3 * t3) + t4 * t4))));
    t16 = (t8 * (t3 * (1.0f / sqrtf((((t2 * t2) + t3 * t3) + t4 * t4))))) + t6 * (t4 * (1.0f / sqrtf((((t2 * t2) + t3 * t3) + t4 * t4))));
    t17 = (t8 * (t3 * (1.0f / sqrtf((((t2 * t2) + t3 * t3) + t4 * t4))))) - t6 * (t4 * (1.0f / sqrtf((((t2 * t2) + t3 * t3) + t4 * t4))));
    *G<float>(r0) = t5 + (1.0f - t5) * t9;
    *G<float>(r0 + 4) = t17;
    *G<float>(r0 + 8) = t15;
    *G<float>(r0 + 0xc) = 0.0f;
    *G<float>(r0 + 0x10) = t16;
    *G<float>(r0 + 0x14) = t5 + (1.0f - t5) * t10;
    *G<float>(r0 + 0x18) = t14;
    *G<float>(r0 + 0x1c) = 0.0f;
    *G<float>(r0 + 0x20) = t13;
    *G<float>(r0 + 0x24) = t12;
    *G<float>(r0 + 0x28) = t5 + (1.0f - t5) * t11;
    *G<float>(r0 + 0x2c) = 0.0f;
    *G<float>(r0 + 0x30) = 0.0f;
    *G<float>(r0 + 0x34) = 0.0f;
    *G<float>(r0 + 0x38) = 0.0f;
    *G<float>(r0 + 0x3c) = 1.0f;
    return r0;
}

// 0x3f1924: machine-generated draft
// not decompiled yet: sub_149668, sub_2AF790, sub_30BE54, sub_30BE68, sub_3F1800
GFUNC(0x3f1924, u32, sub_3F1924, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t12{}, t2{}, t6{}, t7{}, t8{};
    float t10{}, t11{}, t3{}, t4{}, t5{}, t9{};
    const Frame fr(88);   // 88 bytes of locals
    t1 = (u32)sub_30BE68(0, r1, r2, r3);
    t2 = (u32)sub_30BE54(r0, t1);
    t3 = *G<float>(r2);
    t4 = *G<float>(r2 + 4);
    t5 = *G<float>(r2 + 8);
    *G<float>(fr + 0) = t3;
    *G<float>(fr + 4) = t4;
    *G<float>(fr + 8) = t5;
    t6 = (u32)sub_149668(r0, r0, fr + 0);
    t7 = (u32)sub_3F1800(fr + 0, r1, 0, 0, f0);
    t8 = (u32)sub_2AF790(r0, r0, fr + 0);
    t9 = *G<float>(r2);
    t10 = *G<float>(r2 + 4);
    t11 = *G<float>(r2 + 8);
    *G<float>(fr + 0) = -t9;
    *G<float>(fr + 4) = -t10;
    *G<float>(fr + 8) = -t11;
    t12 = (u32)sub_149668(r0, r0, fr + 0);
    return r0;
}

// 0x3f19cc: machine-generated draft
// not decompiled yet: sub_2FA37C
GFUNC(0x3f19cc, u32, sub_3F19CC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t2{}, t3{}, t6{}, t7{};
    bool cnd_3f1a1c{};
    t2 = *G<u32>(*G<u32>(r0 + 0x14) + 8);
    r5 = r0;
    r7 = r1;
    r0 = t2;
    if ((t2 & 1) != 0) {
        t3 = *G<u16>(r5 + 0x10);
        r6 = t3;
        r4 = 0;
        if ((s32)t3 > (s32)0) {
        L_3f19f8:
            t6 = *G<u32>(*G<u32>(*G<u32>(r5 + 0xc) + ((u32)(u16)r4 << 2)) + 0x10);
            r0 = t6;
            r1 = (u32)(u16)r4;
            if (t6 != 0) {
                t7 = (u32)sub_2FA37C(r0, r7, 0, r3, f0, f1, 0, 0, f2, f3);
                r2 = 0;
                r1 = 0;
                r0 = t7;
                r3 = 0;
                r14 = 0;
            }
            cnd_3f1a1c = (s32)(r4 + 1) < (s32)r6;
            r4 = r4 + 1;
            if (cnd_3f1a1c) goto L_3f19f8;
        }
    }
    return r0;
}
