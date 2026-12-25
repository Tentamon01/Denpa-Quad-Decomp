// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x3450b4: machine-generated draft
// not decompiled yet: sub_2A3E40, sub_303398, sub_3033BC
GFUNC(0x3450b4, u32, sub_3450B4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_345100{}, cnd_345148{}, cnd_3451c4{}, cnd_345214{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = *G<u8>(r1 + 0x48);
    r4 = r1;
    r7 = 1;
    r8 = (r0 & 0xffffff00) | 1;
    r9 = r0;
    r6 = r1 + 0x1c;
    r10 = 0x5410cc;
    r0 = r1 + 0x1c;
    r1 = t1;
    if (t1 != 2) {
        t2 = *G<u8>(r0 + 0x2c);
        r1 = t2;
        if (t2 != 1) goto L_345114;
        t3 = *G<u32>(r0 + 0x28);
        r1 = t3;
        if (t3 == 0) goto L_345114;
        t4 = *G<u32>(r10);
        cnd_345100 = (r1 & ~t4) != 0;
        r2 = t4;
        r1 = r1 & ~t4;
        if (cnd_345100) goto L_345114;
    }
    t5 = (u32)sub_3033BC(r0, 0, 0, r3);
    t6 = xr.r1;
    r0 = t5;
    r1 = t6;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_345114:
    t7 = *G<u8>(r4 + 0x48);
    r1 = t7;
    r7 = r7 | (r0 & 0xffffff00);
    r5 = r4 + 0x1c;
    r0 = r4 + 0x1c;
    if (t7 != 2) {
        t8 = *G<u8>(r0 + 0x2c);
        r1 = t8;
        if (t8 != 1) goto L_34515c;
        t9 = *G<u32>(r0 + 0x28);
        r1 = t9;
        if (t9 == 0) goto L_34515c;
        t10 = *G<u32>(r10);
        cnd_345148 = (r1 & ~t10) != 0;
        r2 = t10;
        r1 = r1 & ~t10;
        if (cnd_345148) goto L_34515c;
    }
    t11 = (u32)sub_3033BC(r0, 0, 0, r3);
    t12 = xr.r1;
    r0 = t11;
    r1 = t12;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_34515c:
    t13 = (u32)sub_2A3E40(fr + 0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t14 = *G<u32>(fr + 0);
    t15 = *G<u32>(fr + 4);
    t16 = *G<u32>(r4 + 0x10);
    t17 = *G<u32>(r4 + 8);
    t18 = *G<u32>(r4 + 0x14);
    t19 = t15;
    t20 = t18;
    t21 = ((t14 >= t16) ? 0 : 1);
    t22 = (u32)((s32)t17 >> 0x1f);
    t23 = (t19 - t20) - t21;
    t24 = ((t17 >= (t14 - t16)) ? 0 : 1);
    r0 = t14;
    r1 = t15;
    r2 = (t22 - t23) - t24;
    r3 = (t19 - t20) - t21;
    r12 = t14 - t16;
    r14 = 0;
    r11 = (u32)((s32)t17 >> 0x1f);
    if (!(((s64)(s32)t22 - (s32)t23 - t24) >= 0)) {
        *G<u32>(r4 + 0x10) = r0;
        *G<u32>(r4 + 0x14) = r1;
    }
    r0 = (u32)(s32)(s8)r7;
    if ((u32)(s32)(s8)r7 != 0) {
        t25 = *G<u8>(r5 + 0x2c);
        r1 = t25;
        r0 = r5;
        if (t25 != 2) {
            t26 = *G<u8>(r0 + 0x2c);
            r1 = t26;
            if (t26 != 1) goto L_3451d8;
            t27 = *G<u32>(r0 + 0x28);
            r1 = t27;
            if (t27 == 0) goto L_3451d8;
            t28 = *G<u32>(r10);
            cnd_3451c4 = (r1 & ~t28) != 0;
            r2 = t28;
            r1 = r1 & ~t28;
            if (cnd_3451c4) goto L_3451d8;
        }
        t29 = (u32)sub_303398(r0);
        t30 = xr.r1;
        r0 = t29;
        r1 = t30;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_3451d8:
    t31 = *G<u32>(r4 + 0x10);
    t32 = *G<u32>(r4 + 0x14);
    *G<u32>(r9) = t31;
    *G<u32>(r9 + 4) = t32;
    r0 = (u32)(s32)(s8)r8;
    r1 = t32;
    if ((u32)(s32)(s8)r8 != 0) {
        t33 = *G<u8>(r6 + 0x2c);
        r1 = t33;
        r0 = r6;
        if (t33 != 2) {
            t34 = *G<u8>(r0 + 0x2c);
            r1 = t34;
            if (t34 != 1) goto L_34522c;
            t35 = *G<u32>(r0 + 0x28);
            r1 = t35;
            if (t35 == 0) goto L_34522c;
            t36 = *G<u32>(r10);
            cnd_345214 = (r1 & ~t36) != 0;
            r2 = t36;
            r1 = r1 & ~t36;
            if (cnd_345214) goto L_34522c;
        }
        return sub_303398(r0);
    }
L_34522c:
    return r0;
}

// 0x345238: machine-generated draft
// not decompiled yet: sub_2A3E98
GFUNC(0x345238, u32, sub_345238, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    *G<u32>(r0) = 0x4ce438;
    *G<u32>(r0 + 0x10) = 0;
    *G<u32>(r0 + 0x14) = 0;
    t1 = (u32)sub_2A3E98(r0 + 0x1c, 0x20000000, 0, 0);
    *G<u8>(t1 - 0x18) = 0;
    *G<u32>(t1 - 0x14) = 0;
    *G<u32>(t1 - 0xc) = 0;
    *G<u32>(t1 - 8) = 0;
    *G<u16>(t1 - 4) = 0xffff;
    *G<u16>(t1 - 2) = 0xffff;
    return t1 - 0x1c;
}

// 0x345294: machine-generated draft
// not decompiled yet: sub_2A5ADC
GFUNC(0x345294, u32, sub_345294, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    *G<u32>(r0) = 0x4ce438;
    t1 = (u32)sub_2A5ADC(r0 + 0x1c);
    return t1 - 0x1c;
}

// 0x3452b0: machine-generated draft
// not decompiled yet: sub_2A7838
GFUNC(0x3452b0, u32, sub_3452B0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    const Frame fr(8);   // 8 bytes of locals
    *G<u32>(r1 + 0x68) = r2;
    *G<u32>(fr + 0) = 0x10001;
    t1 = (u32)sub_2A7838(r0, fr + 0);
    return t1;
}

// 0x3452d0: machine-generated draft
// not decompiled yet: sub_2A7838
GFUNC(0x3452d0, u32, sub_3452D0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    const Frame fr(8);   // 8 bytes of locals
    *G<u32>(r1 + 0x64) = r2;
    *G<u32>(fr + 0) = 0x10001;
    t1 = (u32)sub_2A7838(r0, fr + 0);
    return t1;
}

// 0x3452f0: machine-generated draft
// not decompiled yet: sub_29D420, sub_29D480, sub_29D498, sub_29D4AC, sub_2A2128, sub_2A3480, sub_2A3664, sub_2A4FF0, sub_2A5030, sub_2A7B84, sub_2A7BD4, sub_337DBC, sub_34DE48
GFUNC(0x3452f0, u32, sub_3452F0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t16{}, t17{}, t18{}, t19{}, t2{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(120);   // 120 bytes of locals
    t1 = (u32)sub_29D4AC(r1, fr + 0x40, r2, r3);
    t2 = *G<u32>(fr + 0x40);
    t3 = *G<u8>(t2);
    r6 = r1;
    r5 = r0;
    r2 = 0;
    r3 = t2;
    r14 = 0;
    r4 = 0;
    r1 = t3;
    r0 = t2;
    if (t3 != 0) {
    L_345324:
        t4 = *G<u8>(r0);
        t5 = *G<u8>(r0 + 1);
        r1 = t4 + r4;
        r2 = t5;
        r0 = r0 + 1;
        r4 = (t4 + r4) & 0xff;
        if (t5 != 0) goto L_345324;
    }
    t6 = (u32)sub_29D498(r3, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t7 = *G<u32>(r5 + 0x90);
    *G<u8>(r5 + 4) = r4;
    r0 = t7;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t7 != 0) {
        t8 = (u32)sub_29D480(fr + 0x44);
        t9 = (u32)sub_2A7B84(fr + 0x1c, 0, 0, r3, f0, f1, 0, 0, f2, f3);
        t10 = (u32)sub_2A5030(fr + 0, 0x10, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t11 = (u32)sub_29D4AC(r6, fr + 0x38, 0, 0);
        t12 = (u32)sub_2A2128(r6, 0, 0, 0);
        t14 = (u32)sub_2A7BD4(fr + 0x1c, *G<u32>(fr + 0x38), t12, 0xffffffff, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t16 = (u32)sub_29D498(*G<u32>(fr + 0x38), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t17 = (u32)sub_337DBC(0, fr + 0x1c, fr + 0, 0, 0.0f, 0.0f);
        t18 = *G<u32>(r5 + 0x90);
        t19 = *G<u32>(fr + 8);
        t21 = (u32)sub_2A3480(fr + 0x50, t19, *G<u32>(fr + 0xc), fr + 8, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t22 = (u32)sub_29D420(t18, t21, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t23 = (u32)sub_2A3664(fr + 0x50, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t24 = (u32)sub_2A4FF0(fr + 0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t25 = (u32)sub_2A4FF0(fr + 0x1c, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t26 = (u32)sub_34DE48(fr + 0x44);
        r0 = t26;
        r1 = 0;
        r2 = 0;
        r14 = 0;
        r3 = 0;
        r4 = t18;
    }
    return r0;
}

// 0x345420: machine-generated draft
// not decompiled yet: sub_29C630, sub_29CDA0, sub_2A0D90, sub_2A1B80, sub_303398, sub_3033BC, sub_4111A0
GFUNC(0x345420, u32, sub_345420, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t48{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t7{}, t71{}, t72{}, t75{}, t78{}, t79{}, t8{}, t80{}, t81{}, t82{}, t83{}, t84{}, t85{}, t9{};
    float t86{}, t87{}, t88{}, t89{};
    bool cnd_3454ac{}, cnd_345508{}, cnd_345550{}, cnd_34557c{}, cnd_3455e0{}, cnd_345680{}, cnd_3456e8{}, cnd_3457b0{};
    const Frame fr(64);   // 64 bytes of locals
    t1 = *G<u8>(0x54cc6b);
    t2 = *G<u32>(0x5d4c54);
    r6 = r0;
    r1 = 0;
    r3 = t1;
    r0 = t2;
    if (t1 != 0) {
        if (r0 != 0) { t3 = *G<u32>(r0 + 0xc); }
        if ((r0 != 0) && (((r0 != 0) ? t3 : r0) != 0)) { t4 = *G<u32>(((r0 != 0) ? t3 : r0) + 8); }
        t5 = (((r0 != 0) && (((r0 != 0) ? t3 : r0) != 0)) ? t4 : r1) + 0x88;
        r1 = (((r0 != 0) && (((r0 != 0) ? t3 : r0) != 0)) ? t4 : r1);
        r0 = t5;
    } else {
        if (r0 != 0) {
            t6 = *G<u32>(r0 + 0xc);
            if (t6 != 0) { t7 = *G<u32>(t6 + 8); }
            r0 = t6;
            r1 = ((t6 != 0) ? t7 : r1);
        }
        r0 = r1 + 0x58;
    }
    t8 = *G<u8>(r0 + 0x2c);
    r1 = t8;
    r9 = (r2 & 0xffffff00) | 1;
    r7 = r0;
    r8 = 0x5410cc;
    if (t8 != 2) {
        t9 = *G<u8>(r0 + 0x2c);
        r1 = t9;
        if (t9 != 1) goto L_3454c0;
        t10 = *G<u32>(r0 + 0x28);
        r1 = t10;
        if (t10 == 0) goto L_3454c0;
        t11 = *G<u32>(r8);
        cnd_3454ac = (r1 & ~t11) != 0;
        r2 = t11;
        r1 = r1 & ~t11;
        if (cnd_3454ac) goto L_3454c0;
    }
    t12 = (u32)sub_3033BC(r0, 0, 0, r3);
    t13 = xr.r1;
    r0 = t12;
    r1 = t13;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_3454c0:
    t14 = *G<u32>(r6 + 0x2c);
    t15 = *G<u32>(t14 + 8);
    r0 = t14;
    r4 = t15;
    goto L_345740;
L_3454cc:
    t16 = *G<u32>(r4 + 0x18);
    t17 = *G<u32>(r4 + 0xc);
    t18 = *G<u32>(t16 + 0x84);
    r5 = t16;
    r0 = t17;
    r1 = r4;
    r8 = t18;
    if (t17 != 0) {
    L_3454e4:
        t19 = *G<u32>(r0 + 8);
        r4 = r0;
        r0 = t19;
        if (t19 != 0) goto L_3454e4;
    } else {
        t20 = *G<u32>(r4 + 4);
        t21 = *G<u32>(t20 + 0xc);
        r0 = t20;
        r3 = t21;
        if (r4 == t21) {
        L_345508:
            t22 = *G<u32>(r0 + 4);
            t23 = *G<u32>(t22 + 0xc);
            cnd_345508 = r0 == t23;
            r4 = r0;
            r2 = t23;
            r0 = t22;
            if (cnd_345508) goto L_345508;
        }
        t24 = *G<u32>(r4 + 0xc);
        r2 = t24;
        r4 = ((t24 != r0) ? r0 : r4);
    }
    *G<u32>(fr + 0xc) = r1;
    t25 = (u32)sub_29CDA0(fr + 0x14, r6 + 0x1c, fr + 0xc);
    t26 = *G<u32>(r6 + 0x10);
    t27 = *G<u32>(t26 + 4);
    r2 = t26;
    r1 = r6 + 0x1c;
    r0 = t27;
    r3 = fr + 0;
    r14 = 0;
    if (t27 != 0) {
    L_345550:
        t28 = *G<u32>(r0 + 0x10);
        if (t28 >= r5) { t29 = *G<u32>(r0 + 8); }
        if (t28 < r5) { t30 = *G<u32>(((t28 >= r5) ? t29 : r0) + 0xc); }
        cnd_345550 = ((t28 < r5) ? t30 : ((t28 >= r5) ? t29 : r0)) != 0;
        r1 = t28;
        r2 = ((t28 >= r5) ? r0 : r2);
        r0 = ((t28 < r5) ? t30 : ((t28 >= r5) ? t29 : r0));
        if (cnd_345550) goto L_345550;
    }
    t31 = *G<u32>(r6 + 0x10);
    t32 = *G<u32>(t31 + 4);
    r0 = t31;
    r1 = t32;
    if (t32 != 0) {
    L_34557c:
        t33 = *G<u32>(r1 + 0x10);
        if (r5 < t33) { t34 = *G<u32>(r1 + 8); }
        if (r5 >= t33) { t35 = *G<u32>(((r5 < t33) ? t34 : r1) + 0xc); }
        cnd_34557c = ((r5 >= t33) ? t35 : ((r5 < t33) ? t34 : r1)) != 0;
        r12 = t33;
        r0 = ((r5 < t33) ? r1 : r0);
        r1 = ((r5 >= t33) ? t35 : ((r5 < t33) ? t34 : r1));
        if (cnd_34557c) goto L_34557c;
    }
    *G<u32>(fr + 0) = r2;
    *G<u32>(r3 + 4) = r0;
    t36 = *G<u32>(fr + 0);
    t37 = *G<u32>(fr + 4);
    r0 = t36;
    r1 = t37;
    r2 = fr + 4;
    if (t36 != t37) {
    L_3455b0:
        t38 = *G<u32>(r0 + 0xc);
        r1 = t38;
        if (t38 != 0) {
        L_3455bc:
            t39 = *G<u32>(r1 + 8);
            r0 = r1;
            r1 = t39;
            if (t39 != 0) goto L_3455bc;
        } else {
            t40 = *G<u32>(r0 + 4);
            t41 = *G<u32>(t40 + 0xc);
            r1 = t40;
            r12 = t41;
            if (r0 == t41) {
            L_3455e0:
                t42 = *G<u32>(r1 + 4);
                t43 = *G<u32>(t42 + 0xc);
                cnd_3455e0 = r1 == t43;
                r0 = r1;
                r3 = t43;
                r1 = t42;
                if (cnd_3455e0) goto L_3455e0;
            }
            t44 = *G<u32>(r0 + 0xc);
            r3 = t44;
            r0 = ((t44 != r1) ? r1 : r0);
        }
        t45 = *G<u32>(r2);
        r1 = t45;
        if (r0 != t45) goto L_3455b0;
    }
    *G<u32>(fr + 8) = *G<u32>(fr + 4);
    *G<u32>(fr + 0x10) = *G<u32>(fr + 0);
    t48 = (u32)sub_29C630(fr + 0x18, r6, fr + 0x10, fr + 8);
    t50 = (u32)sub_2A1B80(r8, r5, 0, fr + 8, f0, f1, 0, 0, f2, f3);
    t51 = xr.r1;
    t52 = *G<u8>(0x54cc54);
    r0 = t52;
    r3 = 0;
    r2 = 0;
    r1 = t51;
    r14 = 0;
    if (t52 != 0) {
        t53 = *G<u8>(0x5fb408);
        r0 = 0x5fb3dc;
        r11 = (r1 & 0xffffff00) | 1;
        r8 = 0x5fb3dc;
        r1 = t53;
        if (t53 != 2) {
            t54 = *G<u8>(r0 + 0x2c);
            r1 = t54;
            if (t54 != 1) goto L_345698;
            t55 = *G<u32>(r0 + 0x28);
            r1 = t55;
            if (t55 == 0) goto L_345698;
            t56 = *G<u32>(0x5410cc);
            cnd_345680 = (r1 & ~t56) != 0;
            r2 = t56;
            r1 = r1 & ~t56;
            if (cnd_345680) goto L_345698;
        }
        t57 = (u32)sub_3033BC(r0, 0, 0, r3);
        t58 = xr.r1;
        r0 = t57;
        r1 = t58;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    L_345698:
        t59 = *G<u16>(r5 + 4);
        *G<u16>(r5 + 4) = ((t59 - 1) << 0x10) >> 0x10;
        t60 = (((((t59 - 1) << 0x10) >> 0x10) != 0) ? 0 : (((((t59 - 1) << 0x10) >> 0x10) == 0) ? 1 : r10));
        r0 = (u32)(s32)(s8)r11;
        r10 = t60;
        if ((u32)(s32)(s8)r11 != 0) {
            t61 = *G<u8>(r8 + 0x2c);
            r1 = t61;
            r0 = r8;
            if (t61 != 2) {
                t62 = *G<u8>(r0 + 0x2c);
                r1 = t62;
                if (t62 != 1) goto L_345700;
                t63 = *G<u32>(r0 + 0x28);
                r1 = t63;
                if (t63 == 0) goto L_345700;
                t64 = *G<u32>(0x5410cc);
                cnd_3456e8 = (r1 & ~t64) != 0;
                r2 = t64;
                r1 = r1 & ~t64;
                if (cnd_3456e8) goto L_345700;
            }
            t65 = (u32)sub_303398(r0);
            t66 = xr.r1;
            r0 = t65;
            r1 = t66;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    L_345700:
        if (r10 == 0) goto L_345740;
    } else {
        t67 = *G<u16>(r5 + 4);
        *G<u16>(r5 + 4) = ((t67 - 1) << 0x10) >> 0x10;
        r0 = ((t67 - 1) << 0x10) >> 0x10;
        if ((((t67 - 1) << 0x10) >> 0x10) != 0) goto L_345740;
    }
    *G<u16>(r5 + 4) = *G<u16>(r5 + 4) + 1;
    t71 = vcallx(r5, 1, *G<u32>(*G<u32>(r5) + 4), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
    t89 = xr.s3;
    t88 = xr.s2;
    t87 = xr.s1;
    t86 = xr.s0;
    r0 = t71;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t86;
    f1 = t87;
    f2 = t88;
    f3 = t89;
L_345740:
    t72 = *G<u32>(r6 + 0x2c);
    r0 = t72;
    if (r4 != t72) {
        t75 = (u32)sub_4111A0(*G<u32>(*G<u32>(r4 + 0x18) + 0x80));
        r0 = t75;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t75 != 0) goto L_3454cc;
        t78 = (u32)sub_2A0D90(*G<u32>(*G<u32>(r4 + 0x18) + 0x80), 0, 0, r3, f0, f1, 0, 0, f2, f3);
        t79 = xr.r1;
        r0 = t78;
        r1 = t79;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t78 != 0) goto L_3454cc;
    }
    r0 = (u32)(s32)(s8)r9;
    if ((u32)(s32)(s8)r9 != 0) {
        t80 = *G<u8>(r7 + 0x2c);
        r1 = t80;
        r0 = r7;
        if (t80 != 2) {
            t81 = *G<u8>(r0 + 0x2c);
            r1 = t81;
            if (t81 != 1) goto L_3457c8;
            t82 = *G<u32>(r0 + 0x28);
            r1 = t82;
            if (t82 == 0) goto L_3457c8;
            t83 = *G<u32>(0x5410cc);
            cnd_3457b0 = (r1 & ~t83) != 0;
            r2 = t83;
            r1 = r1 & ~t83;
            if (cnd_3457b0) goto L_3457c8;
        }
        t84 = (u32)sub_303398(r0);
        t85 = xr.r1;
        r0 = t84;
        r1 = t85;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_3457c8:
    return r0;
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

// 0x3459a8: machine-generated draft
// not decompiled yet: sub_2FF77C
GFUNC(0x3459a8, u32, sub_3459A8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t10{}, t11{}, t12{}, t2{}, t4{}, t5{}, t6{}, t7{}, t8{};
    *G<u32>(r0) = 0;
    *G<u32>(r0 + 0x10) = 0;
    *G<u32>(r0 + 0x14) = 0;
    *G<u8>(r0 + 0x18) = 0;
    *G<u8>(r0 + 0x19) = r0;
    *G<u32>(r0 + 0xc) = 0;
    *G<u32>(r0 + 8) = 0;
    *G<u32>(r0 + 4) = 0;
    t1 = (u32)sub_2FF77C(0xc, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t2 = (u32)sub_2FF77C(0x280, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(t1 + 8) = t2;
    *G<u32>(t1) = *G<u32>(r0);
    *G<u32>(t1 + 4) = 0x20;
    *G<u32>(r0) = t1;
    t4 = *G<u32>(t1 + 8);
    *G<u32>(r0 + 0xc) = t4 + 0x280;
    *G<u32>(r0 + 8) = t4 + 0x14;
    *G<u32>(t4 + 8) = 0;
    *G<u32>(t4 + 0xc) = 0;
    *G<u8>(t4) = 0;
    *G<u32>(r0 + 0x10) = t4;
    *G<u32>(t4 + 4) = 0;
    t5 = *G<u32>(r0 + 0x10);
    *G<u32>(t5 + 8) = t5;
    t6 = *G<u32>(r0 + 0x10);
    *G<u32>(t6 + 0xc) = t6;
    *G<u32>(r0 + 0x1c) = 0;
    *G<u32>(r0 + 0x2c) = 0;
    *G<u32>(r0 + 0x30) = 0;
    *G<u8>(r0 + 0x34) = 1;
    *G<u8>(r0 + 0x35) = 1;
    *G<u32>(r0 + 0x28) = 0;
    *G<u32>(r0 + 0x24) = 0;
    *G<u32>(r0 + 0x20) = 0;
    t7 = (u32)sub_2FF77C(0xc, 0, t4 + 0x14, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t8 = (u32)sub_2FF77C(0x400, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(t7 + 8) = t8;
    *G<u32>(t7) = *G<u32>(r0 + 0x1c);
    *G<u32>(t7 + 4) = 0x20;
    *G<u32>(r0 + 0x1c) = t7;
    t10 = *G<u32>(t7 + 8);
    *G<u32>(r0 + 0x24) = t10;
    *G<u32>(r0 + 0x28) = t10 + 0x400;
    *G<u32>(r0 + 0x24) = t10 + 0x20;
    *G<u32>(t10 + 8) = 0;
    *G<u32>(t10 + 0xc) = 0;
    *G<u8>(t10) = 0;
    *G<u32>(r0 + 0x2c) = t10;
    *G<u32>(t10 + 4) = 0;
    t11 = *G<u32>(r0 + 0x2c);
    *G<u32>(t11 + 8) = t11;
    t12 = *G<u32>(r0 + 0x2c);
    *G<u32>(t12 + 0xc) = t12;
    return r0;
}

// 0x345ac4: machine-generated draft
// not decompiled yet: sub_29C630, sub_29CDA0, sub_305CD0, sub_483580
GFUNC(0x345ac4, u32, sub_345AC4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t25{}, t27{}, t28{}, t29{}, t3{}, t30{}, t32{}, t34{}, t35{}, t36{}, t39{}, t4{}, t41{}, t42{}, t43{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_345b80{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u32>(r0 + 0x2c);
    r5 = r0 + 0x1c;
    r6 = t1;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r5 + 0x14);
        t3 = *G<u32>(r0 + 8);
        r1 = t2;
        r4 = t3;
        if (t2 != 0) {
            t4 = *G<u32>(r0 + 4);
            r4 = t4;
            r6 = r5;
            if (t4 != 0) {
            L_345afc:
                t6 = (u32)sub_483580(r6, *G<u32>(r4 + 0xc));
                t7 = *G<u32>(r6 + 4);
                t8 = *G<u32>(r4 + 8);
                *G<u32>(r4 + 0xc) = t7;
                *G<u32>(r6 + 4) = r4;
                r1 = t7;
                r0 = t8;
                r14 = 0;
                r4 = t8;
                if (t8 != 0) goto L_345afc;
            }
            t9 = *G<u32>(r5 + 0x10);
            *G<u32>(t9 + 8) = t9;
            *G<u32>(*G<u32>(r5 + 0x10) + 4) = 0;
            t11 = *G<u32>(r5 + 0x10);
            *G<u32>(t11 + 0xc) = t11;
            *G<u32>(r5 + 0x14) = 0;
            r0 = t11;
            r1 = 0;
        } else {
        L_345b44:
            r1 = r4;
            if (r4 != r6) {
                t12 = *G<u32>(r4 + 0xc);
                r0 = t12;
                if (t12 != 0) {
                L_345b5c:
                    t13 = *G<u32>(r0 + 8);
                    r4 = r0;
                    r0 = t13;
                    if (t13 != 0) goto L_345b5c;
                } else {
                    t14 = *G<u32>(r1 + 4);
                    t15 = *G<u32>(t14 + 0xc);
                    r0 = t14;
                    r3 = t15;
                    if (r1 == t15) {
                    L_345b80:
                        t16 = *G<u32>(r0 + 4);
                        t17 = *G<u32>(t16 + 0xc);
                        cnd_345b80 = r0 == t17;
                        r4 = r0;
                        r2 = t17;
                        r0 = t16;
                        if (cnd_345b80) goto L_345b80;
                    }
                    t18 = *G<u32>(r4 + 0xc);
                    r2 = t18;
                    r4 = ((t18 != r0) ? r0 : r4);
                }
                *G<u32>(fr + 0) = r1;
                t19 = (u32)sub_29CDA0(fr + 4, r5, fr + 0);
                r2 = 0;
                r1 = r5;
                r0 = t19;
                r3 = 0;
                r14 = 0;
                goto L_345b44;
            }
        }
        t20 = *G<u32>(r5 + 0x10);
        t21 = *G<u32>(r5 + 4);
        *G<u32>(t20 + 0xc) = t21;
        *G<u32>(r5 + 4) = t20;
        t22 = *G<u32>(r5);
        r0 = t22;
        r1 = t21;
        if (t22 != 0) {
        L_345bdc:
            *G<u32>(r5) = *G<u32>(r0);
            t25 = (u32)sub_305CD0(*G<u32>(r0 + 8), 0, r2, r3, f0, f1, 0, 0, f2, f3);
            t27 = (u32)sub_305CD0(r0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t28 = xr.r1;
            t29 = *G<u32>(r5);
            r4 = r0;
            r1 = t28;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r0 = t29;
            if (t29 != 0) goto L_345bdc;
        }
    }
    t30 = *G<u32>(r5 - 0xc);
    r0 = t30;
    r4 = r5 - 0x1c;
    r1 = t30;
    if (t30 != 0) {
        *G<u32>(fr + 4) = r0;
        *G<u32>(fr + 0) = *G<u32>(r1 + 8);
        t32 = (u32)sub_29C630(fr + 8, r4, fr + 0, fr + 4);
        t34 = *G<u32>(r4 + 0x10);
        t35 = *G<u32>(r4 + 4);
        *G<u32>(t34 + 0xc) = t35;
        *G<u32>(r4 + 4) = t34;
        t36 = *G<u32>(r4);
        r0 = t36;
        r3 = fr + 4;
        r2 = 0;
        r1 = t35;
        r14 = 0;
        if (t36 != 0) {
        L_345c54:
            *G<u32>(r4) = *G<u32>(r0);
            t39 = (u32)sub_305CD0(*G<u32>(r0 + 8), 0, r2, r3, f0, f1, 0, 0, f2, f3);
            t41 = (u32)sub_305CD0(r0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t42 = xr.r1;
            t43 = *G<u32>(r4);
            r5 = r0;
            r1 = t42;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r0 = t43;
            if (t43 != 0) goto L_345c54;
        }
    }
    return r4;
}

// 0x345c8c: machine-generated draft
GFUNC(0x345c8c, u32, sub_345C8C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0x4ce4a0;
    *G<u8>(r0 + 4) = 0;
    *G<u16>(r0 + 6) = 0;
    return r0;
}

// 0x345ca8: machine-generated draft
// not decompiled yet: sub_3216CC, sub_3227A0
GFUNC(0x345ca8, u32, sub_345CA8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t16{}, t18{}, t2{}, t3{}, t4{}, t6{}, t7{}, t8{};
    bool cnd_345ca8{}, cnd_345cfc{};
    t1 = *G<u32>(r0 + 0x1c);
    t2 = *G<u32>(r0 + 0x10);
    t3 = *G<u32>(r0 + 4);
    cnd_345ca8 = (t1 - t2) <= r2;
    r6 = r2;
    r4 = r0;
    r7 = r1;
    r5 = t1 - t2;
    r2 = t1;
    r0 = t2 + t3;
    r1 = t3;
    if (cnd_345ca8) goto L_345cfc;
    t4 = (u32)sub_3216CC(r0, r7, r6, r3);
    t6 = *G<u32>(r4 + 0x10);
    t7 = *G<u32>(r4 + 0x18);
    *G<u32>(r4 + 0x10) = t6 + r6;
    *G<u32>(r4 + 0x18) = t7 + r6;
    r2 = 0;
    r1 = t7 + r6;
    r0 = t6 + r6;
    r3 = 0;
    r14 = 0;
    r4 = r4 + 0x10;
L_345cf8:
    return r0;
L_345cfc:
    t8 = (u32)sub_3216CC(r0, r7, r5, r3);
    t10 = *G<u32>(r4 + 0x18);
    t11 = *G<u32>(r4 + 0x10);
    *G<u32>(r4 + 0x18) = t10 + r5;
    t13 = (u32)sub_3227A0(t11 + r5, *G<u32>(r4 + 0x1c));
    t14 = xr.r1;
    *G<u32>(r4 + 0x10) = t14;
    cnd_345cfc = r6 == r5;
    r2 = 0;
    r1 = t14;
    r0 = t13;
    r3 = 0;
    r14 = 0;
    r6 = r6 - r5;
    if (cnd_345cfc) goto L_345cf8;
    t16 = (u32)sub_3216CC(*G<u32>(r4 + 4), r7 + r5, r6, r3);
    t18 = *G<u32>(r4 + 0x18);
    *G<u32>(r4 + 0x10) = r6;
    *G<u32>(r4 + 0x18) = t18 + r6;
    return t18 + r6;
}

// 0x345d54: machine-generated draft
// not decompiled yet: sub_3216CC
GFUNC(0x345d54, u32, sub_345D54, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    bool cnd_345d54{};
    t1 = *G<u32>(r0 + 0x1c);
    t2 = *G<u32>(r0 + 0x14);
    t3 = *G<u32>(r0 + 4);
    cnd_345d54 = (t1 - t2) <= r2;
    r6 = r2;
    r4 = r0;
    r7 = r1;
    r5 = t1 - t2;
    r2 = t1;
    r0 = t2;
    r1 = t3 + t2;
    if (!(cnd_345d54)) {
        return sub_3216CC(r7, r1, r6, r3);
    }
    t4 = (u32)sub_3216CC(r7, r1, r5, r3);
    t5 = xr.r1;
    r2 = r6 - r5;
    r0 = t4;
    r1 = t5;
    r3 = 0;
    r14 = 0;
    if (r6 != r5) {
        return sub_3216CC(r7 + r5, *G<u32>(r4 + 4), r2, r3);
    }
    return r0;
}

// 0x345dbc: machine-generated draft
// not decompiled yet: sub_2A4BA0, sub_2A786C, sub_2FF778, sub_301214, sub_3033BC, sub_366C6C
GFUNC(0x345dbc, u32, sub_345DBC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t17{}, t18{}, t2{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t39{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_345e30{}, cnd_345ef0{};
    const Frame fr(56);   // 56 bytes of locals
    t1 = *G<u32>(r1);
    t2 = *G<u32>(0x5d4c54);
    if (t2 != 0) { t3 = *G<u32>(t2 + 0xc); }
    if ((t2 != 0) && (((t2 != 0) ? t3 : t2) != 0)) { t4 = *G<u32>(((t2 != 0) ? t3 : t2) + 8); }
    t5 = (((t2 != 0) && (((t2 != 0) ? t3 : t2) != 0)) ? t4 : ((t2 != 0) ? t3 : t2));
    *G<u32>(fr + 0) = 0x4cfcb4;
    t6 = (((t2 == 0) || (((t2 != 0) ? t3 : t2) == 0)) ? 0 : t5) + 0x58;
    *G<u8>(fr + 4) = 1;
    *G<u32>(fr + 8) = t6;
    t7 = *G<u8>(t6 + 0x2c);
    r0 = t6;
    r4 = t1;
    r7 = 0;
    r8 = 0x5d4c40;
    r6 = 0x4cfcb4;
    r9 = 1;
    r1 = t7;
    r10 = 0x5410cc;
    if (t7 != 2) {
        t8 = *G<u8>(r0 + 0x2c);
        r1 = t8;
        if (t8 != 1) goto L_345e44;
        t9 = *G<u32>(r0 + 0x28);
        r1 = t9;
        if (t9 == 0) goto L_345e44;
        t10 = *G<u32>(r10);
        cnd_345e30 = (r1 & ~t10) != 0;
        r2 = t10;
        r1 = r1 & ~t10;
        if (cnd_345e30) goto L_345e44;
    }
    t11 = (u32)sub_3033BC(r0, 0, 0, r3);
    t12 = xr.r1;
    r0 = t11;
    r1 = t12;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_345e44:
    t13 = *G<u32>(r4 + 0x98);
    r0 = t13;
    if (t13 != 0) {
        t14 = *G<u8>(r0 + 0x1d);
        r1 = t14;
        if (t14 != 5) {
            *G<u32>(fr + 0) = r6;
            t15 = (u32)sub_301214(fr + 0);
            return 0;
        }
        t17 = (u32)sub_2A4BA0(r0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        *G<u32>(r4 + 0x98) = r7;
        r0 = t17;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t18 = (u32)sub_2FF778(0xc0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    r0 = t18;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t18 != 0) {
        t21 = (u32)sub_366C6C(r0, *G<u32>(*G<u32>(r4 + 0x68) + 0x40), r4, 0, f0, f1, 0, 0, f2, f3);
        r1 = 0;
        r2 = 0;
        r0 = t21;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r4 + 0x98) = r0;
    t22 = *G<u8>(0x54cc54);
    r5 = r0;
    r0 = t22;
    if (t22 != 0) {
        *G<u32>(fr + 0xc) = r6;
        *G<u8>(fr + 0x10) = r9;
        *G<u32>(fr + 0x14) = 0x5fb3dc;
        t23 = *G<u8>(0x5fb408);
        r0 = 0x5fb3dc;
        r1 = t23;
        if (t23 != 2) {
            t24 = *G<u8>(r0 + 0x2c);
            r1 = t24;
            if (t24 != 1) goto L_345f04;
            t25 = *G<u32>(r0 + 0x28);
            r1 = t25;
            if (t25 == 0) goto L_345f04;
            t26 = *G<u32>(r10);
            cnd_345ef0 = (r1 & ~t26) != 0;
            r2 = t26;
            r1 = r1 & ~t26;
            if (cnd_345ef0) goto L_345f04;
        }
        t27 = (u32)sub_3033BC(r0, 0, 0, r3);
        t28 = xr.r1;
        r0 = t27;
        r1 = t28;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    L_345f04:
        *G<u16>(r5 + 4) = *G<u16>(r5 + 4) + 1;
        *G<u32>(fr + 0xc) = r6;
        t30 = (u32)sub_301214(fr + 0xc);
        t31 = xr.r1;
        r0 = t30;
        r1 = t31;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        t32 = *G<u16>(r5 + 4);
        *G<u16>(r5 + 4) = t32 + 1;
        r0 = t32 + 1;
    }
    t33 = *G<u32>(r8 + 0x14);
    t34 = *G<u32>(r4 + 0x98);
    if (t33 != 0) { t35 = *G<u32>(t33 + 0xc); }
    if ((t33 != 0) && (((t33 != 0) ? t35 : t33) != 0)) { t36 = *G<u32>(((t33 != 0) ? t35 : t33) + 8); }
    t37 = (u32)sub_2A786C((((t33 != 0) && (((t33 != 0) ? t35 : t33) != 0)) ? t36 : r7), t34, 0, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(fr + 0) = r6;
    t39 = (u32)sub_301214(fr + 0);
    return 1;
}

// 0x345dc4: machine-generated draft
// not decompiled yet: sub_2A4BA0, sub_2A786C, sub_2FF778, sub_301214, sub_3033BC, sub_366C6C
GFUNC(0x345dc4, u32, sub_345DC4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t16{}, t17{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t38{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_345e30{}, cnd_345ef0{};
    const Frame fr(56);   // 56 bytes of locals
    t1 = *G<u32>(0x5d4c54);
    if (t1 != 0) { t2 = *G<u32>(t1 + 0xc); }
    if ((t1 != 0) && (((t1 != 0) ? t2 : t1) != 0)) { t3 = *G<u32>(((t1 != 0) ? t2 : t1) + 8); }
    t4 = (((t1 != 0) && (((t1 != 0) ? t2 : t1) != 0)) ? t3 : ((t1 != 0) ? t2 : t1));
    *G<u32>(fr + 0) = 0x4cfcb4;
    t5 = (((t1 == 0) || (((t1 != 0) ? t2 : t1) == 0)) ? 0 : t4) + 0x58;
    *G<u8>(fr + 4) = 1;
    *G<u32>(fr + 8) = t5;
    t6 = *G<u8>(t5 + 0x2c);
    r4 = r0;
    r7 = 0;
    r8 = 0x5d4c40;
    r6 = 0x4cfcb4;
    r9 = 1;
    r1 = t6;
    r10 = 0x5410cc;
    r0 = t5;
    if (t6 != 2) {
        t7 = *G<u8>(r0 + 0x2c);
        r1 = t7;
        if (t7 != 1) goto L_345e44;
        t8 = *G<u32>(r0 + 0x28);
        r1 = t8;
        if (t8 == 0) goto L_345e44;
        t9 = *G<u32>(r10);
        cnd_345e30 = (r1 & ~t9) != 0;
        r2 = t9;
        r1 = r1 & ~t9;
        if (cnd_345e30) goto L_345e44;
    }
    t10 = (u32)sub_3033BC(r0, 0, 0, r3);
    t11 = xr.r1;
    r0 = t10;
    r1 = t11;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_345e44:
    t12 = *G<u32>(r4 + 0x98);
    r0 = t12;
    if (t12 != 0) {
        t13 = *G<u8>(r0 + 0x1d);
        r1 = t13;
        if (t13 != 5) {
            *G<u32>(fr + 0) = r6;
            t14 = (u32)sub_301214(fr + 0);
            return 0;
        }
        t16 = (u32)sub_2A4BA0(r0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        *G<u32>(r4 + 0x98) = r7;
        r0 = t16;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t17 = (u32)sub_2FF778(0xc0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    r0 = t17;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t17 != 0) {
        t20 = (u32)sub_366C6C(r0, *G<u32>(*G<u32>(r4 + 0x68) + 0x40), r4, 0, f0, f1, 0, 0, f2, f3);
        r1 = 0;
        r2 = 0;
        r0 = t20;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r4 + 0x98) = r0;
    t21 = *G<u8>(0x54cc54);
    r5 = r0;
    r0 = t21;
    if (t21 != 0) {
        *G<u32>(fr + 0xc) = r6;
        *G<u8>(fr + 0x10) = r9;
        *G<u32>(fr + 0x14) = 0x5fb3dc;
        t22 = *G<u8>(0x5fb408);
        r0 = 0x5fb3dc;
        r1 = t22;
        if (t22 != 2) {
            t23 = *G<u8>(r0 + 0x2c);
            r1 = t23;
            if (t23 != 1) goto L_345f04;
            t24 = *G<u32>(r0 + 0x28);
            r1 = t24;
            if (t24 == 0) goto L_345f04;
            t25 = *G<u32>(r10);
            cnd_345ef0 = (r1 & ~t25) != 0;
            r2 = t25;
            r1 = r1 & ~t25;
            if (cnd_345ef0) goto L_345f04;
        }
        t26 = (u32)sub_3033BC(r0, 0, 0, r3);
        t27 = xr.r1;
        r0 = t26;
        r1 = t27;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    L_345f04:
        *G<u16>(r5 + 4) = *G<u16>(r5 + 4) + 1;
        *G<u32>(fr + 0xc) = r6;
        t29 = (u32)sub_301214(fr + 0xc);
        t30 = xr.r1;
        r0 = t29;
        r1 = t30;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        t31 = *G<u16>(r5 + 4);
        *G<u16>(r5 + 4) = t31 + 1;
        r0 = t31 + 1;
    }
    t32 = *G<u32>(r8 + 0x14);
    t33 = *G<u32>(r4 + 0x98);
    if (t32 != 0) { t34 = *G<u32>(t32 + 0xc); }
    if ((t32 != 0) && (((t32 != 0) ? t34 : t32) != 0)) { t35 = *G<u32>(((t32 != 0) ? t34 : t32) + 8); }
    t36 = (u32)sub_2A786C((((t32 != 0) && (((t32 != 0) ? t34 : t32) != 0)) ? t35 : r7), t33, 0, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(fr + 0) = r6;
    t38 = (u32)sub_301214(fr + 0);
    return 1;
}

// 0x345f84: machine-generated draft
// not decompiled yet: sub_2A4BA0
GFUNC(0x345f84, u32, sub_345F84, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{};
    t1 = *G<u32>(r0 + 0x70);
    if (t1 != 0) { t2 = (u32)sub_2A4BA0(t1, 0, r2, r3, f0, f1, 0, 0, f2, f3); }
    *G<u32>(r0 + 0x70) = 0;
    return 0;
}

// 0x345fa4: machine-generated draft
// not decompiled yet: sub_29E8B0, sub_29E9E8, sub_2FF778, sub_3642D8, sub_36ACA8
GFUNC(0x345fa4, u32, sub_345FA4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t17{}, t18{}, t19{}, t2{}, t20{}, t22{}, t23{}, t26{}, t27{}, t28{}, t29{}, t3{}, t31{}, t32{}, t35{}, t36{}, t39{}, t4{}, t5{}, t6{}, t7{}, t8{};
    u32 fl_346090a{}, fl_346090b{};
    t1 = *G<u32>(r0 + 0x80);
    if (t1 != 0) { t2 = *G<u32>(r0 + 0x84); }
    t3 = (((t1 != 0) && (((t1 != 0) ? t2 : t1) != 0)) ? 0 : ((t1 != 0) ? t2 : t1));
    r4 = r0;
    r0 = t3;
    if (!((t1 != 0) && (((t1 != 0) ? t2 : t1) != 0))) {
        t4 = (u32)sub_2FF778(0x5c, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        if (t4 != 0) { t5 = (u32)sub_3642D8(t4, 0, 0, 0); }
        *G<u32>(r4 + 0x80) = ((t4 != 0) ? t5 : t4);
        *G<u8>(((t4 != 0) ? t5 : t4) + 0x1c) = 0xe;
        t6 = *G<u32>(r4 + 0x70);
        t7 = *G<u32>(r4 + 0x80);
        if (t6 != 0) { t8 = *G<u32>(t6 + 0x20); }
        t10 = (u32)sub_29E9E8(*G<u32>(((t6 != 0) ? t8 : t6) + 0x10), t7, 0, 0);
        r0 = t10;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = 0;
        if (t10 == 0) goto L_3460c8;
        t11 = (u32)sub_2FF778(0x5c, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        if (t11 != 0) { t12 = (u32)sub_36ACA8(t11, 0, 0, 0); }
        *G<u32>(r4 + 0x84) = ((t11 != 0) ? t12 : t11);
        *G<u8>(((t11 != 0) ? t12 : t11) + 0x1c) = 0x64;
        t13 = *G<u32>(r4 + 0x70);
        t14 = *G<u32>(r4 + 0x84);
        if (t13 != 0) { t15 = *G<u32>(t13 + 0x20); }
        t17 = (u32)sub_29E9E8(*G<u32>(((t13 != 0) ? t15 : t13) + 0x10), t14, 0, 0);
        r0 = t17;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t17 == 0) {
            t18 = *G<u32>(r4 + 0x80);
            r1 = t18;
            if (t18 != 0) {
                t19 = *G<u32>(r4 + 0x70);
                if (t19 != 0) { t20 = *G<u32>(t19 + 0x20); }
                t22 = (u32)sub_29E8B0(*G<u32>(((t19 != 0) ? t20 : t19) + 0x10), r1, 0, r3);
                t23 = *G<u32>(r4 + 0x80);
                r0 = t23;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t23 != 0) {
                    t26 = vcall(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3);
                    r1 = 0;
                    r0 = t26;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                }
                *G<u32>(r4 + 0x80) = r5;
            }
            t27 = *G<u32>(r4 + 0x84);
            r1 = t27;
            if (t27 != 0) {
                t28 = *G<u32>(r4 + 0x70);
                if (t28 != 0) { t29 = *G<u32>(t28 + 0x20); }
                t31 = (u32)sub_29E8B0(*G<u32>(((t28 != 0) ? t29 : t28) + 0x10), r1, 0, r3);
                t32 = *G<u32>(r4 + 0x84);
                fl_346090a = t32;
                fl_346090b = 0;
                r0 = t32;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t32 != 0) {
                    t35 = vcall(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3);
                    r1 = 0;
                    r0 = t35;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                }
                *G<u32>(r4 + 0x84) = r5;
            }
            r0 = r5;
        }
    }
    return r0;
L_3460c8:
    t36 = *G<u32>(r4 + 0x80);
    r0 = t36;
    if (t36 != 0) {
        t39 = vcall(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3);
        r1 = 0;
        r0 = t39;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r4 + 0x80) = r5;
    return r5;
}

// 0x3460ec: machine-generated draft
// not decompiled yet: sub_29E8B0
GFUNC(0x3460ec, u32, sub_3460EC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t15{}, t18{}, t2{}, t3{}, t5{}, t6{}, t9{};
    t1 = *G<u32>(r0 + 0x80);
    r4 = r0;
    r1 = t1;
    r5 = 0;
    if (t1 != 0) {
        t2 = *G<u32>(r4 + 0x70);
        if (t2 != 0) { t3 = *G<u32>(t2 + 0x20); }
        t5 = (u32)sub_29E8B0(*G<u32>(((t2 != 0) ? t3 : t2) + 0x10), r1, 0, r3);
        t6 = *G<u32>(r4 + 0x80);
        r0 = t6;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t6 != 0) {
            t9 = vcall(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3);
            r1 = 0;
            r0 = t9;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        *G<u32>(r4 + 0x80) = r5;
    }
    t10 = *G<u32>(r4 + 0x84);
    r1 = t10;
    if (t10 != 0) {
        t11 = *G<u32>(r4 + 0x70);
        if (t11 != 0) { t12 = *G<u32>(t11 + 0x20); }
        t14 = (u32)sub_29E8B0(*G<u32>(((t11 != 0) ? t12 : t11) + 0x10), r1, 0, r3);
        t15 = *G<u32>(r4 + 0x84);
        r0 = t15;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t15 != 0) {
            t18 = vcall(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3);
            r1 = 0;
            r0 = t18;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        *G<u32>(r4 + 0x84) = r5;
    }
    return r0;
}

// 0x346174: machine-generated draft
// not decompiled yet: sub_2FF778, sub_301214, sub_3033BC, sub_35B64C
GFUNC(0x346174, u32, sub_346174, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t2{}, t20{}, t21{}, t22{}, t25{}, t26{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_3461e8{};
    const Frame fr(32);   // 32 bytes of locals
    *G<u8>(r0 + 0x88) = 0;
    t1 = *G<u32>(0x5d4c54);
    if (t1 != 0) { t2 = *G<u32>(t1 + 0xc); }
    if ((t1 != 0) && (((t1 != 0) ? t2 : t1) != 0)) { t3 = *G<u32>(((t1 != 0) ? t2 : t1) + 8); }
    t4 = (((t1 != 0) && (((t1 != 0) ? t2 : t1) != 0)) ? t3 : ((t1 != 0) ? t2 : t1));
    *G<u32>(fr + 0) = 0x4cfcb4;
    t5 = (((t1 == 0) || (((t1 != 0) ? t2 : t1) == 0)) ? 0 : t4) + 0x58;
    *G<u8>(fr + 4) = 1;
    *G<u32>(fr + 8) = t5;
    t6 = *G<u8>(t5 + 0x2c);
    r1 = t6;
    r4 = r0;
    r5 = 0x4cfcb4;
    r6 = 0;
    r0 = t5;
    if (t6 != 2) {
        t7 = *G<u8>(r0 + 0x2c);
        r1 = t7;
        if (t7 != 1) goto L_346200;
        t8 = *G<u32>(r0 + 0x28);
        r1 = t8;
        if (t8 == 0) goto L_346200;
        t9 = *G<u32>(0x5410cc);
        cnd_3461e8 = (r1 & ~t9) != 0;
        r2 = t9;
        r1 = r1 & ~t9;
        if (cnd_3461e8) goto L_346200;
    }
    t10 = (u32)sub_3033BC(r0, 0, 0, r3);
    t11 = xr.r1;
    r0 = t10;
    r1 = t11;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_346200:
    t12 = *G<u8>(r4 + 0x88);
    r0 = t12;
    if (t12 != 0) {
        t13 = *G<u32>(r4 + 0x7c);
        r0 = t13;
        if (t13 != 0) goto L_346288;
        t14 = *G<u32>(r4 + 0x70);
        r0 = t14;
        if (t14 == 0) goto L_346288;
        t15 = *G<u32>(r0 + 0x20);
        r0 = t15;
        if (t15 == 0) goto L_346288;
        t16 = (u32)sub_2FF778(0x44, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        r0 = t16;
        r1 = 0;
        r2 = t16;
        r3 = 0;
        r14 = 0;
        if (t16 != 0) {
            t17 = *G<u32>(r4 + 0x70);
            if (t17 != 0) { t18 = *G<u32>(t17 + 0x20); }
            t20 = (u32)sub_35B64C(r2, *G<u32>(((t17 != 0) ? t18 : t17) + 0x10), r2, r3);
            r0 = t20;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        *G<u32>(r4 + 0x7c) = r0;
        t21 = *G<u8>(r4 + 0x88);
        r0 = t21;
        if (t21 != 0) goto L_346288;
    }
    t22 = *G<u32>(r4 + 0x7c);
    r0 = t22;
    if (t22 != 0) {
        t25 = vcallx(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
        *G<u32>(r4 + 0x7c) = r6;
        r1 = 0;
        r0 = t25;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_346288:
    *G<u32>(fr + 0) = r5;
    t26 = (u32)sub_301214(fr + 0);
    return t26;
}

// 0x346180: machine-generated draft
// not decompiled yet: sub_2FF778, sub_301214, sub_3033BC, sub_35B64C
GFUNC(0x346180, u32, sub_346180, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t2{}, t20{}, t21{}, t22{}, t25{}, t26{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_3461e8{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u32>(0x5d4c54);
    if (t1 != 0) { t2 = *G<u32>(t1 + 0xc); }
    if ((t1 != 0) && (((t1 != 0) ? t2 : t1) != 0)) { t3 = *G<u32>(((t1 != 0) ? t2 : t1) + 8); }
    t4 = (((t1 != 0) && (((t1 != 0) ? t2 : t1) != 0)) ? t3 : ((t1 != 0) ? t2 : t1));
    *G<u32>(fr + 0) = 0x4cfcb4;
    t5 = (((t1 == 0) || (((t1 != 0) ? t2 : t1) == 0)) ? 0 : t4) + 0x58;
    *G<u8>(fr + 4) = 1;
    *G<u32>(fr + 8) = t5;
    t6 = *G<u8>(t5 + 0x2c);
    r4 = r0;
    r5 = 0x4cfcb4;
    r6 = 0;
    r1 = t6;
    r0 = t5;
    if (t6 != 2) {
        t7 = *G<u8>(r0 + 0x2c);
        r1 = t7;
        if (t7 != 1) goto L_346200;
        t8 = *G<u32>(r0 + 0x28);
        r1 = t8;
        if (t8 == 0) goto L_346200;
        t9 = *G<u32>(0x5410cc);
        cnd_3461e8 = (r1 & ~t9) != 0;
        r2 = t9;
        r1 = r1 & ~t9;
        if (cnd_3461e8) goto L_346200;
    }
    t10 = (u32)sub_3033BC(r0, 0, 0, r3);
    t11 = xr.r1;
    r0 = t10;
    r1 = t11;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_346200:
    t12 = *G<u8>(r4 + 0x88);
    r0 = t12;
    if (t12 != 0) {
        t13 = *G<u32>(r4 + 0x7c);
        r0 = t13;
        if (t13 != 0) goto L_346288;
        t14 = *G<u32>(r4 + 0x70);
        r0 = t14;
        if (t14 == 0) goto L_346288;
        t15 = *G<u32>(r0 + 0x20);
        r0 = t15;
        if (t15 == 0) goto L_346288;
        t16 = (u32)sub_2FF778(0x44, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        r0 = t16;
        r1 = 0;
        r2 = t16;
        r3 = 0;
        r14 = 0;
        if (t16 != 0) {
            t17 = *G<u32>(r4 + 0x70);
            if (t17 != 0) { t18 = *G<u32>(t17 + 0x20); }
            t20 = (u32)sub_35B64C(r2, *G<u32>(((t17 != 0) ? t18 : t17) + 0x10), r2, r3);
            r0 = t20;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        *G<u32>(r4 + 0x7c) = r0;
        t21 = *G<u8>(r4 + 0x88);
        r0 = t21;
        if (t21 != 0) goto L_346288;
    }
    t22 = *G<u32>(r4 + 0x7c);
    r0 = t22;
    if (t22 != 0) {
        t25 = vcallx(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
        *G<u32>(r4 + 0x7c) = r6;
        r1 = 0;
        r0 = t25;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_346288:
    *G<u32>(fr + 0) = r5;
    t26 = (u32)sub_301214(fr + 0);
    return t26;
}

// 0x3462a8: machine-generated draft
GFUNC(0x3462a8, u32, sub_3462A8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 4) = r1;
    *G<u32>(r0 + 8) = *G<u32>(r2);
    *G<u8>(r0 + 0xc) = 1;
    return r0;
}

// 0x3462c0: machine-generated draft
// not decompiled yet: sub_29C488, sub_2A4BA0, sub_301214, sub_3033BC
GFUNC(0x3462c0, u32, sub_3462C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t19{}, t2{}, t20{}, t21{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_346334{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u32>(0x5d4c54);
    if (t1 != 0) { t2 = *G<u32>(t1 + 0xc); }
    if ((t1 != 0) && (((t1 != 0) ? t2 : t1) != 0)) { t3 = *G<u32>(((t1 != 0) ? t2 : t1) + 8); }
    t4 = (((t1 != 0) && (((t1 != 0) ? t2 : t1) != 0)) ? t3 : ((t1 != 0) ? t2 : t1));
    *G<u32>(fr + 0) = 0x4cfcb4;
    t5 = (((t1 == 0) || (((t1 != 0) ? t2 : t1) == 0)) ? 0 : t4) + 0x58;
    *G<u8>(fr + 4) = 1;
    *G<u32>(fr + 8) = t5;
    t6 = *G<u8>(t5 + 0x2c);
    r4 = r0;
    r5 = 0x4cfcb4;
    r8 = 0;
    r6 = r1;
    r7 = r2;
    r0 = t5;
    r1 = t6;
    if (t6 != 2) {
        t7 = *G<u8>(r0 + 0x2c);
        r1 = t7;
        if (t7 != 1) goto L_34634c;
        t8 = *G<u32>(r0 + 0x28);
        r1 = t8;
        if (t8 == 0) goto L_34634c;
        t9 = *G<u32>(0x5410cc);
        cnd_346334 = (r1 & ~t9) != 0;
        r2 = t9;
        r1 = r1 & ~t9;
        if (cnd_346334) goto L_34634c;
    }
    t10 = (u32)sub_3033BC(r0, 0, 0, r3);
    t11 = xr.r1;
    r0 = t10;
    r1 = t11;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_34634c:
    t12 = *G<u32>(r4 + 0x98);
    r0 = t12;
    if (t12 != 0) {
        t13 = *G<u8>(r0 + 0x1d);
        r1 = t13;
        if (t13 != 5) goto L_346384;
        t14 = (u32)sub_2A4BA0(r0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        *G<u32>(r4 + 0x98) = r8;
        r0 = t14;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t15 = *G<u32>(r4 + 0x90);
    r0 = t15;
    if (t15 == 0) goto L_3463a8;
    t16 = *G<u8>(r0 + 0x1d);
    r1 = t16;
    if (t16 == 5) goto L_34639c;
L_346384:
    *G<u32>(fr + 0) = r5;
    t17 = (u32)sub_301214(fr + 0);
    return 0;
L_34639c:
    t19 = (u32)sub_2A4BA0(r0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(r4 + 0x90) = r8;
    r0 = t19;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_3463a8:
    t20 = (u32)sub_29C488(r4, r6, r7, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(fr + 0) = r5;
    t21 = (u32)sub_301214(fr + 0);
    return t20;
}

// 0x3463e0: machine-generated draft
// not decompiled yet: sub_2A4BA0, sub_2A74F4, sub_2A759C, sub_2A786C, sub_2A78DC, sub_2FF778, sub_301214, sub_3033BC, sub_337B88, sub_36195C
GFUNC(0x3463e0, u32, sub_3463E0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f16{}, f17{}, f18{}, f19{}, f20{}, f21{};
    u32 t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t30{}, t31{}, t32{}, t33{}, t35{}, t37{}, t40{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t50{}, t51{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t60{}, t61{}, t63{}, t64{}, t7{}, t8{}, t9{};
    float t1{}, t2{}, t3{}, t34{}, t38{}, t39{}, t4{}, t5{}, t6{};
    bool cnd_346460{}, cnd_3465f8{};
    const Frame fr(176, 32);   // 144 bytes of locals, 8 stack arguments
    *G<u32>(fr + 144) = a4;
    *G<u32>(fr + 148) = a5;
    *G<u32>(fr + 152) = a6;
    *G<u32>(fr + 156) = a7;
    *G<u32>(fr + 160) = a8;
    *G<u32>(fr + 164) = a9;
    *G<u32>(fr + 168) = a10;
    *G<u32>(fr + 172) = a11;
    *G<u32>(fr + 92) = r0;
    *G<u32>(fr + 96) = r1;
    *G<u32>(fr + 100) = r2;
    *G<u32>(fr + 104) = r3;
    t1 = *G<float>(fr + 0x90);
    t2 = *G<float>(fr + 0x94);
    t3 = *G<float>(fr + 0x98);
    t4 = *G<float>(fr + 0x9c);
    t5 = *G<float>(fr + 0xa0);
    t6 = *G<float>(fr + 0xa4);
    t7 = *G<u32>(0x5d4c54);
    if (t7 != 0) { t8 = *G<u32>(t7 + 0xc); }
    if ((t7 != 0) && (((t7 != 0) ? t8 : t7) != 0)) { t9 = *G<u32>(((t7 != 0) ? t8 : t7) + 8); }
    t10 = (((t7 != 0) && (((t7 != 0) ? t8 : t7) != 0)) ? t9 : ((t7 != 0) ? t8 : t7));
    *G<u32>(fr + 0x24) = 0x4cfcb4;
    t11 = (((t7 == 0) || (((t7 != 0) ? t8 : t7) == 0)) ? 0 : t10) + 0x58;
    *G<u8>(fr + 0x28) = 1;
    *G<u32>(fr + 0x2c) = t11;
    t12 = *G<u8>(t11 + 0x2c);
    r4 = r0;
    r6 = r1;
    r7 = 0;
    r9 = 1;
    r11 = r2;
    r8 = 0x5d4c40;
    r5 = 0x4cfcb4;
    f16 = t1;
    f17 = t2;
    f18 = t3;
    f19 = t4;
    f20 = t5;
    f21 = t6;
    r10 = 0x5410cc;
    r0 = t11;
    r1 = t12;
    if (t12 != 2) {
        t13 = *G<u8>(r0 + 0x2c);
        r1 = t13;
        if (t13 != 1) goto L_346474;
        t14 = *G<u32>(r0 + 0x28);
        r1 = t14;
        if (t14 == 0) goto L_346474;
        t15 = *G<u32>(r10);
        cnd_346460 = (r1 & ~t15) != 0;
        r2 = t15;
        r1 = r1 & ~t15;
        if (cnd_346460) goto L_346474;
    }
    t16 = (u32)sub_3033BC(r0, 0, 0, r3);
    t17 = xr.r1;
    r0 = t16;
    r1 = t17;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_346474:
    t18 = *G<u32>(r4 + 0x98);
    r0 = t18;
    if (t18 != 0) {
        t19 = *G<u8>(r0 + 0x1d);
        r1 = t19;
        if (t19 != 5) goto L_3464f8;
        t20 = (u32)sub_2A4BA0(r0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        *G<u32>(r4 + 0x98) = r7;
        r0 = t20;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t21 = *G<u32>(r4 + 0x90);
    r0 = t21;
    if (t21 != 0) {
        t22 = *G<u8>(r0 + 0x1d);
        r1 = t22;
        if (t22 != 5) goto L_3464f8;
        t23 = (u32)sub_2A4BA0(r0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        *G<u32>(r4 + 0x90) = r7;
        r0 = t23;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t24 = *G<u32>(r4 + 0x94);
    r0 = t24;
    if (t24 != 0) {
        t25 = *G<u8>(r0 + 0x1d);
        r1 = t25;
        if (t25 != 5) goto L_3464f8;
        t26 = (u32)sub_2A4BA0(r0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        *G<u32>(r4 + 0x94) = r7;
        r0 = t26;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t27 = (u32)sub_2A78DC(r6, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    r0 = t27;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t27 != 0) {
        t28 = *G<u32>(r4 + 0x70);
        r0 = t28;
        if (t28 == 0) goto L_346518;
        goto L_34653c;
    }
L_3464f8:
    *G<u32>(fr + 0x24) = r5;
    t29 = (u32)sub_301214(fr + 0x24);
    t30 = xr.r1;
    r0 = 0;
    r1 = t30;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_346508:
    return r0;
L_346518:
    t31 = (u32)sub_2FF778(0x48, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    r0 = t31;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t31 != 0) {
        t32 = (u32)sub_337B88(r0, 0, 0, r3);
        r2 = 0;
        r1 = 0;
        r0 = t32;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r4 + 0x70) = r0;
L_34653c:
    t33 = *G<u32>(r4 + 0x9c);
    if (t33 == 0) { t34 = *G<float>(r4 + 0x6c); }
    if (t33 == 0) { *G<float>(r4 + 0x9c) = ((t33 == 0) ? t34 : f0); }
    t35 = (u32)sub_2FF778(0x3d8, 0, r2, r3, ((t33 == 0) ? t34 : f0), f1, 0, 0, f2, f3);
    *G<u32>(fr + 0x34) = t35;
    if (t35 == 0) { *G<u32>(r4 + 0x90) = t35; }
    r0 = t35;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t35 != 0) {
        t37 = (u32)sub_2A759C(fr + 0x38, *G<u32>(fr + 0x68), r2, r3);
        t38 = *G<float>(r4 + 0x9c);
        t39 = *G<float>(r4 + 0x8c);
        *G<float>(fr + 0x1c) = t38;
        *G<float>(fr + 0x20) = t39;
        *G<float>(fr + 4) = f16;
        *G<float>(fr + 8) = f17;
        *G<float>(fr + 0xc) = f18;
        *G<float>(fr + 0x10) = f19;
        *G<float>(fr + 0x14) = f20;
        *G<float>(fr + 0x18) = f21;
        *G<u32>(fr + 0) = fr + 0x38;
        t40 = *G<u32>(r6 + 0x40);
        t42 = (u32)sub_36195C(*G<u32>(fr + 0x34), t40, r4, r11, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28), *G<u32>(fr + 32));
        *G<u32>(r4 + 0x90) = t42;
        t43 = (u32)sub_2A74F4(fr + 0x38, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        r1 = 0;
        r0 = t43;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t44 = *G<u32>(r4 + 0x90);
    t45 = *G<u8>(0x54cc54);
    r0 = t45;
    r6 = t44;
    if (t45 != 0) {
        *G<u32>(fr + 0) = r5;
        *G<u8>(fr + 4) = r9;
        *G<u32>(fr + 8) = 0x5fb3dc;
        t46 = *G<u8>(0x5fb408);
        r0 = 0x5fb3dc;
        r1 = t46;
        if (t46 != 2) {
            t47 = *G<u8>(r0 + 0x2c);
            r1 = t47;
            if (t47 != 1) goto L_34660c;
            t48 = *G<u32>(r0 + 0x28);
            r1 = t48;
            if (t48 == 0) goto L_34660c;
            t49 = *G<u32>(r10);
            cnd_3465f8 = (r1 & ~t49) != 0;
            r2 = t49;
            r1 = r1 & ~t49;
            if (cnd_3465f8) goto L_34660c;
        }
        t50 = (u32)sub_3033BC(r0, 0, 0, r3);
        t51 = xr.r1;
        r0 = t50;
        r1 = t51;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    L_34660c:
        *G<u16>(r6 + 4) = *G<u16>(r6 + 4) + 1;
        *G<u32>(fr + 0) = r5;
        t53 = (u32)sub_301214(fr + 0);
        t54 = xr.r1;
        r0 = t53;
        r1 = t54;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        t55 = *G<u16>(r6 + 4);
        *G<u16>(r6 + 4) = t55 + 1;
        r0 = t55 + 1;
    }
    t56 = *G<u32>(r8 + 0x14);
    t57 = *G<u32>(r4 + 0x90);
    if (t56 != 0) { t58 = *G<u32>(t56 + 0xc); }
    if ((t56 != 0) && (((t56 != 0) ? t58 : t56) != 0)) { t59 = *G<u32>(((t56 != 0) ? t58 : t56) + 8); }
    t60 = (((t56 != 0) && (((t56 != 0) ? t58 : t56) != 0)) ? t59 : ((t56 != 0) ? t58 : t56));
    t61 = (u32)sub_2A786C((((t56 == 0) || (((t56 != 0) ? t58 : t56) == 0)) ? r7 : t60), t57, 0, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(fr + 0x24) = r5;
    t63 = (u32)sub_301214(fr + 0x24);
    t64 = xr.r1;
    r0 = 1;
    r1 = t64;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_346508;
}

// 0x346688: machine-generated draft
// not decompiled yet: sub_29C3B8, sub_29C3C8, sub_29DF18, sub_2A332C
GFUNC(0x346688, u32, sub_346688, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{}, t3{}, t4{};
    *G<u32>(r0 + 8) = 0;
    *G<u32>(r0) = 0x4ce4d0;
    *G<u8>(r0 + 0xc) = 0;
    t1 = (u32)sub_2A332C(r0 + 0x10, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    *G<u32>(t1 + 0x5c) = 0x7530;
    *G<u32>(t1 + 0x8c) = 0;
    *G<u32>(t1 + 0x60) = 0;
    t2 = (u32)sub_29C3C8(0, 0, 0, 0);
    t3 = (u32)sub_29DF18(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t4 = (u32)sub_29C3B8();
    *G<u16>(t1 + 0x64) = t4;
    *G<u8>(t1 + 0x66) = 0;
    *G<u32>(t1 + 0x68) = 1;
    *G<u32>(t1 + 0x6c) = 0;
    *G<u8>(t1 + 0x78) = 0;
    *G<u32>(t1 + 0x70) = 0;
    *G<u32>(t1 + 0x74) = 0;
    *G<u32>(t1 + 0x7c) = 0;
    *G<u32>(t1 + 0x80) = 0;
    *G<u32>(t1 + 0x84) = 0;
    *G<u32>(t1 + 0x88) = 0;
    *G<u32>(t1 + 0x58) = 0;
    return t1 - 0x10;
}

// 0x346710: machine-generated draft
// not decompiled yet: sub_29C2D8, sub_29DDEC, sub_2A332C, sub_2A4BA0, sub_2A527C, sub_2A78DC, sub_2C56A0, sub_2C5810, sub_33785C, sub_345DC4
GFUNC(0x346710, u32, sub_346710, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t3{}, t4{}, t5{}, t6{}, t8{}, t9{};
    const Frame fr(112);   // 112 bytes of locals
    t1 = *G<u32>(r0 + 0x70);
    *G<u32>(r0) = 0x4ce4d0;
    r4 = r0;
    r1 = t1;
    r0 = 0x4ce4d0;
    if (t1 != 0) {
        t2 = (u32)sub_2A332C(fr + 8, 0, 0, r3, f0, f1, 0, 0, f2, f3);
        t3 = (u32)sub_2A78DC(fr + 8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        r0 = t3;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = fr + 8;
        if (t3 != 0) {
            t4 = *G<u8>(r4 + 0xc);
            *G<u32>(r4 + 0x68) = r5;
            r1 = t4;
            r0 = r4;
            if (t4 != 0) {
                t5 = (u32)sub_2C5810(r4 + 0x10, 0, 0, 0, f0, f1, 0, 0, f2, f3);
                *G<u32>(fr + 4) = r4;
                t6 = (u32)sub_2C56A0(r4 + 0x10, 0x345dbc, fr + 4, 1, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
                t8 = fcall(*G<u32>(r4 + 4), r4 + 0x10, r4 + 8);
                r0 = t8;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            } else {
                t9 = (u32)sub_345DC4(r0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
                r0 = t9;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
        }
        t10 = (u32)sub_33785C(fr + 8, 0xffffffff);
        t11 = (u32)sub_2A527C(fr + 8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        r1 = 0;
        r0 = t11;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t12 = *G<u32>(r4 + 0x98);
    if (t12 != 0) { t13 = (u32)sub_2A4BA0(t12, 0, r2, r3, f0, f1, 0, 0, f2, f3); }
    t14 = *G<u32>(r4 + 0x90);
    if (t14 != 0) { t15 = (u32)sub_2A4BA0(t14, 0, r2, r3, f0, f1, 0, 0, f2, f3); }
    t16 = *G<u32>(r4 + 0x94);
    r0 = t16;
    r5 = 0;
    if (t16 != 0) {
        t17 = (u32)sub_2A4BA0(r0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        *G<u32>(r4 + 0x94) = r5;
        r0 = t17;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r4 + 0x68) = r5;
    t18 = (u32)sub_29DDEC(0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t19 = (u32)sub_29C2D8(0, 0, 0, 0);
    t20 = (u32)sub_2A527C(r4 + 0x10, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u8>(t20 - 4) = r5;
    return t20 - 0x10;
}

// 0x346714: machine-generated draft
// not decompiled yet: sub_29C2D8, sub_29DDEC, sub_2A332C, sub_2A4BA0, sub_2A527C, sub_2A78DC, sub_2C56A0, sub_2C5810, sub_33785C, sub_345DC4
GFUNC(0x346714, u32, sub_346714, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t3{}, t4{}, t5{}, t6{}, t8{}, t9{};
    const Frame fr(112);   // 112 bytes of locals
    t1 = *G<u32>(r0 + 0x70);
    *G<u32>(r0) = 0x4ce4d0;
    r4 = r0;
    r1 = t1;
    r0 = 0x4ce4d0;
    if (t1 != 0) {
        t2 = (u32)sub_2A332C(fr + 8, 0, 0, r3, f0, f1, 0, 0, f2, f3);
        t3 = (u32)sub_2A78DC(fr + 8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        r0 = t3;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = fr + 8;
        if (t3 != 0) {
            t4 = *G<u8>(r4 + 0xc);
            *G<u32>(r4 + 0x68) = r5;
            r1 = t4;
            r0 = r4;
            if (t4 != 0) {
                t5 = (u32)sub_2C5810(r4 + 0x10, 0, 0, 0, f0, f1, 0, 0, f2, f3);
                *G<u32>(fr + 4) = r4;
                t6 = (u32)sub_2C56A0(r4 + 0x10, 0x345dbc, fr + 4, 1, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
                t8 = fcall(*G<u32>(r4 + 4), r4 + 0x10, r4 + 8);
                r0 = t8;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            } else {
                t9 = (u32)sub_345DC4(r0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
                r0 = t9;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
        }
        t10 = (u32)sub_33785C(fr + 8, 0xffffffff);
        t11 = (u32)sub_2A527C(fr + 8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        r1 = 0;
        r0 = t11;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t12 = *G<u32>(r4 + 0x98);
    if (t12 != 0) { t13 = (u32)sub_2A4BA0(t12, 0, r2, r3, f0, f1, 0, 0, f2, f3); }
    t14 = *G<u32>(r4 + 0x90);
    if (t14 != 0) { t15 = (u32)sub_2A4BA0(t14, 0, r2, r3, f0, f1, 0, 0, f2, f3); }
    t16 = *G<u32>(r4 + 0x94);
    r0 = t16;
    r5 = 0;
    if (t16 != 0) {
        t17 = (u32)sub_2A4BA0(r0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        *G<u32>(r4 + 0x94) = r5;
        r0 = t17;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r4 + 0x68) = r5;
    t18 = (u32)sub_29DDEC(0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t19 = (u32)sub_29C2D8(0, 0, 0, 0);
    t20 = (u32)sub_2A527C(r4 + 0x10, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u8>(t20 - 4) = r5;
    return t20 - 0x10;
}

// 0x346820: machine-generated draft
GFUNC(0x346820, u32, sub_346820, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(0x5410cc);
    *G<u32>(0x5410cc) = t1 & ~r0;
    return t1 & ~r0;
}

// 0x346838: machine-generated draft
// not decompiled yet: sub_29C2A4, sub_337D70
GFUNC(0x346838, u32, sub_346838, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t4{}, t5{};
    *G<u32>(r0) = 0x4ce4e4;
    t1 = (u32)sub_29C2A4(r0 + 4, 0, 0, r3);
    t2 = (u32)sub_337D70(t1 + 0x10, r1 + 0x14);
    *G<u32>(t2 + 0x14) = *G<u32>(t2 + 8);
    t4 = *G<u8>(0x54cc40);
    r4 = r1;
    r0 = t2 - 0x14;
    r2 = 0;
    r14 = 0;
    r3 = 0;
    r1 = t4;
    if (t4 == 0) {
        t5 = *G<u32>(r0 + 0x28);
        r1 = ((t5 != 0x40000000) ? 1 : t5);
        if (t5 != 0x40000000) goto L_346888;
    }
    r1 = 0;
L_346888:
    *G<u8>(r0 + 0x2c) = r1;
    return r0;
}

// 0x346898: machine-generated draft
// not decompiled yet: sub_305CCC, sub_344430
GFUNC(0x346898, u32, sub_346898, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    *G<u32>(r0) = 0x4ce4e4;
    t1 = (u32)sub_344430(r0 + 4);
    return sub_305CCC(t1 - 4, 0, r2, r3, f0, f1, 0, 0, f2, f3);
}

// 0x3468c0: machine-generated draft
GFUNC(0x3468c0, u32, sub_3468C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t4{};
    *G<u32>(r0 + 0x28) = *G<u32>(r1 + 0x28);
    t4 = vcallx(r0, 2, *G<u32>(*G<u32>(r0) + 8), r2, r3, f0);
    *G<u8>(r0 + 0x2c) = t4;
    return r0;
}

// 0x3468f8: machine-generated draft
GFUNC(0x3468f8, u32, sub_3468F8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 4) = 0;
    *G<u32>(r0) = 0x4ce4f8;
    *G<u32>(r0 + 8) = 0;
    *G<u32>(r0 + 0xc) = 0xffffffff;
    *G<u32>(r0 + 0x10) = 0;
    *G<u32>(r0 + 0x14) = 0;
    *G<float>(r0 + 0x18) = 0.0f;
    return r0;
}

// 0x346930: machine-generated draft
// not decompiled yet: sub_2A28D0, sub_301214, sub_301288
GFUNC(0x346930, u32, sub_346930, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t2{}, t3{}, t5{}, t6{};
    float t4{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = (u32)sub_301288(fr + 0xc, 0x5fb40c, 0, r3);
    t2 = *G<u32>(0x54cc58);
    r1 = 0;
    r0 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = 0x4cfcb4;
    if (t2 != 0) {
        t3 = *G<u32>(r0 + 0x19c);
        t4 = *G<float>(t3 + 8);
        *G<u32>(fr + 8) = t3;
        *G<float>(fr + 4) = t4;
        t5 = (u32)sub_2A28D0(fr + 0x1c, r0 + 0x18c, fr + 4, fr + 8, t4, f1, 0, 0, f2, f3);
        r1 = 0;
        r0 = t5;
        r3 = 0;
        r2 = 0;
        r14 = 0;
    }
    *G<u32>(fr + 0xc) = r4;
    t6 = (u32)sub_301214(fr + 0xc);
    return t6;
}

// 0x34699c: machine-generated draft
// not decompiled yet: sub_2FF778, sub_301214, sub_301288, sub_346B4C
GFUNC(0x34699c, u32, sub_34699C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t2{}, t3{}, t4{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = (u32)sub_301288(fr + 0x10, 0x5fb40c, 0, r3);
    t2 = *G<u32>(0x54cc58);
    r1 = 0x4000095;
    r0 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = 0x54cc58;
    r5 = 0x4cfcb4;
    r4 = t2;
    if (t2 != 0) {
        t3 = *G<u8>(0x54cc54);
        r0 = t3;
        if (t3 == 0) goto L_346a28;
        t4 = (u32)sub_301288(fr + 0, 0x5fb3dc, 0, r3);
        *G<u16>(r4 + 4) = *G<u16>(r4 + 4) + 1;
        *G<u32>(fr + 0) = r5;
        t6 = (u32)sub_301214(fr + 0);
        t7 = xr.r1;
        r1 = t7;
        r0 = t6;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_346a34;
    }
    t8 = (u32)sub_2FF778(0x1d8, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    if (t8 != 0) { t9 = (u32)sub_346B4C(t8, 0, 0, 0); }
    *G<u32>(r6) = ((t8 != 0) ? t9 : t8);
    r0 = ((t8 != 0) ? t9 : t8);
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_346a34;
L_346a28:
    t10 = *G<u16>(r4 + 4);
    *G<u16>(r4 + 4) = t10 + 1;
    r0 = t10 + 1;
L_346a34:
    *G<u32>(fr + 0x10) = r5;
    t11 = (u32)sub_301214(fr + 0x10);
    return t11;
}

// 0x346a60: machine-generated draft
// not decompiled yet: sub_301214, sub_301288
GFUNC(0x346a60, u32, sub_346A60, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t13{}, t14{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_346ae8{};
    const Frame fr(64);   // 64 bytes of locals
    t1 = (u32)sub_301288(fr + 0x1c, 0x5fb40c, 0, r3);
    t2 = *G<u32>(0x54cc58);
    r0 = t1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r8 = 0x54cc58;
    r5 = 0x4cfcb4;
    r4 = t2;
    if (t2 != 0) {
        t3 = *G<u16>(r4 + 4);
        t4 = *G<u8>(0x54cc54);
        r1 = t4;
        r0 = t3;
        r6 = ((t3 == 1) ? 1 : 0);
        if (t4 != 0) {
            t5 = (u32)sub_301288(fr + 4, 0x5fb3dc, 0, r3);
            t6 = *G<u16>(r4 + 4);
            *G<u16>(r4 + 4) = ((t6 - 1) << 0x10) >> 0x10;
            t7 = (((((t6 - 1) << 0x10) >> 0x10) != 0) ? 0 : (((((t6 - 1) << 0x10) >> 0x10) == 0) ? 1 : r7));
            *G<u32>(fr + 4) = r5;
            t8 = (u32)sub_301214(fr + 4);
            t9 = xr.r1;
            r1 = t9;
            r0 = t8;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r7 = t7;
            if (t7 != 0) goto L_346afc;
            goto L_346b18;
        }
        *G<u16>(r4 + 4) = ((r0 - 1) << 0x10) >> 0x10;
        cnd_346ae8 = (((r0 - 1) << 0x10) >> 0x10) != 0;
        r0 = ((r0 - 1) << 0x10) >> 0x10;
        if (cnd_346ae8) goto L_346b18;
    L_346afc:
        *G<u16>(r4 + 4) = *G<u16>(r4 + 4) + 1;
        t13 = vcall(r4, 1, *G<u32>(*G<u32>(r4) + 4), r2, r3);
        r0 = t13;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    L_346b18:
        if (r6 != 0) { *G<u32>(r8) = ((r6 != 0) ? 0 : r0); }
        r0 = ((r6 != 0) ? 0 : r0);
    }
    *G<u32>(fr + 0x1c) = r5;
    t14 = (u32)sub_301214(fr + 0x1c);
    return t14;
}

// 0x346b4c: machine-generated draft
// not decompiled yet: sub_299538, sub_29C1EC, sub_29F054, sub_2A3E98, sub_2A51B4, sub_2A546C, sub_2FF77C, sub_37021C, sub_372200, sub_4793A4, sub_4883FC
GFUNC(0x346b4c, u32, sub_346B4C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r12{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{}, t7{}, t70{}, t71{}, t8{}, t9{};
    bool cnd_346cc8{}, cnd_346d74{};
    const Frame fr(96);   // 96 bytes of locals
    t1 = (u32)sub_2A546C(r0);
    *G<u32>(t1) = 0x4ce50c;
    t2 = (u32)sub_2A51B4(t1 + 8, 0x4ce50c, 0, r3);
    t3 = (u32)sub_2A51B4(t2 + 8, 0, 0, 0);
    t4 = (u32)sub_2A51B4(t3 + 8, 0, 0, 0);
    t5 = (u32)sub_2A51B4(t4 + 8, 0, 0, 0);
    t6 = (u32)sub_2A51B4(t5 + 8, 0, 0, 0);
    t7 = (u32)sub_2A51B4(t6 + 8, 0, 0, 0);
    t8 = (u32)sub_2A51B4(t7 + 8, 0, 0, 0);
    t9 = (u32)sub_2A51B4(t8 + 8, 0, 0, 0);
    t10 = (u32)sub_2A51B4(t9 + 8, 0, 0, 0);
    t11 = (u32)sub_2A51B4(t10 + 8, 0, 0, 0);
    t12 = (u32)sub_2A51B4(t11 + 8, 0, 0, 0);
    t13 = (u32)sub_2A51B4(t12 + 8, 0, 0, 0);
    t14 = (u32)sub_2A51B4(t13 + 8, 0, 0, 0);
    t15 = (u32)sub_2A51B4(t14 + 8, 0, 0, 0);
    *G<u32>(fr + 0x20) = 0;
    t16 = (u32)sub_4793A4(t15 + 8, fr + 0x20, 0, 0);
    *G<u32>(fr + 0x24) = 0;
    t17 = (u32)sub_4793A4(t16 + 0x5c, fr + 0x24, 0, 0);
    t18 = (u32)sub_29C1EC(t17 + 0x5c, 0, 0, 0);
    *G<u32>(t18) = 0x4ce470;
    *G<u32>(t18 + 0xc) = 0;
    t19 = (u32)sub_2A3E98(t18 + 0x10, 1, 0, 0);
    *G<u32>(t19 + 0x30) = 0;
    *G<u32>(t19 + 0x40) = 0;
    *G<u32>(t19 + 0x44) = 0;
    *G<u8>(t19 + 0x48) = 0;
    *G<u8>(t19 + 0x49) = t19;
    *G<u32>(t19 + 0x3c) = 0;
    *G<u32>(t19 + 0x38) = 0;
    *G<u32>(t19 + 0x34) = 0;
    t20 = (u32)sub_2FF77C(0xc, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t21 = (u32)sub_2FF77C(0x300, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(t20 + 8) = t21;
    *G<u32>(t20) = *G<u32>(t19 + 0x30);
    *G<u32>(t20 + 4) = 0x20;
    *G<u32>(t19 + 0x30) = t20;
    t23 = *G<u32>(t20 + 8);
    *G<u32>(t19 + 0x3c) = t23 + 0x300;
    *G<u32>(t19 + 0x38) = t23 + 0x18;
    *G<u32>(t23 + 8) = 0;
    *G<u32>(t23 + 0xc) = 0;
    *G<u8>(t23) = 0;
    *G<u32>(t19 + 0x40) = t23;
    *G<u32>(t23 + 4) = 0;
    t24 = *G<u32>(t19 + 0x40);
    *G<u32>(t24 + 8) = t24;
    t25 = *G<u32>(t19 + 0x40);
    *G<u32>(t25 + 0xc) = t25;
    t26 = (u32)sub_299538(t25);
    *G<u32>(fr + 8) = t26;
    *G<u32>(fr + 0xc) = 0;
    t27 = *G<u32>(t19 + 0x40);
    t28 = *G<u32>(t27 + 4);
    r1 = t19 + 0x30;
    r2 = t28;
    r14 = 0;
    r0 = t26;
    r3 = t27;
    r12 = fr + 8;
    r9 = 0;
    r8 = 0;
    r6 = t19 - 0x10;
    r4 = 1;
    r7 = 0x20;
    r5 = fr + 0x30;
    r10 = t27;
    if (t28 != 0) {
    L_346cc8:
        t29 = *G<u32>(r2 + 0x10);
        if (r0 < t29) { t30 = *G<u32>(r2 + 8); }
        if (r0 >= t29) { t31 = *G<u32>(r2 + 0xc); }
        cnd_346cc8 = ((r0 >= t29) ? t31 : ((r0 < t29) ? t30 : r2)) != 0;
        r4 = ((r0 >= t29) ? 0 : ((r0 < t29) ? 1 : t29));
        r3 = r2;
        r2 = ((r0 >= t29) ? t31 : ((r0 < t29) ? t30 : r2));
        if (cnd_346cc8) goto L_346cc8;
    }
    t32 = *G<u8>(r1 + 0x18);
    r0 = t32;
    r7 = 1;
    if (t32 == 0) {
        r0 = r3;
        if (r4 != 0) {
            t33 = *G<u32>(r10 + 8);
            r0 = t33;
            r4 = r3;
            if (r3 == t33) goto L_346da4;
            t34 = *G<u8>(r4);
            r0 = t34;
            if (t34 == 0) {
                t35 = *G<u32>(r3 + 4);
                t36 = *G<u32>(t35 + 4);
                if (t36 == r3) { t37 = *G<u32>(r3 + 0xc); }
                r0 = ((t36 == r3) ? t37 : t35);
                r4 = t36;
                if (t36 == r3) goto L_346d88;
            }
            t38 = *G<u32>(r3 + 8);
            r0 = t38;
            if (t38 != 0) {
                t39 = *G<u32>(r0 + 0xc);
                r4 = t39;
                if (t39 == 0) goto L_346d88;
            L_346d50:
                t40 = *G<u32>(r4 + 0xc);
                r0 = r4;
                r4 = t40;
                if (t40 != 0) goto L_346d50;
            } else {
                t41 = *G<u32>(r3 + 4);
                t42 = *G<u32>(t41 + 8);
                r0 = t41;
                r10 = t42;
                if (r3 == t42) {
                L_346d74:
                    t43 = *G<u32>(r0 + 4);
                    t44 = *G<u32>(t43 + 8);
                    cnd_346d74 = r0 == t44;
                    r4 = r0;
                    r10 = t44;
                    r0 = t43;
                    if (cnd_346d74) goto L_346d74;
                }
            }
        }
    L_346d88:
        t45 = *G<u32>(fr + 8);
        t46 = *G<u32>(r0 + 0x10);
        if (t46 >= t45) { *G<u32>(fr + 0x30) = r0; }
        if (t46 >= t45) { *G<u8>(r5 + 4) = r9; }
        r4 = r0;
        r10 = t45;
        r0 = t46;
        if (t46 >= t45) goto L_346dbc;
    }
L_346da4:
    *G<u32>(fr + 0) = r12;
    t47 = (u32)sub_4883FC(fr + 0x14, r1, r2, r3, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
    t48 = *G<u32>(fr + 0x14);
    *G<u32>(fr + 0x30) = t48;
    *G<u8>(r5 + 4) = r7;
    r0 = t48;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_346dbc:
    t49 = *G<u32>(fr + 0x30);
    *G<u32>(t49 + 0x14) = r8;
    *G<u32>(r6 + 0x5c) = r9;
    *G<u32>(r6 + 0x6c) = r9;
    *G<u32>(r6 + 0x70) = r9;
    *G<u8>(r6 + 0x74) = r9;
    *G<u8>(r6 + 0x75) = t49;
    *G<u32>(r6 + 0x68) = r9;
    *G<u32>(r6 + 0x64) = r9;
    *G<u32>(r6 + 0x60) = r9;
    t50 = (u32)sub_2FF77C(0xc, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t51 = (u32)sub_2FF77C(0x480, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(t50 + 8) = t51;
    *G<u32>(t50) = *G<u32>(r6 + 0x5c);
    *G<u32>(t50 + 4) = 0x20;
    *G<u32>(r6 + 0x5c) = t50;
    t53 = *G<u32>(t50 + 8);
    *G<u32>(r6 + 0x68) = t53 + 0x480;
    *G<u32>(r6 + 0x64) = t53 + 0x24;
    *G<u32>(t53 + 8) = r9;
    *G<u32>(t53 + 0xc) = r9;
    *G<u8>(t53) = r9;
    *G<u32>(r6 + 0x6c) = t53;
    *G<u32>(t53 + 4) = r9;
    t54 = *G<u32>(r6 + 0x6c);
    *G<u32>(t54 + 8) = t54;
    t55 = *G<u32>(r6 + 0x6c);
    *G<u32>(t55 + 0xc) = t55;
    t56 = (u32)sub_37021C(r6 + 0x78, 0, t53 + 0x24, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t57 = (u32)sub_372200(t56 + 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t58 = (u32)sub_29F054(t57 - 0x1b8, 0x346f1c, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t59 = (u32)sub_29F054(t57 - 0x1b0, 0x346f2c, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t60 = (u32)sub_29F054(t57 - 0x1a8, 0x346f34, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t61 = (u32)sub_29F054(t57 - 0x1a0, 0x346f3c, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t62 = (u32)sub_29F054(t57 - 0x198, 0x346f44, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t63 = (u32)sub_29F054(t57 - 0x190, 0x346f50, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t64 = (u32)sub_29F054(t57 - 0x188, 0x346f60, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t65 = (u32)sub_29F054(t57 - 0x180, 0x346f6c, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t66 = (u32)sub_29F054(t57 - 0x178, 0x346f78, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t67 = (u32)sub_29F054(t57 - 0x170, 0x346f84, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t68 = (u32)sub_29F054(t57 - 0x168, 0x346f90, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t69 = (u32)sub_29F054(t57 - 0x160, 0x346f98, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t70 = (u32)sub_29F054(t57 - 0x158, 0x346fac, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t71 = (u32)sub_29F054(t57 - 0x150, 0x346fbc, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t57 - 0x1c0;
}

// 0x346fdc: machine-generated draft
// not decompiled yet: sub_305CCC, sub_346FEC
GFUNC(0x346fdc, u32, sub_346FDC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_346FEC(r0, 0, 0, r3);
    return sub_305CCC(t1, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
}

// 0x346fec: machine-generated draft
// not decompiled yet: sub_2A28D0, sub_2A526C, sub_2A74F4, sub_301214, sub_301288, sub_305CD0, sub_36B274, sub_372228, sub_478FC0, sub_47959C
GFUNC(0x346fec, u32, sub_346FEC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t14{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t4{}, t5{}, t6{}, t8{}, t9{};
    const Frame fr(40);   // 40 bytes of locals
    *G<u32>(r0) = 0x4ce50c;
    t1 = (u32)sub_301288(fr + 0, 0x5fb40c, 0, r3);
    *G<u32>(0x54cc58) = 0;
    *G<u32>(fr + 0) = 0x4cfcb4;
    t2 = (u32)sub_301214(fr + 0);
    t4 = (u32)sub_372228(r0 + 0x1c0, 0, 0, 0, 0.0f, 0.0f);
    t5 = (u32)sub_36B274(t4 - 0x18, 0, 0, 0, 0.0f, 0.0f);
    t6 = *G<u32>(t5 - 0xc);
    r4 = t5 - 0x1c;
    r0 = t5;
    r1 = t6;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t6 != 0) {
        *G<u32>(fr + 0x10) = r1;
        *G<u32>(fr + 0xc) = *G<u32>(r1 + 8);
        t8 = (u32)sub_2A28D0(fr + 0x14, r4, fr + 0xc, fr + 0x10, f0, f1, 0, 0, f2, f3);
        t9 = *G<u32>(r4 + 0x10);
        t10 = *G<u32>(r4 + 4);
        *G<u32>(t9 + 0xc) = t10;
        *G<u32>(r4 + 4) = t9;
        t11 = *G<u32>(r4);
        r0 = t11;
        r3 = 0;
        r2 = 0;
        r1 = t10;
        r14 = 0;
        if (t11 != 0) {
        L_347084:
            *G<u32>(r4) = *G<u32>(r0);
            t14 = (u32)sub_305CD0(*G<u32>(r0 + 8), 0, r2, r3, f0, f1, 0, 0, f2, f3);
            t16 = (u32)sub_305CD0(r0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t17 = xr.r1;
            t18 = *G<u32>(r4);
            r5 = r0;
            r1 = t17;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r0 = t18;
            if (t18 != 0) goto L_347084;
        }
    }
    t19 = (u32)sub_478FC0(r4 - 0x5c, 0, 0, r3);
    t20 = (u32)sub_47959C(t19 - 0x5c, 0, 0, 0);
    t21 = (u32)sub_47959C(t20 - 0x5c, 0, 0, 0);
    t22 = (u32)sub_2A74F4(t21 - 8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t23 = (u32)sub_2A74F4(t22 - 8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t24 = (u32)sub_2A74F4(t23 - 8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t25 = (u32)sub_2A74F4(t24 - 8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t26 = (u32)sub_2A74F4(t25 - 8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t27 = (u32)sub_2A74F4(t26 - 8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t28 = (u32)sub_2A74F4(t27 - 8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t29 = (u32)sub_2A74F4(t28 - 8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t30 = (u32)sub_2A74F4(t29 - 8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t31 = (u32)sub_2A74F4(t30 - 8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t32 = (u32)sub_2A74F4(t31 - 8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t33 = (u32)sub_2A74F4(t32 - 8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t34 = (u32)sub_2A74F4(t33 - 8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t35 = (u32)sub_2A74F4(t34 - 8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t36 = (u32)sub_2A526C(t35 - 8);
    return t36;
}

// 0x34719c: machine-generated draft
// not decompiled yet: sub_301214, sub_301288, sub_40FB5C
GFUNC(0x34719c, u32, sub_34719C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = (u32)sub_301288(fr + 0, 0x5fb43c, 0, r3);
    t2 = (u32)sub_40FB5C(0x5d4c40);
    *G<u32>(fr + 0) = 0x4cfcb4;
    t3 = (u32)sub_301214(fr + 0);
    return t2;
}

// 0x3471e4: machine-generated draft
// not decompiled yet: sub_301214, sub_301288
GFUNC(0x3471e4, u32, sub_3471E4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = (u32)sub_301288(fr + 0, 0x5fb43c, 0, r3);
    *G<u32>(r0 + 0xc) = r1;
    *G<u32>(fr + 0) = 0x4cfcb4;
    t2 = (u32)sub_301214(fr + 0);
    return t2;
}

// 0x347224: machine-generated draft
// not decompiled yet: sub_301214, sub_301288, sub_33C340
GFUNC(0x347224, u32, sub_347224, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t2{}, t3{};
    const Frame fr(32);   // 32 bytes of locals
    *G<u32>(r0) = 0x4ce51c;
    t1 = (u32)sub_301288(fr + 0, 0x5fb43c, 0, r3);
    *G<u8>(r0 + 0x10) = 0;
    t2 = (u32)sub_33C340(0x5d4c40, r0, r1, r2, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    r4 = r0;
    r6 = r1;
    r5 = r2;
    r3 = 0;
    r14 = 0;
    r7 = 0;
    r0 = 0x4cfcb4;
    r1 = 0;
    r2 = 0;
    if (t2 != 0) {
        *G<u32>(r4 + 4) = r5;
        *G<u32>(r4 + 0xc) = r7;
        *G<u8>(r4 + 0x10) = 1;
        *G<u32>(r4 + 8) = r6;
        r1 = 1;
    }
    *G<u32>(fr + 0) = r0;
    t3 = (u32)sub_301214(fr + 0);
    return r4;
}

// 0x3472b0: machine-generated draft
// not decompiled yet: sub_301214, sub_301288, sub_3574C8
GFUNC(0x3472b0, u32, sub_3472B0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t2{}, t3{}, t5{}, t6{};
    const Frame fr(24);   // 24 bytes of locals
    *G<u32>(r0) = 0x4ce51c;
    t1 = (u32)sub_301288(fr + 0, 0x5fb43c, 0, r3);
    t2 = *G<u8>(r0 + 0x10);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t2;
    if (t2 != 0) {
        t3 = *G<u32>(r4 + 8);
        t5 = (u32)sub_3574C8(0x5d4c40, 0, t3, *G<u32>(r4 + 4), f0, f1, 0, 0, f2, f3);
        r2 = 0;
        r3 = 0;
        r0 = t5;
        r1 = 0;
        r14 = 0;
    }
    *G<u32>(fr + 0) = 0x4cfcb4;
    t6 = (u32)sub_301214(fr + 0);
    return r4;
}

// 0x3472b4: machine-generated draft
// not decompiled yet: sub_301214, sub_301288, sub_3574C8
GFUNC(0x3472b4, u32, sub_3472B4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t2{}, t3{}, t5{}, t6{};
    const Frame fr(24);   // 24 bytes of locals
    *G<u32>(r0) = 0x4ce51c;
    t1 = (u32)sub_301288(fr + 0, 0x5fb43c, 0, r3);
    t2 = *G<u8>(r0 + 0x10);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t2;
    if (t2 != 0) {
        t3 = *G<u32>(r4 + 8);
        t5 = (u32)sub_3574C8(0x5d4c40, 0, t3, *G<u32>(r4 + 4), f0, f1, 0, 0, f2, f3);
        r2 = 0;
        r3 = 0;
        r0 = t5;
        r1 = 0;
        r14 = 0;
    }
    *G<u32>(fr + 0) = 0x4cfcb4;
    t6 = (u32)sub_301214(fr + 0);
    return r4;
}

// 0x347320: machine-generated draft
GFUNC(0x347320, u32, sub_347320, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = rev32(*G<u32>(r0));
    *G<u32>(r0 + 4) = rev32(*G<u32>(r0 + 4));
    *G<u32>(r0 + 8) = rev32(*G<u32>(r0 + 8));
    *G<u32>(r0 + 0xc) = rev32(*G<u32>(r0 + 0xc));
    return r0;
}

// 0x347354: machine-generated draft
GFUNC(0x347354, u32, sub_347354, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x34735c: machine-generated draft
// not decompiled yet: sub_29BF80, sub_29C0A8, sub_2A3E40, sub_2A5B00, sub_2A6FD8, sub_303398, sub_3033BC, sub_3227A0
GFUNC(0x34735c, u32, sub_34735C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    float f1{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t3{}, t30{}, t31{}, t33{}, t35{}, t37{}, t38{}, t39{}, t4{}, t5{}, t6{}, t7{}, t8{};
    bool cnd_3473c8{}, cnd_34741c{};
    const Frame fr(104);   // 104 bytes of locals
    t1 = (u32)sub_2A5B00(fr + 0x14);
    *G<u32>(t1 - 4) = r1;
    t2 = *G<u8>(0x54cc54);
    r4 = r0 + 8;
    r5 = r1;
    r9 = r2;
    r14 = 0;
    r6 = t1 - 4;
    r0 = t2;
    r1 = 0;
    r2 = 0;
    if (t2 != 0) {
        t3 = *G<u8>(0x5fb408);
        r0 = 0x5fb3dc;
        r8 = (r2 & 0xffffff00) | 1;
        r7 = 0x5fb3dc;
        r1 = t3;
        r10 = 0x5410cc;
        r2 = r2 & 0xffffff00;
        if (t3 != 2) {
            t4 = *G<u8>(r0 + 0x2c);
            r1 = t4;
            if (t4 != 1) goto L_3473dc;
            t5 = *G<u32>(r0 + 0x28);
            r1 = t5;
            if (t5 == 0) goto L_3473dc;
            t6 = *G<u32>(r10);
            cnd_3473c8 = (r1 & ~t6) != 0;
            r2 = t6;
            r1 = r1 & ~t6;
            if (cnd_3473c8) goto L_3473dc;
        }
        t7 = (u32)sub_3033BC(r0, 0, 0, r3);
        t8 = xr.r1;
        r0 = t7;
        r1 = t8;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    L_3473dc:
        *G<u16>(r5 + 4) = *G<u16>(r5 + 4) + 1;
        r0 = (u32)(s32)(s8)r8;
        if ((u32)(s32)(s8)r8 == 0) goto L_347448;
        t10 = *G<u8>(r7 + 0x2c);
        r1 = t10;
        r0 = r7;
        if (t10 != 2) {
            t11 = *G<u8>(r0 + 0x2c);
            r1 = t11;
            if (t11 != 1) goto L_347448;
            t12 = *G<u32>(r0 + 0x28);
            r1 = t12;
            if (t12 == 0) goto L_347448;
            t13 = *G<u32>(r10);
            cnd_34741c = (r1 & ~t13) != 0;
            r2 = t13;
            r1 = r1 & ~t13;
            if (cnd_34741c) goto L_347448;
        }
        t14 = (u32)sub_303398(r0);
        t15 = xr.r1;
        r0 = t14;
        r1 = t15;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        t16 = *G<u16>(r5 + 4);
        *G<u16>(r5 + 4) = t16 + 1;
        r0 = t16 + 1;
    }
L_347448:
    t17 = (u32)sub_2A6FD8(r6 + 4, r9);
    t18 = (u32)sub_2A3E40(fr + 8, 0, 0, r3, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t19 = *G<u32>(fr + 0xc);
    t20 = *G<u32>(fr + 8);
    t21 = *G<u32>(r4 + 0x20);
    t22 = *G<u32>(r4 + 0x24);
    t23 = t22;
    t24 = t19;
    t25 = ((t21 >= t20) ? 0 : 1);
    if (!((u64)t23 >= (u64)t24 + t25)) { *G<u32>(r4 + 0x24) = t19; }
    if (!((u64)t23 >= (u64)t24 + t25)) { *G<u32>(r4 + 0x20) = t20; }
    t26 = *G<u32>(r4 + 0x20);
    t27 = *G<u32>(r4 + 0x24);
    *G<u32>(fr + 0x38) = t26;
    *G<u32>(fr + 0x3c) = t27;
    t28 = (u32)sub_29C0A8(r4, r6, fr + 0x38, t22);
    t30 = *G<u32>(*G<u32>(r4 + 0x1c) + 0xc);
    r1 = 0;
    r0 = t30;
    r2 = 0;
    r14 = 0;
    r3 = 0;
    if ((t30 + 1) != 0) {
        t31 = *G<u32>(r6);
        t33 = *G<u32>(*G<u32>(r4 + 0x1c) + 0xc);
        t35 = (u32)sub_3227A0(*G<u32>(t31 + 0xc) * 0x1f40, t33);
        t37 = *G<u32>(r4 + 0x20);
        t38 = *G<u32>(r4 + 0x24);
        *G<u32>(r4 + 0x20) = t35 + t37;
        *G<u32>(r4 + 0x24) = (t38 + 0) + (((t35 + t37) < t35) ? 1 : 0);
        r5 = t31;
        r0 = t35 + t37;
        r2 = t38;
        r3 = 0;
        r1 = (t38 + 0) + (((t35 + t37) < t35) ? 1 : 0);
        r14 = 0;
    }
    t39 = (u32)sub_29BF80(fr + 0x10, 0, r2, r3, f0, f1);
    return t39;
}

// 0x347500: machine-generated draft
// not decompiled yet: sub_29BE7C, sub_29BF80, sub_2A3E40
GFUNC(0x347500, u32, sub_347500, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t10{}, t12{}, t13{}, t14{}, t4{}, t5{}, t6{}, t7{}, t9{};
    const Frame fr(64);   // 64 bytes of locals
    t1 = (u32)sub_2A3E40(fr + 0x28, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t4 = (u32)sub_29BE7C(fr + 0, *G<u32>(*G<u32>(r0 + 0x44)) + 8, 0, 0);
    t5 = *G<u32>(r0 + 0x44);
    t6 = *G<u32>(t5);
    r4 = r0;
    r5 = t6;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t5;
    if (t6 != t5) {
        t7 = *G<u32>(r5);
        *G<u32>(*G<u32>(r5 + 4)) = t7;
        t9 = *G<u32>(r5);
        t10 = *G<u32>(r5 + 4);
        *G<u32>(t9 + 4) = t10;
        *G<u32>(r4 + 0x48) = *G<u32>(r4 + 0x48) - 1;
        t12 = (u32)sub_29BF80(r5 + 8, 0, t10, r3, f0, f1);
        t13 = *G<u32>(r4 + 0x38);
        *G<u32>(r5) = t13;
        *G<u32>(r4 + 0x38) = r5;
        r1 = 0;
        r2 = 0;
        r0 = t13;
        r3 = 0;
        r14 = 0;
    }
    t14 = (u32)sub_29BF80(fr + 0, 0, r2, r3, f0, f1);
    return t14;
}

// 0x34757c: machine-generated draft
// not decompiled yet: sub_29BE7C, sub_29BF80, sub_29C0A8, sub_29F278, sub_2A3E40, sub_2A5B00, sub_2A6FD8, sub_303398, sub_3033BC
EXTRA_RESULTS(0x34757c, 2)
GFUNC(0x34757c, u32, sub_34757C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f16{}, f17{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t16{}, t17{}, t2{}, t22{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t49{}, t5{}, t50{}, t51{}, t52{}, t54{}, t55{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{}, t7{}, t70{}, t71{}, t74{}, t75{}, t76{}, t77{}, t78{}, t79{}, t8{}, t80{}, t81{}, t82{}, t83{}, t84{}, t85{}, t86{}, t87{}, t88{}, t89{}, t9{}, t90{}, t91{}, t92{}, t93{}, t97{}, t98{};
    float t19{}, t20{};
    bool cnd_34785c{}, cnd_3478c0{};
    const Frame fr(168);   // 168 bytes of locals
    t1 = (u32)sub_2A5B00(fr + 0x20);
    r4 = r0;
    r6 = r1;
    r8 = r2;
    r14 = 0;
    f16 = 1.0f;
    r0 = t1;
    r1 = 0;
    r2 = 0;
L_3475a0:
    t2 = (u32)sub_2A3E40(fr + 0x18, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t3 = *G<u32>(r4 + 0x20);
    r0 = t3;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t3 != 0) {
        t5 = *G<u32>(*G<u32>(r4 + 0x1c));
        t6 = *G<u32>(fr + 0x18);
        t7 = *G<u32>(fr + 0x1c);
        t8 = *G<u32>(t5 + 0x30);
        t9 = *G<u32>(t5 + 0x34);
        t10 = t7;
        t11 = t9;
        t12 = ((t6 >= t8) ? 0 : 1);
        r0 = (t10 - t11) - t12;
        r2 = t9;
        r1 = t7;
        r3 = t8;
        if (!!((u64)t10 >= (u64)t11 + t12)) {
            t13 = (u32)sub_2A3E40(fr + 0x70, 0, r2, r3, f0, f1, 0, 0, f2, f3);
            t16 = (u32)sub_29BE7C(fr + 0x40, *G<u32>(*G<u32>(r4 + 0x1c)) + 8, 0, 0);
            t17 = (u32)sub_2A3E40(fr + 0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t19 = *G<float>(*G<u32>(r4 + 0x4c) + 0x18);
            t20 = subf_371F44(0, 0, 0, 0, f16);
            r5 = r4 + 0x30;
            r7 = fr + 0x40;
            r0 = 0;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t20;
            f17 = t19;
            if (t20 >= t19) {
                t22 = *G<u32>(*G<u32>(r5 + 0x1c) + 0x14);
                r0 = *G<u32>(*G<u32>(r5 + 0x1c) + 0x10);
                r11 = t22;
                if (t22 != 0) {
                    if ((s32)r0 < (s32)0) {
                        t25 = *G<u32>(fr + 0);
                        t26 = *G<u32>(fr + 4);
                        t27 = t26;
                        t28 = (u32)((s32)(0 - r0) >> 0x1f);
                        t29 = ((t25 >= (0 - r0)) ? 0 : 1);
                        r1 = t25;
                        r2 = t26;
                        r9 = t25 - (0 - r0);
                        r10 = (t27 - t28) - t29;
                        r0 = 0 - r0;
                    } else {
                        t30 = *G<u32>(fr + 0);
                        t31 = *G<u32>(fr + 4);
                        r1 = t30;
                        r2 = t31;
                        r9 = t30 + r0;
                        r10 = (t31 + (u32)((s32)r0 >> 0x1f)) + (((t30 + r0) < t30) ? 1 : 0);
                    }
                    t32 = (u32)sub_29F278(r11);
                    r0 = t32;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    if ((s32)t32 < (s32)0) {
                        t33 = r10;
                        t34 = (u32)((s32)(0 - r0) >> 0x1f);
                        t35 = ((r9 >= (0 - r0)) ? 0 : 1);
                        *G<u32>(fr + 0x6c) = (t33 - t34) - t35;
                        *G<u32>(fr + 0x68) = r9 - (0 - r0);
                        r1 = r9 - (0 - r0);
                        r0 = (t33 - t34) - t35;
                    } else {
                        *G<u32>(fr + 0x6c) = (r10 + (u32)((s32)r0 >> 0x1f)) + (((r9 + r0) < r9) ? 1 : 0);
                        *G<u32>(fr + 0x68) = r9 + r0;
                        r1 = r9 + r0;
                        r0 = (r10 + (u32)((s32)r0 >> 0x1f)) + (((r9 + r0) < r9) ? 1 : 0);
                    }
                    t36 = (u32)sub_29C0A8(r5, r7, fr + 0x68, r3);
                    r2 = 0;
                    r1 = 0;
                    r0 = t36;
                    r3 = 0;
                    r14 = 0;
                } else {
                    if ((s32)r0 < (s32)0) {
                        t37 = *G<u32>(fr + 0);
                        t38 = *G<u32>(fr + 4);
                        t39 = t38;
                        t40 = (u32)((s32)(0 - r0) >> 0x1f);
                        t41 = ((t37 >= (0 - r0)) ? 0 : 1);
                        *G<u32>(fr + 0x14) = (t39 - t40) - t41;
                        *G<u32>(fr + 0x10) = t37 - (0 - r0);
                        r1 = t37 - (0 - r0);
                        r2 = t38;
                        r0 = (t39 - t40) - t41;
                    } else {
                        t42 = *G<u32>(fr + 0);
                        t43 = *G<u32>(fr + 4);
                        *G<u32>(fr + 0x14) = (t43 + (u32)((s32)r0 >> 0x1f)) + (((t42 + r0) < t42) ? 1 : 0);
                        *G<u32>(fr + 0x10) = t42 + r0;
                        r1 = t42 + r0;
                        r2 = t43;
                        r0 = (t43 + (u32)((s32)r0 >> 0x1f)) + (((t42 + r0) < t42) ? 1 : 0);
                    }
                    t44 = (u32)sub_29C0A8(r5, r7, fr + 0x10, r3);
                    r2 = 0;
                    r1 = 0;
                    r0 = t44;
                    r3 = 0;
                    r14 = 0;
                }
            }
            t45 = (u32)sub_29BF80(fr + 0x40, 0, r2, r3, f0, f1);
            t46 = (u32)sub_2A3E40(fr + 0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t49 = (u32)sub_29BE7C(fr + 0x40, *G<u32>(*G<u32>(r4 + 0x1c)) + 8, 0, 0);
            t50 = *G<u32>(r4 + 0x1c);
            t51 = *G<u32>(t50);
            r0 = t50;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r5 = t51;
            if (t51 != t50) {
                t52 = *G<u32>(r5);
                *G<u32>(*G<u32>(r5 + 4)) = t52;
                t54 = *G<u32>(r5);
                t55 = *G<u32>(r5 + 4);
                *G<u32>(t54 + 4) = t55;
                *G<u32>(r4 + 0x20) = *G<u32>(r4 + 0x20) - 1;
                t57 = (u32)sub_29BF80(r5 + 8, 0, t55, r3, f0, f1);
                t58 = *G<u32>(r4 + 0x10);
                *G<u32>(r5) = t58;
                *G<u32>(r4 + 0x10) = r5;
                r1 = 0;
                r2 = 0;
                r0 = t58;
                r3 = 0;
                r14 = 0;
            }
            t59 = (u32)sub_29BF80(fr + 0x40, 0, r2, r3, f0, f1);
            r0 = t59;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            goto L_3475a0;
        }
    }
    t60 = (u32)sub_2A3E40(fr + 0x18, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t61 = *G<u32>(r4 + 0x48);
    r0 = t61;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t61 != 0) {
        t62 = *G<u32>(r4 + 0x44);
        t63 = *G<u32>(fr + 0x18);
        t64 = *G<u32>(t62);
        t65 = *G<u32>(fr + 0x1c);
        t66 = *G<u32>(t64 + 0x30);
        t67 = *G<u32>(t64 + 0x34);
        t68 = t65;
        t69 = t67;
        t70 = ((t63 >= t66) ? 0 : 1);
        r0 = (t68 - t69) - t70;
        r1 = t63 - t66;
        r2 = t67;
        r3 = t66;
        if (!!((u64)t68 >= (u64)t69 + t70)) {
            t71 = (u32)sub_2A3E40(fr + 8, 0, r2, r3, f0, f1, 0, 0, f2, f3);
            t74 = (u32)sub_29BE7C(fr + 0x40, *G<u32>(*G<u32>(r4 + 0x44)) + 8, 0, 0);
            if (r6 != 0) { t75 = *G<u32>(fr + 0x40); }
            if (r6 != 0) { *G<u32>(r6) = ((r6 != 0) ? t75 : t74); }
            r5 = fr + 0x40;
            r0 = ((r6 != 0) ? t75 : t74);
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r9 = fr + 0x40;
            if (r8 != 0) {
                t76 = (u32)sub_2A6FD8(r8, r9 + 4);
                r1 = 0;
                r0 = t76;
                r2 = 0;
                r14 = 0;
            }
            t77 = *G<u32>(fr + 0x40);
            t78 = *G<u8>(0x54cc54);
            r0 = t78;
            r4 = t77;
            if (t78 != 0) {
                t79 = *G<u8>(0x5fb408);
                r0 = 0x5fb3dc;
                r7 = (r2 & 0xffffff00) | 1;
                r5 = 0x5fb3dc;
                r1 = t79;
                r8 = 0x5410cc;
                r2 = r2 & 0xffffff00;
                if (t79 != 2) {
                    t80 = *G<u8>(r0 + 0x2c);
                    r1 = t80;
                    if (t80 != 1) goto L_347870;
                    t81 = *G<u32>(r0 + 0x28);
                    r1 = t81;
                    if (t81 == 0) goto L_347870;
                    t82 = *G<u32>(r8);
                    cnd_34785c = (r1 & ~t82) != 0;
                    r2 = t82;
                    r1 = r1 & ~t82;
                    if (cnd_34785c) goto L_347870;
                }
                t83 = (u32)sub_3033BC(r0, 0, 0, r3);
                t84 = xr.r1;
                r0 = t83;
                r1 = t84;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            L_347870:
                t85 = *G<u16>(r4 + 4);
                *G<u16>(r4 + 4) = ((t85 - 1) << 0x10) >> 0x10;
                t86 = (((((t85 - 1) << 0x10) >> 0x10) != 0) ? 0 : (((((t85 - 1) << 0x10) >> 0x10) == 0) ? 1 : r6));
                r0 = (u32)(s32)(s8)r7;
                r6 = t86;
                if ((u32)(s32)(s8)r7 != 0) {
                    t87 = *G<u8>(r5 + 0x2c);
                    r1 = t87;
                    r0 = r5;
                    if (t87 != 2) {
                        t88 = *G<u8>(r0 + 0x2c);
                        r1 = t88;
                        if (t88 != 1) goto L_3478d4;
                        t89 = *G<u32>(r0 + 0x28);
                        r1 = t89;
                        if (t89 == 0) goto L_3478d4;
                        t90 = *G<u32>(r8);
                        cnd_3478c0 = (r1 & ~t90) != 0;
                        r2 = t90;
                        r1 = r1 & ~t90;
                        if (cnd_3478c0) goto L_3478d4;
                    }
                    t91 = (u32)sub_303398(r0);
                    t92 = xr.r1;
                    r0 = t91;
                    r1 = t92;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                }
            L_3478d4:
                if (r6 != 0) goto L_347908;
                goto L_347924;
            }
            t93 = *G<u16>(r4 + 4);
            *G<u16>(r4 + 4) = ((t93 - 1) << 0x10) >> 0x10;
            r0 = ((t93 - 1) << 0x10) >> 0x10;
            if ((((t93 - 1) << 0x10) >> 0x10) != 0) goto L_347924;
        L_347908:
            *G<u16>(r4 + 4) = *G<u16>(r4 + 4) + 1;
            t97 = vcall(r4, 1, *G<u32>(*G<u32>(r4) + 4), r2, r3);
            t98 = xr.r1;
            r0 = t97;
            r1 = t98;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        L_347924:
            return (xr.r1 = r1, 1);
        }
    }
    return (xr.r1 = r1, 0);
}

// 0x347960: machine-generated draft
// not decompiled yet: sub_2A3E40, sub_2FF77C
GFUNC(0x347960, u32, sub_347960, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t10{}, t12{}, t13{}, t2{}, t3{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = (u32)sub_2A3E40(fr + 0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(r0 + 8) = 0x4cdc80;
    *G<u32>(r0 + 0xc) = 0;
    *G<u32>(r0 + 0x10) = 0;
    *G<u32>(r0 + 0x14) = 0;
    *G<u32>(r0 + 0x18) = 0;
    *G<u32>(r0 + 0x1c) = 0;
    *G<u32>(r0 + 0x20) = 0;
    t2 = (u32)sub_2FF77C(0xc, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t3 = (u32)sub_2FF77C(0x38, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(t2 + 8) = t3;
    *G<u32>(t2) = *G<u32>(r0 + 0xc);
    *G<u32>(t2 + 4) = 1;
    *G<u32>(r0 + 0xc) = t2;
    t5 = *G<u32>(t2 + 8);
    *G<u32>(r0 + 0x14) = t5;
    *G<u32>(r0 + 0x18) = t5 + 0x38;
    *G<u32>(r0 + 0x1c) = t5;
    *G<u32>(r0 + 0x14) = t5 + 0x38;
    *G<u32>(t5) = t5;
    t6 = *G<u32>(r0 + 0x1c);
    *G<u32>(t6 + 4) = t6;
    *G<u32>(r0 + 8) = 0x4ce05c;
    *G<u32>(r0 + 0x24) = r1;
    t7 = *G<u32>(fr + 0);
    t8 = *G<u32>(fr + 4);
    *G<u32>(r0 + 0x28) = t7;
    *G<u32>(r0 + 0x2c) = t8;
    *G<u32>(r0 + 0x30) = 0x4cdc80;
    *G<u32>(r0 + 0x34) = 0;
    *G<u32>(r0 + 0x38) = 0;
    *G<u32>(r0 + 0x3c) = 0;
    *G<u32>(r0 + 0x40) = 0;
    *G<u32>(r0 + 0x44) = 0;
    *G<u32>(r0 + 0x48) = 0;
    t9 = (u32)sub_2FF77C(0xc, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t10 = (u32)sub_2FF77C(0x38, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(t9 + 8) = t10;
    *G<u32>(t9) = *G<u32>(r0 + 0x34);
    *G<u32>(t9 + 4) = 1;
    *G<u32>(r0 + 0x34) = t9;
    t12 = *G<u32>(t9 + 8);
    *G<u32>(r0 + 0x3c) = t12;
    *G<u32>(r0 + 0x40) = t12 + 0x38;
    *G<u32>(r0 + 0x44) = t12;
    *G<u32>(r0 + 0x3c) = t12 + 0x38;
    *G<u32>(t12) = t12;
    t13 = *G<u32>(r0 + 0x44);
    *G<u32>(t13 + 4) = t13;
    *G<u32>(r0 + 0x30) = 0x4ce658;
    *G<u32>(r0 + 0x4c) = r1;
    return r0;
}

// 0x347a8c: machine-generated draft
GFUNC(0x347a8c, u32, sub_347A8C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u32>(*G<u32>(r0 + 0x44) + 0x1c8);
}

// 0x347a9c: machine-generated draft
GFUNC(0x347a9c, u32, sub_347A9C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)(s32)*G<s8>(0x59eac0);
    return t1;
}

// 0x347aac: machine-generated draft
GFUNC(0x347aac, u32, sub_347AAC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x347ab0: machine-generated draft
// not decompiled yet: sub_29BE2C, sub_29F234, sub_29FBFC, sub_2FF778, sub_2FF77C, sub_301214, sub_301288, sub_305CD0, sub_33F994, sub_33FB18, sub_340294, sub_3678A4
GFUNC(0x347ab0, u32, sub_347AB0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f16{}, f17{};
    u32 t1{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t30{}, t31{}, t32{}, t33{}, t36{}, t37{}, t38{}, t39{}, t4{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t50{}, t51{}, t52{}, t53{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t61{}, t62{}, t63{}, t64{}, t66{}, t67{}, t68{}, t69{}, t71{}, t73{}, t74{}, t75{}, t76{}, t77{}, t78{}, t79{}, t8{}, t80{}, t81{}, t82{}, t83{}, t84{}, t85{}, t86{}, t87{}, t88{}, t89{}, t9{}, t90{}, t91{}, t94{}, t95{}, t96{}, t97{};
    float t100{}, t101{}, t102{}, t3{}, t5{}, t99{};
    bool cnd_347c0c{}, cnd_347d3c{}, cnd_347d98{}, cnd_347da0{}, cnd_347e20{}, cnd_347e88{}, cnd_347f48{}, cnd_347fa8{}, cnd_347fd8{}, cnd_347fe0{};
    const Frame fr(104);   // 104 bytes of locals
    t1 = *G<u8>(0x54cc6c);
    r4 = r0;
    r8 = r1;
    r7 = r2;
    r6 = r3;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u8>(0x54cc88);
        t3 = *G<float>(0x59eb18);
        if (t2 == 1) { t4 = *G<u32>(r4 + 0x124); }
        t5 = *G<float>(0x59eb1c);
        t6 = (u32)sub_2FF778(0x260, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        r0 = t6;
        r1 = 0;
        r5 = ((t2 == 1) ? (((t2 == 1) ? t4 : t2) + 0xa8) : 0);
        f16 = t3;
        f17 = t5;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t6 == 0) goto L_347b6c;
        *G<float>(fr + 8) = *G<float>(r4 + 0x64);
        *G<float>(fr + 0) = f16;
        *G<float>(fr + 4) = f17;
        *G<u32>(fr + 0xc) = r5;
        t8 = (u32)sub_3678A4(r0, r4 + 0x144, r6, r4, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r0 = t8;
        r14 = 0;
    } else {
        t9 = (u32)sub_2FF778(0x140, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        r0 = t9;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t9 == 0) goto L_347b6c;
        *G<u32>(fr + 0) = *G<u32>(r4 + 0x64);
        t11 = (u32)sub_33FB18(r0, r4 + 0x144, r6, r4, f0, 0.0f, *G<u32>(fr + 0));
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r0 = t11;
        r14 = 0;
    }
    r5 = r0;
    goto L_347b70;
L_347b6c:
    r5 = 0;
L_347b70:
    t12 = (u32)sub_29BE2C(r5, 1, 0, r3, f0);
    r1 = 0;
    r0 = t12;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t12 != 0) {
        t13 = (u32)sub_340294();
        t14 = (u32)sub_29F234(fr + 0x10, t13, r8, r3);
        t15 = (u32)sub_33F994(r5, fr + 0x10, r7, 0, 0.0f);
        r0 = t15;
        r14 = 0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r9 = 0x4cfcb4;
        r8 = 0;
        if (t15 == 0) goto L_347ca8;
        t16 = *G<u32>(r5);
        t17 = *G<u32>(r4 + 0x64);
        t19 = vcallx(r5, 3, t17, *G<u32>(t16 + 0xc), r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
        t102 = xr.s3;
        t101 = xr.s2;
        t100 = xr.s1;
        t99 = xr.s0;
        *G<u32>(fr + 4) = fr + 0x30;
        t20 = *G<u16>(r7);
        *G<u32>(fr + 0) = ((r6 >> 0x10) << 0x10) | t20;
        t21 = *G<u32>(r4 + 0x138);
        t22 = *G<u32>(r4 + 0x13c);
        r0 = (u32)((s32)(t22 - t21) >> 3);
        r1 = t22;
        r2 = t20;
        r3 = 0;
        r14 = t22 - t21;
        f0 = t99;
        f1 = t100;
        f2 = t101;
        f3 = t102;
        r10 = 0;
        r6 = t21;
        r8 = t21;
        if ((s32)(u32)((s32)(t22 - t21) >> 3) > (s32)0) {
        L_347c0c:
            t23 = *G<u16>(r6 + ((u32)((s32)(r0 + (r0 >> 0x1f)) >> 1) << 3));
            t24 = ((t23 < r2) ? (((t23 < r2) ? (r0 - (u32)((s32)(r0 + (r0 >> 0x1f)) >> 1)) : r0) - 1) : ((t23 < r2) ? (r0 - (u32)((s32)(r0 + (r0 >> 0x1f)) >> 1)) : r0));
            t25 = ((t23 < r2) ? ((r6 + ((u32)((s32)(r0 + (r0 >> 0x1f)) >> 1) << 3)) + 8) : r6);
            cnd_347c0c = (s32)((t23 >= r2) ? (u32)((s32)(r0 + (r0 >> 0x1f)) >> 1) : t24) > (s32)0;
            r3 = (u32)((s32)(r0 + (r0 >> 0x1f)) >> 1);
            r12 = r6 + ((u32)((s32)(r0 + (r0 >> 0x1f)) >> 1) << 3);
            r11 = t23;
            r0 = ((t23 >= r2) ? (u32)((s32)(r0 + (r0 >> 0x1f)) >> 1) : t24);
            r6 = t25;
            if (cnd_347c0c) goto L_347c0c;
        }
        if (r1 != r6) {
            t26 = *G<u16>(r6);
            r0 = t26;
            if (t26 <= r2) goto L_347ed0;
        }
        t27 = *G<u32>(r4 + 0x140);
        r0 = t27;
        r3 = r6 - r8;
        r11 = (u32)((s32)(r6 - r8) >> 3);
        if (r1 == t27) goto L_347d3c;
        if (r1 != r6) goto L_347d3c;
        *G<u32>(r4 + 0x13c) = r1 + 8;
        if ((r1 + 8) != 8) { *G<u16>(r1) = r2; }
        if ((r1 + 8) != 8) { *G<u32>(r1 + 4) = r5; }
        r0 = r1;
        r1 = r1 + 8;
        goto L_347ec4;
    }
    if (r5 != 0) {
        t30 = vcallx(r5, 1, *G<u32>(*G<u32>(r5) + 4), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
        r0 = t30;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return 0;
L_347ca8:
    t31 = *G<u8>(0x5b1b10);
    r0 = t31;
    if (t31 == 0) goto L_347cf0;
    t32 = (u32)sub_301288(fr + 0, 0x60a7e0, 0, r3);
    t33 = (u32)sub_29FBFC(r5, 0, 0, 0, 0.0f, 0.0f);
    r1 = 0;
    r0 = t33;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (r5 == 0) goto L_347d14;
L_347cdc:
    t36 = vcallx(r5, 1, *G<u32>(*G<u32>(r5) + 4), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
    r0 = t36;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_347d14;
L_347cf0:
    t37 = (u32)sub_301288(fr + 0, 0x60a7b0, 0, r3);
    t38 = (u32)sub_29FBFC(r5, 0, 0, 0, 0.0f, 0.0f);
    r1 = 0;
    r0 = t38;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (r5 != 0) goto L_347cdc;
L_347d14:
    *G<u32>(fr + 0) = r9;
    t39 = (u32)sub_301214(fr + 0);
    *G<u16>(r7) = r8;
    return 0;
L_347d3c:
    cnd_347d3c = (u32)((s32)(r0 - r8) >> 3) <= (u32)((s32)r14 >> 3);
    r0 = (u32)((s32)(r0 - r8) >> 3);
    if (!(cnd_347d3c)) {
        *G<u32>(r4 + 0x13c) = r1 + 8;
        r0 = r1 + 8;
        if (r1 != 0) {
            *G<u16>(r1) = *G<u16>(r1 - 8);
            t42 = *G<u32>(r1 - 4);
            *G<u32>(r1 + 4) = t42;
            r2 = t42;
        }
        r0 = r1 - 8;
        r2 = (r1 - 8) - r6;
        r3 = (u32)((s32)((r1 - 8) - r6) >> 3);
        if ((s32)(u32)((s32)((r1 - 8) - r6) >> 3) > (s32)0) {
            r3 = r2 << 0x1c;
            if (((s32)(r2 << 0x1c) < 0)) {
                t43 = *G<u32>(r0 - 8);
                t44 = *G<u32>(r0 - 4);
                *G<u32>(r1 - 8) = t43;
                *G<u32>(r1 - 4) = t44;
                r0 = r0 - 8;
                r1 = r1 - 8;
                r3 = t43;
                r12 = t44;
            }
            cnd_347d98 = (u32)((s32)r2 >> 4) == 0;
            r2 = (u32)((s32)r2 >> 4);
            if (!(cnd_347d98)) {
            L_347da0:
                t45 = *G<u32>(r0 - 8);
                t46 = *G<u32>(r0 - 4);
                *G<u32>(r1 - 8) = t45;
                *G<u32>(r1 - 4) = t46;
                t47 = *G<u32>(r0 - 0x10);
                t48 = *G<u32>(r0 - 0xc);
                *G<u32>(r1 - 0x10) = t47;
                *G<u32>(r1 - 0xc) = t48;
                cnd_347da0 = r2 != 1;
                r8 = t45;
                r3 = t47;
                r12 = t48;
                r0 = r0 - 0x10;
                r1 = r1 - 0x10;
                r2 = r2 - 1;
                if (cnd_347da0) goto L_347da0;
            }
        }
        t49 = *G<u32>(fr + 0);
        *G<u32>(r6) = t49;
        *G<u32>(r6 + 4) = r5;
        r0 = t49;
    } else {
        t50 = (((u32)((s32)r14 >> 3) + ((u32)((s32)r14 >> 3) >> 1)) + ((u32)((s32)r14 >> 3) >> 3)) < ((u32)((s32)r14 >> 3) + 0x20);
        t51 = ((t50 != 0) ? ((u32)((s32)r14 >> 3) + 0x20) : (((u32)((s32)r14 >> 3) + ((u32)((s32)r14 >> 3) >> 1)) + ((u32)((s32)r14 >> 3) >> 3)));
        t52 = (u32)sub_2FF77C(t51 << 3, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        t53 = *G<u32>(r4 + 0x138);
        r0 = t52;
        r1 = t53;
        r10 = t51;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r8 = t52;
        if (t53 != r6) {
        L_347e08:
            r2 = r0;
            if (r0 != 0) {
                *G<u16>(r2) = *G<u16>(r1);
                t55 = *G<u32>(r1 + 4);
                *G<u32>(r0 + 4) = t55;
                r3 = t55;
            }
            cnd_347e20 = (r1 + 8) != r6;
            r1 = r1 + 8;
            r0 = r2 + 8;
            if (cnd_347e20) goto L_347e08;
        }
        t56 = *G<u32>(r4 + 0x138);
        r0 = ((r6 - t56) & 0xfffffff8) + r8;
        if ((((r6 - t56) & 0xfffffff8) + r8) != 0) {
            t57 = *G<u32>(fr + 0);
            *G<u32>(r0 + 4) = r5;
            *G<u16>(r0) = t57;
            r1 = t57;
        }
        t58 = *G<u32>(r4 + 0x138);
        t59 = *G<u32>(r4 + 0x13c);
        r0 = (((r6 - t58) & 0xfffffff8) + r8) + 8;
        r2 = t59;
        if (r6 != t59) {
        L_347e70:
            if (r0 != 0) {
                *G<u16>(r0) = *G<u16>(r6);
                t61 = *G<u32>(r6 + 4);
                *G<u32>(r0 + 4) = t61;
                r3 = t61;
            }
            cnd_347e88 = (r6 + 8) != r2;
            r6 = r6 + 8;
            r0 = r0 + 8;
            if (cnd_347e88) goto L_347e70;
        }
        t62 = *G<u32>(r4 + 0x138);
        t63 = *G<u32>(r4 + 0x13c);
        t64 = (u32)sub_305CD0(t62, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        *G<u32>(r4 + 0x140) = r8 + (r10 << 3);
        *G<u32>(r4 + 0x13c) = (r8 + ((u32)((s32)(t63 - t62) >> 3) << 3)) + 8;
        *G<u32>(r4 + 0x138) = r8;
        r0 = r8 + (r10 << 3);
        r1 = (r8 + ((u32)((s32)(t63 - t62) >> 3) << 3)) + 8;
        r6 = (u32)((s32)(t63 - t62) >> 3);
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_347ec4:
    t66 = *G<u32>(r4 + 0x138);
    r0 = t66;
    r10 = 1;
    r6 = t66 + (r11 << 3);
L_347ed0:
    t67 = *G<u32>(fr + 4);
    *G<u32>(fr + 0x30) = r6;
    *G<u8>(t67 + 4) = r10;
    t68 = *G<u8>(0x54cc6c);
    if (t68 != 0) { t69 = *G<u32>(r4 + 0x124); }
    r0 = ((t68 != 0) ? t69 : t68);
    if (!((t68 == 0) || (((t68 != 0) ? t69 : t68) == 0))) {
        t71 = *G<u32>(*G<u32>(r0) + 0x10);
        t73 = vcallx(r0, 4, *G<u16>(r7), r5, t71, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r0 = t73;
        r14 = 0;
        if (t73 == 0) goto L_347f28;
    }
    return 1;
L_347f28:
    t74 = *G<u32>(r4 + 0x138);
    t75 = *G<u32>(r4 + 0x13c);
    if ((s32)(u32)((s32)(t75 - t74) >> 3) > (s32)0) { t76 = *G<u16>(r7); }
    r0 = t74;
    r2 = t75;
    r6 = t74;
    r1 = (u32)((s32)(t75 - t74) >> 3);
    r8 = (((s32)(u32)((s32)(t75 - t74) >> 3) > (s32)0) ? t76 : r8);
    if ((s32)(u32)((s32)(t75 - t74) >> 3) > (s32)0) {
    L_347f48:
        t77 = *G<u16>(r0 + ((u32)((s32)(r1 + (r1 >> 0x1f)) >> 1) << 3));
        t78 = ((t77 < r8) ? (((t77 < r8) ? (r1 - (u32)((s32)(r1 + (r1 >> 0x1f)) >> 1)) : r1) - 1) : ((t77 < r8) ? (r1 - (u32)((s32)(r1 + (r1 >> 0x1f)) >> 1)) : r1));
        t79 = ((t77 < r8) ? ((r0 + ((u32)((s32)(r1 + (r1 >> 0x1f)) >> 1) << 3)) + 8) : r0);
        cnd_347f48 = (s32)((t77 >= r8) ? (u32)((s32)(r1 + (r1 >> 0x1f)) >> 1) : t78) > (s32)0;
        r3 = (u32)((s32)(r1 + (r1 >> 0x1f)) >> 1);
        r12 = r0 + ((u32)((s32)(r1 + (r1 >> 0x1f)) >> 1) << 3);
        r10 = t77;
        r1 = ((t77 >= r8) ? (u32)((s32)(r1 + (r1 >> 0x1f)) >> 1) : t78);
        r0 = t79;
        if (cnd_347f48) goto L_347f48;
    }
    if (r2 != r0) {
        t80 = *G<u16>(r7);
        t81 = *G<u16>(r0);
        r1 = t80;
        r3 = t81;
        r0 = ((t81 > t80) ? r2 : r0);
    }
    r1 = ((r2 != r0) ? r0 : r1);
    if (!((r2 == r0) || (r6 == r2))) {
        r0 = r1 + 8;
        if (r2 != (r1 + 8)) {
            cnd_347fa8 = (s32)(u32)((s32)(r2 - r0) >> 3) <= (s32)0;
            r3 = (u32)((s32)(r2 - r0) >> 3);
            r2 = r2 - r0;
            if (!(cnd_347fa8)) {
                r3 = r2 << 0x1c;
                r0 = r0 - 8;
                r1 = r1 - 8;
                if (((s32)(r2 << 0x1c) < 0)) {
                    t82 = *G<u32>(r0 + 8);
                    t83 = *G<u32>(r0 + 0xc);
                    *G<u32>(r1 + 8) = t82;
                    *G<u32>(r1 + 0xc) = t83;
                    r0 = r0 + 8;
                    r1 = r1 + 8;
                    r3 = t82;
                    r12 = t83;
                }
                cnd_347fd8 = (u32)((s32)r2 >> 4) == 0;
                r2 = (u32)((s32)r2 >> 4);
                if (!(cnd_347fd8)) {
                L_347fe0:
                    t84 = *G<u32>(r0 + 8);
                    t85 = *G<u32>(r0 + 0xc);
                    *G<u32>(r1 + 8) = t84;
                    *G<u32>(r1 + 0xc) = t85;
                    t86 = *G<u32>(r0 + 0x10);
                    t87 = *G<u32>(r0 + 0x14);
                    *G<u32>(r1 + 0x10) = t86;
                    *G<u32>(r1 + 0x14) = t87;
                    cnd_347fe0 = r2 != 1;
                    r6 = t84;
                    r3 = t86;
                    r12 = t87;
                    r0 = r0 + 0x10;
                    r1 = r1 + 0x10;
                    r2 = r2 - 1;
                    if (cnd_347fe0) goto L_347fe0;
                }
            }
        }
        t88 = *G<u32>(r4 + 0x13c);
        *G<u32>(r4 + 0x13c) = t88 - 8;
        r0 = t88 - 8;
    }
    t89 = *G<u8>(0x5b1b10);
    r0 = t89;
    if (t89 == 0) goto L_348060;
    t90 = (u32)sub_301288(fr + 0, 0x60a7e0, 0, r3);
    t91 = (u32)sub_29FBFC(r5, 0, 0, 0, 0.0f, 0.0f);
    r1 = 0;
    r0 = t91;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (r5 == 0) goto L_348084;
L_34804c:
    t94 = vcallx(r5, 1, *G<u32>(*G<u32>(r5) + 4), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
    r0 = t94;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_348084;
L_348060:
    t95 = (u32)sub_301288(fr + 0, 0x60a7b0, 0, r3);
    t96 = (u32)sub_29FBFC(r5, 0, 0, 0, 0.0f, 0.0f);
    r1 = 0;
    r0 = t96;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (r5 != 0) goto L_34804c;
L_348084:
    *G<u32>(fr + 0) = r9;
    t97 = (u32)sub_301214(fr + 0);
    *G<u16>(r7) = 0;
    return 0;
}

// 0x3480d0: machine-generated draft
// not decompiled yet: sub_2A7838, sub_348B48
GFUNC(0x3480d0, u32, sub_3480D0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{};
    u32 t1{}, t2{}, t3{};
    const Frame fr(24);   // 24 bytes of locals
    r5 = r0;
    r4 = r1;
    r0 = 1;
    if (1 != 0) {
        t1 = (u32)sub_348B48(r4, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        *G<u32>(fr + 0) = 0x10001;
        t2 = (u32)sub_2A7838(r5, fr + 0);
        return t2;
    }
    *G<u32>(fr + 4) = 0x8001000c;
    t3 = (u32)sub_2A7838(r5, fr + 4);
    return t3;
}

// 0x348134: machine-generated draft
// not decompiled yet: sub_29BCD0, sub_29BCF8, sub_29FBFC, sub_2A5094, sub_2FF77C, sub_301214, sub_301288, sub_303398, sub_3033BC, sub_305CD0, sub_36DBE4
GFUNC(0x348134, u32, sub_348134, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t101{}, t102{}, t103{}, t104{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t3{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t42{}, t43{}, t44{}, t45{}, t48{}, t49{}, t5{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t68{}, t69{}, t73{}, t74{}, t75{}, t76{}, t77{}, t78{}, t79{}, t8{}, t80{}, t81{}, t82{}, t83{}, t84{}, t85{}, t86{}, t87{}, t88{}, t92{}, t93{}, t94{}, t95{}, t96{}, t99{};
    float t106{}, t107{}, t108{}, t109{}, t110{}, t111{}, t112{}, t113{}, t114{}, t115{}, t116{}, t117{};
    bool cnd_3481d0{}, cnd_348224{}, cnd_348254{}, cnd_34825c{}, cnd_3484ec{}, cnd_34850c{};
    const Frame fr(80);   // 80 bytes of locals
    *G<u32>(fr + 36) = r0;
    *G<u32>(fr + 40) = r1;
    t1 = (u32)sub_2A5094();
    t2 = (u32)sub_301288(fr + 0x18, t1, 0, r3);
    t3 = *G<u16>(fr + 0x28);
    t4 = (u32)sub_29BCF8(r0, t3, 0, 0);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    r3 = 0;
    r6 = t3;
    r8 = 0x4cfcb4;
    r5 = t4;
    r0 = t4;
    if (t4 != 0) {
        t5 = *G<u32>(r5 + 0x74);
        if (t5 != 1) { *G<u32>(r5 + 0x74) = ((t5 != 1) ? (t5 - 1) : t5); }
        r0 = ((t5 != 1) ? (t5 - 1) : t5);
        if (t5 == 1) goto L_348198;
    L_348180:
        *G<u32>(fr + 0x18) = r8;
        t6 = (u32)sub_301214(fr + 0x18);
        return 1;
    L_348198:
        t8 = *G<u32>(r4 + 0x124);
        r0 = t8;
        if (t8 != 0) {
            t11 = vcall(r0, 5, r6, *G<u32>(*G<u32>(r0) + 0x14), r3);
            r1 = 0;
            r2 = 0;
            r0 = t11;
            r3 = 0;
            r14 = 0;
        }
        t12 = *G<u32>(r4 + 0x138);
        t13 = *G<u32>(r4 + 0x13c);
        r2 = t12;
        r1 = t13;
        r7 = t12;
        r0 = (u32)((s32)(t13 - t12) >> 3);
        if ((s32)(u32)((s32)(t13 - t12) >> 3) > (s32)0) {
        L_3481d0:
            t14 = *G<u16>(r2 + ((u32)((s32)(r0 + (r0 >> 0x1f)) >> 1) << 3));
            t15 = ((t14 < r6) ? (((t14 < r6) ? (r0 - (u32)((s32)(r0 + (r0 >> 0x1f)) >> 1)) : r0) - 1) : ((t14 < r6) ? (r0 - (u32)((s32)(r0 + (r0 >> 0x1f)) >> 1)) : r0));
            t16 = ((t14 < r6) ? ((r2 + ((u32)((s32)(r0 + (r0 >> 0x1f)) >> 1) << 3)) + 8) : r2);
            cnd_3481d0 = (s32)((t14 >= r6) ? (u32)((s32)(r0 + (r0 >> 0x1f)) >> 1) : t15) > (s32)0;
            r3 = (u32)((s32)(r0 + (r0 >> 0x1f)) >> 1);
            r12 = r2 + ((u32)((s32)(r0 + (r0 >> 0x1f)) >> 1) << 3);
            r9 = t14;
            r0 = ((t14 >= r6) ? (u32)((s32)(r0 + (r0 >> 0x1f)) >> 1) : t15);
            r2 = t16;
            if (cnd_3481d0) goto L_3481d0;
        }
        if (r1 != r2) { t17 = *G<u16>(r2); }
        t18 = (((r1 != r2) ? (((r1 != r2) ? t17 : r0) > r6) : (r1 > r2)) ? r1 : r2);
        r0 = ((r1 != r2) ? t17 : r0);
        r2 = t18;
        if (!((r1 == t18) || (r7 == r1))) {
            r0 = r2 + 8;
            if (r1 != (r2 + 8)) {
                cnd_348224 = (s32)(u32)((s32)(r1 - r0) >> 3) <= (s32)0;
                r3 = (u32)((s32)(r1 - r0) >> 3);
                r1 = r1 - r0;
                if (!(cnd_348224)) {
                    r3 = r0 - 8;
                    r12 = r1 << 0x1c;
                    r0 = r2 - 8;
                    if (((s32)(r1 << 0x1c) < 0)) {
                        t19 = *G<u32>(r3 + 8);
                        t20 = *G<u32>(r3 + 0xc);
                        *G<u32>(r0 + 8) = t19;
                        *G<u32>(r0 + 0xc) = t20;
                        r3 = r3 + 8;
                        r0 = r0 + 8;
                        r2 = t19;
                        r12 = t20;
                    }
                    cnd_348254 = (u32)((s32)r1 >> 4) == 0;
                    r1 = (u32)((s32)r1 >> 4);
                    if (!(cnd_348254)) {
                    L_34825c:
                        t21 = *G<u32>(r3 + 8);
                        t22 = *G<u32>(r3 + 0xc);
                        *G<u32>(r0 + 8) = t21;
                        *G<u32>(r0 + 0xc) = t22;
                        t23 = *G<u32>(r3 + 0x10);
                        t24 = *G<u32>(r3 + 0x14);
                        *G<u32>(r0 + 0x10) = t23;
                        *G<u32>(r0 + 0x14) = t24;
                        cnd_34825c = r1 != 1;
                        r7 = t21;
                        r2 = t23;
                        r12 = t24;
                        r3 = r3 + 0x10;
                        r0 = r0 + 0x10;
                        r1 = r1 - 1;
                        if (cnd_34825c) goto L_34825c;
                    }
                }
            }
            t25 = *G<u32>(r4 + 0x13c);
            *G<u32>(r4 + 0x13c) = t25 - 8;
            r0 = t25 - 8;
        }
        t26 = *G<u8>(0x5b1b10);
        r0 = t26;
        r4 = r5;
        if (t26 == 0) goto L_3482e0;
        t27 = (u32)sub_301288(fr + 0, 0x60a7e0, 0, r3);
        t28 = (u32)sub_29FBFC(r4, 0, 0, 0, 0.0f, 0.0f);
        r1 = 0;
        r0 = t28;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (r4 == 0) goto L_348304;
    L_3482cc:
        t31 = vcall(r4, 1, *G<u32>(*G<u32>(r4) + 4), r2, r3);
        r0 = t31;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_348304;
    L_3482e0:
        t32 = (u32)sub_301288(fr + 0, 0x60a7b0, 0, r3);
        t33 = (u32)sub_29FBFC(r4, 0, 0, 0, 0.0f, 0.0f);
        r1 = 0;
        r0 = t33;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (r4 != 0) goto L_3482cc;
    L_348304:
        *G<u32>(fr + 0) = r8;
        t34 = (u32)sub_301214(fr + 0);
        t35 = xr.r1;
        t36 = *G<u32>(0x5d4c4c);
        if (t36 != 0) { t37 = *G<u32>(t36 + 0xc); }
        r0 = ((t36 != 0) ? t37 : t36);
        r1 = t35;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r9 = 0;
        if ((t36 == 0) || (((t36 != 0) ? t37 : t36) == 0)) goto L_348180;
        t38 = *G<u32>(0x5aec6c);
        r7 = 0x5aec6c;
        r0 = t38;
        if (t38 == 0) goto L_348180;
        *G<u32>(fr + 0) = r9;
        *G<u32>(fr + 4) = r9;
        *G<u32>(fr + 8) = r9;
        *G<u32>(fr + 0xc) = r9;
        *G<u32>(fr + 0x10) = r9;
        *G<u32>(fr + 0x14) = r9;
        t39 = (u32)sub_2FF77C(0xc, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        t40 = (u32)sub_2FF77C(0x70, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<u32>(t39 + 8) = t40;
        *G<u32>(t39) = *G<u32>(fr + 0);
        *G<u32>(t39 + 4) = 1;
        *G<u32>(fr + 0) = t39;
        t42 = *G<u32>(t39 + 8);
        *G<u32>(fr + 8) = t42;
        t43 = *G<u32>(fr + 8);
        *G<u32>(fr + 0xc) = t42 + 0x70;
        *G<u32>(fr + 8) = t42 + 0x70;
        *G<u32>(fr + 0x10) = t43;
        *G<u32>(t43) = t43;
        t44 = *G<u32>(fr + 0x10);
        *G<u32>(t44 + 4) = t44;
        t45 = *G<u32>(r7);
        t48 = vcallx(t45, 2, fr + 0, *G<u32>(*G<u32>(t45) + 8), 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24));
        t109 = xr.s3;
        t108 = xr.s2;
        t107 = xr.s1;
        t106 = xr.s0;
        r5 = 1;
        r0 = t48;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t106;
        f1 = t107;
        f2 = t108;
        f3 = t109;
        r4 = t39;
        r10 = 0x5d4c40;
        r11 = 1;
    L_3483c0:
        t49 = *G<u32>(fr + 0x14);
        r0 = *G<u32>(fr + 0x10);
        if (t49 != 0) {
            t52 = (u32)sub_29BCD0(*G<u32>(r0) + 8, r6, 0, 0, f0, f1, 0, 0, f2, f3);
            t53 = *G<u32>(r10 + 0xc);
            if (t53 != 0) { t54 = *G<u32>(t53 + 0xc); }
            t55 = *G<u8>(((t53 != 0) ? t54 : t53) + 0x80);
            r1 = ((t55 == 2) ? 1 : (r4 & 0xffffff00));
            r0 = ((t53 != 0) ? t54 : t53) + 0x54;
            r2 = t55;
            r3 = 0;
            r14 = 0;
            r5 = ((t53 != 0) ? t54 : t53) + 0x54;
            r7 = (r4 & 0xffffff00) | r11;
            if (t55 != 2) {
                t56 = *G<u8>(r5 + 0x2c);
                r1 = ((t56 != 1) ? 0 : t56);
                if (t56 == 1) goto L_3484e0;
            }
            if (r1 == 0) goto L_348430;
        L_348428:
            t57 = (u32)sub_3033BC(r0, 0, 0, r3);
            t58 = xr.r1;
            r0 = t57;
            r1 = t58;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        L_348430:
            t59 = *G<u32>(fr + 0x10);
            t60 = *G<u32>(r10 + 0xc);
            t61 = *G<u32>(t59);
            if (t60 != 0) { t62 = *G<u32>(t60 + 0xc); }
            t63 = (u32)sub_36DBE4(((t60 != 0) ? t62 : t60), t61 + 8, 0, r3);
            t64 = *G<u32>(fr + 0x10);
            t65 = *G<u32>(t64);
            r1 = 0;
            r0 = t64;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r4 = t65;
            if (t65 != t64) {
                t66 = *G<u32>(r4);
                *G<u32>(*G<u32>(r4 + 4)) = t66;
                t68 = *G<u32>(r4);
                t69 = *G<u32>(r4 + 4);
                *G<u32>(t68 + 4) = t69;
                *G<u32>(fr + 0x14) = *G<u32>(fr + 0x14) - 1;
                t73 = vcallx(r4 + 8, 0, *G<u32>(*G<u32>(r4 + 8)), t69, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24));
                t113 = xr.s3;
                t112 = xr.s2;
                t111 = xr.s1;
                t110 = xr.s0;
                t74 = *G<u32>(fr + 4);
                *G<u32>(r4) = t74;
                *G<u32>(fr + 4) = r4;
                r1 = 0;
                r2 = 0;
                r0 = t74;
                r3 = 0;
                r14 = 0;
                f0 = t110;
                f1 = t111;
                f2 = t112;
                f3 = t113;
            }
            r0 = (u32)(s32)(s8)r7;
            if ((u32)(s32)(s8)r7 == 0) goto L_3483c0;
            t75 = *G<u8>(r5 + 0x2c);
            r1 = ((t75 == 2) ? 1 : t75);
            r0 = r5;
            if (t75 != 2) {
                t76 = *G<u8>(r5 + 0x2c);
                r1 = ((t76 != 1) ? 0 : t76);
                if (t76 == 1) goto L_348500;
            }
            if (r1 == 0) goto L_3483c0;
        L_3484cc:
            t77 = (u32)sub_303398(r0);
            t78 = xr.r1;
            r0 = t77;
            r1 = t78;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            goto L_3483c0;
        L_3484e0:
            t79 = *G<u32>(r0 + 0x28);
            r1 = t79;
            if (t79 == 0) goto L_348430;
            t80 = *G<u32>(0x5410cc);
            cnd_3484ec = (r1 & ~t80) == 0;
            r2 = t80;
            r1 = r1 & ~t80;
            if (cnd_3484ec) goto L_348428;
            goto L_348430;
        L_348500:
            t81 = *G<u32>(r0 + 0x28);
            r1 = t81;
            if (t81 == 0) goto L_3483c0;
            t82 = *G<u32>(0x5410cc);
            cnd_34850c = (r1 & ~t82) != 0;
            r2 = t82;
            r1 = r1 & ~t82;
            if (cnd_34850c) goto L_3483c0;
            goto L_3484cc;
        }
        if (r0 == 0) goto L_348180;
        t83 = *G<u32>(r0);
        r4 = t83;
        r5 = r0;
        if (t83 != r0) {
        L_348538:
            t84 = *G<u32>(fr + 0x10);
            r6 = t84;
            if (r4 != t84) {
                t85 = *G<u32>(r4 + 4);
                t86 = *G<u32>(r4);
                *G<u32>(t85) = t86;
                t87 = *G<u32>(r4);
                t88 = *G<u32>(r4 + 4);
                *G<u32>(t87 + 4) = t88;
                *G<u32>(fr + 0x14) = *G<u32>(fr + 0x14) - 1;
                t92 = vcallx(r4 + 8, 0, *G<u32>(*G<u32>(r4 + 8)), t88, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24));
                t117 = xr.s3;
                t116 = xr.s2;
                t115 = xr.s1;
                t114 = xr.s0;
                t93 = *G<u32>(fr + 4);
                *G<u32>(r4) = t93;
                *G<u32>(fr + 4) = r4;
                r2 = 0;
                r6 = t86;
                r0 = t93;
                r1 = 0;
                r3 = 0;
                r14 = 0;
                f0 = t114;
                f1 = t115;
                f2 = t116;
                f3 = t117;
            }
            r4 = r6;
            if (r6 != r5) goto L_348538;
        }
        t94 = *G<u32>(fr + 0x10);
        t95 = *G<u32>(fr + 4);
        *G<u32>(t94) = t95;
        *G<u32>(fr + 4) = t94;
        t96 = *G<u32>(fr + 0);
        r0 = t96;
        r1 = t95;
        if (t96 != 0) {
        L_3485a8:
            *G<u32>(fr + 0) = *G<u32>(r0);
            t99 = (u32)sub_305CD0(*G<u32>(r0 + 8), 0, r2, r3, f0, f1, 0, 0, f2, f3);
            t101 = (u32)sub_305CD0(r0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t102 = xr.r1;
            t103 = *G<u32>(fr + 0);
            r4 = r0;
            r1 = t102;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r0 = t103;
            if (t103 != 0) goto L_3485a8;
        }
        *G<u32>(fr + 4) = r9;
        *G<u32>(fr + 8) = r9;
        *G<u32>(fr + 0xc) = r9;
        goto L_348180;
    }
    *G<u32>(fr + 0x18) = r8;
    t104 = (u32)sub_301214(fr + 0x18);
    return 0;
}

// 0x34861c: machine-generated draft
// not decompiled yet: sub_29BCD0, sub_29BCF8, sub_2A5094, sub_2A7540, sub_2FF77C, sub_301214, sub_301288, sub_305CD0, sub_347AB0, sub_36D9C4
GFUNC(0x34861c, u32, sub_34861C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t17{}, t18{}, t19{}, t2{}, t20{}, t23{}, t24{}, t26{}, t28{}, t29{}, t3{}, t31{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t43{}, t44{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t59{}, t60{}, t61{}, t62{}, t63{}, t66{}, t68{}, t69{}, t7{}, t70{}, t71{}, t72{}, t73{}, t75{}, t8{}, t9{};
    float t77{}, t78{}, t79{}, t80{}, t81{}, t82{}, t83{}, t84{}, t85{}, t86{}, t87{}, t88{};
    bool cnd_34861c{};
    const Frame fr(84, 4);   // 80 bytes of locals, 1 stack arguments
    *G<u32>(fr + 80) = a4;
    t1 = *G<u32>(fr + 0x50);
    t2 = (u32)sub_2A5094();
    t3 = (u32)sub_301288(fr + 0x1c, t2, 0, r3);
    *G<u16>(fr + 0x18) = 0;
    cnd_34861c = r1 != 0;
    r7 = r0;
    r4 = r1;
    r10 = r2;
    r5 = t1;
    r6 = r3;
    r14 = 0;
    r11 = 0;
    r9 = 0;
    r0 = t3;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    if (!(cnd_34861c)) {
        t4 = *G<u32>(r7 + 0x138);
        t5 = *G<u32>(r7 + 0x13c);
        r0 = t4;
        r1 = t5;
        if (t4 != t5) {
            t7 = *G<u32>(*G<u32>(r0 + 4) + 0x30);
            if (t7 == r5) { t8 = *G<u16>(r0); }
            r1 = t7;
            r4 = ((t7 == r5) ? t8 : r4);
        }
    }
    t9 = (u32)sub_29BCF8(r7, r4, 0, r3);
    r0 = t9;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t9 != 0) {
        t10 = *G<u32>(r0 + 0x74);
        *G<u32>(r0 + 0x74) = t10 + 1;
        t11 = (u32)sub_2A7540(r0 + 8);
        *G<u16>(fr + 0x18) = t11;
        r1 = t10 + 1;
        r0 = t11;
        r14 = 0;
    }
    t12 = *G<u16>(fr + 0x18);
    r0 = t12;
    r8 = 0x4cfcb4;
    if (t12 == 0) {
        t13 = (u32)sub_347AB0(r7, r4, fr + 0x18, r5, f0, f1, 0, 0, f2, f3);
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r0 = t13;
        r14 = 0;
        if (t13 == 0) goto L_348904;
        if (r6 != 0) {
            *G<u32>(fr + 0) = r11;
            *G<u32>(fr + 4) = r11;
            *G<u32>(fr + 8) = r11;
            *G<u32>(fr + 0xc) = r11;
            *G<u32>(fr + 0x10) = r11;
            *G<u32>(fr + 0x14) = r11;
            t14 = (u32)sub_2FF77C(0xc, 0, r2, r3, f0, f1, 0, 0, f2, f3);
            t15 = (u32)sub_2FF77C(0x70, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            *G<u32>(t14 + 8) = t15;
            *G<u32>(t14) = *G<u32>(fr + 0);
            *G<u32>(t14 + 4) = 1;
            *G<u32>(fr + 0) = t14;
            t17 = *G<u32>(t14 + 8);
            *G<u32>(fr + 8) = t17;
            t18 = *G<u32>(fr + 8);
            *G<u32>(fr + 0xc) = t17 + 0x70;
            *G<u32>(fr + 8) = t17 + 0x70;
            *G<u32>(fr + 0x10) = t18;
            *G<u32>(t18) = t18;
            t19 = *G<u32>(fr + 0x10);
            *G<u32>(t19 + 4) = t19;
            t20 = *G<u32>(0x5aec6c);
            t23 = vcallx(t20, 2, fr + 0, *G<u32>(*G<u32>(t20) + 8), 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20));
            t80 = xr.s3;
            t79 = xr.s2;
            t78 = xr.s1;
            t77 = xr.s0;
            r9 = 1;
            r5 = 0x5aec6c;
            r0 = t23;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t77;
            f1 = t78;
            f2 = t79;
            f3 = t80;
            r4 = t14;
            r6 = 0x5d4c40;
        L_348774:
            t24 = *G<u32>(fr + 0x14);
            r0 = *G<u32>(fr + 0x10);
            if (t24 != 0) {
                t26 = *G<u16>(fr + 0x18);
                t28 = (u32)sub_29BCD0(*G<u32>(r0) + 8, t26, 0, 0, f0, f1, 0, 0, f2, f3);
                t29 = *G<u32>(r5);
                t31 = *G<u32>(*G<u32>(t29) + 0x30);
                t33 = vcallx(t29, 12, *G<u16>(fr + 0x18), t31, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20));
                t34 = *G<u32>(fr + 0x10);
                t35 = *G<u32>(r6 + 0xc);
                t36 = *G<u32>(t34);
                if (t35 != 0) { t37 = *G<u32>(t35 + 0xc); }
                t38 = (u32)sub_36D9C4(((t35 != 0) ? t37 : t35), t36 + 8, 0, 0);
                t39 = *G<u32>(fr + 0x10);
                t40 = *G<u32>(t39);
                r1 = 0;
                r0 = t39;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r4 = t40;
                if (t40 == t39) goto L_348774;
                t41 = *G<u32>(r4);
                *G<u32>(*G<u32>(r4 + 4)) = t41;
                t43 = *G<u32>(r4);
                t44 = *G<u32>(r4 + 4);
                *G<u32>(t43 + 4) = t44;
                *G<u32>(fr + 0x14) = *G<u32>(fr + 0x14) - 1;
                t48 = vcallx(r4 + 8, 0, *G<u32>(*G<u32>(r4 + 8)), t44, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20));
                t84 = xr.s3;
                t83 = xr.s2;
                t82 = xr.s1;
                t81 = xr.s0;
                t49 = *G<u32>(fr + 4);
                *G<u32>(r4) = t49;
                *G<u32>(fr + 4) = r4;
                r1 = 0;
                r2 = 0;
                r0 = t49;
                r3 = 0;
                r14 = 0;
                f0 = t81;
                f1 = t82;
                f2 = t83;
                f3 = t84;
                goto L_348774;
            }
            if (r0 != 0) {
                t50 = *G<u32>(r0);
                r4 = t50;
                r5 = r0;
                if (t50 != r0) {
                L_348828:
                    t51 = *G<u32>(fr + 0x10);
                    r6 = t51;
                    if (r4 != t51) {
                        t52 = *G<u32>(r4 + 4);
                        t53 = *G<u32>(r4);
                        *G<u32>(t52) = t53;
                        t54 = *G<u32>(r4);
                        *G<u32>(t54 + 4) = *G<u32>(r4 + 4);
                        *G<u32>(fr + 0x14) = *G<u32>(fr + 0x14) - 1;
                        t59 = vcallx(r4 + 8, 0, r4 + 8, *G<u32>(*G<u32>(r4 + 8)), r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20));
                        t88 = xr.s3;
                        t87 = xr.s2;
                        t86 = xr.s1;
                        t85 = xr.s0;
                        t60 = *G<u32>(fr + 4);
                        *G<u32>(r4) = t60;
                        *G<u32>(fr + 4) = r4;
                        r2 = 0;
                        r6 = t53;
                        r1 = 0;
                        r0 = t60;
                        r3 = 0;
                        r14 = 0;
                        f0 = t85;
                        f1 = t86;
                        f2 = t87;
                        f3 = t88;
                    }
                    r4 = r6;
                    if (r6 != r5) goto L_348828;
                }
                t61 = *G<u32>(fr + 0x10);
                t62 = *G<u32>(fr + 4);
                *G<u32>(t61) = t62;
                *G<u32>(fr + 4) = t61;
                t63 = *G<u32>(fr + 0);
                r0 = t63;
                r1 = t62;
                if (t63 != 0) {
                L_34889c:
                    *G<u32>(fr + 0) = *G<u32>(r0);
                    t66 = (u32)sub_305CD0(*G<u32>(r0 + 8), 0, r2, r3, f0, f1, 0, 0, f2, f3);
                    t68 = (u32)sub_305CD0(r0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
                    t69 = xr.r1;
                    t70 = *G<u32>(fr + 0);
                    r4 = r0;
                    r1 = t69;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    r0 = t70;
                    if (t70 != 0) goto L_34889c;
                }
                *G<u32>(fr + 4) = r11;
                *G<u32>(fr + 8) = r11;
                *G<u32>(fr + 0xc) = r11;
            }
        }
    }
    if (r10 != 0) { t71 = *G<u16>(fr + 0x18); }
    if (r10 != 0) { *G<u16>(r10) = ((r10 != 0) ? t71 : r0); }
    if (r9 != 0) { t72 = *G<u16>(fr + 0x18); }
    if (r9 != 0) { *G<u16>(r7 + 0xc0) = ((r9 != 0) ? t72 : ((r10 != 0) ? t71 : r0)); }
    *G<u32>(fr + 0x1c) = r8;
    t73 = (u32)sub_301214(fr + 0x1c);
    return 1;
L_348904:
    *G<u32>(fr + 0x1c) = r8;
    t75 = (u32)sub_301214(fr + 0x1c);
    return 0;
}

// 0x348928: machine-generated draft
// not decompiled yet: sub_2A3D8C, sub_305CCC
GFUNC(0x348928, u32, sub_348928, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = (u32)sub_2A3D8C(r0);
    return sub_305CCC(t1, 0, r2, r3, f0, f1, 0, 0, f2, f3);
}

// 0x348938: machine-generated draft
// not decompiled yet: sub_29AEB0, sub_29B4D0, sub_29B548, sub_29B690, sub_29B9D8, sub_29BB18, sub_29BB38, sub_2A5094, sub_301214, sub_301288, sub_347A9C
GFUNC(0x348938, u32, sub_348938, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t5{}, t6{}, t9{};
    float t41{}, t42{}, t43{}, t44{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = (u32)sub_347A9C();
    if (t1 != 0) { t2 = *G<u32>(r0 + 0x250); }
    if (t1 != 0) { t3 = (u32)sub_29BB38(); }
    t4 = *G<u8>(r0 + 0x19c);
    r4 = r0;
    r14 = 0;
    r5 = r0 + 0x100;
    r0 = t4;
    if (t4 == 0) {
        r8 = 0x59eafc;
        r10 = 0x59eaf8;
        r11 = 0x54cc6d;
        r9 = 0x5b1bd0;
        r7 = 0x4cfcb4;
    L_348978:
        t5 = *G<u32>(r8);
        if (t5 != 0) { t6 = (u32)sub_29BB18(t5, 0, r2, r3); }
        *G<u32>(r4 + 0x12c) = *G<u32>(r4 + 0x12c) + 1;
        t9 = *G<u32>(r4 + 0x13c);
        t10 = *G<u32>(r4 + 0x138);
        r0 = t9;
        r1 = t10;
        if (t10 == t9) {
            t11 = (u32)sub_29BB18(0x32, 0, r2, r3);
            t12 = xr.r1;
            r0 = t11;
            r1 = t12;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        } else {
            t14 = (u32)sub_29B9D8(r4 + 0x144, *G<u32>(r10), 0, r3);
            r1 = 0;
            r6 = ((t14 != 0) ? 1 : 0);
            r0 = t14;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t14 == 0) {
                t15 = *G<u32>(0x59eaf4);
                if (t15 != 0) { t16 = (u32)sub_29BB18(t15, 0, r2, r3); }
                if (t15 != 0) { t17 = xr.r1; }
                r0 = ((t15 != 0) ? t16 : t15);
                r1 = ((t15 != 0) ? t17 : r1);
            }
            t18 = *G<u8>(r4 + 0x8c);
            if (t18 == 0) { t19 = *G<u8>(r4 + 0x70); }
            r0 = ((t18 == 0) ? t19 : t18);
            if (!(((t18 == 0) && (((t18 == 0) ? t19 : t18) == 0)) && (r6 == 0))) {
                t20 = *G<u8>(r11);
                r0 = t20;
                if (t20 != 0) {
                    t21 = (u32)sub_2A5094();
                    t22 = (u32)sub_301288(fr + 0, t21, 0, r3);
                    t23 = (u32)sub_29B690(r4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
                    *G<u32>(fr + 0) = r7;
                    t24 = (u32)sub_301214(fr + 0);
                    t25 = xr.r1;
                    r0 = t24;
                    r1 = t25;
                    r2 = 0;
                    r14 = 0;
                    r3 = 0;
                } else {
                    t26 = (u32)sub_29B690(r4, 0, r2, r3, f0, f1, 0, 0, f2, f3);
                    r0 = t26;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                }
            }
            t27 = (u32)sub_29B548(r4 + 0xa4, 0, r2, r3, f0, f1);
            t28 = (u32)sub_29B4D0(r4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t29 = *G<u32>(r4 + 0x1c8);
            t32 = vcallx(t29, 6, *G<u32>(*G<u32>(t29) + 0x18), 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
            t44 = xr.s3;
            t43 = xr.s2;
            t42 = xr.s1;
            t41 = xr.s0;
            r0 = t32;
            r1 = t32;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t41;
            f1 = t42;
            f2 = t43;
            f3 = t44;
            if (t32 != 0) {
                t33 = (u32)sub_301288(fr + 0, r1, 0, r3);
                t34 = (u32)sub_29AEB0(r4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
                *G<u32>(fr + 0) = r7;
                t35 = (u32)sub_301214(fr + 0);
                t36 = xr.r1;
                r0 = t35;
                r1 = t36;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            } else {
                t37 = (u32)sub_29AEB0(r4, 0, r2, r3, f0, f1, 0, 0, f2, f3);
                r0 = t37;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
        }
        t38 = *G<u32>(r9);
        t39 = fcallx(t38, 0, t38, r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
        t40 = *G<u8>(r5 + 0x9c);
        r1 = 0;
        r0 = t40;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t40 == 0) goto L_348978;
    }
    return r0;
}

// 0x348ad8: machine-generated draft
// not decompiled yet: sub_29AEB0, sub_29B4D0, sub_29B548, sub_301214, sub_301288
GFUNC(0x348ad8, u32, sub_348AD8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r14{};
    float f2{}, f3{};
    u32 t1{}, t2{}, t6{}, t7{}, t8{}, t9{};
    float t11{}, t12{}, t13{}, t14{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = (u32)sub_29B548(r0 + 0xa4, 0, r2, r3, f0, f1);
    t2 = (u32)sub_29B4D0(r0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t6 = vcall(*G<u32>(r0 + 0x1c8), 6);
    t14 = xr.s3;
    t13 = xr.s2;
    t12 = xr.s1;
    t11 = xr.s0;
    r4 = r0;
    r1 = t6;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t11;
    f1 = t12;
    f2 = t13;
    f3 = t14;
    r0 = t6;
    if (t6 != 0) {
        t7 = (u32)sub_301288(fr + 0, r1, 0, r3);
        t8 = (u32)sub_29AEB0(r4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<u32>(fr + 0) = 0x4cfcb4;
        t9 = (u32)sub_301214(fr + 0);
        return t9;
    }
    return sub_29AEB0(r4, 0, r2, r3, f0, f1, 0, 0, f2, f3);
}

// 0x348b48: machine-generated draft
// not decompiled yet: sub_29AE4C, sub_29DA44, sub_2A3D9C, sub_2A3E98, sub_2A74F4, sub_2A759C, sub_2FF778, sub_301214, sub_301288, sub_3663A8, sub_374468
GFUNC(0x348b48, u32, sub_348B48, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t4{}, t41{}, t42{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t51{}, t52{}, t53{}, t54{}, t55{}, t58{}, t59{}, t7{}, t8{}, t9{};
    float t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{};
    const Frame fr(56);   // 56 bytes of locals
    t1 = (u32)(s32)*G<s8>(0x54cc69);
    t2 = (u32)(s32)*G<s8>(0x54cc6b);
    r4 = r0;
    r1 = t2;
    r7 = 0x4c3750;
    r6 = 0;
    r0 = t1 | t2;
    if ((t1 | t2) != 0) {
        t3 = *G<u32>(r4 + 0x120);
        r0 = t3;
        if (t3 != 0) goto L_348cf8;
        t4 = (u32)sub_2FF778(0x34, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        if (t4 == 0) { *G<u32>(r4 + 0x120) = t4; }
        r0 = t4;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t4 != 0) {
            t5 = (u32)sub_2A759C(fr + 8, 0x348e44, r2, r3);
            t7 = (u32)sub_29AE4C(r0, fr + 8, *G<u32>(0x59eb00), 0);
            *G<u32>(t7) = 0x4cdee0;
            *G<u32>(t7 + 0x2c) = r6;
            t8 = *G<u32>(r7 + 0x10);
            t9 = *G<u32>(r7 + 0x14);
            *G<u32>(t7 + 0x24) = t8;
            *G<u32>(t7 + 0x28) = t9;
            *G<u32>(r4 + 0x120) = t7;
            t10 = (u32)sub_2A74F4(fr + 8, 0, t9, t7 + 0x24, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            r5 = r0;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r0 = t10;
        }
        t11 = *G<u32>(r4 + 0x120);
        t12 = *G<u32>(r7);
        t13 = *G<u32>(r7 + 4);
        *G<u32>(t11 + 0x30) = r6;
        *G<u32>(t11 + 0x24) = t12;
        *G<u32>(t11 + 0x28) = t13;
        *G<u32>(t11 + 0x2c) = r4;
        t14 = (u32)sub_29DA44(t11, r6, t12, t13, f0, f1, 0, 0, f2, f3);
        r0 = t14;
        r2 = 0;
        r3 = 0;
        r1 = 0;
        r5 = t11 + 0x24;
        r14 = 0;
    } else {
        t15 = *G<u32>(r4 + 0x128);
        r0 = t15;
        if (t15 == 0) {
            t16 = *G<u32>(0x5d4c54);
            r8 = 0x5d4c40;
            r0 = t16;
            if (t16 != 0) {
                t17 = *G<u32>(r0 + 0xc);
                if (t17 != 0) { t18 = *G<u32>(t17 + 8); }
                r0 = ((t17 != 0) ? t18 : t17);
                if (!((t17 == 0) || (((t17 != 0) ? t18 : t17) == 0))) {
                    t19 = (u32)sub_2FF778(0x38, 0, r2, r3, f0, f1, 0, 0, f2, f3);
                    if (t19 == 0) { *G<u32>(r4 + 0x128) = t19; }
                    r0 = t19;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    if (t19 != 0) {
                        t20 = (u32)sub_2A759C(fr + 8, 0x348e74, r2, r3);
                        t21 = (u32)sub_2A3D9C(r0, fr + 0x10);
                        *G<u32>(t21) = 0x4ce54c;
                        *G<u32>(t21 + 0x34) = r4;
                        *G<u32>(r4 + 0x128) = t21;
                        t22 = (u32)sub_2A74F4(fr + 8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
                        r5 = r0;
                        r1 = 0;
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                        r0 = t22;
                    }
                    t23 = *G<u32>(r4 + 0x128);
                    t24 = *G<u8>(0x54cc54);
                    r0 = t24;
                    r5 = t23;
                    if (t24 != 0) {
                        t25 = (u32)sub_301288(fr + 0x10, 0x5fb3dc, 0, r3);
                        *G<u16>(r5 + 4) = *G<u16>(r5 + 4) + 1;
                        *G<u32>(fr + 0x10) = 0x4cfcb4;
                        t27 = (u32)sub_301214(fr + 0x10);
                        t28 = xr.r1;
                        r1 = t28;
                        r0 = t27;
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                    } else {
                        t29 = *G<u16>(r5 + 4);
                        *G<u16>(r5 + 4) = t29 + 1;
                        r0 = t29 + 1;
                    }
                    t30 = *G<u32>(r8 + 0x14);
                    t31 = *G<u32>(r4 + 0x128);
                    if (t30 != 0) { t32 = *G<u32>(t30 + 0xc); }
                    if ((t30 != 0) && (((t30 != 0) ? t32 : t30) != 0)) { t33 = *G<u32>(((t30 != 0) ? t32 : t30) + 8); }
                    t34 = (((t30 != 0) && (((t30 != 0) ? t32 : t30) != 0)) ? t33 : ((t30 != 0) ? t32 : t30));
                    t35 = (u32)sub_374468((((t30 == 0) || (((t30 != 0) ? t32 : t30) == 0)) ? r6 : t34), t31, 0);
                    t36 = xr.r1;
                    r0 = t35;
                    r1 = t36;
                    r2 = 0;
                    r14 = 0;
                }
            }
        }
    }
L_348cf8:
    t37 = *G<u8>(0x54cc6c);
    r0 = t37;
    if (t37 != 0) {
        t38 = *G<u32>(r4 + 0x124);
        r0 = t38;
        if (t38 != 0) {
            t41 = vcall(r0, 3, *G<u32>(*G<u32>(r0) + 0xc), r2, r3);
            t63 = xr.s3;
            t62 = xr.s2;
            t61 = xr.s1;
            t60 = xr.s0;
            t42 = *G<u32>(r4 + 0x124);
            r1 = 0;
            r0 = t42;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t60;
            f1 = t61;
            f2 = t62;
            f3 = t63;
            if (t42 != 0) {
                t45 = vcall(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3);
                t67 = xr.s3;
                t66 = xr.s2;
                t65 = xr.s1;
                t64 = xr.s0;
                r1 = 0;
                r0 = t45;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                f0 = t64;
                f1 = t65;
                f2 = t66;
                f3 = t67;
            }
            *G<u32>(r4 + 0x124) = r6;
        }
        t46 = *G<u8>(0x54cc88);
        r0 = t46;
        if (t46 == 1) goto L_348e10;
        t47 = (u32)sub_2FF778(0x7c, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        r0 = t47;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = ((t47 == 0) ? 0 : r5);
        if (t47 != 0) {
            *G<u32>(r0) = 0x4cee80;
            *G<u8>(r0 + 4) = r6;
            t48 = (u32)sub_2A3E98(r0 + 8, 0x8000, 0, r3);
            *G<u32>(t48) = 0x4cecd4;
            *G<u8>(t48 + 0x2c) = 2;
            *G<u32>(t48 + 0x34) = r6;
            *G<u32>(t48 + 0x38) = r6;
            *G<u32>(t48 + 0x3c) = r6;
            t49 = (u32)sub_2A759C(fr + 8, 0x348ed0, 0x4cecd4, 0);
            t51 = (u32)sub_29AE4C(t48 + 0x40, t49, *G<u32>(0x59eb10), 0);
            *G<u32>(t51) = 0x4cdef4;
            *G<u32>(t51 + 0x2c) = r6;
            t52 = *G<u32>(r7 + 8);
            t53 = *G<u32>(r7 + 0xc);
            *G<u32>(t51 + 0x24) = t52;
            *G<u32>(t51 + 0x28) = t53;
            t54 = (u32)sub_2A74F4(fr + 8, 0, t53, t51 + 0x24, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t55 = *G<u32>(0x59eb20);
            if (t55 != 0x80000000) { *G<u32>(t51 + 0x20) = t55; }
            r1 = 0;
            r0 = t55;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r5 = t51 - 0x48;
            r7 = r7 + 8;
        }
        *G<u32>(r4 + 0x124) = r5;
        r0 = r5;
    L_348dfc:
        return vcall(r0, 2, 0, r2, r3);
    L_348e10:
        t58 = (u32)sub_2FF778(0x118, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        if (t58 != 0) { t59 = (u32)sub_3663A8(t58, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
        *G<u32>(r4 + 0x124) = ((t58 != 0) ? t59 : t58);
        r0 = ((t58 != 0) ? t59 : t58);
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_348dfc;
    }
    return r0;
}

// 0x348f0c: machine-generated draft
// not decompiled yet: sub_29DAFC, sub_301214, sub_301288, sub_3744F8
GFUNC(0x348f0c, u32, sub_348F0C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t12{}, t13{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t34{}, t4{}, t7{}, t8{}, t9{};
    float t35{}, t36{}, t37{}, t38{}, t39{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{};
    bool cnd_348f0c{}, cnd_348fb8{};
    const Frame fr(32);   // 32 bytes of locals
    *G<u8>(r0 + 0x19c) = 1;
    t1 = *G<u32>(r0 + 0x120);
    if (t1 != 0) { t2 = *G<u8>(t1 + 0x1c); }
    cnd_348f0c = (t1 == 0) || (((t1 != 0) ? t2 : r1) == 0);
    r4 = r0;
    r7 = 0;
    r1 = ((t1 != 0) ? t2 : r1);
    r0 = t1;
    if (!(cnd_348f0c)) {
        t3 = (u32)sub_29DAFC(r0, 0xffffffff, 0, 0, f0, f1, 0, 0, f2, f3);
        t4 = *G<u32>(r4 + 0x120);
        r1 = 0;
        r0 = t4;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t4 != 0) {
            t7 = vcall(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3);
            t38 = xr.s3;
            t37 = xr.s2;
            t36 = xr.s1;
            t35 = xr.s0;
            r1 = 0;
            r0 = t7;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t35;
            f1 = t36;
            f2 = t37;
            f3 = t38;
        }
        *G<u32>(r4 + 0x120) = r7;
    }
    t8 = *G<u8>(0x54cc6c);
    if (t8 != 0) { t9 = *G<u32>(r4 + 0x124); }
    r0 = ((t8 != 0) ? t9 : t8);
    if (!((t8 == 0) || (((t8 != 0) ? t9 : t8) == 0))) {
        t12 = vcall(r0, 3, *G<u32>(*G<u32>(r0) + 0xc), r2, r3);
        t42 = xr.s3;
        t41 = xr.s2;
        t40 = xr.s1;
        t39 = xr.s0;
        t13 = *G<u32>(r4 + 0x124);
        r1 = 0;
        r0 = t13;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t39;
        f1 = t40;
        f2 = t41;
        f3 = t42;
        if (t13 != 0) {
            t16 = vcall(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3);
            t46 = xr.s3;
            t45 = xr.s2;
            t44 = xr.s1;
            t43 = xr.s0;
            r1 = 0;
            r0 = t16;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t43;
            f1 = t44;
            f2 = t45;
            f3 = t46;
        }
        *G<u32>(r4 + 0x124) = r7;
    }
    t17 = *G<u32>(r4 + 0x128);
    r1 = t17;
    if (t17 != 0) {
        t18 = *G<u32>(0x5d4c54);
        r0 = 0x5d4c40;
        r2 = t18;
        if (t18 != 0) {
            t19 = *G<u32>(r2 + 0xc);
            if (t19 != 0) { t20 = *G<u32>(t19 + 8); }
            cnd_348fb8 = (t19 == 0) || (((t19 != 0) ? t20 : r3) == 0);
            r0 = t19;
            r3 = ((t19 != 0) ? t20 : r3);
            if (!(cnd_348fb8)) {
                t21 = (((r2 != 0) && (r0 != 0)) ? r3 : (((r2 == 0) || (r0 == 0)) ? r7 : r0));
                t22 = (u32)sub_3744F8(t21, r1, r2, 0, f0, f1, 0, 0, f2, f3);
                t23 = *G<u32>(r4 + 0x128);
                t24 = *G<u8>(0x54cc54);
                r0 = t24;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r5 = t23;
                if (t24 != 0) {
                    t25 = (u32)sub_301288(fr + 0, 0x5fb3dc, 0, r3);
                    t26 = *G<u16>(r5 + 4);
                    *G<u16>(r5 + 4) = ((t26 - 1) << 0x10) >> 0x10;
                    t27 = (((((t26 - 1) << 0x10) >> 0x10) != 0) ? 0 : (((((t26 - 1) << 0x10) >> 0x10) == 0) ? 1 : r6));
                    *G<u32>(fr + 0) = 0x4cfcb4;
                    t28 = (u32)sub_301214(fr + 0);
                    t29 = xr.r1;
                    r1 = t29;
                    r0 = t28;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    r6 = t27;
                    if (t27 != 0) goto L_349054;
                    goto L_349070;
                }
                t30 = *G<u16>(r5 + 4);
                *G<u16>(r5 + 4) = ((t30 - 1) << 0x10) >> 0x10;
                r0 = ((t30 - 1) << 0x10) >> 0x10;
                if ((((t30 - 1) << 0x10) >> 0x10) != 0) goto L_349070;
            L_349054:
                *G<u16>(r5 + 4) = *G<u16>(r5 + 4) + 1;
                t34 = vcallx(r5, 1, *G<u32>(*G<u32>(r5) + 4), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
                r0 = t34;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            L_349070:
                *G<u32>(r4 + 0x128) = r7;
            }
        }
    }
    return 1;
}

// 0x349094: machine-generated draft
// not decompiled yet: sub_29AEB0, sub_29B4D0, sub_29B548, sub_29B690, sub_29B9D8, sub_2A5094, sub_301214, sub_301288, sub_348AD8
GFUNC(0x349094, u32, sub_349094, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t29{}, t3{}, t30{}, t31{}, t33{}, t34{}, t35{}, t36{}, t37{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t7{}, t8{}, t9{};
    float t65{}, t66{}, t67{}, t68{}, t69{}, t70{}, t71{}, t72{}, t73{}, t74{};
    bool cnd_3491cc{}, cnd_349270{}, cnd_349328{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u32>(r0 + 0x34);
    *G<u32>(t1 + 0x12c) = *G<u32>(t1 + 0x12c) + 1;
    t3 = *G<u32>(t1 + 0x138);
    t4 = *G<u32>(t1 + 0x13c);
    r0 = t3;
    r5 = t1;
    r1 = t4;
    if (t3 != t4) {
        t5 = (u32)sub_348AD8(r5, 0, r2, r3, f0, f1);
        t6 = *G<u8>(r5 + 0x8c);
        r0 = t6;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r9 = 0x54cc6d;
        r8 = 0x4cfcb4;
        if (t6 == 0) {
            t7 = *G<u8>(r5 + 0x70);
            r0 = t7;
            if (t7 == 0) goto L_34913c;
        }
        t8 = *G<u8>(r9);
        r0 = t8;
        if (t8 != 0) {
            t9 = (u32)sub_2A5094();
            t10 = (u32)sub_301288(fr + 0, t9, 0, r3);
            t11 = (u32)sub_29B690(r5, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            *G<u32>(fr + 0) = r8;
            t12 = (u32)sub_301214(fr + 0);
            t13 = xr.r1;
            r0 = t12;
            r1 = t13;
            r2 = 0;
            r14 = 0;
            r3 = 0;
        } else {
            t14 = (u32)sub_29B690(r5, 0, r2, r3, f0, f1, 0, 0, f2, f3);
            r0 = t14;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t15 = (u32)sub_348AD8(r5, 0, r2, r3, f0, f1);
        r0 = t15;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    L_34913c:
        t16 = *G<u8>(0x54cc6c);
        r0 = t16;
        r6 = 0;
        if (t16 == 0) goto L_349334;
    L_349150:
        t17 = *G<u8>(r9);
        r0 = t17;
        if (t17 != 0) {
            t18 = (u32)sub_2A5094();
            t19 = (u32)sub_301288(fr + 0, t18, 0, r3);
            t20 = (u32)sub_29B690(r5, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            *G<u32>(fr + 0) = r8;
            t21 = (u32)sub_301214(fr + 0);
            t22 = xr.r1;
            r0 = t21;
            r1 = t22;
            r2 = 0;
            r14 = 0;
            r3 = 0;
        } else {
            t23 = (u32)sub_29B690(r5, 0, r2, r3, f0, f1, 0, 0, f2, f3);
            r0 = t23;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t24 = *G<u32>(r5 + 0x13c);
        t25 = *G<u32>(r5 + 0x138);
        r0 = t24;
        r4 = t25;
        r7 = 0;
        if (t24 != t25) {
        L_3491ac:
            t26 = *G<u32>(r4 + 4);
            t29 = vcallx(t26, 4, *G<u32>(*G<u32>(t26) + 0x10), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
            t66 = xr.s1;
            t65 = xr.s0;
            r0 = t29;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t65;
            f1 = t66;
            if (t29 != 0) {
                r7 = 1;
            } else {
                t30 = *G<u32>(r5 + 0x13c);
                cnd_3491cc = t30 != (r4 + 8);
                r0 = t30;
                r4 = r4 + 8;
                if (cnd_3491cc) goto L_3491ac;
            }
        }
        t31 = (u32)(s32)*G<s8>(0x11c + r5);
        r0 = t31 | r7;
        if ((t31 | r7) == 0) {
            t33 = *G<u32>(*G<u32>(r5 + 0x1c8) + 0x14);
            if (t33 == 0) { t34 = *G<u32>(r5 + 0x1bc); }
            r0 = ((t33 == 0) ? t34 : t33);
            if ((t33 == 0) && (((t33 == 0) ? t34 : t33) == 0)) goto L_349208;
        }
        r0 = 1;
    L_349208:
        if ((r0 ^ 1) != 0) goto L_34934c;
        t35 = (u32)sub_29B548(r5 + 0xa4, 0, r2, r3, f0, f1);
        t36 = (u32)sub_29B4D0(r5, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t37 = *G<u32>(r5 + 0x1c8);
        t40 = vcallx(t37, 6, *G<u32>(*G<u32>(t37) + 0x18), 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
        t70 = xr.s3;
        t69 = xr.s2;
        t68 = xr.s1;
        t67 = xr.s0;
        r0 = t40;
        r1 = t40;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t67;
        f1 = t68;
        f2 = t69;
        f3 = t70;
        if (t40 != 0) {
            t41 = (u32)sub_301288(fr + 0, r1, 0, r3);
            t42 = (u32)sub_29AEB0(r5, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            *G<u32>(fr + 0) = r8;
            t43 = (u32)sub_301214(fr + 0);
            t44 = xr.r1;
            r0 = t43;
            r1 = t44;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        } else {
            t45 = (u32)sub_29AEB0(r5, 0, r2, r3, f0, f1, 0, 0, f2, f3);
            r0 = t45;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        cnd_349270 = (s32)(r6 + 1) < (s32)0x32;
        r6 = r6 + 1;
        if (cnd_349270) goto L_349150;
        goto L_34934c;
    L_349280:
        t46 = *G<u8>(r9);
        r0 = t46;
        if (t46 != 0) {
            t47 = (u32)sub_2A5094();
            t48 = (u32)sub_301288(fr + 0, t47, 0, r3);
            t49 = (u32)sub_29B690(r5, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            *G<u32>(fr + 0) = r8;
            t50 = (u32)sub_301214(fr + 0);
            t51 = xr.r1;
            r0 = t50;
            r1 = t51;
            r2 = 0;
            r14 = 0;
            r3 = 0;
        } else {
            t52 = (u32)sub_29B690(r5, 0, r2, r3, f0, f1, 0, 0, f2, f3);
            r0 = t52;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t53 = (u32)sub_29B548(r5 + 0xa4, 0, r2, r3, f0, f1);
        t54 = (u32)sub_29B4D0(r5, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t55 = *G<u32>(r5 + 0x1c8);
        t58 = vcallx(t55, 6, *G<u32>(*G<u32>(t55) + 0x18), 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
        t74 = xr.s3;
        t73 = xr.s2;
        t72 = xr.s1;
        t71 = xr.s0;
        r0 = t58;
        r1 = t58;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t71;
        f1 = t72;
        f2 = t73;
        f3 = t74;
        if (t58 != 0) {
            t59 = (u32)sub_301288(fr + 0, r1, 0, r3);
            t60 = (u32)sub_29AEB0(r5, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            *G<u32>(fr + 0) = r8;
            t61 = (u32)sub_301214(fr + 0);
            t62 = xr.r1;
            r0 = t61;
            r1 = t62;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        } else {
            t63 = (u32)sub_29AEB0(r5, 0, r2, r3, f0, f1, 0, 0, f2, f3);
            r0 = t63;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        cnd_349328 = (s32)(r6 + 1) >= (s32)0x32;
        r6 = r6 + 1;
        if (cnd_349328) goto L_34934c;
    L_349334:
        t64 = (u32)sub_29B9D8(r5 + 0x144, 0, 0, r3);
        r1 = 0;
        r0 = t64;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t64 != 0) goto L_349280;
    L_34934c:
        *G<u32>(r5 + 0x3a8) = r6;
    }
    return r0;
}

// 0x349364: machine-generated draft
// not decompiled yet: sub_29AA50, sub_29ABB8, sub_2A4D38
EXTRA_RESULTS(0x349364, 2)
GFUNC(0x349364, u32, sub_349364, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(56);   // 56 bytes of locals
    t1 = *G<u32>(0x5aec6c);
    t2 = *G<u8>(t1 + 4);
    r4 = r0;
    r12 = r1;
    r7 = r2;
    r6 = r3;
    r0 = t2;
    r1 = t1;
    if (t2 == 1) {
        t3 = *G<u32>(r6 + 8);
        t4 = *G<u16>(r6 + 6);
        t5 = *G<u32>(r1 + 0x50);
        t6 = *G<u16>(r1 + 0x4e);
        t7 = ((((t6 ^ t4) | (t5 ^ t3)) == 0) ? 1 : ((t6 ^ t4) | (t5 ^ t3)));
        r0 = t7;
        r2 = t3;
        r3 = t4;
        r1 = t5 ^ t3;
        if (((t6 ^ t4) | (t5 ^ t3)) == 0) goto L_34941c;
    }
    *G<u32>(fr + 0) = r4 + 0xa4;
    t8 = (u32)sub_29ABB8(r12, r7, r6, r4 + 0x1a8, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
    t9 = xr.r1;
    r0 = t8;
    r5 = 1;
    r3 = 0;
    r2 = 0;
    r1 = t9;
    r14 = 0;
    if (t8 == 0) {
        t10 = *G<u32>(r7 + 0xc);
        r0 = t10;
        if (t10 != 0) {
            t11 = (u32)sub_2A4D38(fr + 0, r6);
            t12 = (u32)sub_29AA50(r4, r7, fr + 0, r3, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t13 = xr.r1;
            r1 = t13;
            r0 = fr + 0;
            r2 = 0;
            r14 = 0;
            r3 = 0;
            r5 = t12 ^ 1;
        }
    }
    r0 = r5;
L_34941c:
    return (xr.r1 = r1, r0);
}

// 0x349428: machine-generated draft
EXTRA_RESULTS(0x349428, 2)
GFUNC(0x349428, u32, sub_349428, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(r0 + 0x3b0);
    *G<u32>(r0 + 0x3b0) = ((t1 >= r1) ? t1 : r1);
    return (xr.r1 = ((t1 >= r1) ? t1 : r1), r0);
}

// 0x34943c: machine-generated draft
// not decompiled yet: sub_29A884, sub_29BCF8, sub_2A4550, sub_2A4730, sub_2A4764, sub_2A4DE8, sub_2A5094, sub_2A6FD8, sub_301214, sub_301288
GFUNC(0x34943c, u32, sub_34943C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t15{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t28{}, t29{}, t3{}, t33{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t16{}, t17{}, t18{}, t19{};
    const Frame fr(176, 8);   // 168 bytes of locals, 2 stack arguments
    *G<u32>(fr + 168) = a4;
    *G<u32>(fr + 172) = a5;
    t1 = *G<u8>(r0 + 0x3b4);
    t2 = *G<u32>(fr + 0xac);
    t3 = *G<u32>(fr + 0xa8);
    r5 = r0;
    r10 = r1;
    r8 = r2;
    r4 = t2;
    r9 = t3;
    r0 = ((t1 != 0) ? 0 : t1);
    if (t1 != 0) goto L_349520;
    *G<u8>(fr + 0x68) = (r3 | (r8 << 4)) & 0xff;
    t4 = (u32)sub_29A884(r5 + 0xa4, fr + 0x68, 0, r3);
    t5 = xr.r1;
    r0 = t4;
    r7 = (r3 | (r8 << 4)) & 0xff;
    r1 = t5;
    r2 = 0;
    r14 = 0;
    r3 = 0;
    if (t4 == 0) goto L_349520;
    t6 = (u32)sub_2A5094();
    t7 = (u32)sub_301288(fr + 0x70, t6, 0, r3);
    t8 = (u32)sub_29BCF8(r5, r10, 0, 0);
    r0 = t8;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    r3 = 0;
    r6 = 0x4cfcb4;
    if (t8 == 0) goto L_349528;
    t9 = *G<u32>(r5 + 0xbc);
    r0 = t9;
    if (t9 == 0) goto L_349540;
    t10 = (u32)sub_2A4764(fr + 0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t11 = (u32)sub_2A4730(fr + 0, r4 + 0x40, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t15 = vcall(*G<u32>(r5 + 0xbc), 2, fr + 0, r10);
    t19 = xr.s3;
    t18 = xr.s2;
    t17 = xr.s1;
    t16 = xr.s0;
    t20 = (u32)sub_2A4DE8(fr + 0, 0, 0, 0, t16, t17, 0, 0, t18, t19);
    t21 = (u32)sub_2A6FD8(r4 + 0x40, t20);
    t22 = (u32)sub_2A4550(fr + 0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t23 = xr.r1;
    r0 = t22;
    r1 = t23;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r11 = t15;
    if (t15 == 0) goto L_349540;
L_349510:
    *G<u32>(fr + 0x70) = r6;
    t24 = (u32)sub_301214(fr + 0x70);
    t25 = xr.r1;
    r0 = 1;
    r1 = t25;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_349520:
    return r0;
L_349528:
    *G<u32>(fr + 0x70) = r6;
    t26 = (u32)sub_301214(fr + 0x70);
    return 0;
L_349540:
    t28 = *G<u32>(0x54cc38);
    t29 = *G<u32>(0x54cc3c);
    *G<u32>(r4 + 0x60) = t28;
    *G<u32>(r4 + 0x64) = t29;
    *G<u8>(r4 + 0x20) = r7;
    *G<u8>(fr + 0x68) = r9 | (r8 << 4);
    *G<u8>(r4 + 0x21) = r9 | (r8 << 4);
    *G<u16>(r4 + 0x7c) = r10;
    t33 = vcall(*G<u32>(r5 + 0x1c8), 3, r4, 1);
    r1 = 0;
    r2 = 0;
    r0 = t33;
    r3 = 0;
    r14 = 0;
    goto L_349510;
}

// 0x349584: machine-generated draft
// not decompiled yet: sub_29BCF8, sub_349364
GFUNC(0x349584, u32, sub_349584, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t2{}, t3{};
    t1 = (u32)sub_29BCF8(r0, r1, 0, r3);
    r5 = r0;
    r6 = r2;
    r7 = r3;
    r4 = 0;
    r1 = t1;
    r14 = 0;
    r0 = t1;
    r2 = 0;
    r3 = 0;
    if (t1 != 0) {
        t2 = (u32)sub_349364(r5, r1, r6, r7, f0, f1, 0, 0, f2, f3);
        t3 = xr.r1;
        r3 = 0;
        r2 = 0;
        r0 = t2;
        r1 = t3;
        r14 = 0;
        r4 = t2;
    }
    return r4;
}

// 0x3495c0: machine-generated draft
GFUNC(0x3495c0, u32, sub_3495C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0 + 0x258;
}

// 0x3495c8: machine-generated draft
// not decompiled yet: sub_29A848, sub_29C3C8, sub_29FCF8, sub_2A05B4, sub_2A5094, sub_2FF778, sub_2FF77C, sub_305CD0, sub_34055C, sub_344420, sub_34A204, sub_356B7C, sub_36C43C, sub_36C784
GFUNC(0x3495c8, u32, sub_3495C8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t32{}, t4{}, t6{}, t8{};
    bool cnd_349628{};
    t1 = (u32)sub_34055C(r0, 0, 0, r3, 0.0f, f1, 0, 0, f2, f3);
    *G<u32>(t1) = 0x4ce57c;
    *G<u8>(t1 + 0x11c) = 0;
    *G<u32>(t1 + 0x138) = 0;
    *G<u32>(t1 + 0x13c) = 0;
    *G<u32>(t1 + 0x140) = 0;
    t2 = (u32)sub_2FF77C(0x100, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t3 = *G<u32>(t1 + 0x138);
    t4 = *G<u32>(t1 + 0x13c);
    r0 = t2;
    r1 = t3;
    r2 = 0;
    r3 = t4;
    r14 = 0;
    r8 = 0;
    r4 = t1 + 0x134;
    r6 = 0x20;
    r5 = t2;
    if (t3 != t4) {
    L_349610:
        if (r0 != 0) {
            *G<u16>(r0) = *G<u16>(r1);
            t6 = *G<u32>(r1 + 4);
            *G<u32>(r0 + 4) = t6;
            r12 = t6;
        }
        cnd_349628 = (r1 + 8) != r3;
        r1 = r1 + 8;
        r0 = r0 + 8;
        if (cnd_349628) goto L_349610;
    }
    t8 = (u32)sub_305CD0(*G<u32>(r4 + 4), 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t10 = *G<u32>(r4 + 8);
    t11 = *G<u32>(r4 + 4);
    *G<u32>(r4 + 4) = r5;
    *G<u32>(r4 + 8) = ((t10 - t11) & 0xfffffff8) + r5;
    *G<u32>(r4 + 0xc) = r5 + (r6 << 3);
    t12 = (u32)sub_29A848(r4 + 0x10, 0, 0, 0);
    t13 = (u32)sub_344420(t12 + 0x5c);
    t14 = (u32)sub_29FCF8(t13 + 8);
    *G<u32>(t14 + 0x24) = 0x4cfaf8;
    *G<u32>(t14 + 0x28) = 0;
    *G<u32>(t14 + 0x2c) = 0;
    *G<u32>(t14 + 0x30) = 0;
    *G<u32>(t14 + 0x34) = r8;
    t15 = (u32)sub_2A05B4(t14 + 0x38, 0x349808, 0x3e8);
    t16 = (u32)sub_36C784(t15 + 0x78, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(t16 + 0x140) = 0;
    *G<u32>(t16 + 0x144) = 0;
    *G<u8>(t16 + 0x15c) = r8;
    t17 = (u32)sub_29C3C8(0, 0, 0, 0);
    t18 = *G<u8>(0x54cc6d);
    r0 = t18;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t16 - 0x258;
    if (t18 != 0) {
        t19 = (u32)sub_2FF778(0x24, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        r0 = t19;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t19 == 0) goto L_349740;
        t20 = (u32)sub_2A5094();
        t21 = (u32)sub_29FCF8(r0);
        *G<u32>(t21) = 0x4cebb8;
        *G<u32>(t21 + 0x20) = t20;
        r5 = r0;
        r6 = 0x349828;
        r1 = 0x4cebb8;
        r2 = 0;
        r14 = 0;
        r7 = t20;
        r3 = 0;
        r0 = t21;
    } else {
        t22 = (u32)sub_2FF778(0x20, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        if (t22 != 0) { t23 = (u32)sub_29FCF8(t22); }
        r0 = ((t22 != 0) ? t23 : t22);
        r1 = 0x349828;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_349740:
    *G<u32>(r4 + 0x1c8) = r0;
    t24 = *G<u32>(r4 + 0x1c8);
    *G<u32>(t24 + 0x18) = *G<u32>(0x59eae8);
    *G<u8>(r4 + 0x19c) = r8;
    *G<u32>(r4 + 0x120) = r8;
    *G<u32>(r4 + 0x124) = r8;
    *G<u32>(r4 + 0x128) = r8;
    *G<u32>(r4 + 0x250) = r8;
    t26 = (u32)sub_36C43C(r4 + 0x258, r4, 0, r3);
    *G<u32>(r4 + 0x12c) = r8;
    *G<u32>(r4 + 0x130) = r8;
    *G<u32>(r4 + 0x3a0) = r8;
    *G<u32>(r4 + 0x3a4) = r8;
    *G<u32>(r4 + 0x3a8) = r8;
    *G<u32>(r4 + 0x3ac) = r8;
    *G<u32>(r4 + 0x3b0) = r8;
    t27 = (u32)sub_356B7C();
    t28 = (u32)(s32)*G<s8>(0x54cc6c);
    t29 = (u32)(s32)*G<s8>(0x59eb04);
    if ((t29 & t28) != 0) { *G<u8>(0x5b1c58) = (((t29 & t28) != 0) ? 1 : t29); }
    if ((t29 & t28) == 0) { *G<u8>(0x5b1c58) = r8; }
    t30 = *G<u32>(r4 + 0x64);
    t32 = (u32)sub_34A204(*G<u32>(0x59eb08), t30, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return r4;
}

// 0x349870: machine-generated draft
// not decompiled yet: sub_305CCC, sub_349880
GFUNC(0x349870, u32, sub_349870, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = (u32)sub_349880(r0, r1, r2, r3, f0, f1, 0, 0, f2, f3);
    return sub_305CCC(t1, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
}

// 0x349880: machine-generated draft
// not decompiled yet: sub_29A7FC, sub_29A810, sub_29C2D8, sub_29FAC4, sub_29FEA8, sub_2A04D8, sub_2A5094, sub_301214, sub_301288, sub_303398, sub_305CD0, sub_3401B8, sub_340A20, sub_348F0C, sub_34A45C, sub_361D08, sub_36C8CC, sub_47A37C
GFUNC(0x349880, u32, sub_349880, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t10{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t23{}, t24{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t39{}, t4{}, t41{}, t42{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t50{};
    bool cnd_349a20{};
    const Frame fr(24);   // 24 bytes of locals
    *G<u32>(r0) = 0x4ce57c;
    t1 = (u32)sub_348F0C(r0, r1, r2, r3, f0, f1, 0, 0, f2, f3);
    t2 = *G<u32>(r0 + 0xbc);
    if (t2 != 0) { t3 = (u32)sub_3401B8(((t2 != 0) ? r0 : t1), 0, 0, 0); }
    t4 = (u32)sub_2A5094();
    t5 = (u32)sub_301288(fr + 0, t4, 0, 0);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = 0x4cfcb4;
    r0 = t5;
L_3498c0:
    t6 = *G<u32>(r4 + 0x138);
    t7 = *G<u32>(r4 + 0x13c);
    r0 = t6;
    r1 = t7;
    if (t6 == t7) {
        *G<u32>(fr + 0) = r5;
        t8 = (u32)sub_301214(fr + 0);
        t9 = xr.r1;
        r0 = t8;
        r1 = t9;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_349950;
    }
    t10 = *G<u16>(r0);
    t13 = vcallx(r4, 4, t10, *G<u32>(*G<u32>(r4) + 0x10), r3, 0.0f, 0.0f, *G<u32>(fr + 0));
    r1 = 0;
    r0 = t13;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t13 != 0) goto L_3498c0;
    t14 = *G<u8>(fr + 4);
    *G<u32>(fr + 0) = r5;
    r0 = t14;
    if (t14 == 0) goto L_349950;
    t15 = *G<u32>(fr + 8);
    t16 = *G<u8>(t15 + 0x2c);
    r0 = t15;
    r1 = ((t16 == 2) ? 1 : t16);
    if (t16 != 2) {
        t17 = *G<u8>(r0 + 0x2c);
        r1 = ((t17 != 1) ? 0 : t17);
        if (t17 == 1) goto L_349a14;
    }
    if (r1 == 0) goto L_349948;
L_349940:
    t18 = (u32)sub_303398(r0);
    t19 = xr.r1;
    r0 = t18;
    r1 = t19;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_349948:
    *G<u8>(fr + 4) = 0;
    r0 = 0;
L_349950:
    t20 = *G<u32>(r4 + 0x1c8);
    t23 = vcallx(t20, 2, *G<u32>(*G<u32>(t20) + 8), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
    t46 = xr.s3;
    t45 = xr.s2;
    t44 = xr.s1;
    t43 = xr.s0;
    t24 = *G<u32>(r4 + 0x1c8);
    r0 = t24;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t43;
    f1 = t44;
    f2 = t45;
    f3 = t46;
    if (t24 != 0) {
        t27 = vcallx(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
        t50 = xr.s3;
        t49 = xr.s2;
        t48 = xr.s1;
        t47 = xr.s0;
        r1 = 0;
        r0 = t27;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t47;
        f1 = t48;
        f2 = t49;
        f3 = t50;
    }
    t28 = (u32)sub_361D08(r4 + 0x1cc, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    t29 = (u32)sub_29FEA8(r4 + 0x1a8, 0, 0, 0, 0.0f, 0.0f);
    t30 = (u32)sub_29C2D8(0, 0, 0, 0);
    t31 = (u32)sub_34A45C(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t32 = (u32)sub_36C8CC(r4 + 0x258, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t33 = (u32)sub_2A04D8(t32 - 0x78, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t34 = (u32)sub_47A37C(t33 - 0x14);
    t35 = (u32)sub_29FAC4(t34 - 0x24, 0, 0, 0, 0.0f, 0.0f);
    t36 = (u32)sub_29A810(t35 - 8, 0, 0, 0);
    t37 = (u32)sub_29A7FC(t36 - 0x5c);
    t39 = (u32)sub_305CD0(*G<u32>(t37 - 0xc), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_340A20(t37 - 0x144, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
L_349a14:
    t41 = *G<u32>(r0 + 0x28);
    r1 = t41;
    if (t41 == 0) goto L_349948;
    t42 = *G<u32>(0x5410cc);
    cnd_349a20 = (r1 & ~t42) == 0;
    r2 = t42;
    r1 = r1 & ~t42;
    if (cnd_349a20) goto L_349940;
    goto L_349948;
}

// 0x349a40: machine-generated draft
GFUNC(0x349a40, u32, sub_349A40, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x349a44: machine-generated draft
GFUNC(0x349a44, u32, sub_349A44, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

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

// 0x349bb8: machine-generated draft
// not decompiled yet: sub_2FF778, sub_303398, sub_3033BC
GFUNC(0x349bb8, u32, sub_349BB8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t9{};
    bool cnd_349c0c{}, cnd_349c60{};
    t1 = *G<u8>(0x54cc54);
    r4 = r0;
    r7 = r1;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u8>(0x5fb408);
        r0 = 0x5fb3dc;
        r6 = (r2 & 0xffffff00) | 1;
        r5 = 0x5fb3dc;
        r1 = t2;
        r8 = 0x5410cc;
        r2 = r2 & 0xffffff00;
        if (t2 != 2) {
            t3 = *G<u8>(r0 + 0x2c);
            r1 = t3;
            if (t3 != 1) goto L_349c20;
            t4 = *G<u32>(r0 + 0x28);
            r1 = t4;
            if (t4 == 0) goto L_349c20;
            t5 = *G<u32>(r8);
            cnd_349c0c = (r1 & ~t5) != 0;
            r2 = t5;
            r1 = r1 & ~t5;
            if (cnd_349c0c) goto L_349c20;
        }
        t6 = (u32)sub_3033BC(r0, 0, 0, r3);
        t7 = xr.r1;
        r0 = t6;
        r1 = t7;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    L_349c20:
        *G<u16>(r4 + 4) = *G<u16>(r4 + 4) + 1;
        r0 = (u32)(s32)(s8)r6;
        if ((u32)(s32)(s8)r6 == 0) goto L_349c8c;
        t9 = *G<u8>(r5 + 0x2c);
        r1 = t9;
        r0 = r5;
        if (t9 != 2) {
            t10 = *G<u8>(r0 + 0x2c);
            r1 = t10;
            if (t10 != 1) goto L_349c8c;
            t11 = *G<u32>(r0 + 0x28);
            r1 = t11;
            if (t11 == 0) goto L_349c8c;
            t12 = *G<u32>(r8);
            cnd_349c60 = (r1 & ~t12) != 0;
            r2 = t12;
            r1 = r1 & ~t12;
            if (cnd_349c60) goto L_349c8c;
        }
        t13 = (u32)sub_303398(r0);
        t14 = xr.r1;
        r0 = t13;
        r1 = t14;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        t15 = *G<u16>(r4 + 4);
        *G<u16>(r4 + 4) = t15 + 1;
        r0 = t15 + 1;
    }
L_349c8c:
    t16 = (u32)sub_2FF778(0x14, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    r0 = t16;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t16 != 0) {
        t17 = *G<u32>(0x4b6d6c);
        t18 = *G<u32>(0x4b6d70);
        *G<u32>(r0 + 8) = t17;
        *G<u32>(r0 + 0xc) = t18;
        *G<u32>(r0 + 0x10) = r7;
        *G<u32>(r0) = 0x4cfb70;
        *G<u32>(r0 + 4) = r4;
        r2 = t18;
        r5 = r0 + 8;
        r3 = 0x4cfb70;
        r1 = t17;
    }
    return r0;
}

// 0x349cd0: machine-generated draft
// not decompiled yet: sub_305CCC
GFUNC(0x349cd0, u32, sub_349CD0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    return sub_305CCC(r0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
}

// 0x349cd4: machine-generated draft
GFUNC(0x349cd4, u32, sub_349CD4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x349cd8: machine-generated draft
GFUNC(0x349cd8, u32, sub_349CD8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r14{};
    u32 t11{}, t13{}, t3{}, t4{}, t5{}, t7{}, t8{}, t9{};
    r4 = r0;
    r5 = 0x5d4c40;
L_349ce4:
    t3 = vcall(r4, 10, *G<u32>(*G<u32>(r4) + 0x28), r2, r3);
    t4 = *G<u8>(r4 + 0x1d);
    r0 = t4;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t4 == 4) {
        t5 = *G<u32>(r4 + 0x4c);
        if ((t5 & 1) == 0) { t7 = *G<u32>(r4 + 0x48); }
        r1 = (((t5 & 1) == 0) ? t7 : t5);
        r0 = r4 + 0x44;
        r2 = r4 + (u32)((s32)t5 >> 1);
        if ((t5 & 1) != 0) {
            t8 = *G<u32>(r2);
            t9 = *G<u32>(r0 + 4);
            r1 = *G<u32>(t8 + t9);
            r0 = t9;
        }
        t11 = fcall(r1, r2, r1, r2, r3);
        *G<u32>(r4 + 0x40) = *G<u32>(r4 + 0x40) + 1;
        t13 = *G<u8>(r4 + 0x1d);
        r0 = t13;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t13 == 4) goto L_349ce4;
    }
    return r0;
}

// 0x349d50: machine-generated draft
// not decompiled yet: sub_2A3D8C, sub_305CCC
GFUNC(0x349d50, u32, sub_349D50, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    *G<u32>(r0) = 0x4ce5cc;
    t1 = (u32)sub_2A3D8C(r0);
    return sub_305CCC(t1, 0, r2, r3, f0, f1, 0, 0, f2, f3);
}

// 0x349d6c: machine-generated draft
// not decompiled yet: sub_34B824
GFUNC(0x349d6c, u32, sub_349D6C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t2{};
    bool cnd_349d6c{};
    t2 = (u32)sub_34B824(*G<u32>(r0), r1, r2);
    cnd_349d6c = r3 == 0;
    r4 = r1;
    r0 = t2;
    r6 = r2;
    r5 = r3;
    r14 = 0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    if (!(cnd_349d6c)) {
        *G<u16>((r4 + (r6 << 1)) - 2) = 0;
        r1 = r4 + (r6 << 1);
        r0 = 0;
    }
    return r0;
}

// 0x349d9c: machine-generated draft
GFUNC(0x349d9c, u32, sub_349D9C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    return vcallx(r0, 14, 0, r2, r3, f0, f1, 0, 0, f2, f3);
}

// 0x349dcc: machine-generated draft
GFUNC(0x349dcc, u32, sub_349DCC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 1;
}

// 0x349dd4: machine-generated draft
GFUNC(0x349dd4, u32, sub_349DD4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x349dd8: machine-generated draft
GFUNC(0x349dd8, u32, sub_349DD8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    u32 fl_349de4a{}, fl_349de4b{};
    if (!((r1 == 0x80) || (r1 == 0x100))) {
        t1 = *G<u16>(r0 + 0x10);
        fl_349de4a = t1;
        fl_349de4b = 0x10;
        r2 = t1;
        if (t1 != 0x10) {
            if ((s32)fl_349de4a < (s32)fl_349de4b) {
                if (r2 == 1) goto L_349e38;
                if (r2 == 2) goto L_349e50;
                if (r2 == 4) goto L_349e5c;
                if (r2 != 8) goto L_349eb4;
                goto L_349e70;
            }
            if (r2 == 0x20) goto L_349e84;
            if (r2 == 0x40) goto L_349ea4;
            if ((r2 == 0x80) || (r2 == 0x100)) goto L_349ebc;
            goto L_349eb4;
        L_349e38:
            if (r1 == 2) goto L_349ebc;
            if ((r1 == 0x10) || (r1 == 0x40)) goto L_349ebc;
            goto L_349eb4;
        L_349e50:
            if (r1 != 4) goto L_349eb4;
            goto L_349ebc;
        L_349e5c:
            if (r1 == 8) goto L_349ebc;
            if (r1 == 0x10) goto L_349ebc;
            goto L_349eb4;
        L_349e70:
            if (r1 == 4) goto L_349ebc;
            if (r1 == 0x20) goto L_349ebc;
            goto L_349eb4;
        L_349e84:
            t2 = *G<u32>(r0 + 0x14);
            r0 = t2;
            if ((t2 != 0) || (r1 != 0x10)) goto L_349eb4;
            goto L_349ebc;
        }
        if (r1 != 0x40) goto L_349eb4;
        goto L_349ebc;
    L_349ea4:
        if (r1 == 1) goto L_349ebc;
        if (r1 == 2) goto L_349ebc;
    L_349eb4:
        return 0;
    }
L_349ebc:
    return 1;
}

// 0x349ec4: machine-generated draft
GFUNC(0x349ec4, u32, sub_349EC4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 1;
}

// 0x349ecc: machine-generated draft
GFUNC(0x349ecc, u32, sub_349ECC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 1;
}

// 0x349ed4: machine-generated draft
GFUNC(0x349ed4, u32, sub_349ED4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 1;
}

// 0x349edc: machine-generated draft
// not decompiled yet: sub_29A63C, sub_2A7838, sub_2CD318, sub_3006C8, sub_3006D8, sub_300744, sub_300750, sub_373E8C
GFUNC(0x349edc, u32, sub_349EDC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f2{}, f3{};
    u32 t1{}, t11{}, t12{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    const Frame fr(104);   // 104 bytes of locals
    t1 = (u32)sub_29A63C(r1, 0, r2, r3, f0, f1);
    t2 = (u32)sub_2CD318(fr + 0x40);
    *G<u32>(fr + 0) = fr + 0x40;
    t3 = (u32)sub_373E8C(((r2 == 0) ? 0 : ((r2 != 0) ? 1 : (fr + 0x40))), r2, 0x166460, r1, 0.0f, 0.0f, *G<u32>(fr + 0));
    r5 = r0;
    r6 = r2;
    r4 = r1;
    r3 = 0;
    r14 = 0;
    r0 = t3;
    r1 = 0;
    r2 = 0;
    if (t3 != 0) {
        t4 = *G<u32>(fr + 0x40);
        t5 = *G<u32>(fr + 0x44);
        t6 = *G<u32>(fr + 0x48);
        *G<u32>(r5) = t4;
        *G<u32>(r5 + 4) = t5;
        *G<u32>(r5 + 8) = t6;
        return t4;
    }
    t7 = (u32)sub_300750(fr + 8, 0xa, r6, 0, f0, f1, 0, 0, f2, f3);
    t8 = (u32)sub_300744(fr + 8);
    r2 = 0;
    r1 = 0;
    r0 = t8;
    r3 = 0;
    r14 = 0;
    r6 = 0x12a;
L_349f60:
    t11 = vcallx(r4, 14, *G<u32>(*G<u32>(r4) + 0x38), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
    r0 = t11;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t11 != 0x40) {
        t12 = (u32)sub_3006D8(fr + 8, 0, r6, 0x4b6dd8);
        r3 = 0;
        r2 = 0;
        r0 = t12;
        r1 = 0;
        r14 = 0;
        if (t12 != 0) goto L_349f60;
    }
    t15 = vcallx(r4, 14, *G<u32>(*G<u32>(r4) + 0x38), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
    r0 = t15;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t15 != 0x40) {
        *G<u32>(fr + 0) = 0x8001000b;
        t16 = (u32)sub_2A7838(fr + 0x4c, fr + 0);
        t17 = (u32)sub_3006C8(fr + 8);
        t18 = *G<u32>(fr + 0x4c);
        t19 = *G<u32>(fr + 0x50);
        t20 = *G<u32>(fr + 0x54);
        *G<u32>(r5) = t18;
        *G<u32>(r5 + 4) = t19;
        *G<u32>(r5 + 8) = t20;
        return t18;
    }
    *G<u32>(fr + 0) = 0x10001;
    t21 = (u32)sub_2A7838(fr + 0x4c, fr + 0);
    t22 = (u32)sub_3006C8(fr + 8);
    t23 = *G<u32>(fr + 0x4c);
    t24 = *G<u32>(fr + 0x50);
    t25 = *G<u32>(fr + 0x54);
    *G<u32>(r5) = t23;
    *G<u32>(r5 + 4) = t24;
    *G<u32>(r5 + 8) = t25;
    return t23;
}

// 0x34a02c: machine-generated draft
GFUNC(0x34a02c, u32, sub_34A02C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t10{}, t11{}, t3{}, t4{}, t7{};
    *G<u32>(r0) = 0x4ce600;
    *G<u32>(r0 + 4) = r1;
    *G<u32>(r0 + 8) = r2;
    t3 = vcallx(r1, 13, *G<u32>(*G<u32>(r1) + 0x34), r2, r3, f0);
    r5 = r0;
    r4 = r1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t3;
    r1 = 0;
    if (t3 != 0) {
        t4 = *G<u16>(r4 + 0x10);
        r0 = t4;
        r6 = ((t4 == 4) ? 8 : r6);
        if (t4 == 4) {
            t7 = vcall(r4, 12, r6, *G<u32>(*G<u32>(r4) + 0x30), r3);
            r0 = t7;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t7 != 0) {
                t10 = vcall(r4, 5, r6, *G<u32>(*G<u32>(r4) + 0x14), r3);
                *G<u16>(r4 + 0x10) = r6;
                r0 = t10;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
        }
        t11 = *G<u32>(r4 + 0x14);
        *G<u32>(r4 + 0x14) = t11 + 1;
        r1 = t11 + 1;
        r0 = 1;
    }
    *G<u8>(r5 + 0xc) = r0;
    return r5;
}

// 0x34a0bc: machine-generated draft
GFUNC(0x34a0bc, u32, sub_34A0BC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t11{}, t2{}, t3{}, t4{}, t6{}, t7{}, t8{};
    t1 = *G<u8>(r0 + 0xc);
    *G<u32>(r0) = 0x4ce600;
    r5 = r0;
    r1 = t1;
    r0 = 0x4ce600;
    if (t1 != 0) {
        t2 = *G<u32>(r5 + 4);
        t3 = *G<u32>(t2 + 0x14);
        *G<u32>(t2 + 0x14) = t3 - 1;
        r4 = t2;
        r0 = t3 - 1;
        if (t3 == 1) {
            t4 = *G<u16>(r4 + 0x10);
            t6 = *G<u32>(*G<u32>(r4) + 0x30);
            r0 = r4;
            r1 = ((t4 != 8) ? 0x10 : ((t4 == 8) ? 4 : r6));
            r2 = t6;
            r6 = ((t4 != 8) ? 0x10 : ((t4 == 8) ? 4 : r6));
            if (t4 != 8) {
                t7 = fcallx(r2, r0, r1, r2, r3, f0, f1);
                r0 = t7;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t7 == 0) goto L_34a148;
            } else {
                t8 = fcallx(r2, r0, r1, r2, r3, f0, f1);
                r0 = t8;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t8 == 0) goto L_34a148;
            }
            t11 = vcall(r4, 5, r6, *G<u32>(*G<u32>(r4) + 0x14), r3);
            *G<u16>(r4 + 0x10) = r6;
            r0 = t11;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
L_34a148:
    return r5;
}

// 0x34a154: machine-generated draft
// not decompiled yet: sub_2A7440
GFUNC(0x34a154, u32, sub_34A154, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    return sub_2A7440(r0 + 8, r1, r2, r3, f0, f1, 0, 0, f2, f3);
}

// 0x34a15c: machine-generated draft
GFUNC(0x34a15c, u32, sub_34A15C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t3{}, t6{};
    r4 = r0;
    r5 = r1;
    if (r2 == 0) {
        t3 = vcallx(r4, 12, r1, *G<u32>(*G<u32>(r4) + 0x30), r3, f0);
        r0 = t3;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        if (t3 == 0) goto L_34a1a4;
    }
    t6 = vcall(r4, 5, r5, *G<u32>(*G<u32>(r4) + 0x14), r3);
    *G<u16>(r4 + 0x10) = r5;
    r0 = 1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_34a1a4:
    return r0;
}

// 0x34a1a8: machine-generated draft
GFUNC(0x34a1a8, u32, sub_34A1A8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(r0 + 0x18);
    if (t1 != 0) { *G<u32>(r0 + 0x18) = ((t1 != 0) ? 0 : t1); }
    if (r1 != 0) { *G<u32>(r0 + 0x18) = r1; }
    return r0;
}

// 0x34a1c4: machine-generated draft
GFUNC(0x34a1c4, u32, sub_34A1C4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u16>(r0 + 0x10);
}

// 0x34a1cc: machine-generated draft
// not decompiled yet: sub_2A526C, sub_2A74F4, sub_305CCC
GFUNC(0x34a1cc, u32, sub_34A1CC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{}, t3{};
    *G<u32>(r0) = 0x4ce610;
    t1 = *G<u32>(r0 + 0x18);
    if (t1 != 0) { *G<u32>(r0 + 0x18) = ((t1 != 0) ? 0 : t1); }
    t2 = (u32)sub_2A74F4(r0 + 8, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t3 = (u32)sub_2A526C(t2 - 8);
    return sub_305CCC(t3, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
}

// 0x34a204: machine-generated draft
// not decompiled yet: sub_2A5030, sub_2FF778, sub_2FF77C, sub_3227A0
GFUNC(0x34a204, u32, sub_34A204, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t1{}, t11{}, t13{}, t14{}, t15{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_34a278{}, cnd_34a2c4{};
    t1 = *G<u8>(0x5b1c58);
    r6 = r0;
    r10 = r1;
    r8 = 0x5b1c58;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r8 + 4);
        r0 = t2;
        r9 = 0;
        if (t2 == 0) {
            t3 = (u32)sub_2FF778(0x20, 0, r2, r3, f0, f1, 0, 0, f2, f3);
            r0 = t3;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t3 != 0) {
                *G<u32>(r0 + 4) = r9;
                *G<u32>(r0 + 8) = r9;
                *G<u32>(r0 + 0xc) = r9;
                t4 = (u32)sub_2FF77C(((r6 >= 0x20) ? r6 : 0x20) << 2, 0, r2, r3, f0, f1, 0, 0, f2, f3);
                *G<u32>(r0 + 4) = t4;
                r4 = r0 + 4;
                r7 = ((r6 >= 0x20) ? r6 : 0x20);
                r5 = 0;
                r1 = r6;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r0 = t4;
                if (r6 != 0) {
                L_34a278:
                    if (r0 != 0) { *G<u32>(r0) = r5; }
                    cnd_34a278 = r1 != 1;
                    r1 = r1 - 1;
                    r0 = r0 + 4;
                    if (cnd_34a278) goto L_34a278;
                }
                t5 = *G<u32>(r4);
                *G<u32>(r4 + 8) = t5 + (r7 << 2);
                *G<u32>(r4 + 4) = t5 + (r6 << 2);
                *G<u32>(r4 + 0xc) = r9;
                *G<u32>(r4 + 0x10) = r9;
                *G<u32>(r4 + 0x14) = r9;
                *G<u32>(r4 + 0x18) = r6;
                r0 = r4 - 4;
                r1 = t5 + (r6 << 2);
                r4 = r4 + 0x14;
            }
            *G<u32>(r8 + 4) = r0;
            r5 = 0;
            if (r6 > 0) {
            L_34a2c4:
                t6 = (u32)sub_2FF778(0x1c, 0, r2, r3, f0, f1, 0, 0, f2, f3);
                if (t6 != 0) { t7 = (u32)sub_2A5030(t6, r10, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
                t8 = *G<u32>(r8 + 4);
                t9 = *G<u32>(t8 + 4);
                *G<u32>(t9 + (*G<u32>(t8 + 0x10) << 2)) = ((t6 != 0) ? t7 : t6);
                t11 = *G<u32>(t8 + 0x10);
                t13 = (u32)sub_3227A0(t11 + 1, *G<u32>(t8 + 0x1c));
                t14 = xr.r1;
                *G<u32>(t8 + 0x10) = t14;
                t15 = *G<u32>(t8 + 0x18);
                *G<u32>(t8 + 0x18) = t15 + 1;
                cnd_34a2c4 = (r5 + 1) < r6;
                r0 = t15 + 1;
                r1 = t14;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r4 = t8;
                r5 = r5 + 1;
                if (cnd_34a2c4) goto L_34a2c4;
            }
        }
        *G<u32>(r8 + 8) = r9;
    }
    return r0;
}

// 0x34a320: machine-generated draft
// not decompiled yet: sub_2A5030, sub_2FF778, sub_303398, sub_3033BC, sub_3227A0
GFUNC(0x34a320, u32, sub_34A320, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t1{}, t10{}, t11{}, t13{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_34a398{}, cnd_34a434{};
    t1 = *G<u8>(0x5b1c58);
    r4 = r0;
    r8 = 0x5b1c58;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u8>(0x60acc4);
        r0 = 0x60ac98;
        r6 = 0;
        r5 = 0x60ac98;
        r1 = t2;
        r7 = (r2 & 0xffffff00) | 1;
        r9 = 0x5410cc;
        r2 = r2 & 0xffffff00;
        if (t2 == 2) goto L_34a3a4;
        t3 = *G<u8>(r0 + 0x2c);
        r1 = t3;
        if (t3 == 1) goto L_34a38c;
        goto L_34a3ac;
    }
    t4 = (u32)sub_2FF778(0x1c, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    r0 = t4;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t4 == 0) goto L_34a44c;
    return sub_2A5030(r0, r4, 0, r3, f0, f1, 0, 0, f2, f3);
L_34a38c:
    t5 = *G<u32>(r0 + 0x28);
    r1 = t5;
    if (t5 == 0) goto L_34a3ac;
    t6 = *G<u32>(r9);
    cnd_34a398 = (r1 & ~t6) != 0;
    r2 = t6;
    r1 = r1 & ~t6;
    if (cnd_34a398) goto L_34a3ac;
L_34a3a4:
    t7 = (u32)sub_3033BC(r0, 0, 0, r3);
    t8 = xr.r1;
    r0 = t7;
    r1 = t8;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_34a3ac:
    t9 = *G<u32>(r8 + 4);
    t10 = *G<u32>(t9 + 0x18);
    r4 = t9;
    r10 = 0;
    r0 = t10;
    if (t10 != 0) {
        t11 = *G<u32>(r4 + 0x14);
        t13 = *G<u32>(*G<u32>(r4 + 4) + (t11 << 2));
        *G<u32>(r4 + 0x14) = t11 + 1;
        t15 = (u32)sub_3227A0(t11 + 1, *G<u32>(r4 + 0x1c));
        t16 = xr.r1;
        *G<u32>(r4 + 0x14) = t16;
        t17 = *G<u32>(r4 + 0x18);
        *G<u32>(r4 + 0x18) = t17 - 1;
        *G<u32>(t13 + 0xc) = r10;
        r0 = t17 - 1;
        r1 = t16;
        r6 = t13;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        t18 = *G<u32>(r8 + 8);
        *G<u32>(r8 + 8) = t18 + 1;
        r0 = t18 + 1;
    }
    r0 = (u32)(s32)(s8)r7;
    if ((u32)(s32)(s8)r7 != 0) {
        t19 = *G<u8>(r5 + 0x2c);
        r1 = t19;
        r0 = r5;
        if (t19 != 2) {
            t20 = *G<u8>(r0 + 0x2c);
            r1 = t20;
            if (t20 != 1) goto L_34a448;
            t21 = *G<u32>(r0 + 0x28);
            r1 = t21;
            if (t21 == 0) goto L_34a448;
            t22 = *G<u32>(r9);
            cnd_34a434 = (r1 & ~t22) != 0;
            r2 = t22;
            r1 = r1 & ~t22;
            if (cnd_34a434) goto L_34a448;
        }
        t23 = (u32)sub_303398(r0);
        t24 = xr.r1;
        r0 = t23;
        r1 = t24;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_34a448:
    r0 = r6;
L_34a44c:
    return r0;
}

// 0x34a45c: machine-generated draft
// not decompiled yet: sub_303398, sub_3033BC, sub_305CCC, sub_305CD0, sub_3227A0
GFUNC(0x34a45c, u32, sub_34A45C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t16{}, t17{}, t18{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t31{}, t32{}, t33{}, t34{};
    bool cnd_34a4a8{}, cnd_34a578{};
    t1 = *G<u8>(0x5b1c58);
    r7 = 0x5b1c58;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u8>(0x60acc4);
        r0 = 0x60ac98;
        r6 = (r2 & 0xffffff00) | 1;
        r5 = 0x60ac98;
        r1 = t2;
        r8 = 0x5410cc;
        r2 = r2 & 0xffffff00;
        if (t2 != 2) {
            t3 = *G<u8>(r0 + 0x2c);
            r1 = t3;
            if (t3 != 1) goto L_34a4bc;
            t4 = *G<u32>(r0 + 0x28);
            r1 = t4;
            if (t4 == 0) goto L_34a4bc;
            t5 = *G<u32>(r8);
            cnd_34a4a8 = (r1 & ~t5) != 0;
            r2 = t5;
            r1 = r1 & ~t5;
            if (cnd_34a4a8) goto L_34a4bc;
        }
        t6 = (u32)sub_3033BC(r0, 0, 0, r3);
        t7 = xr.r1;
        r0 = t6;
        r1 = t7;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    L_34a4bc:
        t8 = *G<u32>(r7 + 4);
        r0 = t8;
        r9 = 0;
        if (t8 != 0) {
        L_34a4cc:
            t9 = *G<u32>(r7 + 4);
            t10 = *G<u32>(t9 + 0x18);
            r4 = t9;
            r0 = t10;
            if (t10 != 0) {
                t11 = *G<u32>(r4 + 4);
                t12 = *G<u32>(r4 + 0x14);
                t13 = *G<u32>(t11 + (t12 << 2));
                r0 = t13;
                r4 = r4 + 4;
                r1 = t12;
                if (t13 != 0) {
                    t16 = vcall(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3);
                    t34 = xr.s3;
                    t33 = xr.s2;
                    t32 = xr.s1;
                    t31 = xr.s0;
                    r1 = 0;
                    r0 = t16;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    f0 = t31;
                    f1 = t32;
                    f2 = t33;
                    f3 = t34;
                }
                t17 = *G<u32>(r7 + 4);
                t18 = *G<u32>(t17 + 0x14);
                t20 = (u32)sub_3227A0(t18 + 1, *G<u32>(t17 + 0x1c));
                t21 = xr.r1;
                *G<u32>(t17 + 0x14) = t21;
                t22 = *G<u32>(t17 + 0x18);
                *G<u32>(t17 + 0x18) = t22 - 1;
                r4 = t17;
                r0 = t22 - 1;
                r1 = t21;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                goto L_34a4cc;
            }
            if (r4 != 0) { t23 = *G<u32>(r4 + 4); }
            r0 = ((r4 != 0) ? t23 : r0);
            if (r4 != 0) {
                t24 = (u32)sub_305CD0(r0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
                t26 = (u32)sub_305CCC(r4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
                r0 = t26;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            *G<u32>(r7 + 4) = r9;
        }
        r0 = (u32)(s32)(s8)r6;
        if ((u32)(s32)(s8)r6 != 0) {
            t27 = *G<u8>(r5 + 0x2c);
            r1 = t27;
            r0 = r5;
            if (t27 != 2) {
                t28 = *G<u8>(r0 + 0x2c);
                r1 = t28;
                if (t28 != 1) goto L_34a58c;
                t29 = *G<u32>(r0 + 0x28);
                r1 = t29;
                if (t29 == 0) goto L_34a58c;
                t30 = *G<u32>(r8);
                cnd_34a578 = (r1 & ~t30) != 0;
                r2 = t30;
                r1 = r1 & ~t30;
                if (cnd_34a578) goto L_34a58c;
            }
            return sub_303398(r0);
        }
    }
L_34a58c:
    return r0;
}

// 0x34a59c: machine-generated draft
// not decompiled yet: sub_29A5F0, sub_3216CC, sub_46E8E0, sub_46F7E4
GFUNC(0x34a59c, u32, sub_34A59C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t10{}, t12{}, t14{}, t16{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t31{}, t32{}, t4{}, t5{}, t6{}, t8{};
    float t24{};
    t2 = (u32)sub_46F7E4(*G<u32>(r0 + 0x120) + 0x38, r1);
    t3 = *G<u32>(r1 + 0xc);
    t4 = *G<u32>(r2 + 0x10);
    r4 = r0;
    r6 = r1;
    r5 = r2;
    r3 = 0;
    r14 = 0;
    r0 = t3;
    r1 = t4;
    r2 = t3 + 1;
    if (t4 < (t3 + 1)) {
        t5 = (u32)sub_29A5F0(r5, r2, r2, r3, f0, f1, 0, 0, f2, f3);
        r1 = 0;
        r0 = t5;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t6 = *G<u32>(r4 + 0x120);
    *G<u32>(t6 + 0x48) = *G<u32>(r5 + 0x10);
    t8 = *G<u32>(r4 + 0x120);
    *G<u32>(t8 + 0x44) = *G<u32>(r5 + 8);
    t10 = *G<u32>(r4 + 0x120);
    *G<u32>(t10 + 0x3c) = *G<u32>(r6 + 0xc);
    t12 = *G<u32>(r4 + 0x120);
    *G<u32>(t12 + 0x38) = *G<u32>(r6 + 8);
    t14 = *G<u32>(r4 + 0x120);
    *G<u32>(t14 + 0x44) = *G<u32>(t14 + 0x44) + 1;
    t16 = *G<u32>(r4 + 0x120);
    *G<u32>(t16 + 0x48) = *G<u32>(t16 + 0x48) - 1;
    t19 = (u32)sub_46E8E0(*G<u32>(r4 + 0x120) + 0x38, 4, 0, r3, f0, f1);
    r1 = 0;
    r0 = t19;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t19 == 1) {
        t20 = *G<u32>(r4 + 0x120);
        t21 = *G<u32>(r6 + 0xc);
        t22 = *G<u32>(t20 + 0x4c);
        r0 = t22;
        r1 = t21;
        if (t22 < t21) {
            *G<u32>(r5 + 0xc) = r0 + 1;
            t23 = *G<u32>(r5 + 8);
            t24 = (((s32)f2u((((float)r1 / (float)r0) + 1.0f)) <= (s32)0x437f0000) ? u2f(ftou((((float)r1 / (float)r0) + 1.0f))) : (((float)r1 / (float)r0) + 1.0f));
            t25 = (((s32)f2u((((float)r1 / (float)r0) + 1.0f)) > (s32)0x437f0000) ? 0xff : f2u((((float)r1 / (float)r0) + 1.0f)));
            t26 = (((s32)f2u((((float)r1 / (float)r0) + 1.0f)) <= (s32)0x437f0000) ? ((((s32)f2u((((float)r1 / (float)r0) + 1.0f)) <= (s32)0x437f0000) ? f2u(t24) : t25) & 0xff) : (((s32)f2u((((float)r1 / (float)r0) + 1.0f)) <= (s32)0x437f0000) ? f2u(t24) : t25));
            *G<u8>(t23) = t26;
            f0 = t24;
            f1 = (float)r0;
            f2 = 1.0f;
            r2 = 0x437f0000;
            f3 = (float)r1 / (float)r0;
            r0 = t23;
            r1 = t26;
            goto L_34a6c8;
        }
    }
    t27 = *G<u32>(r6 + 0xc);
    t28 = *G<u32>(r5 + 8);
    *G<u32>(r5 + 0xc) = t27 + 1;
    *G<u8>(t28) = 0;
    t29 = *G<u32>(r6 + 8);
    t31 = (u32)sub_3216CC(t28 + 1, t29, *G<u32>(r6 + 0xc), r3);
    t32 = xr.r1;
    r1 = t32;
    r0 = t31;
    r2 = 0;
    r6 = r6 + 8;
    r3 = 0;
    r14 = 0;
L_34a6c8:
    return 0;
}

// 0x34a6d8: machine-generated draft
// not decompiled yet: sub_29A5F0, sub_3216CC, sub_46F91C, sub_471300
GFUNC(0x34a6d8, u32, sub_34A6D8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t1{}, t10{}, t12{}, t14{}, t15{}, t17{}, t2{}, t20{}, t22{}, t23{}, t25{}, t27{}, t28{}, t3{}, t30{}, t31{}, t4{}, t5{}, t7{}, t8{};
    bool cnd_34a70c{};
    t1 = *G<u32>(r1 + 8);
    t2 = *G<u32>(r1 + 0xc);
    t3 = *G<u8>(t1);
    r5 = r2;
    r4 = r0;
    r6 = r1;
    r10 = 0;
    r2 = t1;
    r1 = t2;
    r0 = t3;
    if (t3 != 0) {
        r9 = 0;
        if (r0 == 0xff) goto L_34a7ac;
        t4 = *G<u32>(r5 + 0x10);
        cnd_34a70c = (r1 * r0) <= t4;
        r0 = r1 * r0;
        r1 = t4;
        if (!(cnd_34a70c)) {
            t5 = (u32)sub_29A5F0(r5, r0 << 1, r2, r3, f0, f1, 0, 0, f2, f3);
            r1 = 0;
            r0 = t5;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    L_34a728:
        r7 = 0;
    L_34a72c:
        t7 = (u32)sub_471300(*G<u32>(r4 + 0x120), r1);
        t8 = *G<u32>(r4 + 0x120);
        *G<u32>(t8 + 0x10) = *G<u32>(r5 + 0x10);
        t10 = *G<u32>(r4 + 0x120);
        *G<u32>(t10 + 0xc) = *G<u32>(r5 + 8);
        t12 = *G<u32>(r4 + 0x120);
        *G<u32>(t12 + 4) = *G<u32>(r6 + 0xc);
        t14 = *G<u32>(r4 + 0x120);
        t15 = *G<u32>(r6 + 8);
        *G<u32>(t14) = t15;
        *G<u32>(*G<u32>(r4 + 0x120)) = t15 + 1;
        t17 = *G<u32>(r4 + 0x120);
        *G<u32>(t17 + 4) = *G<u32>(t17 + 4) - 1;
        t20 = (u32)sub_46F91C(*G<u32>(r4 + 0x120), 4, 0, 0, f0, f1);
        t22 = *G<u32>(*G<u32>(r4 + 0x120) + 0x10);
        r0 = t22 | t20;
        r1 = t22;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r8 = t20;
        if (((t22 | t20) == 0) || ((t20 + 5) == 0)) goto L_34a7c8;
        r9 = 1;
        goto L_34a7f4;
    L_34a7ac:
        t23 = (u32)sub_29A5F0(r5, r1 * 0x41a, r2, r3, f0, f1, 0, 0, f2, f3);
        r0 = t23;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_34a728;
    L_34a7c8:
        t25 = (u32)sub_29A5F0(r5, *G<u32>(r5 + 0x10) << 1, r2, r3, f0, f1, 0, 0, f2, f3);
        r0 = t25;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r7 = r7 + 1;
        if (r9 == 0) {
            if (r7 < 2) {
                if (r8 == 0) goto L_34a72c;
            }
        }
    L_34a7f4:
        if (r8 != 1) {
            r0 = r8 | r9;
            r10 = (((r8 | r9) != 0) ? 1 : (((r8 | r9) == 0) ? 2 : r10));
            goto L_34a838;
        }
        t27 = *G<u32>(*G<u32>(r4 + 0x120) + 0x14);
        *G<u32>(r5 + 0xc) = t27;
        r0 = t27;
    } else {
        *G<u32>(r5 + 0xc) = r1 - 1;
        t28 = *G<u32>(r6 + 0xc);
        t30 = (u32)sub_3216CC(*G<u32>(r5 + 8), r2 + 1, t28 - 1, r3);
        t31 = xr.r1;
        r0 = t30;
        r1 = t31;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_34a838:
    return r10;
}

// 0x34a844: machine-generated draft
// not decompiled yet: sub_2FF778, sub_322234, sub_356F94, sub_46F568, sub_471198
GFUNC(0x34a844, u32, sub_34A844, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t13{}, t2{}, t3{}, t8{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = (u32)sub_356F94(r0, 0, 0, r3);
    *G<u32>(t1) = 0x4ce678;
    t2 = (u32)sub_2FF778(0x70, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    if (t2 != 0) { t3 = (u32)sub_322234(t2, 0x70); }
    *G<u32>(t1 + 0x120) = t2;
    *G<u32>(t2 + 0x20) = 0x14cf1c;
    *G<u32>(*G<u32>(t1 + 0x120) + 0x24) = 0x14cfc0;
    *G<u32>(*G<u32>(t1 + 0x120) + 0x28) = 0;
    t8 = (u32)sub_471198(*G<u32>(t1 + 0x120), 0x4bff3c, 0x38, 0, 0.0f);
    *G<u32>(*G<u32>(t1 + 0x120) + 0x58) = 0x14cf1c;
    *G<u32>(*G<u32>(t1 + 0x120) + 0x5c) = 0x14cfc0;
    *G<u32>(*G<u32>(t1 + 0x120) + 0x60) = 0;
    *G<u32>(fr + 0xc) = 0x38;
    *G<u32>(fr + 8) = 0x4bff3c;
    *G<u32>(fr + 0) = (((r2 + 1) == 0) ? 8 : r2);
    *G<u32>(fr + 4) = 0;
    t13 = (u32)sub_46F568(*G<u32>(t1 + 0x120) + 0x38, 0xffffffff, 8, (((r1 + 1) == 0) ? 0xf : r1), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    return t1;
}

// 0x34a920: machine-generated draft
// not decompiled yet: sub_305CCC, sub_357048, sub_46F488, sub_47114C
GFUNC(0x34a920, u32, sub_34A920, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t2{}, t4{}, t7{}, t8{};
    *G<u32>(r0) = 0x4ce678;
    t2 = (u32)sub_47114C(*G<u32>(r0 + 0x120), 0, r2, r3, f0, f1);
    t4 = (u32)sub_46F488(*G<u32>(r0 + 0x120) + 0x38, 0, 0, 0, 0.0f);
    t7 = (u32)sub_305CCC(*G<u32>(r0 + 0x120), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(r0 + 0x120) = 0;
    t8 = (u32)sub_357048(r0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_305CCC(t8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
}

// 0x34a968: machine-generated draft
// not decompiled yet: sub_2A70BC, sub_303398, sub_3033BC
GFUNC(0x34a968, u32, sub_34A968, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_34a9d4{}, cnd_34aa5c{};
    *G<u32>(r0) = 0x4ce690;
    *G<u32>(r0 + 4) = 0;
    *G<u32>(r0 + 8) = 0;
    t1 = (u32)sub_2A70BC(r0 + 0xc, r1, 0x4ce690, r3);
    *G<u32>(t1 + 8) = 0xffffffff;
    *G<u32>(t1 + 0xc) = 0;
    *G<u32>(t1 + 0x10) = 0;
    *G<u32>(t1 + 0x14) = 0;
    t2 = *G<u8>(0x608aa0);
    r2 = r6 & 0xffffff00;
    r5 = 0x608a74;
    r0 = 0x608a74;
    r1 = t2;
    r3 = 0;
    r14 = 0;
    r4 = t1 - 0xc;
    r7 = 0x5410cc;
    r6 = (r6 & 0xffffff00) | 1;
    if (t2 != 2) {
        t3 = *G<u8>(r0 + 0x2c);
        r1 = t3;
        if (t3 != 1) goto L_34a9e8;
        t4 = *G<u32>(r0 + 0x28);
        r1 = t4;
        if (t4 == 0) goto L_34a9e8;
        t5 = *G<u32>(r7);
        cnd_34a9d4 = (r1 & ~t5) != 0;
        r2 = t5;
        r1 = r1 & ~t5;
        if (cnd_34a9d4) goto L_34a9e8;
    }
    t6 = (u32)sub_3033BC(r0, 0, 0, r3);
    t7 = xr.r1;
    r0 = t6;
    r1 = t7;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_34a9e8:
    t8 = *G<u32>(0x608a64);
    t9 = *G<u32>(0x608a6c);
    r0 = 0x608a60;
    r1 = t8;
    r2 = t9;
    if (t8 != t9) {
        *G<u32>(*G<u32>(r0 + 8) + 4) = r4;
        t11 = *G<u32>(r0 + 8);
        *G<u32>(r4 + 8) = t11;
        *G<u32>(r0 + 8) = r4;
        r2 = t11;
    } else {
        *G<u32>(r0 + 4) = r4;
        *G<u32>(r0 + 8) = r4;
    }
    t12 = *G<u32>(r0 + 0x10);
    *G<u32>(r0 + 0x10) = t12 + 1;
    r1 = t12 + 1;
    r0 = (u32)(s32)(s8)r6;
    if ((u32)(s32)(s8)r6 != 0) {
        t13 = *G<u8>(r5 + 0x2c);
        r1 = t13;
        r0 = r5;
        if (t13 != 2) {
            t14 = *G<u8>(r0 + 0x2c);
            r1 = t14;
            if (t14 != 1) goto L_34aa70;
            t15 = *G<u32>(r0 + 0x28);
            r1 = t15;
            if (t15 == 0) goto L_34aa70;
            t16 = *G<u32>(r7);
            cnd_34aa5c = (r1 & ~t16) != 0;
            r2 = t16;
            r1 = r1 & ~t16;
            if (cnd_34aa5c) goto L_34aa70;
        }
        t17 = (u32)sub_303398(r0);
        t18 = xr.r1;
        r0 = t17;
        r1 = t18;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_34aa70:
    return r4;
}

// 0x34aa88: machine-generated draft
// not decompiled yet: sub_2A74F4, sub_303398, sub_3033BC
GFUNC(0x34aa88, u32, sub_34AA88, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_34aad0{}, cnd_34aaf4{}, cnd_34ab90{};
    *G<u32>(r0) = 0x4ce690;
    t1 = *G<u8>(0x608aa0);
    r4 = r0;
    r6 = (r2 & 0xffffff00) | 1;
    r5 = 0x608a74;
    r1 = t1;
    r7 = 0x5410cc;
    r2 = r2 & 0xffffff00;
    r0 = 0x608a74;
    if (t1 != 2) {
        t2 = *G<u8>(r0 + 0x2c);
        r1 = t2;
        if (t2 != 1) goto L_34aae4;
        t3 = *G<u32>(r0 + 0x28);
        r1 = t3;
        if (t3 == 0) goto L_34aae4;
        t4 = *G<u32>(r7);
        cnd_34aad0 = (r1 & ~t4) != 0;
        r2 = t4;
        r1 = r1 & ~t4;
        if (cnd_34aad0) goto L_34aae4;
    }
    t5 = (u32)sub_3033BC(r0, 0, 0, r3);
    t6 = xr.r1;
    r0 = t5;
    r1 = t6;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_34aae4:
    t7 = *G<u32>(0x608a64);
    t8 = *G<u32>(0x608a6c);
    r0 = t7;
    r2 = 0x608a6c;
    r1 = t8;
L_34aaf4:
    if ((r0 != r1) && (r0 != r4)) { t9 = *G<u32>(((r0 != r1) ? r0 : r3) + 4); }
    cnd_34aaf4 = (r0 != r1) && (r0 != r4);
    r3 = ((r0 != r1) ? r0 : r3);
    r0 = (((r0 != r1) && (r0 != r4)) ? t9 : r0);
    if (cnd_34aaf4) goto L_34aaf4;
    r12 = 0;
    if (r0 != r1) {
        t10 = *G<u32>(r0 + 4);
        t11 = *G<u32>(r0 + 8);
        if (t11 != 0) { *G<u32>(t11 + 4) = t10; }
        *G<u32>(r0 + 8) = r12;
        if (t10 != 0) { *G<u32>(t10 + 8) = t11; }
        *G<u32>(r0 + 4) = r12;
        t12 = *G<u32>(0x608a64);
        if (t12 == r0) { *G<u32>(0x608a64) = t10; }
        t13 = *G<u32>(0x608a68);
        if (t13 == r0) { *G<u32>(0x608a68) = t11; }
        t14 = *G<u32>(0x608a70);
        *G<u32>(0x608a70) = t14 - 1;
        r1 = t13;
        r3 = t11;
        r2 = 0x608a60;
        r8 = t12;
        r12 = r0;
        r0 = t14 - 1;
    }
    r0 = (u32)(s32)(s8)r6;
    if ((u32)(s32)(s8)r6 != 0) {
        t15 = *G<u8>(r5 + 0x2c);
        r1 = t15;
        r0 = r5;
        if (t15 != 2) {
            t16 = *G<u8>(r0 + 0x2c);
            r1 = t16;
            if (t16 != 1) goto L_34aba4;
            t17 = *G<u32>(r0 + 0x28);
            r1 = t17;
            if (t17 == 0) goto L_34aba4;
            t18 = *G<u32>(r7);
            cnd_34ab90 = (r1 & ~t18) != 0;
            r2 = t18;
            r1 = r1 & ~t18;
            if (cnd_34ab90) goto L_34aba4;
        }
        t19 = (u32)sub_303398(r0);
        t20 = xr.r1;
        r0 = t19;
        r1 = t20;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_34aba4:
    t21 = (u32)sub_2A74F4(r4 + 0xc, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return t21 - 0xc;
}

// 0x34abc4: machine-generated draft
GFUNC(0x34abc4, u32, sub_34ABC4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = *G<u32>(r0 + 0x20);
    t2 = *G<u32>(r0 + 0x1c);
    t3 = *G<u32>(r0 + 0x14);
    *G<u32>(r0 + 0x20) = t1 + 1;
    *G<u32>(r0 + 0x1c) = t2 + r1;
    t4 = *G<u32>(r0 + 0x18);
    *G<u32>(r0 + 0x14) = ((t3 >= r1) ? r1 : t3);
    *G<u32>(r0 + 0x18) = ((t4 >= r1) ? t4 : r1);
    return r0;
}

// 0x34ac00: machine-generated draft
GFUNC(0x34ac00, u32, sub_34AC00, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 4) = r1;
    *G<u32>(r0) = 0x4ce6c0;
    if (r1 == 0) { *G<u32>(r0 + 4) = ((r1 == 0) ? 0x60ad2c : r1); }
    return r0;
}

// 0x34ac24: machine-generated draft
// not decompiled yet: sub_305CCC
GFUNC(0x34ac24, u32, sub_34AC24, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    return sub_305CCC(r0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
}

// 0x34ac28: machine-generated draft
// not decompiled yet: sub_29D480, sub_2FF778, sub_3227A0, sub_34DBE4
GFUNC(0x34ac28, u32, sub_34AC28, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t1{}, t2{};
    const Frame fr(64, 32);   // 32 bytes of locals, 8 stack arguments
    *G<u32>(fr + 32) = a4;
    *G<u32>(fr + 36) = a5;
    *G<u32>(fr + 40) = a6;
    *G<u32>(fr + 44) = a7;
    *G<u32>(fr + 48) = a8;
    *G<u32>(fr + 52) = a9;
    *G<u32>(fr + 56) = a10;
    *G<u32>(fr + 60) = a11;
    t1 = *G<float>(fr + 0x20);
    t2 = *G<float>(fr + 0x24);
    t4 = (u32)sub_3227A0(r2, *G<u32>(r0 + 8));
    t5 = xr.r1;
    t6 = *G<u32>(r0 + 4);
    t7 = (u32)sub_2FF778(0xc, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    if (t7 != 0) { t8 = (u32)sub_29D480(t7); }
    *G<float>(fr + 0) = t1;
    *G<float>(fr + 4) = t2;
    t9 = (u32)sub_34DBE4(r1, ((t7 != 0) ? t8 : t7), r3, t5 + t6, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    return t9;
}

// 0x34ac90: machine-generated draft
// not decompiled yet: sub_29D480, sub_3227A0, sub_34DAFC, sub_34DE48
GFUNC(0x34ac90, u32, sub_34AC90, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    const Frame fr(32);   // 32 bytes of locals
    t2 = (u32)sub_3227A0(r2, *G<u32>(r1 + 8));
    t3 = xr.r1;
    t4 = *G<u32>(r1 + 4);
    t5 = (u32)sub_29D480(fr + 0);
    t6 = (u32)sub_34DAFC(r0, fr + 0, r3, t3 + t4, f0, f1, 0, 0, f2, f3);
    t7 = (u32)sub_34DE48(fr + 0);
    return t7;
}

// 0x34ace4: machine-generated draft
GFUNC(0x34ace4, u32, sub_34ACE4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 8) = 0x400;
    *G<u32>(r0) = 0x4ce6e4;
    *G<u32>(r0 + 4) = 0xfde8;
    return r0;
}

// 0x34ad04: machine-generated draft
GFUNC(0x34ad04, u32, sub_34AD04, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x34ad08: machine-generated draft
// not decompiled yet: sub_2A5688, sub_2CD380, sub_2FF77C, sub_305CD0, sub_31C0B4, sub_31EAA4, sub_31EC28, sub_3204C0, sub_320530
GFUNC(0x34ad08, u32, sub_34AD08, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{}, r14{};
    u32 t1{}, t10{}, t12{}, t13{}, t14{}, t15{}, t18{}, t19{}, t2{}, t21{}, t23{}, t24{}, t25{}, t26{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t35{}, t38{}, t39{}, t4{}, t42{}, t43{}, t44{}, t45{}, t47{}, t48{}, t5{}, t8{}, t9{};
    float t16{}, t17{}, t20{};
    const Frame fr(72);   // 72 bytes of locals
    t1 = *G<u8>(0x59ea60);
    r4 = r0;
    r6 = 0x59ea60;
    r0 = t1;
    if (t1 == 0) {
        t2 = *G<u32>(r4 + 0xc);
        t3 = *G<u32>(t2 + 4);
        r1 = t2;
        r0 = t3;
        if (t3 == 0) {
            t4 = *G<u32>(r4 + 0x18);
            *G<u32>(r1 + 8) = t4;
            t5 = (u32)sub_2FF77C(t4 + 0x1003, 0, r2, r3, f0, f1, 0, 0, f2, f3);
            *G<u32>(t5) = t4 + 0xfff;
            *G<u32>(*G<u32>(r4 + 0xc) + 4) = t5 + 4;
            *G<u32>(((t5 + 0x1003) >> 0xc) << 0xc) = 0xcc;
            r0 = ((t5 + 0x1003) >> 0xc) << 0xc;
            r5 = t4 + 0xfff;
            r1 = 0xcc;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    t8 = *G<u32>(*G<u32>(r4 + 0xc));
    r0 = t8;
    r7 = 0;
    if (t8 == 0) {
        t9 = (u32)sub_2FF77C(8, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        r0 = t9;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t9 != 0) {
            *G<u32>(r0) = r7;
            *G<u8>(r0 + 4) = 1;
            r1 = 1;
        }
        t10 = *G<u32>(r4 + 0xc);
        *G<u32>(t10) = r0;
        r1 = t10;
    }
    *G<u8>(*G<u32>(r4 + 0xc) + 0xc) = r7;
    t12 = *G<u32>(r4 + 0x20);
    t13 = *G<u8>(r6);
    t14 = *G<u32>(r4 + 0xc);
    t15 = *G<u32>(t14);
    r0 = ((t12 == 0x80000000) ? 0xfffffffe : t12);
    r12 = 0x12c620;
    r5 = 0x12c63c;
    r2 = 0x34afbc;
    r1 = t14;
    r6 = 0x12c630;
    r3 = 4;
    r8 = t15;
    if (t13 != 0) {
        *G<u32>(fr + 0x10) = r4;
        t16 = *G<float>(r4 + 0x14);
        t17 = *G<float>(r4 + 0x18);
        *G<u32>(fr + 0x18) = r3;
        *G<u32>(fr + 0x1c) = r12;
        *G<u32>(fr + 0x20) = r5;
        *G<u32>(fr + 0x24) = r6;
        *G<float>(fr + 0) = t17;
        *G<float>(fr + 4) = t16;
        *G<u32>(fr + 8) = r0;
        t18 = (u32)sub_2CD380(r8, fr + 0x18, r2, fr + 0x10, t16, t17, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        r1 = 0;
        r3 = 0;
        r0 = t18 & 0x7e00000;
        r2 = 0;
        r14 = 0;
        r5 = t18;
        if ((t18 & 0x7e00000) == 0x600000) goto L_34aec0;
        r1 = r5 >> 0x1f;
        r0 = r5;
        if ((r5 >> 0x1f) == 0) goto L_34aec0;
    } else {
        *G<u32>(fr + 0x14) = r4;
        t19 = *G<u32>(r4 + 0xc);
        t20 = *G<float>(r4 + 0x14);
        *G<u32>(fr + 0x20) = r3;
        *G<u32>(fr + 0x24) = r12;
        *G<u32>(fr + 0x28) = r5;
        *G<u32>(fr + 0x2c) = r6;
        t21 = *G<u32>(t19 + 4);
        *G<u32>(fr + 0) = *G<u32>(t19 + 8) + (((t21 + 0xfff) >> 0xc) << 0xc);
        *G<float>(fr + 4) = t20;
        *G<u32>(fr + 8) = r0;
        *G<u32>(fr + 0xc) = r7;
        t23 = (u32)sub_320530(r8, fr + 0x20, r2, fr + 0x14, t20, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t24 = xr.r1;
        r14 = 0;
        r1 = t24;
        r3 = 0;
        r0 = t23 & 0x7e00000;
        r2 = 0;
        r5 = t23;
        if ((t23 & 0x7e00000) == 0x600000) goto L_34aec0;
        r1 = r5 >> 0x1f;
        r0 = r5;
        if ((r5 >> 0x1f) == 0) goto L_34aec0;
    }
    t25 = (u32)sub_3204C0(r0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    t26 = xr.r1;
    r0 = t25;
    r1 = t26;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_34aec0:
    r0 = *G<u32>(r4 + 0xc);
    if (((s32)(r5 & 0x80000000) < 0)) {
        t28 = *G<u32>(r0);
        t29 = (u32)sub_31EC28(t28);
        t30 = *G<u32>(t28);
        r6 = t28;
        r0 = t30;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t30 != 0) {
            t31 = os_close(r0);
            *G<u32>(r6) = r7;
            r0 = t31;
        }
        t32 = (u32)sub_305CD0(r6, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        *G<u32>(*G<u32>(r4 + 0xc)) = r7;
        t35 = (u32)sub_2A5688(0, 0, 0xe000001e, r5, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        return 0;
    }
    t38 = (u32)sub_31C0B4(fr + 0, *G<u32>(*G<u32>(r0)));
    if ((t38 >> 0x1f) != 0) { t39 = (u32)sub_3204C0(t38, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    *G<u32>(r4 + 0x10) = *G<u32>(fr + 0);
    t42 = *G<u32>(r4 + 0xc);
    t43 = *G<u32>(r4 + 0x14);
    t44 = *G<u32>(t42);
    t45 = (u32)sub_31EAA4(t43);
    t47 = os_set_priority(*G<u32>(t44), t45);
    if ((t47 >> 0x1f) != 0) { t48 = (u32)sub_3204C0(t47, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    return 1;
}
