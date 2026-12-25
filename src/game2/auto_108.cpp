// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x412c5c: machine-generated draft
// not decompiled yet: sub_26899C, sub_268AA8, sub_413270
GFUNC(0x412c5c, u32, sub_412C5C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t11{}, t2{}, t3{}, t5{}, t6{}, t7{}, t9{};
    const Frame fr(56);   // 56 bytes of locals
    *G<u32>(fr + 8) = r1;
    *G<u32>(fr + 0xc) = r1;
    *G<u32>(fr + 0x10) = r1 + r2;
    *G<u8>(fr + 0x14) = 0;
    t1 = *G<u32>(r0 + 0x294);
    if ((s32)t1 > (s32)0) { *G<u32>(fr + 0) = 1; }
    *G<u32>(fr + 4) = 0x10244;
    if ((s32)t1 <= (s32)0) { *G<u32>(fr + 0) = 0; }
    t2 = (u32)sub_268AA8(fr + 8, fr + 0, 8);
    *G<u32>(fr + 0x1c) = 0xf02d5;
    *G<u32>(fr + 0x18) = 0;
    t3 = (u32)sub_268AA8(fr + 8, fr + 0x18, 8);
    *G<u32>(fr + 0) = *G<u32>(r0 + 0x290);
    t5 = (u32)sub_26899C(0, fr + 8, 0x2d6, r0 + 0x90, 0.0f, 0.0f, *G<u32>(fr + 0));
    t6 = *G<u32>(r0 + 0x294);
    if ((s32)t6 > (s32)0) { *G<u32>(fr + 0x20) = 0; }
    r4 = r0;
    r6 = 0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = fr + 8;
    r0 = t6;
    if ((s32)t6 > (s32)0) {
        *G<u32>(fr + 0x24) = 0xf02a5;
        t7 = (u32)sub_268AA8(r5, fr + 0x20, 8);
        *G<u32>(fr + 0) = *G<u32>(r4 + 0x290);
        t9 = (u32)sub_26899C(0, r5, 0x2a6, r4 + 0x90, 0.0f, 0.0f, *G<u32>(fr + 0));
        r0 = t9;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    t10 = (u32)sub_413270(r4, fr + 8);
    t11 = *G<u32>(fr + 0xc);
    return t11 - *G<u32>(fr + 8);
}

// 0x412d60: machine-generated draft
// not decompiled yet: sub_31888C, sub_3218EC
GFUNC(0x412d60, u32, sub_412D60, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t15{}, t16{}, t2{}, t3{}, t5{}, t6{}, t7{}, t8{};
    bool cnd_412de4{}, cnd_412e1c{}, cnd_412e30{};
    const Frame fr(56);   // 56 bytes of locals
    *G<u32>(fr + 4) = r0;
    *G<u32>(fr + 8) = r1;
    *G<u32>(fr + 12) = r2;
    *G<u32>(fr + 16) = r3;
    t1 = *G<u32>((r1 + (r2 << 2)) + 8);
    t2 = *G<u32>(t1 + 0x38);
    t3 = *G<u32>(t1 + 0x30);
    t5 = (u32)sub_3218EC(*G<u32>(fr + 0x10), 0, r2);
    *G<u32>(fr + 0) = t5;
    t6 = *G<u32>(t1 + 0x34);
    r0 = t6;
    r10 = 0xffffffff;
    r11 = 0;
    r7 = t1;
    r1 = 0;
    r9 = t2 + t1;
    r8 = t3 + t1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = 0;
    if ((s32)t6 > (s32)0) {
    L_412da4:
        t7 = *G<u32>(fr + 0);
        t8 = *G<u32>(r8 + (r4 << 3));
        t10 = (u32)sub_31888C(*G<u32>(fr + 0x10), t8 + r9, t7);
        t11 = xr.r1;
        r5 = r8 + (r4 << 3);
        r2 = 0;
        r0 = t10;
        r6 = t8 + r9;
        r1 = t11;
        r3 = 0;
        r14 = 0;
        if (t10 == 0) {
            t13 = (u32)(s32)*G<s8>(r6 + *G<u32>(fr + 0));
            r0 = t13;
            if (t13 == 0) goto L_412e08;
            if (r0 == 0x2e) goto L_412e08;
        }
        t14 = *G<u32>(r7 + 0x34);
        cnd_412de4 = (s32)t14 > (s32)(r4 + 1);
        r0 = t14;
        r4 = r4 + 1;
        if (cnd_412de4) goto L_412da4;
    }
L_412df4:
    t15 = *G<u32>(fr + 4);
    *G<u32>(t15) = r10;
    *G<u8>(t15 + 4) = r11;
    return t15;
L_412e08:
    t16 = *G<u32>(r5 + 4);
    r0 = t16;
    r10 = (((s32)(u32)(u16)t16 >= (s32)0x88) ? 0xffffffff : (u32)(u16)t16);
    if ((s32)(u32)(u16)t16 >= (s32)0x88) goto L_412df4;
    cnd_412e1c = (s32)r10 >= (s32)0x78;
    r0 = r10;
    r11 = (((s32)r10 >= (s32)0x78) ? 4 : r11);
    r10 = (((s32)r10 >= (s32)0x78) ? (r10 - 0x78) : r10);
    if (cnd_412e1c) goto L_412df4;
    cnd_412e30 = (s32)r10 >= (s32)0x70;
    r11 = (((s32)r10 >= (s32)0x70) ? 3 : r11);
    r10 = (((s32)r10 >= (s32)0x70) ? (r0 - 0x70) : r10);
    if (cnd_412e30) goto L_412df4;
    r11 = (((s32)r10 < (s32)0x10) ? 1 : (((s32)r10 >= (s32)0x10) ? 2 : r11));
    r10 = (((s32)r10 >= (s32)0x10) ? (r0 - 0x10) : r10);
    goto L_412df4;
}

// 0x412e54: machine-generated draft
// not decompiled yet: sub_268AA8, sub_31C1A4
GFUNC(0x412e54, u32, sub_412E54, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t3{}, t30{}, t32{}, t33{}, t35{}, t36{}, t38{}, t39{}, t40{}, t41{}, t42{}, t44{}, t45{}, t47{}, t48{}, t49{}, t5{}, t50{}, t57{}, t58{}, t6{}, t60{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{}, t7{}, t71{}, t8{}, t9{};
    bool cnd_412e98{}, cnd_412ee8{}, cnd_413030{}, cnd_413040{};
    const Frame fr(296);   // 296 bytes of locals
    *G<u32>(fr + 244) = r0;
    *G<u32>(fr + 248) = r1;
    *G<u32>(fr + 252) = r2;
    *G<u32>(fr + 256) = r3;
    *G<u32>(fr + 0xc8) = 0x1030703;
    *G<u32>(fr + 0xbc) = 1 + (u32)((s32)r3 >> 0x1f);
    *G<u32>(fr + 0xdc) = r0 + (r2 << 2);
    t2 = *G<u16>(*G<u32>((r0 + (r2 << 2)) + 8) + 0x12);
    r12 = 0x10;
    r5 = 1;
    r7 = r0;
    r8 = fr + 0xd0;
    r9 = fr + 0xd4;
    r2 = 0;
    r4 = t2;
    r0 = 0;
L_412e98:
    cnd_412e98 = r12 != 1;
    r2 = (((r4 & lslr(r5, r0)) != 0) ? (r2 + 1) : r2);
    r12 = r12 - 1;
    r0 = r0 + 1;
    if (cnd_412e98) goto L_412e98;
    if (r8 != 0) { *G<u32>(fr + 0xd0) = r2; }
    if (r9 != 0) { *G<u32>(fr + 0xd4) = r4; }
    *G<u32>(fr + 0xd8) = r7 + (r3 << 2);
    if ((s32)r3 < (s32)0) { t3 = *G<u32>(fr + 0xdc); }
    t5 = *G<u16>(*G<u32>((((s32)r3 < (s32)0) ? t3 : (r7 + (r3 << 2))) + 8) + 0x12);
    r0 = 0;
    r2 = 0;
    r4 = fr + 0xcc;
    r6 = fr + 0xc0;
    r12 = 0x10;
    r7 = t5;
L_412ee8:
    cnd_412ee8 = r12 != 1;
    r2 = (((r7 & lslr(r5, r0)) != 0) ? (r2 + 1) : r2);
    r12 = r12 - 1;
    r0 = r0 + 1;
    if (cnd_412ee8) goto L_412ee8;
    if (r4 != 0) { *G<u32>(fr + 0xcc) = r2; }
    if (r6 != 0) { *G<u32>(fr + 0xc0) = r7; }
    if ((s32)r3 >= (s32)0) { t6 = *G<u32>(fr + 0xd8); }
    if ((s32)r3 < (s32)0) { t7 = *G<u32>(fr + 0xdc); }
    t8 = *G<u32>((((s32)r3 < (s32)0) ? t7 : (((s32)r3 >= (s32)0) ? t6 : r0)) + 8);
    t9 = *G<u32>(t8 + 0x28);
    r0 = t9;
    r8 = fr + 0x30;
    r2 = 0;
    r9 = 0xff;
    r6 = t8;
    r11 = t9 + t8;
L_412f30:
    *G<u32>(r8 + (r2 << 2)) = 0x1f1f1f1f;
    t10 = *G<u32>(r6 + 0x2c);
    r0 = t10;
    r7 = 0;
    if ((s32)t10 > (s32)0) {
    L_412f48:
        r0 = 0;
        r12 = r11 + (r7 << 3);
        r3 = 0;
        goto L_41301c;
    L_412f58:
        t11 = *G<u16>(r12 + 4);
        r4 = t11;
        if ((t11 & lslr(r5, r3)) != 0) {
            t12 = *G<u16>(r12);
            r10 = t12;
            r4 = 0x1f;
            switch (t12) {
                case 0: goto L_412f9c;
                case 1: goto L_412fa8;
                case 2: goto L_412fb0;
                case 3: goto L_412fbc;
                case 4: goto L_412fcc;
                case 5: goto L_412fd4;
                case 6: goto L_412fe4;
                case 7: goto L_413000;
                case 8: goto L_412ff4;
            }
            goto L_413000;
        L_412f9c:
            r4 = r0;
            r0 = r0 + 1;
            goto L_413000;
        L_412fa8:
            r4 = r0 + 4;
            goto L_412fb4;
        L_412fb0:
            r4 = r0 + 8;
        L_412fb4:
            r0 = r0 + 1;
            goto L_413000;
        L_412fbc:
            r4 = ((r0 < 2) ? (r0 + 0xc) : r4);
            if (r0 >= 2) goto L_413000;
            goto L_412fb4;
        L_412fcc:
            r4 = 0x10;
            goto L_413000;
        L_412fd4:
            r4 = ((r0 < 2) ? (r0 + 0xe) : r4);
            if (r0 >= 2) goto L_413000;
            goto L_412fb4;
        L_412fe4:
            r4 = ((r0 < 2) ? (r0 + 0x16) : r4);
            if (r0 >= 2) goto L_413000;
            goto L_412fb4;
        L_412ff4:
            r4 = ((r0 < 3) ? (r0 + 0x12) : r4);
            if (r0 < 3) goto L_412fb4;
        L_413000:
            t13 = *G<u32>(r8 + (r2 << 2));
            *G<u32>(r8 + (r2 << 2)) = lslr(r4, (r3 << 3)) | (t13 & ~lslr(r9, (r3 << 3)));
            r10 = t13 & ~lslr(r9, (r3 << 3));
            r14 = t13;
            r4 = lslr(r4, (r3 << 3)) | (t13 & ~lslr(r9, (r3 << 3)));
        }
        r3 = r3 + 1;
    L_41301c:
        t14 = *G<u16>(r12 + 2);
        r4 = t14;
        if (t14 == r2) {
            if ((s32)r3 < (s32)4) goto L_412f58;
        }
        t15 = *G<u32>(r6 + 0x2c);
        cnd_413030 = (s32)t15 > (s32)(r7 + 1);
        r0 = t15;
        r7 = r7 + 1;
        if (cnd_413030) goto L_412f48;
    }
    cnd_413040 = (s32)(r2 + 1) < (s32)7;
    r2 = r2 + 1;
    if (cnd_413040) goto L_412f30;
    t16 = *G<u32>(fr + 0xdc);
    t17 = *G<u32>(fr + 0xbc);
    t18 = *G<u32>(t16 + 8);
    t19 = *G<u32>(0x4be840);
    t20 = *G<u32>(0x4be844);
    t21 = *G<u32>(0x4be848);
    t22 = *G<u32>(0x4be84c);
    t23 = *G<u32>(t18 + 8);
    t24 = *G<u32>(0x4be850);
    t25 = *G<u32>(0x4be854);
    t26 = *G<u32>(0x4be858);
    t27 = *G<u32>(0x4be85c);
    *G<u32>(fr + 8) = t19;
    *G<u32>(fr + 0xc) = t20;
    *G<u32>(fr + 0x10) = t21;
    *G<u32>(fr + 0x14) = t22;
    *G<u32>(fr + 0x18) = t24;
    *G<u32>(fr + 0x1c) = t25;
    *G<u32>(fr + 0x20) = t26;
    *G<u32>(fr + 0x24) = t27;
    r0 = fr + 0x18;
    r5 = 0x4be830;
    r1 = t19;
    r6 = t24;
    r2 = t20;
    r3 = t21;
    r12 = t22;
    r4 = t23;
    r7 = t25;
    r8 = t26;
    r9 = t27;
    if (t17 != 0) {
        t28 = *G<u32>(fr + 0xd0);
        *G<u32>(fr + 0x4c) = t28;
        t30 = *G<u32>(*G<u32>(fr + 0xd8) + 8);
        *G<u32>(fr + 0xc4) = *G<u32>(t30 + 8);
        t32 = *G<u8>(t30 + 0x14);
        t33 = *G<u32>(fr + 8);
        *G<u32>(fr + 8) = t33 | (t32 & 3);
        r1 = t28;
        r0 = t32;
        r2 = t33 | (t32 & 3);
        r3 = t32 & 3;
        if (t32 != 0) {
            r2 = *G<u32>(r5 + 0x28) | 0x100;
            if (r0 != 1) {
                if (r0 == 2) goto L_413104;
                goto L_413140;
            }
            *G<u32>(fr + 0x18) = r6 | 0x80000000;
            t35 = *G<u32>(fr + 0xd8);
            *G<u32>(fr + 0x20) = r2;
            t36 = *G<u32>(fr + 0x10);
            t38 = *G<u8>(*G<u32>(t35 + 8) + 0x16);
            *G<u32>(fr + 0x10) = t38 | t36;
            r0 = t38 | t36;
            r1 = t36;
            goto L_413140;
        L_413104:
            t39 = *G<u32>(fr + 0xd8);
            *G<u32>(fr + 0x20) = r2;
            t40 = *G<u32>(fr + 8);
            t41 = *G<u32>(t39 + 8);
            t42 = *G<u8>(t41 + 0x17);
            t44 = ((t40 | (0xffffff00 + (t42 << 8))) | (0xfffff000 + (r1 << 0xc))) | ((u32)*G<u8>(t41 + 0x15) << 0x10);
            *G<u32>(fr + 8) = t44 | 0x1000000;
            r0 = t44 | 0x1000000;
            r12 = 0xffffff00 + (t42 << 8);
            r3 = t40;
            r6 = 0xfffff000;
            r2 = 0xfffff000 + (r1 << 0xc);
            r1 = (t40 | (0xffffff00 + (t42 << 8))) | (0xfffff000 + (r1 << 0xc));
        }
    }
L_413140:
    t45 = (u32)sub_31C1A4(fr + 0x50, 0x4be860, 0x60, r3);
    *G<u32>(fr + 0x50) = *G<u32>(fr + 0xd4);
    t47 = *G<u32>(fr + 0xbc);
    t48 = *G<u32>(fr + 0xd0);
    *G<u32>(fr + 0x58) = t48 - 1;
    *G<u32>(fr + 0x60) = t48 - 1;
    t49 = *G<u32>(fr + 0xcc);
    *G<u32>(fr + 0x70) = t49;
    t50 = *G<u32>(fr + 0x30);
    *G<u32>(fr + 0x68) = t49 - 1;
    *G<u32>(fr + 0x78) = t50;
    *G<u32>(fr + 0x80) = *G<u32>(fr + 0x34);
    *G<u32>(fr + 0x84) = *G<u32>(fr + 0x38);
    *G<u32>(fr + 0x88) = *G<u32>(fr + 0x3c);
    *G<u32>(fr + 0x8c) = *G<u32>(fr + 0x40);
    *G<u32>(fr + 0x90) = *G<u32>(fr + 0x44);
    *G<u32>(fr + 0x94) = *G<u32>(fr + 0x48);
    t57 = *G<u32>(fr + 0xc8);
    *G<u32>(fr + 0xa8) = (r4 | 0x7f000000) | 0xff0000;
    *G<u32>(fr + 0xa0) = t57;
    t58 = 0x20 + ((0 - ((t47 == 0) ? 2 : ((t47 != 0) ? 0 : t57))) << 2);
    t60 = (u32)sub_268AA8(*G<u32>(fr + 0xf8), fr + 8, t58);
    t62 = (u32)sub_268AA8(*G<u32>(fr + 0xf8), fr + 0x50, 0x60);
    t63 = *G<u32>(fr + 0xbc);
    r1 = 0;
    r2 = 0;
    r0 = t63;
    r3 = 0;
    r14 = 0;
    if (t63 != 0) {
        t64 = *G<u32>(fr + 0x4c);
        t65 = *G<u32>(r5 + 0x94);
        t66 = *G<u32>(r5 + 0x9c);
        t67 = *G<u32>(r5 + 0xa4);
        t68 = *G<u32>(fr + 0xc4);
        *G<u32>(fr + 0xdc) = t65;
        t69 = *G<u32>(fr + 0xc0);
        *G<u32>(fr + 0xec) = t67;
        *G<u32>(fr + 0xe4) = t66;
        *G<u32>(fr + 0xe0) = (t64 - 1) | 0x8000000;
        *G<u32>(fr + 0xe8) = (t68 | 0x7f000000) | 0xff0000;
        *G<u32>(fr + 0xd8) = t69;
        t71 = (u32)sub_268AA8(*G<u32>(fr + 0xf8), fr + 0xd8, 0x18);
        r0 = t71;
        r1 = 0;
        r5 = r5 + 0x9c;
        r3 = 0;
        r2 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x413270: machine-generated draft
// not decompiled yet: sub_26899C, sub_268AA8
GFUNC(0x413270, u32, sub_413270, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t11{}, t13{}, t2{}, t4{}, t6{}, t7{}, t8{};
    const Frame fr(64);   // 64 bytes of locals
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 0xc) = 0;
    t1 = *G<u32>(r0 + 0x8c);
    *G<u32>(fr + 0xc) = 0xf02cb;
    t2 = (u32)sub_268AA8(r1, fr + 8, 8);
    *G<u32>(fr + 0) = ((t1 > 0x200) ? 0x200 : t1);
    t4 = (u32)sub_26899C(0, r1, 0x2cc, *G<u32>(r0 + 0x88), 0.0f, 0.0f, *G<u32>(fr + 0));
    *G<u32>(fr + 0x10) = *G<u32>(0x4be830);
    *G<u32>(fr + 0x14) = 0xf02bf;
    t6 = (u32)sub_268AA8(r1, fr + 0x10, 8);
    t7 = *G<u32>(r0 + 0x294);
    if ((s32)t7 > (s32)0) { *G<u32>(fr + 0x18) = 0; }
    r7 = 0;
    r5 = 0x4be830;
    r4 = r0;
    r6 = r1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t7;
    r1 = 0;
    if ((s32)t7 > (s32)0) {
        *G<u32>(fr + 0x1c) = 0xf029b;
        t8 = (u32)sub_268AA8(r6, fr + 0x18, 8);
        *G<u32>(fr + 0) = *G<u32>(r4 + 0x8c);
        t11 = (u32)sub_26899C(0, r6, 0x29c, *G<u32>(r4 + 0x88), 0.0f, 0.0f, *G<u32>(fr + 0));
        *G<u32>(fr + 0x20) = *G<u32>(r5 + 8);
        *G<u32>(fr + 0x24) = 0xf028f;
        t13 = (u32)sub_268AA8(r6, fr + 0x20, 8);
        r0 = t13;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x41336c: machine-generated draft
// not decompiled yet: sub_30BEF8
GFUNC(0x41336c, u32, sub_41336C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t13{}, t15{}, t17{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t3{}, t4{}, t5{}, t8{}, t9{};
    bool cnd_4134d8{};
    const Frame fr(64);   // 64 bytes of locals
    t1 = *G<u32>((r0 + (r2 << 2)) + 8);
    t2 = *G<u8>(t1 + 6);
    t3 = *G<u32>(t1 + 0x18);
    t4 = *G<u32>(t1 + 0x1c);
    r0 = t4;
    r7 = r1;
    r8 = ((t2 != 0) ? (((t2 != 0) ? 0x290 : 0x2c0) - 0xf) : 0x2b1);
    r5 = t1;
    r4 = 0;
    r6 = t3 + t1;
    r1 = ((t2 != 0) ? 0x290 : 0x2c0);
    if (t4 > 0) {
        r0 = (u32)(u16)r1;
        r9 = ((u32)(u16)r1 | 0x80000000) | 0x300000;
        r11 = 0;
        r10 = 1;
    L_4133c4:
        t5 = *G<u16>(r6 + ((r4 + (r4 << 2)) << 2));
        r0 = (r6 + ((r4 + (r4 << 2)) << 2)) + 4;
        r1 = r6 + ((r4 + (r4 << 2)) << 2);
        r2 = t5;
        if (t5 != 0) {
            if (r2 != 1) {
                if (r2 != 2) goto L_4134d8;
            } else {
                *G<u32>(fr + 0) = *G<u32>(r0);
                *G<u32>(fr + 4) = (u32)(u16)(*G<u16>(r1 + 2) + r8) | 0xf0000;
                t8 = *G<u32>(r7 + 4);
                t9 = *G<u32>(r7 + 8);
                r0 = t8;
                r2 = 8;
                r1 = fr + 0;
                r3 = t9;
                r12 = t8 + 8;
                if ((t8 + 8) > t9) goto L_4134d4;
                t10 = (u32)sub_30BEF8(r0, r1, r2, r3);
                t11 = *G<u32>(r7 + 4);
                r0 = t10;
                r1 = t11 + 8;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                goto L_4134cc;
            }
            *G<u32>(fr + 0) = r11;
            *G<u32>(fr + 4) = r11;
            *G<u32>(fr + 8) = r11;
            *G<u32>(fr + 0xc) = r11;
            *G<u32>(fr + 0x10) = r11;
            *G<u32>(fr + 0x14) = r11;
            *G<u32>(fr + 0) = *G<u16>(r1 + 2);
            *G<u32>(fr + 4) = r9 | 0xf0000;
            t13 = *G<u32>(r0 + 8);
            *G<u32>(fr + 8) = ((t13 << 8) >> 0x18) | (*G<u32>(r0 + 0xc) << 8);
            t15 = *G<u32>(r0 + 8);
            *G<u32>(fr + 0xc) = ((*G<u32>(r0 + 4) >> 8) & 0xffff) | ((t15 << 0x10) & 0xffff0000);
            t17 = *G<u32>(r0);
            *G<u32>(fr + 0x10) = (t17 & 0xffffff) | (*G<u32>(r0 + 4) << 0x18);
            t19 = *G<u32>(r7 + 4);
            t20 = *G<u32>(r7 + 8);
            r1 = fr + 0;
            r2 = 0x18;
            r0 = t19;
            r3 = t20;
            r12 = t19 + 0x18;
            if ((t19 + 0x18) > t20) goto L_4134d4;
            t21 = (u32)sub_30BEF8(r0, r1, r2, r3);
            t22 = *G<u32>(r7 + 4);
            r0 = t21;
            r1 = t22 + 0x18;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        L_4134cc:
            *G<u32>(r7 + 4) = r1;
            goto L_4134d8;
        L_4134d4:
            *G<u8>(r7 + 0xc) = r10;
        }
    L_4134d8:
        t23 = *G<u32>(r5 + 0x1c);
        cnd_4134d8 = t23 > (r4 + 1);
        r0 = t23;
        r4 = r4 + 1;
        if (cnd_4134d8) goto L_4133c4;
    }
    return r0;
}

// 0x4134f0: machine-generated draft
GFUNC(0x4134f0, u32, sub_4134F0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r12{};
    u32 sv_413508_r12{}, sv_413530_r3{}, sv_413548_r3{}, sv_413590_r3{}, sv_4135d0_r2{}, t1{}, t10{}, t11{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_413508{}, cnd_413548{}, cnd_413590{}, cnd_4135d0{};
    t1 = *G<u32>(r0 + 0x290);
    r4 = 8;
    r1 = t1;
    r5 = 8;
    r3 = 0;
    r2 = t1;
L_413508:
    t2 = (r3 + 8) + (((r2 <= 0x100) ? r2 : ((r2 > 0x100) ? 0x100 : r12)) << 2);
    t3 = (((((r2 <= 0x100) ? r2 : ((r2 > 0x100) ? 0x100 : r12)) & 1) == 0) ? t2 : (t2 - 4));
    cnd_413508 = r2 != ((r2 <= 0x100) ? r2 : ((r2 > 0x100) ? 0x100 : r12));
    r3 = t3;
    sv_413508_r12 = ((r2 <= 0x100) ? r2 : ((r2 > 0x100) ? 0x100 : r12));
    r2 = r2 - ((r2 <= 0x100) ? r2 : ((r2 > 0x100) ? 0x100 : r12));
    r12 = sv_413508_r12;
    if (cnd_413508) goto L_413508;
    t4 = *G<u32>(r0 + 0x294);
    r12 = t4;
    r2 = (((s32)t4 > (s32)0) ? 0 : r2);
    sv_413530_r3 = r3 + r5;
    r5 = (((s32)t4 > (s32)0) ? ((r3 + r5) + 8) : r5);
    r3 = sv_413530_r3;
    if ((s32)t4 > (s32)0) {
    L_413548:
        t5 = (r2 + 8) + (((r1 <= 0x100) ? r1 : ((r1 > 0x100) ? 0x100 : r3)) << 2);
        t6 = (((((r1 <= 0x100) ? r1 : ((r1 > 0x100) ? 0x100 : r3)) & 1) == 0) ? t5 : (t5 - 4));
        cnd_413548 = r1 != ((r1 <= 0x100) ? r1 : ((r1 > 0x100) ? 0x100 : r3));
        r2 = t6;
        sv_413548_r3 = ((r1 <= 0x100) ? r1 : ((r1 > 0x100) ? 0x100 : r3));
        r1 = r1 - ((r1 <= 0x100) ? r1 : ((r1 > 0x100) ? 0x100 : r3));
        r3 = sv_413548_r3;
        if (cnd_413548) goto L_413548;
        r3 = r2 + r5;
    }
    t7 = *G<u32>(r0 + 0x8c);
    r1 = t7;
    r4 = r4 + r3;
    r5 = 8;
    r0 = ((t7 <= 0x200) ? t7 : ((t7 > 0x200) ? 0x200 : r0));
    r2 = 0;
L_413590:
    t8 = (r2 + 8) + (((r0 <= 0x100) ? r0 : ((r0 > 0x100) ? 0x100 : r3)) << 2);
    t9 = (((((r0 <= 0x100) ? r0 : ((r0 > 0x100) ? 0x100 : r3)) & 1) == 0) ? t8 : (t8 - 4));
    cnd_413590 = r0 != ((r0 <= 0x100) ? r0 : ((r0 > 0x100) ? 0x100 : r3));
    r2 = t9;
    sv_413590_r3 = ((r0 <= 0x100) ? r0 : ((r0 > 0x100) ? 0x100 : r3));
    r0 = r0 - ((r0 <= 0x100) ? r0 : ((r0 > 0x100) ? 0x100 : r3));
    r3 = sv_413590_r3;
    if (cnd_413590) goto L_413590;
    r0 = (((s32)r12 > (s32)0) ? 0 : ((r2 + r5) + 8));
    r3 = (((s32)r12 > (s32)0) ? ((r2 + r5) + 0x10) : r3);
    if ((s32)r12 > (s32)0) {
    L_4135d0:
        t10 = (r0 + 8) + (((r1 <= 0x100) ? r1 : ((r1 > 0x100) ? 0x100 : r2)) << 2);
        t11 = (((((r1 <= 0x100) ? r1 : ((r1 > 0x100) ? 0x100 : r2)) & 1) == 0) ? t10 : (t10 - 4));
        cnd_4135d0 = r1 != ((r1 <= 0x100) ? r1 : ((r1 > 0x100) ? 0x100 : r2));
        r0 = t11;
        sv_4135d0_r2 = ((r1 <= 0x100) ? r1 : ((r1 > 0x100) ? 0x100 : r2));
        r1 = r1 - ((r1 <= 0x100) ? r1 : ((r1 > 0x100) ? 0x100 : r2));
        r2 = sv_4135d0_r2;
        if (cnd_4135d0) goto L_4135d0;
        r0 = (r0 + r3) + 8;
    }
    return r0 + r4;
}

// 0x41360c: machine-generated draft
// not decompiled yet: sub_268AA8, sub_412E54, sub_41336C
GFUNC(0x41360c, u32, sub_41360C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t2{}, t3{}, t4{}, t5{}, t6{};
    bool cnd_41360c{};
    const Frame fr(44, 4);   // 40 bytes of locals, 1 stack arguments
    *G<u32>(fr + 40) = a4;
    *G<u32>(fr + 8) = *G<u32>(fr + 0x28) + r3;
    *G<u32>(fr + 0) = r3;
    if ((s32)r2 < (s32)0) { *G<u32>(fr + 0x10) = 0; }
    *G<u32>(fr + 4) = r3;
    *G<u8>(fr + 0xc) = 0;
    if ((s32)r2 >= (s32)0) { *G<u32>(fr + 0x10) = 1; }
    *G<u32>(fr + 0x14) = 0x10244;
    t2 = (u32)sub_268AA8(fr + 0, fr + 0x10, 8);
    t3 = (u32)sub_41336C(r0, fr + 0, r1);
    cnd_41360c = (s32)r2 < (s32)0;
    r6 = r0;
    r5 = r1;
    r4 = r2;
    r3 = 0;
    r14 = 0;
    r0 = t3;
    r1 = 0;
    r2 = 0;
    if (!(cnd_41360c)) {
        t4 = (u32)sub_41336C(r6, fr + 0, r4);
        r2 = 0;
        r1 = 0;
        r0 = t4;
        r3 = 0;
        r14 = 0;
    }
    t5 = (u32)sub_412E54(r6, fr + 0, r5, r4);
    t6 = *G<u32>(fr + 4);
    return t6 - *G<u32>(fr + 0);
}

// 0x4136b8: machine-generated draft
GFUNC(0x4136b8, u32, sub_4136B8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r12{};
    u32 t1{}, t10{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_41370c{}, cnd_413770{};
    t1 = *G<u32>((r0 + (r1 << 2)) + 8);
    t2 = *G<u32>(t1 + 0x18);
    t3 = *G<u32>(t1 + 0x1c);
    r1 = 0;
    r3 = 0;
    r6 = 8;
    r12 = t2 + t1;
    r4 = t3;
    if (t3 > 0) {
    L_4136e4:
        t4 = *G<u16>(r12 + ((r1 + (r1 << 2)) << 2));
        r5 = t4;
        if (t4 != 0) {
            r3 = ((r5 == 1) ? (r3 + 8) : r3);
            if (r5 != 1) {
                r3 = ((r5 == 2) ? (r3 + 0x18) : r3);
            }
        }
        cnd_41370c = r4 > (r1 + 1);
        r1 = r1 + 1;
        if (cnd_41370c) goto L_4136e4;
    }
    r5 = r3 + r6;
    if ((s32)r2 >= (s32)0) {
        t5 = *G<u32>((r0 + (r2 << 2)) + 8);
        t6 = *G<u32>(t5 + 0x18);
        t7 = *G<u32>(t5 + 0x1c);
        r0 = 0;
        r1 = 0;
        r3 = t7;
        r12 = t6 + t5;
        if (t7 > 0) {
        L_413748:
            t8 = *G<u16>(r12 + ((r0 + (r0 << 2)) << 2));
            r4 = t8;
            if (t8 != 0) {
                r1 = ((r4 == 1) ? (r1 + 8) : r1);
                if (r4 != 1) {
                    r1 = ((r4 == 2) ? (r1 + 0x18) : r1);
                }
            }
            cnd_413770 = r3 > (r0 + 1);
            r0 = r0 + 1;
            if (cnd_413770) goto L_413748;
        }
        r5 = r5 + r1;
    }
    t9 = (((1 + (u32)((s32)r2 >> 0x1f)) == 0) ? 2 : (((1 + (u32)((s32)r2 >> 0x1f)) != 0) ? 0 : (1 + (u32)((s32)r2 >> 0x1f))));
    t10 = (((1 + (u32)((s32)r2 >> 0x1f)) != 0) ? (((8 - t9) << 2) + 0x78) : (((8 - t9) << 2) + 0x60));
    return t10 + r5;
}

// 0x4137b0: machine-generated draft
GFUNC(0x4137b0, u32, sub_4137B0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0 + 0x3c;
}

// 0x4137b8: machine-generated draft
GFUNC(0x4137b8, u32, sub_4137B8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0x5aba60;
}

// 0x4137c4: machine-generated draft
GFUNC(0x4137c4, u32, sub_4137C4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0 + 0x1c;
}

// 0x4137cc: machine-generated draft
GFUNC(0x4137cc, u32, sub_4137CC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0x54d620;
}

// 0x4137d8: machine-generated draft
GFUNC(0x4137d8, u32, sub_4137D8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u32>(r0 + 0xc);
}

// 0x4137e0: machine-generated draft
GFUNC(0x4137e0, u32, sub_4137E0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 2;
}

// 0x4137e8: machine-generated draft
// not decompiled yet: sub_2F3178, sub_314FE8, sub_31C880
GFUNC(0x4137e8, u32, sub_4137E8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{}, r14{};
    float f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t15{}, t2{}, t22{}, t23{}, t3{}, t32{}, t4{}, t8{}, t9{};
    float t12{}, t13{}, t14{}, t16{}, t18{}, t20{}, t24{}, t26{}, t28{}, t5{}, t6{}, t7{};
    const Frame fr(92, 4);   // 88 bytes of locals, 1 stack arguments
    *G<u32>(fr + 88) = a4;
    t1 = *G<u32>(r3 + 0x3c);
    t2 = *G<u32>(fr + 0x58);
    r8 = r1;
    r0 = t1;
    r5 = t2;
    r7 = r2;
    r4 = r3;
    if ((t1 & 0x60) != 0) {
        t3 = (u32)sub_31C880(r8, r5);
        r1 = 0;
        r0 = t3;
        r2 = 0;
        r14 = 0;
    } else {
        t4 = *G<u32>(r5 + 0x3c);
        t5 = *G<float>(r3 + 0xc);
        t6 = *G<float>(r3 + 0x1c);
        t7 = *G<float>(r3 + 0x2c);
        *G<float>(fr + 0x30) = t5;
        *G<float>(fr + 0x34) = t6;
        *G<float>(fr + 0x38) = t7;
        t8 = *G<u32>(r3 + 0x3c);
        t9 = (((0x200 & ~t4) == 0) ? 1 : (((0x200 & ~t4) != 0) ? 0 : (0x200 & ~t4)));
        r1 = r3;
        f2 = t5;
        f0 = t6;
        f1 = t7;
        r12 = fr + 0x34;
        r0 = t9;
        r2 = 0x80 & ~t8;
        r6 = r5 + 0x30;
        r3 = t8;
        if ((0x80 & ~t8) != 0) {
            if (r0 == 0) goto L_4138d0;
            t10 = (u32)sub_314FE8(r8, r5, r4);
            r2 = 0;
            r1 = 0;
            r0 = t10;
            r14 = 0;
            goto L_413918;
        }
        if (r0 == 0) goto L_4138a8;
    L_41388c:
        t11 = (u32)sub_2F3178(r8, r5, fr + 0x30);
        r2 = fr + 0x30;
        r1 = r5;
        r0 = t11;
        r14 = 0;
        goto L_413918;
    L_4138a8:
        t12 = *G<float>(r6);
        *G<float>(fr + 0x30) = f2 * t12;
        t13 = *G<float>(r6 + 4);
        *G<float>(fr + 0x34) = f0 * t13;
        t14 = *G<float>(r6 + 8);
        *G<float>(fr + 0x38) = f1 * t14;
        f3 = t12;
        f2 = t13;
        f0 = f1 * t14;
        goto L_41388c;
    L_4138d0:
        t15 = (u32)sub_31C880(fr + 0, r1);
        t16 = *G<float>(r6);
        *G<float>(fr + 0xc) = *G<float>(fr + 0xc) * t16;
        t18 = *G<float>(r6 + 4);
        *G<float>(fr + 0x1c) = *G<float>(fr + 0x1c) * t18;
        t20 = *G<float>(r6 + 8);
        *G<float>(fr + 0x2c) = *G<float>(fr + 0x2c) * t20;
        t22 = (u32)sub_314FE8(r8, r5, fr + 0);
        r0 = t22;
        r1 = 0;
        r2 = 0;
        r14 = 0;
    }
L_413918:
    t23 = *G<u32>(r5 + 0x3c);
    r1 = t23;
    r0 = 0x200 & ~t23;
    if ((0x200 & ~t23) != 0) {
        t24 = *G<float>(r5 + 0x30);
        *G<float>(r7) = t24 * *G<float>(r4 + 0x30);
        t26 = *G<float>(r5 + 0x34);
        *G<float>(r7 + 4) = t26 * *G<float>(r4 + 0x34);
        t28 = *G<float>(r5 + 0x38);
        *G<float>(r7 + 8) = t28 * *G<float>(r4 + 0x38);
        return r0;
    }
    *G<u32>(r7) = *G<u32>(r4 + 0x30);
    *G<u32>(r7 + 4) = *G<u32>(r4 + 0x34);
    t32 = *G<u32>(r4 + 0x38);
    *G<u32>(r7 + 8) = t32;
    return t32;
}

// 0x413980: machine-generated draft
// not decompiled yet: sub_149618, sub_1496A0, sub_268E8C, sub_2F3178, sub_31C880
GFUNC(0x413980, u32, sub_413980, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t2{}, t29{}, t3{}, t36{}, t37{}, t4{}, t44{}, t45{}, t5{}, t6{}, t63{}, t7{}, t70{}, t71{}, t72{}, t75{}, t8{}, t9{};
    float t12{}, t13{}, t15{}, t17{}, t19{}, t21{}, t23{}, t25{}, t27{}, t30{}, t32{}, t34{}, t38{}, t40{}, t42{}, t46{}, t47{}, t49{}, t51{}, t53{}, t55{}, t57{}, t59{}, t61{}, t64{}, t66{}, t68{}, t69{};
    const Frame fr(88, 8);   // 80 bytes of locals, 2 stack arguments
    *G<u32>(fr + 80) = a4;
    *G<u32>(fr + 84) = a5;
    t1 = *G<u32>(fr + 0x50);
    t2 = *G<u32>(fr + 0x54);
    t3 = *G<u32>(r3 + 0x3c);
    r4 = r1;
    r6 = t1;
    r7 = t2;
    r0 = t3;
    r8 = r2;
    r5 = r3;
    r1 = t1;
    if ((t3 & 0x60) != 0) {
        t4 = (u32)sub_31C880(r4, r1);
        r0 = t4;
        r1 = 0;
        r2 = 0;
        r14 = 0;
    } else {
        t5 = *G<u32>(r5 + 0xc);
        t6 = *G<u32>(r5 + 0x1c);
        t7 = *G<u32>(r5 + 0x2c);
        *G<u32>(fr + 0x28) = t5;
        *G<u32>(fr + 0x2c) = t6;
        *G<u32>(fr + 0x30) = t7;
        t8 = *G<u32>(r5 + 0x3c);
        t9 = *G<u32>(r7 + 0x3c);
        r0 = 0x200 & ~t9;
        r2 = t9;
        r3 = t7;
        r12 = fr + 0x28;
        if ((0x80 & ~t8) == 0) goto L_413b28;
        if (r0 == 0) goto L_413c30;
        t10 = (u32)sub_31C880(r4, r1);
        t11 = (u32)sub_1496A0(fr + 4, r4);
        t12 = *G<float>(fr + 4);
        t13 = *G<float>(r7 + 0x30);
        *G<float>(fr + 4) = t12 * t13;
        *G<float>(fr + 0x10) = *G<float>(fr + 0x10) * t13;
        t15 = *G<float>(r7 + 0x30);
        *G<float>(fr + 0x1c) = *G<float>(fr + 0x1c) * t15;
        t17 = *G<float>(r7 + 0x34);
        *G<float>(fr + 8) = *G<float>(fr + 8) * t17;
        t19 = *G<float>(r7 + 0x34);
        *G<float>(fr + 0x14) = *G<float>(fr + 0x14) * t19;
        t21 = *G<float>(r7 + 0x34);
        *G<float>(fr + 0x20) = *G<float>(fr + 0x20) * t21;
        t23 = *G<float>(r7 + 0x38);
        *G<float>(fr + 0xc) = *G<float>(fr + 0xc) * t23;
        t25 = *G<float>(r7 + 0x38);
        *G<float>(fr + 0x18) = *G<float>(fr + 0x18) * t25;
        t27 = *G<float>(r7 + 0x38);
        *G<float>(fr + 0x24) = *G<float>(fr + 0x24) * t27;
        t29 = (u32)sub_149618(fr + 0x28, fr + 4, fr + 0x28);
        t30 = *G<float>(r4 + 0xc);
        *G<float>(r4 + 0xc) = t30 + *G<float>(fr + 0x28);
        t32 = *G<float>(r4 + 0x1c);
        *G<float>(r4 + 0x1c) = t32 + *G<float>(fr + 0x2c);
        t34 = *G<float>(r4 + 0x2c);
        *G<float>(r4 + 0x2c) = t34 + *G<float>(fr + 0x30);
        t36 = (u32)sub_268E8C(r4, r4, r5);
        r0 = t36;
        r1 = 0;
        r2 = 0;
        r14 = 0;
        r7 = r7 + 0x30;
        r3 = 0;
    }
L_413ae0:
    t37 = *G<u32>(r6 + 0x3c);
    r1 = t37;
    r0 = 0x200 & ~t37;
    if ((0x200 & ~t37) == 0) goto L_413c58;
    t38 = *G<float>(r6 + 0x30);
    *G<float>(r8) = t38 * *G<float>(r5 + 0x30);
    t40 = *G<float>(r6 + 0x34);
    *G<float>(r8 + 4) = t40 * *G<float>(r5 + 0x34);
    t42 = *G<float>(r6 + 0x38);
    *G<float>(r8 + 8) = t42 * *G<float>(r5 + 0x38);
    return r0;
L_413b28:
    if (r0 != 0) {
        t44 = (u32)sub_31C880(r4, r1);
        t45 = (u32)sub_1496A0(fr + 4, r4);
        t46 = *G<float>(fr + 4);
        t47 = *G<float>(r7 + 0x30);
        *G<float>(fr + 4) = t46 * t47;
        *G<float>(fr + 0x10) = *G<float>(fr + 0x10) * t47;
        t49 = *G<float>(r7 + 0x30);
        *G<float>(fr + 0x1c) = *G<float>(fr + 0x1c) * t49;
        t51 = *G<float>(r7 + 0x34);
        *G<float>(fr + 8) = *G<float>(fr + 8) * t51;
        t53 = *G<float>(r7 + 0x34);
        *G<float>(fr + 0x14) = *G<float>(fr + 0x14) * t53;
        t55 = *G<float>(r7 + 0x34);
        *G<float>(fr + 0x20) = *G<float>(fr + 0x20) * t55;
        t57 = *G<float>(r7 + 0x38);
        *G<float>(fr + 0xc) = *G<float>(fr + 0xc) * t57;
        t59 = *G<float>(r7 + 0x38);
        *G<float>(fr + 0x18) = *G<float>(fr + 0x18) * t59;
        t61 = *G<float>(r7 + 0x38);
        *G<float>(fr + 0x24) = *G<float>(fr + 0x24) * t61;
        t63 = (u32)sub_149618(fr + 0x28, fr + 4, fr + 0x28);
        t64 = *G<float>(r4 + 0xc);
        *G<float>(r4 + 0xc) = t64 + *G<float>(fr + 0x28);
        t66 = *G<float>(r4 + 0x1c);
        *G<float>(r4 + 0x1c) = t66 + *G<float>(fr + 0x2c);
        t68 = *G<float>(r4 + 0x2c);
        t69 = *G<float>(fr + 0x30);
        *G<float>(r4 + 0x2c) = t68 + t69;
        r0 = t63;
        r1 = fr + 4;
        r2 = fr + 0x28;
        r14 = 0;
        f0 = t68 + t69;
        f1 = t69;
        r7 = r7 + 0x30;
        goto L_413ae0;
    }
    t70 = (u32)sub_2F3178(r4, r1, fr + 0x28);
    r2 = fr + 0x28;
    r0 = t70;
    r14 = 0;
    goto L_413ae0;
L_413c30:
    t71 = (u32)sub_2F3178(r4, r1, fr + 0x28);
    t72 = (u32)sub_268E8C(r4, r4, r5);
    r2 = 0;
    r0 = t72;
    r14 = 0;
    r1 = 0;
    r3 = 0;
    goto L_413ae0;
L_413c58:
    *G<u32>(r8) = *G<u32>(r5 + 0x30);
    *G<u32>(r8 + 4) = *G<u32>(r5 + 0x34);
    t75 = *G<u32>(r5 + 0x38);
    *G<u32>(r8 + 8) = t75;
    return t75;
}

// 0x413c78: machine-generated draft
GFUNC(0x413c78, u32, sub_413C78, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u32>(r0 + 0xc);
}

// 0x413c80: machine-generated draft
GFUNC(0x413c80, u32, sub_413C80, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0;
}

// 0x413c88: machine-generated draft
// not decompiled yet: sub_26879C, sub_268828, sub_268904
GFUNC(0x413c88, u32, sub_413C88, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r12{};
    u32 t1{}, t2{}, t3{}, t4{}, t6{}, t7{}, t8{};
    float t5{};
    const Frame fr(28, 4);   // 24 bytes of locals, 1 stack arguments
    *G<u32>(fr + 24) = a4;
    t1 = *G<u32>(r1 + 4);
    t2 = *G<u32>(fr + 0x18);
    r2 = 1 & ~t1;
    r4 = t1;
    r12 = t2;
    if ((1 & ~t1) != 0) {
        t3 = *G<u32>(r1 + 0x44);
        *G<u32>(r1 + 0x44) = t3 | 0x1c;
        t4 = *G<u32>(r1 + 4);
        *G<u32>(r1 + 4) = t4 | 1;
        r4 = t3 | 0x1c;
        r2 = t4 | 1;
    }
    t5 = *G<float>(r12);
    t6 = (u32)sub_268904(0, r1 + 8, r3 + 8, 0, t5);
    t7 = (u32)sub_268828(0, r1 + 8, r3 + 8, 0, t5);
    t8 = (u32)sub_26879C(0, r1 + 8, r3 + 8, 0, t5);
    return 1;
}

// 0x413d14: machine-generated draft
// not decompiled yet: sub_268664, sub_30B76C, sub_30B7A0, sub_30B7FC
GFUNC(0x413d14, u32, sub_413D14, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    float f1{};
    u32 t1{}, t10{}, t3{}, t7{}, t8{}, t9{};
    float t4{}, t5{}, t6{};
    t1 = (u32)sub_268664(r1 + 8);
    t3 = *G<u32>(r1 + 0x44);
    r4 = r1 + 8;
    r0 = r1 + 8;
    r2 = t3;
    r3 = 0;
    r14 = 0;
    r5 = t1;
    r1 = 8 & ~t3;
    if ((8 & ~t3) != 0) {
        *G<u32>(r0 + 0x3c) = r2 & 0xfffff9ff;
        t4 = *G<float>(r0 + 0x34);
        t5 = *G<float>(r0 + 0x30);
        r2 = r2 & 0xfffff9ff;
        f1 = t4;
        f0 = t5;
        r1 = r0 + 0x30;
        if (t5 == t4) {
            t6 = *G<float>(r1 + 8);
            f1 = t6;
            if (f0 == t6) {
                *G<u32>(r0 + 0x3c) = r2 | 0x400;
                t7 = *G<u32>(r1);
                if (t7 == 0x3f800000) { *G<u32>(r4 + 0x3c) = ((t7 == 0x3f800000) ? ((r2 | 0x400) | 0x200) : t7); }
                r1 = ((t7 == 0x3f800000) ? ((r2 | 0x400) | 0x200) : t7);
                r2 = r2 | 0x400;
            }
        }
    }
    t8 = (u32)sub_30B7FC(r0);
    t9 = (u32)sub_30B7A0(r4);
    t10 = (u32)sub_30B76C(r4);
    *G<u32>(r4 + 0x3c) = (*G<u32>(r4 + 0x3c) | 0x800) | 1;
    return r5;
}

// 0x413dbc: machine-generated draft
EXTRA_RESULTS(0x413dbc, 2)
GFUNC(0x413dbc, u32, sub_413DBC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{}, f18{}, f19{};
    u32 t11{}, t7{};
    float t1{}, t10{}, t2{}, t3{}, t4{}, t5{}, t6{}, t8{};
    r4 = r1;
    f16 = f0;
    r0 = f2u(f0);
    r1 = f2u(f0) + 0x40800000;
    if (((f2u(f0) + 0x40000000) + 0x800000) != 0) {
        t1 = *G<float>(r2 + 0x34);
        t2 = *G<float>(r2 + 0x30);
        t3 = *G<float>(r2 + 0x38);
        t4 = subf_2684A4(0, 0, r2, 0, t2);
        t5 = subf_2684A4(0, 0, 0, 0, t1);
        t6 = subf_2684A4(0, 0, 0, 0, t3);
        t7 = *G<u32>(r4 + 0x3c);
        if ((8 & ~t7) == 0) { *G<float>(r4 + 0x38) = t6 * f16; }
        if ((8 & ~t7) == 0) { *G<float>(r4 + 0x30) = t4 * f16; }
        if ((8 & ~t7) == 0) { *G<float>(r4 + 0x34) = t5 * f16; }
        f0 = t6 * f16;
        f1 = t4 * f16;
        f19 = t3;
        f18 = t5;
        r0 = r4 + 0x30;
        r1 = 8 & ~t7;
        r2 = t7;
        r3 = 0;
        r14 = 0;
        f2 = t5 * f16;
        f17 = t4;
        if ((8 & ~t7) != 0) {
            t8 = *G<float>(r0);
            *G<float>(r0) = t8 + f1;
            *G<float>(r0 + 4) = *G<float>(r0 + 4) + f2;
            t10 = *G<float>(r0 + 8);
            *G<float>(r0 + 8) = t10 + f0;
            f3 = t8;
            f1 = t10;
            f0 = t10 + f0;
        }
        t11 = *G<u32>(r4 + 0x3c);
        *G<u32>(r4 + 0x3c) = (t11 & 0xfffffff7) | 0x800;
        r0 = (t11 & 0xfffffff7) | 0x800;
    }
    return (xr.r1 = r1, r0);
}

// 0x413e70: machine-generated draft
GFUNC(0x413e70, u32, sub_413E70, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<float>(r2);
    t2 = *G<float>(r2 + 4);
    t3 = *G<float>(r2 + 8);
    t4 = *G<float>(r2 + 0xc);
    t5 = *G<float>(r2 + 0x10);
    t6 = *G<float>(r2 + 0x14);
    t7 = *G<float>(r2 + 0x18);
    t8 = *G<float>(r2 + 0x1c);
    *G<float>(r1 + 8) = t1;
    *G<float>(r1 + 0xc) = t2;
    *G<float>(r1 + 0x10) = t3;
    *G<float>(r1 + 0x14) = t4;
    *G<float>(r1 + 0x18) = t5;
    *G<float>(r1 + 0x1c) = t6;
    *G<float>(r1 + 0x20) = t7;
    *G<float>(r1 + 0x24) = t8;
    t9 = *G<float>(r2 + 0x20);
    t10 = *G<float>(r2 + 0x24);
    t11 = *G<float>(r2 + 0x28);
    t12 = *G<float>(r2 + 0x2c);
    t13 = *G<float>(r2 + 0x30);
    t14 = *G<float>(r2 + 0x34);
    t15 = *G<float>(r2 + 0x38);
    t16 = *G<float>(r2 + 0x3c);
    *G<float>(r1 + 0x28) = t9;
    *G<float>(r1 + 0x2c) = t10;
    *G<float>(r1 + 0x30) = t11;
    *G<float>(r1 + 0x34) = t12;
    *G<float>(r1 + 0x38) = t13;
    *G<float>(r1 + 0x3c) = t14;
    *G<float>(r1 + 0x40) = t15;
    *G<float>(r1 + 0x44) = t16;
    return r1 + 8;
}

// 0x413e90: machine-generated draft
// not decompiled yet: sub_31C880, sub_38A9BC
EXTRA_RESULTS(0x413e90, 2)
GFUNC(0x413e90, u32, sub_413E90, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    float f1{}, f2{}, f3{}, f4{}, f5{}, f6{}, f7{}, f8{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{}, f23{}, f24{};
    u32 t1{}, t2{}, t24{}, t25{}, t3{};
    float t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t20{}, t21{}, t22{}, t26{}, t27{}, t28{}, t29{}, t30{}, t31{}, t32{}, t33{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    u32 fl_413f10a{}, fl_413f10b{};
    const Frame fr(72);   // 72 bytes of locals
    r4 = r1;
    f21 = f0;
    r0 = f2u(f0);
    r1 = f2u(f0) + 0x40800000;
    if (((f2u(f0) + 0x40000000) + 0x800000) == 0) goto L_413fe4;
    t1 = *G<u32>(r2 + 0x3c);
    r1 = r2;
    r0 = 0x40000000 & ~t1;
    r5 = r4 + 0x14;
    r2 = t1;
    if ((0x40000000 & ~t1) == 0) goto L_413ff0;
    t2 = (u32)sub_38A9BC(fr + 0, r1);
    r0 = t2;
    r1 = 0;
    r14 = 0;
L_413ed4:
    t3 = *G<u32>(r4 + 0x3c);
    r1 = t3;
    r0 = 0x10 & ~t3;
    if ((0x10 & ~t3) == 0) goto L_414008;
    t4 = *G<float>(r5);
    t5 = *G<float>(r4 + 0x10);
    t6 = *G<float>(r4);
    t7 = *G<float>(r4 + 4);
    t8 = *G<float>(r4 + 8);
    *G<float>(r5) = t4 + f21;
    f0 = t4 + f21;
    f1 = 0.0f;
    f20 = t5;
    f17 = t6;
    f18 = t7;
    f19 = t8;
    f16 = (((t4 + f21) == 0.0f) ? 0.0f : f16);
    if ((t4 + f21) != 0.0f) {
        f16 = f21 / f0;
    }
    t9 = *G<float>(fr + 0);
    t10 = *G<float>(fr + 4);
    t11 = *G<float>(fr + 8);
    t12 = *G<float>(fr + 0xc);
    t13 = ((((((f17 * t9) + f18 * t10) + f19 * t11) + f20 * t12) < f1) ? -((((f17 * t9) + f18 * t10) + f19 * t11) + f20 * t12) : ((((f17 * t9) + f18 * t10) + f19 * t11) + f20 * t12));
    t14 = ((((((f17 * t9) + f18 * t10) + f19 * t11) + f20 * t12) < f1) ? -1.0f : 1.0f);
    fl_413f10a = f2u(t13);
    fl_413f10b = 0x3f7fff58;
    f0 = (((s32)f2u(t13) > (s32)0x3f7fff58) ? (t14 * f16) : t13);
    r0 = f2u(t13);
    f22 = (((s32)f2u(t13) > (s32)0x3f7fff58) ? (1.0f - f16) : 1.0f);
    f2 = t10;
    f3 = t11;
    f4 = t12;
    f21 = t14;
    r1 = 0x3f7fff58;
    if ((s32)f2u(t13) <= (s32)0x3f7fff58) {
        t15 = subf_30EA54(0, r1, r2, r3, f0, 0.0f, 0, 0, f2, f3);
        t16 = subf_313B44(0, 0, 0, 0, t15);
        t17 = subf_313B44(0, 0, 0, 0, (f22 - f16) * t15);
        t18 = subf_313B44(0, 0, 0, 0, f16 * t15);
        r0 = 0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = (t18 / t16) * f21;
        f1 = t18 / t16;
        f23 = t15;
        f24 = t16;
        f22 = t17 / t16;
    }
    t19 = *G<float>(fr + 0);
    t20 = *G<float>(fr + 4);
    t21 = *G<float>(fr + 8);
    t22 = *G<float>(fr + 0xc);
    f2 = (f17 * f22) + f0 * t19;
    f3 = (f18 * f22) + f0 * t20;
    f1 = (f19 * f22) + f0 * t21;
    f4 = (f20 * f22) + f0 * t22;
    f5 = t19;
    f6 = t20;
    f7 = t21;
    f8 = t22;
L_413fb4:
    *G<float>(r4 + 8) = f1;
    *G<float>(r4 + 0x10) = f4;
    *G<float>(r4) = f2;
    *G<float>(r4 + 4) = f3;
    *G<u32>(r4 + 0x3c) = *G<u32>(r4 + 0x3c) & 0xffffffef;
    t24 = (u32)sub_31C880(r4, r4);
    t25 = *G<u32>(r4 + 0x3c);
    *G<u32>(r4 + 0x3c) = t25 | 0x800;
    r1 = 0;
    r0 = t25 | 0x800;
    r2 = 0;
    r14 = 0;
L_413fe4:
    return (xr.r1 = r1, r0);
L_413ff0:
    t26 = *G<float>(r1);
    t27 = *G<float>(r1 + 4);
    t28 = *G<float>(r1 + 8);
    t29 = *G<float>(r1 + 0x10);
    *G<float>(fr + 0) = t26;
    *G<float>(fr + 4) = t27;
    *G<float>(fr + 8) = t28;
    *G<float>(fr + 0xc) = t29;
    f0 = t26;
    f1 = t27;
    f2 = t28;
    f3 = t29;
    goto L_413ed4;
L_414008:
    *G<float>(r5) = f21;
    t30 = *G<float>(fr + 8);
    t31 = *G<float>(fr + 0xc);
    t32 = *G<float>(fr + 0);
    t33 = *G<float>(fr + 4);
    f1 = t30;
    f4 = t31;
    f2 = t32;
    f3 = t33;
    goto L_413fb4;
}

// 0x41402c: machine-generated draft
GFUNC(0x41402c, u32, sub_41402C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2)) {
    float t2{}, t4{}, t6{};
    t2 = subf_286614(0, 0, 0, r3, *G<float>(r1 + 0x30), 0.0f, 0, 0, f2);
    *G<float>(r1 + 0x30) = t2;
    t4 = subf_286614(0, 0, 0, 0, *G<float>(r1 + 0x34), 0.0f, 0, 0, 0.0f);
    *G<float>(r1 + 0x34) = t4;
    t6 = subf_286614(0, 0, 0, 0, *G<float>(r1 + 0x38), 0.0f, 0, 0, 0.0f);
    *G<float>(r1 + 0x38) = t6;
    *G<u32>(r1 + 0x3c) = *G<u32>(r1 + 0x3c) | 0x800;
    return 1;
}

// 0x414070: machine-generated draft
GFUNC(0x414070, u32, sub_414070, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<float>(r2 + 8);
    t2 = *G<float>(r2 + 0xc);
    t3 = *G<float>(r2 + 0x10);
    t4 = *G<float>(r2 + 0x14);
    t5 = *G<float>(r2 + 0x18);
    t6 = *G<float>(r2 + 0x1c);
    t7 = *G<float>(r2 + 0x20);
    t8 = *G<float>(r2 + 0x24);
    *G<float>(r1) = t1;
    *G<float>(r1 + 4) = t2;
    *G<float>(r1 + 8) = t3;
    *G<float>(r1 + 0xc) = t4;
    *G<float>(r1 + 0x10) = t5;
    *G<float>(r1 + 0x14) = t6;
    *G<float>(r1 + 0x18) = t7;
    *G<float>(r1 + 0x1c) = t8;
    t9 = *G<float>(r2 + 0x28);
    t10 = *G<float>(r2 + 0x2c);
    t11 = *G<float>(r2 + 0x30);
    t12 = *G<float>(r2 + 0x34);
    t13 = *G<float>(r2 + 0x38);
    t14 = *G<float>(r2 + 0x3c);
    t15 = *G<float>(r2 + 0x40);
    t16 = *G<float>(r2 + 0x44);
    *G<float>(r1 + 0x20) = t9;
    *G<float>(r1 + 0x24) = t10;
    *G<float>(r1 + 0x28) = t11;
    *G<float>(r1 + 0x2c) = t12;
    *G<float>(r1 + 0x30) = t13;
    *G<float>(r1 + 0x34) = t14;
    *G<float>(r1 + 0x38) = t15;
    *G<float>(r1 + 0x3c) = t16;
    return r2 + 8;
}

// 0x414090: machine-generated draft
GFUNC(0x414090, u32, sub_414090, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u32>(r0 + 0x1c);
}

// 0x414098: machine-generated draft
GFUNC(0x414098, u32, sub_414098, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 1;
}

// 0x4140a0: machine-generated draft
GFUNC(0x4140a0, u32, sub_4140A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{}, t4{}, t7{};
    t1 = *G<u32>(r0 + 0x54);
    r2 = t1;
    if (t1 == 0) goto L_4140cc;
    t3 = *G<u32>(*G<u32>(r0 + 0x14) + (r1 << 2));
    t4 = *G<u32>(0x4a67d8);
    r0 = t3;
    r2 = t4;
    if (t3 == t4) goto L_4140e8;
L_4140c4:
    return 1;
L_4140cc:
    if ((s32)r1 >= (s32)0) {
        t7 = *G<u32>(*G<u32>(*G<u32>(r0 + 8) + 8) + 0x10);
        r0 = t7;
        if ((s32)t7 > (s32)r1) goto L_4140c4;
    }
L_4140e8:
    return 0;
}

// 0x4140f4: machine-generated draft
GFUNC(0x4140f4, u32, sub_4140F4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0x54d878;
}

// 0x414100: machine-generated draft
// not decompiled yet: sub_143F58
GFUNC(0x414100, u32, sub_414100, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    return sub_143F58(r0, r1, r2, 1, f0, f1);
}

// 0x414108: machine-generated draft
GFUNC(0x414108, u32, sub_414108, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u32>(r0 + 0xc);
}

// 0x414110: machine-generated draft
GFUNC(0x414110, u32, sub_414110, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 1;
}

// 0x414118: machine-generated draft
GFUNC(0x414118, u32, sub_414118, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0x5ab9b8;
}

// 0x414124: machine-generated draft
GFUNC(0x414124, u32, sub_414124, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u32>(r0 + 0x1c);
}

// 0x41412c: machine-generated draft
GFUNC(0x41412c, u32, sub_41412C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 2;
}

// 0x414134: machine-generated draft
// not decompiled yet: sub_26879C, sub_268904, sub_413E90
GFUNC(0x414134, u32, sub_414134, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 t1{}, t3{}, t5{}, t8{};
    const Frame fr(28, 4);   // 24 bytes of locals, 1 stack arguments
    *G<u32>(fr + 24) = a4;
    t1 = *G<u32>(fr + 0x18);
    t3 = (u32)sub_268904(0, r1, r3, 0, *G<float>(t1));
    t5 = (u32)sub_413E90(0, r1, r3, 0, *G<float>(t1 + 4));
    t8 = (u32)sub_26879C(0, r1, r3, 0, *G<float>(t1 + 8));
    return 1;
}

// 0x414184: machine-generated draft
// not decompiled yet: sub_39EFAC
GFUNC(0x414184, u32, sub_414184, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_39EFAC(r1);
    return t1;
}

// 0x414194: machine-generated draft
GFUNC(0x414194, u32, sub_414194, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0x54d890;
}

// 0x4141a0: machine-generated draft
// not decompiled yet: sub_30B76C, sub_30B7A0, sub_31C880, sub_321408, sub_39EE78, sub_39F108
GFUNC(0x4141a0, u32, sub_4141A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f2{}, f3{}, f4{}, f5{}, f6{}, f7{}, f8{}, f9{}, f10{}, f11{}, f12{}, f13{}, f14{}, f15{}, f16{}, f17{}, f18{}, f19{}, f20{};
    u32 t1{}, t10{}, t101{}, t103{}, t104{}, t105{}, t106{}, t107{}, t108{}, t11{}, t110{}, t111{}, t112{}, t113{}, t115{}, t116{}, t117{}, t118{}, t119{}, t12{}, t120{}, t121{}, t122{}, t124{}, t125{}, t126{}, t127{}, t128{}, t13{}, t130{}, t131{}, t132{}, t133{}, t134{}, t135{}, t136{}, t137{}, t138{}, t139{}, t14{}, t141{}, t142{}, t143{}, t145{}, t15{}, t152{}, t153{}, t166{}, t168{}, t176{}, t177{}, t178{}, t179{}, t18{}, t180{}, t184{}, t185{}, t186{}, t189{}, t19{}, t190{}, t191{}, t192{}, t193{}, t194{}, t195{}, t196{}, t197{}, t198{}, t199{}, t2{}, t200{}, t201{}, t202{}, t203{}, t204{}, t208{}, t209{}, t21{}, t210{}, t211{}, t212{}, t213{}, t215{}, t216{}, t217{}, t219{}, t220{}, t222{}, t224{}, t225{}, t226{}, t24{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t59{}, t6{}, t60{}, t61{}, t63{}, t66{}, t67{}, t68{}, t69{}, t7{}, t70{}, t71{}, t72{}, t73{}, t74{}, t75{}, t76{}, t77{}, t78{}, t79{}, t8{}, t80{}, t81{}, t85{}, t86{}, t87{}, t88{}, t89{}, t9{}, t90{}, t92{}, t95{}, t96{}, t97{}, t98{}, t99{};
    float t109{}, t114{}, t123{}, t129{}, t146{}, t147{}, t148{}, t149{}, t150{}, t151{}, t154{}, t155{}, t156{}, t157{}, t158{}, t159{}, t160{}, t161{}, t162{}, t163{}, t164{}, t165{}, t167{}, t169{}, t17{}, t170{}, t171{}, t172{}, t173{}, t174{}, t175{}, t181{}, t182{}, t183{}, t39{}, t46{}, t56{}, t57{}, t58{};
    bool cnd_414324{}, cnd_4146e8{}, cnd_414808{}, cnd_41484c{}, cnd_41487c{}, cnd_414ab4{}, cnd_414ad0{}, cnd_414aec{}, cnd_414db4{}, fc_4145e0_eq{}, fc_4145e0_ne{};
    const Frame fr(312);   // 312 bytes of locals
    *G<u32>(fr + 264) = r0;
    *G<u32>(fr + 268) = r1;
    *G<u32>(fr + 272) = r2;
    t1 = *G<u32>(r0 + 8);
    t2 = *G<u32>(fr + 0x110);
    t3 = *G<u32>(t1 + 8);
    t4 = *G<u32>(t3 + 0x14);
    t5 = ((t4 == 0) ? 0 : ((t4 != 0) ? ((t3 + 0x14) + t4) : (t3 + 0x14)));
    r4 = r0;
    r10 = 0;
    r1 = t1;
    r2 = t5;
    r3 = t4;
    r0 = ((t5 == 0) ? 0 : t2);
    if (t5 != 0) {
        t6 = *G<u32>((r2 + (r0 << 4)) + 0x28);
        t7 = ((t6 != 0) ? (((r2 + (r0 << 4)) + 0x28) + t6) : ((r2 + (r0 << 4)) + 0x28));
        r0 = ((t6 == 0) ? r10 : t7);
        r2 = t6;
    }
    t8 = *G<u32>(r1 + 0x10);
    t9 = *G<u32>(r0 + 0xc);
    t10 = *G<u8>(r4 + 0x40);
    t11 = *G<u32>(r4 + 0x14);
    t12 = *G<u32>(r4 + 0x18);
    t13 = *G<u32>(t8 + (t9 << 2));
    r1 = t11;
    r0 = t12 - t11;
    r2 = t10;
    r8 = 0x3a83126f;
    f20 = 1.0f;
    r3 = t8 + (t9 << 2);
    r7 = t13;
    f19 = 0.0f;
    if (t10 == 0) goto L_4147a0;
    r11 = r10;
    r9 = r10;
    r5 = 0;
    if ((s32)r10 < (s32)(u32)((s32)r0 >> 2)) {
    L_414238:
        t14 = *G<u32>(r4 + 0x14);
        t15 = *G<u32>(t14 + (r5 << 2));
        r0 = t14;
        r6 = t15;
        if (t15 != 0) {
            t17 = *G<float>(*G<u32>(r4 + 0x24) + (r5 << 2));
            r0 = f2u(fabsf(t17));
            f16 = t17;
            f0 = fabsf(t17);
            if ((s32)f2u(fabsf(t17)) > (s32)r8) {
                t18 = *G<u32>(r6);
                t19 = *G<u32>(fr + 0x110);
                t21 = vcallx(r6, 7, t19, *G<u32>(t18 + 0x1c), r3, f0);
                if (t21 != 0) { *G<u32>(fr + 0x1c) = ((t21 != 0) ? 0x54d878 : t21); }
                r0 = ((t21 != 0) ? 0x54d878 : t21);
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t21 != 0) {
                    t24 = vcall(r6, 2, *G<u32>(*G<u32>(r6) + 8), r2, r3);
                    r0 = *G<u32>(fr + 0x1c);
                    r1 = t24;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                L_4142a0:
                    if (r1 == r0) {
                        if (r6 == 0) goto L_4142cc;
                        t26 = *G<u8>(r6 + 0x5b);
                        r0 = t26;
                        if (t26 != 0) goto L_4142f4;
                        goto L_4142e8;
                    }
                    t27 = *G<u32>(r1);
                    r1 = t27;
                    if (t27 != 0) goto L_4142a0;
                L_4142cc:
                    f0 = u2f(r9) + f16;
                    r11 = f2u((u2f(r11) + f16));
                    r9 = f2u((u2f(r9) + f16));
                    goto L_414318;
                L_4142e8:
                    f0 = u2f(r11) + f16;
                    r11 = f2u((u2f(r11) + f16));
                L_4142f4:
                    t28 = *G<u8>(r6 + 0x5c);
                    r0 = t28;
                    if (t28 == 0) {
                        f0 = u2f(r9) + f16;
                        r9 = f2u((u2f(r9) + f16));
                    }
                    t29 = *G<u8>(r6 + 0x5d);
                    r0 = t29;
                    if (t29 != 0) goto L_414324;
                L_414318:
                    f0 = u2f(r10) + f16;
                    r10 = f2u((u2f(r10) + f16));
                }
            }
        }
    L_414324:
        t30 = *G<u32>(r4 + 0x14);
        t31 = *G<u32>(r4 + 0x18);
        cnd_414324 = (s32)(r5 + 1) < (s32)(u32)((s32)(t31 - t30) >> 2);
        r0 = t31 - t30;
        r1 = t31;
        r5 = r5 + 1;
        if (cnd_414324) goto L_414238;
    }
    f0 = u2f(r11);
    r6 = r8;
    f1 = fabsf(u2f(r11));
    r0 = f2u(fabsf(u2f(r11)));
    if ((s32)r8 >= (s32)f2u(fabsf(u2f(r11)))) {
        f2 = fabsf(u2f(r9));
        r0 = f2u(fabsf(u2f(r9)));
        if ((s32)r6 >= (s32)f2u(fabsf(u2f(r9)))) {
            f2 = fabsf(u2f(r10));
            r0 = f2u(fabsf(u2f(r10)));
            if ((s32)f2u(fabsf(u2f(r10))) <= (s32)r6) goto L_414864;
        }
    }
    t32 = ((s32)r6 >= (s32)f2u(fabsf((f0 - f20)))) || ((s32)r6 >= (s32)(((s32)r6 < (s32)f2u(fabsf((f0 - f20)))) ? f2u(f1) : f2u(fabsf((f0 - f20)))));
    t33 = ((s32)r6 >= (s32)f2u(fabsf((f0 - f20)))) || ((s32)r6 >= (s32)(((s32)r6 < (s32)f2u(fabsf((f0 - f20)))) ? f2u(f1) : f2u(fabsf((f0 - f20)))));
    f2 = fabsf((f0 - f20));
    r0 = (((s32)r6 < (s32)f2u(fabsf((f0 - f20)))) ? f2u(f1) : f2u(fabsf((f0 - f20))));
    f18 = ((t32 != 0) ? f20 : f18);
    if (t33 == 0) {
        f18 = f20 / f0;
    }
    f0 = u2f(r9);
    f1 = fabsf((u2f(r9) - f20));
    r0 = f2u(fabsf((u2f(r9) - f20)));
    if ((s32)f2u(fabsf((u2f(r9) - f20))) > (s32)r6) {
        f1 = fabsf(f0);
        r0 = f2u(fabsf(f0));
        if ((s32)f2u(fabsf(f0)) > (s32)r6) goto L_4143cc;
    }
    f17 = f20;
    goto L_4143d0;
L_4143cc:
    f17 = f20 / f0;
L_4143d0:
    f0 = u2f(r10);
    f1 = fabsf((u2f(r10) - f20));
    r0 = f2u(fabsf((u2f(r10) - f20)));
    if ((s32)f2u(fabsf((u2f(r10) - f20))) > (s32)r6) {
        f1 = fabsf(f0);
        r0 = f2u(fabsf(f0));
        if ((s32)f2u(fabsf(f0)) > (s32)r8) goto L_414400;
    }
    f16 = f20;
    goto L_414404;
L_414400:
    f16 = f20 / f0;
L_414404:
    t34 = *G<u32>(fr + 0x10c);
    t35 = *G<u32>(t34 + 0x3c);
    *G<u32>(fr + 0x20) = t35;
    *G<u32>(t34 + 0x3c) = t35 | 0x4000001c;
    t36 = (((0x40000000 & ~t35) != 0) ? 0 : (((0x40000000 & ~t35) == 0) ? 1 : r10));
    t37 = *G<u32>(0x5b1e6c);
    r8 = t34;
    r1 = 0x40000000 & ~t35;
    r5 = fr + 0x48;
    r0 = t37;
    r10 = t36;
    if ((t37 & 1) == 0) {
        t38 = (u32)sub_321408(0x5b1e6c, r1, r2, r3);
        t39 = xr.s0;
        r0 = t38;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t39;
        if (t38 != 0) {
            *G<float>(0x60ae8c) = f20;
            *G<float>(0x60ae90) = f19;
            *G<float>(0x60ae94) = f19;
            *G<float>(0x60ae98) = f19;
            *G<float>(0x60ae9c) = f19;
            *G<float>(0x60aea0) = f20;
            *G<float>(0x60aea4) = f19;
            *G<float>(0x60aea8) = f19;
            *G<float>(0x60aeac) = f19;
            *G<float>(0x60aeb0) = f19;
            *G<float>(0x60aeb4) = f20;
            *G<float>(0x60aeb8) = f19;
            r0 = 0x5b1e6c;
            r1 = 0x60aeb0;
        }
    }
    t40 = (u32)sub_31C880(r5, 0x60ae8c);
    *G<float>(fr + 0x78) = f20;
    *G<float>(fr + 0x7c) = f20;
    *G<float>(fr + 0x80) = f20;
    *G<u32>(fr + 0x84) = 0x801;
    *G<u32>(fr + 0x40) = 0;
    *G<u32>(fr + 0xc) = 0x7e0;
    t41 = *G<u32>(r4 + 0x18);
    t42 = *G<u32>(r4 + 0x14);
    r1 = t41 - t42;
    r0 = 0xffffffff;
    r2 = t42;
    r14 = 0;
    r11 = 1;
    r5 = 0xffffffff + (u32)((s32)(t41 - t42) >> 2);
    if (!((s32)(0xffffffff + (u32)((s32)(t41 - t42) >> 2)) < 0)) {
    L_4144d8:
        t43 = *G<u32>(r4 + 0x14);
        t44 = *G<u32>(t43 + (r5 << 2));
        r0 = t43;
        r6 = t44;
        if (t44 != 0) {
            t46 = *G<float>(*G<u32>(r4 + 0x24) + (r5 << 2));
            *G<float>(fr + 0x38) = f16 * t46;
            *G<float>(fr + 0x30) = f18 * t46;
            *G<float>(fr + 0x34) = f17 * t46;
            t49 = vcallx(r6, 2, *G<u32>(*G<u32>(r6) + 8), r2, r3, f16 * t46, f18 * t46, 0, 0, f17 * t46);
            r0 = t49;
            r9 = 0x54d878;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        L_414520:
            if (r0 != r9) goto L_414650;
            r0 = r6;
            if (r6 != 0) {
                t50 = *G<u8>(r0 + 0x5b);
                r1 = t50;
                if (t50 != 0) {
                    t51 = *G<u32>(0x4b7b04);
                    *G<u32>(fr + 0x30) = t51;
                    r1 = t51;
                }
                t52 = *G<u8>(r0 + 0x5c);
                r1 = t52;
                if (t52 != 0) {
                    t53 = *G<u32>(0x4b7b04);
                    *G<u32>(fr + 0x34) = t53;
                    r1 = t53;
                }
                t54 = *G<u8>(r6 + 0x5d);
                r0 = t54;
                if (t54 != 0) {
                    t55 = *G<u32>(0x4b7b04);
                    *G<u32>(fr + 0x38) = t55;
                    r0 = t55;
                }
            }
        L_414578:
            t56 = *G<float>(fr + 0x30);
            f0 = fabsf(t56);
            r0 = 0x3a83126f;
            r1 = f2u(fabsf(t56));
            if ((s32)f2u(fabsf(t56)) <= (s32)0x3a83126f) {
                t57 = *G<float>(fr + 0x34);
                f0 = fabsf(t57);
                r1 = f2u(fabsf(t57));
                if ((s32)f2u(fabsf(t57)) <= (s32)r0) {
                    t58 = *G<float>(fr + 0x38);
                    f0 = fabsf(t58);
                    r1 = f2u(fabsf(t58));
                    if ((s32)f2u(fabsf(t58)) <= (s32)r0) goto L_4146e8;
                }
            }
            fc_4145e0_eq = r10 == 0;
            fc_4145e0_ne = r10 != 0;
            goto L_4145e0;
        L_4145e0:
            t59 = *G<u32>(fr + 0x84);
            *G<u32>(fr + 0x84) = (fc_4145e0_eq ? ((fc_4145e0_ne ? (t59 | 0x40000000) : t59) & 0xbfffffff) : (fc_4145e0_ne ? (t59 | 0x40000000) : t59));
            t60 = *G<u32>(r6);
            t61 = *G<u32>(fr + 0x110);
            t63 = vcallx(r6, 6, fr + 0x48, t61, *G<u32>(t60 + 0x18), f0);
            *G<u32>(fr + 0x28) = t63;
            r0 = t63;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t63 == 0) goto L_4146e8;
            *G<u32>(fr + 0x40) = 1;
            r9 = 0x54d878;
            r0 = 1;
            if (r6 == 0) goto L_41466c;
            t66 = vcall(r6, 2, *G<u32>(*G<u32>(r6) + 8), r2, r3);
            r0 = t66;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        L_414638:
            if (r0 != r9) goto L_414660;
            r0 = ((r6 != 0) ? 1 : r0);
            if (r6 != 0) goto L_414670;
            goto L_41466c;
        L_414650:
            t67 = *G<u32>(r0);
            r0 = t67;
            if (t67 != 0) goto L_414520;
            goto L_414578;
        L_414660:
            t68 = *G<u32>(r0);
            r0 = t68;
            if (t68 != 0) goto L_414638;
        L_41466c:
            r0 = 0;
        L_414670:
            if ((r0 & r11) != 0) {
                t69 = *G<u32>(fr + 0x84);
                r1 = t69;
                r0 = 0x10 & ~t69;
                if ((0x10 & ~t69) != 0) {
                    t70 = *G<u32>(fr + 0x48);
                    t71 = *G<u32>(fr + 0x4c);
                    t72 = *G<u32>(fr + 0x50);
                    t73 = *G<u32>(fr + 0x54);
                    t74 = *G<u32>(fr + 0x58);
                    t75 = *G<u32>(fr + 0x5c);
                    t76 = *G<u32>(fr + 0x60);
                    t77 = *G<u32>(fr + 0x64);
                    *G<u32>(fr + 0x88) = t70;
                    *G<u32>(fr + 0x8c) = t71;
                    *G<u32>(fr + 0x90) = t72;
                    *G<u32>(fr + 0x94) = t73;
                    *G<u32>(fr + 0x98) = t74;
                    *G<u32>(fr + 0x9c) = t75;
                    *G<u32>(fr + 0xa0) = t76;
                    *G<u32>(fr + 0xa4) = t77;
                    t78 = *G<u32>(fr + 0x68);
                    t79 = *G<u32>(fr + 0x6c);
                    t80 = *G<u32>(fr + 0x70);
                    t81 = *G<u32>(fr + 0x74);
                    *G<u32>(fr + 0xa8) = t78;
                    *G<u32>(fr + 0xac) = t79;
                    *G<u32>(fr + 0xb0) = t80;
                    *G<u32>(fr + 0xb4) = t81;
                    r14 = fr + 0x88;
                    r0 = t78;
                    r1 = t79;
                    r2 = t80;
                    r3 = t81;
                    r6 = fr + 0xa8;
                    r9 = t75;
                    r11 = 0;
                    r12 = t77;
                }
            }
            *G<u32>(fr + 0) = fr + 0x30;
            t85 = vcallx(r7, 2, r8, 0, *G<u32>(fr + 0x28), 0.0f, 0.0f, *G<u32>(fr + 0));
            r0 = t85;
            r2 = 0;
            r3 = 0;
            r1 = 0;
            r14 = 0;
            if (t85 == 0) goto L_4146f0;
            t86 = *G<u32>(fr + 0x84);
            t87 = *G<u32>(fr + 0xc);
            *G<u32>(fr + 0xc) = t86 & t87;
            r0 = t86 & t87;
            r1 = t87;
        }
    L_4146e8:
        cnd_4146e8 = !((s32)(r5 - 1) < 0);
        r5 = r5 - 1;
        if (cnd_4146e8) goto L_4144d8;
    }
L_4146f0:
    if (r10 == 0) {
        t88 = *G<u32>(r8 + 0x3c);
        *G<u32>(r8 + 0x3c) = t88 & 0xbfffffff;
        r0 = t88 & 0xbfffffff;
    }
    t89 = *G<u32>(fr + 0x40);
    r0 = t89;
    if (t89 != 0) {
        if (r10 == 0) goto L_414748;
        goto L_414784;
    }
    t90 = *G<u32>(r8 + 0x3c);
    *G<u32>(r8 + 0x3c) = (*G<u32>(fr + 0x20) & 0x1c) | (t90 & 0xffffffe3);
    r1 = t90 & 0xffffffe3;
    r0 = 0;
L_414738:
    return r0;
L_414748:
    t92 = *G<u8>(r7 + 5);
    r0 = t92;
    if (t92 != 0) {
        t95 = vcallx(r7, 3, r8, 0, *G<u32>(*G<u32>(r7) + 0xc), 0.0f, 0.0f, *G<u32>(fr + 0));
        r0 = t95;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        if (t95 == 0) {
            t96 = (u32)sub_39EE78(r8, r11 ^ 1, fr + 0x88);
            r1 = 0;
            r2 = fr + 0x88;
            r0 = t96;
            r3 = 0;
            r14 = 0;
        }
    }
L_414784:
    t97 = *G<u32>(r8 + 0x3c);
    t98 = *G<u32>(fr + 0xc);
    *G<u32>(r8 + 0x3c) = (t98 & 0x7e0) | (t97 & 0xfffff81f);
    r1 = t97 & 0xfffff81f;
    r0 = (t98 & 0x7e0) | (t97 & 0xfffff81f);
    goto L_414e3c;
L_4147a0:
    r5 = 0;
    if ((s32)0 < (s32)(u32)((s32)r0 >> 2)) {
    L_4147ac:
        t99 = *G<u32>(r1 + (r5 << 2));
        r0 = t99;
        if (t99 != 0) {
            t101 = *G<u32>(*G<u32>(r0) + 0x1c);
            t103 = vcallx(r0, 7, *G<u32>(fr + 0x110), t101, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
            r1 = 0;
            r2 = 0;
            r0 = t103;
            r3 = 0;
            r14 = 0;
            if (t103 != 0) {
                t104 = *G<u8>(r4 + 0x41);
                if (t104 != 0) { t105 = *G<u8>(r4 + 0x42); }
                r0 = ((t104 != 0) ? t105 : t104);
                if ((t104 == 0) || (((t104 != 0) ? t105 : t104) == 0)) goto L_4148b8;
                t106 = *G<u32>(r4 + 0x28);
                t107 = *G<u32>(r4 + 0x24);
                r1 = t106;
                r2 = t107;
                f0 = f19;
                r0 = 0;
                r3 = t106 - t107;
                if ((s32)0 < (s32)(u32)((s32)(t106 - t107) >> 2)) {
                    t108 = *G<u32>(r4 + 0x24);
                    r2 = t108;
                    r1 = r1 - t108;
                L_414808:
                    t109 = *G<float>(r2 + (r0 << 2));
                    cnd_414808 = (s32)(r0 + 1) < (s32)(u32)((s32)r1 >> 2);
                    r12 = r2 + (r0 << 2);
                    f1 = t109;
                    f0 = t109 + f0;
                    r0 = r0 + 1;
                    if (cnd_414808) goto L_414808;
                }
                f1 = fabsf((f0 - f20));
                r0 = f2u(fabsf((f0 - f20)));
                if ((s32)f2u(fabsf((f0 - f20))) > (s32)r8) {
                    f1 = fabsf(f0);
                    r0 = f2u(fabsf(f0));
                    if ((s32)f2u(fabsf(f0)) > (s32)r8) goto L_41486c;
                }
                f1 = f20;
                goto L_414870;
            }
        }
        t110 = *G<u32>(r4 + 0x18);
        t111 = *G<u32>(r4 + 0x14);
        cnd_41484c = (s32)(r5 + 1) < (s32)(u32)((s32)(t110 - t111) >> 2);
        r0 = t110 - t111;
        r1 = t111;
        r5 = r5 + 1;
        if (cnd_41484c) goto L_4147ac;
    }
L_414864:
    r0 = 0;
    goto L_414738;
L_41486c:
    f1 = f20 / f0;
L_414870:
    r0 = 0;
    if ((s32)0 < (s32)(u32)((s32)r3 >> 2)) {
    L_41487c:
        t112 = *G<u32>(r4 + 0x24);
        t113 = *G<u32>(r4 + 0x34);
        t114 = *G<float>(t112 + (r0 << 2));
        *G<float>(t113 + (r0 << 2)) = t114 * f1;
        t115 = *G<u32>(r4 + 0x24);
        t116 = *G<u32>(r4 + 0x28);
        cnd_41487c = (s32)(r0 + 1) < (s32)(u32)((s32)(t116 - t115) >> 2);
        r3 = t112 + (r0 << 2);
        r1 = t116 - t115;
        r2 = t116;
        f0 = t114 * f1;
        r0 = r0 + 1;
        if (cnd_41487c) goto L_41487c;
    }
    *G<u8>(r4 + 0x41) = r10;
L_4148b8:
    t117 = *G<u32>(fr + 0x10c);
    *G<u32>(fr + 0x50) = t117;
    t118 = *G<u32>(t117 + 0x3c);
    t119 = (((0x40000000 & ~t118) != 0) ? 0 : (((0x40000000 & ~t118) == 0) ? 1 : (0x40000000 & ~t118)));
    *G<u32>(fr + 0xb4) = t119;
    t120 = *G<u32>(fr + 0x50);
    *G<u32>(t120 + 0x3c) = t118 | 0x4000001c;
    t121 = *G<u32>(0x5b1e6c);
    r0 = t121;
    r1 = t120;
    r5 = fr + 0x10;
    if ((t121 & 1) == 0) {
        t122 = (u32)sub_321408(0x5b1e6c, r1, r2, r3);
        t123 = xr.s0;
        r0 = t122;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t123;
        if (t122 != 0) {
            *G<float>(0x60ae8c) = f20;
            *G<float>(0x60ae90) = f19;
            *G<float>(0x60ae94) = f19;
            *G<float>(0x60ae98) = f19;
            *G<float>(0x60ae9c) = f19;
            *G<float>(0x60aea0) = f20;
            *G<float>(0x60aea4) = f19;
            *G<float>(0x60aea8) = f19;
            *G<float>(0x60aeac) = f19;
            *G<float>(0x60aeb0) = f19;
            *G<float>(0x60aeb4) = f20;
            *G<float>(0x60aeb8) = f19;
            r0 = 0x5b1e6c;
            r1 = 0x60aeb0;
        }
    }
    t124 = (u32)sub_31C880(r5, 0x60ae8c);
    *G<float>(fr + 0x40) = f20;
    *G<float>(fr + 0x44) = f20;
    *G<float>(fr + 0x48) = f20;
    *G<u32>(fr + 0x4c) = 0x801;
    *G<u32>(fr + 0x68) = 1;
    *G<u32>(fr + 0x54) = 0x7e0;
    t125 = *G<u32>(r4 + 0x18);
    t126 = *G<u32>(r4 + 0x14);
    r1 = t125 - t126;
    r0 = 0xffffffff;
    r2 = t126;
    r14 = 0;
    r5 = 0xffffffff + (u32)((s32)(t125 - t126) >> 2);
    if (!((s32)(0xffffffff + (u32)((s32)(t125 - t126) >> 2)) < 0)) {
        r8 = 0x47800000;
        r9 = 0x4a1708;
        f20 = 40.7436637878418f;
        f18 = 65536.0f;
    L_4149a0:
        t127 = *G<u32>(r4 + 0x34);
        t128 = *G<u32>(r4 + 0x14);
        t129 = *G<float>(t127 + (r5 << 2));
        t130 = *G<u32>(t128 + (r5 << 2));
        *G<float>(fr + 0x6c) = t129;
        *G<float>(fr + 0x70) = t129;
        *G<float>(fr + 0x74) = t129;
        t131 = ((s32)f2u(fabsf(t129)) <= (s32)0x3a83126f) && ((s32)(((s32)f2u(fabsf(t129)) <= (s32)0x3a83126f) ? f2u(fabsf(t129)) : f2u(fabsf(t129))) <= (s32)0x3a83126f);
        t132 = ((t131 != 0) ? f2u(fabsf(t129)) : (((s32)f2u(fabsf(t129)) <= (s32)0x3a83126f) ? f2u(fabsf(t129)) : f2u(fabsf(t129))));
        t133 = ((s32)f2u(fabsf(t129)) <= (s32)0x3a83126f) && ((s32)(((s32)f2u(fabsf(t129)) <= (s32)0x3a83126f) ? f2u(fabsf(t129)) : f2u(fabsf(t129))) <= (s32)0x3a83126f);
        t134 = ((t133 != 0) ? ((s32)t132 <= (s32)0x3a83126f) : (((s32)f2u(fabsf(t129)) <= (s32)0x3a83126f) && ((s32)(((s32)f2u(fabsf(t129)) <= (s32)0x3a83126f) ? f2u(fabsf(t129)) : f2u(fabsf(t129))) <= (s32)0x3a83126f)));
        r1 = 0x3a83126f;
        r0 = t132;
        f0 = fabsf(t129);
        r6 = t130;
        if (t134 == 0) {
            t135 = *G<u32>(fr + 0xb4);
            t136 = *G<u32>(fr + 0x4c);
            t137 = ((t135 == 0) ? (((t135 != 0) ? (t136 | 0x40000000) : t136) & 0xbfffffff) : ((t135 != 0) ? (t136 | 0x40000000) : t136));
            *G<u32>(fr + 0x4c) = t137;
            r0 = t137;
            if (r6 != 0) {
                t138 = *G<u32>(r6);
                t139 = *G<u32>(fr + 0x110);
                t141 = vcallx(r6, 6, fr + 0x10, t139, *G<u32>(t138 + 0x18), f0, 0.0f, *G<u32>(fr + 0));
                r0 = t141;
                r2 = 0;
                r1 = 0;
                r3 = 0;
                r14 = 0;
                r11 = t141;
                if (t141 != 0) goto L_414ccc;
            }
            t142 = *G<u32>(r4 + 8);
            t143 = *G<u32>(fr + 0x110);
            t145 = *G<u32>(*G<u32>(t142 + 0x54) + (t143 << 2));
            t146 = *G<float>(t145);
            t147 = *G<float>(t145 + 4);
            t148 = *G<float>(t145 + 8);
            *G<float>(fr + 0x40) = t146;
            *G<float>(fr + 0x44) = t147;
            *G<float>(fr + 0x48) = t148;
            t149 = *G<float>(t145 + 0xc);
            t150 = *G<float>(t145 + 0x10);
            t151 = *G<float>(t145 + 0x14);
            t152 = (!((t150 * f20) < f19) ? 0 : (((t150 * f20) < f19) ? 1 : (t145 + 0xc)));
            *G<u32>(fr + 0x80) = t152;
            t153 = (!((t151 * f20) < f19) ? 0 : (((t151 * f20) < f19) ? 1 : (fr + 0x40)));
            *G<u32>(fr + 0x88) = t153;
            r0 = f2u(fabsf((t149 * f20)));
            r1 = t153;
            r14 = fr + 0x10;
            f0 = fabsf((t151 * f20));
            f1 = fabsf((t150 * f20));
            f2 = fabsf((t149 * f20));
            r3 = t145 + 0x18;
            f3 = t150;
            r2 = (!((t149 * f20) < f19) ? 0 : (((t149 * f20) < f19) ? 1 : r2));
            if ((s32)f2u(fabsf((t149 * f20))) >= (s32)r8) {
            L_414ab4:
                cnd_414ab4 = (s32)f2u((f2 - f18)) >= (s32)r8;
                r0 = f2u((f2 - f18));
                f2 = f2 - f18;
                if (cnd_414ab4) goto L_414ab4;
            }
            r0 = f2u(f1);
            if ((s32)f2u(f1) >= (s32)r8) {
            L_414ad0:
                cnd_414ad0 = (s32)f2u((f1 - f18)) >= (s32)r8;
                r0 = f2u((f1 - f18));
                f1 = f1 - f18;
                if (cnd_414ad0) goto L_414ad0;
            }
            r0 = f2u(f0);
            if ((s32)f2u(f0) >= (s32)r8) {
            L_414aec:
                cnd_414aec = (s32)f2u((f0 - f18)) >= (s32)r8;
                r0 = f2u((f0 - f18));
                f0 = f0 - f18;
                if (cnd_414aec) goto L_414aec;
            }
            t154 = *G<float>(r9 + (((u32)(u16)ftou(f2) & 0xff) << 4));
            t155 = *G<float>((r9 + (((u32)(u16)ftou(f2) & 0xff) << 4)) + 4);
            t156 = *G<float>(r9 + (((u32)(u16)ftou(f1) & 0xff) << 4));
            t157 = *G<float>((r9 + (((u32)(u16)ftou(f2) & 0xff) << 4)) + 8);
            t158 = *G<float>((r9 + (((u32)(u16)ftou(f2) & 0xff) << 4)) + 0xc);
            t159 = *G<float>((r9 + (((u32)(u16)ftou(f1) & 0xff) << 4)) + 4);
            t160 = *G<float>((r9 + (((u32)(u16)ftou(f1) & 0xff) << 4)) + 8);
            t161 = *G<float>((r9 + (((u32)(u16)ftou(f1) & 0xff) << 4)) + 0xc);
            t162 = *G<float>(r9 + (((u32)(u16)ftou(f0) & 0xff) << 4));
            t163 = *G<float>((r9 + (((u32)(u16)ftou(f0) & 0xff) << 4)) + 8);
            t164 = *G<float>((r9 + (((u32)(u16)ftou(f0) & 0xff) << 4)) + 4);
            t165 = *G<float>((r9 + (((u32)(u16)ftou(f0) & 0xff) << 4)) + 0xc);
            t166 = *G<u32>(fr + 0x80);
            t167 = ((r2 != 0) ? -(t154 + (f2 - (float)(u32)(u16)ftou(f2)) * t157) : (t154 + (f2 - (float)(u32)(u16)ftou(f2)) * t157));
            t168 = *G<u32>(fr + 0x88);
            t169 = ((t166 != 0) ? -(t156 + (f1 - (float)(u32)(u16)ftou(f1)) * t160) : (t156 + (f1 - (float)(u32)(u16)ftou(f1)) * t160));
            t170 = ((t168 != 0) ? -(t162 + (f0 - (float)(u32)(u16)ftou(f0)) * t163) : (t162 + (f0 - (float)(u32)(u16)ftou(f0)) * t163));
            t171 = (t155 + (f2 - (float)(u32)(u16)ftou(f2)) * t158) * (t164 + (f0 - (float)(u32)(u16)ftou(f0)) * t165);
            t172 = (t164 + (f0 - (float)(u32)(u16)ftou(f0)) * t165) * (t159 + (f1 - (float)(u32)(u16)ftou(f1)) * t161);
            t173 = (t155 + (f2 - (float)(u32)(u16)ftou(f2)) * t158) * (t159 + (f1 - (float)(u32)(u16)ftou(f1)) * t161);
            *G<float>(fr + 0x10) = t172;
            *G<float>(fr + 0x20) = t170 * (t159 + (f1 - (float)(u32)(u16)ftou(f1)) * t161);
            *G<float>(fr + 0x38) = t173;
            t174 = (t167 * (t164 + (f0 - (float)(u32)(u16)ftou(f0)) * t165)) * t169 - ((t155 + (f2 - (float)(u32)(u16)ftou(f2)) * t158) * t170);
            t175 = ((t155 + (f2 - (float)(u32)(u16)ftou(f2)) * t158) * t170) * t169 - (t167 * (t164 + (f0 - (float)(u32)(u16)ftou(f0)) * t165));
            *G<float>(fr + 0x14) = t174;
            *G<float>(fr + 0x28) = t175;
            *G<float>(fr + 0x18) = (t167 * t170) + t171 * t169;
            *G<float>(fr + 0x24) = t171 + (t167 * t170) * t169;
            *G<float>(fr + 0x30) = -t169;
            *G<float>(fr + 0x34) = t167 * (t159 + (f1 - (float)(u32)(u16)ftou(f1)) * t161);
            *G<u32>(fr + 0x1c) = 0;
            *G<u32>(fr + 0x2c) = 0;
            *G<u32>(fr + 0x3c) = 0;
            t176 = *G<u32>(r3);
            t177 = *G<u32>(r3 + 4);
            t178 = *G<u32>(r3 + 8);
            *G<u32>(fr + 0x1c) = t176;
            *G<u32>(fr + 0x2c) = t177;
            *G<u32>(fr + 0x3c) = t178;
            t179 = *G<u32>(r14 + 0x3c);
            *G<u32>(fr + 0x4c) = t179 | 0x800;
            f3 = t169;
            f4 = t173;
            f5 = -t169;
            r12 = (u32)(u16)ftou(f0) & 0xff;
            r1 = t177;
            r0 = ((t179 | 0x800) & 8) >> 3;
            r10 = (u32)(u16)ftou(f2);
            f8 = t170;
            r11 = (u32)(u16)ftou(f1);
            f7 = t170 * (t159 + (f1 - (float)(u32)(u16)ftou(f1)) * t161);
            f9 = t171 + (t167 * t170) * t169;
            f12 = (float)(u32)(u16)ftou(f2);
            r2 = t178;
            f10 = (t167 * t170) + t171 * t169;
            f6 = t167 * (t159 + (f1 - (float)(u32)(u16)ftou(f1)) * t161);
            f14 = t157;
            f15 = t158;
            f16 = t160;
            f17 = t161;
            f11 = t172;
            f13 = t165;
            f1 = (t155 + (f2 - (float)(u32)(u16)ftou(f2)) * t158) * t170;
            f0 = t175;
            f2 = t174;
            if ((((t179 | 0x800) & 8) >> 3) == 0) {
                t180 = *G<u32>(fr + 0x4c);
                *G<u32>(fr + 0x4c) = t180 & 0xfffff9ff;
                t181 = *G<float>(fr + 0x40);
                t182 = *G<float>(fr + 0x44);
                r0 = t180 & 0xfffff9ff;
                r1 = f2u(t181);
                f0 = t181;
                f1 = t182;
                if (t181 == t182) {
                    t183 = *G<float>(fr + 0x48);
                    f0 = u2f(r1);
                    f1 = t183;
                    if (u2f(r1) == t183) {
                        *G<u32>(fr + 0x4c) = r0 | 0x400;
                        if (r1 == 0x3f800000) { *G<u32>(fr + 0x4c) = ((r1 == 0x3f800000) ? ((r0 | 0x400) | 0x200) : (r0 | 0x400)); }
                        r0 = ((r1 == 0x3f800000) ? ((r0 | 0x400) | 0x200) : (r0 | 0x400));
                    }
                }
            }
            t184 = (u32)sub_39F108(fr + 0x10);
            t185 = (u32)sub_30B7A0(fr + 0x10);
            t186 = (u32)sub_30B76C(fr + 0x10);
            r0 = t186;
            r1 = 0;
            r2 = 0;
            r14 = 0;
            r11 = fr + 0x10;
        L_414ccc:
            r10 = 0x54d878;
            if (r6 != 0) {
                t189 = vcallx(r6, 2, *G<u32>(*G<u32>(r6) + 8), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
                r0 = t189;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            L_414ce8:
                if (r0 == r10) {
                    r0 = ((r6 != 0) ? 1 : r0);
                    if (r6 != 0) goto L_414d20;
                } else {
                    t190 = *G<u32>(r0);
                    r0 = t190;
                    if (t190 != 0) goto L_414ce8;
                }
            }
            r0 = 0;
        L_414d20:
            t191 = *G<u32>(fr + 0x68);
            r1 = t191;
            if ((r0 & t191) != 0) {
                t192 = *G<u32>(fr + 0x4c);
                r1 = t192;
                r0 = 0x10 & ~t192;
                if ((0x10 & ~t192) != 0) {
                    t193 = *G<u32>(fr + 0x24);
                    t194 = *G<u32>(fr + 0x28);
                    t195 = *G<u32>(fr + 0x10);
                    t196 = *G<u32>(fr + 0x14);
                    t197 = *G<u32>(fr + 0x2c);
                    t198 = *G<u32>(fr + 0x18);
                    t199 = *G<u32>(fr + 0x1c);
                    *G<u32>(fr + 0xb8) = t195;
                    *G<u32>(fr + 0xbc) = t196;
                    t200 = *G<u32>(fr + 0x20);
                    *G<u32>(fr + 0x68) = 0;
                    *G<u32>(fr + 0xc0) = t198;
                    *G<u32>(fr + 0xc4) = t199;
                    *G<u32>(fr + 0xc8) = t200;
                    *G<u32>(fr + 0xcc) = t193;
                    *G<u32>(fr + 0xd0) = t194;
                    *G<u32>(fr + 0xd4) = t197;
                    t201 = *G<u32>(fr + 0x30);
                    t202 = *G<u32>(fr + 0x34);
                    t203 = *G<u32>(fr + 0x38);
                    t204 = *G<u32>(fr + 0x3c);
                    *G<u32>(fr + 0xd8) = t201;
                    *G<u32>(fr + 0xdc) = t202;
                    *G<u32>(fr + 0xe0) = t203;
                    *G<u32>(fr + 0xe4) = t204;
                    r10 = t193;
                    r12 = t194;
                    r0 = t201;
                    r1 = t202;
                    r14 = t197;
                    r2 = t203;
                    r3 = t204;
                    r6 = fr + 0xd8;
                }
            }
            *G<u32>(fr + 0) = fr + 0x6c;
            t208 = vcallx(r7, 2, *G<u32>(fr + 0x50), 0, r11, 0.0f, 0.0f, *G<u32>(fr + 0));
            r0 = t208;
            r3 = 0;
            r1 = 0;
            r2 = 0;
            r14 = 0;
            if (t208 == 0) goto L_414dbc;
            t209 = *G<u32>(fr + 0x54);
            t210 = *G<u32>(fr + 0x4c);
            *G<u32>(fr + 0x54) = t209 & t210;
            r0 = t209 & t210;
            r1 = t210;
        }
        cnd_414db4 = !((s32)(r5 - 1) < 0);
        r5 = r5 - 1;
        if (cnd_414db4) goto L_4149a0;
    }
L_414dbc:
    t211 = *G<u32>(fr + 0xb4);
    r0 = t211;
    if (t211 == 0) {
        t212 = *G<u32>(fr + 0x50);
        t213 = *G<u32>(fr + 0x50);
        *G<u32>(t213 + 0x3c) = *G<u32>(t212 + 0x3c) & 0xbfffffff;
        t215 = *G<u8>(r7 + 5);
        r0 = t215;
        r1 = t213;
        if (t215 != 0) {
            t216 = *G<u32>(r7);
            t217 = *G<u32>(fr + 0x50);
            t219 = vcallx(r7, 3, t217, 0, *G<u32>(t216 + 0xc), 0.0f, 0.0f, *G<u32>(fr + 0));
            r0 = t219;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t219 == 0) {
                t220 = *G<u32>(fr + 0x68);
                t222 = (u32)sub_39EE78(*G<u32>(fr + 0x50), t220 ^ 1, fr + 0xb8);
                r0 = t222;
                r2 = fr + 0xb8;
                r1 = 0;
                r3 = 0;
                r14 = 0;
            }
        }
    }
    t224 = *G<u32>(*G<u32>(fr + 0x50) + 0x3c);
    t225 = *G<u32>(fr + 0x54);
    t226 = *G<u32>(fr + 0x50);
    *G<u32>(t226 + 0x3c) = (t224 & 0xfffff81f) | (t225 & 0x7e0);
    r0 = t226;
    r1 = (t224 & 0xfffff81f) | (t225 & 0x7e0);
L_414e3c:
    r0 = *G<u32>(fr + 0x10c);
    goto L_414738;
}

// 0x414e44: machine-generated draft
GFUNC(0x414e44, u32, sub_414E44, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u32>(r0 + 0x1c);
}

// 0x414e4c: machine-generated draft
GFUNC(0x414e4c, u32, sub_414E4C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0;
}

// 0x414e54: machine-generated draft
// not decompiled yet: sub_26879C, sub_268828, sub_413DBC
GFUNC(0x414e54, u32, sub_414E54, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 t1{}, t3{}, t6{}, t8{};
    const Frame fr(28, 4);   // 24 bytes of locals, 1 stack arguments
    *G<u32>(fr + 24) = a4;
    t1 = *G<u32>(fr + 0x18);
    t3 = (u32)sub_413DBC(0, r1, r3, 0, *G<float>(t1));
    t6 = (u32)sub_268828(0, r1, r3, 0, *G<float>(t1 + 4));
    t8 = (u32)sub_26879C(0, r1, r3, 0, *G<float>(t1 + 8));
    return 1;
}

// 0x414ea4: machine-generated draft
// not decompiled yet: sub_268664, sub_41402C
GFUNC(0x414ea4, u32, sub_414EA4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2)) {
    u32 t1{}, t2{};
    t1 = (u32)sub_41402C(0, r1, 0, r3, 0.0f, 0.0f, 0, 0, f2);
    t2 = (u32)sub_268664(r1);
    return t2 & t1;
}

// 0x414ec4: machine-generated draft
// not decompiled yet: sub_26879C, sub_268828, sub_268904
GFUNC(0x414ec4, u32, sub_414EC4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 t1{}, t3{}, t5{}, t7{};
    const Frame fr(28, 4);   // 24 bytes of locals, 1 stack arguments
    *G<u32>(fr + 24) = a4;
    t1 = *G<u32>(fr + 0x18);
    t3 = (u32)sub_268904(0, r1, r3, 0, *G<float>(t1));
    t5 = (u32)sub_268828(0, r1, r3, 0, *G<float>(t1 + 4));
    t7 = (u32)sub_26879C(0, r1, r3, 0, *G<float>(t1 + 8));
    return 1;
}

// 0x414f14: machine-generated draft
// not decompiled yet: sub_268664
GFUNC(0x414f14, u32, sub_414F14, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_268664(r1);
    return t1;
}

// 0x414f24: machine-generated draft
// not decompiled yet: sub_26879C, sub_413DBC, sub_413E90
GFUNC(0x414f24, u32, sub_414F24, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 t1{}, t3{}, t6{}, t9{};
    const Frame fr(28, 4);   // 24 bytes of locals, 1 stack arguments
    *G<u32>(fr + 24) = a4;
    t1 = *G<u32>(fr + 0x18);
    t3 = (u32)sub_413DBC(0, r1, r3, 0, *G<float>(t1));
    t6 = (u32)sub_413E90(0, r1, r3, 0, *G<float>(t1 + 4));
    t9 = (u32)sub_26879C(0, r1, r3, 0, *G<float>(t1 + 8));
    return 1;
}

// 0x414f74: machine-generated draft
// not decompiled yet: sub_39EFAC, sub_41402C
GFUNC(0x414f74, u32, sub_414F74, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2)) {
    u32 t1{}, t2{};
    t1 = (u32)sub_41402C(0, r1, 0, r3, 0.0f, 0.0f, 0, 0, f2);
    t2 = (u32)sub_39EFAC(r1);
    return t2 & t1;
}

// 0x414f94: machine-generated draft
GFUNC(0x414f94, u32, sub_414F94, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0x54d670;
}

// 0x414fa0: machine-generated draft
GFUNC(0x414fa0, u32, sub_414FA0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0x5ab8b0;
}

// 0x414fac: machine-generated draft
GFUNC(0x414fac, u32, sub_414FAC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0x54d750;
}

// 0x414fb8: machine-generated draft
GFUNC(0x414fb8, u32, sub_414FB8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{}, t4{}, t5{};
    t1 = *G<u32>(r0 + 0x258);
    t4 = vcallx(t1, 5, *G<u32>(*G<u32>(t1) + 0x14), r2, r3, f0);
    r0 = t4;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t4 != 0) {
        t5 = *G<u32>(r0);
        r1 = t5;
        r0 = (((t5 & 0x20000000) == 0) ? 0 : r0);
    }
    return r0 + 8;
}

// 0x414fe8: machine-generated draft
GFUNC(0x414fe8, u32, sub_414FE8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t10{}, t2{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(28, 4);   // 24 bytes of locals, 1 stack arguments
    *G<u32>(fr + 24) = a4;
    t1 = *G<u32>(r0 + 0x260);
    t2 = *G<u32>(fr + 0x18);
    t5 = vcallx(t1, 5, *G<u32>(*G<u32>(t1) + 0x14), r2, r3, f0);
    r5 = r1;
    r6 = r2;
    r0 = t5;
    r4 = t2;
    r7 = r3;
    r14 = 0;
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

// 0x415054: machine-generated draft
GFUNC(0x415054, u32, sub_415054, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2)) {
    u32 r14{};
    u32 t1{}, t4{}, t5{};
    t1 = *G<u32>(r0 + 0x258);
    t4 = vcallx(t1, 5, *G<u32>(*G<u32>(t1) + 0x14), r2, r3, f0, f1, 0, 0, f2);
    r0 = t4;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t4 != 0) {
        t5 = *G<u32>(r0);
        r1 = t5;
        r0 = (((t5 & 0x40000000) == 0) ? 0 : r0);
    }
    return r0 + 0x14;
}

// 0x415084: machine-generated draft
GFUNC(0x415084, u32, sub_415084, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t10{}, t4{}, t5{}, t6{}, t9{};
    t1 = *G<u32>(r0 + 0x258);
    t4 = vcallx(t1, 5, *G<u32>(*G<u32>(t1) + 0x14), r2, r3, f0);
    r5 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t4;
    if (t4 != 0) {
        t5 = *G<u32>(r0);
        r1 = t5;
        r4 = (((t5 & 0x80000000) != 0) ? r0 : r4);
        if ((t5 & 0x80000000) != 0) goto L_4150b8;
    }
    r4 = 0;
L_4150b8:
    t6 = *G<u32>(r5 + 0x258);
    t9 = vcall(t6, 5, *G<u32>(*G<u32>(t6) + 0x14), r2, r3);
    r0 = t9;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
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

// 0x4150f8: machine-generated draft
GFUNC(0x4150f8, u32, sub_4150F8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0x54d648;
}

// 0x415104: machine-generated draft
GFUNC(0x415104, float, sub_415104, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t4{};
    t1 = *G<u32>(r0 + 0x260);
    t4 = vcallx(t1, 5, *G<u32>(*G<u32>(t1) + 0x14), r2, r3, f0);
    return *G<float>(t4 + 8);
}

// 0x415120: machine-generated draft
GFUNC(0x415120, float, sub_415120, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t4{};
    t1 = *G<u32>(r0 + 0x260);
    t4 = vcallx(t1, 5, *G<u32>(*G<u32>(t1) + 0x14), r2, r3, f0);
    return *G<float>(t4 + 4);
}

// 0x41513c: machine-generated draft
GFUNC(0x41513c, float, sub_41513C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2)) {
    u32 r14{};
    u32 t1{}, t4{}, t5{};
    t1 = *G<u32>(r0 + 0x258);
    t4 = vcallx(t1, 5, *G<u32>(*G<u32>(t1) + 0x14), r2, r3, f0, f1, 0, 0, f2);
    r0 = t4;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t4 != 0) {
        t5 = *G<u32>(r0);
        r1 = t5;
        r0 = (((t5 & 0x80000000) == 0) ? 0 : r0);
    }
    return *G<float>(r0 + 0x14);
}

// 0x41516c: machine-generated draft
GFUNC(0x41516c, u32, sub_41516C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0x5ab8e0;
}

// 0x415178: machine-generated draft
GFUNC(0x415178, u32, sub_415178, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0x5b1a80;
}

// 0x415184: machine-generated draft
GFUNC(0x415184, u32, sub_415184, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0x54d828;
}

// 0x415190: machine-generated draft
// not decompiled yet: sub_313D0C, sub_31C880, sub_321408
GFUNC(0x415190, u32, sub_415190, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t4{}, t5{}, t7{}, t8{};
    float t6{};
    t1 = *G<u32>(r0 + 0xc);
    r0 = t1;
    if (t1 != 0) {
        return vcallx(r0, 7, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    }
    t4 = *G<u32>(0x5b1e78);
    r0 = t4;
    if ((t4 & 1) == 0) {
        t5 = (u32)sub_321408(0x5b1e78, r1, r2, r3);
        t6 = xr.s0;
        r0 = t5;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t6;
        if (t5 != 0) {
            t7 = (u32)sub_313D0C(0, r1, r2, r3);
            t8 = (u32)sub_31C880(0x60af14, t7);
            *G<float>(0x60af44) = 1.0f;
            *G<float>(0x60af48) = 1.0f;
            *G<float>(0x60af4c) = 1.0f;
            *G<u32>(0x60af50) = 0x7e1;
            r4 = 0x60af14;
            r5 = 0x7e1;
            r0 = 0x5b1e78;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = 1.0f;
        }
    }
    return 0x60af14;
}

// 0x415220: machine-generated draft
// not decompiled yet: sub_313D0C, sub_31C880, sub_321408
GFUNC(0x415220, u32, sub_415220, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t4{}, t5{}, t7{}, t8{};
    float t6{};
    t1 = *G<u32>(r0 + 0xc);
    r0 = t1;
    if (t1 != 0) {
        return vcallx(r0, 6, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    }
    t4 = *G<u32>(0x5b1e78);
    r0 = t4;
    if ((t4 & 1) == 0) {
        t5 = (u32)sub_321408(0x5b1e78, r1, r2, r3);
        t6 = xr.s0;
        r0 = t5;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t6;
        if (t5 != 0) {
            t7 = (u32)sub_313D0C(0, r1, r2, r3);
            t8 = (u32)sub_31C880(0x60af14, t7);
            *G<float>(0x60af44) = 1.0f;
            *G<float>(0x60af48) = 1.0f;
            *G<float>(0x60af4c) = 1.0f;
            *G<u32>(0x60af50) = 0x7e1;
            r4 = 0x60af14;
            r5 = 0x7e1;
            r0 = 0x5b1e78;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = 1.0f;
        }
    }
    return 0x60af14;
}

// 0x4152b0: machine-generated draft
GFUNC(0x4152b0, u32, sub_4152B0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0;
}

// 0x4152b8: machine-generated draft
GFUNC(0x4152b8, u32, sub_4152B8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    float f1{}, f2{};
    u32 t1{}, t3{};
    u64 t2{};
    float t4{}, t5{}, t7{};
    bool cnd_415314{};
    *G<float>(r0) = 0.0f;
    *G<float>(r0 + 4) = 0.0f;
    *G<float>(r0 + 8) = 0.0f;
    *G<float>(r0 + 0xc) = 0.0f;
    t1 = *G<u8>(r1 + 0xb6);
    t2 = (u64)0xaaaaaaab * (u64)(t1 & 0xf);
    t3 = ((((u32)(t2 >> 32) >> 1) - (((u32)(t2 >> 32) >> 1) << 2)) + (t1 & 0xf)) & 0xff;
    f0 = 0.0f;
    r3 = t3;
    r2 = t1 & 0xf;
    f1 = 0.0f;
    r12 = (u32)t2;
    if (t3 != 1) {
        if (r3 == 2) { t4 = *G<float>(r1 + 0x48); }
        t5 = ((r3 == 2) ? -((r3 == 2) ? t4 : f0) : ((r3 == 2) ? t4 : f0));
        f0 = t5;
    } else {
        f0 = *G<float>(r1 + 0x48) * -0.5f;
        f2 = -0.5f;
    }
    cnd_415314 = ((u32)((s32)(s16)(r2) * (s32)(s16)(0xab)) >> 9) == 1;
    r3 = 0xab;
    r2 = (u32)((s32)(s16)(r2) * (s32)(s16)(0xab)) >> 9;
    if (!(cnd_415314)) {
        if (r2 == 2) { t7 = *G<float>(r1 + 0x4c); }
        f1 = ((r2 == 2) ? t7 : f1);
    } else {
        f1 = *G<float>(r1 + 0x4c) * 0.5f;
        f2 = 0.5f;
    }
    *G<float>(r0) = f0;
    *G<float>(r0 + 4) = f1;
    *G<float>(r0 + 8) = f0 + *G<float>(r1 + 0x48);
    *G<float>(r0 + 0xc) = f1 - *G<float>(r1 + 0x4c);
    return r0;
}

// 0x415370: machine-generated draft
GFUNC(0x415370, u32, sub_415370, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0;
}

// 0x415378: machine-generated draft
GFUNC(0x415378, u32, sub_415378, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    if (r1 == 0x10) { t1 = *G<u8>(r0 + 0xb4); }
    r0 = ((r1 == 0x10) ? t1 : r0);
    if (r1 != 0x10) {
        return vcallx(r0, 7, r1, 0, r3, f0, f1, 0, 0, f2, f3);
    }
    return r0;
}

// 0x415394: machine-generated draft
// not decompiled yet: sub_415394
GFUNC(0x415394, u32, sub_415394, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t2{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t10{};
    t1 = *G<u8>(r0 + 0xb6);
    r5 = r0;
    r6 = r1;
    r7 = r2;
    r0 = t1;
    if ((t1 & 0x10) != 0) {
        t2 = *G<u8>(r5 + 0xb5);
        r0 = t2;
        if (t2 == 0) goto L_4153cc;
    }
    t5 = vcallx(r5, 26, r1, r2, *G<u32>(*G<u32>(r5) + 0x68), f0);
    t10 = xr.s0;
    r0 = t5;
    r3 = 0;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    f0 = t10;
L_4153cc:
    t6 = *G<u32>(r5 + 0x14);
    r4 = t6;
    r0 = r5 + 0x14;
    if (t6 != (r5 + 0x14)) {
    L_4153dc:
        t7 = *G<u8>(r4 + 0xb3);
        r0 = t7;
        if ((t7 & 1) != 0) {
            t8 = (u32)sub_415394(r4 - 4, r6, r7, 0, f0);
            r0 = t8;
            r2 = 0;
            r1 = 0;
            r3 = 0;
            r14 = 0;
        }
        t9 = *G<u32>(r4);
        r4 = t9;
        r0 = r5 + 0x14;
        if (t9 != (r5 + 0x14)) goto L_4153dc;
    }
    return r0;
}

// 0x41540c: machine-generated draft
GFUNC(0x41540c, u32, sub_41540C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0xff;
}

// 0x415414: machine-generated draft
GFUNC(0x415414, u32, sub_415414, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x415418: machine-generated draft
GFUNC(0x415418, u32, sub_415418, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    bool cnd_415424{};
    if (r1 == 0) { t1 = *G<u32>(r0 + 0x164); }
    r0 = ((r1 == 0) ? t1 : r0);
    if (r1 != 0) {
        t2 = *G<u8>(r0 + 0x168);
        cnd_415424 = t2 <= ((r1 - 1) & 0xff);
        r2 = t2;
        r0 = ((t2 <= ((r1 - 1) & 0xff)) ? 0 : r0);
        r1 = (r1 - 1) & 0xff;
        if (!(cnd_415424)) {
            r0 = *G<u32>(*G<u32>(r0 + 0x160) + (4 + (r1 << 3)));
            r2 = 4;
            r1 = 4 + (r1 << 3);
        }
    }
    return r0;
}

// 0x415450: machine-generated draft
EXTRA_RESULTS(0x415450, 56)
GFUNC(0x415450, float, sub_415450, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{};
    float f1{}, f2{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t15{}, t17{}, t18{}, t19{}, t2{}, t21{}, t3{}, t4{}, t5{}, t6{}, t7{}, t9{};
    r5 = 0;
    r8 = 0;
    r4 = r2;
    r6 = 0;
    r7 = 0;
    if (r1 != 1) {
        if ((r1 == 4) || (r1 == 8)) goto L_4154d0;
        goto L_415580;
    }
    t1 = *G<u32>(r2 + 4);
    r0 = t1;
    if (t1 == 0) goto L_415580;
    t2 = *G<u32>(r0 + 0x30);
    r1 = t2;
    if ((t2 & 3) == 0) goto L_415580;
    t3 = *G<u32>(r0 + 0x34);
    t4 = *G<u16>(t3 + 8);
    t5 = *G<u16>(t3 + 0xa);
    r0 = t5;
    r1 = t4;
    f0 = (float)t5;
    f1 = u2f(t5);
    f2 = (float)t5;
    r8 = f2u((float)t4);
    r5 = f2u((float)t4);
    r6 = f2u((float)t5);
    r7 = f2u((float)t5);
    goto L_415580;
L_4154d0:
    t6 = *G<u32>(r4 + 4);
    r0 = t6;
    if (t6 != 0) {
        t7 = *G<u32>(r0 + 0x30);
        r1 = t7;
        if ((t7 & 3) != 0) {
            t9 = *G<u16>(*G<u32>(r0 + 0x34) + 0xa);
            r0 = t9;
            f0 = (float)t9;
            r6 = f2u((float)t9);
        }
    }
    t10 = *G<u32>(r4 + 0xc);
    r0 = t10;
    if (t10 != 0) {
        t11 = *G<u32>(r0 + 0x30);
        r1 = t11;
        if ((t11 & 3) != 0) {
            t13 = *G<u16>(*G<u32>(r0 + 0x34) + 8);
            r0 = t13;
            f0 = (float)t13;
            r5 = f2u((float)t13);
        }
    }
    t14 = *G<u32>(r4 + 0x1c);
    r0 = t14;
    if (t14 != 0) {
        t15 = *G<u32>(r0 + 0x30);
        r1 = t15;
        if ((t15 & 3) != 0) {
            t17 = *G<u16>(*G<u32>(r0 + 0x34) + 0xa);
            r0 = t17;
            f0 = (float)t17;
            r7 = f2u((float)t17);
        }
    }
    t18 = *G<u32>(r4 + 0x14);
    r0 = t18;
    if (t18 != 0) {
        t19 = *G<u32>(r0 + 0x30);
        r1 = t19;
        if ((t19 & 3) != 0) {
            t21 = *G<u16>(*G<u32>(r0 + 0x34) + 8);
            r0 = t21;
            f0 = (float)t21;
            r8 = f2u((float)t21);
        }
    }
L_415580:
    return (xr.s1 = u2f(r5), xr.s2 = u2f(r6), xr.s3 = u2f(r7), u2f(r8));
}

// 0x415594: machine-generated draft
GFUNC(0x415594, u32, sub_415594, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return (*G<u8>(r0 + 0x168) + 1) & 0xff;
}

// 0x4155a4: machine-generated draft
GFUNC(0x4155a4, u32, sub_4155A4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u8>(((r0 + (r1 & 0xfffffffc)) + (r1 & 3)) + 0x148);
}

// 0x4155bc: machine-generated draft
// not decompiled yet: sub_2680A8, sub_2681A8, sub_2682A8, sub_2683A8, sub_2695D8, sub_269644, sub_269914, sub_269954, sub_2699DC, sub_269E4C, sub_2816D4, sub_281910, sub_3AED14
GFUNC(0x4155bc, u32, sub_4155BC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f1{}, f2{}, f3{}, f5{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{}, f23{};
    u32 t1{}, t10{}, t101{}, t102{}, t103{}, t104{}, t105{}, t106{}, t107{}, t108{}, t110{}, t114{}, t115{}, t116{}, t118{}, t12{}, t120{}, t121{}, t122{}, t123{}, t124{}, t125{}, t126{}, t127{}, t129{}, t13{}, t133{}, t134{}, t135{}, t137{}, t139{}, t140{}, t141{}, t142{}, t143{}, t144{}, t145{}, t146{}, t148{}, t15{}, t151{}, t152{}, t153{}, t155{}, t157{}, t158{}, t159{}, t16{}, t160{}, t161{}, t162{}, t163{}, t164{}, t166{}, t168{}, t169{}, t170{}, t172{}, t174{}, t175{}, t176{}, t177{}, t178{}, t179{}, t18{}, t180{}, t181{}, t183{}, t186{}, t187{}, t188{}, t19{}, t190{}, t192{}, t193{}, t194{}, t195{}, t196{}, t197{}, t198{}, t199{}, t20{}, t201{}, t204{}, t205{}, t206{}, t208{}, t210{}, t211{}, t212{}, t213{}, t214{}, t215{}, t216{}, t217{}, t219{}, t22{}, t223{}, t224{}, t225{}, t227{}, t229{}, t23{}, t230{}, t231{}, t232{}, t233{}, t234{}, t235{}, t236{}, t238{}, t242{}, t243{}, t244{}, t246{}, t248{}, t249{}, t250{}, t251{}, t252{}, t253{}, t254{}, t255{}, t257{}, t261{}, t262{}, t263{}, t265{}, t267{}, t268{}, t269{}, t270{}, t271{}, t272{}, t273{}, t274{}, t276{}, t279{}, t280{}, t281{}, t283{}, t285{}, t286{}, t287{}, t288{}, t289{}, t290{}, t291{}, t292{}, t294{}, t297{}, t298{}, t299{}, t301{}, t303{}, t304{}, t305{}, t306{}, t307{}, t308{}, t32{}, t34{}, t39{}, t41{}, t46{}, t47{}, t48{}, t49{}, t50{}, t52{}, t54{}, t55{}, t56{}, t58{}, t60{}, t61{}, t62{}, t63{}, t66{}, t68{}, t69{}, t70{}, t71{}, t74{}, t76{}, t77{}, t78{}, t79{}, t81{}, t83{}, t84{}, t85{}, t86{}, t87{}, t88{}, t89{}, t90{}, t92{}, t95{}, t96{}, t97{}, t99{};
    float t130{}, t220{}, t239{}, t24{}, t240{}, t25{}, t259{}, t26{}, t27{}, t277{}, t28{}, t295{}, t3{}, t30{}, t4{}, t43{}, t44{}, t45{}, t5{}, t6{}, t7{}, t72{}, t8{};
    const Frame fr(256);   // 256 bytes of locals
    t1 = *G<u32>(r0 + 0x160);
    t3 = subf_415450(0, *G<u8>(r0 + 0x168), t1);
    t4 = xr.s1;
    t5 = xr.s2;
    t6 = xr.s3;
    t7 = subf_26A2C8(r0);
    t8 = xr.s1;
    t10 = (u32)sub_269E4C(r2, *G<u32>(r0 + 0x164), 0, 0);
    t12 = (u32)sub_2816D4(r2, *G<u32>(r0 + 0x164), 1, 0);
    t13 = *G<u8>(r0 + 0x169);
    r6 = r2;
    r4 = r0;
    r1 = 0;
    r14 = 0;
    f18 = t3;
    f16 = t4;
    f19 = t5;
    f17 = t6;
    r3 = 0;
    f21 = t7;
    f20 = t8;
    r5 = 1;
    r2 = 0;
    r0 = t13;
    if (t13 != 0) {
        t15 = *G<u8>(*G<u32>(r4 + 0x164) + 0x4d);
        r0 = t15;
        if ((t15 & 4) != 0) goto L_415668;
    }
    t16 = *G<u32>(r4 + 0x164);
    t18 = (u32)sub_2699DC(0, t16, *G<u32>(r4 + 0x15c), r4 + 0xd8);
    *G<u32>(r4 + 0xd4) = t18;
    *G<u8>(r4 + 0x169) = r5;
    t19 = *G<u32>(r4 + 0x164);
    t20 = *G<u8>(t19 + 0x4d);
    *G<u8>(t19 + 0x4d) = (t20 & 0xfb) | 4;
    r1 = (t20 & 0xfb) | 4;
    r2 = 0;
    r3 = 0;
    r0 = t19;
    r14 = 0;
L_415668:
    t22 = (u32)sub_269954(r6, r4 + 0xd8, *G<u32>(r4 + 0xd4), r3);
    t23 = (u32)sub_3AED14(r6, r4 + 0x80);
    t24 = *G<float>(r4 + 0x4c);
    t25 = *G<float>(r4 + 0x48);
    t26 = *G<float>(r4 + 0x140);
    t27 = *G<float>(r4 + 0x138);
    t28 = *G<float>(r4 + 0x144);
    *G<float>(fr + 0xc8) = (((t25 - f18) + t27) - f16) + *G<float>(r4 + 0x13c);
    *G<float>(fr + 0xcc) = (((t24 - f19) + t26) - f17) + t28;
    t30 = *G<float>(r4 + 0x140);
    *G<float>(fr + 0xc0) = (f21 + f18) - *G<float>(r4 + 0x138);
    *G<float>(fr + 0xc4) = (f20 - f19) + t30;
    t32 = (u32)sub_269914(r6, fr + 0xc8, fr + 0xc0);
    t34 = (u32)sub_269644(r6, r4 + 0x148, *G<u8>(r4 + 0xb5));
    t39 = (u32)sub_2695D8(r6);
    *G<u32>(fr + 0xc0) = 0xffffffff;
    *G<u32>(fr + 0xc4) = 0xffffffff;
    *G<u32>(fr + 0xc8) = 0xffffffff;
    *G<u32>(fr + 0xcc) = 0xffffffff;
    t41 = (u32)sub_269644(r6, fr + 0xc0, *G<u8>(r4 + 0xb5));
    t43 = xr.s1;
    t44 = xr.s2;
    t45 = xr.s3;
    *G<float>(fr + 0xa8) = 0.0f;
    *G<float>(fr + 0xac) = 0.0f;
    t46 = *G<u8>(r4 + 0x168);
    r2 = 0;
    r1 = 0;
    r0 = t46;
    r3 = 0;
    r14 = 0;
    f0 = 0.0f;
    f1 = t43;
    f2 = t44;
    f3 = t45;
    f5 = t25 - f18;
    f22 = f21 + f18;
    f23 = f20 - f19;
    if (t46 != 1) {
        if (r0 == 4) goto L_415990;
        if (r0 != 8) goto L_416268;
        goto L_415c90;
    }
    t47 = *G<u32>(r4 + 0x160);
    t48 = *G<u32>(t47 + 4);
    t49 = *G<u32>(t48 + 0x30);
    r5 = t47;
    r1 = t48;
    r0 = t49;
    if ((t49 & 3) == 0) goto L_416278;
    t50 = (u32)sub_269E4C(r6, r1, 0, r3);
    t52 = (u32)sub_2816D4(r6, *G<u32>(r5 + 4), 1, 0);
    t54 = *G<u32>(*G<u32>(r5 + 4) + 0x34);
    t55 = *G<u16>(t54 + 8);
    t56 = *G<u16>(t54 + 0xa);
    *G<u16>(fr + 0xbc) = t55;
    *G<u16>(fr + 0xbe) = t56;
    *G<float>(fr + 0xb0) = f21;
    *G<float>(fr + 0xb4) = f20;
    *G<float>(fr + 0xa8) = *G<float>(r4 + 0x48) - f16;
    *G<float>(fr + 0xac) = f19;
    t58 = (u32)sub_2683A8(fr + 0x60, fr + 0xa8, fr + 0xbc, 0);
    t60 = (u32)sub_2699DC(0, *G<u32>(r5 + 4), fr + 0x60, fr + 0);
    t61 = (u32)sub_269954(r6, fr + 0, t60, 0);
    t62 = (u32)sub_269914(r6, fr + 0xa8, fr + 0xb0);
    t63 = (u32)sub_2695D8(r6);
    *G<float>(fr + 0xb0) = (f21 + *G<float>(r4 + 0x48)) - f16;
    *G<float>(fr + 0xb4) = f20;
    *G<float>(fr + 0xa8) = f16;
    *G<float>(fr + 0xac) = *G<float>(r4 + 0x4c) - f17;
    t66 = (u32)sub_2682A8(fr + 0x60, fr + 0xa8, fr + 0xbc, 1);
    t68 = (u32)sub_2699DC(0, *G<u32>(r5 + 4), fr + 0x60, fr + 0);
    t69 = (u32)sub_269954(r6, fr + 0, t68, 0);
    t70 = (u32)sub_269914(r6, fr + 0xa8, fr + 0xb0);
    t71 = (u32)sub_2695D8(r6);
    t72 = *G<float>(r4 + 0x4c);
    *G<float>(fr + 0xb0) = f22;
    *G<float>(fr + 0xb4) = (f20 - t72) + f17;
    *G<float>(fr + 0xa8) = *G<float>(r4 + 0x48) - f18;
    *G<float>(fr + 0xac) = f17;
    t74 = (u32)sub_2681A8(fr + 0x60, fr + 0xa8, fr + 0xbc, 4);
    t76 = (u32)sub_2699DC(0, *G<u32>(r5 + 4), fr + 0x60, fr + 0);
    t77 = (u32)sub_269954(r6, fr + 0, t76, 0);
    t78 = (u32)sub_269914(r6, fr + 0xa8, fr + 0xb0);
    t79 = (u32)sub_2695D8(r6);
    *G<float>(fr + 0xb0) = f21;
    *G<float>(fr + 0xb4) = f23;
    *G<float>(fr + 0xa8) = f18;
    *G<float>(fr + 0xac) = *G<float>(r4 + 0x4c) - f19;
    t81 = (u32)sub_2680A8(fr + 0x60, fr + 0xa8, fr + 0xbc, 2);
    t83 = (u32)sub_2699DC(0, *G<u32>(r5 + 4), fr + 0x60, fr + 0);
    t84 = (u32)sub_269954(r6, fr + 0, t83, 0);
    t85 = (u32)sub_269914(r6, fr + 0xa8, fr + 0xb0);
    t86 = (u32)sub_2695D8(r6);
    r0 = t86;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_416268;
L_415990:
    t87 = *G<u32>(r4 + 0x160);
    t88 = *G<u32>(t87 + 4);
    t89 = *G<u32>(t88 + 0x30);
    r5 = t87;
    r1 = t88;
    r0 = t89;
    if ((t89 & 3) != 0) {
        t90 = (u32)sub_269E4C(r6, r1, 0, r3);
        t92 = (u32)sub_2816D4(r6, *G<u32>(r5 + 4), 1, 0);
        *G<float>(fr + 0xb0) = f21;
        *G<float>(fr + 0xb4) = f20;
        *G<float>(fr + 0xa8) = *G<float>(r4 + 0x48) - f16;
        *G<float>(fr + 0xac) = f19;
        t95 = *G<u32>(*G<u32>(r5 + 4) + 0x34);
        t96 = *G<u16>(t95 + 8);
        t97 = *G<u16>(t95 + 0xa);
        *G<u16>(fr + 0xbc) = t96;
        *G<u16>(fr + 0xbe) = t97;
        t99 = (u32)sub_2683A8(fr + 0x60, fr + 0xa8, fr + 0xbc, *G<u8>(r5));
        t101 = (u32)sub_2699DC(0, *G<u32>(r5 + 4), fr + 0x60, fr + 0);
        t102 = (u32)sub_269954(r6, fr + 0, t101, 0);
        t103 = (u32)sub_269914(r6, fr + 0xa8, fr + 0xb0);
        t104 = (u32)sub_2695D8(r6);
        r0 = t104;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t105 = *G<u32>(r4 + 0x160);
    t106 = *G<u32>(t105 + 0xc);
    t107 = *G<u32>(t106 + 0x30);
    r0 = t107;
    r5 = t105 + 8;
    r1 = t106;
    if ((t107 & 3) != 0) {
        t108 = (u32)sub_269E4C(r6, r1, 0, r3);
        t110 = (u32)sub_2816D4(r6, *G<u32>(r5 + 4), 1, 0);
        *G<float>(fr + 0xb0) = (f21 + *G<float>(r4 + 0x48)) - f16;
        *G<float>(fr + 0xb4) = f20;
        *G<float>(fr + 0xa8) = f16;
        *G<float>(fr + 0xac) = *G<float>(r4 + 0x4c) - f17;
        t114 = *G<u32>(*G<u32>(r5 + 4) + 0x34);
        t115 = *G<u16>(t114 + 8);
        t116 = *G<u16>(t114 + 0xa);
        *G<u16>(fr + 0xa0) = t115;
        *G<u16>(fr + 0xa2) = t116;
        t118 = (u32)sub_2682A8(fr + 0x60, fr + 0xa8, fr + 0xa0, *G<u8>(r5));
        r0 = r6;
        r1 = 0;
        r2 = fr + 0x60;
        r3 = fr + 0;
        r14 = 0;
        goto L_415adc;
    L_415adc:
        t120 = (u32)sub_2699DC(0, *G<u32>(r5 + 4), r2, r3);
        t121 = (u32)sub_269954(r6, fr + 0, t120, 0);
        t122 = (u32)sub_269914(r6, fr + 0xa8, fr + 0xb0);
        t123 = (u32)sub_2695D8(r6);
        r1 = 0;
        r0 = t123;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t124 = *G<u32>(r4 + 0x160);
    t125 = *G<u32>(t124 + 0x1c);
    t126 = *G<u32>(t125 + 0x30);
    r0 = t126;
    r5 = t124 + 0x18;
    r1 = t125;
    if ((t126 & 3) != 0) {
        t127 = (u32)sub_269E4C(r6, r1, 0, r3);
        t129 = (u32)sub_2816D4(r6, *G<u32>(r5 + 4), 1, 0);
        t130 = *G<float>(r4 + 0x4c);
        *G<float>(fr + 0xb0) = f22;
        *G<float>(fr + 0xb4) = (f20 - t130) + f17;
        *G<float>(fr + 0xa8) = *G<float>(r4 + 0x48) - f18;
        *G<float>(fr + 0xac) = f17;
        t133 = *G<u32>(*G<u32>(r5 + 4) + 0x34);
        t134 = *G<u16>(t133 + 8);
        t135 = *G<u16>(t133 + 0xa);
        *G<u16>(fr + 0x90) = t134;
        *G<u16>(fr + 0x92) = t135;
        t137 = (u32)sub_2681A8(fr + 0x60, fr + 0xa8, fr + 0x90, *G<u8>(r5));
        t139 = (u32)sub_2699DC(0, *G<u32>(r5 + 4), fr + 0x60, fr + 0);
        t140 = (u32)sub_269954(r6, fr + 0, t139, 0);
        t141 = (u32)sub_269914(r6, fr + 0xa8, fr + 0xb0);
        t142 = (u32)sub_2695D8(r6);
        r0 = t142;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t143 = *G<u32>(r4 + 0x160);
    t144 = *G<u32>(t143 + 0x14);
    t145 = *G<u32>(t144 + 0x30);
    r0 = t145;
    r5 = t143 + 0x10;
    r1 = t144;
    if ((t145 & 3) == 0) goto L_416268;
    t146 = (u32)sub_269E4C(r6, r1, 0, r3);
    t148 = (u32)sub_2816D4(r6, *G<u32>(r5 + 4), 1, 0);
    *G<float>(fr + 0xb0) = f21;
    *G<float>(fr + 0xb4) = f23;
    *G<float>(fr + 0xa8) = f18;
    *G<float>(fr + 0xac) = *G<float>(r4 + 0x4c) - f19;
    t151 = *G<u32>(*G<u32>(r5 + 4) + 0x34);
    t152 = *G<u16>(t151 + 8);
    t153 = *G<u16>(t151 + 0xa);
    *G<u16>(fr + 0x84) = t152;
    *G<u16>(fr + 0x86) = t153;
    t155 = (u32)sub_2680A8(fr + 0x60, fr + 0xa8, fr + 0x84, *G<u8>(r5));
    t157 = (u32)sub_2699DC(0, *G<u32>(r5 + 4), fr + 0x60, fr + 0);
    t158 = (u32)sub_269954(r6, fr + 0, t157, 0);
    t159 = (u32)sub_269914(r6, fr + 0xa8, fr + 0xb0);
    t160 = (u32)sub_2695D8(r6);
    r0 = t160;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_416268;
L_415c90:
    t161 = *G<u32>(r4 + 0x160);
    t162 = *G<u32>(t161 + 4);
    t163 = *G<u32>(t162 + 0x30);
    r5 = t161;
    r1 = t162;
    r0 = t163;
    if ((t163 & 3) != 0) {
        t164 = (u32)sub_269E4C(r6, r1, 0, r3);
        t166 = (u32)sub_2816D4(r6, *G<u32>(r5 + 4), 1, 0);
        *G<float>(fr + 0xb0) = f21;
        *G<float>(fr + 0xb4) = f20;
        *G<float>(fr + 0xa8) = f18;
        *G<float>(fr + 0xac) = f19;
        t168 = *G<u32>(*G<u32>(r5 + 4) + 0x34);
        t169 = *G<u16>(t168 + 8);
        t170 = *G<u16>(t168 + 0xa);
        *G<u16>(fr + 0xbc) = t169;
        *G<u16>(fr + 0xbe) = t170;
        t172 = (u32)sub_2683A8(fr + 0x60, fr + 0xa8, fr + 0xbc, *G<u8>(r5));
        t174 = (u32)sub_2699DC(0, *G<u32>(r5 + 4), fr + 0x60, fr + 0);
        t175 = (u32)sub_269954(r6, fr + 0, t174, 0);
        t176 = (u32)sub_269914(r6, fr + 0xa8, fr + 0xb0);
        t177 = (u32)sub_2695D8(r6);
        r0 = t177;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t178 = *G<u32>(r4 + 0x160);
    t179 = *G<u32>(t178 + 0x34);
    t180 = *G<u32>(t179 + 0x30);
    r0 = t180;
    r5 = t178 + 0x30;
    r1 = t179;
    if ((t180 & 3) != 0) {
        t181 = (u32)sub_269E4C(r6, r1, 0, r3);
        t183 = (u32)sub_2816D4(r6, *G<u32>(r5 + 4), 1, 0);
        *G<float>(fr + 0xa8) = (*G<float>(r4 + 0x48) - f18) - f16;
        *G<float>(fr + 0xac) = f19;
        *G<float>(fr + 0xb0) = f22;
        *G<float>(fr + 0xb4) = f20;
        t186 = *G<u32>(*G<u32>(r5 + 4) + 0x34);
        t187 = *G<u16>(t186 + 8);
        t188 = *G<u16>(t186 + 0xa);
        *G<u16>(fr + 0xa0) = t187;
        *G<u16>(fr + 0xa2) = t188;
        t190 = (u32)sub_2683A8(fr + 0x60, fr + 0xa8, fr + 0xa0, *G<u8>(r5));
        t192 = (u32)sub_2699DC(0, *G<u32>(r5 + 4), fr + 0x60, fr + 0);
        t193 = (u32)sub_269954(r6, fr + 0, t192, 0);
        t194 = (u32)sub_269914(r6, fr + 0xa8, fr + 0xb0);
        t195 = (u32)sub_2695D8(r6);
        r0 = t195;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t196 = *G<u32>(r4 + 0x160);
    t197 = *G<u32>(t196 + 0xc);
    t198 = *G<u32>(t197 + 0x30);
    r0 = t198;
    r5 = t196 + 8;
    r1 = t197;
    if ((t198 & 3) != 0) {
        t199 = (u32)sub_269E4C(r6, r1, 0, r3);
        t201 = (u32)sub_2816D4(r6, *G<u32>(r5 + 4), 1, 0);
        *G<float>(fr + 0xa8) = f16;
        *G<float>(fr + 0xac) = f19;
        *G<float>(fr + 0xb0) = (f21 + *G<float>(r4 + 0x48)) - f16;
        *G<float>(fr + 0xb4) = f20;
        t204 = *G<u32>(*G<u32>(r5 + 4) + 0x34);
        t205 = *G<u16>(t204 + 8);
        t206 = *G<u16>(t204 + 0xa);
        *G<u16>(fr + 0xa0) = t205;
        *G<u16>(fr + 0xa2) = t206;
        t208 = (u32)sub_2682A8(fr + 0x60, fr + 0xa8, fr + 0xa0, *G<u8>(r5));
        t210 = (u32)sub_2699DC(0, *G<u32>(r5 + 4), fr + 0x60, fr + 0);
        t211 = (u32)sub_269954(r6, fr + 0, t210, 0);
        t212 = (u32)sub_269914(r6, fr + 0xa8, fr + 0xb0);
        t213 = (u32)sub_2695D8(r6);
        r0 = t213;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t214 = *G<u32>(r4 + 0x160);
    t215 = *G<u32>(t214 + 0x2c);
    t216 = *G<u32>(t215 + 0x30);
    r0 = t216;
    r5 = t214 + 0x28;
    r1 = t215;
    if ((t216 & 3) != 0) {
        t217 = (u32)sub_269E4C(r6, r1, 0, r3);
        t219 = (u32)sub_2816D4(r6, *G<u32>(r5 + 4), 1, 0);
        t220 = *G<float>(r4 + 0x4c);
        *G<float>(fr + 0xa8) = f16;
        *G<float>(fr + 0xac) = (t220 - f19) - f17;
        *G<float>(fr + 0xb0) = (f21 + *G<float>(r4 + 0x48)) - f16;
        *G<float>(fr + 0xb4) = f23;
        t223 = *G<u32>(*G<u32>(r5 + 4) + 0x34);
        t224 = *G<u16>(t223 + 8);
        t225 = *G<u16>(t223 + 0xa);
        *G<u16>(fr + 0xa0) = t224;
        *G<u16>(fr + 0xa2) = t225;
        t227 = (u32)sub_2682A8(fr + 0x60, fr + 0xa8, fr + 0xa0, *G<u8>(r5));
        t229 = (u32)sub_2699DC(0, *G<u32>(r5 + 4), fr + 0x60, fr + 0);
        t230 = (u32)sub_269954(r6, fr + 0, t229, 0);
        t231 = (u32)sub_269914(r6, fr + 0xa8, fr + 0xb0);
        t232 = (u32)sub_2695D8(r6);
        r0 = t232;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t233 = *G<u32>(r4 + 0x160);
    t234 = *G<u32>(t233 + 0x1c);
    t235 = *G<u32>(t234 + 0x30);
    r0 = t235;
    r5 = t233 + 0x18;
    r1 = t234;
    if ((t235 & 3) != 0) {
        t236 = (u32)sub_269E4C(r6, r1, 0, r3);
        t238 = (u32)sub_2816D4(r6, *G<u32>(r5 + 4), 1, 0);
        *G<float>(fr + 0xa8) = f16;
        *G<float>(fr + 0xac) = f17;
        t239 = *G<float>(r4 + 0x48);
        t240 = *G<float>(r4 + 0x4c);
        *G<float>(fr + 0xb0) = (f21 + t239) - f16;
        *G<float>(fr + 0xb4) = (f20 - t240) + f17;
        t242 = *G<u32>(*G<u32>(r5 + 4) + 0x34);
        t243 = *G<u16>(t242 + 8);
        t244 = *G<u16>(t242 + 0xa);
        *G<u16>(fr + 0xa0) = t243;
        *G<u16>(fr + 0xa2) = t244;
        t246 = (u32)sub_2681A8(fr + 0x60, fr + 0xa8, fr + 0xa0, *G<u8>(r5));
        t248 = (u32)sub_2699DC(0, *G<u32>(r5 + 4), fr + 0x60, fr + 0);
        t249 = (u32)sub_269954(r6, fr + 0, t248, 0);
        t250 = (u32)sub_269914(r6, fr + 0xa8, fr + 0xb0);
        t251 = (u32)sub_2695D8(r6);
        r0 = t251;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t252 = *G<u32>(r4 + 0x160);
    t253 = *G<u32>(t252 + 0x3c);
    t254 = *G<u32>(t253 + 0x30);
    r0 = t254;
    r5 = t252 + 0x38;
    r1 = t253;
    if ((t254 & 3) != 0) {
        t255 = (u32)sub_269E4C(r6, r1, 0, r3);
        t257 = (u32)sub_2816D4(r6, *G<u32>(r5 + 4), 1, 0);
        *G<float>(fr + 0xa8) = (*G<float>(r4 + 0x48) - f18) - f16;
        *G<float>(fr + 0xac) = f17;
        t259 = *G<float>(r4 + 0x4c);
        *G<float>(fr + 0xb0) = f22;
        *G<float>(fr + 0xb4) = (f20 - t259) + f17;
        t261 = *G<u32>(*G<u32>(r5 + 4) + 0x34);
        t262 = *G<u16>(t261 + 8);
        t263 = *G<u16>(t261 + 0xa);
        *G<u16>(fr + 0xa0) = t262;
        *G<u16>(fr + 0xa2) = t263;
        t265 = (u32)sub_2681A8(fr + 0x60, fr + 0xa8, fr + 0xa0, *G<u8>(r5));
        t267 = (u32)sub_2699DC(0, *G<u32>(r5 + 4), fr + 0x60, fr + 0);
        t268 = (u32)sub_269954(r6, fr + 0, t267, 0);
        t269 = (u32)sub_269914(r6, fr + 0xa8, fr + 0xb0);
        t270 = (u32)sub_2695D8(r6);
        r0 = t270;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t271 = *G<u32>(r4 + 0x160);
    t272 = *G<u32>(t271 + 0x14);
    t273 = *G<u32>(t272 + 0x30);
    r0 = t273;
    r5 = t271 + 0x10;
    r1 = t272;
    if ((t273 & 3) != 0) {
        t274 = (u32)sub_269E4C(r6, r1, 0, r3);
        t276 = (u32)sub_2816D4(r6, *G<u32>(r5 + 4), 1, 0);
        *G<float>(fr + 0xa8) = f18;
        *G<float>(fr + 0xac) = f17;
        t277 = *G<float>(r4 + 0x4c);
        *G<float>(fr + 0xb0) = f21;
        *G<float>(fr + 0xb4) = (f20 - t277) + f17;
        t279 = *G<u32>(*G<u32>(r5 + 4) + 0x34);
        t280 = *G<u16>(t279 + 8);
        t281 = *G<u16>(t279 + 0xa);
        *G<u16>(fr + 0x90) = t280;
        *G<u16>(fr + 0x92) = t281;
        t283 = (u32)sub_2680A8(fr + 0x60, fr + 0xa8, fr + 0x90, *G<u8>(r5));
        t285 = (u32)sub_2699DC(0, *G<u32>(r5 + 4), fr + 0x60, fr + 0);
        t286 = (u32)sub_269954(r6, fr + 0, t285, 0);
        t287 = (u32)sub_269914(r6, fr + 0xa8, fr + 0xb0);
        t288 = (u32)sub_2695D8(r6);
        r0 = t288;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t289 = *G<u32>(r4 + 0x160);
    t290 = *G<u32>(t289 + 0x24);
    t291 = *G<u32>(t290 + 0x30);
    r0 = t291;
    r5 = t289 + 0x20;
    r1 = t290;
    if ((t291 & 3) != 0) {
        t292 = (u32)sub_269E4C(r6, r1, 0, r3);
        t294 = (u32)sub_2816D4(r6, *G<u32>(r5 + 4), 1, 0);
        t295 = *G<float>(r4 + 0x4c);
        *G<float>(fr + 0xa8) = f18;
        *G<float>(fr + 0xac) = (t295 - f19) - f17;
        *G<float>(fr + 0xb0) = f21;
        *G<float>(fr + 0xb4) = f23;
        t297 = *G<u32>(*G<u32>(r5 + 4) + 0x34);
        t298 = *G<u16>(t297 + 8);
        t299 = *G<u16>(t297 + 0xa);
        *G<u16>(fr + 0x84) = t298;
        *G<u16>(fr + 0x86) = t299;
        t301 = (u32)sub_2680A8(fr + 0x60, fr + 0xa8, fr + 0x84, *G<u8>(r5));
        t303 = (u32)sub_2699DC(0, *G<u32>(r5 + 4), fr + 0x60, fr + 0);
        t304 = (u32)sub_269954(r6, fr + 0, t303, 0);
        t305 = (u32)sub_269914(r6, fr + 0xa8, fr + 0xb0);
        t306 = (u32)sub_2695D8(r6);
        r0 = t306;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_416268:
    t307 = *G<u8>(r6 + 0x24);
    if (t307 != 0) { t308 = (u32)sub_281910(r6); }
    r1 = t307;
    r0 = ((t307 != 0) ? t308 : r6);
L_416278:
    return r0;
}

// 0x416284: machine-generated draft
GFUNC(0x416284, u32, sub_416284, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    if (r1 == 0) { t1 = *G<u32>(r0 + 0x13c); }
    return ((r1 != 0) ? 0 : ((r1 == 0) ? t1 : r0));
}

// 0x416294: machine-generated draft
GFUNC(0x416294, u32, sub_416294, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(r0 + 0x13c);
    return ((t1 != 0) ? 1 : t1);
}

// 0x4162a4: machine-generated draft
GFUNC(0x4162a4, u32, sub_4162A4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u8>(((r0 + (r1 & 0xfffffffc)) + (r1 & 3)) + 0x140);
}

// 0x4162bc: machine-generated draft
// not decompiled yet: sub_269644, sub_2699DC, sub_269E4C, sub_2816D4, sub_281910, sub_31C1A4, sub_31C880
GFUNC(0x4162bc, u32, sub_4162BC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t22{}, t23{}, t24{}, t26{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t38{}, t4{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t7{}, t8{};
    float t29{}, t30{}, t39{}, t40{}, t41{}, t42{};
    t2 = (u32)sub_269E4C(r2, *G<u32>(r0 + 0x13c), 0, r3);
    t4 = (u32)sub_2816D4(r2, *G<u32>(r0 + 0x13c), 1, 0);
    t5 = *G<u8>(r0 + 0xd4);
    r4 = r0;
    r5 = r2;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    r6 = 1;
    r0 = t5;
    r2 = 0;
    if (t5 != 0) {
        t7 = *G<u8>(*G<u32>(r4 + 0x13c) + 0x4d);
        r0 = t7;
        if ((t7 & 4) != 0) goto L_416334;
    }
    t8 = *G<u32>(r4 + 0x13c);
    t10 = (u32)sub_2699DC(0, t8, *G<u32>(r4 + 0x154), r4 + 0xdc);
    *G<u32>(r4 + 0xd8) = t10;
    *G<u8>(r4 + 0xd4) = r6;
    t11 = *G<u32>(r4 + 0x13c);
    t12 = *G<u8>(t11 + 0x4d);
    *G<u8>(t11 + 0x4d) = (t12 & 0xfb) | 4;
    r1 = (t12 & 0xfb) | 4;
    r2 = 0;
    r3 = 0;
    r0 = t11;
    r14 = 0;
L_416334:
    t13 = *G<u32>(r5 + 0x69c);
    t14 = *G<u32>(r4 + 0xd8);
    r0 = t13;
    r6 = t14;
    r8 = r4 + 0xdc;
    if (t13 != t14) {
        t15 = *G<u8>(r5 + 0x24);
        if (t15 != 0) { t16 = (u32)sub_281910(r5); }
        *G<u32>(r5 + 0x69c) = r6;
        r1 = t15;
        r0 = ((t15 != 0) ? t16 : r5);
    }
    r0 = r5;
    r7 = r5 + 0x400;
    if (r6 != 0) {
        if ((s32)r6 >= (s32)2) {
            t17 = *G<u8>(r0 + 0x24);
            if (t17 != 0) { t18 = (u32)sub_281910(r0); }
            r1 = t17;
            r0 = ((t17 != 0) ? t18 : r0);
        }
        t19 = *G<u8>(r5 + 0x26);
        *G<float>(r7 + 0x260) = (float)t19;
        t20 = *G<u8>(r5 + 0x26);
        t22 = (u32)sub_31C1A4(*G<u32>(r5 + 0x670) + (t20 << 4), r8, r6 << 4, r3);
        t23 = *G<u8>(r5 + 0x26);
        *G<u8>(r5 + 0x26) = t23 + r6;
        r0 = t23 + r6;
        r2 = 0;
        f0 = (float)t19;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    t24 = *G<u8>(r5 + 0x25);
    t26 = (u32)sub_31C880(*G<u32>(r5 + 0x66c) + (t24 << 4), r4 + 0x80);
    *G<float>(r7 + 0x258) = (float)*G<u8>(r5 + 0x25);
    *G<u8>(r5 + 0x25) = *G<u8>(r5 + 0x25) + 3;
    t29 = subf_26A2C8(r4);
    t30 = xr.s1;
    t31 = *G<u8>(r5 + 0x26);
    t32 = *G<u8>(r5 + 0x26);
    t33 = *G<u32>(r5 + 0x670);
    *G<float>(r7 + 0x25c) = (float)t31;
    t34 = *G<u8>(r5 + 0x26);
    t35 = *G<u32>(r4 + 0x48);
    t36 = *G<u32>(r4 + 0x4c);
    *G<float>((t33 + (t32 << 4)) + 8) = t29;
    *G<float>((t33 + (t32 << 4)) + 0xc) = t30;
    *G<u32>(t33 + (t32 << 4)) = t35;
    *G<u32>((t33 + (t32 << 4)) + 4) = t36;
    *G<u8>(r5 + 0x26) = t34 + 1;
    t38 = (u32)sub_269644(r5, r4 + 0x140, *G<u8>(r4 + 0xb5));
    t39 = xr.s0;
    t40 = xr.s1;
    t41 = xr.s2;
    t42 = xr.s3;
    t43 = *G<u8>(r5 + 0x24);
    t44 = *G<u32>(r5 + 0x668);
    t45 = *G<u32>(r5 + 0x658);
    t46 = *G<u32>(r5 + 0x65c);
    t47 = *G<u32>(r5 + 0x660);
    t48 = *G<u32>(r5 + 0x664);
    *G<u32>(t44 + (t43 << 4)) = t45;
    *G<u32>((t44 + (t43 << 4)) + 4) = t46;
    *G<u32>((t44 + (t43 << 4)) + 8) = t47;
    *G<u32>((t44 + (t43 << 4)) + 0xc) = t48;
    t49 = *G<u8>(r5 + 0x24);
    *G<u8>(r5 + 0x24) = (t49 + 1) & 0xff;
    r2 = ((t49 + 1) & 0xff) + 1;
    r0 = r5;
    r1 = (t49 + 1) & 0xff;
    r14 = 0;
    f0 = t39;
    f1 = t40;
    f2 = t41;
    f3 = t42;
    r3 = t45;
    r12 = t48;
    r6 = (t33 + (t32 << 4)) + 8;
    r4 = t46;
    r5 = t47;
    if ((((t49 + 1) & 0xff) + 1) <= 0x1a) {
        t50 = *G<u8>(r0 + 0x25);
        r1 = t50 + 7;
        if ((t50 + 7) <= 0x20) {
            t51 = *G<u8>(r0 + 0x26);
            r1 = t51 + 7;
            if ((t51 + 7) <= 0x20) goto L_416498;
        }
    }
    return sub_281910(r0);
L_416498:
    return r0;
}

// 0x41649c: machine-generated draft
GFUNC(0x41649c, u32, sub_41649C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    if (r1 == 0) { t1 = *G<u32>(r0 + 0x100); }
    return ((r1 != 0) ? 0 : ((r1 == 0) ? t1 : r0));
}

// 0x4164ac: machine-generated draft
EXTRA_RESULTS(0x4164ac, 8)
GFUNC(0x4164ac, float, sub_4164AC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f1{}, f16{}, f17{}, f18{};
    u32 t1{}, t3{};
    u64 t2{};
    float t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u8>(r0 + 0xfc);
    t2 = (u64)0xaaaaaaab * (u64)t1;
    t3 = (((((u32)(t2 >> 32) >> 1) - (((u32)(t2 >> 32) >> 1) << 2)) + t1) & 0xff) == 1;
    r4 = r1;
    r6 = r2;
    r5 = t1;
    f17 = 0.0f;
    f18 = 0.5f;
    r0 = ((((u32)(t2 >> 32) >> 1) - (((u32)(t2 >> 32) >> 1) << 2)) + t1) & 0xff;
    r1 = (u32)t2;
    if (t3 == 0) {
        if (r0 == 2) { t4 = *G<float>(r4); }
        f16 = ((r0 == 2) ? t4 : ((r0 != 2) ? f17 : f16));
    } else {
        t5 = *G<float>(r4);
        f0 = t5 * f18;
        f16 = ((r6 == 0) ? (t5 * f18) : f16);
        if (r6 != 0) {
            t6 = subf_286A68(0, 0, 0, 0, f0);
            r0 = 0;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t6;
            f16 = t6;
        }
    }
    r0 = (r5 * 0xab) >> 9;
    if (((r5 * 0xab) >> 9) != 1) {
        if (r0 == 2) { t7 = *G<float>(r4 + 4); }
        f1 = ((r0 == 2) ? t7 : ((r0 != 2) ? f17 : f1));
    } else {
        t8 = *G<float>(r4 + 4);
        f0 = t8 * f18;
        f1 = ((r6 == 0) ? (t8 * f18) : f1);
        if (r6 != 0) {
            t9 = subf_286A68(0, 0, 0, 0, f0);
            r0 = 0;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t9;
            f1 = t9;
        }
    }
    return (xr.s1 = f1, f16);
}

// 0x41656c: machine-generated draft
GFUNC(0x41656c, u32, sub_41656C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(r0 + 0x100);
    return ((t1 != 0) ? 1 : t1);
}

// 0x41657c: machine-generated draft
// not decompiled yet: sub_31C880
GFUNC(0x41657c, u32, sub_41657C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    float t10{}, t11{}, t12{}, t13{}, t14{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = (u32)sub_31C880(r1, r0 + 0x80);
    t2 = subf_26A2C8(r0);
    t3 = xr.s1;
    t4 = subf_4164AC(r0, r0 + 0x48, 0);
    t5 = xr.s1;
    t6 = *G<float>(r1);
    t7 = *G<float>(r1 + 0x10);
    t8 = *G<float>(r1 + 0x20);
    t9 = *G<float>(r1 + 4);
    t10 = *G<float>(r1 + 0x14);
    t11 = *G<float>(r1 + 0x24);
    t12 = *G<float>(r1 + 0xc);
    t13 = *G<float>(r1 + 0x1c);
    t14 = *G<float>(r1 + 0x2c);
    *G<float>(r1 + 4) = -t9;
    *G<float>(r1 + 0x14) = -t10;
    *G<float>(r1 + 0x24) = -t11;
    *G<float>(r1 + 0xc) = ((t6 * (t2 + t4)) + t9 * (t3 - t5)) + t12;
    *G<float>(r1 + 0x1c) = ((t7 * (t2 + t4)) + t10 * (t3 - t5)) + t13;
    *G<float>(r1 + 0x2c) = ((t8 * (t2 + t4)) + t11 * (t3 - t5)) + t14;
    return 0;
}

// 0x41663c: machine-generated draft
GFUNC(0x41663c, u32, sub_41663C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u8>(((r0 + ((r1 >> 3) << 2)) + (r1 & 3)) + 0xd8);
}

// 0x416654: machine-generated draft
// not decompiled yet: sub_281910, sub_3AE414, sub_3AF9BC
GFUNC(0x416654, u32, sub_416654, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t2{}, t3{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u16>(r0 + 0xfa);
    if (t1 != 0) { t2 = *G<u32>(r0 + 0xe0); }
    r4 = r0;
    r6 = r1;
    r5 = r2;
    r0 = ((t1 != 0) ? t2 : t1);
    if (!((t1 == 0) || (((t1 != 0) ? t2 : t1) == 0))) {
        t3 = *G<u32>(r4 + 0x100);
        r0 = t3;
        if (t3 != 0) {
            if (*G<u8>(r2 + 0x24) != 0) { t5 = (u32)sub_281910(r2); }
            t6 = *G<u32>(r4 + 0x104);
            t7 = *G<u8>(t6 + 9);
            r1 = t7;
            r0 = t6;
            if ((t7 & 1) == 0) {
                t8 = *G<u8>(r4 + 0xfe);
                r2 = t8;
                r1 = r5;
                if (t8 == 0) {
                    t9 = *G<u8>(r0 + 8);
                    r0 = t9;
                    if (t9 != 0) goto L_4166d0;
                    if (r1 == 0) goto L_4166d0;
                }
                t10 = (u32)sub_3AF9BC(r4, r1);
                r0 = t10;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
        L_4166d0:
            return sub_3AE414(r5, r4, *G<u32>(r4 + 0x100), r6);
        }
    }
    return r0;
}

// 0x4166ec: machine-generated draft
GFUNC(0x4166ec, u32, sub_4166EC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(r0 + 0x34);
    return t1 + ((*G<u32>(r0 + 0x2c) << 0x1e) >> 0x19);
}

// 0x416700: machine-generated draft
GFUNC(0x416700, u32, sub_416700, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = *G<u32>(r0 + 0x34);
    t2 = *G<u32>(r0 + 0x2c);
    t3 = ((t2 << 0x1e) >> 0x19) + ((((t2 << 0x1c) >> 0x1e) + (((t2 << 0x1c) >> 0x1e) << 2)) << 2);
    t4 = (4 & (t2 >> 8)) + (((0xc & (t2 >> 2)) + t3) + (8 & (t2 >> 6)));
    return t4 + t1;
}

// 0x41674c: machine-generated draft
GFUNC(0x41674c, u32, sub_41674C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    t1 = *G<u32>(r0 + 0x34);
    t2 = *G<u32>(r0 + 0x2c);
    t3 = ((t2 << 0x1e) >> 0x19) + ((((t2 << 0x1c) >> 0x1e) + (((t2 << 0x1c) >> 0x1e) << 2)) << 2);
    return ((8 & (t2 >> 6)) + ((0xc & (t2 >> 2)) + t3)) + t1;
}

// 0x41678c: machine-generated draft
GFUNC(0x41678c, u32, sub_41678C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    t1 = *G<u32>(r0 + 0x34);
    t2 = *G<u32>(r0 + 0x2c);
    t3 = ((t2 << 0x1e) >> 0x19) + ((((t2 << 0x1c) >> 0x1e) + (((t2 << 0x1c) >> 0x1e) << 2)) << 2);
    return t3 + t1;
}

// 0x4167b4: machine-generated draft
GFUNC(0x4167b4, u32, sub_4167B4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    t1 = *G<u32>(r0 + 0x34);
    t2 = *G<u32>(r0 + 0x2c);
    t3 = ((t2 << 0x1e) >> 0x19) + ((((t2 << 0x1c) >> 0x1e) + (((t2 << 0x1c) >> 0x1e) << 2)) << 2);
    return ((0xc & (t2 >> 2)) + t3) + t1;
}

// 0x4167e8: machine-generated draft
GFUNC(0x4167e8, u32, sub_4167E8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t10{}, t11{}, t12{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t2{}, t3{};
    t1 = *G<u32>(r0 + 0x154);
    t2 = *G<float>(t1 + (r1 << 5));
    t3 = *G<float>((t1 + (r1 << 5)) + 4);
    *G<float>(r2) = t2;
    *G<float>(r2 + 4) = t3;
    t4 = *G<u32>(r0 + 0x154);
    t5 = *G<u32>(t4 + (8 + (r1 << 5)));
    t6 = *G<u32>((t4 + (8 + (r1 << 5))) + 4);
    *G<u32>(r2 + 8) = t5;
    *G<u32>(r2 + 0xc) = t6;
    t7 = *G<u32>(r0 + 0x154);
    t8 = *G<u32>((0x10 + (r1 << 5)) + t7);
    t9 = *G<u32>(((0x10 + (r1 << 5)) + t7) + 4);
    *G<u32>(r2 + 0x10) = t8;
    *G<u32>(r2 + 0x14) = t9;
    t10 = *G<u32>(r0 + 0x154);
    t11 = *G<u32>(t10 + (0x18 + (r1 << 5)));
    t12 = *G<u32>((t10 + (0x18 + (r1 << 5))) + 4);
    *G<u32>(r2 + 0x18) = t11;
    *G<u32>(r2 + 0x1c) = t12;
    return t12;
}

// 0x416860: machine-generated draft
// not decompiled yet: sub_100758, sub_3218EC
GFUNC(0x416860, u32, sub_416860, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f16{}, f17{}, f18{};
    u32 t10{}, t13{}, t4{}, t5{}, t6{}, t8{}, t9{};
    float t1{}, t2{}, t3{};
    bool cnd_4168b4{}, cnd_4168f8{};
    const Frame fr(360, 32);   // 328 bytes of locals, 8 stack arguments
    *G<u32>(fr + 328) = a4;
    *G<u32>(fr + 332) = a5;
    *G<u32>(fr + 336) = a6;
    *G<u32>(fr + 340) = a7;
    *G<u32>(fr + 344) = a8;
    *G<u32>(fr + 348) = a9;
    *G<u32>(fr + 352) = a10;
    *G<u32>(fr + 356) = a11;
    t1 = *G<float>(fr + 0x148);
    t2 = *G<float>(fr + 0x14c);
    t3 = *G<float>(fr + 0x150);
    t4 = *G<u8>(r3);
    r5 = r0;
    r4 = r3;
    r10 = r1;
    r11 = r2;
    f16 = t1;
    f17 = t2;
    f18 = t3;
    r0 = t4;
    if (t4 != 0x2f) {
        t5 = (u32)sub_3218EC(r3, 0, r2);
        t6 = (u32)sub_3218EC(r5 + 8, 0, 0);
        r0 = (((t5 + t6) >= 0x100) ? 0 : t6);
        r1 = t5 + t6;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r6 = t5;
        if ((t5 + t6) >= 0x100) goto L_416964;
        cnd_4168b4 = (r0 + 1) >= 0xff;
        r0 = r0 + 1;
        r9 = 0;
        r2 = fr + 0x10;
        r12 = 0x100;
        r1 = r5 + 8;
        r3 = 0;
        if (!(cnd_4168b4)) {
            if (r0 <= 0) goto L_41690c;
        }
        r7 = r12 - 1;
    L_4168e0:
        *G<u8>(r2) = *G<u8>(r1);
        t8 = *G<u8>(r1 + 1);
        r8 = t8;
        r3 = r3 + 1;
        r2 = r2 + 1;
        r1 = r1 + 1;
        if (t8 != 0) {
            cnd_4168f8 = ((r7 > r0) ? r0 : ((r7 <= r0) ? r7 : r8)) > r3;
            r8 = ((r7 > r0) ? r0 : ((r7 <= r0) ? r7 : r8));
            if (cnd_4168f8) goto L_4168e0;
        }
    L_41690c:
        *G<u8>(r2) = r9;
        t9 = (u32)sub_3218EC(fr + 0x10, 0, r2);
        t10 = (u32)sub_100758(fr + 0x10, r4, (((t9 + (r6 + 1)) >= 0x100) ? (0xff - t9) : (r6 + 1)), 0);
        *G<u8>(fr + 0x10f) = r9;
        r8 = fr + 0x10;
        r7 = r4;
        r0 = t10;
        r1 = 0;
        r2 = 0;
        r3 = fr + 0x10;
        r14 = 0;
        r4 = (((t9 + (r6 + 1)) >= 0x100) ? (0xff - t9) : (r6 + 1));
    }
    *G<float>(fr + 0) = f16;
    *G<float>(fr + 4) = f17;
    *G<float>(fr + 8) = f18;
    t13 = vcallx(r5, 5, r10, r11, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    r2 = 0;
    r1 = 0;
    r0 = t13;
    r3 = 0;
    r14 = 0;
L_416964:
    return r0;
}

// 0x416970: machine-generated draft
// not decompiled yet: sub_418074
GFUNC(0x416970, u32, sub_416970, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t4{}, t5{};
    float t10{}, t11{}, t8{}, t9{};
    t1 = *G<u32>(r0 + 0x21c);
    r4 = r0;
    r5 = r1;
    r0 = t1;
    if (t1 != 0) {
        t4 = vcallx(r0, 2, r5, *G<u32>(*G<u32>(r0) + 8), r3, f0, f1, 0, 0, f2, f3);
        t11 = xr.s3;
        t10 = xr.s2;
        t9 = xr.s1;
        t8 = xr.s0;
        r1 = 0;
        r2 = 0;
        r0 = t4;
        r3 = 0;
        r14 = 0;
        f0 = t8;
        f1 = t9;
        f2 = t10;
        f3 = t11;
        if (t4 != 0) goto L_4169d0;
    }
    t5 = (u32)sub_418074(r4 + 0xc, r5, 0, r3, f0, f1, 0, 0, f2, f3);
    r1 = 0;
    r0 = t5;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t5 == 0) {
        return vcall(r4, 4, r5, 0, r3);
    }
L_4169d0:
    return r0;
}

// 0x4169d4: machine-generated draft
// not decompiled yet: sub_4184C4
GFUNC(0x4169d4, u32, sub_4169D4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_4184C4(r1);
    return ((4 + (t1 << 2)) + 3) & 0xfffffffc;
}

// 0x4169f4: machine-generated draft
GFUNC(0x4169f4, u32, sub_4169F4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    t1 = *G<u32>(r0 + 0x218);
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r0);
        r2 = t2;
        r0 = ((t2 <= r1) ? 0 : r0);
        if (t2 > r1) {
            t3 = *G<u32>(r0 + (4 + (r1 << 2)));
            r2 = 4;
            r1 = 4 + (r1 << 2);
            r0 = t3;
        }
    }
    return r0;
}

// 0x416a20: machine-generated draft
// not decompiled yet: sub_4186D8, sub_4186F4, sub_418A74
GFUNC(0x416a20, u32, sub_416A20, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t15{}, t16{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    bool cnd_416abc{}, cnd_416adc{};
    const Frame fr(64);   // 64 bytes of locals
    t1 = (u32)sub_4186D8(r1);
    r7 = r1;
    r0 = 3 + ((t1 + (t1 << 3)) << 3);
    r14 = 0;
    r6 = t1;
    r9 = 3;
    r5 = 0;
    r4 = (3 + ((t1 + (t1 << 3)) << 3)) & 0xfffffffc;
    r8 = ((t1 > 0) ? 0 : r8);
    r1 = 0;
    if (t1 > 0) {
    L_416a54:
        *G<u32>(fr + 0) = r8;
        *G<u32>(fr + 4) = r8;
        t2 = (u32)sub_4186F4(r7, r5 | 0x4000000, fr + 0);
        if (t2 != 0) { t3 = *G<u32>(fr + 4); }
        if ((t2 != 0) && (((t2 != 0) ? t3 : t2) != 0)) { t4 = *G<u32>(fr + 0); }
        t5 = (((t2 != 0) && (((t2 != 0) ? t3 : t2) != 0)) ? t4 : ((t2 != 0) ? t3 : t2));
        t6 = (((t2 != 0) && (((t2 != 0) ? t3 : t2) != 0)) ? ((s32)t5 <= (s32)0) : ((t2 != 0) ? ((s32)((t2 != 0) ? t3 : t2) <= (s32)0) : ((s32)t2 <= (s32)0)));
        r1 = 0;
        r2 = 0;
        r0 = t5;
        r3 = 0;
        r14 = 0;
        if (t6 == 0) {
            if ((r0 & 1) != 0) {
                t7 = *G<u32>(fr + 4);
                r0 = (r4 + 0x3f) & 0xffffffe0;
                r1 = (t7 + 3) & 0xfffffffc;
                r2 = t7 + 3;
                r4 = ((t7 + 3) & 0xfffffffc) + ((r4 + 0x3f) & 0xffffffe0);
            }
            t8 = *G<u32>(fr + 0);
            r0 = (u32)((s32)t8 >> 1);
            if ((u32)((s32)t8 >> 1) != 0) {
                r1 = (*G<u32>(fr + 4) + 3) & 0xfffffffc;
            L_416abc:
                cnd_416abc = r0 != 1;
                r2 = ((((r4 + 0x3f) & 0xffffffe0) + r1) + 0x3f) & 0xffffffe0;
                r0 = r0 - 1;
                r4 = r1 + (((((r4 + 0x3f) & 0xffffffe0) + r1) + 0x3f) & 0xffffffe0);
                if (cnd_416abc) goto L_416abc;
            }
        }
        cnd_416adc = (r5 + 1) < r6;
        r5 = r5 + 1;
        if (cnd_416adc) goto L_416a54;
    }
    t10 = (u32)sub_418A74(r7, fr + 8);
    r1 = 0;
    r0 = t10;
    r14 = 0;
    if (t10 != 0) {
        t11 = *G<u32>(fr + 8);
        t13 = ((((t11 * 0x558) + 3) & 0xfffffffc) + r4) + (((*G<u32>(fr + 0x1c) * 0x460) + 3) & 0xfffffffc);
        t14 = *G<u32>(fr + 0x10);
        t15 = *G<u32>(fr + 0xc);
        t16 = r9 + (((t15 + (t15 << 4)) + ((t15 + (t15 << 4)) << 1)) << 2);
        r1 = t16 & 0xfffffffc;
        r0 = (((t14 * 0x2bd4) + 3) & 0xfffffffc) + t13;
        r2 = t16;
        r4 = (t16 & 0xfffffffc) + ((((t14 * 0x2bd4) + 3) & 0xfffffffc) + t13);
    }
    return r4;
}

// 0x416b74: machine-generated draft
// not decompiled yet: sub_418A74
GFUNC(0x416b74, u32, sub_416B74, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = (u32)sub_418A74(r1, fr + 0);
    if (t1 != 0) { t2 = *G<u32>(fr + 0x10); }
    t3 = (((t1 != 0) ? t2 : 0) + (((t1 != 0) ? t2 : 0) << 2)) << 0xd;
    return t3;
}

// 0x416ba4: machine-generated draft
GFUNC(0x416ba4, u32, sub_416BA4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0x5413ec;
}

// 0x416bb0: machine-generated draft
GFUNC(0x416bb0, u32, sub_416BB0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u8>(r0 + 0x8b);
    t2 = (((t1 != 1) && (t1 != 2)) ? 0 : (((t1 == 1) || (t1 == 2)) ? 1 : t1));
    return t2;
}

// 0x416bc8: machine-generated draft
GFUNC(0x416bc8, float, sub_416BC8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float f1{};
    u32 t1{};
    float t2{};
    t1 = *G<u8>(r0);
    r1 = t1;
    if (t1 == 0) {
        t2 = *G<float>(r0 + 0x10);
        f1 = t2;
        f0 = 0.0f;
        if (t2 == 0.0f) goto L_416bf4;
    }
    f0 = *G<float>(r0 + 4) * 0.10000000149011612f;
    f1 = 0.10000000149011612f;
L_416bf4:
    return f0;
}

// 0x416c00: machine-generated draft
GFUNC(0x416c00, u32, sub_416C00, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    t1 = *G<u8>(r0 + 0x89);
    if (t1 != 0) { t2 = (u32)(s32)*G<s8>(((t1 == 0) ? 0 : ((t1 != 0) ? (r0 + 0x100) : r0)) + 0x45); }
    t3 = ((t1 != 0) ? t2 : ((t1 == 0) ? 0 : ((t1 != 0) ? (r0 + 0x100) : r0)));
    return t3;
}

// 0x416c18: machine-generated draft
GFUNC(0x416c18, u32, sub_416C18, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0x54dc80;
}

// 0x416c24: machine-generated draft
// not decompiled yet: sub_418BF0
GFUNC(0x416c24, u32, sub_416C24, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u8>(r0 + 0x89);
    r1 = t1;
    r0 = ((t1 == 0) ? 0 : r0);
    if (t1 != 0) {
        return sub_418BF0(r0 + 0xf4, r1, r2, r3);
    }
    return r0;
}

// 0x416c40: machine-generated draft
GFUNC(0x416c40, u32, sub_416C40, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(r0 + 0x3c);
    return t1 - *G<u32>(r0 + 0x40);
}

// 0x416c50: machine-generated draft
GFUNC(0x416c50, u32, sub_416C50, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 1;
}

// 0x416c58: machine-generated draft
GFUNC(0x416c58, u32, sub_416C58, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 1;
}

// 0x416c60: machine-generated draft
GFUNC(0x416c60, u32, sub_416C60, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u32>(r0 + 0x44);
}

// 0x416c68: machine-generated draft
GFUNC(0x416c68, u32, sub_416C68, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)(s32)*G<s8>(r0 + 0x556);
    return t1;
}

// 0x416c74: machine-generated draft
GFUNC(0x416c74, u32, sub_416C74, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0x54dc60;
}
