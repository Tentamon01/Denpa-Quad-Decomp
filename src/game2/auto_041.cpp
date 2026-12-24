// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x2539b8: machine-generated draft
// not decompiled yet: sub_303BCC, sub_30A1B4, sub_30A218
GFUNC(0x2539b8, u32, sub_2539B8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{}, t2{};
    t1 = (u32)sub_303BCC(r0);
    t2 = (u32)sub_30A218(0x20);
    r0 = t2;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t2 == 0) {
        return sub_30A1B4(0x20, 1);
    }
    return r0;
}

// 0x2539e4: machine-generated draft
// not decompiled yet: sub_321AB0
GFUNC(0x2539e4, u32, sub_2539E4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_321AB0(r0, 0, 0, r3);
}

// 0x2539e8: machine-generated draft
// not decompiled yet: sub_2D0314, sub_307ADC
GFUNC(0x2539e8, u32, sub_2539E8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_307ADC(0x34);
    *G<u32>(r0 + 0x28) = ((t1 != 0) ? 0x1c4d : ((t1 == 0) ? 0x1c4c : t1));
    *G<u32>(r0 + 0xe8) = 2;
    return sub_2D0314(r0, 0, 0, 0);
}

// 0x253a24: machine-generated draft
// not decompiled yet: sub_2D0314
GFUNC(0x253a24, u32, sub_253A24, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 0xe8) = 3;
    *G<u32>(r0 + 0x28) = 0x1c4e;
    return sub_2D0314(r0, 0, 0x1c4e, r3);
}

// 0x253a3c: machine-generated draft
// not decompiled yet: sub_2D0314, sub_2F132C, sub_308EA4
GFUNC(0x253a3c, u32, sub_253A3C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    t1 = (u32)sub_308EA4(0x13, 6);
    t2 = xr.r1;
    if (t1 != 0) { *G<u32>(r0 + 0x28) = 0x1c4f; }
    if (t1 != 0) { *G<u32>(r0 + 0xe8) = 4; }
    r4 = r0;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = 0x1c4f;
    r6 = 4;
    r0 = t1;
    if (t1 == 0) goto L_253a74;
L_253a68:
    return sub_2D0314(r4, 0, r2, r3);
L_253a74:
    t3 = (u32)sub_308EA4(0x15, 2);
    t4 = xr.r1;
    r1 = t4;
    r0 = t3;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t3 != 0) {
        *G<u32>(r4 + 0x28) = 0x1c50;
        *G<u32>(r4 + 0xe8) = r6;
        t5 = (u32)sub_2F132C(0x13, 6, 1);
        r0 = t5;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        goto L_253a68;
    }
    *G<u32>(r4 + 0xe8) = 3;
    *G<u32>(r4 + 0x28) = r5;
    r0 = 3;
    goto L_253a68;
}

// 0x253acc: machine-generated draft
// not decompiled yet: sub_2D0314, sub_2F132C, sub_308EA4
GFUNC(0x253acc, u32, sub_253ACC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    t1 = (u32)sub_308EA4(0x13, 6);
    t2 = xr.r1;
    if (t1 != 0) { *G<u32>(r0 + 0x28) = 0x1c51; }
    if (t1 != 0) { *G<u32>(r0 + 0xe8) = 4; }
    r4 = r0;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = 0x1c51;
    r6 = 4;
    r0 = t1;
    if (t1 == 0) goto L_253b04;
L_253af8:
    return sub_2D0314(r4, 0, r2, r3);
L_253b04:
    t3 = (u32)sub_308EA4(0x15, 2);
    t4 = xr.r1;
    r1 = t4;
    r0 = t3;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t3 != 0) {
        *G<u32>(r4 + 0x28) = 0x1c52;
        *G<u32>(r4 + 0xe8) = r6;
        t5 = (u32)sub_2F132C(0x13, 6, 1);
        r0 = t5;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        goto L_253af8;
    }
    *G<u32>(r4 + 0xe8) = 3;
    *G<u32>(r4 + 0x28) = r5;
    r0 = 3;
    goto L_253af8;
}

// 0x253b5c: machine-generated draft
// not decompiled yet: sub_2D3A40, sub_2EDFAC, sub_305B98, sub_307F4C, sub_309358
GFUNC(0x253b5c, u32, sub_253B5C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{}, t4{}, t6{}, t8{}, t9{};
    t1 = (u32)sub_309358(0x3b);
    t2 = (u32)sub_307F4C(r0 + 0x10, t1);
    t4 = (u32)sub_2D3A40(r0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    t6 = *G<u32>(0x530640);
    *G<u8>(t6 + 0x406) = *G<u8>(t6 + 0x406) | 2;
    t8 = *G<u32>(0x530640);
    t9 = (u32)sub_305B98();
    *G<u32>(t8 + 0xa3c) = t9;
    return sub_2EDFAC(8, *G<u32>(r0 + 0xe8));
}

// 0x253bc4: machine-generated draft
// not decompiled yet: sub_2EE220, sub_309284, sub_321AB0
GFUNC(0x253bc4, u32, sub_253BC4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t2{};
    *G<u32>(r0) = 0x4cd43c;
    t1 = (u32)sub_2EE220(r0 + 0x34, 0, r2, r3, f0, f1);
    t2 = (u32)sub_309284(t1 - 0x24, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t2 - 0x10, 0, 0, 0);
}

// 0x253bec: machine-generated draft
// not decompiled yet: sub_2CC6A4, sub_2EEFC8, sub_2FD338, sub_307ADC, sub_308494, sub_30921C, sub_309284, sub_309340, sub_309358, sub_30A218
GFUNC(0x253bec, u32, sub_253BEC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    float f16{}, f17{}, f18{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t22{}, t23{}, t25{}, t26{}, t3{}, t6{}, t7{}, t8{}, t9{};
    float t21{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = (u32)sub_309358(3);
    t2 = (u32)sub_309340(fr + 0, t1);
    t3 = (u32)sub_30921C(fr + 0, 0x5b, 0, 0, 1.0f, 0.0f, 0, 0, f2, f3);
    t6 = (u32)sub_2EEFC8(0x58, 0, 0, 1, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t7 = (u32)sub_30A218(0x18);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f17 = 0.0f;
    f16 = 1.0f;
    f18 = 0.20000000298023224f;
    r0 = t7;
    if (t7 == 2) {
        t8 = (u32)sub_30A218(0x1c);
        r0 = t8;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t8 == 2) {
            t9 = (u32)sub_30A218(0x1d);
            r0 = t9;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t9 == 2) {
                t10 = (u32)sub_30A218(0x19);
                r0 = t10;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t10 == 2) goto L_253cd4;
            }
        }
    }
    t11 = (u32)sub_308494(0xa);
    t12 = xr.r1;
    r0 = t11;
    r1 = t12;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t11 == 2) goto L_253cf8;
    t13 = (u32)sub_308494(9);
    t14 = xr.r1;
    r0 = t13;
    r1 = t14;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t13 == 3) goto L_253d10;
    t15 = (u32)sub_307ADC(0x1a);
    t16 = xr.r1;
    r0 = t15;
    r1 = t16;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t15 == 0) goto L_253d64;
    goto L_253d78;
L_253cd4:
    t17 = (u32)sub_2FD338(0x1c3b, 0, 0, 0, f18, f1);
    r3 = 0;
    r0 = t17;
    r2 = 0;
    r1 = 0;
    r14 = 0;
    goto L_253d28;
L_253cf8:
    f0 = f18;
    r3 = 0;
    r0 = 0x1c3a;
    r2 = 0;
    r1 = 0;
    goto L_253d24;
L_253d10:
    f0 = f18;
    r3 = 0;
    r0 = 0x1c39;
    r2 = 0;
    r1 = 0;
L_253d24:
    t18 = (u32)sub_2FD338(r0, r1, r2, r3, f0, f1);
    r0 = t18;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_253d28:
    t19 = (u32)sub_30921C(fr + 0, 0x58, 0, r3, f16, f17, 0, 0, f2, f3);
    t21 = xr.s1;
    t22 = (u32)sub_2CC6A4(r4);
    t23 = (u32)sub_309284(fr + 0, 0, 0, 0, 0.0f, t21, 0, 0, 0.0f, 0.0f);
    return t23;
L_253d64:
    t25 = (u32)sub_307ADC(3);
    t26 = xr.r1;
    r0 = t25;
    r1 = t26;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t25 == 0) goto L_253d90;
L_253d78:
    f0 = f18;
    r3 = 0;
    r0 = 0x1c38;
    r2 = 0;
    r1 = 0;
    goto L_253d24;
L_253d90:
    f0 = f18;
    r3 = 0;
    r0 = 0x1c37;
    r2 = 0;
    r1 = 0;
    goto L_253d24;
}

// 0x253dc8: machine-generated draft
// not decompiled yet: sub_321AB0
GFUNC(0x253dc8, u32, sub_253DC8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_321AB0(r0, 0, 0, r3);
}

// 0x253dcc: machine-generated draft
// not decompiled yet: sub_2C7358, sub_2E8BFC, sub_2E8C60, sub_2E8D3C, sub_2ED210, sub_2ED2A4, sub_2ED32C, sub_2EE220, sub_2EE344, sub_2EEA3C, sub_2F086C, sub_2F0E84, sub_2F2ACC, sub_2F4C20, sub_2F4CF8, sub_2F5220, sub_2F5278, sub_2F97E8, sub_2F9844, sub_303094, sub_303EEC, sub_303F0C, sub_303F58, sub_303FB4, sub_304378, sub_304448, sub_305C8C, sub_306494, sub_307B84, sub_307DC4, sub_307DD0, sub_30804C, sub_30845C, sub_3084E0, sub_308710, sub_308C28, sub_3091B4, sub_309330, sub_31B9F4, sub_31F1A0, sub_320AB0, sub_322B24

// 0x254304: machine-generated draft
GFUNC(0x254304, u32, sub_254304, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x254308: machine-generated draft
// not decompiled yet: sub_321AB0
GFUNC(0x254308, u32, sub_254308, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_321AB0(r0, 0, 0, r3);
}

// 0x25430c: machine-generated draft
// not decompiled yet: sub_2BEE90, sub_307ADC, sub_307F4C, sub_309358, sub_30A218
GFUNC(0x25430c, u32, sub_25430C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t4{}, t5{}, t6{};
    t1 = (u32)sub_309358(0x17);
    t2 = (u32)sub_307F4C(r0 + 0x10, t1);
    t4 = (u32)sub_30A218(7);
    if (t4 != 2) { *G<u32>(r0 + 0xd8) = ((t4 != 2) ? 0x1d50 : t4); }
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = ((t4 != 2) ? 0x1d50 : t4);
    if (t4 == 2) goto L_25434c;
L_254340:
    return sub_2BEE90(r4, 0, r2, r3);
L_25434c:
    t5 = (u32)sub_307ADC(0x3c);
    t6 = xr.r1;
    *G<u32>(r4 + 0xd8) = ((t5 != 0) ? 0x1d53 : ((t5 == 0) ? 0x1d51 : t5));
    r0 = ((t5 != 0) ? 0x1d53 : ((t5 == 0) ? 0x1d51 : t5));
    r1 = t6;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_254340;
}

// 0x254374: machine-generated draft
// not decompiled yet: sub_303BCC, sub_307AA8, sub_30A218
GFUNC(0x254374, u32, sub_254374, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{}, t2{};
    t1 = (u32)sub_303BCC(r0);
    t2 = (u32)sub_30A218(7);
    r0 = t2;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t2 < 2) {
        return sub_307AA8(0x3c, 0);
    }
    return r0;
}

// 0x2543a0: machine-generated draft
// not decompiled yet: sub_2EE220, sub_309284, sub_321AB0
GFUNC(0x2543a0, u32, sub_2543A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t2{};
    *G<u32>(r0) = 0x4cd43c;
    t1 = (u32)sub_2EE220(r0 + 0x34, 0, r2, r3, f0, f1);
    t2 = (u32)sub_309284(t1 - 0x24, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t2 - 0x10, 0, 0, 0);
}

// 0x2543c8: machine-generated draft
// not decompiled yet: sub_2CC6A4, sub_2EEFC8, sub_2FD338, sub_307ADC, sub_308494, sub_30921C, sub_309284, sub_309340, sub_309358, sub_30A218
GFUNC(0x2543c8, u32, sub_2543C8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    float f16{}, f17{}, f18{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t22{}, t23{}, t25{}, t26{}, t3{}, t6{}, t7{}, t8{}, t9{};
    float t21{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = (u32)sub_309358(0x37);
    t2 = (u32)sub_309340(fr + 0, t1);
    t3 = (u32)sub_30921C(fr + 0, 0x5b, 0, 0, 1.0f, 0.0f, 0, 0, f2, f3);
    t6 = (u32)sub_2EEFC8(0x58, 0, 0, 1, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t7 = (u32)sub_30A218(0x18);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f17 = 0.0f;
    f16 = 1.0f;
    f18 = 0.20000000298023224f;
    r0 = t7;
    if (t7 == 2) {
        t8 = (u32)sub_30A218(0x1c);
        r0 = t8;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t8 == 2) {
            t9 = (u32)sub_30A218(0x1d);
            r0 = t9;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t9 == 2) {
                t10 = (u32)sub_30A218(0x19);
                r0 = t10;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t10 == 2) goto L_2544b0;
            }
        }
    }
    t11 = (u32)sub_308494(0xa);
    t12 = xr.r1;
    r0 = t11;
    r1 = t12;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t11 == 2) goto L_2544d4;
    t13 = (u32)sub_308494(9);
    t14 = xr.r1;
    r0 = t13;
    r1 = t14;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t13 == 3) goto L_2544ec;
    t15 = (u32)sub_307ADC(0x3b);
    t16 = xr.r1;
    r0 = t15;
    r1 = t16;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t15 == 0) goto L_254540;
    goto L_254554;
L_2544b0:
    t17 = (u32)sub_2FD338(0x1d5a, 0, 0, 0, f18, f1);
    r3 = 0;
    r0 = t17;
    r2 = 0;
    r1 = 0;
    r14 = 0;
    goto L_254504;
L_2544d4:
    f0 = f18;
    r3 = 0;
    r0 = 0x1d59;
    r2 = 0;
    r1 = 0;
    goto L_254500;
L_2544ec:
    f0 = f18;
    r3 = 0;
    r0 = 0x1d58;
    r2 = 0;
    r1 = 0;
L_254500:
    t18 = (u32)sub_2FD338(r0, r1, r2, r3, f0, f1);
    r0 = t18;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_254504:
    t19 = (u32)sub_30921C(fr + 0, 0x58, 0, r3, f16, f17, 0, 0, f2, f3);
    t21 = xr.s1;
    t22 = (u32)sub_2CC6A4(r4);
    t23 = (u32)sub_309284(fr + 0, 0, 0, 0, 0.0f, t21, 0, 0, 0.0f, 0.0f);
    return t23;
L_254540:
    t25 = (u32)sub_307ADC(0x37);
    t26 = xr.r1;
    r0 = t25;
    r1 = t26;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t25 == 0) goto L_25456c;
L_254554:
    f0 = f18;
    r3 = 0;
    r0 = 0x1d57;
    r2 = 0;
    r1 = 0;
    goto L_254500;
L_25456c:
    f0 = f18;
    r3 = 0;
    r0 = 0x1d56;
    r2 = 0;
    r1 = 0;
    goto L_254500;
}

// 0x2545a4: machine-generated draft
// not decompiled yet: sub_321AB0
GFUNC(0x2545a4, u32, sub_2545A4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_321AB0(r0, 0, 0, r3);
}

// 0x2545a8: machine-generated draft
// not decompiled yet: sub_2BEE90, sub_307F4C, sub_309358
GFUNC(0x2545a8, u32, sub_2545A8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = (u32)sub_309358(0x16);
    t2 = (u32)sub_307F4C(r0 + 0x10, t1);
    return sub_2BEE90(r0, 0, 0, 0);
}

// 0x2545d0: machine-generated draft
// not decompiled yet: sub_2EE220, sub_309284, sub_321AB0
GFUNC(0x2545d0, u32, sub_2545D0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t2{};
    *G<u32>(r0) = 0x4cd43c;
    t1 = (u32)sub_2EE220(r0 + 0x34, 0, r2, r3, f0, f1);
    t2 = (u32)sub_309284(t1 - 0x24, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t2 - 0x10, 0, 0, 0);
}

// 0x2545f8: machine-generated draft
// not decompiled yet: sub_2BEE90, sub_307F4C, sub_309358
GFUNC(0x2545f8, u32, sub_2545F8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = (u32)sub_309358(0xb);
    t2 = (u32)sub_307F4C(r0 + 0x10, t1);
    return sub_2BEE90(r0, 0, 0, 0);
}

// 0x254620: machine-generated draft
// not decompiled yet: sub_2EE220, sub_309284, sub_321AB0
GFUNC(0x254620, u32, sub_254620, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t2{};
    *G<u32>(r0) = 0x4cd43c;
    t1 = (u32)sub_2EE220(r0 + 0x34, 0, r2, r3, f0, f1);
    t2 = (u32)sub_309284(t1 - 0x24, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t2 - 0x10, 0, 0, 0);
}

// 0x254648: machine-generated draft
// not decompiled yet: sub_2BAE18, sub_2EDFAC, sub_305B98
GFUNC(0x254648, u32, sub_254648, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t4{}, t5{};
    t1 = (u32)sub_2BAE18(r0, 0, r2, r3);
    t2 = *G<u32>(0x530640);
    *G<u8>(t2 + 0x406) = *G<u8>(t2 + 0x406) | 2;
    t4 = *G<u32>(0x530640);
    t5 = (u32)sub_305B98();
    *G<u32>(t4 + 0xa3c) = t5;
    return sub_2EDFAC(8, 0x11);
}

// 0x254694: machine-generated draft
// not decompiled yet: sub_2BAE0C, sub_2EDFAC, sub_305B98
GFUNC(0x254694, u32, sub_254694, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t4{}, t5{};
    t1 = (u32)sub_2BAE0C(r0, 0, r2, r3);
    t2 = *G<u32>(0x530640);
    *G<u8>(t2 + 0x406) = *G<u8>(t2 + 0x406) | 2;
    t4 = *G<u32>(0x530640);
    t5 = (u32)sub_305B98();
    *G<u32>(t4 + 0xa3c) = t5;
    return sub_2EDFAC(8, 0x11);
}

// 0x2546e0: machine-generated draft
// not decompiled yet: sub_2BAE00, sub_2EDFAC, sub_305B98
GFUNC(0x2546e0, u32, sub_2546E0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t4{}, t5{};
    t1 = (u32)sub_2BAE00(r0, 0, r2, r3);
    t2 = *G<u32>(0x530640);
    *G<u8>(t2 + 0x406) = *G<u8>(t2 + 0x406) | 2;
    t4 = *G<u32>(0x530640);
    t5 = (u32)sub_305B98();
    *G<u32>(t4 + 0xa3c) = t5;
    return sub_2EDFAC(8, 0x11);
}

// 0x25472c: machine-generated draft
// not decompiled yet: sub_2BADF4, sub_2EDFAC, sub_305B98
GFUNC(0x25472c, u32, sub_25472C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t4{}, t5{};
    t1 = (u32)sub_2BADF4(r0, 0, r2, r3);
    t2 = *G<u32>(0x530640);
    *G<u8>(t2 + 0x406) = *G<u8>(t2 + 0x406) | 2;
    t4 = *G<u32>(0x530640);
    t5 = (u32)sub_305B98();
    *G<u32>(t4 + 0xa3c) = t5;
    return sub_2EDFAC(8, 0x11);
}

// 0x254778: machine-generated draft
// not decompiled yet: sub_2D3A40, sub_307F4C, sub_309358
GFUNC(0x254778, u32, sub_254778, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{};
    t1 = (u32)sub_309358(0xa);
    t2 = (u32)sub_307F4C(r0 + 0x10, t1);
    return sub_2D3A40(r0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
}

// 0x2547a0: machine-generated draft
// not decompiled yet: sub_2EE220, sub_309284, sub_321AB0
GFUNC(0x2547a0, u32, sub_2547A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t2{};
    *G<u32>(r0) = 0x4cd43c;
    t1 = (u32)sub_2EE220(r0 + 0x34, 0, r2, r3, f0, f1);
    t2 = (u32)sub_309284(t1 - 0x24, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t2 - 0x10, 0, 0, 0);
}

// 0x2547c8: machine-generated draft
GFUNC(0x2547c8, u32, sub_2547C8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 0x398) = 2;
    return r0;
}

// 0x2547d4: machine-generated draft
// not decompiled yet: sub_2AF3DC, sub_2C6F90, sub_2D9480, sub_2D95BC, sub_2D96CC, sub_2D97B8, sub_2D9914, sub_2E03E8, sub_2E8678, sub_2E88E0, sub_2E970C, sub_2E9824, sub_2FE564, sub_317FC8, sub_320C24, sub_321854, sub_322234
GFUNC(0x2547d4, u32, sub_2547D4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{}, f18{}, f19{}, f20{};
    u32 t100{}, t101{}, t103{}, t105{}, t106{}, t107{}, t108{}, t109{}, t11{}, t110{}, t111{}, t112{}, t115{}, t116{}, t12{}, t122{}, t123{}, t125{}, t126{}, t127{}, t129{}, t131{}, t133{}, t134{}, t136{}, t137{}, t139{}, t14{}, t140{}, t141{}, t142{}, t143{}, t144{}, t145{}, t146{}, t147{}, t148{}, t149{}, t15{}, t150{}, t152{}, t154{}, t16{}, t161{}, t163{}, t166{}, t167{}, t168{}, t17{}, t173{}, t175{}, t179{}, t18{}, t180{}, t181{}, t182{}, t187{}, t189{}, t19{}, t190{}, t2{}, t20{}, t21{}, t22{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t31{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t41{}, t42{}, t46{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t56{}, t58{}, t6{}, t63{}, t66{}, t67{}, t69{}, t7{}, t71{}, t72{}, t73{}, t75{}, t8{}, t80{}, t81{}, t82{}, t83{}, t84{}, t85{}, t86{}, t87{}, t88{}, t9{}, t90{}, t91{}, t92{}, t93{}, t94{}, t95{}, t98{}, t99{};
    float t118{}, t119{}, t120{}, t121{}, t151{}, t153{}, t158{}, t159{}, t162{}, t164{}, t165{}, t169{}, t177{}, t178{}, t191{}, t192{}, t43{}, t44{}, t60{}, t61{}, t77{}, t78{};
    bool cnd_254908{}, cnd_254914{}, cnd_254c00{};
    const Frame fr(144);   // 144 bytes of locals
    t2 = (u32)sub_2FE564(*G<u32>(0x540a10), 0x29);
    *G<u32>(r0 + 0x38c) = *G<u32>(t2 + 0x43c);
    t4 = (u32)sub_320C24(0x68, 0, 0, 0);
    t5 = xr.r1;
    if (t4 != 0) { t6 = (u32)sub_322234(t4, ((t4 != 0) ? 0x68 : t5)); }
    if (t4 != 0) { t7 = xr.r1; }
    *G<u32>(r0 + 0x390) = t4;
    *G<u32>(t4 + 0x60) = 0;
    *G<u32>(t4 + 0x64) = 0;
    t8 = *G<u32>(0x4e6768);
    r5 = r0;
    r1 = ((t4 != 0) ? t7 : ((t4 != 0) ? 0x68 : t5));
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t4;
    r10 = 0x4e6768;
    r8 = 0;
    r0 = t8;
    if (t8 != 0) {
        t9 = *G<u8>(r0 + 0xbdac);
        r0 = t9;
        r7 = 0;
        r6 = 0;
        r9 = (((s32)t9 > (s32)0) ? 1 : r9);
        if ((s32)t9 > (s32)0) {
        L_254854:
            t11 = (u32)sub_2AF3DC(*G<u32>(r10), r6);
            t12 = (u32)(s32)*G<s16>(t11 + 0x5c);
            r0 = t12;
            r1 = t11;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if ((s32)t12 > (s32)0) {
                *G<u32>(r4 + 0x64) = *G<u32>(r4 + 0x64) + 1;
                t14 = *G<u16>(r1 + 4);
                r0 = t14;
                r2 = lslr(r9, t14);
                if ((r7 & lslr(r9, t14)) == 0) goto L_2548c4;
                t15 = *G<u32>(r4 + 0x60);
                r2 = t15;
                r1 = 0;
                if ((s32)t15 <= (s32)0) goto L_254914;
            L_25489c:
                t16 = *G<u32>(r4 + ((r1 + (r1 << 1)) << 2));
                r3 = t16;
                if (t16 != r0) goto L_254908;
                t17 = *G<u32>((r4 + ((r1 + (r1 << 1)) << 2)) + 4);
                *G<u32>((r4 + ((r1 + (r1 << 1)) << 2)) + 4) = t17 + 1;
                r0 = r4 + ((r1 + (r1 << 1)) << 2);
                r1 = t17 + 1;
                goto L_254914;
            L_2548c4:
                t18 = *G<u32>(r4 + 0x60);
                *G<u32>(r4 + ((t18 + (t18 << 1)) << 2)) = r0;
                t19 = *G<u32>(r4 + 0x60);
                *G<u32>((r4 + ((t19 + (t19 << 1)) << 2)) + 4) = r9;
                t20 = *G<u32>(r4 + 0x60);
                t21 = *G<u16>(r1 + 2);
                *G<u32>((r4 + ((t20 + (t20 << 1)) << 2)) + 8) = t21;
                t22 = *G<u32>(r4 + 0x60);
                *G<u32>(r4 + 0x60) = t22 + 1;
                r3 = t18;
                r7 = r7 | r2;
                r0 = t22 + 1;
                r1 = t21;
                r2 = t18 + (t18 << 1);
                goto L_254914;
            L_254908:
                cnd_254908 = (s32)r2 > (s32)(r1 + 1);
                r1 = r1 + 1;
                if (cnd_254908) goto L_25489c;
            }
        L_254914:
            t24 = *G<u8>(*G<u32>(r10) + 0xbdac);
            cnd_254914 = (s32)t24 > (s32)(r6 + 1);
            r0 = t24;
            r6 = r6 + 1;
            if (cnd_254914) goto L_254854;
        }
    }
    *G<u32>(fr + 0) = 0xb206d800;
    *G<u32>(fr + 4) = 0x254cd8;
    *G<u32>(fr + 8) = 0;
    *G<u16>(fr + 0xc) = 0;
    *G<u8>(fr + 0x10) = 0;
    *G<u8>(fr + 0xe) = 1;
    *G<u8>(fr + 0xf) = 6;
    *G<u8>(fr + 0x11) = 1;
    t25 = (u32)sub_2E88E0(r5, fr + 0, 0, r3);
    *G<u32>(r5 + 0x37c) = t25;
    t26 = *G<u32>(t25 + 8);
    r2 = 0;
    r0 = t25;
    r7 = 0x254cd8;
    r9 = 0;
    r6 = 1;
    r4 = 6;
    r1 = t26;
    r3 = 0;
    r14 = 0;
    if (t26 != 0) {
        t27 = *G<u16>(r1 + 4);
        *G<u16>(r1 + 4) = t27 & 0xfffffffe;
        r2 = t27 & 0xfffffffe;
    }
    t28 = *G<u32>(r0 + 0xc);
    r0 = t28;
    if (t28 != 0) {
        t29 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t29 & 0xfffffffe;
        r1 = t29 & 0xfffffffe;
    }
    t31 = (u32)sub_321854(fr + 8, *G<u32>(0x51b410));
    r11 = 0x51b410;
    r0 = t31;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = 0;
    r9 = 0x34;
    goto L_254a8c;
L_2549bc:
    t33 = (u32)sub_320C24(0x7c, 0, 0, r3);
    t34 = xr.r1;
    r1 = t34;
    r0 = t33;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = ((t33 == 0) ? 0 : r6);
    if (t33 != 0) {
        t35 = (u32)sub_2E970C(r0);
        r1 = 0;
        r3 = 0;
        r14 = 0;
        r0 = t35;
        r6 = t35;
    }
    r2 = r5 + 0x224;
    if (r6 != 0) {
        t36 = *G<u32>(r2);
        if (t36 == 0) { *G<u32>(r6) = r8; }
        r0 = t36;
        if (t36 != 0) {
            if (r0 == r6) goto L_254a38;
            t37 = *G<u32>(r0);
            r1 = t37;
            if (t37 != 0) {
            L_254a0c:
                if (r1 == r6) goto L_254a38;
                t38 = *G<u32>(r1);
                r0 = r1;
                r1 = t38;
                if (t38 != 0) goto L_254a0c;
            }
            *G<u32>(r6) = r8;
            if (r0 != 0) { *G<u32>(r0) = r6; }
            if (r0 != 0) goto L_254a38;
        }
        *G<u32>(r2) = r6;
    }
L_254a38:
    *G<u32>(r6 + 8) = 0x25525c;
    *G<u32>(r6 + 0xc) = r5;
    t39 = *G<u32>(r5 + 0x37c);
    *G<u32>(r6 + 0x20) = t39;
    t41 = (u32)sub_2E9824(*G<u32>(t39 + 4), fr + 8, 0, 0, f0, f1, 0, 0, f2, f3);
    t42 = xr.r1;
    t43 = xr.s2;
    t44 = xr.s3;
    *G<u32>(r6 + 0x24) = t41;
    *G<u32>(r6 + 4) = *G<u32>(r6 + 4) | 3;
    *G<u32>(r6 + 0x78) = r4;
    *G<u32>(r6 + 0x70) = r9;
    if (r4 == 0) { *G<u32>(r5 + 0x384) = r6; }
    t46 = *G<u8>(fr + 0x12);
    *G<u8>(fr + 0x12) = t46 + 1;
    r0 = t46 + 1;
    r2 = 0;
    r1 = t42;
    r7 = r6 + 0x18;
    r3 = 0;
    r14 = 0;
    f2 = t43;
    f3 = t44;
    r4 = r4 + 1;
L_254a8c:
    t48 = *G<u32>(*G<u32>(r5 + 0x390) + 0x60);
    r0 = t48;
    if ((s32)t48 > (s32)r4) goto L_2549bc;
    t49 = (u32)sub_320C24(0x7c, 0, 0, r3);
    t50 = xr.r1;
    r0 = t49;
    r1 = t50;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = ((t49 == 0) ? 0 : r4);
    if (t49 != 0) {
        t51 = (u32)sub_2E970C(r0);
        r1 = 0;
        r3 = 0;
        r14 = 0;
        r0 = t51;
        r4 = t51;
        if (t51 != 0) {
            t52 = *G<u32>(r5 + 0x224);
            if (t52 == 0) { *G<u32>(r4) = r8; }
            r1 = t52;
            if (t52 != 0) {
                if (r1 == r4) goto L_254b10;
                t53 = *G<u32>(r1);
                r0 = t53;
                if (t53 != 0) {
                L_254ae4:
                    if (r0 == r4) goto L_254b10;
                    t54 = *G<u32>(r0);
                    r1 = r0;
                    r0 = t54;
                    if (t54 != 0) goto L_254ae4;
                }
                *G<u32>(r4) = r8;
                if (r1 != 0) { *G<u32>(r1) = r4; }
                if (r1 != 0) goto L_254b10;
            }
            *G<u32>(r5 + 0x224) = r4;
        }
    }
L_254b10:
    *G<u32>(r4 + 8) = 0x2547c8;
    *G<u32>(r4 + 0xc) = r5;
    *G<u32>(r4 + 0x6c) = *G<u32>(0x5409ec);
    t56 = *G<u32>(r5 + 0x37c);
    *G<u32>(r4 + 0x20) = t56;
    t58 = (u32)sub_2E9824(*G<u32>(t56 + 4), fr + 8, 0, 0, f0, f1, 0, 0, f2, f3);
    t60 = xr.s2;
    t61 = xr.s3;
    *G<u32>(r4 + 0x24) = t58;
    *G<u32>(r4 + 4) = (*G<u32>(r4 + 4) | 2) | 1;
    *G<u32>(r4 + 0x78) = 0xffffffff;
    *G<u32>(r4 + 0x70) = 0x36;
    t63 = *G<u8>(r4 + 0x28);
    r0 = *G<u32>(r5 + 0x384);
    r1 = r4 + 0x28;
    r2 = 0x80;
    r3 = t63;
    r14 = 0;
    f2 = t60;
    f3 = t61;
    if (t63 < 8) {
        if (r0 != 0) {
            *G<u32>((r1 + (r3 << 3)) + 4) = r2;
            *G<u32>((r1 + (*G<u8>(r1) << 3)) + 8) = r0;
            t66 = *G<u8>(r1);
            *G<u8>(r1) = t66 + 1;
            r12 = r1 + (r3 << 3);
            r2 = t66 + 1;
        }
    }
    if (r0 != 0) {
        t67 = *G<u8>(r0 + 0x28);
        r1 = t67;
        r0 = r0 + 0x28;
        r2 = 0x40;
        if (t67 < 8) {
            *G<u32>((r0 + (r1 << 3)) + 4) = r2;
            *G<u32>((r0 + (*G<u8>(r0) << 3)) + 8) = r4;
            t69 = *G<u8>(r0);
            *G<u8>(r0) = t69 + 1;
            r1 = t69 + 1;
        }
    }
    *G<u8>(fr + 0x12) = *G<u8>(fr + 0x12) + 1;
    t71 = *G<u32>(r5 + 0x390);
    *G<u32>(fr + 0x2c) = 0x4c7618;
    t72 = *G<u32>(t71 + 0x60);
    r0 = t72;
    r1 = 0x4c7618;
    r4 = t72 + 1;
    if ((s32)(t72 + 1) < (s32)9) {
    L_254c00:
        t73 = *G<u32>(r5 + 0x37c);
        t75 = (u32)sub_2E9824(*G<u32>(t73 + 4), fr + 8, 0, 0, f0, f1, 0, 0, f2, f3);
        t77 = xr.s2;
        t78 = xr.s3;
        *G<u8>(t75 + 0xb7) = *G<u8>(t75 + 0xb7) & 0xfe;
        t80 = *G<u32>(t73 + 4);
        t81 = *G<u8>(t80 + 0x1cf);
        *G<u8>(t80 + 0x1cf) = t81 | 4;
        t82 = *G<u8>(fr + 0x12);
        *G<u8>(fr + 0x12) = t82 + 1;
        cnd_254c00 = (s32)(r4 + 1) < (s32)9;
        r6 = t73;
        r1 = t81 | 4;
        r0 = t82 + 1;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f2 = t77;
        f3 = t78;
        r4 = r4 + 1;
        if (cnd_254c00) goto L_254c00;
    }
    t83 = (u32)sub_320C24(0x7c, 0, 0, r3);
    t84 = xr.r1;
    r0 = t83;
    r1 = t84;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t83 != 0) {
        t85 = (u32)sub_2E970C(r0);
        r1 = 0;
        r3 = 0;
        r14 = 0;
        r0 = t85;
        if (t85 != 0) {
            t86 = *G<u32>(r5 + 0x224);
            if (t86 == 0) { *G<u32>(r0) = r8; }
            r3 = t86;
            if (t86 != 0) {
                if (r3 == r0) goto L_254cb8;
                t87 = *G<u32>(r3);
                r2 = t87;
                if (t87 != 0) {
                L_254c8c:
                    if (r2 == r0) goto L_254cb8;
                    t88 = *G<u32>(r2);
                    r3 = r2;
                    r2 = t88;
                    if (t88 != 0) goto L_254c8c;
                }
                *G<u32>(r0) = r8;
                if (r3 != 0) { *G<u32>(r3) = r0; }
                if (r3 != 0) goto L_254cb8;
            }
            *G<u32>(r5 + 0x224) = r0;
        }
    }
L_254cb8:
    *G<u32>(r0 + 8) = 0x255224;
    *G<u32>(r0 + 0xc) = r5;
    r1 = 0x20;
    r2 = r0 + 8;
    goto L_254d00;
L_254d00:
    *G<u32>(r0 + 0x6c) = r1;
    *G<u32>(r0 + 4) = *G<u32>(r0 + 4) | 4;
    t90 = (u32)sub_320C24(0x7c, 0, 0, r3);
    t91 = xr.r1;
    r1 = t91;
    r0 = t90;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t90 != 0) {
        t92 = (u32)sub_2E970C(r0);
        r1 = 0;
        r3 = 0;
        r14 = 0;
        r0 = t92;
        if (t92 != 0) {
            t93 = *G<u32>(r5 + 0x224);
            if (t93 == 0) { *G<u32>(r0) = r8; }
            r2 = t93;
            if (t93 != 0) {
                if (r2 == r0) goto L_254d84;
                t94 = *G<u32>(r2);
                r1 = t94;
                if (t94 != 0) {
                L_254d58:
                    if (r1 == r0) goto L_254d84;
                    t95 = *G<u32>(r1);
                    r2 = r1;
                    r1 = t95;
                    if (t95 != 0) goto L_254d58;
                }
                *G<u32>(r0) = r8;
                if (r2 != 0) { *G<u32>(r2) = r0; }
                if (r2 != 0) goto L_254d84;
            }
            *G<u32>(r5 + 0x224) = r0;
        }
    }
L_254d84:
    *G<u32>(r0 + 8) = 0x255240;
    *G<u32>(r0 + 0xc) = r5;
    *G<u32>(r0 + 0x6c) = 0x10;
    *G<u32>(r0 + 4) = *G<u32>(r0 + 4) | 4;
    t98 = (u32)sub_321854(fr + 0x30, *G<u32>(0x51b414));
    t99 = *G<u32>(0x255168);
    t100 = *G<u32>(0x25516c);
    *G<u32>(fr + 0x40) = t99;
    *G<u32>(fr + 0x44) = t100;
    r1 = t100;
    r2 = 0;
    r0 = t99;
    r3 = 0;
    r14 = 0;
    r7 = 0;
    r4 = 0;
    goto L_254ec4;
L_254dcc:
    t101 = (u32)sub_2D9914(r0, fr + 0x30, fr + 0x40, r3, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
    t103 = *G<u32>((*G<u32>(r5 + 0x390) + ((r4 + (r4 << 1)) << 2)) + 8);
    t105 = (u32)sub_2E03E8(*G<u32>(0x4e6768), r7);
    if (t105 != 0) { t106 = *G<u32>(t105 + 0x2f0); }
    if ((t105 != 0) && (((t105 != 0) ? t106 : t105) != 0)) { t107 = *G<u16>(((t105 != 0) ? t106 : t105) + 6); }
    t108 = *G<u32>(r5 + 0x390);
    t109 = (((t105 == 0) || (((t105 != 0) ? t106 : t105) == 0)) ? 0 : (((t105 != 0) && (((t105 != 0) ? t106 : t105) != 0)) ? t107 : r9));
    t110 = *G<u32>((t108 + ((r4 + (r4 << 1)) << 2)) + 4);
    *G<u32>(fr + 0x1c) = 9;
    t111 = (u32)sub_317FC8(t101 + 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t112 = *G<u32>(t101 + 0x14);
    t115 = vcallx(t112, 4, *G<u32>(*G<u32>(t112) + 0x10), 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    t121 = xr.s3;
    t120 = xr.s2;
    t119 = xr.s1;
    t118 = xr.s0;
    *G<u32>(fr + 0) = t109;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    t116 = *G<u32>(t101 + 0x14);
    t122 = (u32)sub_2D97B8(t101 + 0x18, t116, *G<u32>(fr + 0x1c), t103, t118, t119, *G<u32>(fr + 0), *G<u32>(fr + 4), t120, t121, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t123 = *G<u8>(t101 + 0x11c);
    r2 = 0;
    r1 = 0;
    r0 = t123;
    r3 = 0;
    r14 = 0;
    r10 = 0;
    r6 = t101;
    r8 = t103;
    r9 = t109;
    r11 = 0;
    r7 = r7 + t110;
    if (t123 != 0) {
        t125 = (u32)sub_2D96CC(*G<u32>(r6 + 8), r6);
        *G<u8>(r6 + 0x11c) = 0;
        r0 = 0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t126 = (u32)sub_2D9480(r6, 1);
    *G<u8>(r6 + 0x44) = 3;
    t127 = (u32)sub_2D95BC(r6, 0x13);
    *G<u32>((r5 + (r4 << 2)) + 0x35c) = r6;
    *G<u8>(fr + 0x46) = *G<u8>(fr + 0x46) + 1;
    t129 = *G<u8>(fr + 0x39);
    *G<u8>(fr + 0x39) = t129 + 1;
    r1 = 0;
    r0 = t129 + 1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = r4 + 1;
L_254ec4:
    t131 = *G<u32>(*G<u32>(r5 + 0x390) + 0x60);
    *G<u32>(fr + 0) = 1;
    r0 = *G<u32>(r5 + 0x37c);
    r3 = 1;
    if ((s32)t131 > (s32)r4) goto L_254dcc;
    t133 = (u32)sub_2D9914(r0, fr + 0x30, 0x255170, r3, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
    t134 = (u32)sub_317FC8(t133 + 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    t136 = (u32)sub_2D97B8(t133 + 0x18, *G<u32>(t133 + 0x14), 0x2986, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t137 = *G<u8>(t133 + 0x11c);
    r2 = 0;
    r1 = 0;
    r0 = t137;
    r3 = 0;
    r14 = 0;
    r4 = t133;
    r6 = 0x2986;
    r9 = 0;
    if (t137 != 0) {
        t139 = (u32)sub_2D96CC(*G<u32>(r4 + 8), r4);
        *G<u8>(r4 + 0x11c) = r9;
        r0 = t139;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t140 = (u32)sub_2D9480(r4, 1);
    *G<u8>(r4 + 0x44) = 3;
    t141 = (u32)sub_2D95BC(r4, 0x13);
    *G<u32>(fr + 4) = 0x21b08c00;
    *G<u32>(fr + 8) = 0x255180;
    *G<u32>(fr + 0xc) = 0;
    *G<u16>(fr + 0x10) = 0;
    *G<u8>(fr + 0x12) = 1;
    *G<u8>(fr + 0x13) = 6;
    *G<u8>(fr + 0x14) = 0;
    *G<u8>(fr + 0x15) = 1;
    t142 = (u32)sub_2E88E0(r5, fr + 4, 0, 0);
    *G<u32>(r5 + 0x380) = t142;
    t143 = *G<u32>(t142 + 8);
    r1 = t143;
    r0 = t142;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = 0x255180;
    r8 = 0;
    r6 = 1;
    if (t143 != 0) {
        t144 = *G<u16>(r1 + 4);
        *G<u16>(r1 + 4) = t144 & 0xfffffffe;
        r2 = t144 & 0xfffffffe;
    }
    t145 = *G<u32>(r0 + 0xc);
    r0 = t145;
    if (t145 != 0) {
        t146 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t146 & 0xfffffffe;
        r1 = t146 & 0xfffffffe;
    }
    t147 = (u32)sub_2C6F90(fr + 4, r5, r2);
    t148 = *G<u32>(fr + 4);
    t149 = *G<u32>(r5 + 0x37c);
    t150 = *G<u32>(0x51b410);
    t151 = *G<float>(fr + 8);
    t152 = *G<u32>(t149 + 4);
    t153 = *G<float>(fr + 0xc);
    t154 = (u32)sub_2E9824(t152, t150, 0, 0, u2f(t148), (((s32)t148 >= (s32)0x43480000) ? 100.0f : 20.0f), 0, 0, 0.0f, 0.0f);
    t158 = *G<float>(t154 + 0x48);
    t159 = *G<float>(t154 + 0x4c);
    t161 = *G<u32>(*G<u32>(r5 + 0x390) + 0x60);
    t162 = ((float)(s32)((t161 + 1) * (u32)((s32)((u32)(u16)ftos(t158) | (ftos(t159) << 0x10)) >> 0x10)) + 5.0f) + t151;
    t163 = (((s32)ftos(t162) >= (s32)0x1d6) ? (0x1d6 - ((t161 + 1) * (u32)((s32)((u32)(u16)ftos(t158) | (ftos(t159) << 0x10)) >> 0x10))) : ((t161 + 1) * (u32)((s32)((u32)(u16)ftos(t158) | (ftos(t159) << 0x10)) >> 0x10)));
    t164 = (((s32)ftos(t162) < (s32)0x1d6) ? ((((s32)ftos(t162) < (s32)0x1d6) ? t151 : u2f(ftos(t162))) + 5.0f) : f18);
    t165 = (((s32)ftos(t162) >= (s32)0x1d6) ? (float)(s32)f2u((((s32)ftos(t162) >= (s32)0x1d6) ? u2f(t163) : (((s32)ftos(t162) < (s32)0x1d6) ? t151 : u2f(ftos(t162))))) : t164);
    t166 = (u32)sub_320C24(0x60, 0, 0, 0);
    t167 = xr.r1;
    r1 = t167;
    r0 = t166;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = t148;
    r10 = 0x51b410;
    f17 = u2f(t148) - (((s32)t148 >= (s32)0x43480000) ? 100.0f : 20.0f);
    f16 = t151;
    f19 = t153;
    f18 = t165;
    r7 = 0x4c92d8;
    r8 = 0x499c7c;
    f20 = 0.20000000298023224f;
    if (t166 != 0) {
        t168 = *G<u32>(r5 + 0x37c);
        *G<u32>(fr + 4) = r6;
        *G<float>(fr + 8) = f16;
        *G<float>(fr + 0xc) = f19;
        *G<float>(r0 + 4) = f20;
        *G<u8>(r0 + 8) = 2;
        *G<u32>(r0 + 0x10) = r7;
        *G<u32>(r0 + 0x14) = r9;
        *G<u32>(r0) = r8;
        t169 = *G<float>(fr + 0x2c);
        *G<float>(r0 + 0x34) = t169;
        *G<u32>(r0 + 0x3c) = r9;
        *G<u32>(r0 + 0x40) = r9;
        *G<u32>(r0 + 0x44) = *G<u32>(fr + 4);
        *G<u32>(r0 + 0x48) = *G<u32>(fr + 8);
        *G<u32>(r0 + 0x4c) = *G<u32>(fr + 0xc);
        *G<float>(r0 + 0x58) = f19;
        *G<float>(r0 + 0x50) = f17;
        *G<float>(r0 + 0x54) = f18;
        *G<u8>(r0 + 0x5c) = 1;
        t173 = *G<u32>(r10 + 8);
        *G<u32>(r0 + 0x3c) = t168;
        t175 = (u32)sub_2E9824(*G<u32>(t168 + 4), t173, 0, 0, f19, t169, 0, 0, f2, f3);
        t177 = xr.s2;
        t178 = xr.s3;
        *G<u32>(r0 + 0x40) = t175;
        r1 = t175;
        r2 = 0;
        r4 = r0;
        r3 = 0;
        r14 = 0;
        f2 = t177;
        f3 = t178;
    }
    t179 = (u32)sub_2E8678(r5, r0, 1, r3, f0, f1, 0, 0, f2, f3);
    t180 = (u32)sub_320C24(0x60, 0, 0, 0);
    t181 = xr.r1;
    r1 = t181;
    r2 = 0;
    r0 = t180;
    r3 = 0;
    r14 = 0;
    r4 = t180;
    if (t180 != 0) {
        f0 = f19;
        r1 = 2;
        r2 = fr + 4;
        goto L_2551ac;
    L_2551ac:
        t182 = *G<u32>(r5 + 0x37c);
        *G<float>(r2) = f17;
        *G<float>(r2 + 4) = f18;
        *G<float>(r2 + 8) = f19;
        *G<float>(r4 + 4) = f20;
        *G<u8>(r4 + 8) = r1;
        *G<u32>(r4 + 0x10) = r7;
        *G<u32>(r4 + 0x14) = r9;
        *G<u32>(r4) = r8;
        *G<u32>(r4 + 0x34) = *G<u32>(fr + 0x2c);
        *G<u32>(r4 + 0x3c) = r9;
        *G<u32>(r4 + 0x44) = r6;
        *G<u32>(r4 + 0x40) = r9;
        *G<float>(r4 + 0x48) = f16;
        *G<float>(r4 + 0x4c) = f0;
        *G<u32>(r4 + 0x50) = *G<u32>(fr + 4);
        *G<u32>(r4 + 0x54) = *G<u32>(fr + 8);
        *G<u32>(r4 + 0x58) = *G<u32>(fr + 0xc);
        *G<u8>(r4 + 0x5c) = r9;
        t187 = *G<u32>(r10 + 8);
        *G<u32>(r4 + 0x3c) = t182;
        t189 = (u32)sub_2E9824(*G<u32>(t182 + 4), t187, 0, 0, f0, f1, 0, 0, f2, f3);
        t190 = xr.r1;
        t191 = xr.s2;
        t192 = xr.s3;
        *G<u32>(r4 + 0x40) = t189;
        r0 = t189;
        r1 = t190;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f2 = t191;
        f3 = t192;
    }
    *G<u32>(r5 + 0x388) = r4;
    return r0;
}

// 0x255224: machine-generated draft
// not decompiled yet: sub_2AF304
GFUNC(0x255224, u32, sub_255224, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    t2 = *G<u32>(*G<u32>(r0 + 0x2cc) + 0x78);
    r1 = t2;
    if ((s32)t2 >= (s32)0) {
        return sub_2AF304(r0, 0xffffffff);
    }
    return r0;
}

// 0x255240: machine-generated draft
// not decompiled yet: sub_2AF304
GFUNC(0x255240, u32, sub_255240, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    t2 = *G<u32>(*G<u32>(r0 + 0x2cc) + 0x78);
    r1 = t2;
    if ((s32)t2 >= (s32)0) {
        return sub_2AF304(r0, 1);
    }
    return r0;
}

// 0x25525c: machine-generated draft
GFUNC(0x25525c, u32, sub_25525C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 0x398) = 1;
    return r0;
}

// 0x255268: machine-generated draft
// not decompiled yet: sub_2E7E9C, sub_321AB0
GFUNC(0x255268, u32, sub_255268, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r14{};
    u32 t1{}, t4{}, t6{}, t8{};
    t1 = *G<u32>(r0 + 0x388);
    *G<u32>(r0) = 0x4cc540;
    r2 = 0x4cc540;
    r1 = t1;
    r4 = r0;
    if (t1 != 0) {
        t4 = vcallx(r1, 1, r1, *G<u32>(*G<u32>(r1) + 4), r3, f0, f1);
        r0 = t4;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    t6 = (u32)sub_321AB0(*G<u32>(r4 + 0x390), 0, 0, r3);
    t8 = (u32)sub_2E7E9C(r4, 0, 0, 0, 0.0f, 0.0f);
    return sub_321AB0(t8, 0, 0, 0);
}

// 0x2552b8: machine-generated draft
// not decompiled yet: sub_255408, sub_2D6E50, sub_2E88E0, sub_2E9824
GFUNC(0x2552b8, u32, sub_2552B8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t14{}, t15{}, t16{}, t17{}, t19{}, t2{}, t23{}, t25{}, t26{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    float t12{}, t13{}, t21{}, t22{};
    bool cnd_255354{};
    const Frame fr(96);   // 96 bytes of locals
    *G<u32>(fr + 4) = 0x3562d000;
    *G<u32>(fr + 8) = 0x2553e0;
    *G<u32>(fr + 0xc) = 0x5000;
    *G<u16>(fr + 0x10) = 0;
    *G<u8>(fr + 0x12) = 0;
    *G<u8>(fr + 0x14) = 0;
    *G<u8>(fr + 0x13) = 6;
    *G<u8>(fr + 0x15) = 1;
    t1 = (u32)sub_2E88E0(r0, fr + 4, 0, 1);
    *G<u32>(r0 + 0x35c) = t1;
    t2 = *G<u32>(t1 + 8);
    r1 = t2;
    r8 = 0x2553e0;
    r5 = 0x3562d000;
    r6 = r0;
    r4 = 6;
    r3 = 0;
    r2 = 0;
    r14 = 0;
    r0 = t1;
    if (t2 != 0) {
        t3 = *G<u16>(r1 + 4);
        *G<u16>(r1 + 4) = t3 & 0xfffffffe;
        r2 = t3 & 0xfffffffe;
    }
    t4 = *G<u32>(r0 + 0xc);
    r0 = t4;
    if (t4 != 0) {
        t5 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t5 & 0xfffffffe;
        r1 = t5 & 0xfffffffe;
    }
    t6 = *G<u32>(0x51b430);
    r9 = 0x51b430;
    r7 = 0x4c7618;
    r8 = 0;
    r4 = 0;
    r0 = t6;
    r10 = (((s32)t6 > (s32)0) ? 0x51b448 : r10);
    if ((s32)t6 > (s32)0) {
    L_255354:
        t7 = *G<u32>(r6 + 0x35c);
        t8 = *G<u32>(r10 + (r4 << 2));
        *G<u32>(fr + 0x10) = r7;
        *G<u32>(fr + 0x18) = t7;
        *G<u32>(fr + 0x1c) = r8;
        t10 = (u32)sub_2E9824(*G<u32>(t7 + 4), t8, 0, 0, f0, f1, 0, 0, f2, f3);
        t12 = xr.s2;
        t13 = xr.s3;
        *G<u32>(fr + 0x1c) = t10;
        t14 = (u32)sub_2D6E50(fr + 0x10, 0);
        t15 = xr.r1;
        t16 = *G<u32>(r9);
        cnd_255354 = (s32)t16 > (s32)(r4 + 1);
        r2 = 0;
        r1 = t15;
        r0 = t16;
        r5 = fr + 0x10;
        r3 = 0;
        r14 = 0;
        f2 = t12;
        f3 = t13;
        r4 = r4 + 1;
        if (cnd_255354) goto L_255354;
    }
    t17 = *G<u32>(r6 + 0x35c);
    *G<u32>(fr + 0x20) = r7;
    *G<u32>(fr + 0x28) = t17;
    *G<u32>(fr + 0x2c) = r8;
    t19 = (u32)sub_2E9824(*G<u32>(t17 + 4), 0x2553fc, 0, 0, f0, f1, 0, 0, f2, f3);
    t21 = xr.s2;
    t22 = xr.s3;
    *G<u32>(fr + 0x2c) = t19;
    t23 = (u32)sub_2D6E50(fr + 0x20, 0);
    t25 = *G<u32>(r6 + 0x360);
    if ((s32)t25 >= (s32)0) { t26 = (u32)sub_255408((((s32)t25 >= (s32)0) ? r6 : t25), 0, 0, 0, 0.0f, 0.0f, 0, 0, t21, t22); }
    return (((s32)t25 >= (s32)0) ? t26 : (((s32)t25 >= (s32)0) ? r6 : t25));
}

// 0x255408: machine-generated draft
// not decompiled yet: sub_2D6E50, sub_2D9018, sub_2E9340, sub_2E9578, sub_2E9750, sub_2E9824, sub_2FBC90, sub_2FCA80, sub_2FE564, sub_30A05C, sub_317A5C, sub_31F940, sub_321AB0
GFUNC(0x255408, u32, sub_255408, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t100{}, t102{}, t108{}, t110{}, t113{}, t114{}, t115{}, t117{}, t118{}, t120{}, t124{}, t127{}, t129{}, t132{}, t133{}, t135{}, t136{}, t137{}, t138{}, t14{}, t140{}, t146{}, t148{}, t15{}, t151{}, t152{}, t153{}, t155{}, t156{}, t158{}, t162{}, t165{}, t167{}, t170{}, t171{}, t173{}, t174{}, t175{}, t176{}, t178{}, t184{}, t186{}, t187{}, t189{}, t19{}, t190{}, t191{}, t192{}, t194{}, t200{}, t202{}, t203{}, t205{}, t206{}, t207{}, t208{}, t21{}, t210{}, t216{}, t218{}, t219{}, t22{}, t221{}, t222{}, t223{}, t224{}, t226{}, t23{}, t232{}, t234{}, t235{}, t237{}, t238{}, t239{}, t24{}, t240{}, t242{}, t248{}, t250{}, t253{}, t254{}, t255{}, t257{}, t258{}, t26{}, t260{}, t264{}, t267{}, t269{}, t272{}, t273{}, t275{}, t276{}, t277{}, t278{}, t280{}, t286{}, t288{}, t289{}, t291{}, t292{}, t293{}, t294{}, t296{}, t3{}, t302{}, t304{}, t305{}, t307{}, t308{}, t309{}, t310{}, t312{}, t318{}, t32{}, t320{}, t321{}, t323{}, t324{}, t325{}, t326{}, t328{}, t334{}, t336{}, t337{}, t339{}, t34{}, t340{}, t341{}, t342{}, t344{}, t350{}, t352{}, t355{}, t356{}, t357{}, t359{}, t360{}, t362{}, t366{}, t369{}, t37{}, t371{}, t374{}, t376{}, t378{}, t38{}, t382{}, t384{}, t385{}, t388{}, t389{}, t39{}, t390{}, t393{}, t394{}, t396{}, t397{}, t398{}, t399{}, t4{}, t401{}, t407{}, t409{}, t41{}, t412{}, t413{}, t414{}, t416{}, t417{}, t419{}, t42{}, t423{}, t426{}, t428{}, t431{}, t433{}, t435{}, t439{}, t44{}, t441{}, t442{}, t445{}, t447{}, t450{}, t451{}, t453{}, t454{}, t455{}, t456{}, t458{}, t464{}, t466{}, t469{}, t470{}, t471{}, t473{}, t474{}, t476{}, t48{}, t480{}, t483{}, t485{}, t488{}, t490{}, t492{}, t496{}, t498{}, t499{}, t5{}, t502{}, t504{}, t507{}, t508{}, t51{}, t510{}, t511{}, t512{}, t513{}, t515{}, t521{}, t523{}, t526{}, t527{}, t528{}, t53{}, t530{}, t531{}, t533{}, t537{}, t539{}, t541{}, t544{}, t546{}, t548{}, t554{}, t555{}, t557{}, t559{}, t56{}, t562{}, t563{}, t565{}, t566{}, t567{}, t568{}, t57{}, t570{}, t576{}, t578{}, t579{}, t581{}, t582{}, t583{}, t584{}, t586{}, t59{}, t592{}, t594{}, t595{}, t597{}, t598{}, t599{}, t6{}, t60{}, t600{}, t602{}, t608{}, t61{}, t610{}, t611{}, t613{}, t614{}, t615{}, t616{}, t618{}, t62{}, t624{}, t626{}, t627{}, t629{}, t630{}, t631{}, t632{}, t634{}, t64{}, t640{}, t642{}, t643{}, t645{}, t646{}, t647{}, t648{}, t650{}, t656{}, t658{}, t659{}, t661{}, t662{}, t663{}, t664{}, t666{}, t672{}, t674{}, t675{}, t677{}, t678{}, t679{}, t680{}, t682{}, t688{}, t690{}, t691{}, t693{}, t694{}, t695{}, t696{}, t698{}, t7{}, t70{}, t704{}, t706{}, t707{}, t709{}, t710{}, t711{}, t712{}, t714{}, t72{}, t720{}, t722{}, t723{}, t725{}, t726{}, t727{}, t728{}, t730{}, t736{}, t738{}, t739{}, t741{}, t743{}, t749{}, t75{}, t750{}, t752{}, t756{}, t757{}, t758{}, t759{}, t76{}, t760{}, t761{}, t762{}, t77{}, t79{}, t8{}, t80{}, t82{}, t86{}, t89{}, t91{}, t94{}, t95{}, t97{}, t98{}, t99{};
    float t13{}, t380{}, t381{}, t437{}, t438{}, t494{}, t495{}, t550{}, t551{}, t754{}, t755{};
    bool cnd_255468{};
    const Frame fr(136);   // 136 bytes of locals
    t1 = *G<u32>(r0 + 0x360);
    t3 = (u32)sub_30A05C(*G<u32>(0x530640) + 0xba8, t1, 0, 0, f0, f1, 0, 0, f2, f3);
    *G<u32>(fr + 4) = t3;
    t4 = *G<u32>(0x51b430);
    t5 = (u32)sub_31F940((t4 + (t4 << 1)) << 2, 0, 0, 0);
    t6 = *G<u32>(0x51b430);
    r5 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r8 = 0x51b430;
    r7 = t5;
    r6 = 0x4c7618;
    r10 = 0;
    r11 = 0x51b448;
    r4 = 0;
    r0 = t6;
    if ((s32)t6 > (s32)0) {
    L_255468:
        t7 = *G<u32>(r11 + (r4 << 2));
        t8 = *G<u32>(r5 + 0x35c);
        *G<u32>(fr + 0x28) = r6;
        *G<u32>(fr + 0x30) = t8;
        *G<u32>(fr + 0x34) = r10;
        t10 = (u32)sub_2E9824(*G<u32>(t8 + 4), t7, 0, 0, f0, f1, 0, 0, f2, f3);
        t13 = xr.s3;
        *G<u32>(fr + 0x34) = t10;
        t14 = (u32)sub_2E9750(fr + 0xc, fr + 0x28);
        t15 = xr.r1;
        *G<u32>(r7 + ((r4 + (r4 << 1)) << 2)) = *G<u32>(fr + 0xc);
        *G<u32>((r7 + ((r4 + (r4 << 1)) << 2)) + 4) = *G<u32>(fr + 0x10);
        *G<u32>((r7 + ((r4 + (r4 << 1)) << 2)) + 8) = *G<u32>(fr + 0x14);
        t19 = *G<u32>(0x51b430);
        cnd_255468 = (s32)t19 > (s32)(r4 + 1);
        r0 = t19;
        r1 = t15;
        r8 = r7 + ((r4 + (r4 << 1)) << 2);
        r2 = 0;
        r9 = fr + 0x28;
        r3 = 0;
        r14 = 0;
        f3 = t13;
        r4 = r4 + 1;
        if (cnd_255468) goto L_255468;
    }
    t21 = (u32)sub_2FCA80(*G<u32>(fr + 4), 0x20);
    t22 = xr.r1;
    r8 = 0;
    r0 = t21;
    r4 = 0;
    r1 = t22;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r9 = 0x51b4a8;
    if (t21 != 0) {
        t23 = *G<u32>(r5 + 0x35c);
        t24 = *G<u32>(r11 + 4);
        *G<u32>(fr + 0x30) = r6;
        *G<u32>(fr + 0x38) = t23;
        *G<u32>(fr + 0x3c) = r10;
        t26 = (u32)sub_2E9824(*G<u32>(t23 + 4), t24, 0, 0, f0, f1, 0, 0, f2, f3);
        *G<u32>(fr + 0x3c) = t26;
        *G<u8>(t26 + 0xb7) = (*G<u8>(t26 + 0xb7) & 0xfe) | 1;
        t32 = *G<u32>(*G<u32>(fr + 0x38) + 4);
        *G<u8>(t32 + 0x1cf) = *G<u8>(t32 + 0x1cf) | 4;
        t34 = (u32)sub_317A5C(fr + 0x30, r7);
        t37 = (u32)sub_2FBC90(*G<u32>(fr + 4), 0x20);
        r0 = t37;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = 1;
        r8 = 1;
        if ((s32)t37 >= (s32)0) {
            if ((s32)r0 <= (s32)9) { t38 = *G<u32>(r9 + (r0 << 2)); }
            r1 = (((s32)r0 <= (s32)9) ? t38 : r1);
            if ((s32)r0 <= (s32)9) goto L_25556c;
        }
        r1 = 0;
    L_25556c:
        t39 = *G<u32>(r11 + 4);
        t41 = (u32)sub_2D9018(*G<u32>(r5 + 0x35c), r1, 0x255918, t39, f0, f1, 0, 0, f2, f3);
        *G<u32>(fr + 0x28) = t41;
        t42 = *G<u32>(r5 + 0x35c);
        *G<u32>(fr + 0x10) = r6;
        *G<u32>(fr + 0x18) = t42;
        *G<u32>(fr + 0x1c) = r10;
        t44 = (u32)sub_2E9824(*G<u32>(t42 + 4), 0x255920, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<u32>(fr + 0x1c) = t44;
        t48 = (u32)sub_2E9750(fr + 0x40, fr + 0x10);
        t51 = (u32)sub_317A5C(*G<u32>(fr + 0x28), fr + 0x40);
        t53 = *G<u32>(fr + 0x1c);
        *G<u8>(t53 + 0xb7) = *G<u8>(t53 + 0xb7) & 0xfe;
        t56 = *G<u32>(*G<u32>(fr + 0x18) + 4);
        t57 = *G<u8>(t56 + 0x1cf);
        *G<u8>(t56 + 0x1cf) = t57 | 4;
        r3 = 0;
        r0 = t56;
        r2 = 0;
        r1 = t57 | 4;
        r14 = 0;
    }
    t59 = (u32)sub_2FCA80(*G<u32>(fr + 4), 0x22);
    t60 = xr.r1;
    r0 = t59;
    r1 = t60;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t59 != 0) {
        t61 = *G<u32>(r5 + 0x35c);
        t62 = *G<u32>(r11 + 0x14);
        *G<u32>(fr + 0x10) = r6;
        *G<u32>(fr + 0x18) = t61;
        *G<u32>(fr + 0x1c) = r10;
        t64 = (u32)sub_2E9824(*G<u32>(t61 + 4), t62, 0, 0, f0, f1, 0, 0, f2, f3);
        *G<u32>(fr + 0x1c) = t64;
        *G<u8>(t64 + 0xb7) = (*G<u8>(t64 + 0xb7) & 0xfe) | 1;
        t70 = *G<u32>(*G<u32>(fr + 0x18) + 4);
        *G<u8>(t70 + 0x1cf) = *G<u8>(t70 + 0x1cf) | 4;
        t72 = (u32)sub_317A5C(fr + 0x10, r7 + ((r4 + (r4 << 1)) << 2));
        t75 = (u32)sub_2FBC90(*G<u32>(fr + 4), 0x22);
        r0 = t75;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r8 = 1;
        r4 = r4 + 1;
        if ((s32)t75 >= (s32)0) {
            if ((s32)r0 <= (s32)9) { t76 = *G<u32>(r9 + (r0 << 2)); }
            r1 = (((s32)r0 <= (s32)9) ? t76 : r1);
            if ((s32)r0 <= (s32)9) goto L_255678;
        }
        r1 = 0;
    L_255678:
        t77 = *G<u32>(r11 + 0x14);
        t79 = (u32)sub_2D9018(*G<u32>(r5 + 0x35c), r1, 0x255924, t77, f0, f1, 0, 0, f2, f3);
        *G<u32>(fr + 0x38) = t79;
        t80 = *G<u32>(r5 + 0x35c);
        *G<u32>(fr + 0x28) = r6;
        *G<u32>(fr + 0x30) = t80;
        *G<u32>(fr + 0x34) = r10;
        t82 = (u32)sub_2E9824(*G<u32>(t80 + 4), 0x25592c, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<u32>(fr + 0x34) = t82;
        t86 = (u32)sub_2E9750(fr + 0x3c, fr + 0x28);
        t89 = (u32)sub_317A5C(*G<u32>(fr + 0x38), fr + 0x3c);
        t91 = *G<u32>(fr + 0x34);
        *G<u8>(t91 + 0xb7) = *G<u8>(t91 + 0xb7) & 0xfe;
        t94 = *G<u32>(*G<u32>(fr + 0x30) + 4);
        t95 = *G<u8>(t94 + 0x1cf);
        *G<u8>(t94 + 0x1cf) = t95 | 4;
        r3 = 0;
        r0 = t94;
        r2 = 0;
        r1 = t95 | 4;
        r14 = 0;
    }
    t97 = (u32)sub_2FCA80(*G<u32>(fr + 4), 0x24);
    t98 = xr.r1;
    r0 = t97;
    r1 = t98;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t97 != 0) {
        t99 = *G<u32>(r5 + 0x35c);
        t100 = *G<u32>(r11 + 0x24);
        *G<u32>(fr + 0x28) = r6;
        *G<u32>(fr + 0x30) = t99;
        *G<u32>(fr + 0x34) = r10;
        t102 = (u32)sub_2E9824(*G<u32>(t99 + 4), t100, 0, 0, f0, f1, 0, 0, f2, f3);
        *G<u32>(fr + 0x34) = t102;
        *G<u8>(t102 + 0xb7) = (*G<u8>(t102 + 0xb7) & 0xfe) | 1;
        t108 = *G<u32>(*G<u32>(fr + 0x30) + 4);
        *G<u8>(t108 + 0x1cf) = *G<u8>(t108 + 0x1cf) | 4;
        t110 = (u32)sub_317A5C(fr + 0x28, r7 + ((r4 + (r4 << 1)) << 2));
        t113 = (u32)sub_2FBC90(*G<u32>(fr + 4), 0x24);
        r0 = t113;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r8 = 1;
        r4 = r4 + 1;
        if ((s32)t113 >= (s32)0) {
            if ((s32)r0 <= (s32)9) { t114 = *G<u32>(r9 + (r0 << 2)); }
            r1 = (((s32)r0 <= (s32)9) ? t114 : r1);
            if ((s32)r0 <= (s32)9) goto L_255784;
        }
        r1 = 0;
    L_255784:
        t115 = *G<u32>(r11 + 0x24);
        t117 = (u32)sub_2D9018(*G<u32>(r5 + 0x35c), r1, 0x255934, t115, f0, f1, 0, 0, f2, f3);
        *G<u32>(fr + 0x14) = t117;
        t118 = *G<u32>(r5 + 0x35c);
        *G<u32>(fr + 0x38) = r6;
        *G<u32>(fr + 0x40) = t118;
        *G<u32>(fr + 0x44) = r10;
        t120 = (u32)sub_2E9824(*G<u32>(t118 + 4), 0x25593c, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<u32>(fr + 0x44) = t120;
        t124 = (u32)sub_2E9750(fr + 0x48, fr + 0x38);
        t127 = (u32)sub_317A5C(*G<u32>(fr + 0x14), fr + 0x48);
        t129 = *G<u32>(fr + 0x44);
        *G<u8>(t129 + 0xb7) = *G<u8>(t129 + 0xb7) & 0xfe;
        t132 = *G<u32>(*G<u32>(fr + 0x40) + 4);
        t133 = *G<u8>(t132 + 0x1cf);
        *G<u8>(t132 + 0x1cf) = t133 | 4;
        r3 = 0;
        r0 = t132;
        r2 = 0;
        r1 = t133 | 4;
        r14 = 0;
    }
    t135 = (u32)sub_2FCA80(*G<u32>(fr + 4), 0x26);
    t136 = xr.r1;
    r0 = t135;
    r1 = t136;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t135 != 0) {
        t137 = *G<u32>(r5 + 0x35c);
        t138 = *G<u32>(r11 + 0x34);
        *G<u32>(fr + 0x28) = r6;
        *G<u32>(fr + 0x30) = t137;
        *G<u32>(fr + 0x34) = r10;
        t140 = (u32)sub_2E9824(*G<u32>(t137 + 4), t138, 0, 0, f0, f1, 0, 0, f2, f3);
        *G<u32>(fr + 0x34) = t140;
        *G<u8>(t140 + 0xb7) = (*G<u8>(t140 + 0xb7) & 0xfe) | 1;
        t146 = *G<u32>(*G<u32>(fr + 0x30) + 4);
        *G<u8>(t146 + 0x1cf) = *G<u8>(t146 + 0x1cf) | 4;
        t148 = (u32)sub_317A5C(fr + 0x28, r7 + ((r4 + (r4 << 1)) << 2));
        t151 = (u32)sub_2FBC90(*G<u32>(fr + 4), 0x26);
        r0 = t151;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r8 = 1;
        r4 = r4 + 1;
        if ((s32)t151 >= (s32)0) {
            if ((s32)r0 <= (s32)9) { t152 = *G<u32>(r9 + (r0 << 2)); }
            r1 = (((s32)r0 <= (s32)9) ? t152 : r1);
            if ((s32)r0 <= (s32)9) goto L_255890;
        }
        r1 = 0;
    L_255890:
        t153 = *G<u32>(r11 + 0x34);
        t155 = (u32)sub_2D9018(*G<u32>(r5 + 0x35c), r1, 0x255944, t153, f0, f1, 0, 0, f2, f3);
        *G<u32>(fr + 0x38) = t155;
        t156 = *G<u32>(r5 + 0x35c);
        *G<u32>(fr + 0x10) = r6;
        *G<u32>(fr + 0x18) = t156;
        *G<u32>(fr + 0x1c) = r10;
        t158 = (u32)sub_2E9824(*G<u32>(t156 + 4), 0x25594c, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<u32>(fr + 0x1c) = t158;
        t162 = (u32)sub_2E9750(fr + 0x3c, fr + 0x10);
        t165 = (u32)sub_317A5C(*G<u32>(fr + 0x38), fr + 0x3c);
        t167 = *G<u32>(fr + 0x1c);
        *G<u8>(t167 + 0xb7) = *G<u8>(t167 + 0xb7) & 0xfe;
        t170 = *G<u32>(*G<u32>(fr + 0x18) + 4);
        t171 = *G<u8>(t170 + 0x1cf);
        *G<u8>(t170 + 0x1cf) = t171 | 4;
        r3 = 0;
        r0 = t170;
        r2 = 0;
        r1 = t171 | 4;
        r14 = 0;
    }
    r1 = 0x1d;
    goto L_255954;
L_255954:
    t173 = (u32)sub_2FCA80(*G<u32>(fr + 4), r1);
    t174 = xr.r1;
    r0 = t173;
    r1 = t174;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t173 != 0) {
        t175 = *G<u32>(r5 + 0x35c);
        t176 = *G<u32>(r11);
        *G<u32>(fr + 0x10) = r6;
        *G<u32>(fr + 0x18) = t175;
        *G<u32>(fr + 0x1c) = r10;
        t178 = (u32)sub_2E9824(*G<u32>(t175 + 4), t176, 0, 0, f0, f1, 0, 0, f2, f3);
        *G<u32>(fr + 0x1c) = t178;
        *G<u8>(t178 + 0xb7) = (*G<u8>(t178 + 0xb7) & 0xfe) | 1;
        t184 = *G<u32>(*G<u32>(fr + 0x18) + 4);
        *G<u8>(t184 + 0x1cf) = *G<u8>(t184 + 0x1cf) | 4;
        t186 = (u32)sub_317A5C(fr + 0x10, r7 + ((r4 + (r4 << 1)) << 2));
        t187 = xr.r1;
        r0 = t186;
        r1 = t187;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r8 = 1;
        r4 = r4 + 1;
    }
    t189 = (u32)sub_2FCA80(*G<u32>(fr + 4), 0x32);
    t190 = xr.r1;
    r0 = t189;
    r1 = t190;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t189 != 0) {
        t191 = *G<u32>(r5 + 0x35c);
        t192 = *G<u32>(r11 + 0x10);
        *G<u32>(fr + 0x10) = r6;
        *G<u32>(fr + 0x18) = t191;
        *G<u32>(fr + 0x1c) = r10;
        t194 = (u32)sub_2E9824(*G<u32>(t191 + 4), t192, 0, 0, f0, f1, 0, 0, f2, f3);
        *G<u32>(fr + 0x1c) = t194;
        *G<u8>(t194 + 0xb7) = (*G<u8>(t194 + 0xb7) & 0xfe) | 1;
        t200 = *G<u32>(*G<u32>(fr + 0x18) + 4);
        *G<u8>(t200 + 0x1cf) = *G<u8>(t200 + 0x1cf) | 4;
        t202 = (u32)sub_317A5C(fr + 0x10, r7 + ((r4 + (r4 << 1)) << 2));
        t203 = xr.r1;
        r0 = t202;
        r1 = t203;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r8 = 1;
        r4 = r4 + 1;
    }
    t205 = (u32)sub_2FCA80(*G<u32>(fr + 4), 0x14);
    t206 = xr.r1;
    r0 = t205;
    r1 = t206;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t205 != 0) {
        t207 = *G<u32>(r5 + 0x35c);
        t208 = *G<u32>(r11 + 0x20);
        *G<u32>(fr + 0x10) = r6;
        *G<u32>(fr + 0x18) = t207;
        *G<u32>(fr + 0x1c) = r10;
        t210 = (u32)sub_2E9824(*G<u32>(t207 + 4), t208, 0, 0, f0, f1, 0, 0, f2, f3);
        *G<u32>(fr + 0x1c) = t210;
        *G<u8>(t210 + 0xb7) = (*G<u8>(t210 + 0xb7) & 0xfe) | 1;
        t216 = *G<u32>(*G<u32>(fr + 0x18) + 4);
        *G<u8>(t216 + 0x1cf) = *G<u8>(t216 + 0x1cf) | 4;
        t218 = (u32)sub_317A5C(fr + 0x10, r7 + ((r4 + (r4 << 1)) << 2));
        t219 = xr.r1;
        r0 = t218;
        r1 = t219;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r8 = 1;
        r4 = r4 + 1;
    }
    t221 = (u32)sub_2FCA80(*G<u32>(fr + 4), 0x18);
    t222 = xr.r1;
    r0 = t221;
    r1 = t222;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t221 != 0) {
        t223 = *G<u32>(r5 + 0x35c);
        t224 = *G<u32>(r11 + 0x30);
        *G<u32>(fr + 0x10) = r6;
        *G<u32>(fr + 0x18) = t223;
        *G<u32>(fr + 0x1c) = r10;
        t226 = (u32)sub_2E9824(*G<u32>(t223 + 4), t224, 0, 0, f0, f1, 0, 0, f2, f3);
        *G<u32>(fr + 0x1c) = t226;
        *G<u8>(t226 + 0xb7) = (*G<u8>(t226 + 0xb7) & 0xfe) | 1;
        t232 = *G<u32>(*G<u32>(fr + 0x18) + 4);
        *G<u8>(t232 + 0x1cf) = *G<u8>(t232 + 0x1cf) | 4;
        t234 = (u32)sub_317A5C(fr + 0x10, r7 + ((r4 + (r4 << 1)) << 2));
        t235 = xr.r1;
        r0 = t234;
        r1 = t235;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r8 = 1;
        r4 = r4 + 1;
    }
    t237 = (u32)sub_2FCA80(*G<u32>(fr + 4), 0x11);
    t238 = xr.r1;
    r0 = t237;
    r1 = t238;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t237 != 0) {
        t239 = *G<u32>(r5 + 0x35c);
        t240 = *G<u32>(r11 + 0x44);
        *G<u32>(fr + 0x38) = r6;
        *G<u32>(fr + 0x40) = t239;
        *G<u32>(fr + 0x44) = r10;
        t242 = (u32)sub_2E9824(*G<u32>(t239 + 4), t240, 0, 0, f0, f1, 0, 0, f2, f3);
        *G<u32>(fr + 0x44) = t242;
        *G<u8>(t242 + 0xb7) = (*G<u8>(t242 + 0xb7) & 0xfe) | 1;
        t248 = *G<u32>(*G<u32>(fr + 0x40) + 4);
        *G<u8>(t248 + 0x1cf) = *G<u8>(t248 + 0x1cf) | 4;
        t250 = (u32)sub_317A5C(fr + 0x38, r7 + ((r4 + (r4 << 1)) << 2));
        t253 = (u32)sub_2FBC90(*G<u32>(fr + 4), 0x11);
        r0 = t253;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r8 = 1;
        r4 = r4 + 1;
        if ((s32)t253 >= (s32)0) {
            if ((s32)r0 <= (s32)9) { t254 = *G<u32>(r9 + (r0 << 2)); }
            r1 = (((s32)r0 <= (s32)9) ? t254 : r1);
            if ((s32)r0 <= (s32)9) goto L_255bbc;
        }
        r1 = 0;
    L_255bbc:
        t255 = *G<u32>(r11 + 0x44);
        t257 = (u32)sub_2D9018(*G<u32>(r5 + 0x35c), r1, 0x255f64, t255, f0, f1, 0, 0, f2, f3);
        *G<u32>(fr + 0x14) = t257;
        t258 = *G<u32>(r5 + 0x35c);
        *G<u32>(fr + 0x28) = r6;
        *G<u32>(fr + 0x30) = t258;
        *G<u32>(fr + 0x34) = r10;
        t260 = (u32)sub_2E9824(*G<u32>(t258 + 4), 0x255f70, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<u32>(fr + 0x34) = t260;
        t264 = (u32)sub_2E9750(fr + 0x48, fr + 0x28);
        t267 = (u32)sub_317A5C(*G<u32>(fr + 0x14), fr + 0x48);
        t269 = *G<u32>(fr + 0x34);
        *G<u8>(t269 + 0xb7) = *G<u8>(t269 + 0xb7) & 0xfe;
        t272 = *G<u32>(*G<u32>(fr + 0x30) + 4);
        t273 = *G<u8>(t272 + 0x1cf);
        *G<u8>(t272 + 0x1cf) = t273 | 4;
        r3 = 0;
        r0 = t272;
        r2 = 0;
        r1 = t273 | 4;
        r14 = 0;
    }
    t275 = (u32)sub_2FCA80(*G<u32>(fr + 4), 0x57);
    t276 = xr.r1;
    r0 = t275;
    r1 = t276;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t275 != 0) {
        t277 = *G<u32>(r5 + 0x35c);
        t278 = *G<u32>(r11 + 0x40);
        *G<u32>(fr + 0x10) = r6;
        *G<u32>(fr + 0x18) = t277;
        *G<u32>(fr + 0x1c) = r10;
        t280 = (u32)sub_2E9824(*G<u32>(t277 + 4), t278, 0, 0, f0, f1, 0, 0, f2, f3);
        *G<u32>(fr + 0x1c) = t280;
        *G<u8>(t280 + 0xb7) = (*G<u8>(t280 + 0xb7) & 0xfe) | 1;
        t286 = *G<u32>(*G<u32>(fr + 0x18) + 4);
        *G<u8>(t286 + 0x1cf) = *G<u8>(t286 + 0x1cf) | 4;
        t288 = (u32)sub_317A5C(fr + 0x10, r7 + ((r4 + (r4 << 1)) << 2));
        t289 = xr.r1;
        r0 = t288;
        r1 = t289;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r8 = 1;
        r4 = r4 + 1;
    }
    t291 = (u32)sub_2FCA80(*G<u32>(fr + 4), 0xe);
    t292 = xr.r1;
    r0 = t291;
    r1 = t292;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t291 != 0) {
        t293 = *G<u32>(r5 + 0x35c);
        t294 = *G<u32>(r11 + 0x54);
        *G<u32>(fr + 0x10) = r6;
        *G<u32>(fr + 0x18) = t293;
        *G<u32>(fr + 0x1c) = r10;
        t296 = (u32)sub_2E9824(*G<u32>(t293 + 4), t294, 0, 0, f0, f1, 0, 0, f2, f3);
        *G<u32>(fr + 0x1c) = t296;
        *G<u8>(t296 + 0xb7) = (*G<u8>(t296 + 0xb7) & 0xfe) | 1;
        t302 = *G<u32>(*G<u32>(fr + 0x18) + 4);
        *G<u8>(t302 + 0x1cf) = *G<u8>(t302 + 0x1cf) | 4;
        t304 = (u32)sub_317A5C(fr + 0x10, r7 + ((r4 + (r4 << 1)) << 2));
        t305 = xr.r1;
        r0 = t304;
        r1 = t305;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r8 = 1;
        r4 = r4 + 1;
    }
    t307 = (u32)sub_2FCA80(*G<u32>(fr + 4), 0x58);
    t308 = xr.r1;
    r0 = t307;
    r1 = t308;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t307 != 0) {
        t309 = *G<u32>(r5 + 0x35c);
        t310 = *G<u32>(r11 + 0x50);
        *G<u32>(fr + 0x10) = r6;
        *G<u32>(fr + 0x18) = t309;
        *G<u32>(fr + 0x1c) = r10;
        t312 = (u32)sub_2E9824(*G<u32>(t309 + 4), t310, 0, 0, f0, f1, 0, 0, f2, f3);
        *G<u32>(fr + 0x1c) = t312;
        *G<u8>(t312 + 0xb7) = (*G<u8>(t312 + 0xb7) & 0xfe) | 1;
        t318 = *G<u32>(*G<u32>(fr + 0x18) + 4);
        *G<u8>(t318 + 0x1cf) = *G<u8>(t318 + 0x1cf) | 4;
        t320 = (u32)sub_317A5C(fr + 0x10, r7 + ((r4 + (r4 << 1)) << 2));
        t321 = xr.r1;
        r0 = t320;
        r1 = t321;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r8 = 1;
        r4 = r4 + 1;
    }
    t323 = (u32)sub_2FCA80(*G<u32>(fr + 4), 0x17);
    t324 = xr.r1;
    r0 = t323;
    r1 = t324;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t323 != 0) {
        t325 = *G<u32>(r5 + 0x35c);
        t326 = *G<u32>(r11 + 0xc);
        *G<u32>(fr + 0x10) = r6;
        *G<u32>(fr + 0x18) = t325;
        *G<u32>(fr + 0x1c) = r10;
        t328 = (u32)sub_2E9824(*G<u32>(t325 + 4), t326, 0, 0, f0, f1, 0, 0, f2, f3);
        *G<u32>(fr + 0x1c) = t328;
        *G<u8>(t328 + 0xb7) = (*G<u8>(t328 + 0xb7) & 0xfe) | 1;
        t334 = *G<u32>(*G<u32>(fr + 0x18) + 4);
        *G<u8>(t334 + 0x1cf) = *G<u8>(t334 + 0x1cf) | 4;
        t336 = (u32)sub_317A5C(fr + 0x10, r7 + ((r4 + (r4 << 1)) << 2));
        t337 = xr.r1;
        r0 = t336;
        r1 = t337;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r8 = 1;
        r4 = r4 + 1;
    }
    t339 = (u32)sub_2FCA80(*G<u32>(fr + 4), 0x21);
    t340 = xr.r1;
    r0 = t339;
    r1 = t340;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t339 != 0) {
        t341 = *G<u32>(r5 + 0x35c);
        t342 = *G<u32>(r11 + 4);
        *G<u32>(fr + 0x48) = r6;
        *G<u32>(fr + 0x50) = t341;
        *G<u32>(fr + 0x54) = r10;
        t344 = (u32)sub_2E9824(*G<u32>(t341 + 4), t342, 0, 0, f0, f1, 0, 0, f2, f3);
        *G<u32>(fr + 0x54) = t344;
        *G<u8>(t344 + 0xb7) = (*G<u8>(t344 + 0xb7) & 0xfe) | 1;
        t350 = *G<u32>(*G<u32>(fr + 0x50) + 4);
        *G<u8>(t350 + 0x1cf) = *G<u8>(t350 + 0x1cf) | 4;
        t352 = (u32)sub_317A5C(fr + 0x48, r7 + ((r4 + (r4 << 1)) << 2));
        t355 = (u32)sub_2FBC90(*G<u32>(fr + 4), 0x21);
        r0 = t355;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r8 = 1;
        r4 = r4 + 1;
        if ((s32)t355 >= (s32)0) {
            if ((s32)r0 <= (s32)9) { t356 = *G<u32>(r9 + (r0 << 2)); }
            r1 = (((s32)r0 <= (s32)9) ? t356 : r1);
            if ((s32)r0 <= (s32)9) goto L_255e98;
        }
        r1 = 0;
    L_255e98:
        t357 = *G<u32>(r11 + 4);
        t359 = (u32)sub_2D9018(*G<u32>(r5 + 0x35c), r1, 0x255f78, t357, f0, f1, 0, 0, f2, f3);
        *G<u32>(fr + 0x18) = t359;
        t360 = *G<u32>(r5 + 0x35c);
        *G<u32>(fr + 0x28) = r6;
        *G<u32>(fr + 0x30) = t360;
        *G<u32>(fr + 0x34) = r10;
        t362 = (u32)sub_2E9824(*G<u32>(t360 + 4), 0x255f80, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<u32>(fr + 0x34) = t362;
        t366 = (u32)sub_2E9750(fr + 0x58, fr + 0x28);
        t369 = (u32)sub_317A5C(*G<u32>(fr + 0x18), fr + 0x58);
        t371 = *G<u32>(fr + 0x34);
        *G<u8>(t371 + 0xb7) = *G<u8>(t371 + 0xb7) & 0xfe;
        t374 = *G<u32>(*G<u32>(fr + 0x30) + 4);
        *G<u8>(t374 + 0x1cf) = *G<u8>(t374 + 0x1cf) | 4;
        t376 = *G<u32>(r5 + 0x35c);
        *G<u32>(fr + 0x38) = r6;
        *G<u32>(fr + 0x40) = t376;
        *G<u32>(fr + 0x44) = r10;
        t378 = (u32)sub_2E9824(*G<u32>(t376 + 4), 0x255f84, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t380 = xr.s2;
        t381 = xr.s3;
        *G<u32>(fr + 0x44) = t378;
        t382 = *G<u32>(r11 + 4);
        t384 = (u32)sub_2D9018(*G<u32>(r5 + 0x35c), 0x499c9c, 0x255f90, t382, 0.0f, 0.0f, 0, 0, t380, t381);
        *G<u32>(fr + 0x18) = t384;
        t385 = (u32)sub_2E9750(fr + 0x58, fr + 0x38);
        t388 = (u32)sub_317A5C(*G<u32>(fr + 0x18), fr + 0x58);
        t389 = xr.r1;
        r3 = 0;
        r0 = t388;
        r2 = 0;
        r1 = t389;
        r14 = 0;
        goto L_255f9c;
    L_255f9c:
        t390 = *G<u32>(fr + 0x44);
        *G<u8>(t390 + 0xb7) = *G<u8>(t390 + 0xb7) & 0xfe;
        t393 = *G<u32>(*G<u32>(fr + 0x40) + 4);
        t394 = *G<u8>(t393 + 0x1cf);
        *G<u8>(t393 + 0x1cf) = t394 | 4;
        r0 = t393;
        r1 = t394 | 4;
    }
    t396 = (u32)sub_2FCA80(*G<u32>(fr + 4), 0x23);
    t397 = xr.r1;
    r0 = t396;
    r1 = t397;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t396 != 0) {
        t398 = *G<u32>(r5 + 0x35c);
        t399 = *G<u32>(r11 + 0x14);
        *G<u32>(fr + 0x48) = r6;
        *G<u32>(fr + 0x50) = t398;
        *G<u32>(fr + 0x54) = r10;
        t401 = (u32)sub_2E9824(*G<u32>(t398 + 4), t399, 0, 0, f0, f1, 0, 0, f2, f3);
        *G<u32>(fr + 0x54) = t401;
        *G<u8>(t401 + 0xb7) = (*G<u8>(t401 + 0xb7) & 0xfe) | 1;
        t407 = *G<u32>(*G<u32>(fr + 0x50) + 4);
        *G<u8>(t407 + 0x1cf) = *G<u8>(t407 + 0x1cf) | 4;
        t409 = (u32)sub_317A5C(fr + 0x48, r7 + ((r4 + (r4 << 1)) << 2));
        t412 = (u32)sub_2FBC90(*G<u32>(fr + 4), 0x23);
        r0 = t412;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r8 = 1;
        r4 = r4 + 1;
        if ((s32)t412 >= (s32)0) {
            if ((s32)r0 <= (s32)9) { t413 = *G<u32>(r9 + (r0 << 2)); }
            r1 = (((s32)r0 <= (s32)9) ? t413 : r1);
            if ((s32)r0 <= (s32)9) goto L_25605c;
        }
        r1 = 0;
    L_25605c:
        t414 = *G<u32>(r11 + 0x14);
        t416 = (u32)sub_2D9018(*G<u32>(r5 + 0x35c), r1, 0x2563fc, t414, f0, f1, 0, 0, f2, f3);
        *G<u32>(fr + 0x18) = t416;
        t417 = *G<u32>(r5 + 0x35c);
        *G<u32>(fr + 0x38) = r6;
        *G<u32>(fr + 0x40) = t417;
        *G<u32>(fr + 0x44) = r10;
        t419 = (u32)sub_2E9824(*G<u32>(t417 + 4), 0x256404, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<u32>(fr + 0x44) = t419;
        t423 = (u32)sub_2E9750(fr + 0x58, fr + 0x38);
        t426 = (u32)sub_317A5C(*G<u32>(fr + 0x18), fr + 0x58);
        t428 = *G<u32>(fr + 0x44);
        *G<u8>(t428 + 0xb7) = *G<u8>(t428 + 0xb7) & 0xfe;
        t431 = *G<u32>(*G<u32>(fr + 0x40) + 4);
        *G<u8>(t431 + 0x1cf) = *G<u8>(t431 + 0x1cf) | 4;
        t433 = *G<u32>(r5 + 0x35c);
        *G<u32>(fr + 0x28) = r6;
        *G<u32>(fr + 0x30) = t433;
        *G<u32>(fr + 0x34) = r10;
        t435 = (u32)sub_2E9824(*G<u32>(t433 + 4), 0x25640c, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t437 = xr.s2;
        t438 = xr.s3;
        *G<u32>(fr + 0x34) = t435;
        t439 = *G<u32>(r11 + 0x14);
        t441 = (u32)sub_2D9018(*G<u32>(r5 + 0x35c), 0x499c9c, 0x256418, t439, 0.0f, 0.0f, 0, 0, t437, t438);
        *G<u32>(fr + 0x18) = t441;
        t442 = (u32)sub_2E9750(fr + 0x58, fr + 0x28);
        t445 = (u32)sub_317A5C(*G<u32>(fr + 0x18), fr + 0x58);
        t447 = *G<u32>(fr + 0x34);
        *G<u8>(t447 + 0xb7) = *G<u8>(t447 + 0xb7) & 0xfe;
        t450 = *G<u32>(*G<u32>(fr + 0x30) + 4);
        t451 = *G<u8>(t450 + 0x1cf);
        *G<u8>(t450 + 0x1cf) = t451 | 4;
        r3 = 0;
        r0 = t450;
        r2 = 0;
        r1 = t451 | 4;
        r14 = 0;
    }
    t453 = (u32)sub_2FCA80(*G<u32>(fr + 4), 0x25);
    t454 = xr.r1;
    r0 = t453;
    r1 = t454;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t453 != 0) {
        t455 = *G<u32>(r5 + 0x35c);
        t456 = *G<u32>(r11 + 0x24);
        *G<u32>(fr + 0x28) = r6;
        *G<u32>(fr + 0x30) = t455;
        *G<u32>(fr + 0x34) = r10;
        t458 = (u32)sub_2E9824(*G<u32>(t455 + 4), t456, 0, 0, f0, f1, 0, 0, f2, f3);
        *G<u32>(fr + 0x34) = t458;
        *G<u8>(t458 + 0xb7) = (*G<u8>(t458 + 0xb7) & 0xfe) | 1;
        t464 = *G<u32>(*G<u32>(fr + 0x30) + 4);
        *G<u8>(t464 + 0x1cf) = *G<u8>(t464 + 0x1cf) | 4;
        t466 = (u32)sub_317A5C(fr + 0x28, r7 + ((r4 + (r4 << 1)) << 2));
        t469 = (u32)sub_2FBC90(*G<u32>(fr + 4), 0x25);
        r0 = t469;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r8 = 1;
        r4 = r4 + 1;
        if ((s32)t469 >= (s32)0) {
            if ((s32)r0 <= (s32)9) { t470 = *G<u32>(r9 + (r0 << 2)); }
            r1 = (((s32)r0 <= (s32)9) ? t470 : r1);
            if ((s32)r0 <= (s32)9) goto L_2561dc;
        }
        r1 = 0;
    L_2561dc:
        t471 = *G<u32>(r11 + 0x24);
        t473 = (u32)sub_2D9018(*G<u32>(r5 + 0x35c), r1, 0x256424, t471, f0, f1, 0, 0, f2, f3);
        *G<u32>(fr + 0x18) = t473;
        t474 = *G<u32>(r5 + 0x35c);
        *G<u32>(fr + 0x48) = r6;
        *G<u32>(fr + 0x50) = t474;
        *G<u32>(fr + 0x54) = r10;
        t476 = (u32)sub_2E9824(*G<u32>(t474 + 4), 0x25642c, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<u32>(fr + 0x54) = t476;
        t480 = (u32)sub_2E9750(fr + 0x58, fr + 0x48);
        t483 = (u32)sub_317A5C(*G<u32>(fr + 0x18), fr + 0x58);
        t485 = *G<u32>(fr + 0x54);
        *G<u8>(t485 + 0xb7) = *G<u8>(t485 + 0xb7) & 0xfe;
        t488 = *G<u32>(*G<u32>(fr + 0x50) + 4);
        *G<u8>(t488 + 0x1cf) = *G<u8>(t488 + 0x1cf) | 4;
        t490 = *G<u32>(r5 + 0x35c);
        *G<u32>(fr + 0x38) = r6;
        *G<u32>(fr + 0x40) = t490;
        *G<u32>(fr + 0x44) = r10;
        t492 = (u32)sub_2E9824(*G<u32>(t490 + 4), 0x256434, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t494 = xr.s2;
        t495 = xr.s3;
        *G<u32>(fr + 0x44) = t492;
        t496 = *G<u32>(r11 + 0x24);
        t498 = (u32)sub_2D9018(*G<u32>(r5 + 0x35c), 0x499c9c, 0x256440, t496, 0.0f, 0.0f, 0, 0, t494, t495);
        *G<u32>(fr + 0x18) = t498;
        t499 = (u32)sub_2E9750(fr + 0x58, fr + 0x38);
        t502 = (u32)sub_317A5C(*G<u32>(fr + 0x18), fr + 0x58);
        t504 = *G<u32>(fr + 0x44);
        *G<u8>(t504 + 0xb7) = *G<u8>(t504 + 0xb7) & 0xfe;
        t507 = *G<u32>(*G<u32>(fr + 0x40) + 4);
        t508 = *G<u8>(t507 + 0x1cf);
        *G<u8>(t507 + 0x1cf) = t508 | 4;
        r3 = 0;
        r0 = t507;
        r2 = 0;
        r1 = t508 | 4;
        r14 = 0;
    }
    t510 = (u32)sub_2FCA80(*G<u32>(fr + 4), 0x27);
    t511 = xr.r1;
    r0 = t510;
    r1 = t511;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t510 != 0) {
        t512 = *G<u32>(r5 + 0x35c);
        t513 = *G<u32>(r11 + 0x34);
        *G<u32>(fr + 0x38) = r6;
        *G<u32>(fr + 0x40) = t512;
        *G<u32>(fr + 0x44) = r10;
        t515 = (u32)sub_2E9824(*G<u32>(t512 + 4), t513, 0, 0, f0, f1, 0, 0, f2, f3);
        *G<u32>(fr + 0x44) = t515;
        *G<u8>(t515 + 0xb7) = (*G<u8>(t515 + 0xb7) & 0xfe) | 1;
        t521 = *G<u32>(*G<u32>(fr + 0x40) + 4);
        *G<u8>(t521 + 0x1cf) = *G<u8>(t521 + 0x1cf) | 4;
        t523 = (u32)sub_317A5C(fr + 0x38, r7 + ((r4 + (r4 << 1)) << 2));
        t526 = (u32)sub_2FBC90(*G<u32>(fr + 4), 0x27);
        r0 = t526;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r8 = 1;
        r4 = r4 + 1;
        if ((s32)t526 >= (s32)0) {
            if ((s32)r0 <= (s32)9) { t527 = *G<u32>(r9 + (r0 << 2)); }
            r1 = (((s32)r0 <= (s32)9) ? t527 : r1);
            if ((s32)r0 <= (s32)9) goto L_25635c;
        }
        r1 = 0;
    L_25635c:
        t528 = *G<u32>(r11 + 0x34);
        t530 = (u32)sub_2D9018(*G<u32>(r5 + 0x35c), r1, 0x25644c, t528, f0, f1, 0, 0, f2, f3);
        t531 = *G<u32>(r5 + 0x35c);
        *G<u32>(fr + 0x28) = r6;
        *G<u32>(fr + 0x30) = t531;
        *G<u32>(fr + 0x34) = r10;
        t533 = (u32)sub_2E9824(*G<u32>(t531 + 4), 0x256454, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<u32>(fr + 0x34) = t533;
        t537 = (u32)sub_2E9750(fr + 0x4c, fr + 0x28);
        t539 = (u32)sub_317A5C(t530, fr + 0x4c);
        t541 = *G<u32>(fr + 0x34);
        *G<u8>(t541 + 0xb7) = *G<u8>(t541 + 0xb7) & 0xfe;
        t544 = *G<u32>(*G<u32>(fr + 0x30) + 4);
        *G<u8>(t544 + 0x1cf) = *G<u8>(t544 + 0x1cf) | 4;
        t546 = *G<u32>(r5 + 0x35c);
        *G<u32>(fr + 0x10) = r6;
        *G<u32>(fr + 0x18) = t546;
        *G<u32>(fr + 0x1c) = r10;
        t548 = (u32)sub_2E9824(*G<u32>(t546 + 4), 0x25645c, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t550 = xr.s2;
        t551 = xr.s3;
        *G<u32>(fr + 0x1c) = t548;
        r3 = *G<u32>(r11 + 0x34);
        r0 = t548;
        r2 = 0x256468;
        r1 = 0x499c9c;
        r14 = 0;
        f2 = t550;
        f3 = t551;
        r9 = t530;
        goto L_256474;
    L_256474:
        t554 = (u32)sub_2D9018(*G<u32>(r5 + 0x35c), r1, r2, r3, f0, f1, 0, 0, f2, f3);
        t555 = (u32)sub_2E9750(fr + 0x4c, fr + 0x10);
        t557 = (u32)sub_317A5C(t554, fr + 0x4c);
        t559 = *G<u32>(fr + 0x1c);
        *G<u8>(t559 + 0xb7) = *G<u8>(t559 + 0xb7) & 0xfe;
        t562 = *G<u32>(*G<u32>(fr + 0x18) + 4);
        t563 = *G<u8>(t562 + 0x1cf);
        *G<u8>(t562 + 0x1cf) = t563 | 4;
        r0 = t562;
        r1 = t563 | 4;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r9 = t554;
    }
    t565 = (u32)sub_2FCA80(*G<u32>(fr + 4), 0xb);
    t566 = xr.r1;
    r0 = t565;
    r1 = t566;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t565 != 0) {
        t567 = *G<u32>(r5 + 0x35c);
        t568 = *G<u32>(r11 + 0x1c);
        *G<u32>(fr + 0x10) = r6;
        *G<u32>(fr + 0x18) = t567;
        *G<u32>(fr + 0x1c) = r10;
        t570 = (u32)sub_2E9824(*G<u32>(t567 + 4), t568, 0, 0, f0, f1, 0, 0, f2, f3);
        *G<u32>(fr + 0x1c) = t570;
        *G<u8>(t570 + 0xb7) = (*G<u8>(t570 + 0xb7) & 0xfe) | 1;
        t576 = *G<u32>(*G<u32>(fr + 0x18) + 4);
        *G<u8>(t576 + 0x1cf) = *G<u8>(t576 + 0x1cf) | 4;
        t578 = (u32)sub_317A5C(fr + 0x10, r7 + ((r4 + (r4 << 1)) << 2));
        t579 = xr.r1;
        r0 = t578;
        r1 = t579;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r8 = 1;
        r4 = r4 + 1;
    }
    t581 = (u32)sub_2FCA80(*G<u32>(fr + 4), 8);
    t582 = xr.r1;
    r0 = t581;
    r1 = t582;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t581 != 0) {
        t583 = *G<u32>(r5 + 0x35c);
        t584 = *G<u32>(r11 + 0x18);
        *G<u32>(fr + 0x10) = r6;
        *G<u32>(fr + 0x18) = t583;
        *G<u32>(fr + 0x1c) = r10;
        t586 = (u32)sub_2E9824(*G<u32>(t583 + 4), t584, 0, 0, f0, f1, 0, 0, f2, f3);
        *G<u32>(fr + 0x1c) = t586;
        *G<u8>(t586 + 0xb7) = (*G<u8>(t586 + 0xb7) & 0xfe) | 1;
        t592 = *G<u32>(*G<u32>(fr + 0x18) + 4);
        *G<u8>(t592 + 0x1cf) = *G<u8>(t592 + 0x1cf) | 4;
        t594 = (u32)sub_317A5C(fr + 0x10, r7 + ((r4 + (r4 << 1)) << 2));
        t595 = xr.r1;
        r0 = t594;
        r1 = t595;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r8 = 1;
        r4 = r4 + 1;
    }
    t597 = (u32)sub_2FCA80(*G<u32>(fr + 4), 0xa);
    t598 = xr.r1;
    r0 = t597;
    r1 = t598;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t597 != 0) {
        t599 = *G<u32>(r5 + 0x35c);
        t600 = *G<u32>(r11 + 0x2c);
        *G<u32>(fr + 0x10) = r6;
        *G<u32>(fr + 0x18) = t599;
        *G<u32>(fr + 0x1c) = r10;
        t602 = (u32)sub_2E9824(*G<u32>(t599 + 4), t600, 0, 0, f0, f1, 0, 0, f2, f3);
        *G<u32>(fr + 0x1c) = t602;
        *G<u8>(t602 + 0xb7) = (*G<u8>(t602 + 0xb7) & 0xfe) | 1;
        t608 = *G<u32>(*G<u32>(fr + 0x18) + 4);
        *G<u8>(t608 + 0x1cf) = *G<u8>(t608 + 0x1cf) | 4;
        t610 = (u32)sub_317A5C(fr + 0x10, r7 + ((r4 + (r4 << 1)) << 2));
        t611 = xr.r1;
        r0 = t610;
        r1 = t611;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r8 = 1;
        r4 = r4 + 1;
    }
    t613 = (u32)sub_2FCA80(*G<u32>(fr + 4), 4);
    t614 = xr.r1;
    r0 = t613;
    r1 = t614;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t613 != 0) {
        t615 = *G<u32>(r5 + 0x35c);
        t616 = *G<u32>(r11 + 0x28);
        *G<u32>(fr + 0x10) = r6;
        *G<u32>(fr + 0x18) = t615;
        *G<u32>(fr + 0x1c) = r10;
        t618 = (u32)sub_2E9824(*G<u32>(t615 + 4), t616, 0, 0, f0, f1, 0, 0, f2, f3);
        *G<u32>(fr + 0x1c) = t618;
        *G<u8>(t618 + 0xb7) = (*G<u8>(t618 + 0xb7) & 0xfe) | 1;
        t624 = *G<u32>(*G<u32>(fr + 0x18) + 4);
        *G<u8>(t624 + 0x1cf) = *G<u8>(t624 + 0x1cf) | 4;
        t626 = (u32)sub_317A5C(fr + 0x10, r7 + ((r4 + (r4 << 1)) << 2));
        t627 = xr.r1;
        r0 = t626;
        r1 = t627;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r8 = 1;
        r4 = r4 + 1;
    }
    t629 = (u32)sub_2FCA80(*G<u32>(fr + 4), 3);
    t630 = xr.r1;
    r0 = t629;
    r1 = t630;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t629 != 0) {
        t631 = *G<u32>(r5 + 0x35c);
        t632 = *G<u32>(r11 + 0x3c);
        *G<u32>(fr + 0x10) = r6;
        *G<u32>(fr + 0x18) = t631;
        *G<u32>(fr + 0x1c) = r10;
        t634 = (u32)sub_2E9824(*G<u32>(t631 + 4), t632, 0, 0, f0, f1, 0, 0, f2, f3);
        *G<u32>(fr + 0x1c) = t634;
        *G<u8>(t634 + 0xb7) = (*G<u8>(t634 + 0xb7) & 0xfe) | 1;
        t640 = *G<u32>(*G<u32>(fr + 0x18) + 4);
        *G<u8>(t640 + 0x1cf) = *G<u8>(t640 + 0x1cf) | 4;
        t642 = (u32)sub_317A5C(fr + 0x10, r7 + ((r4 + (r4 << 1)) << 2));
        t643 = xr.r1;
        r0 = t642;
        r1 = t643;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r8 = 1;
        r4 = r4 + 1;
    }
    t645 = (u32)sub_2FCA80(*G<u32>(fr + 4), 7);
    t646 = xr.r1;
    r0 = t645;
    r1 = t646;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t645 != 0) {
        t647 = *G<u32>(r5 + 0x35c);
        t648 = *G<u32>(r11 + 0x38);
        *G<u32>(fr + 0x10) = r6;
        *G<u32>(fr + 0x18) = t647;
        *G<u32>(fr + 0x1c) = r10;
        t650 = (u32)sub_2E9824(*G<u32>(t647 + 4), t648, 0, 0, f0, f1, 0, 0, f2, f3);
        *G<u32>(fr + 0x1c) = t650;
        *G<u8>(t650 + 0xb7) = (*G<u8>(t650 + 0xb7) & 0xfe) | 1;
        t656 = *G<u32>(*G<u32>(fr + 0x18) + 4);
        *G<u8>(t656 + 0x1cf) = *G<u8>(t656 + 0x1cf) | 4;
        t658 = (u32)sub_317A5C(fr + 0x10, r7 + ((r4 + (r4 << 1)) << 2));
        t659 = xr.r1;
        r0 = t658;
        r1 = t659;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r8 = 1;
        r4 = r4 + 1;
    }
    t661 = (u32)sub_2FCA80(*G<u32>(fr + 4), 9);
    t662 = xr.r1;
    r0 = t661;
    r1 = t662;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t661 != 0) {
        t663 = *G<u32>(r5 + 0x35c);
        t664 = *G<u32>(r11 + 0x4c);
        *G<u32>(fr + 0x10) = r6;
        *G<u32>(fr + 0x18) = t663;
        *G<u32>(fr + 0x1c) = r10;
        t666 = (u32)sub_2E9824(*G<u32>(t663 + 4), t664, 0, 0, f0, f1, 0, 0, f2, f3);
        *G<u32>(fr + 0x1c) = t666;
        *G<u8>(t666 + 0xb7) = (*G<u8>(t666 + 0xb7) & 0xfe) | 1;
        t672 = *G<u32>(*G<u32>(fr + 0x18) + 4);
        *G<u8>(t672 + 0x1cf) = *G<u8>(t672 + 0x1cf) | 4;
        t674 = (u32)sub_317A5C(fr + 0x10, r7 + ((r4 + (r4 << 1)) << 2));
        t675 = xr.r1;
        r0 = t674;
        r1 = t675;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r8 = 1;
        r4 = r4 + 1;
    }
    t677 = (u32)sub_2FCA80(*G<u32>(fr + 4), 0xd);
    t678 = xr.r1;
    r0 = t677;
    r1 = t678;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t677 != 0) {
        t679 = *G<u32>(r5 + 0x35c);
        t680 = *G<u32>(r11 + 0x48);
        *G<u32>(fr + 0x10) = r6;
        *G<u32>(fr + 0x18) = t679;
        *G<u32>(fr + 0x1c) = r10;
        t682 = (u32)sub_2E9824(*G<u32>(t679 + 4), t680, 0, 0, f0, f1, 0, 0, f2, f3);
        *G<u32>(fr + 0x1c) = t682;
        *G<u8>(t682 + 0xb7) = (*G<u8>(t682 + 0xb7) & 0xfe) | 1;
        t688 = *G<u32>(*G<u32>(fr + 0x18) + 4);
        *G<u8>(t688 + 0x1cf) = *G<u8>(t688 + 0x1cf) | 4;
        t690 = (u32)sub_317A5C(fr + 0x10, r7 + ((r4 + (r4 << 1)) << 2));
        t691 = xr.r1;
        r0 = t690;
        r1 = t691;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r8 = 1;
        r4 = r4 + 1;
    }
    t693 = (u32)sub_2FCA80(*G<u32>(fr + 4), 5);
    t694 = xr.r1;
    r0 = t693;
    r1 = t694;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t693 != 0) {
        t695 = *G<u32>(r5 + 0x35c);
        t696 = *G<u32>(r11 + 0x5c);
        *G<u32>(fr + 0x10) = r6;
        *G<u32>(fr + 0x18) = t695;
        *G<u32>(fr + 0x1c) = r10;
        t698 = (u32)sub_2E9824(*G<u32>(t695 + 4), t696, 0, 0, f0, f1, 0, 0, f2, f3);
        *G<u32>(fr + 0x1c) = t698;
        *G<u8>(t698 + 0xb7) = (*G<u8>(t698 + 0xb7) & 0xfe) | 1;
        t704 = *G<u32>(*G<u32>(fr + 0x18) + 4);
        *G<u8>(t704 + 0x1cf) = *G<u8>(t704 + 0x1cf) | 4;
        t706 = (u32)sub_317A5C(fr + 0x10, r7 + ((r4 + (r4 << 1)) << 2));
        t707 = xr.r1;
        r0 = t706;
        r1 = t707;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r8 = 1;
        r4 = r4 + 1;
    }
    t709 = (u32)sub_2FCA80(*G<u32>(fr + 4), 0x59);
    t710 = xr.r1;
    r0 = t709;
    r1 = t710;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t709 != 0) {
        t711 = *G<u32>(r5 + 0x35c);
        t712 = *G<u32>(r11 + 0x58);
        *G<u32>(fr + 0x10) = r6;
        *G<u32>(fr + 0x18) = t711;
        *G<u32>(fr + 0x1c) = r10;
        t714 = (u32)sub_2E9824(*G<u32>(t711 + 4), t712, 0, 0, f0, f1, 0, 0, f2, f3);
        *G<u32>(fr + 0x1c) = t714;
        *G<u8>(t714 + 0xb7) = (*G<u8>(t714 + 0xb7) & 0xfe) | 1;
        t720 = *G<u32>(*G<u32>(fr + 0x18) + 4);
        *G<u8>(t720 + 0x1cf) = *G<u8>(t720 + 0x1cf) | 4;
        t722 = (u32)sub_317A5C(fr + 0x10, r7 + ((r4 + (r4 << 1)) << 2));
        t723 = xr.r1;
        r0 = t722;
        r1 = t723;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r8 = 1;
        r4 = r4 + 1;
    }
    t725 = (u32)sub_2FCA80(*G<u32>(fr + 4), 6);
    t726 = xr.r1;
    r0 = t725;
    r1 = t726;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t725 != 0) {
        t727 = *G<u32>(r5 + 0x35c);
        t728 = *G<u32>(r11 + 8);
        *G<u32>(fr + 0x10) = r6;
        *G<u32>(fr + 0x18) = t727;
        *G<u32>(fr + 0x1c) = r10;
        t730 = (u32)sub_2E9824(*G<u32>(t727 + 4), t728, 0, 0, f0, f1, 0, 0, f2, f3);
        *G<u32>(fr + 0x1c) = t730;
        *G<u8>(t730 + 0xb7) = (*G<u8>(t730 + 0xb7) & 0xfe) | 1;
        t736 = *G<u32>(*G<u32>(fr + 0x18) + 4);
        *G<u8>(t736 + 0x1cf) = *G<u8>(t736 + 0x1cf) | 4;
        t738 = (u32)sub_317A5C(fr + 0x10, r7 + ((r4 + (r4 << 1)) << 2));
        t739 = xr.r1;
        r0 = t738;
        r1 = t739;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        if (r8 == 0) goto L_256a54;
    }
    t741 = (u32)sub_2FE564(*G<u32>(0x540a10), 0x29);
    t743 = (u32)sub_2E9578(t741, *G<u32>(r5 + 0x360), fr + 0x28, fr + 0x30);
    *G<u32>(fr + 0x10) = *G<u32>(fr + 0x30);
    *G<u32>(fr + 0x14) = *G<u32>(fr + 0x34);
    *G<u32>(fr + 0x38) = *G<u32>(fr + 0x28);
    *G<u32>(fr + 0x3c) = *G<u32>(fr + 0x2c);
    *G<u32>(fr + 0) = 0x256aa0;
    *G<u32>(fr + 4) = 0x256a9c;
    t749 = (u32)sub_2E9340(*G<u32>(r5 + 0x35c), t743, fr + 0x38, fr + 0x10, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t750 = *G<u32>(r5 + 0x35c);
    *G<u32>(fr + 0x40) = r6;
    *G<u32>(fr + 0x48) = t750;
    *G<u32>(fr + 0x4c) = r10;
    t752 = (u32)sub_2E9824(*G<u32>(t750 + 4), 0x256aa4, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t754 = xr.s2;
    t755 = xr.s3;
    *G<u32>(fr + 0x4c) = t752;
    t756 = (u32)sub_2D6E50(fr + 0x40, 1);
    t757 = xr.r1;
    r0 = t756;
    r1 = t757;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f2 = t754;
    f3 = t755;
    r4 = fr + 0x40;
L_256a54:
    t758 = *G<u32>(r5 + 0x35c);
    t759 = *G<u32>(t758 + 8);
    r1 = t758;
    r0 = t759;
    if (t759 != 0) {
        t760 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t760 | 1;
        r2 = t760 | 1;
    }
    t761 = *G<u32>(r1 + 0xc);
    r0 = t761;
    if (t761 != 0) {
        t762 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t762 | 1;
        r1 = t762 | 1;
    }
    return sub_321AB0(r7, 0, 0, r3);
}

// 0x256ab0: machine-generated draft
// not decompiled yet: sub_2E7E9C, sub_321AB0
GFUNC(0x256ab0, u32, sub_256AB0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{};
    t1 = (u32)sub_2E7E9C(r0, 0, 0, r3, f0, f1);
    return sub_321AB0(t1, 0, 0, 0);
}

// 0x256ac0: machine-generated draft
// not decompiled yet: sub_1A8678, sub_1C055C, sub_2AEDE8, sub_2C6F90, sub_2D8598, sub_2E8678, sub_2E88E0, sub_2E970C, sub_2E9750, sub_2E9808, sub_2E9824, sub_2FE564, sub_320C24, sub_3EB814
GFUNC(0x256ac0, u32, sub_256AC0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{};
    u32 t1{}, t10{}, t100{}, t101{}, t102{}, t103{}, t106{}, t108{}, t109{}, t115{}, t119{}, t12{}, t121{}, t122{}, t123{}, t125{}, t129{}, t13{}, t133{}, t134{}, t135{}, t139{}, t14{}, t141{}, t142{}, t146{}, t147{}, t150{}, t151{}, t152{}, t153{}, t154{}, t156{}, t157{}, t158{}, t159{}, t160{}, t161{}, t162{}, t163{}, t166{}, t167{}, t169{}, t170{}, t171{}, t172{}, t173{}, t174{}, t175{}, t176{}, t178{}, t181{}, t184{}, t185{}, t188{}, t190{}, t191{}, t194{}, t196{}, t2{}, t20{}, t201{}, t21{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t35{}, t39{}, t4{}, t41{}, t42{}, t44{}, t46{}, t5{}, t50{}, t51{}, t53{}, t55{}, t57{}, t58{}, t60{}, t66{}, t67{}, t68{}, t69{}, t7{}, t77{}, t8{}, t81{}, t82{}, t83{}, t84{}, t86{}, t92{}, t93{}, t96{}, t97{}, t98{}, t99{};
    float t111{}, t112{}, t113{}, t114{}, t118{}, t131{}, t132{}, t136{}, t140{}, t143{}, t144{}, t145{}, t15{}, t16{}, t17{}, t197{}, t198{}, t199{}, t200{}, t202{}, t203{}, t204{}, t31{}, t32{}, t33{}, t34{}, t38{}, t43{}, t49{}, t52{}, t62{}, t63{}, t64{}, t65{}, t79{}, t80{}, t94{}, t95{};
    bool cnd_25743c{};
    const Frame fr(240);   // 240 bytes of locals
    *G<u32>(fr + 0) = 0xb206d800;
    *G<u32>(fr + 4) = 0x256e70;
    *G<u32>(fr + 8) = 0x6000;
    *G<u16>(fr + 0xc) = 0;
    *G<u8>(fr + 0xe) = 1;
    *G<u8>(fr + 0x10) = 0;
    *G<u8>(fr + 0xf) = 6;
    *G<u8>(fr + 0x11) = 1;
    t1 = (u32)sub_2E88E0(r0, fr + 0, 0, r3);
    *G<u32>(r0 + 0x35c) = t1;
    t2 = *G<u32>(t1 + 8);
    r4 = r0;
    r6 = 0x256e70;
    r8 = 0x6000;
    r7 = 0;
    r2 = 0;
    r1 = t2;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    if (t2 != 0) {
        t3 = *G<u16>(r1 + 4);
        *G<u16>(r1 + 4) = t3 & 0xfffffffe;
        r2 = t3 & 0xfffffffe;
    }
    t4 = *G<u32>(r0 + 0xc);
    r0 = t4;
    if (t4 != 0) {
        t5 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t5 & 0xfffffffe;
        r1 = t5 & 0xfffffffe;
    }
    t7 = (u32)sub_1C055C(*G<u32>(0x540a10), r4, r2);
    r8 = 0x540a10;
    r1 = r4;
    r0 = t7;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t7 != 0) {
        t8 = (u32)sub_2C6F90(fr + 0, r4, r2);
        r1 = 0;
        r0 = t8;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        t10 = (u32)sub_2FE564(*G<u32>(r8), 0x22);
        r0 = t10;
        r1 = t10;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t10 == 0) {
            t12 = (u32)sub_2FE564(*G<u32>(r8), 0x1d);
            r0 = t12;
            r1 = t12;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t13 = (u32)sub_3EB814(fr + 0, r1, r2);
        r0 = t13;
        r1 = 0;
        r2 = 0;
        r14 = 0;
    }
    t14 = *G<u32>(r4 + 0x364);
    t15 = *G<float>(fr + 0);
    t16 = *G<float>(fr + 4);
    t17 = *G<float>(fr + 8);
    t20 = vcallx(t14, 2, *G<u32>(*G<u32>(t14) + 8), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    t21 = *G<u32>(r4 + 0x364);
    t24 = vcallx(t21, 4, *G<u32>(*G<u32>(t21) + 0x10), 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    t34 = xr.s3;
    t33 = xr.s2;
    t32 = xr.s1;
    t31 = xr.s0;
    t25 = *G<u32>(0x5b1e50);
    t26 = *G<u32>(r4 + 0x35c);
    t27 = *G<u32>(0x5b1e54);
    t28 = (((t25 - 1) < ((t20 + t24) + 1)) ? (t25 - 1) : ((t20 + t24) + 1));
    t29 = *G<u32>(t27 + 4);
    *G<u32>(fr + 0x50) = 0x4c7618;
    *G<u32>(fr + 0x58) = t26;
    *G<u32>(fr + 0x5c) = 0;
    t35 = (u32)sub_2E9824(*G<u32>(t26 + 4), t29, 0, 0, t31, t32, 0, 0, t33, t34);
    t38 = xr.s3;
    *G<u32>(fr + 0x5c) = t35;
    t39 = (u32)sub_2E9750(fr + 0x14, fr + 0x50);
    t41 = *G<u32>(0x5b1e54);
    t42 = *G<u32>(r4 + 0x35c);
    t43 = *G<float>(fr + 0x18);
    t44 = *G<u32>(t41);
    *G<u32>(fr + 0x38) = 0x4c7618;
    *G<u32>(fr + 0x40) = t42;
    *G<u32>(fr + 0x44) = 0;
    t46 = (u32)sub_2E9824(*G<u32>(t42 + 4), t44, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, t38);
    t49 = xr.s3;
    *G<u32>(fr + 0x44) = t46;
    t50 = (u32)sub_2E9750(fr + 0x20, fr + 0x38);
    t51 = xr.r1;
    t52 = *G<float>(fr + 0x24);
    t53 = *G<u32>(0x51b3f0);
    r0 = t53;
    f18 = t15;
    f19 = t16;
    f20 = t17;
    r1 = t51;
    f16 = t15;
    f17 = t16;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t43 - t52;
    f1 = (float)(s32)t28;
    f3 = t49;
    r5 = t28;
    r10 = 0x5b1e50;
    r6 = 0x4c7618;
    r9 = 0;
    r7 = fr + 0x38;
    f21 = 470.0f;
    f22 = (t43 - t52) * (float)(s32)t28;
    if (t53 == 0) {
        t55 = (u32)sub_2FE564(*G<u32>(r8), 0x22);
        r0 = t55;
        r1 = 0x22;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t55 == 0) goto L_25725c;
    }
    f0 = 70.0f;
    f21 = 450.0f;
L_256ca4:
    f16 = f16 + f0;
L_256ca8:
    t57 = *G<u32>(*G<u32>(r10 + 4));
    t58 = *G<u32>(r4 + 0x35c);
    *G<u32>(fr + 0x38) = r6;
    *G<u32>(fr + 0x40) = t58;
    *G<u32>(fr + 0x44) = r9;
    t60 = (u32)sub_2E9824(*G<u32>(t58 + 4), t57, 0, 0, f17 + f22, f1, 0, 0, f2, f3);
    t62 = xr.s2;
    t63 = xr.s3;
    *G<u32>(fr + 0x44) = t60;
    t64 = *G<float>(t60 + 0x48);
    t65 = *G<float>(t60 + 0x4c);
    f0 = f16 + (float)(s32)(u32)(s32)(s16)(ftos(t64) | (ftos(t65) << 0x10));
    r0 = (u32)(s32)(s16)(ftos(t64) | (ftos(t65) << 0x10));
    r2 = 0x43a80000;
    r1 = f2u((f16 + (float)(s32)(u32)(s32)(s16)(ftos(t64) | (ftos(t65) << 0x10))));
    f17 = (((f17 + f22) > f21) ? (f21 - f22) : f17);
    r3 = 0;
    r14 = 0;
    f1 = u2f(ftos(t65));
    f2 = t62;
    f3 = t63;
    if ((s32)f2u((f16 + (float)(s32)(u32)(s32)(s16)(ftos(t64) | (ftos(t65) << 0x10)))) > (s32)0x43a80000) {
        f0 = (float)(s32)r0;
        f1 = 336.0f;
        f16 = 336.0f - (float)(s32)r0;
    }
    t66 = (u32)sub_320C24(0x60, 0, 0, r3);
    t67 = xr.r1;
    r1 = ((t66 == 0) ? 0 : t67);
    r0 = t66;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r8 = 0x49a178;
    r7 = 0x4c92d8;
    r5 = t66;
    f21 = 0.20000000298023224f;
    if (t66 != 0) {
        t68 = *G<u32>(r4 + 0x35c);
        *G<float>(fr + 0x28) = f20;
        *G<float>(fr + 0x1c) = f20;
        *G<float>(fr + 0x14) = f16;
        *G<float>(fr + 0x18) = f17;
        *G<float>(fr + 0x20) = f18;
        *G<float>(fr + 0x24) = f19;
        t69 = (u32)(s32)*G<s8>(0x387 + r4);
        *G<float>(r5 + 4) = ((t69 == 0) ? 0.0f : ((t69 != 0) ? f21 : f20));
        *G<u8>(r5 + 8) = 2;
        *G<u32>(r5 + 0x10) = r7;
        *G<u32>(r5 + 0x14) = r9;
        *G<u32>(r5 + 0x34) = r6;
        *G<u32>(r5) = r8;
        *G<u32>(r5 + 0x3c) = r9;
        *G<u32>(r5 + 0x40) = r9;
        *G<u32>(r5 + 0x44) = *G<u32>(fr + 0x20);
        *G<u32>(r5 + 0x48) = *G<u32>(fr + 0x24);
        *G<u32>(r5 + 0x4c) = *G<u32>(fr + 0x28);
        *G<u32>(r5 + 0x50) = *G<u32>(fr + 0x14);
        *G<u32>(r5 + 0x54) = *G<u32>(fr + 0x18);
        *G<u32>(r5 + 0x58) = *G<u32>(fr + 0x1c);
        *G<u8>(r5 + 0x5c) = 1;
        *G<u32>(r5 + 0x3c) = t68;
        t77 = (u32)sub_2E9824(*G<u32>(t68 + 4), 0x49a164, 0, 0, ((t69 == 0) ? 0.0f : ((t69 != 0) ? f21 : f20)), f1, 0, 0, f2, f3);
        t79 = xr.s2;
        t80 = xr.s3;
        *G<u32>(r5 + 0x40) = t77;
        r3 = 0;
        r2 = 0;
        r0 = t77;
        r1 = r5;
        r14 = 0;
        f2 = t79;
        f3 = t80;
    }
    t81 = (u32)sub_2E8678(r4, r1, 1, r3, f0, f1, 0, 0, f2, f3);
    t82 = (u32)sub_320C24(0x60, 0, 0, 0);
    t83 = xr.r1;
    r2 = 0;
    r0 = t82;
    r1 = t83;
    r3 = 0;
    r14 = 0;
    r5 = t82;
    if (t82 != 0) {
        t84 = *G<u32>(r4 + 0x35c);
        *G<float>(fr + 0x28) = f20;
        *G<float>(fr + 0x1c) = f20;
        *G<float>(fr + 0x14) = f16;
        *G<float>(fr + 0x18) = f17;
        *G<float>(fr + 0x20) = f18;
        *G<float>(fr + 0x24) = f19;
        *G<float>(r5 + 4) = f21;
        *G<u8>(r5 + 8) = 2;
        *G<u32>(r5 + 0x10) = r7;
        *G<u32>(r5 + 0x14) = r9;
        *G<u32>(r5 + 0x34) = r6;
        *G<u32>(r5) = r8;
        *G<u32>(r5 + 0x3c) = r9;
        *G<u32>(r5 + 0x40) = r9;
        *G<u32>(r5 + 0x44) = *G<u32>(fr + 0x20);
        t86 = *G<u32>(fr + 0x24);
        f0 = f20;
        r0 = t84;
        r1 = r5 + 0x10;
        r2 = t86;
        goto L_256ebc;
    L_256ebc:
        *G<u32>(r5 + 0x48) = r2;
        *G<u32>(r5 + 0x4c) = *G<u32>(fr + 0x28);
        *G<u32>(r5 + 0x50) = *G<u32>(fr + 0x14);
        *G<u32>(r5 + 0x54) = *G<u32>(fr + 0x18);
        *G<u32>(r5 + 0x58) = *G<u32>(fr + 0x1c);
        *G<u8>(r5 + 0x5c) = r9;
        *G<u32>(r5 + 0x3c) = r0;
        t92 = (u32)sub_2E9824(*G<u32>(r0 + 4), 0x49a164, 0, 0, f0, f1, 0, 0, f2, f3);
        t93 = xr.r1;
        t94 = xr.s2;
        t95 = xr.s3;
        *G<u32>(r5 + 0x40) = t92;
        r2 = 0;
        r1 = t93;
        r0 = t92;
        r3 = 0;
        r14 = 0;
        f2 = t94;
        f3 = t95;
    }
    *G<u32>(r4 + 0x320) = r5;
    *G<u32>(fr + 0x14) = 0x21b08c00;
    *G<u32>(fr + 0x18) = 0x2571e4;
    *G<u32>(fr + 0x1c) = 0;
    *G<u16>(fr + 0x20) = 0;
    *G<u8>(fr + 0x22) = 1;
    *G<u8>(fr + 0x24) = 0;
    *G<u8>(fr + 0x25) = 1;
    *G<u8>(fr + 0x23) = 6;
    t96 = (u32)sub_2E88E0(r4, fr + 0x14, 0, r3);
    *G<u32>(r4 + 0x360) = t96;
    t97 = *G<u32>(t96 + 8);
    r8 = 0x21b08c00;
    r1 = t97;
    r5 = 0;
    r11 = 0x2571e4;
    r14 = 0;
    r0 = t96;
    r2 = 0;
    r3 = 0;
    if (t97 != 0) {
        t98 = *G<u16>(r1 + 4);
        *G<u16>(r1 + 4) = t98 & 0xfffffffe;
        r2 = t98 & 0xfffffffe;
    }
    t99 = *G<u32>(r0 + 0xc);
    r0 = t99;
    if (t99 != 0) {
        t100 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t100 & 0xfffffffe;
        r1 = t100 & 0xfffffffe;
    }
    t101 = *G<u32>(r4 + 0x360);
    *G<u32>(fr + 0) = 0x2571fc;
    t102 = (u32)sub_2D8598(r4 + 0x228, r4, t101, 0x2571f0, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
    t103 = *G<u32>(r4 + 0x364);
    t106 = vcallx(t103, 2, *G<u32>(*G<u32>(t103) + 8), 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    t114 = xr.s3;
    t113 = xr.s2;
    t112 = xr.s1;
    t111 = xr.s0;
    t108 = *G<u32>(*G<u32>(r10 + 4));
    t109 = *G<u32>(r4 + 0x35c);
    *G<u32>(fr + 0x70) = r6;
    *G<u32>(fr + 0x78) = t109;
    *G<u32>(fr + 0x7c) = r9;
    t115 = (u32)sub_2E9824(*G<u32>(t109 + 4), t108, 0, 0, t111, t112, 0, 0, t113, t114);
    t118 = xr.s3;
    *G<u32>(fr + 0x7c) = t115;
    t119 = (u32)sub_2E9750(fr + 0x24, fr + 0x70);
    t121 = *G<u32>(r10 + 4);
    t122 = *G<u32>(r4 + 0x35c);
    t123 = *G<u32>(t121 + 4);
    *G<u32>(fr + 0x80) = r6;
    *G<u32>(fr + 0x88) = t122;
    *G<u32>(fr + 0x8c) = r9;
    t125 = (u32)sub_2E9824(*G<u32>(t122 + 4), t123, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, t118);
    *G<u32>(fr + 0x8c) = t125;
    t129 = (u32)sub_2E9750(fr + 0xc, fr + 0x80);
    t131 = *G<float>(fr + 0x10);
    t132 = *G<float>(fr + 0x28);
    t133 = (u32)sub_320C24(0x118, 0, 0, 0);
    t134 = xr.r1;
    r2 = ((t133 == 0) ? 0 : t133);
    r0 = t133;
    r3 = 0;
    r1 = t134;
    r14 = 0;
    r8 = t106;
    r5 = 0x4c8048;
    f16 = t131 - t132;
    if (t133 != 0) {
        t135 = *G<u8>(r2 + 8);
        t136 = *G<float>(r4 + 0x364);
        *G<u8>(r2 + 8) = t135 & 0xfffffffc;
        *G<u32>(r2) = 0x4c805c;
        *G<u8>(r2 + 0x14) = *G<u8>(r2 + 0x14) & 0xfffffffc;
        *G<u32>(r2 + 0xc) = 0x4c7b24;
        *G<u32>(r2 + 0x18) = r9;
        *G<u8>(r2 + 0x24) = *G<u8>(r2 + 0x24) & 0xfffffffc;
        *G<u32>(r2 + 0x1c) = 0x4c8024;
        *G<u32>(r2 + 0x28) = r6;
        *G<u32>(r2 + 0x30) = r9;
        *G<u32>(r2 + 0x38) = r6;
        *G<u32>(r2 + 0x34) = r9;
        *G<u32>(r2 + 0x40) = r9;
        *G<u32>(r2 + 0x44) = r9;
        *G<u32>(r2 + 0x88) = r7;
        *G<u32>(r2 + 0x8c) = r9;
        *G<u32>(r2 + 0xb0) = r9;
        *G<u32>(r2 + 0xac) = r9;
        *G<u32>(r2 + 0xb8) = r9;
        *G<u16>(r2 + 0xd2) = r9;
        *G<u16>(r2 + 0xd4) = r9;
        *G<u32>(r2 + 0xe0) = r9;
        *G<u32>(r2 + 0xe4) = r9;
        *G<u32>(r2 + 0xf8) = r9;
        *G<u32>(r2 + 0x100) = r9;
        *G<u32>(r2 + 0xdc) = r9;
        *G<u32>(r2) = 0x4c8de8;
        *G<u32>(r2 + 0xd8) = r9;
        *G<u32>(r2 + 0x10c) = r9;
        *G<float>(r2 + 0x110) = t136;
        t139 = *G<u8>(r2 + 8);
        *G<u8>(r2 + 8) = t139 | 1;
        r0 = t139 | 1;
        f0 = t136;
        r3 = 0x4c8024;
        r1 = r2 + 0x88;
    }
    *G<u32>(r4 + 0x368) = r2;
    t140 = *G<float>(fr + 0x24);
    t141 = *G<u32>(r10);
    t142 = *G<u32>(r4 + 0x35c);
    *G<float>(fr + 0xc) = t140;
    t143 = *G<float>(fr + 0x28);
    *G<float>(fr + 0x10) = t143;
    t144 = *G<float>(fr + 0x2c);
    *G<float>(fr + 0x14) = t144;
    t145 = *G<float>(r10 + 4);
    *G<u16>(fr + 0x40) = r8 + 1;
    *G<u16>(fr + 0x42) = t141;
    *G<u32>(fr + 0x34) = r4;
    *G<u32>(fr + 0x38) = t142;
    *G<u32>(fr + 0x3c) = r4 + 0x228;
    *G<float>(fr + 0x44) = t140;
    *G<float>(fr + 0x50) = f16;
    *G<float>(fr + 0x48) = t143;
    *G<float>(fr + 0x4c) = t144;
    *G<u32>(fr + 0x54) = 0x25721c;
    *G<u32>(fr + 0x58) = 0x257228;
    *G<u32>(fr + 0x5c) = 0x257234;
    *G<u32>(fr + 0x60) = 0x257240;
    *G<u32>(fr + 0x64) = 0x25724c;
    *G<float>(fr + 0x68) = t145;
    *G<u8>(fr + 0x6c) = 1;
    *G<u8>(fr + 0x6d) = 1;
    t146 = *G<u32>(0x540a80);
    *G<u32>(0x540a80) = r9;
    t147 = *G<u32>(r4 + 0x368);
    t150 = vcallx(t147, 3, fr + 0x34, *G<u32>(*G<u32>(t147) + 0xc), 0x257228, t143, t144, *G<u32>(fr + 0), *G<u32>(fr + 4), t140, t145, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(0x540a80) = t146;
    t151 = *G<u32>(r4 + 0x368);
    r0 = t150;
    r14 = 0;
    r1 = t151;
    r11 = r4 + 0x228;
    r2 = 0;
    r3 = 0;
    r6 = 0x540a80;
    r7 = t146;
    r8 = 1;
    if (t151 == 0) goto L_25727c;
    t152 = *G<u32>(r4 + 0x318);
    if (t152 == 0) { *G<u32>(r1 + 4) = r9; }
    r2 = t152;
    if (t152 == 0) goto L_257278;
    if (r2 == r1) goto L_25727c;
    t153 = *G<u32>(r2 + 4);
    r0 = t153;
    if (t153 != 0) {
    L_2571b4:
        if (r0 == r1) goto L_25727c;
        t154 = *G<u32>(r0 + 4);
        r2 = r0;
        r0 = t154;
        if (t154 != 0) goto L_2571b4;
    }
    *G<u32>(r1 + 4) = r9;
    if (r2 != 0) { *G<u32>(r2 + 4) = r1; }
    if (r2 != 0) goto L_25727c;
    goto L_257278;
L_25725c:
    t156 = (u32)sub_2FE564(*G<u32>(r8), 0x1d);
    r0 = t156;
    r1 = 0x1d;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = ((t156 != 0) ? 116.0f : f0);
    if (t156 != 0) goto L_256ca4;
    goto L_256ca8;
L_257278:
    *G<u32>(r4 + 0x318) = r1;
L_25727c:
    t157 = *G<u32>(r4 + 0x368);
    *G<u32>(t157 + 0xe4) = 0x2574f0;
    *G<u32>(t157 + 0xe8) = r4;
    t158 = (u32)sub_320C24(0x7c, 0, 0, r3);
    t159 = xr.r1;
    r0 = t158;
    r1 = ((t158 == 0) ? 0 : t159);
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t158 != 0) {
        t160 = (u32)sub_2E970C(r0);
        r1 = t160;
        r3 = 0;
        r14 = 0;
        r0 = t160;
        if (t160 != 0) {
            t161 = *G<u32>(r4 + 0x224);
            if (t161 == 0) { *G<u32>(r1) = r9; }
            r2 = t161;
            if (t161 != 0) {
                if (r2 == r1) goto L_257300;
                t162 = *G<u32>(r2);
                r0 = t162;
                if (t162 != 0) {
                L_2572d4:
                    if (r0 == r1) goto L_257300;
                    t163 = *G<u32>(r0);
                    r2 = r0;
                    r0 = t163;
                    if (t163 != 0) goto L_2572d4;
                }
                *G<u32>(r1) = r9;
                if (r2 != 0) { *G<u32>(r2) = r1; }
                if (r2 != 0) goto L_257300;
            }
            *G<u32>(r4 + 0x224) = r1;
        }
    }
L_257300:
    *G<u32>(r1 + 8) = 0x2574e4;
    *G<u32>(r1 + 0xc) = r4;
    *G<u32>(r1 + 0x6c) = *G<u32>(0x5409ec);
    *G<u32>(r1 + 0x70) = 0x36;
    *G<u32>(r4 + 0x370) = 0xffffffff;
    *G<u32>(r4 + 0x30c) = 0x2aeba0;
    *G<u32>(r4 + 0x310) = r4;
    *G<u8>(r4 + 0x36c) = r9;
    *G<u8>(r4 + 0x385) = r9;
    t166 = (u32)sub_320C24(0x10, 0, 0, r3);
    t167 = xr.r1;
    r0 = t166;
    r2 = 0;
    r1 = t167;
    r3 = 0;
    r14 = 0;
    if (t166 != 0) {
        *G<u8>(r0 + 8) = *G<u8>(r0 + 8) & 0xfffffffc;
        *G<u32>(r0) = 0x49a1a0;
        *G<u32>(r0 + 0xc) = r4;
        t169 = *G<u32>(r4 + 0x318);
        if (t169 == 0) { *G<u32>(r0 + 4) = r9; }
        r1 = 0x49a1a0;
        r2 = t169;
        if (t169 != 0) {
            if (r2 == r0) goto L_2573bc;
            t170 = *G<u32>(r2 + 4);
            r1 = t170;
            if (t170 != 0) {
            L_257390:
                if (r1 == r0) goto L_2573bc;
                t171 = *G<u32>(r1 + 4);
                r2 = r1;
                r1 = t171;
                if (t171 != 0) goto L_257390;
            }
            *G<u32>(r0 + 4) = r9;
            if (r2 != 0) { *G<u32>(r2 + 4) = r0; }
            if (r2 != 0) goto L_2573bc;
        }
        *G<u32>(r4 + 0x318) = r0;
    }
L_2573bc:
    t172 = *G<u32>(r4 + 0x35c);
    t173 = *G<u32>(t172 + 8);
    r1 = t172;
    r0 = t173;
    if (t173 != 0) {
        t174 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t174 | 1;
        r2 = t174 | 1;
    }
    t175 = *G<u32>(r1 + 0xc);
    r0 = t175;
    if (t175 != 0) {
        t176 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t176 | 1;
        r1 = t176 | 1;
    }
    *G<u32>(r4 + 0x228) = *G<u32>(r4 + 0x228) | 8;
    t178 = *G<u32>(r4 + 0x364);
    t181 = vcallx(t178, 2, *G<u32>(*G<u32>(t178) + 8), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t202 = xr.s0;
    r0 = t181;
    r5 = 0;
    r6 = t178;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t202;
    if (t181 > 0) {
    L_25741c:
        t184 = vcallx(r6, 3, r5, *G<u32>(*G<u32>(r6) + 0xc), r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t203 = xr.s0;
        t185 = *G<u16>(t184 + 2);
        r0 = t185;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t203;
        if ((t185 & 0x8000) != 0) goto L_25745c;
        t188 = vcallx(r6, 2, *G<u32>(*G<u32>(r6) + 8), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t204 = xr.s0;
        cnd_25743c = t188 > (r5 + 1);
        r0 = t188;
        r5 = r5 + 1;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t204;
        if (cnd_25743c) goto L_25741c;
    }
    r5 = 0xffffffff;
L_25745c:
    *G<u32>(r4 + 0x37c) = r5;
    if ((s32)r5 >= (s32)0) {
        t190 = (u32)sub_2AEDE8(*G<u32>(r4 + 0x368), r5, 0, 1, f0);
        t191 = *G<u32>(r4 + 0x368);
        t194 = vcallx(t191, 2, *G<u32>(*G<u32>(t191) + 8), 0, 0, 1.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t200 = xr.s3;
        t199 = xr.s2;
        t198 = xr.s1;
        t197 = xr.s0;
        t196 = *G<u32>(*G<u32>(r4 + 0x35c) + 4);
        t201 = (u32)sub_2E9808(t196, t196 + 0x30, 0, 0, t197, t198, 0, 0, t199, t200);
        return sub_1A8678(r4 + 0x228, 0, 0, 0, 1.0f, 0.0f);
    }
    return r0;
}

// 0x2574e4: machine-generated draft
GFUNC(0x2574e4, u32, sub_2574E4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 0x36c) = 1;
    return r0;
}

// 0x2574f0: machine-generated draft
// not decompiled yet: sub_132A44
GFUNC(0x2574f0, u32, sub_2574F0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r14{};
    float f2{}, f3{};
    u32 t1{}, t4{}, t6{}, t7{};
    float t10{}, t11{}, t8{}, t9{};
    bool cnd_2574f0{};
    t1 = *G<u32>(r0 + 0x364);
    t4 = vcallx(t1, 2, *G<u32>(*G<u32>(t1) + 8), r2, r3, f0, f1);
    t11 = xr.s3;
    t10 = xr.s2;
    t9 = xr.s1;
    if (t4 != r1) { *G<u32>(r0 + 0x370) = r1; }
    cnd_2574f0 = t4 != r1;
    r4 = r0;
    r5 = r1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f1 = t9;
    f2 = t10;
    f3 = t11;
    r0 = ((t4 != r1) ? 2 : t4);
    r1 = 0;
    if (!(cnd_2574f0)) {
        t6 = (u32)sub_132A44(*G<u32>(0x540d80), 0x36, 0, 0, 1.0f, f1, 0, 0, f2, f3);
        t7 = xr.r1;
        t8 = xr.s1;
        r0 = 1;
        r2 = 0;
        r1 = t7;
        r3 = 0;
        r14 = 0;
        f1 = t8;
    }
    *G<u8>(r4 + 0x36c) = r0;
    return r0;
}

// 0x257548: machine-generated draft
// not decompiled yet: sub_2E7E9C, sub_321AB0
GFUNC(0x257548, u32, sub_257548, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{};
    t1 = (u32)sub_2E7E9C(r0, 0, 0, r3, f0, f1);
    return sub_321AB0(t1, 0, 0, 0);
}

// 0x257558: machine-generated draft
// not decompiled yet: sub_2D9480, sub_2D95BC, sub_2D96CC, sub_2D97B8, sub_2D9914, sub_2E3FBC, sub_2E8678, sub_2E88E0, sub_2E9750, sub_2E9824, sub_309A20, sub_317FC8, sub_320C24, sub_322234
GFUNC(0x257558, u32, sub_257558, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{}, f18{}, f19{}, f20{};
    u32 t1{}, t10{}, t100{}, t102{}, t103{}, t104{}, t106{}, t107{}, t109{}, t11{}, t110{}, t112{}, t113{}, t115{}, t116{}, t117{}, t119{}, t120{}, t122{}, t123{}, t124{}, t126{}, t130{}, t134{}, t135{}, t136{}, t143{}, t144{}, t147{}, t148{}, t149{}, t15{}, t150{}, t151{}, t158{}, t162{}, t163{}, t164{}, t165{}, t166{}, t167{}, t169{}, t174{}, t2{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t34{}, t38{}, t4{}, t41{}, t42{}, t44{}, t48{}, t49{}, t5{}, t53{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t63{}, t64{}, t66{}, t67{}, t69{}, t7{}, t70{}, t71{}, t73{}, t74{}, t75{}, t76{}, t77{}, t78{}, t79{}, t8{}, t81{}, t85{}, t88{}, t89{}, t9{}, t91{}, t95{}, t96{};
    float t132{}, t133{}, t138{}, t145{}, t146{}, t160{}, t161{}, t17{}, t18{}, t37{}, t47{}, t50{}, t51{}, t84{}, t94{}, t97{}, t98{};
    bool cnd_2578c4{}, cnd_257af0{};
    const Frame fr(168);   // 168 bytes of locals
    *G<u32>(fr + 0x10) = 0x7697cc00;
    *G<u32>(fr + 0x14) = 0x257930;
    *G<u32>(fr + 0x18) = 0x4800;
    *G<u16>(fr + 0x1c) = 0;
    *G<u8>(fr + 0x1e) = 0;
    *G<u8>(fr + 0x20) = 0;
    *G<u8>(fr + 0x1f) = 6;
    *G<u8>(fr + 0x21) = 1;
    t1 = (u32)sub_2E88E0(r0, fr + 0x10, 0, 1);
    *G<u32>(r0 + 0x3f8) = t1;
    t2 = *G<u32>(t1 + 8);
    r4 = r0;
    r9 = 0x4800;
    r7 = 0;
    r6 = 0x7697cc00;
    r8 = 6;
    r10 = fr + 0x14;
    r3 = 0;
    r1 = t2;
    r2 = 0;
    r14 = 0;
    r0 = t1;
    if (t2 != 0) {
        t3 = *G<u16>(r1 + 4);
        *G<u16>(r1 + 4) = t3 & 0xfffffffe;
        r2 = t3 & 0xfffffffe;
    }
    t4 = *G<u32>(r0 + 0xc);
    r0 = t4;
    if (t4 != 0) {
        t5 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t5 & 0xfffffffe;
        r1 = t5 & 0xfffffffe;
    }
    *G<u32>(fr + 0x10) = r6;
    *G<u32>(fr + 0x14) = 0x257938;
    *G<u32>(fr + 0x18) = 0;
    *G<u16>(fr + 0x1c) = 0;
    *G<u8>(fr + 0x20) = 0;
    *G<u8>(fr + 0x1e) = 0;
    *G<u8>(fr + 0x21) = 1;
    *G<u8>(fr + 0x1f) = 6;
    t6 = (u32)sub_2E88E0(r4, fr + 0x10, 0, 6);
    *G<u32>(r4 + 0x3fc) = t6;
    *G<u32>(fr + 0) = 1;
    t7 = (u32)sub_2D9914(t6, 0x257944, 0x257940, 1, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    *G<u32>(r4 + 0x3a4) = t7;
    t8 = (u32)sub_320C24(0x48, 0, 0, 0);
    t9 = xr.r1;
    *G<u32>(fr + 0x38) = 0x4c92d8;
    *G<u32>(fr + 0xc) = 0x4c7618;
    r8 = 1;
    r10 = 0;
    r2 = 0;
    r9 = 0;
    r0 = 0x4c7618;
    r3 = 0;
    r1 = t9;
    r14 = 0;
    r5 = ((t8 == 0) ? 0 : t8);
    if (t8 != 0) {
        t10 = *G<u8>(r5 + 8);
        t11 = *G<u32>(r4 + 0x3fc);
        *G<u8>(r5 + 8) = t10 & 0xfffffffc;
        *G<u32>(r5) = 0x4cae00;
        *G<u32>(r5 + 0xc) = *G<u32>(fr + 0xc);
        *G<u32>(r5 + 0x18) = r10;
        *G<u32>(r5 + 0x20) = *G<u32>(fr + 0x38);
        *G<u32>(r5 + 0x24) = r10;
        *G<u32>(r5 + 0x14) = t11;
        t15 = (u32)sub_2E9824(*G<u32>(t11 + 4), 0x257954, 0, 0, f0, f1, 0, 0, f2, f3);
        t17 = xr.s2;
        t18 = xr.s3;
        *G<u32>(r5 + 0x18) = t15;
        *G<u8>(t15 + 0xb7) = *G<u8>(t15 + 0xb7) & 0xfe;
        t21 = *G<u32>(*G<u32>(r5 + 0x14) + 4);
        t22 = *G<u8>(t21 + 0x1cf);
        *G<u8>(t21 + 0x1cf) = t22 | 4;
        t23 = *G<u8>(r5 + 8);
        *G<u8>(r5 + 8) = t23 | 1;
        r2 = 0;
        r0 = t23 | 1;
        r1 = t22 | 4;
        r3 = 0;
        r14 = 0;
        f2 = t17;
        f3 = t18;
    }
    *G<u32>(r4 + 0x400) = r5;
    r11 = r4 + 0x400;
    if (r5 != 0) {
        t24 = *G<u32>(r4 + 0x318);
        if (t24 == 0) { *G<u32>(r5 + 4) = r10; }
        r1 = t24;
        if (t24 != 0) {
            if (r1 == r5) goto L_257740;
            t25 = *G<u32>(r1 + 4);
            r0 = t25;
            if (t25 != 0) {
            L_257714:
                if (r0 == r5) goto L_257740;
                t26 = *G<u32>(r0 + 4);
                r1 = r0;
                r0 = t26;
                if (t26 != 0) goto L_257714;
            }
            *G<u32>(r5 + 4) = r10;
            if (r1 != 0) { *G<u32>(r1 + 4) = r5; }
            if (r1 != 0) goto L_257740;
        }
        *G<u32>(r4 + 0x318) = r5;
    }
L_257740:
    t27 = *G<u32>(0x257968);
    t28 = *G<u32>(0x25796c);
    *G<u32>(fr + 0x14) = t27;
    *G<u32>(fr + 0x18) = t28;
    t29 = *G<u32>(0x257970);
    t30 = *G<u32>(0x257974);
    t31 = *G<u32>(fr + 0xc);
    *G<u32>(fr + 0x50) = t29;
    *G<u32>(fr + 0x54) = t30;
    t32 = *G<u32>(r4 + 0x3f8);
    *G<u32>(fr + 0x40) = t31;
    *G<u32>(fr + 0x48) = t32;
    *G<u32>(fr + 0x4c) = r10;
    t34 = (u32)sub_2E9824(*G<u32>(t32 + 4), fr + 0x14, 0, 0, f0, f1, 0, 0, f2, f3);
    t37 = xr.s3;
    *G<u32>(fr + 0x4c) = t34;
    t38 = (u32)sub_2E9750(fr + 0x28, fr + 0x40);
    *G<u32>(r11 + 0x18) = *G<u32>(fr + 0x28);
    t41 = *G<u32>(fr + 0xc);
    t42 = *G<u32>(r4 + 0x3f8);
    *G<u32>(fr + 0x40) = t41;
    *G<u32>(fr + 0x48) = t42;
    *G<u32>(fr + 0x4c) = r10;
    t44 = (u32)sub_2E9824(*G<u32>(t42 + 4), 0x257978, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, t37);
    t47 = xr.s3;
    *G<u32>(fr + 0x4c) = t44;
    t48 = (u32)sub_2E9750(fr + 0x28, fr + 0x40);
    t49 = xr.r1;
    t50 = *G<float>(r11 + 0x18);
    t51 = *G<float>(fr + 0x28);
    *G<float>(r11 + 0x14) = t51 - t50;
    *G<float>(r11 + 0x10) = (t51 - t50) * 11.0f;
    r2 = 0;
    r3 = 0;
    r1 = t49;
    r0 = t48;
    r5 = 0;
    r14 = 0;
    f0 = (t51 - t50) * 11.0f;
    f1 = 11.0f;
    f3 = t47;
    r9 = 0x4ec440;
L_2577f0:
    if ((s32)r5 >= (s32)0xa) {
        *G<u8>(fr + 0x17) = r5 + 0x57;
        *G<u8>(fr + 0x53) = r5 + 0x57;
        r0 = r5 + 0x57;
    }
    *G<u32>(fr + 0) = r8;
    t53 = (u32)sub_2D9914(*G<u32>(r4 + 0x3f8), fr + 0x14, 0x257940, 1, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
    *G<u32>(fr + 0) = r8;
    t55 = (u32)sub_2D9914(*G<u32>(r4 + 0x3f8), fr + 0x50, 0x257940, 1, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    *G<u32>((r4 + (r5 << 2)) + 0x3c8) = t55;
    t56 = *G<u32>(r9);
    t57 = *G<u32>(t56 + 0x1e0);
    t58 = *G<u32>(0x51bd18 + (r5 << 2));
    t59 = *G<u32>(t57);
    if (t59 > t58) { *G<u32>(t56 + 0x1e8) = t58; }
    if (t59 > t58) { *G<u8>(t56 + 0x1f0) = r8; }
    t60 = (u32)sub_309A20(t56 + 0x1dc, ((t59 <= t58) ? 0xffffffff : t58));
    *G<u32>(t56 + 0x1ec) = t60;
    *G<u32>(fr + 0x20) = *G<u16>(t60 + 0x16);
    t63 = (u32)sub_317FC8(t53 + 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0) = r10;
    *G<u32>(fr + 4) = r10;
    *G<u32>(fr + 8) = r10;
    t64 = *G<u32>(t53 + 0x14);
    t66 = (u32)sub_2D97B8(t53 + 0x18, t64, *G<u32>(fr + 0x20), 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t67 = *G<u8>(t53 + 0x11c);
    r0 = t67;
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r14 = 0;
    r7 = t53;
    r6 = t53;
    if (t67 != 0) {
        t69 = (u32)sub_2D96CC(*G<u32>(r6 + 8), r6);
        *G<u8>(r6 + 0x11c) = r10;
        r0 = t69;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u8>(r7 + 0x44) = 4;
    t70 = (u32)sub_2D95BC(r7, 0x11);
    t71 = (u32)sub_2D9480(r7, 1);
    if (r5 == 5) { *G<u8>(r7 + 0x46) = ((r5 == 5) ? 0xff : t71); }
    *G<u8>(fr + 0x17) = *G<u8>(fr + 0x17) + 1;
    t73 = *G<u8>(fr + 0x53);
    *G<u8>(fr + 0x53) = t73 + 1;
    cnd_2578c4 = (s32)(r5 + 1) < (s32)0xc;
    r0 = t73 + 1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = r5 + 1;
    if (cnd_2578c4) goto L_2577f0;
    t74 = *G<u32>(0x25798c);
    t75 = *G<u32>(0x257990);
    *G<u32>(fr + 0x40) = t74;
    *G<u32>(fr + 0x44) = t75;
    r2 = t75;
    r3 = fr + 0x40;
    r1 = t74;
    r0 = 0x257994;
    goto L_25799c;
L_25799c:
    t76 = *G<u32>(r0);
    t77 = *G<u32>(r0 + 4);
    *G<u32>(fr + 0x48) = t76;
    *G<u32>(fr + 0x4c) = t77;
    t78 = *G<u32>(fr + 0xc);
    t79 = *G<u32>(r4 + 0x3f8);
    *G<u32>(fr + 0x28) = t78;
    *G<u32>(fr + 0x30) = t79;
    *G<u32>(fr + 0x34) = r10;
    t81 = (u32)sub_2E9824(*G<u32>(t79 + 4), fr + 0x40, 0, 0, f0, f1, 0, 0, f2, f3);
    t84 = xr.s3;
    *G<u32>(fr + 0x34) = t81;
    t85 = (u32)sub_2E9750(fr + 0x14, fr + 0x28);
    *G<u32>(r11 + 0xc) = *G<u32>(fr + 0x14);
    t88 = *G<u32>(fr + 0xc);
    t89 = *G<u32>(r4 + 0x3f8);
    *G<u32>(fr + 0x28) = t88;
    *G<u32>(fr + 0x30) = t89;
    *G<u32>(fr + 0x34) = r10;
    t91 = (u32)sub_2E9824(*G<u32>(t89 + 4), 0x257d6c, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, t84);
    t94 = xr.s3;
    *G<u32>(fr + 0x34) = t91;
    t95 = (u32)sub_2E9750(fr + 0x14, fr + 0x28);
    t96 = xr.r1;
    t97 = *G<float>(r11 + 0xc);
    t98 = *G<float>(fr + 0x14);
    *G<float>(r11 + 8) = t98 - t97;
    *G<float>(r11 + 4) = (t98 - t97) * 7.0f;
    r0 = t95;
    r1 = t96;
    r3 = 0;
    r5 = 0;
    r2 = 0;
    r14 = 0;
    f0 = (t98 - t97) * 7.0f;
    f1 = 7.0f;
    f3 = t94;
    r11 = 0x51bd78;
L_257a38:
    *G<u32>(fr + 0) = r8;
    t100 = (u32)sub_2D9914(*G<u32>(r4 + 0x3f8), fr + 0x40, 0x257940, 1, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
    *G<u32>(fr + 0) = r8;
    t102 = (u32)sub_2D9914(*G<u32>(r4 + 0x3f8), fr + 0x48, 0x257940, 1, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    *G<u32>((r4 + (r5 << 2)) + 0x3a8) = t102;
    t103 = *G<u32>(r9);
    t104 = *G<u32>(r11 + (r5 << 2));
    t106 = *G<u32>(*G<u32>(t103 + 0x1e0));
    if (t106 > t104) { *G<u32>(t103 + 0x1e8) = t104; }
    if (t106 > t104) { *G<u8>(t103 + 0x1f0) = r8; }
    t107 = (u32)sub_309A20(t103 + 0x1dc, ((t106 <= t104) ? 0xffffffff : t104));
    *G<u32>(t103 + 0x1ec) = t107;
    t109 = *G<u16>(t107 + 0x16);
    t110 = (u32)sub_317FC8(t100 + 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0) = r10;
    *G<u32>(fr + 4) = r10;
    *G<u32>(fr + 8) = r10;
    t112 = (u32)sub_2D97B8(t100 + 0x18, *G<u32>(t100 + 0x14), t109, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t113 = *G<u8>(t100 + 0x11c);
    r0 = t113;
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r14 = 0;
    r6 = t100;
    r7 = t109;
    if (t113 != 0) {
        t115 = (u32)sub_2D96CC(*G<u32>(r6 + 8), r6);
        *G<u8>(r6 + 0x11c) = r10;
        r0 = t115;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u8>(r6 + 0x44) = 4;
    t116 = (u32)sub_2D95BC(r6, 0x11);
    t117 = (u32)sub_2D9480(r6, 1);
    *G<u8>(fr + 0x43) = *G<u8>(fr + 0x43) + 1;
    t119 = *G<u8>(fr + 0x4b);
    *G<u8>(fr + 0x4b) = t119 + 1;
    cnd_257af0 = (s32)(r5 + 1) < (s32)8;
    r0 = t119 + 1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = r5 + 1;
    if (cnd_257af0) goto L_257a38;
    t120 = (u32)sub_322234(r4 + 0x35c, 0x48);
    *G<u8>(r4 + 0x422) = r8;
    t122 = (u32)sub_2E3FBC(r4, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    t123 = *G<u32>(fr + 0xc);
    t124 = *G<u32>(r4 + 0x3f8);
    *G<u32>(fr + 0x40) = t123;
    *G<u32>(fr + 0x48) = t124;
    *G<u32>(fr + 0x4c) = r10;
    t126 = (u32)sub_2E9824(*G<u32>(t124 + 4), 0x257d7c, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0x4c) = t126;
    t130 = (u32)sub_2E9750(fr + 0x10, fr + 0x40);
    t132 = *G<float>(fr + 0x14);
    t133 = *G<float>(fr + 0x10);
    t134 = (u32)sub_320C24(0x64, 0, 0, 0);
    t135 = xr.r1;
    r1 = t135;
    r0 = t134;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = ((t134 == 0) ? 0 : t134);
    f18 = t132;
    f19 = t133;
    f16 = -0.4350000023841858f;
    f17 = -200.0f;
    r6 = 0x49a384;
    f20 = 0.20000000298023224f;
    if (t134 != 0) {
        t136 = *G<u32>(r4 + 0x3f8);
        *G<float>(fr + 0x10) = f17;
        *G<float>(fr + 0x14) = f18;
        *G<float>(fr + 0x18) = f16;
        *G<float>(r5 + 4) = f20;
        *G<u8>(r5 + 8) = 2;
        *G<float>(r5 + 0x10) = *G<float>(fr + 0x38);
        *G<u32>(r5) = r6;
        *G<u32>(r5 + 0x14) = r10;
        t138 = *G<float>(fr + 0xc);
        *G<float>(r5 + 0x34) = t138;
        *G<u32>(r5 + 0x3c) = r10;
        *G<u32>(r5 + 0x40) = r10;
        *G<u32>(r5 + 0x44) = *G<u32>(fr + 0x10);
        *G<u32>(r5 + 0x48) = *G<u32>(fr + 0x14);
        *G<u32>(r5 + 0x4c) = *G<u32>(fr + 0x18);
        *G<float>(r5 + 0x50) = f19;
        *G<float>(r5 + 0x54) = f18;
        *G<float>(r5 + 0x58) = f16;
        *G<u8>(r5 + 0x5c) = 1;
        *G<u32>(r5 + 0x3c) = t136;
        *G<u32>(r5 + 0x60) = r10;
        t143 = (u32)sub_2E9824(*G<u32>(t136 + 4), 0x49a374, 0, 0, f18, f16, 0, 0, t138, f3);
        t144 = xr.r1;
        t145 = xr.s2;
        t146 = xr.s3;
        *G<u32>(r5 + 0x40) = t143;
        r2 = 0;
        r0 = t143;
        r3 = 0;
        f2 = t145;
        r1 = t144;
        r14 = 0;
        f3 = t146;
    }
    t147 = (u32)sub_2E8678(r4, r5, 1, r3, f0, f1, 0, 0, f2, f3);
    t148 = (u32)sub_320C24(0x64, 0, 0, 0);
    t149 = xr.r1;
    r2 = 0;
    r1 = t149;
    r0 = t148;
    r3 = 0;
    r14 = 0;
    if (t148 != 0) {
        t150 = *G<u32>(r4 + 0x3f8);
        *G<float>(fr + 0x10) = f19;
        *G<float>(fr + 0x14) = f18;
        *G<float>(fr + 0x18) = f16;
        t151 = *G<u32>(r4 + 0x400);
        *G<float>(r0 + 4) = f20;
        *G<u8>(r0 + 8) = 2;
        *G<u32>(r0 + 0x10) = *G<u32>(fr + 0x38);
        *G<u32>(r0 + 0x14) = r10;
        *G<u32>(r0) = r6;
        *G<u32>(r0 + 0x34) = *G<u32>(fr + 0xc);
        *G<u32>(r0 + 0x3c) = r10;
        *G<u32>(r0 + 0x40) = r10;
        *G<float>(r0 + 0x44) = f17;
        *G<float>(r0 + 0x48) = f18;
        *G<float>(r0 + 0x4c) = f16;
        *G<u32>(r0 + 0x50) = *G<u32>(fr + 0x10);
        *G<u32>(r0 + 0x54) = *G<u32>(fr + 0x14);
        *G<u32>(r0 + 0x58) = *G<u32>(fr + 0x18);
        *G<u8>(r0 + 0x5c) = r10;
        *G<u32>(r0 + 0x60) = t151;
        *G<u32>(r0 + 0x3c) = t150;
        t158 = (u32)sub_2E9824(*G<u32>(t150 + 4), 0x49a374, 0, 0, f18, f16, 0, 0, f2, f3);
        t160 = xr.s2;
        t161 = xr.s3;
        *G<u32>(r0 + 0x40) = t158;
        r2 = 0;
        r1 = t158;
        r3 = 0;
        r5 = r0;
        r14 = 0;
        f2 = t160;
        f3 = t161;
    }
    *G<u32>(r4 + 0x320) = r0;
    t162 = *G<u32>(r4 + 0x3f8);
    t163 = *G<u32>(t162 + 8);
    r1 = t162;
    r0 = t163;
    if (t163 != 0) {
        t164 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t164 | 1;
        r2 = t164 | 1;
    }
    t165 = *G<u32>(r1 + 0xc);
    r0 = t165;
    if (t165 != 0) {
        t166 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t166 | 1;
        r1 = t166 | 1;
    }
    t167 = *G<u32>(r4 + 0x3f8);
    t169 = (u32)sub_2E9824(*G<u32>(t167 + 4), 0x49a36c, 0, 0, f0, f1, 0, 0, f2, f3);
    *G<u8>(t169 + 0xb7) = *G<u8>(t169 + 0xb7) & 0xfe;
    t174 = *G<u32>(t167 + 4);
    *G<u8>(t174 + 0x1cf) = *G<u8>(t174 + 0x1cf) | 4;
    return t174;
}

// 0x257d9c: machine-generated draft
// not decompiled yet: sub_2E9824
GFUNC(0x257d9c, u32, sub_257D9C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t3{}, t8{};
    t1 = *G<u32>(r0 + 0x3f8);
    t3 = (u32)sub_2E9824(*G<u32>(t1 + 4), 0x49a36c, 0, 0, f0, f1, 0, 0, f2, f3);
    *G<u8>(t3 + 0xb7) = (*G<u8>(t3 + 0xb7) & 0xfe) | r1;
    t8 = *G<u32>(t1 + 4);
    *G<u8>(t8 + 0x1cf) = *G<u8>(t8 + 0x1cf) | 4;
    return t8;
}

// 0x257ddc: machine-generated draft
// not decompiled yet: sub_2E7E9C, sub_321AB0
GFUNC(0x257ddc, u32, sub_257DDC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{};
    t1 = (u32)sub_2E7E9C(r0, 0, 0, r3, f0, f1);
    return sub_321AB0(t1, 0, 0, 0);
}

// 0x257dec: machine-generated draft
// not decompiled yet: sub_2ADA2C, sub_2ADB14, sub_2C6F90, sub_2D9480, sub_2D95BC, sub_2D96CC, sub_2D97B8, sub_2D9914, sub_2E8678, sub_2E88E0, sub_2E970C, sub_2E9750, sub_2E9824, sub_2F22D0, sub_2FE564, sub_303094, sub_3154A4, sub_317FC8, sub_31F1A0, sub_320C24

// 0x2587a4: machine-generated draft
GFUNC(0x2587a4, u32, sub_2587A4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 0x3e4) = 9;
    return r0;
}

// 0x2587b0: machine-generated draft
GFUNC(0x2587b0, u32, sub_2587B0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 0x3e4) = 8;
    return r0;
}

// 0x2587bc: machine-generated draft
GFUNC(0x2587bc, u32, sub_2587BC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 0x3e4) = 1;
    return r0;
}

// 0x2587c8: machine-generated draft
// not decompiled yet: sub_2ADFD0
GFUNC(0x2587c8, u32, sub_2587C8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    *G<u8>(r0 + 0x3e4) = 5;
    return sub_2ADFD0(r0, 1, 0, 0, f0, f1, 0, 0, f2, f3);
}

// 0x2587d8: machine-generated draft
// not decompiled yet: sub_2ADFD0
GFUNC(0x2587d8, u32, sub_2587D8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    *G<u8>(r0 + 0x3e4) = 4;
    return sub_2ADFD0(r0, 3, 0, 0, f0, f1, 0, 0, f2, f3);
}

// 0x2587e8: machine-generated draft
// not decompiled yet: sub_2ADFD0
GFUNC(0x2587e8, u32, sub_2587E8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    *G<u8>(r0 + 0x3e4) = 6;
    return sub_2ADFD0(r0, 2, 0, 0, f0, f1, 0, 0, f2, f3);
}

// 0x2587f8: machine-generated draft
// not decompiled yet: sub_2ADFD0
GFUNC(0x2587f8, u32, sub_2587F8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    *G<u8>(r0 + 0x3e4) = 3;
    return sub_2ADFD0(r0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
}

// 0x258808: machine-generated draft
GFUNC(0x258808, u32, sub_258808, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 0x3e4) = 2;
    return r0;
}

// 0x258814: machine-generated draft
// not decompiled yet: sub_2E804C, sub_31F1A0, sub_320C24

// 0x258894: machine-generated draft
// not decompiled yet: sub_2E7E9C, sub_303084, sub_303094, sub_321AB0
GFUNC(0x258894, u32, sub_258894, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t8{}, t9{};
    float t10{}, t11{};
    *G<u32>(r0) = 0x4cc5d0;
    t1 = *G<u32>(0x540a10);
    t2 = (u32)sub_303094(t1, 0x17);
    if (t2 != 0) { t3 = (u32)sub_303084(0, t2, 0, r3, f0, f1, 0, 0, f2, f3); }
    if (t2 != 0) { t4 = xr.r1; }
    t5 = *G<u32>(r0 + 0x3b0);
    r4 = r0;
    r1 = ((t2 != 0) ? t4 : t2);
    r5 = t1;
    r2 = 0;
    r14 = 0;
    r0 = t5;
    if (t5 != 0) {
        t8 = vcall(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3);
        t11 = xr.s1;
        t10 = xr.s0;
        r1 = 0;
        r0 = t8;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t10;
        f1 = t11;
    }
    t9 = (u32)sub_2E7E9C(r4, 0, 0, r3, f0, f1);
    return sub_321AB0(t9, 0, 0, 0);
}

// 0x2588f8: machine-generated draft
// not decompiled yet: sub_2BBF64, sub_2D8BD8, sub_2E88E0, sub_2E9824, sub_2F82F4, sub_305B98, sub_320C24, sub_321854
GFUNC(0x2588f8, u32, sub_2588F8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f1{}, f2{}, f3{}, f16{};
    u32 t1{}, t102{}, t103{}, t106{}, t107{}, t11{}, t110{}, t112{}, t114{}, t117{}, t119{}, t12{}, t120{}, t121{}, t122{}, t123{}, t124{}, t125{}, t126{}, t129{}, t13{}, t130{}, t133{}, t134{}, t137{}, t139{}, t14{}, t140{}, t141{}, t15{}, t16{}, t17{}, t2{}, t20{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t3{}, t31{}, t33{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t44{}, t46{}, t47{}, t48{}, t49{}, t5{}, t51{}, t55{}, t56{}, t57{}, t59{}, t6{}, t63{}, t64{}, t65{}, t67{}, t68{}, t69{}, t70{}, t73{}, t75{}, t76{}, t77{}, t78{}, t79{}, t80{}, t81{}, t84{}, t86{}, t88{}, t9{}, t91{}, t93{}, t94{}, t95{}, t96{}, t97{}, t98{}, t99{};
    float t53{}, t54{}, t61{}, t62{};
    const Frame fr(64);   // 64 bytes of locals
    *G<u32>(fr + 0) = 0x21b08c00;
    *G<u32>(fr + 4) = 0x258cbc;
    *G<u32>(fr + 8) = 0;
    *G<u16>(fr + 0xc) = 0;
    *G<u8>(fr + 0xe) = 0;
    *G<u8>(fr + 0x10) = 0;
    *G<u8>(fr + 0xf) = 6;
    *G<u8>(fr + 0x11) = 1;
    t1 = (u32)sub_2E88E0(r0, fr + 0, 0, 1);
    *G<u32>(r0 + 0x360) = t1;
    t2 = (u32)sub_320C24(0x70, 0, 0, 0);
    t3 = xr.r1;
    r4 = r0;
    r7 = 0;
    r8 = 0;
    r10 = 0x21b08c00;
    r2 = 0;
    r9 = fr + 4;
    r3 = 0;
    r1 = t3;
    r14 = 0;
    r6 = 0x4cbd0c;
    r0 = t2;
    if (t2 != 0) {
        t4 = *G<u32>(r4 + 0x360);
        *G<u32>(r0) = r6;
        *G<u32>(r0 + 0xc) = r7;
        *G<u32>(r0 + 4) = t4;
        *G<u32>(r0 + 8) = r7;
        t5 = (u32)sub_321854(r0 + 0x10, 0x258ccc);
        t6 = (u32)sub_321854(r0 + 0x50, 0x258cd8);
        r1 = 0;
        r3 = 0;
        r5 = r0;
        r2 = 0;
        r8 = 0x258cd8;
        r14 = 0;
    }
    *G<u32>(r4 + 0x364) = r0;
    t9 = vcallx(r0, 2, *G<u32>(*G<u32>(r0) + 8), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    t11 = (u32)sub_2D8BD8(*G<u32>(r4 + 0x360), 0);
    *G<u32>(fr + 0) = r10;
    *G<u32>(fr + 4) = 0x258ce4;
    *G<u32>(fr + 8) = 0;
    *G<u16>(fr + 0xc) = 0;
    *G<u8>(fr + 0xe) = 0;
    *G<u8>(fr + 0x10) = 0;
    *G<u8>(fr + 0xf) = 6;
    *G<u8>(fr + 0x11) = 1;
    t12 = (u32)sub_2E88E0(r4, fr + 0, 0, 1);
    *G<u32>(r4 + 0x368) = t12;
    t13 = (u32)sub_320C24(0x70, 0, 0, 0);
    t14 = xr.r1;
    r1 = t14;
    r0 = t13;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r9 = 0x258ce4;
    r11 = 0;
    if (t13 != 0) {
        t15 = *G<u32>(r4 + 0x368);
        *G<u32>(r0) = r6;
        *G<u32>(r0 + 0xc) = r7;
        *G<u32>(r0 + 4) = t15;
        *G<u32>(r0 + 8) = r7;
        t16 = (u32)sub_321854(r0 + 0x10, 0x258cf0);
        t17 = (u32)sub_321854(r0 + 0x50, 0x258cf8);
        r2 = 0;
        r5 = r0;
        r3 = 0;
        r1 = 0;
        r8 = 0x258cf8;
        r14 = 0;
    }
    *G<u32>(r4 + 0x36c) = r0;
    t20 = vcallx(r0, 2, *G<u32>(*G<u32>(r0) + 8), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    t22 = (u32)sub_2D8BD8(*G<u32>(r4 + 0x368), 1);
    *G<u32>(fr + 0) = r10;
    *G<u32>(fr + 4) = 0x258d08;
    *G<u32>(fr + 8) = 0;
    *G<u16>(fr + 0xc) = 0;
    *G<u8>(fr + 0xe) = 0;
    *G<u8>(fr + 0x10) = 0;
    *G<u8>(fr + 0xf) = 6;
    *G<u8>(fr + 0x11) = 1;
    t23 = (u32)sub_2E88E0(r4, fr + 0, 0, 1);
    *G<u32>(r4 + 0x370) = t23;
    t24 = (u32)sub_320C24(0x70, 0, 0, 0);
    t25 = xr.r1;
    r1 = t25;
    r0 = t24;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r9 = 0x258d08;
    r11 = 0;
    if (t24 != 0) {
        t26 = *G<u32>(r4 + 0x370);
        *G<u32>(r0) = r6;
        *G<u32>(r0 + 0xc) = r7;
        *G<u32>(r0 + 4) = t26;
        *G<u32>(r0 + 8) = r7;
        t27 = (u32)sub_321854(r0 + 0x10, 0x258cf0);
        t28 = (u32)sub_321854(r0 + 0x50, 0x258cf8);
        r2 = 0;
        r5 = r0;
        r3 = 0;
        r1 = 0;
        r8 = 0x258cf8;
        r14 = 0;
    }
    *G<u32>(r4 + 0x374) = r0;
    t31 = vcallx(r0, 2, *G<u32>(*G<u32>(r0) + 8), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    t33 = (u32)sub_2D8BD8(*G<u32>(r4 + 0x370), 1);
    t35 = (u32)sub_2BBF64();
    r1 = 0;
    r0 = t35;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r9 = 0x530640;
    if (t35 != 0) {
        *G<u32>(fr + 0) = r10;
        *G<u32>(fr + 4) = 0x258d18;
        *G<u32>(fr + 8) = 0;
        *G<u16>(fr + 0xc) = 0;
        *G<u8>(fr + 0xe) = 0;
        *G<u8>(fr + 0x10) = 0;
        *G<u8>(fr + 0xf) = 3;
        *G<u8>(fr + 0x11) = 1;
        t36 = (u32)sub_2E88E0(r4, fr + 0, 0, 1);
        *G<u32>(r4 + 0x378) = t36;
        t37 = (u32)sub_320C24(0x70, 0, 0, 0);
        t38 = xr.r1;
        r0 = t37;
        r14 = 0;
        r8 = 0x258d18;
        r11 = 0;
        r2 = 0;
        r5 = 0;
        r3 = 0;
        r1 = t38;
        if (t37 != 0) {
            t39 = *G<u32>(r4 + 0x378);
            *G<u32>(r0) = r6;
            *G<u32>(r0 + 0xc) = r7;
            *G<u32>(r0 + 4) = t39;
            *G<u32>(r0 + 8) = r7;
            t40 = (u32)sub_321854(r0 + 0x10, 0x258d24);
            t41 = (u32)sub_321854(r0 + 0x50, 0x258d30);
            r2 = 0;
            r5 = r0;
            r3 = 0;
            r1 = 0;
            r8 = 0x258d30;
            r14 = 0;
        }
        *G<u32>(r4 + 0x37c) = r0;
        t44 = vcallx(r0, 2, *G<u32>(*G<u32>(r0) + 8), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
        t46 = (u32)sub_2D8BD8(*G<u32>(r4 + 0x378), 0);
        t47 = (u32)sub_320C24(0x10, 0, 0, 0);
        t48 = xr.r1;
        r1 = t48;
        r0 = t47;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r8 = 0x4c7618;
        if (t47 != 0) {
            t49 = *G<u32>(r4 + 0x378);
            *G<u32>(r0) = r8;
            *G<u32>(r0 + 8) = t49;
            *G<u32>(r0 + 0xc) = r7;
            t51 = (u32)sub_2E9824(*G<u32>(t49 + 4), 0x258d40, 0, 0, f0, f1, 0, 0, f2, f3);
            t53 = xr.s2;
            t54 = xr.s3;
            *G<u32>(r0 + 0xc) = t51;
            r1 = t51;
            r3 = 0;
            r5 = r0;
            r2 = 0;
            r14 = 0;
            f2 = t53;
            f3 = t54;
        }
        *G<u32>(r4 + 0x380) = r0;
        t55 = (u32)sub_320C24(0x10, 0, 0, r3);
        t56 = xr.r1;
        r1 = t56;
        r0 = t55;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t55 != 0) {
            t57 = *G<u32>(r4 + 0x378);
            *G<u32>(r0) = r8;
            *G<u32>(r0 + 8) = t57;
            *G<u32>(r0 + 0xc) = r7;
            t59 = (u32)sub_2E9824(*G<u32>(t57 + 4), 0x258cf8, 0, 0, f0, f1, 0, 0, f2, f3);
            t61 = xr.s2;
            t62 = xr.s3;
            *G<u32>(r0 + 0xc) = t59;
            r2 = 0;
            r3 = 0;
            r5 = r0;
            r1 = t59;
            r14 = 0;
            f2 = t61;
            f3 = t62;
        }
        *G<u32>(r4 + 0x384) = r0;
        t63 = *G<u32>(r4 + 0x380);
        t64 = *G<u32>(t63 + 0xc);
        *G<float>(t64 + 0x30) = -0.18000000715255737f;
        t65 = *G<u8>(t64 + 0xb7);
        *G<u8>(t64 + 0xb7) = t65 & 0xcf;
        t67 = *G<u32>(*G<u32>(t63 + 8) + 4);
        t68 = *G<u8>(t67 + 0x1cf);
        *G<u8>(t67 + 0x1cf) = t68 | 4;
        r1 = t68 | 4;
        f0 = -0.18000000715255737f;
        r0 = t67;
        r2 = t65 & 0xcf;
    }
    goto L_258d50;
L_258d50:
    t69 = *G<u32>(r4 + 0x35c);
    r0 = t69;
    if (t69 != 0) {
        t70 = *G<u32>(r0 + 0x14);
        t73 = vcallx(t70, 5, *G<u32>(*G<u32>(t70) + 0x14), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
        r0 = t73;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r8 = 0xce5c0000;
        if (t73 == 2) {
            t75 = (u32)sub_305B98();
            r0 = t75;
            r1 = 0xa8654391;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t75 == 0xa8654391) {
                *G<u32>(fr + 0) = r8;
                *G<u32>(fr + 4) = 0x2590d4;
                *G<u32>(fr + 8) = 0;
                *G<u16>(fr + 0xc) = 0;
                *G<u8>(fr + 0xe) = 0;
                *G<u8>(fr + 0x10) = 0;
                *G<u8>(fr + 0xf) = 6;
                *G<u8>(fr + 0x11) = 1;
                t76 = (u32)sub_2E88E0(r4, fr + 0, 0, 1);
                *G<u32>(r4 + 0x388) = t76;
                t77 = (u32)sub_320C24(0x70, 0, 0, 0);
                t78 = xr.r1;
                r0 = t77;
                r11 = 0x2590d4;
                r14 = 0;
                r2 = 0;
                r5 = 0;
                r3 = 0;
                r1 = t78;
                if (t77 != 0) {
                    t79 = *G<u32>(r4 + 0x388);
                    *G<u32>(r0) = r6;
                    *G<u32>(r0 + 0xc) = r7;
                    *G<u32>(r0 + 4) = t79;
                    *G<u32>(r0 + 8) = r7;
                    t80 = (u32)sub_321854(r0 + 0x10, 0x258cf0);
                    t81 = (u32)sub_321854(r0 + 0x50, 0x2590e4);
                    r2 = 0;
                    r5 = r0;
                    r3 = 0;
                    r1 = 0;
                    r11 = 0x2590e4;
                    r14 = 0;
                }
                *G<u32>(r4 + 0x38c) = r0;
                t84 = vcallx(r0, 2, *G<u32>(*G<u32>(r0) + 8), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
                t86 = (u32)sub_2D8BD8(*G<u32>(r4 + 0x388), 1);
                r1 = 0;
                r0 = t86;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
        }
        t88 = *G<u32>(*G<u32>(r4 + 0x35c) + 0x14);
        t91 = vcallx(t88, 5, *G<u32>(*G<u32>(t88) + 0x14), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
        r0 = t91;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f16 = 1.0f;
        if (t91 == 2) {
            t93 = (u32)sub_305B98();
            r0 = t93;
            r1 = 0x9a1da1b;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t93 == 0x9a1da1b) {
                *G<u32>(fr + 0) = r8;
                *G<u32>(fr + 4) = 0x259100;
                *G<u32>(fr + 8) = 0;
                *G<u16>(fr + 0xc) = 0;
                *G<u8>(fr + 0xe) = 0;
                *G<u8>(fr + 0x10) = 0;
                *G<u8>(fr + 0xf) = 6;
                *G<u8>(fr + 0x11) = 1;
                t94 = (u32)sub_2E88E0(r4, fr + 0, 0, 1);
                *G<u32>(r4 + 0x390) = t94;
                t95 = (u32)sub_320C24(0x70, 0, 0, 0);
                t96 = xr.r1;
                r0 = t95;
                r11 = 0x259100;
                r14 = 0;
                r2 = 0;
                r5 = 0;
                r3 = 0;
                r1 = t96;
                if (t95 != 0) {
                    t97 = *G<u32>(r4 + 0x390);
                    *G<u32>(r0) = r6;
                    *G<u32>(r0 + 0xc) = r7;
                    *G<u32>(r0 + 4) = t97;
                    *G<u32>(r0 + 8) = r7;
                    t98 = (u32)sub_321854(r0 + 0x10, 0x258cf0);
                    t99 = (u32)sub_321854(r0 + 0x50, 0x25910c);
                    r2 = 0;
                    r5 = r0;
                    r3 = 0;
                    r1 = 0;
                    r8 = 0x25910c;
                    r14 = 0;
                }
                *G<u32>(r4 + 0x394) = r0;
                t102 = vcallx(r0, 2, *G<u32>(*G<u32>(r0) + 8), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
                t103 = *G<u32>(r4 + 0x394);
                r1 = 0x64;
                r0 = t103;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t103 != 0) {
                    t106 = vcallx(r0, 7, r1, *G<u32>(*G<u32>(r0) + 0x1c), r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
                    t107 = *G<u32>(r4 + 0x394);
                    r2 = 0;
                    r0 = t107;
                    r1 = 0;
                    r3 = 0;
                    r14 = 0;
                    if (t107 != 0) {
                        t110 = vcallx(r0, 3, *G<u32>(*G<u32>(r0) + 0xc), r2, r3, f16, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
                        r1 = 0;
                        r0 = t110;
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                    }
                }
                t112 = (u32)sub_2D8BD8(*G<u32>(r4 + 0x390), 1);
                r0 = t112;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
        }
        t114 = *G<u32>(*G<u32>(r4 + 0x35c) + 0x14);
        t117 = vcallx(t114, 5, *G<u32>(*G<u32>(t114) + 0x14), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
        r0 = t117;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t117 == 0) {
            t119 = (u32)sub_2F82F4();
            t120 = xr.r1;
            r0 = t119;
            r1 = t120;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t119 == 0xa) {
                *G<u32>(fr + 0) = 0xeff69800;
                *G<u32>(fr + 4) = 0x25911c;
                *G<u32>(fr + 8) = 0;
                *G<u16>(fr + 0xc) = 0;
                *G<u8>(fr + 0xe) = 0;
                *G<u8>(fr + 0x10) = 0;
                *G<u8>(fr + 0xf) = 6;
                *G<u8>(fr + 0x11) = 1;
                t121 = (u32)sub_2E88E0(r4, fr + 0, 0, 1);
                *G<u32>(r4 + 0x398) = t121;
                t122 = (u32)sub_320C24(0x70, 0, 0, 0);
                t123 = xr.r1;
                r9 = 0xeff69800;
                r0 = t122;
                r11 = 0x25911c;
                r14 = 0;
                r2 = 0;
                r3 = 0;
                r1 = t123;
                if (t122 != 0) {
                    t124 = *G<u32>(r4 + 0x398);
                    *G<u32>(r0) = r6;
                    *G<u32>(r0 + 0xc) = r7;
                    *G<u32>(r0 + 4) = t124;
                    *G<u32>(r0 + 8) = r7;
                    t125 = (u32)sub_321854(r0 + 0x10, 0x258cf0);
                    t126 = (u32)sub_321854(r0 + 0x50, 0x259128);
                    r1 = 0;
                    r3 = 0;
                    r5 = r0;
                    r2 = 0;
                    r8 = 0x259128;
                    r14 = 0;
                }
                *G<u32>(r4 + 0x39c) = r0;
                t129 = vcallx(r0, 2, *G<u32>(*G<u32>(r0) + 8), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
                t130 = *G<u32>(r4 + 0x39c);
                r1 = 0x64;
                r0 = t130;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t130 != 0) {
                    t133 = vcallx(r0, 7, r1, *G<u32>(*G<u32>(r0) + 0x1c), r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
                    t134 = *G<u32>(r4 + 0x39c);
                    r2 = 0;
                    r0 = t134;
                    r1 = 0;
                    r3 = 0;
                    r14 = 0;
                    if (t134 != 0) {
                        t137 = vcallx(r0, 3, *G<u32>(*G<u32>(r0) + 0xc), r2, r3, f16, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
                        r1 = 0;
                        r0 = t137;
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                    }
                }
                t139 = (u32)sub_2D8BD8(*G<u32>(r4 + 0x398), 1);
                r0 = t139;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
        }
    }
    *G<u16>(fr + 0xc) = 0;
    *G<u8>(fr + 0xe) = 0;
    *G<u8>(fr + 0xf) = 6;
    *G<u8>(fr + 0x10) = 0;
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 4) = 0x259134;
    *G<u32>(fr + 0) = r10;
    *G<u8>(fr + 0x11) = 1;
    t140 = (u32)sub_2E88E0(r4, fr + 0, 0, 1);
    *G<u32>(r4 + 0x3a0) = t140;
    t141 = (u32)sub_2D8BD8(t140, 0);
    return t141;
}

// 0x259140: machine-generated draft
// not decompiled yet: sub_2D8BD8
GFUNC(0x259140, u32, sub_259140, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u32>(r0 + 0x360);
    if (t1 != 0) { t2 = (u32)sub_2D8BD8(t1, r1); }
    t3 = *G<u32>(r0 + 0x368);
    if (t3 != 0) { t4 = (u32)sub_2D8BD8(t3, ((t3 != 0) ? r1 : r1)); }
    t5 = *G<u32>(r0 + 0x370);
    if (t5 != 0) { t6 = (u32)sub_2D8BD8(t5, ((t5 != 0) ? r1 : ((t3 != 0) ? r1 : r1))); }
    t7 = *G<u32>(r0 + 0x378);
    if (t7 != 0) { t8 = (u32)sub_2D8BD8(t7, ((t7 != 0) ? r1 : ((t5 != 0) ? r1 : ((t3 != 0) ? r1 : r1)))); }
    t9 = *G<u32>(r0 + 0x388);
    t10 = ((t9 != 0) ? r1 : ((t7 != 0) ? r1 : ((t5 != 0) ? r1 : ((t3 != 0) ? r1 : r1))));
    if (t9 != 0) { t11 = (u32)sub_2D8BD8(t9, t10); }
    t12 = *G<u32>(r0 + 0x390);
    if (t12 != 0) { t13 = (u32)sub_2D8BD8(t12, ((t12 != 0) ? r1 : t10)); }
    t14 = *G<u32>(r0 + 0x398);
    if (t14 != 0) { t15 = (u32)sub_2D8BD8(t14, ((t14 != 0) ? r1 : ((t12 != 0) ? r1 : t10))); }
    t16 = *G<u32>(r0 + 0x3a0);
    if (t16 != 0) { t17 = (u32)sub_2D8BD8(t16, ((t16 != 0) ? r1 : ((t14 != 0) ? r1 : ((t12 != 0) ? r1 : t10)))); }
    return ((t16 != 0) ? t17 : t16);
}

// 0x2591cc: machine-generated draft
GFUNC(0x2591cc, u32, sub_2591CC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t10{}, t12{}, t13{}, t15{}, t16{}, t18{}, t19{}, t21{}, t22{}, t24{}, t3{}, t4{}, t6{}, t7{}, t9{};
    t1 = *G<u32>(r0 + 0x360);
    r1 = t1;
    if (t1 != 0) {
        t3 = *G<u16>(*G<u32>(r1 + 8) + 4);
        *G<u8>(r0 + 0x3a4) = t3 & 1;
        r1 = t3 & 1;
    }
    t4 = *G<u32>(r0 + 0x368);
    r1 = t4;
    if (t4 != 0) {
        t6 = *G<u16>(*G<u32>(r1 + 8) + 4);
        *G<u8>(r0 + 0x3a5) = t6 & 1;
        r1 = t6 & 1;
    }
    t7 = *G<u32>(r0 + 0x370);
    r1 = t7;
    if (t7 != 0) {
        t9 = *G<u16>(*G<u32>(r1 + 8) + 4);
        *G<u8>(r0 + 0x3a6) = t9 & 1;
        r1 = t9 & 1;
    }
    t10 = *G<u32>(r0 + 0x378);
    r1 = t10;
    if (t10 != 0) {
        t12 = *G<u16>(*G<u32>(r1 + 8) + 4);
        *G<u8>(r0 + 0x3a7) = t12 & 1;
        r1 = t12 & 1;
    }
    t13 = *G<u32>(r0 + 0x388);
    r1 = t13;
    if (t13 != 0) {
        t15 = *G<u16>(*G<u32>(r1 + 8) + 4);
        *G<u8>(r0 + 0x3a8) = t15 & 1;
        r1 = t15 & 1;
    }
    t16 = *G<u32>(r0 + 0x390);
    r1 = t16;
    if (t16 != 0) {
        t18 = *G<u16>(*G<u32>(r1 + 8) + 4);
        *G<u8>(r0 + 0x3a9) = t18 & 1;
        r1 = t18 & 1;
    }
    t19 = *G<u32>(r0 + 0x398);
    r1 = t19;
    if (t19 != 0) {
        t21 = *G<u16>(*G<u32>(r1 + 8) + 4);
        *G<u8>(r0 + 0x3aa) = t21 & 1;
        r1 = t21 & 1;
    }
    t22 = *G<u32>(r0 + 0x3a0);
    r1 = t22;
    if (t22 != 0) {
        t24 = *G<u16>(*G<u32>(r1 + 8) + 4);
        *G<u8>(r0 + 0x3ab) = t24 & 1;
        r1 = t24 & 1;
    }
    return r0;
}

// 0x2592b0: machine-generated draft
// not decompiled yet: sub_2D8BD8
GFUNC(0x2592b0, u32, sub_2592B0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{};
    u32 t1{}, t2{}, t3{};
    t1 = *G<u32>(r0 + 0x360);
    if (t1 != 0) { t2 = (u32)sub_2D8BD8(t1, ((t1 != 0) ? 1 : r1)); }
    t3 = *G<u32>(r0 + 0x364);
    r4 = r0;
    r1 = ((t1 != 0) ? 1 : r1);
    r0 = t3;
    if (t3 != 0) {
        return vcall(r0, 2, 0, r2, r3);
    }
    return r0;
}

// 0x2592e8: machine-generated draft
// not decompiled yet: sub_2D8BD8
GFUNC(0x2592e8, u32, sub_2592E8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u32>(r0 + 0x360);
    if (t1 != 0) { t2 = (u32)(s32)*G<s8>(r0 + 0x3a4); }
    if (t1 != 0) { t3 = (u32)sub_2D8BD8(t1, ((t1 != 0) ? t2 : r1)); }
    t4 = *G<u32>(r0 + 0x368);
    if (t4 != 0) { t5 = (u32)(s32)*G<s8>(r0 + 0x3a5); }
    if (t4 != 0) { t6 = (u32)sub_2D8BD8(t4, ((t4 != 0) ? t5 : ((t1 != 0) ? t2 : r1))); }
    t7 = *G<u32>(r0 + 0x370);
    if (t7 != 0) { t8 = (u32)(s32)*G<s8>(r0 + 0x3a6); }
    if (t7 != 0) { t9 = (u32)sub_2D8BD8(t7, ((t7 != 0) ? t8 : ((t4 != 0) ? t5 : ((t1 != 0) ? t2 : r1)))); }
    t10 = *G<u32>(r0 + 0x378);
    if (t10 != 0) { t11 = (u32)(s32)*G<s8>(r0 + 0x3a7); }
    t12 = ((t10 != 0) ? t11 : ((t7 != 0) ? t8 : ((t4 != 0) ? t5 : ((t1 != 0) ? t2 : r1))));
    if (t10 != 0) { t13 = (u32)sub_2D8BD8(t10, t12); }
    t14 = *G<u32>(r0 + 0x388);
    if (t14 != 0) { t15 = (u32)(s32)*G<s8>(r0 + 0x3a8); }
    if (t14 != 0) { t16 = (u32)sub_2D8BD8(t14, ((t14 != 0) ? t15 : t12)); }
    t17 = *G<u32>(r0 + 0x390);
    if (t17 != 0) { t18 = (u32)(s32)*G<s8>(r0 + 0x3a9); }
    if (t17 != 0) { t19 = (u32)sub_2D8BD8(t17, ((t17 != 0) ? t18 : ((t14 != 0) ? t15 : t12))); }
    t20 = *G<u32>(r0 + 0x398);
    if (t20 != 0) { t21 = (u32)(s32)*G<s8>(r0 + 0x3aa); }
    if (t20 != 0) { t22 = (u32)sub_2D8BD8(t20, ((t20 != 0) ? t21 : ((t17 != 0) ? t18 : ((t14 != 0) ? t15 : t12)))); }
    t23 = *G<u32>(r0 + 0x3a0);
    if (t23 != 0) { t24 = (u32)(s32)*G<s8>(r0 + 0x3ab); }
    t25 = ((t23 != 0) ? t24 : ((t20 != 0) ? t21 : ((t17 != 0) ? t18 : ((t14 != 0) ? t15 : t12))));
    if (t23 != 0) { t26 = (u32)sub_2D8BD8(t23, t25); }
    return ((t23 != 0) ? t26 : t23);
}

// 0x259378: machine-generated draft
GFUNC(0x259378, u32, sub_259378, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t12{}, t13{}, t16{}, t17{}, t20{}, t21{}, t24{}, t25{}, t28{}, t29{}, t32{}, t33{}, t36{}, t4{}, t5{}, t8{}, t9{};
    t1 = *G<u32>(r0 + 0x364);
    r4 = r0;
    r5 = 0;
    r0 = t1;
    if (t1 != 0) {
        t4 = vcallx(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3, f0);
        *G<u32>(r4 + 0x364) = r5;
        r1 = 0;
        r0 = t4;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t5 = *G<u32>(r4 + 0x36c);
    r0 = t5;
    if (t5 != 0) {
        t8 = vcall(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3);
        *G<u32>(r4 + 0x36c) = r5;
        r1 = 0;
        r0 = t8;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t9 = *G<u32>(r4 + 0x374);
    r0 = t9;
    if (t9 != 0) {
        t12 = vcall(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3);
        *G<u32>(r4 + 0x374) = r5;
        r1 = 0;
        r0 = t12;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t13 = *G<u32>(r4 + 0x37c);
    r0 = t13;
    if (t13 != 0) {
        t16 = vcall(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3);
        *G<u32>(r4 + 0x37c) = r5;
        r1 = 0;
        r0 = t16;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t17 = *G<u32>(r4 + 0x380);
    r0 = t17;
    if (t17 != 0) {
        t20 = vcall(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3);
        *G<u32>(r4 + 0x380) = r5;
        r1 = 0;
        r0 = t20;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t21 = *G<u32>(r4 + 0x384);
    r0 = t21;
    if (t21 != 0) {
        t24 = vcall(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3);
        *G<u32>(r4 + 0x384) = r5;
        r1 = 0;
        r0 = t24;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t25 = *G<u32>(r4 + 0x38c);
    r0 = t25;
    if (t25 != 0) {
        t28 = vcall(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3);
        *G<u32>(r4 + 0x38c) = r5;
        r1 = 0;
        r0 = t28;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t29 = *G<u32>(r4 + 0x394);
    r0 = t29;
    if (t29 != 0) {
        t32 = vcall(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3);
        *G<u32>(r4 + 0x394) = r5;
        r1 = 0;
        r0 = t32;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t33 = *G<u32>(r4 + 0x39c);
    r0 = t33;
    if (t33 != 0) {
        t36 = vcall(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3);
        *G<u32>(r4 + 0x39c) = r5;
        r1 = 0;
        r0 = t36;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x259484: machine-generated draft
// not decompiled yet: sub_2E804C
GFUNC(0x259484, u32, sub_259484, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_2E804C(r0, r1);
    *G<u32>(t1 + 0x360) = 0;
    *G<u32>(t1) = 0x4cc5f4;
    *G<u32>(t1 + 0x35c) = r2;
    *G<u32>(t1 + 0x364) = 0;
    *G<u32>(t1 + 0x368) = 0;
    *G<u32>(t1 + 0x36c) = 0;
    *G<u32>(t1 + 0x370) = 0;
    *G<u32>(t1 + 0x374) = 0;
    *G<u32>(t1 + 0x378) = 0;
    *G<u32>(t1 + 0x37c) = 0;
    *G<u32>(t1 + 0x380) = 0;
    *G<u32>(t1 + 0x384) = 0;
    *G<u32>(t1 + 0x388) = 0;
    *G<u32>(t1 + 0x38c) = 0;
    *G<u32>(t1 + 0x390) = 0;
    *G<u32>(t1 + 0x394) = 0;
    *G<u32>(t1 + 0x398) = 0;
    *G<u32>(t1 + 0x39c) = 0;
    *G<u32>(t1 + 0x3a0) = 0;
    *G<u8>(t1 + 0x3a4) = 0;
    *G<u8>(t1 + 0x3a5) = 0;
    *G<u8>(t1 + 0x3a6) = 0;
    *G<u8>(t1 + 0x3a7) = 0;
    *G<u8>(t1 + 0x3a8) = 0;
    *G<u8>(t1 + 0x3a9) = 0;
    *G<u8>(t1 + 0x3aa) = 0;
    *G<u8>(t1 + 0x3ab) = 0;
    return t1;
}

// 0x25950c: machine-generated draft
// not decompiled yet: sub_2E7E9C, sub_321AB0
GFUNC(0x25950c, u32, sub_25950C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{};
    t1 = (u32)sub_2E7E9C(r0, 0, 0, r3, f0, f1);
    return sub_321AB0(t1, 0, 0, 0);
}

// 0x25951c: machine-generated draft
// not decompiled yet: sub_25ADD0, sub_25B57C, sub_2ACBC8, sub_2ACDA8, sub_2AD054, sub_2AD3E4, sub_2D7314, sub_2D8598, sub_2D8BD8, sub_2D9914, sub_2E8678, sub_2E88E0, sub_2E970C, sub_2E9750, sub_2E9824, sub_303084, sub_303094, sub_303E90, sub_304688, sub_3095D4, sub_31F1A0, sub_31F940, sub_320C24

// 0x25a044: machine-generated draft
// not decompiled yet: sub_25ACD0, sub_2AC7C4
GFUNC(0x25a044, u32, sub_25A044, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t10{}, t11{}, t2{}, t3{}, t4{}, t5{}, t6{};
    t1 = (u32)sub_2AC7C4(r0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t2 = xr.r1;
    t3 = *G<u32>(r0 + 0xc);
    r4 = r0;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t3;
    if ((t3 & 2) == 0) {
        t4 = *G<u8>(r4 + 0x6ec);
        r0 = t4;
        r5 = r4 + 0x6e8;
        if (t4 != 0) {
            t5 = *G<u32>(r4 + 0x6e8);
            r0 = t5;
            if (t5 == 0xa) {
                t6 = (u32)sub_25ACD0(r4, r4 + 0x6d0, r2, r3, f0, f1, 0, 0, f2, f3);
                t10 = vcall(*G<u32>(r4 + 0x3c0), 3, 1);
                *G<u8>(r4 + 0x6ec) = 0;
                r1 = 0;
                r0 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
        }
        t11 = *G<u32>(r4 + 0x6e8);
        *G<u32>(r5) = t11 + 1;
        r0 = t11 + 1;
    }
    return r0;
}

// 0x25a0b4: machine-generated draft
// not decompiled yet: sub_2FF170
GFUNC(0x25a0b4, u32, sub_25A0B4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t4{}, t5{}, t7{}, t8{}, t9{};
    float t6{};
    *G<u8>(r0 + 0x3ac) = 1;
    t1 = *G<u32>(r0 + 0x3c0);
    r1 = 1;
    r4 = r0;
    r5 = 0;
    r0 = t1;
    if (t1 != 0) {
        *G<u32>(r4 + 0x3d0) = r5;
        t2 = *G<u32>(r4 + 0x3c0);
        t4 = (u32)sub_2FF170(*G<u32>(0x540898), t2, r2, r3, f0, f1, 0, 0, f2, f3);
        t5 = xr.r1;
        t6 = xr.s1;
        *G<u32>(r4 + 0x3c0) = r5;
        r0 = t4;
        r1 = t5;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f1 = t6;
    }
    r2 = r4 + 0x3c4;
    if ((r4 + 0x3c4) != 0) {
        t7 = *G<u32>(r4 + 0x318);
        r0 = t7;
        r1 = 0;
        if (t7 != 0) {
        L_25a104:
            if (r0 == r2) goto L_25a120;
            t8 = *G<u32>(r0 + 4);
            r1 = r0;
            r0 = t8;
            if (t8 != 0) goto L_25a104;
        }
    }
L_25a11c:
    return r0;
L_25a120:
    if (r0 == 0) goto L_25a11c;
    t9 = *G<u32>(r0 + 4);
    if (r1 == 0) { *G<u32>(r4 + 0x318) = t9; }
    if (r1 != 0) { *G<u32>(r1 + 4) = t9; }
    *G<u32>(r0 + 4) = r5;
    return r0;
}

// 0x25a144: machine-generated draft
// not decompiled yet: sub_2B8798, sub_2D8698, sub_2D9480, sub_2D95BC, sub_2E9824
GFUNC(0x25a144, u32, sub_25A144, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t10{}, t101{}, t106{}, t11{}, t13{}, t14{}, t15{}, t19{}, t2{}, t24{}, t25{}, t27{}, t28{}, t29{}, t33{}, t38{}, t39{}, t41{}, t42{}, t43{}, t47{}, t5{}, t52{}, t53{}, t55{}, t56{}, t57{}, t61{}, t66{}, t67{}, t69{}, t70{}, t71{}, t75{}, t80{}, t81{}, t83{}, t84{}, t85{}, t89{}, t94{}, t95{}, t97{}, t98{}, t99{};
    float t20{}, t21{}, t22{}, t23{}, t34{}, t35{}, t36{}, t37{}, t48{}, t49{}, t50{}, t51{}, t6{}, t62{}, t63{}, t64{}, t65{}, t7{}, t76{}, t77{}, t78{}, t79{}, t8{}, t9{}, t90{}, t91{}, t92{}, t93{};
    t1 = *G<u32>(r0 + 0x36c);
    t2 = *G<u32>(t1 + 0x14);
    t5 = vcallx(t2, 4, *G<u32>(*G<u32>(t2) + 0x10), r2, r3, f0);
    t9 = xr.s3;
    t8 = xr.s2;
    t7 = xr.s1;
    t6 = xr.s0;
    t10 = (u32)sub_2B8798(t1, 0x29df, 0, 0, t6, t7, 0, 0, t8, t9);
    t11 = (u32)sub_2D8698(t1, 1);
    t13 = (u32)sub_2D9480(t1, 1);
    *G<u8>(t1 + 0x44) = 4;
    t14 = (u32)sub_2D95BC(t1, 0x13);
    t15 = *G<u32>(r0 + 0x370);
    t19 = vcall(*G<u32>(t15 + 0x14), 4);
    t23 = xr.s3;
    t22 = xr.s2;
    t21 = xr.s1;
    t20 = xr.s0;
    t24 = (u32)sub_2B8798(t15, 0x29df, 0, 0, t20, t21, 0, 0, t22, t23);
    t25 = (u32)sub_2D8698(t15, 1);
    t27 = (u32)sub_2D9480(t15, 1);
    *G<u8>(t15 + 0x44) = 4;
    t28 = (u32)sub_2D95BC(t15, 0x13);
    t29 = *G<u32>(r0 + 0x374);
    t33 = vcall(*G<u32>(t29 + 0x14), 4);
    t37 = xr.s3;
    t36 = xr.s2;
    t35 = xr.s1;
    t34 = xr.s0;
    t38 = (u32)sub_2B8798(t29, 0x29df, 0, 0, t34, t35, 0, 0, t36, t37);
    t39 = (u32)sub_2D8698(t29, 1);
    t41 = (u32)sub_2D9480(t29, 1);
    *G<u8>(t29 + 0x44) = 4;
    t42 = (u32)sub_2D95BC(t29, 0x13);
    t43 = *G<u32>(r0 + 0x378);
    t47 = vcall(*G<u32>(t43 + 0x14), 4);
    t51 = xr.s3;
    t50 = xr.s2;
    t49 = xr.s1;
    t48 = xr.s0;
    t52 = (u32)sub_2B8798(t43, 0x29df, 0, 0, t48, t49, 0, 0, t50, t51);
    t53 = (u32)sub_2D8698(t43, 1);
    t55 = (u32)sub_2D9480(t43, 1);
    *G<u8>(t43 + 0x44) = 4;
    t56 = (u32)sub_2D95BC(t43, 0x13);
    t57 = *G<u32>(r0 + 0x37c);
    t61 = vcall(*G<u32>(t57 + 0x14), 4);
    t65 = xr.s3;
    t64 = xr.s2;
    t63 = xr.s1;
    t62 = xr.s0;
    t66 = (u32)sub_2B8798(t57, 0x29df, 0, 0, t62, t63, 0, 0, t64, t65);
    t67 = (u32)sub_2D8698(t57, 1);
    t69 = (u32)sub_2D9480(t57, 1);
    *G<u8>(t57 + 0x44) = 4;
    t70 = (u32)sub_2D95BC(t57, 0x13);
    t71 = *G<u32>(r0 + 0x380);
    t75 = vcall(*G<u32>(t71 + 0x14), 4);
    t79 = xr.s3;
    t78 = xr.s2;
    t77 = xr.s1;
    t76 = xr.s0;
    t80 = (u32)sub_2B8798(t71, 0x29df, 0, 0, t76, t77, 0, 0, t78, t79);
    t81 = (u32)sub_2D8698(t71, 1);
    t83 = (u32)sub_2D9480(t71, 1);
    *G<u8>(t71 + 0x44) = 4;
    t84 = (u32)sub_2D95BC(t71, 0x13);
    t85 = *G<u32>(r0 + 0x384);
    t89 = vcall(*G<u32>(t85 + 0x14), 4);
    t93 = xr.s3;
    t92 = xr.s2;
    t91 = xr.s1;
    t90 = xr.s0;
    t94 = (u32)sub_2B8798(t85, 0x29df, 0, 0, t90, t91, 0, 0, t92, t93);
    t95 = (u32)sub_2D8698(t85, 1);
    t97 = (u32)sub_2D9480(t85, 1);
    *G<u8>(t85 + 0x44) = 4;
    t98 = (u32)sub_2D95BC(t85, 0x13);
    t99 = *G<u32>(r0 + 0x35c);
    t101 = (u32)sub_2E9824(*G<u32>(t99 + 4), 0x49bb48, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u8>(t101 + 0xb7) = *G<u8>(t101 + 0xb7) & 0xfe;
    t106 = *G<u32>(t99 + 4);
    *G<u8>(t106 + 0x1cf) = *G<u8>(t106 + 0x1cf) | 4;
    *G<u32>(r0 + 0x3bc) = 0;
    return t106;
}

// 0x25a3a4: machine-generated draft
// not decompiled yet: sub_2B8700, sub_2B8798, sub_2D0C58, sub_2D8698, sub_2D9480, sub_2D95BC, sub_2D96CC, sub_2D97B8, sub_2E9824, sub_2FF2D8, sub_316FD4, sub_317FC8, sub_31F940, sub_322B4C
GFUNC(0x25a3a4, u32, sub_25A3A4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t100{}, t101{}, t103{}, t104{}, t105{}, t106{}, t107{}, t110{}, t115{}, t116{}, t118{}, t119{}, t120{}, t121{}, t123{}, t126{}, t13{}, t131{}, t132{}, t134{}, t135{}, t137{}, t138{}, t14{}, t140{}, t145{}, t16{}, t17{}, t18{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t37{}, t39{}, t40{}, t42{}, t43{}, t45{}, t46{}, t47{}, t48{}, t49{}, t50{}, t53{}, t58{}, t59{}, t60{}, t61{}, t62{}, t63{}, t65{}, t67{}, t68{}, t7{}, t70{}, t71{}, t73{}, t74{}, t75{}, t76{}, t77{}, t80{}, t85{}, t86{}, t88{}, t89{}, t90{}, t91{}, t92{}, t95{};
    float t10{}, t11{}, t111{}, t112{}, t113{}, t114{}, t12{}, t127{}, t128{}, t129{}, t130{}, t147{}, t148{}, t149{}, t150{}, t54{}, t55{}, t56{}, t57{}, t81{}, t82{}, t83{}, t84{}, t9{}, t96{}, t97{}, t98{}, t99{};
    const Frame fr(96);   // 96 bytes of locals
    t1 = *G<u32>(r0 + 0x36c);
    t2 = *G<u16>(r1 + 0xc);
    t3 = (u32)sub_317FC8(t1 + 0x18, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    t7 = vcall(*G<u32>(t1 + 0x14), 4);
    t12 = xr.s3;
    t11 = xr.s2;
    t10 = xr.s1;
    t9 = xr.s0;
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    t13 = (u32)sub_2D97B8(t1 + 0x18, *G<u32>(t1 + 0x14), 0xb, t2, t9, t10, *G<u32>(fr + 0), *G<u32>(fr + 4), t11, t12, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t14 = *G<u8>(t1 + 0x11c);
    r4 = r0;
    r7 = 0;
    r5 = r1;
    r6 = t1;
    r10 = t2;
    r11 = 0xb;
    r8 = 0;
    r9 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t14;
    r1 = 0;
    if (t14 != 0) {
        t16 = (u32)sub_2D96CC(*G<u32>(r6 + 8), r6);
        *G<u8>(r6 + 0x11c) = r8;
        r0 = t16;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t17 = *G<u32>(r4 + 0x36c);
    t18 = (u32)sub_2D8698(t17, 1);
    t20 = (u32)sub_2D9480(t17, 1);
    *G<u8>(t17 + 0x44) = 4;
    t21 = (u32)sub_2D95BC(t17, 0x13);
    t22 = *G<u16>(r5 + 0xe);
    t23 = *G<u32>(r4 + 0x370);
    *G<u32>(fr + 0) = t22;
    t24 = (u32)sub_2B8700(fr + 0x28, 8, 7, 0x25a734, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t25 = *G<u32>(t23 + 0x14);
    t28 = vcallx(t25, 4, *G<u32>(*G<u32>(t25) + 0x10), 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    t150 = xr.s3;
    t149 = xr.s2;
    t148 = xr.s1;
    t147 = xr.s0;
    r6 = t23;
    r1 = 0;
    r0 = t28;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t147;
    f1 = t148;
    f2 = t149;
    f3 = t150;
    r7 = t22;
    if (t22 >= 0x3e8) {
        t29 = (u32)sub_2B8798(r6, 0x1a4, 0, r3, f0, f1, 0, 0, f2, f3);
        r1 = 0;
        r0 = t29;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        t30 = (u32)sub_317FC8(r6 + 0x18, 0, 0, r3, f0, f1, 0, 0, f2, f3);
        t31 = *G<u32>(r6 + 0x118);
        if (t31 != 0) { t32 = (u32)sub_322B4C(t31, 0, 0, 0); }
        t33 = (u32)sub_316FD4(fr + 0x28, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t34 = (u32)sub_31F940((t33 << 1) + 2, 0, 0, 0);
        *G<u32>(r6 + 0x118) = t34;
        t35 = (u32)sub_2FF2D8(t34, fr + 0x28, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<u16>(*G<u32>(r6 + 0x118) + (t33 << 1)) = r8;
        t37 = *G<u32>(r6 + 0x118);
        *G<u32>(fr + 0x18) = r8;
        *G<u32>(fr + 0x1c) = r8;
        *G<u32>(fr + 0x20) = r8;
        *G<u32>(fr + 0x24) = r8;
        t39 = (u32)sub_2D0C58(r6 + 0x18, *G<u32>(r6 + 0x14), t37, fr + 0x18, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t40 = *G<u8>(r6 + 0x11c);
        r9 = fr + 0x28;
        r0 = t40;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r7 = r6;
        if (t40 != 0) {
            t42 = (u32)sub_2D96CC(*G<u32>(r7 + 8), r6);
            *G<u8>(r7 + 0x11c) = r8;
            r0 = t42;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    t43 = (u32)sub_2D8698(r6, 1);
    t45 = (u32)sub_2D9480(r6, 1);
    *G<u8>(r6 + 0x44) = 4;
    t46 = (u32)sub_2D95BC(r6, 0x13);
    t47 = *G<u8>(r5 + 0x10);
    t48 = *G<u32>(r4 + 0x374);
    *G<u32>(fr + 0) = t47;
    t49 = (u32)sub_2B8700(fr + 0x20, 8, 7, 0x25a734, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t50 = *G<u32>(t48 + 0x14);
    t53 = vcallx(t50, 4, *G<u32>(*G<u32>(t50) + 0x10), 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    t57 = xr.s3;
    t56 = xr.s2;
    t55 = xr.s1;
    t54 = xr.s0;
    t58 = (u32)sub_317FC8(t48 + 0x18, 0, 0, 0, t54, t55, 0, 0, t56, t57);
    t59 = *G<u32>(t48 + 0x118);
    if (t59 != 0) { t60 = (u32)sub_322B4C(t59, 0, 0, 0); }
    t61 = (u32)sub_316FD4(fr + 0x20, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t62 = (u32)sub_31F940((t61 << 1) + 2, 0, 0, 0);
    *G<u32>(t48 + 0x118) = t62;
    t63 = (u32)sub_2FF2D8(t62, fr + 0x20, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u16>(*G<u32>(t48 + 0x118) + (t61 << 1)) = r8;
    t65 = *G<u32>(t48 + 0x118);
    *G<u32>(fr + 0x10) = r8;
    *G<u32>(fr + 0x14) = r8;
    *G<u32>(fr + 0x18) = r8;
    *G<u32>(fr + 0x1c) = r8;
    t67 = (u32)sub_2D0C58(t48 + 0x18, *G<u32>(t48 + 0x14), t65, fr + 0x10, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t68 = *G<u8>(t48 + 0x11c);
    r1 = 0;
    r0 = t68;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = t48;
    r9 = fr + 0x20;
    r7 = t48;
    if (t68 != 0) {
        t70 = (u32)sub_2D96CC(*G<u32>(r7 + 8), r6);
        *G<u8>(r7 + 0x11c) = r8;
        r0 = t70;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t71 = (u32)sub_2D8698(r6, 1);
    t73 = (u32)sub_2D9480(r6, 1);
    *G<u8>(r6 + 0x44) = 4;
    t74 = (u32)sub_2D95BC(r6, 0x13);
    t75 = *G<u8>(r5 + 0x11);
    t76 = *G<u32>(r4 + 0x378);
    r1 = 0;
    r0 = t75;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = t76;
    switch (t75) {
        case 0: goto L_25a6ac;
        case 1: goto L_25a684;
        case 2: goto L_25a69c;
        case 3: goto L_25a68c;
        case 4: goto L_25a6a4;
        case 5: goto L_25a694;
        case 6: goto L_25a67c;
    }
    goto L_25a6ac;
L_25a67c:
    r7 = 0x17e;
    goto L_25a6b0;
L_25a684:
    r7 = 0x17f;
    goto L_25a6b0;
L_25a68c:
    r7 = 0x180;
    goto L_25a6b0;
L_25a694:
    r7 = 0x181;
    goto L_25a6b0;
L_25a69c:
    r7 = 0x182;
    goto L_25a6b0;
L_25a6a4:
    r7 = 0x188;
    goto L_25a6b0;
L_25a6ac:
    r7 = 0x17d;
L_25a6b0:
    t77 = *G<u32>(r6 + 0x14);
    t80 = vcallx(t77, 4, *G<u32>(*G<u32>(t77) + 0x10), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    t84 = xr.s3;
    t83 = xr.s2;
    t82 = xr.s1;
    t81 = xr.s0;
    t85 = (u32)sub_2B8798(r6, r7, 0, 0, t81, t82, 0, 0, t83, t84);
    t86 = (u32)sub_2D8698(r6, 1);
    t88 = (u32)sub_2D9480(r6, 1);
    *G<u8>(r6 + 0x44) = 4;
    t89 = (u32)sub_2D95BC(r6, 0x13);
    t90 = *G<u8>(r5 + 0x14);
    t91 = *G<u32>(r4 + 0x37c);
    r0 = t90;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = t91;
    r7 = 0x195;
    switch (t90) {
        case 0: goto L_25a794;
        case 1: goto L_25a754;
        case 2: goto L_25a75c;
        case 3: goto L_25a764;
        case 4: goto L_25a76c;
        case 5: goto L_25a774;
        case 6: goto L_25a77c;
        case 7: goto L_25a784;
        case 8: goto L_25a78c;
    }
    goto L_25a794;
L_25a754:
    r8 = 0x196;
    goto L_25a798;
L_25a75c:
    r8 = 0x197;
    goto L_25a798;
L_25a764:
    r8 = 0x198;
    goto L_25a798;
L_25a76c:
    r8 = 0x199;
    goto L_25a798;
L_25a774:
    r8 = 0x19a;
    goto L_25a798;
L_25a77c:
    r8 = 0x19b;
    goto L_25a798;
L_25a784:
    r8 = 0x19c;
    goto L_25a798;
L_25a78c:
    r8 = 0x19d;
    goto L_25a798;
L_25a794:
    r8 = r7;
L_25a798:
    t92 = *G<u32>(r6 + 0x14);
    t95 = vcallx(t92, 4, *G<u32>(*G<u32>(t92) + 0x10), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    t99 = xr.s3;
    t98 = xr.s2;
    t97 = xr.s1;
    t96 = xr.s0;
    t100 = (u32)sub_2B8798(r6, r8, 0, 0, t96, t97, 0, 0, t98, t99);
    t101 = (u32)sub_2D8698(r6, 1);
    t103 = (u32)sub_2D9480(r6, 1);
    *G<u8>(r6 + 0x44) = 4;
    t104 = (u32)sub_2D95BC(r6, 0x13);
    t105 = *G<u8>(r5 + 0x12);
    t106 = *G<u32>(r4 + 0x380);
    r0 = t105;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = t106;
    r9 = 0x2aa1;
    r8 = ((t105 == 0) ? 0x18f : r8);
    if (t105 != 0) {
        r8 = ((r0 != 1) ? r9 : ((r0 == 1) ? 0x189 : r8));
    }
    t107 = *G<u32>(r6 + 0x14);
    t110 = vcallx(t107, 4, *G<u32>(*G<u32>(t107) + 0x10), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    t114 = xr.s3;
    t113 = xr.s2;
    t112 = xr.s1;
    t111 = xr.s0;
    t115 = (u32)sub_2B8798(r6, r8, 0, 0, t111, t112, 0, 0, t113, t114);
    t116 = (u32)sub_2D8698(r6, 1);
    t118 = (u32)sub_2D9480(r6, 1);
    *G<u8>(r6 + 0x44) = 4;
    t119 = (u32)sub_2D95BC(r6, 0x13);
    t120 = *G<u8>(r5 + 0x12);
    t121 = *G<u32>(r4 + 0x384);
    r0 = *G<u8>(r5 + 0x13);
    r1 = 0x1a2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = t121;
    if (t120 == 1) {
        r2 = r1 - 0x14;
        switch (r0) {
            case 0: goto L_25a928;
            case 1: goto L_25a898;
            case 2: goto L_25a8a0;
            case 3: goto L_25a8a8;
            case 4: goto L_25a8b0;
            case 5: goto L_25a8b8;
            case 6: goto L_25a8c0;
            case 7: goto L_25a928;
            case 8: goto L_25a8c0;
        }
        goto L_25a928;
    L_25a898:
        r9 = r1;
        goto L_25a928;
    L_25a8a0:
        r9 = 0x18a;
        goto L_25a928;
    L_25a8a8:
        r9 = 0x18b;
        goto L_25a928;
    L_25a8b0:
        r9 = 0x18c;
        goto L_25a928;
    L_25a8b8:
        r9 = 0x18d;
        goto L_25a928;
    L_25a8c0:
        r9 = r2;
    } else {
        switch (r0) {
            case 0: goto L_25a928;
            case 1: goto L_25a8f8;
            case 2: goto L_25a900;
            case 3: goto L_25a908;
            case 4: goto L_25a910;
            case 5: goto L_25a918;
            case 6: goto L_25a920;
            case 7: goto L_25a928;
            case 8: goto L_25a92c;
        }
        goto L_25a928;
    L_25a8f8:
        r7 = r1;
        goto L_25a92c;
    L_25a900:
        r7 = 0x190;
        goto L_25a92c;
    L_25a908:
        r7 = 0x191;
        goto L_25a92c;
    L_25a910:
        r7 = 0x192;
        goto L_25a92c;
    L_25a918:
        r7 = 0x193;
        goto L_25a92c;
    L_25a920:
        r7 = 0x194;
        goto L_25a92c;
    }
L_25a928:
    r7 = r9;
L_25a92c:
    t123 = *G<u32>(r6 + 0x14);
    t126 = vcallx(t123, 4, *G<u32>(*G<u32>(t123) + 0x10), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    t130 = xr.s3;
    t129 = xr.s2;
    t128 = xr.s1;
    t127 = xr.s0;
    t131 = (u32)sub_2B8798(r6, r7, 0, 0, t127, t128, 0, 0, t129, t130);
    t132 = (u32)sub_2D8698(r6, 1);
    t134 = (u32)sub_2D9480(r6, 1);
    *G<u8>(r6 + 0x44) = 4;
    t135 = (u32)sub_2D95BC(r6, 0x13);
    *G<u32>(r4 + 0x3bc) = *G<u32>(r5 + 4);
    t137 = *G<u32>(r4 + 0x6c8);
    t138 = *G<u32>(r4 + 0x35c);
    t140 = (u32)sub_2E9824(*G<u32>(t138 + 4), 0x49bb48, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u8>(t140 + 0xb7) = (*G<u8>(t140 + 0xb7) & 0xfe) | ((t137 < 2) ? 0 : ((t137 >= 2) ? 1 : r5));
    t145 = *G<u32>(t138 + 4);
    *G<u8>(t145 + 0x1cf) = *G<u8>(t145 + 0x1cf) | 4;
    return t145;
}

// 0x25aa08: machine-generated draft
// not decompiled yet: sub_2AC6D8, sub_2E6C24, sub_2FF170, sub_305444, sub_307DD8, sub_309C1C, sub_3150D4
GFUNC(0x25aa08, u32, sub_25AA08, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t12{}, t15{}, t17{}, t20{}, t3{}, t4{}, t6{}, t7{};
    float t5{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = *G<u32>(r0 + 0x3c0);
    r5 = r1;
    r4 = r0;
    r6 = 0;
    r1 = t1;
    if (t1 != 0) {
        *G<u32>(r4 + 0x3d0) = r6;
        t3 = (u32)sub_2FF170(*G<u32>(0x540898), r1, r2, r3, f0, f1, 0, 0, f2, f3);
        t4 = xr.r1;
        t5 = xr.s1;
        *G<u32>(r4 + 0x3c0) = r6;
        r0 = t3;
        r1 = t4;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f1 = t5;
    }
    *G<u32>(fr + 0) = 2;
    t6 = (u32)sub_2E6C24(0x3a, 0x21f, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
    *G<u32>(r4 + 0x3c0) = t6;
    t7 = (u32)sub_309C1C(t6, 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u8>(*G<u32>(r4 + 0x3c0) + 0x81) = r5;
    *G<u32>(fr + 0) = r6;
    *G<u32>(fr + 4) = 2;
    t10 = (u32)sub_2AC6D8(*G<u32>(r4 + 0x3c0), r5 & 0xff, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<float>(fr + 8) = 0.0f;
    *G<float>(fr + 0xc) = -20.0f;
    *G<float>(fr + 0x10) = 0.0f;
    t12 = (u32)sub_307DD8(*G<u32>(r4 + 0x3c0), fr + 8);
    *G<float>(fr + 8) = 0.0f;
    *G<float>(fr + 0xc) = 0.0f;
    *G<float>(fr + 0x10) = 0.0f;
    t15 = (u32)sub_3150D4(*G<u32>(r4 + 0x3c0), fr + 8, 0, 0);
    t17 = (u32)sub_305444(*G<u32>(r4 + 0x3c0), 0xb, 2, 0, 1.5f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<float>(r4 + 0x3d4) = 0.0f;
    t20 = *G<u32>(r4 + 0x3c0);
    *G<u32>(r4 + 0x3d0) = t20;
    return t20;
}

// 0x25ab04: machine-generated draft
// not decompiled yet: sub_132A44, sub_2ACBC8, sub_2ACDA8, sub_2AD3E4, sub_2D73D0, sub_2D7630, sub_2D8BD8, sub_321AB0
GFUNC(0x25ab04, u32, sub_25AB04, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t10{}, t11{}, t12{}, t13{}, t16{}, t2{}, t20{}, t21{}, t22{}, t24{}, t25{}, t27{}, t29{}, t30{}, t31{}, t32{}, t33{}, t35{}, t36{}, t37{}, t5{}, t6{}, t8{}, t9{};
    float t4{};
    const Frame fr(32);   // 32 bytes of locals
    t2 = (u32)sub_132A44(*G<u32>(0x540d80), 0x38, 0, 0, 1.0f, f1, 0, 0, f2, f3);
    t4 = xr.s1;
    t5 = *G<u32>(r0 + 0x3b8);
    t6 = ((t5 != 6) ? (((t5 == 6) ? 0 : t5) + 1) : ((t5 == 6) ? 0 : t5));
    *G<u32>(r0 + 0x3b8) = t6;
    t8 = (u32)sub_2D7630(*G<u32>(r0 + 0x3b4), r0, 0, 0, 0.0f, t4);
    t9 = *G<u32>(r0 + 0x3b4);
    t10 = *G<u8>(t9 + 8);
    *G<u8>(t9 + 8) = t10 | 2;
    *G<u32>(r0 + 0x3b4) = 0;
    t11 = *G<u32>(r0 + 0x3b0);
    r4 = r0;
    r2 = 0;
    r1 = t10 | 2;
    r3 = 0;
    r14 = 0;
    r6 = 0;
    r0 = t11;
    if (t11 != 0) {
        t12 = (u32)sub_321AB0(r0, 0, 0, r3);
        t13 = xr.r1;
        *G<u32>(r4 + 0x3b0) = r6;
        r0 = t12;
        r1 = t13;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r4 + 0x228) = *G<u32>(r4 + 0x228) & 0xffffffdf;
    t16 = (u32)sub_2AD3E4(*G<u32>(r4 + 0x3b8), 0, 0, r3);
    *G<u32>(r4 + 0x3b0) = t16;
    *G<u32>(fr + 4) = *G<u32>(r4 + 0x39c);
    *G<u32>(fr + 8) = *G<u32>(r4 + 0x3a0);
    *G<u32>(fr + 0xc) = *G<u32>(r4 + 0x3a4);
    t20 = *G<u32>(r4 + 0x3b0);
    t21 = *G<u32>(t20);
    *G<u32>(fr + 0) = fr + 4;
    t22 = *G<u32>(r4 + 0x394);
    t24 = (u32)sub_2ACDA8(r4, t21, t20, t22, *G<float>(r4 + 0x3a8), 0.0f, *G<u32>(fr + 0));
    t25 = *G<u32>(r4 + 0x3b4);
    t27 = (u32)sub_2D73D0(t25, *G<u32>(r4 + 0x364), 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t29 = *G<u32>(*G<u32>(r4 + 0x3b4) + 0xe0);
    t30 = *G<u32>(t29);
    r0 = t29;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t30;
    if (t30 != 0) {
        t31 = *G<u8>(r4 + 0x22c);
        r1 = t31;
        r0 = r4 + 0x228;
        if (t31 == 1) {
            *G<u32>(r0 + 0xa4) = r5;
            t32 = *G<u32>(r0);
            *G<u32>(r0) = (t32 & 0xfffffff9) | 1;
            r1 = (t32 & 0xfffffff9) | 1;
        }
    }
    t33 = *G<u32>(r4 + 0x228);
    *G<u32>(r4 + 0x228) = t33 | 8;
    t35 = (u32)sub_2D8BD8(*G<u32>(r4 + 0x368), ((r5 == 0) ? 0 : ((r5 != 0) ? 1 : (t33 | 8))));
    t36 = *G<u32>(r4 + 0x228);
    *G<u32>(r4 + 0x228) = ((r5 == 0) ? (t36 | 0x10) : (t36 & 0xffffffef));
    *G<u32>(r4 + 0x6cc) = r6;
    t37 = (u32)sub_2ACBC8(r4, 0, 0, 0, f0, f1);
    return t37;
}

// 0x25ac60: machine-generated draft
// not decompiled yet: sub_132A44, sub_2ACBC8, sub_2D72E0
GFUNC(0x25ac60, u32, sub_25AC60, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t10{}, t3{}, t6{}, t7{}, t8{};
    float t5{};
    t1 = *G<u32>(r0 + 0x6c8);
    r4 = r0;
    r0 = t1;
    if (t1 > 1) {
        t3 = (u32)sub_132A44(*G<u32>(0x540d80), 0x38, 0, 0, 1.0f, f1, 0, 0, f2, f3);
        t5 = xr.s1;
        t6 = *G<u32>(r4 + 0x6c8);
        t7 = *G<u32>(r4 + 0x6cc);
        t8 = ((t7 != (t6 - 1)) ? (((t7 == (t6 - 1)) ? 0 : t7) + 1) : ((t7 == (t6 - 1)) ? 0 : t7));
        *G<u32>(r4 + 0x6cc) = t8;
        t10 = (u32)sub_2D72E0(*G<u32>(r4 + 0x3b4));
        r0 = t10;
        r2 = 0;
        r1 = t10;
        r3 = 0;
        r14 = 0;
        f1 = t5;
        if ((s32)t10 >= (s32)0) {
            return sub_2ACBC8(r4, r1, r2, r3, f0, f1);
        }
    }
    return r0;
}

// 0x25acd0: machine-generated draft
// not decompiled yet: sub_25AA08, sub_2F1E08, sub_2FF170, sub_305444, sub_307DD8, sub_3150D4
GFUNC(0x25acd0, u32, sub_25ACD0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t11{}, t14{}, t16{}, t19{}, t2{}, t3{}, t4{}, t6{}, t7{}, t9{};
    float t8{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u32>(r0 + 0x6c8);
    r4 = r0;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r4 + 0x6cc);
        t3 = *G<u32>(r4 + 0x3c0);
        t4 = *G<u32>((r4 + (t2 << 2)) + 0x3d8);
        r0 = r4 + (t2 << 2);
        r1 = t3;
        r5 = t4;
        if (t3 != 0) {
            *G<u32>(r4 + 0x3d0) = 0;
            t6 = (u32)sub_2FF170(*G<u32>(0x540898), r1, r2, r3, f0, f1, 0, 0, f2, f3);
            t7 = xr.r1;
            t8 = xr.s1;
            *G<u32>(r4 + 0x3c0) = 0;
            r0 = t6;
            r6 = 0;
            r1 = t7;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f1 = t8;
        }
        *G<u32>(fr + 0) = 2;
        t9 = (u32)sub_2F1E08(r5, 0x21f, 0, 0, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
        *G<u32>(r4 + 0x3c0) = t9;
        *G<float>(fr + 4) = 0.0f;
        *G<float>(fr + 8) = -20.0f;
        *G<float>(fr + 0xc) = 0.0f;
        t11 = (u32)sub_307DD8(*G<u32>(r4 + 0x3c0), fr + 4);
        *G<float>(fr + 4) = 0.0f;
        *G<float>(fr + 8) = 0.0f;
        *G<float>(fr + 0xc) = 0.0f;
        t14 = (u32)sub_3150D4(*G<u32>(r4 + 0x3c0), fr + 4, 0, 0);
        t16 = (u32)sub_305444(*G<u32>(r4 + 0x3c0), 0xb, 2, 0, 1.5f, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<float>(r4 + 0x3d4) = 0.0f;
        t19 = *G<u32>(r4 + 0x3c0);
        *G<u32>(r4 + 0x3d0) = t19;
        return t19;
    }
    return sub_25AA08(r4, *G<u16>(r1 + 0xc), r2, r3, f0, f1, 0, 0, f2, f3);
}

// 0x25add0: machine-generated draft
// not decompiled yet: sub_2AC694, sub_2B8700, sub_2B8798, sub_2D0C58, sub_2D5454, sub_2D8698, sub_2D9480, sub_2D95BC, sub_2D96CC, sub_2D9914, sub_2FF2D8, sub_316FD4, sub_317FC8, sub_31F940, sub_322B4C, sub_3F881C
GFUNC(0x25add0, u32, sub_25ADD0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f16{}, f17{}, f18{};
    u32 t1{}, t10{}, t101{}, t102{}, t104{}, t105{}, t106{}, t107{}, t11{}, t110{}, t115{}, t117{}, t118{}, t12{}, t120{}, t121{}, t123{}, t124{}, t125{}, t13{}, t14{}, t15{}, t16{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t66{}, t67{}, t68{}, t69{}, t7{}, t70{}, t71{}, t72{}, t74{}, t75{}, t76{}, t78{}, t8{}, t80{}, t82{}, t83{}, t84{}, t87{}, t88{}, t89{}, t90{}, t91{}, t92{}, t93{}, t94{}, t96{}, t98{}, t99{};
    float t111{}, t112{}, t113{}, t114{};
    bool cnd_25b364{};
    const Frame fr(96);   // 96 bytes of locals
    t1 = *G<u32>(r0 + 0x35c);
    *G<u32>(fr + 0) = 1;
    t2 = (u32)sub_2D9914(t1, 0x25b198, 0x25b1a0, 1, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
    t3 = (u32)sub_2D9480(t2, 1);
    *G<u8>(t2 + 0x44) = 4;
    t4 = (u32)sub_2D95BC(t2, 0x13);
    *G<u32>(r0 + 0x36c) = t2;
    t5 = *G<u32>(r0 + 0x35c);
    *G<u32>(fr + 0) = 1;
    t6 = (u32)sub_2D9914(t5, 0x25b1a4, 0x25b1a0, 1, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    t7 = (u32)sub_2B8798(t6, 0x153, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t8 = (u32)sub_2D8698(t6, 1);
    t10 = (u32)sub_2D9480(t6, 1);
    *G<u8>(t6 + 0x44) = 4;
    t11 = (u32)sub_2D95BC(t6, 0x13);
    *G<u32>(fr + 0) = 1;
    t12 = (u32)sub_2D9914(t5, 0x25b1b8, 0x25b1a0, 1, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    *G<u32>(r0 + 0x370) = t12;
    t13 = *G<u32>(r0 + 0x35c);
    *G<u32>(fr + 0) = 1;
    t14 = (u32)sub_2D9914(t13, 0x25b1c4, 0x25b1a0, 1, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    t15 = (u32)sub_2B8798(t14, 0x154, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t16 = (u32)sub_2D8698(t14, 1);
    t18 = (u32)sub_2D9480(t14, 1);
    *G<u8>(t14 + 0x44) = 4;
    t19 = (u32)sub_2D95BC(t14, 0x13);
    *G<u32>(fr + 0) = 1;
    t20 = (u32)sub_2D9914(t13, 0x25b1d4, 0x25b1a0, 1, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    *G<u32>(r0 + 0x374) = t20;
    t21 = *G<u32>(r0 + 0x35c);
    *G<u32>(fr + 0) = 1;
    t22 = (u32)sub_2D9914(t21, 0x25b1e0, 0x25b1a0, 1, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    t23 = (u32)sub_2B8798(t22, 0x155, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t24 = (u32)sub_2D8698(t22, 1);
    t26 = (u32)sub_2D9480(t22, 1);
    *G<u8>(t22 + 0x44) = 4;
    t27 = (u32)sub_2D95BC(t22, 0x13);
    *G<u32>(fr + 0) = 1;
    t28 = (u32)sub_2D9914(t21, 0x25b1f0, 0x25b1a0, 1, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    *G<u32>(r0 + 0x378) = t28;
    t29 = *G<u32>(r0 + 0x35c);
    *G<u32>(fr + 0) = 1;
    t30 = (u32)sub_2D9914(t29, 0x25b1fc, 0x25b1a0, 1, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    t31 = (u32)sub_2B8798(t30, 0x156, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t32 = (u32)sub_2D8698(t30, 1);
    t34 = (u32)sub_2D9480(t30, 1);
    *G<u8>(t30 + 0x44) = 4;
    t35 = (u32)sub_2D95BC(t30, 0x13);
    *G<u32>(fr + 0) = 1;
    t36 = (u32)sub_2D9914(t29, 0x25b210, 0x25b1a0, 1, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    *G<u32>(r0 + 0x37c) = t36;
    t37 = *G<u32>(r0 + 0x35c);
    *G<u32>(fr + 0) = 1;
    t38 = (u32)sub_2D9914(t37, 0x25b21c, 0x25b1a0, 1, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    t39 = (u32)sub_2B8798(t38, 0x157, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t40 = (u32)sub_2D8698(t38, 1);
    t42 = (u32)sub_2D9480(t38, 1);
    *G<u8>(t38 + 0x44) = 4;
    t43 = (u32)sub_2D95BC(t38, 0x13);
    *G<u32>(fr + 0) = 1;
    t44 = (u32)sub_2D9914(t37, 0x25b230, 0x25b1a0, 1, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    *G<u32>(r0 + 0x380) = t44;
    t45 = *G<u32>(r0 + 0x35c);
    *G<u32>(fr + 0) = 1;
    t46 = (u32)sub_2D9914(t45, 0x25b23c, 0x25b1a0, 1, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    t47 = (u32)sub_2B8798(t46, 0x158, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t48 = (u32)sub_2D8698(t46, 1);
    t50 = (u32)sub_2D9480(t46, 1);
    *G<u8>(t46 + 0x44) = 4;
    t51 = (u32)sub_2D95BC(t46, 0x13);
    *G<u32>(fr + 0) = 1;
    t52 = (u32)sub_2D9914(t45, 0x25b24c, 0x25b1a0, 1, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    *G<u32>(r0 + 0x384) = t52;
    t53 = *G<u32>(r0 + 0x360);
    *G<u32>(fr + 0) = 1;
    t54 = (u32)sub_2D9914(t53, 0x25b258, 0x25b1a0, 1, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    t55 = (u32)sub_2B8798(t54, 0xba, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t56 = (u32)sub_2D8698(t54, 1);
    t58 = (u32)sub_2D9480(t54, 1);
    *G<u8>(t54 + 0x44) = 3;
    t59 = (u32)sub_2D95BC(t54, 0x13);
    *G<u32>(fr + 0) = 1;
    t60 = (u32)sub_2D9914(t53, 0x25b268, 0x25b1a0, 1, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    *G<u32>(r0 + 0x388) = t60;
    t61 = *G<u32>(r0 + 0x360);
    *G<u32>(fr + 0) = 1;
    t62 = (u32)sub_2D9914(t61, 0x25b274, 0x25b1a0, 1, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    t63 = (u32)sub_2B8798(t62, 0x17b, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t64 = (u32)sub_2D8698(t62, 1);
    t66 = (u32)sub_2D9480(t62, 1);
    *G<u8>(t62 + 0x44) = 3;
    t67 = (u32)sub_2D95BC(t62, 0x13);
    r5 = r0;
    r6 = 1;
    r1 = 0x25b280;
    r3 = 1;
    r2 = 0x25b1a0;
    r14 = 0;
    r4 = t62;
    r7 = t61;
    r0 = t61;
    goto L_25b28c;
L_25b28c:
    *G<u32>(fr + 0) = r6;
    t68 = (u32)sub_2D9914(r0, r1, r2, r3, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
    *G<u32>(r5 + 0x38c) = t68;
    t69 = *G<u32>(r5 + 0x360);
    *G<u32>(fr + 0) = r6;
    t70 = (u32)sub_2D9914(t69, 0x25b52c, 0x25b530, 1, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    t71 = (u32)sub_2B8798(t70, r6 + 0x158, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t72 = (u32)sub_2D8698(t70, 1);
    t74 = (u32)sub_2D9480(t70, 1);
    *G<u8>(t70 + 0x44) = 3;
    t75 = (u32)sub_2D95BC(t70, 0x13);
    *G<u32>(fr + 0) = r6;
    t76 = (u32)sub_2D9914(t69, 0x25b534, 0x25b530, 1, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    *G<u32>(r5 + 0x390) = t76;
    t78 = (u32)sub_3F881C(*G<u32>(0x530640), 0x6a);
    t80 = (u32)sub_3F881C(*G<u32>(0x530640), 0x6a);
    r0 = t80;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = u2f((t78 - 3));
    r7 = 0;
    r4 = 1;
    r8 = 0x530640;
    f16 = (float)(t78 - 3);
    r6 = t80;
    if (t80 > 1) {
        goto L_25b364;
    L_25b348:
        if (r4 != 1) {
            t82 = (u32)sub_2AC694(*G<u32>(r8), r4);
            r0 = t82;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r7 = ((t82 != 0) ? (r7 + 1) : r7);
        }
    L_25b364:
        cnd_25b364 = r6 > (r4 + 1);
        r4 = r4 + 1;
        if (cnd_25b364) goto L_25b348;
    }
    t83 = *G<u32>(r5 + 0x38c);
    t84 = *G<u32>(t83 + 0x14);
    t87 = vcallx(t84, 4, *G<u32>(*G<u32>(t84) + 0x10), r2, r3, u2f(r7), 0.0f, *G<u32>(fr + 0));
    *G<float>(fr + 0) = u2f(ftou((float)r7));
    t88 = (u32)sub_2B8700(fr + 0x18, 8, 7, 0x25b540, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t89 = (u32)sub_317FC8(t83 + 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t90 = *G<u32>(t83 + 0x118);
    if (t90 != 0) { t91 = (u32)sub_322B4C(t90, 0, 0, 0); }
    t92 = (u32)sub_316FD4(fr + 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t93 = (u32)sub_31F940((t92 << 1) + 2, 0, 0, 0);
    *G<u32>(t83 + 0x118) = t93;
    t94 = (u32)sub_2FF2D8(t93, fr + 0x18, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u16>(*G<u32>(t83 + 0x118) + (t92 << 1)) = 0;
    t96 = *G<u32>(t83 + 0x118);
    *G<u32>(fr + 0x28) = 0;
    *G<u32>(fr + 0x2c) = 0;
    *G<u32>(fr + 0x30) = 0;
    *G<u32>(fr + 0x34) = 0;
    t98 = (u32)sub_2D0C58(t83 + 0x18, *G<u32>(t83 + 0x14), t96, fr + 0x28, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t99 = *G<u8>(t83 + 0x11c);
    r6 = t83;
    r0 = t99;
    f17 = (float)r7;
    r1 = 0;
    f18 = u2f(ftou((float)r7));
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r8 = 0;
    r4 = t83;
    r7 = t92;
    if (t99 != 0) {
        t101 = (u32)sub_2D96CC(*G<u32>(r4 + 8), r4);
        *G<u8>(r4 + 0x11c) = r8;
        r0 = t101;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t102 = (u32)sub_2D8698(r6, 1);
    t104 = (u32)sub_2D9480(r6, 1);
    *G<u8>(r6 + 0x44) = 4;
    t105 = (u32)sub_2D95BC(r6, 0x13);
    t106 = *G<u32>(r5 + 0x390);
    t107 = *G<u32>(t106 + 0x14);
    t110 = vcallx(t107, 4, *G<u32>(*G<u32>(t107) + 0x10), 0, 0, (f17 / f16) * 100.0f, 100.0f, *G<u32>(fr + 0));
    t114 = xr.s3;
    t113 = xr.s2;
    t112 = xr.s1;
    t111 = xr.s0;
    *G<float>(fr + 8) = u2f(ftou(((f17 / f16) * 100.0f)));
    *G<u32>(fr + 0xc) = 0;
    *G<u32>(fr + 0x10) = 0;
    *G<u32>(fr + 0x14) = 0;
    t115 = (u32)sub_317FC8(t106 + 0x18, 0, 0, fr + 0xc, t111, t112, 0, 0, t113, t114);
    t117 = (u32)sub_2D5454(t106 + 0x18, *G<u32>(t106 + 0x14), 0x1a0, fr + 8, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t118 = *G<u8>(t106 + 0x11c);
    r1 = 0;
    r0 = t118;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t106;
    f16 = u2f(ftou(((f17 / f16) * 100.0f)));
    r6 = 0x1a0;
    r5 = fr + 8;
    if (t118 != 0) {
        t120 = (u32)sub_2D96CC(*G<u32>(r4 + 8), r4);
        *G<u8>(r4 + 0x11c) = r8;
        r0 = t120;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t121 = (u32)sub_2D8698(r4, 1);
    t123 = (u32)sub_2D9480(r4, 1);
    t124 = (u32)sub_2D9480(r4, 1);
    *G<u8>(r4 + 0x44) = 4;
    t125 = (u32)sub_2D95BC(r4, 0x13);
    return t125;
}

// 0x25b54c: machine-generated draft
// not decompiled yet: sub_2ACBC8, sub_2D72E0
GFUNC(0x25b54c, u32, sub_25B54C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r14{};
    u32 t2{};
    t2 = (u32)sub_2D72E0(*G<u32>(r0 + 0x3b4));
    r4 = r0;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t2;
    if ((s32)t2 >= (s32)0) {
        *G<u32>(r4 + 0x6cc) = 0;
        return sub_2ACBC8(r4, r1, r2, r3, f0, f1);
    }
    return r0;
}

// 0x25b57c: machine-generated draft
// not decompiled yet: sub_2D8BD8, sub_2E88E0, sub_2E9750, sub_2E9824, sub_317A5C
GFUNC(0x25b57c, u32, sub_25B57C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r5{}, r6{}, r7{}, r12{};
    u32 t1{}, t13{}, t16{}, t2{}, t20{}, t23{}, t27{}, t3{}, t30{}, t34{}, t37{}, t4{}, t41{}, t45{}, t49{}, t5{}, t6{}, t9{};
    float t12{}, t26{}, t40{}, t43{}, t7{};
    const Frame fr(168);   // 168 bytes of locals
    *G<u32>(fr + 0x50) = ((r1 & 0xffffff00) & 0xffff00ff) | 0x100;
    *G<u32>(fr + 0x40) = 0xb16d0800;
    *G<u32>(fr + 0x44) = 0x25b864;
    *G<u32>(fr + 0x48) = 0x4000;
    *G<u32>(fr + 0x4c) = 0x6000000 | (((r2 & 0xff0000) & 0xff00ffff) & 0xffffff);
    *G<u32>(fr + 0x2c) = 0xb16d0800;
    *G<u32>(fr + 0x30) = 0x25b87c;
    *G<u32>(fr + 0x34) = 0x4000;
    *G<u32>(fr + 0x38) = ((0x10000 | ((0 | (r6 & 0xff0000)) & 0xff00ffff)) & 0xffffff) | 0x6000000;
    *G<u32>(fr + 0x3c) = ((r7 & 0xffffff00) & 0xffff00ff) | 0x100;
    *G<u32>(fr + 4) = 0xb16d0800;
    *G<u32>(fr + 0x14) = 0x100 | ((r5 & 0xffffff00) & 0xffff00ff);
    *G<u32>(fr + 8) = 0x25b88c;
    *G<u32>(fr + 0xc) = 0xc000;
    *G<u32>(fr + 0x10) = ((((0 | (r12 & 0xff0000)) & 0xff00ffff) | 0x10000) & 0xffffff) | 0x6000000;
    t1 = (u32)sub_2E88E0(r0, fr + 0x40, 0, 0xc000);
    *G<u32>(r0 + 0x35c) = t1;
    t2 = (u32)sub_2D8BD8(t1, 0);
    t3 = (u32)sub_2E88E0(r0, fr + 0x2c, 0, 0);
    *G<u32>(r0 + 0x360) = t3;
    t4 = (u32)sub_2D8BD8(t3, 0);
    t5 = (u32)sub_2E88E0(r0, fr + 4, 0, 0);
    *G<u32>(r0 + 0x364) = t5;
    t6 = (u32)sub_2D8BD8(t5, 0);
    t7 = *G<float>(r0 + 0x35c);
    *G<u32>(fr + 0x60) = 0x4c7618;
    *G<float>(fr + 0x68) = t7;
    *G<u32>(fr + 0x6c) = 0;
    t9 = (u32)sub_2E9824(*G<u32>(f2u(t7) + 4), 0x25b8a8, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t12 = xr.s3;
    *G<u32>(fr + 0x6c) = t9;
    t13 = (u32)sub_2E9750(fr + 0x1c, fr + 0x60);
    *G<float>(fr + 0x24) = -0.30000001192092896f;
    *G<u32>(fr + 0x60) = 0x4c7618;
    *G<float>(fr + 0x68) = t7;
    *G<u32>(fr + 0x6c) = 0;
    t16 = (u32)sub_2E9824(*G<u32>(f2u(t7) + 4), 0x25b8a8, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, t12);
    *G<u32>(fr + 0x6c) = t16;
    t20 = (u32)sub_317A5C(fr + 0x60, fr + 0x1c);
    *G<u32>(fr + 0x18) = 0x4c7618;
    *G<float>(fr + 0x20) = t7;
    *G<u32>(fr + 0x24) = 0;
    t23 = (u32)sub_2E9824(*G<u32>(f2u(t7) + 4), 0x25b8b8, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t26 = xr.s3;
    *G<u32>(fr + 0x24) = t23;
    t27 = (u32)sub_2E9750(fr + 0x5c, fr + 0x18);
    *G<float>(fr + 0x64) = 0.10000000149011612f;
    *G<u32>(fr + 0x18) = 0x4c7618;
    *G<float>(fr + 0x20) = t7;
    *G<u32>(fr + 0x24) = 0;
    t30 = (u32)sub_2E9824(*G<u32>(f2u(t7) + 4), 0x25b8b8, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, t26);
    *G<u32>(fr + 0x24) = t30;
    t34 = (u32)sub_317A5C(fr + 0x18, fr + 0x5c);
    *G<u32>(fr + 0x60) = 0x4c7618;
    *G<float>(fr + 0x68) = t7;
    *G<u32>(fr + 0x6c) = 0;
    t37 = (u32)sub_2E9824(*G<u32>(f2u(t7) + 4), 0x25b8c0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t40 = xr.s3;
    *G<u32>(fr + 0x6c) = t37;
    t41 = (u32)sub_2E9750(fr + 0x1c, fr + 0x60);
    t43 = *G<float>(fr + 0x1c);
    *G<float>(fr + 0x1c) = t43 - 20.0f;
    *G<float>(fr + 0x24) = -1.5f;
    *G<u32>(fr + 0x60) = 0x4c7618;
    *G<float>(fr + 0x68) = t7;
    *G<u32>(fr + 0x6c) = 0;
    t45 = (u32)sub_2E9824(*G<u32>(f2u(t7) + 4), 0x25b8c0, 0, 0, t43 - 20.0f, t43, 0, 0, 0.0f, t40);
    *G<u32>(fr + 0x6c) = t45;
    t49 = (u32)sub_317A5C(fr + 0x60, fr + 0x1c);
    return t49;
}

// 0x25b8cc: machine-generated draft
// not decompiled yet: sub_2D7314, sub_2D8BD8, sub_2EE220, sub_2EE344, sub_2F5220, sub_303084, sub_303094, sub_303E90, sub_304378, sub_304448, sub_304688, sub_305C8C, sub_307B84, sub_3095D4, sub_309828, sub_320AB0, sub_320DD4
GFUNC(0x25b8cc, u32, sub_25B8CC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t11{}, t13{}, t14{}, t15{}, t16{}, t17{}, t19{}, t2{}, t20{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t31{}, t32{}, t34{}, t35{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t44{}, t46{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t55{}, t56{}, t58{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_25b8cc{};
    const Frame fr(216);   // 216 bytes of locals
    t2 = (u32)sub_320AB0(*G<u32>(0x540af8));
    cnd_25b8cc = ((t2 != 0x3c) ? 0 : ((t2 == 0x3c) ? 1 : r7)) != 0;
    r4 = r0;
    r8 = 0x540af8;
    r1 = 0;
    r14 = 0;
    r7 = ((t2 != 0x3c) ? 0 : ((t2 == 0x3c) ? 1 : r7));
    r0 = t2;
    if (!(cnd_25b8cc)) {
        t4 = (u32)sub_305C8C(*G<u32>(r8), 0x3c);
        r0 = t4;
        r1 = 0;
        r2 = 0;
        r14 = 0;
    }
    t5 = *G<u32>(r4 + 0x14);
    r0 = t5;
    if (t5 == 0) {
        t6 = *G<u32>(r4 + 0xc);
        *G<u32>(r4 + 0xc) = t6 & 0xfffffffe;
        r1 = t6 & 0xfffffffe;
    }
    *G<u32>(r4 + 0x14) = r0 + 1;
    t7 = (u32)sub_307B84(fr + 0xc, 0, 1);
    t8 = (u32)sub_304448(fr + 0xc);
    *G<float>(fr + 0xa8) = 168.0f;
    *G<float>(fr + 0xac) = 35.0f;
    *G<float>(fr + 0xb0) = 0.0f;
    *G<float>(fr + 0) = 168.0f;
    *G<float>(fr + 4) = 35.0f;
    *G<float>(fr + 8) = 1000.0f;
    t9 = (u32)sub_304378(fr + 0xc, fr + 0, fr + 0xa8, 0x5b8c20);
    t11 = (u32)sub_309828(r4);
    t13 = *G<u32>(*G<u32>(r4 + 0x3b4) + 0xe0);
    t14 = *G<u32>(t13);
    r0 = t13;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t14;
    if (t14 != 0) {
        t15 = *G<u8>(r4 + 0x22c);
        r1 = t15;
        r0 = r4 + 0x228;
        if (t15 == 1) {
            *G<u32>(r0 + 0xa4) = r5;
            t16 = *G<u32>(r0);
            *G<u32>(r0) = (t16 & 0xfffffff9) | 1;
            r1 = (t16 & 0xfffffff9) | 1;
        }
    }
    t17 = *G<u32>(r4 + 0x228);
    *G<u32>(r4 + 0x228) = t17 | 8;
    t19 = (u32)sub_2D8BD8(*G<u32>(r4 + 0x368), ((r5 == 0) ? 0 : ((r5 != 0) ? 1 : (t17 | 8))));
    t20 = *G<u32>(r4 + 0x228);
    *G<u32>(r4 + 0x228) = ((r5 == 0) ? (t20 | 0x10) : (t20 & 0xffffffef));
    t22 = (u32)sub_320DD4(*G<u32>(0x5408e8));
    t23 = *G<u32>(r4 + 0x14);
    *G<u32>(r4 + 0x14) = t23 - 1;
    r0 = t23 - 1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = 0x5408e8;
    if (t23 == 1) {
        t24 = *G<u32>(r4 + 0xc);
        *G<u32>(r4 + 0xc) = t24 | 1;
        r0 = t24 | 1;
    }
    r10 = 0x540a10;
    r9 = 0x5b1d60;
    r11 = 0x540948;
L_25ba18:
    t25 = *G<u8>(r4 + 0x3ac);
    r0 = t25;
    if (t25 == 0) goto L_25ba80;
    t26 = (u32)sub_2F5220(0, 0, 0, 0, 0.10000000149011612f);
    t27 = *G<u32>(r10);
    t28 = (u32)sub_303094(t27, 9);
    if (t28 != 0) { t29 = (u32)sub_303084(0, t28, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    t31 = (u32)sub_2EE344(fr + 0xc);
    t32 = (u32)sub_2EE220(fr + 0xc, 0, 0, 0, 0.0f, 0.0f);
    r0 = (u32)(s32)(s8)r7;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t27;
    if ((u32)(s32)(s8)r7 != 0) goto L_25ba78;
L_25ba6c:
    t34 = (u32)sub_305C8C(*G<u32>(r8), 0x1e);
    r0 = t34;
    r1 = 0;
    r2 = 0;
    r14 = 0;
L_25ba78:
    return r0;
L_25ba80:
    t35 = *G<u32>(r4 + 0x3bc);
    r5 = t35;
    if (t35 != 0) {
        t37 = (u32)sub_303094(*G<u32>(r10), 9);
        r0 = t37;
        r1 = 9;
        r2 = 0;
        r14 = 0;
        r6 = t37;
        if (t37 != 0) goto L_25bb1c;
    } else {
        t38 = *G<u32>(r9);
        r0 = t38;
        if (t38 == 0) goto L_25bb58;
        *G<u32>(r9) = 0;
        t39 = *G<u32>(r10);
        t40 = (u32)sub_303094(t39, 9);
        if (t40 != 0) { t41 = (u32)sub_303084(0, t40, 0, r3, f0, f1, 0, 0, f2, f3); }
        if (t40 != 0) { t42 = xr.r1; }
        r0 = ((t40 != 0) ? t41 : ((t40 != 0) ? t39 : t40));
        r5 = t39;
        r1 = ((t40 != 0) ? t42 : t40);
        r2 = 0;
        r14 = 0;
        goto L_25bb58;
    }
    t44 = (u32)sub_303E90(*G<u32>(r10), 9);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    t46 = (u32)sub_304688(*G<u32>(r10), 9, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    *G<u32>(r9) = 0;
    r0 = t46;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = t46;
L_25bb1c:
    t48 = *G<u32>(r9);
    r0 = t48;
    if (t48 != r5) {
        *G<u32>(r9) = r5;
        t49 = (u32)sub_2D7314(r6, 0, r2, r3, f0, f1);
        *G<u8>(r6 + 0x399) = 0;
        *G<u32>(fr + 8) = 0;
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        t50 = (u32)sub_3095D4(r6, r5, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t51 = xr.r1;
        r0 = t50;
        r1 = t51;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_25bb58:
    t52 = *G<u32>(r4 + 0x14);
    r0 = t52;
    if (t52 == 0) {
        t53 = *G<u32>(r4 + 0xc);
        *G<u32>(r4 + 0xc) = t53 | 1;
        r0 = t53 | 1;
    }
    t55 = *G<u32>(*G<u32>(r11) + 0x18);
    r0 = t55;
    if ((t55 + 1) != 0) {
        t56 = (u32)sub_2EE220(fr + 0xc, 0, r2, r3, f0, f1);
        r0 = (u32)(s32)(s8)r7;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if ((u32)(s32)(s8)r7 != 0) goto L_25ba78;
        goto L_25ba6c;
    }
    t58 = (u32)sub_320DD4(*G<u32>(0x5408e8));
    r0 = t58;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_25ba18;
}

// 0x25bbdc: machine-generated draft
// not decompiled yet: sub_2AC694, sub_2E804C, sub_2F26B0, sub_309A20
GFUNC(0x25bbdc, u32, sub_25BBDC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t12{}, t14{}, t16{}, t18{}, t20{}, t3{}, t5{}, t6{}, t8{}, t9{};
    bool cnd_25bd14{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = (u32)sub_2E804C(r0, r1);
    *G<u32>(t1) = 0x4cc618;
    *G<u8>(t1 + 0x3ac) = 0;
    *G<u32>(t1 + 0x3b0) = 0;
    *G<u32>(t1 + 0x3b4) = 0;
    *G<u32>(t1 + 0x3b8) = 0;
    *G<u32>(t1 + 0x3bc) = 0;
    *G<u32>(t1 + 0x3c0) = 0;
    *G<u32>(t1 + 0x3c4) = 0x4c8048;
    *G<u8>(t1 + 0x3cc) = *G<u8>(t1 + 0x3cc) & 0xfffffffc;
    *G<u32>(t1 + 0x3c4) = 0x4cd5e4;
    *G<u32>(t1 + 0x3d0) = 0;
    *G<float>(t1 + 0x3d4) = 0.0f;
    *G<u32>(t1 + 0x6cc) = 0;
    *G<u32>(0x540a80) = 0;
    r0 = 0x540a80;
    r1 = 0x4cd5e4;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = 0.0f;
    r11 = 0;
    r6 = t1;
    r10 = 0x4ec440;
    r8 = 0x530640;
    r4 = 0;
    r9 = 1;
L_25bc50:
    t3 = *G<u32>(r10);
    t5 = *G<u32>(*G<u32>(t3 + 0x100));
    if (t5 > r4) { *G<u32>(t3 + 0x108) = r4; }
    if (t5 > r4) { *G<u8>(t3 + 0x110) = r9; }
    t6 = (u32)sub_309A20(t3 + 0xfc, ((t5 <= r4) ? 0xffffffff : r4));
    *G<u32>(t3 + 0x10c) = t6;
    t8 = *G<u16>(t6 + 0xc);
    t9 = *G<u16>(t6 + 4);
    t10 = *G<u16>(t6 + 8);
    *G<u8>(fr + 0) = r9;
    r0 = t6;
    r1 = t8;
    r5 = t10;
    r2 = 0;
    r14 = 0;
    r7 = t9;
    if (t8 != 0) {
        t12 = (u32)sub_2AC694(*G<u32>(r8), r1);
        r0 = t12;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t12 != 0) {
            t14 = (u32)sub_2F26B0(*G<u32>(r8), 0x6a, r7, fr + 0);
            t16 = (u32)sub_2F26B0(*G<u32>(r8), 0x6a, r5, fr + 0);
            r0 = t16;
            r3 = 0;
            r2 = 0;
            r1 = 0;
            r14 = 0;
            goto L_25bd14;
        }
    }
    if (r5 != 0) {
        t18 = (u32)sub_2AC694(*G<u32>(r8), r5);
        r0 = t18;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t18 != 0) {
            t20 = (u32)sub_2F26B0(*G<u32>(r8), 0x6a, r7, fr + 0);
            r0 = t20;
            r3 = 0;
            r2 = 0;
            r1 = 0;
            r14 = 0;
        }
    }
L_25bd14:
    cnd_25bd14 = (r4 + 1) < 0x44;
    r4 = r4 + 1;
    if (cnd_25bd14) goto L_25bc50;
    *G<u8>(r6 + 0x6ec) = r11;
    *G<u32>(r6 + 0x6e8) = r11;
    return r6;
}

// 0x25bd4c: machine-generated draft
// not decompiled yet: sub_2E7E9C, sub_2FF170, sub_321AB0, sub_322B4C
GFUNC(0x25bd4c, u32, sub_25BD4C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t11{}, t12{}, t13{}, t14{}, t2{}, t3{}, t4{}, t5{}, t6{}, t8{}, t9{};
    float t10{};
    *G<u32>(r0) = 0x4cc618;
    t2 = (u32)sub_322B4C(*G<u32>(r0 + 0x394), 0, 0, r3);
    t3 = *G<u32>(r0 + 0x3b0);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = 0;
    r0 = t3;
    if (t3 != 0) {
        t4 = (u32)sub_321AB0(r0, 0, 0, r3);
        t5 = xr.r1;
        *G<u32>(r4 + 0x3b0) = r5;
        r0 = t4;
        r1 = t5;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t6 = *G<u32>(r4 + 0x3c0);
    r0 = t6;
    if (t6 != 0) {
        *G<u32>(r4 + 0x3d0) = r5;
        t8 = (u32)sub_2FF170(*G<u32>(0x540898), r0, r2, r3, f0, f1, 0, 0, f2, f3);
        t9 = xr.r1;
        t10 = xr.s1;
        *G<u32>(r4 + 0x3c0) = r5;
        r1 = t9;
        r0 = t8;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f1 = t10;
    }
    r2 = r4 + 0x3c4;
    if ((r4 + 0x3c4) != 0) {
        t11 = *G<u32>(r4 + 0x318);
        r0 = t11;
        r1 = 0;
        if (t11 != 0) {
        L_25bdb8:
            if (r0 != r2) {
                t12 = *G<u32>(r0 + 4);
                r1 = r0;
                r0 = t12;
                if (t12 != 0) goto L_25bdb8;
            } else {
                if (r0 != 0) {
                    t13 = *G<u32>(r0 + 4);
                    if (r1 == 0) { *G<u32>(r4 + 0x318) = t13; }
                    if (r1 != 0) { *G<u32>(r1 + 4) = t13; }
                    *G<u32>(r0 + 4) = r5;
                    r2 = t13;
                }
            }
        }
    }
    *G<u32>(0x540a80) = 0x34;
    t14 = (u32)sub_2E7E9C(r4, 0, 0, r3, f0, f1);
    return sub_321AB0(t14, 0, 0, 0);
}

// 0x25c82c: machine-generated draft
// not decompiled yet: sub_2FF170
GFUNC(0x25c82c, u32, sub_25C82C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t4{}, t5{}, t7{}, t8{}, t9{};
    float t6{};
    *G<u8>(r0 + 0x3a8) = 1;
    t1 = *G<u32>(r0 + 0x3bc);
    r1 = 1;
    r4 = r0;
    r5 = 0;
    r0 = t1;
    if (t1 != 0) {
        *G<u32>(r4 + 0x3cc) = r5;
        t2 = *G<u32>(r4 + 0x3bc);
        t4 = (u32)sub_2FF170(*G<u32>(0x540898), t2, r2, r3, f0, f1, 0, 0, f2, f3);
        t5 = xr.r1;
        t6 = xr.s1;
        *G<u32>(r4 + 0x3bc) = r5;
        r0 = t4;
        r1 = t5;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f1 = t6;
    }
    r2 = r4 + 0x3c0;
    if ((r4 + 0x3c0) != 0) {
        t7 = *G<u32>(r4 + 0x318);
        r0 = t7;
        r1 = 0;
        if (t7 != 0) {
        L_25c87c:
            if (r0 == r2) goto L_25c898;
            t8 = *G<u32>(r0 + 4);
            r1 = r0;
            r0 = t8;
            if (t8 != 0) goto L_25c87c;
        }
    }
L_25c894:
    return r0;
L_25c898:
    if (r0 == 0) goto L_25c894;
    t9 = *G<u32>(r0 + 4);
    if (r1 == 0) { *G<u32>(r4 + 0x318) = t9; }
    if (r1 != 0) { *G<u32>(r1 + 4) = t9; }
    *G<u32>(r0 + 4) = r5;
    return r0;
}

// 0x25c8bc: machine-generated draft
// not decompiled yet: sub_2B8798, sub_2D8698, sub_2D9480, sub_2D95BC
GFUNC(0x25c8bc, u32, sub_25C8BC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t15{}, t19{}, t2{}, t24{}, t25{}, t27{}, t28{}, t29{}, t33{}, t38{}, t39{}, t41{}, t42{}, t43{}, t47{}, t5{}, t52{}, t53{}, t55{}, t56{}, t57{}, t61{}, t66{}, t67{}, t69{}, t70{}, t71{}, t75{}, t80{}, t81{}, t83{}, t84{}, t85{}, t89{}, t94{}, t95{}, t97{}, t98{};
    float t20{}, t21{}, t22{}, t23{}, t34{}, t35{}, t36{}, t37{}, t48{}, t49{}, t50{}, t51{}, t6{}, t62{}, t63{}, t64{}, t65{}, t7{}, t76{}, t77{}, t78{}, t79{}, t8{}, t9{}, t90{}, t91{}, t92{}, t93{};
    t1 = *G<u32>(r0 + 0x36c);
    t2 = *G<u32>(t1 + 0x14);
    t5 = vcallx(t2, 4, *G<u32>(*G<u32>(t2) + 0x10), r2, r3, f0);
    t9 = xr.s3;
    t8 = xr.s2;
    t7 = xr.s1;
    t6 = xr.s0;
    t10 = (u32)sub_2B8798(t1, 0x29df, 0, 0, t6, t7, 0, 0, t8, t9);
    t11 = (u32)sub_2D8698(t1, 1);
    t13 = (u32)sub_2D9480(t1, 1);
    *G<u8>(t1 + 0x44) = 4;
    t14 = (u32)sub_2D95BC(t1, 0x13);
    t15 = *G<u32>(r0 + 0x370);
    t19 = vcall(*G<u32>(t15 + 0x14), 4);
    t23 = xr.s3;
    t22 = xr.s2;
    t21 = xr.s1;
    t20 = xr.s0;
    t24 = (u32)sub_2B8798(t15, 0x29df, 0, 0, t20, t21, 0, 0, t22, t23);
    t25 = (u32)sub_2D8698(t15, 1);
    t27 = (u32)sub_2D9480(t15, 1);
    *G<u8>(t15 + 0x44) = 4;
    t28 = (u32)sub_2D95BC(t15, 0x13);
    t29 = *G<u32>(r0 + 0x374);
    t33 = vcall(*G<u32>(t29 + 0x14), 4);
    t37 = xr.s3;
    t36 = xr.s2;
    t35 = xr.s1;
    t34 = xr.s0;
    t38 = (u32)sub_2B8798(t29, 0x29df, 0, 0, t34, t35, 0, 0, t36, t37);
    t39 = (u32)sub_2D8698(t29, 1);
    t41 = (u32)sub_2D9480(t29, 1);
    *G<u8>(t29 + 0x44) = 4;
    t42 = (u32)sub_2D95BC(t29, 0x13);
    t43 = *G<u32>(r0 + 0x378);
    t47 = vcall(*G<u32>(t43 + 0x14), 4);
    t51 = xr.s3;
    t50 = xr.s2;
    t49 = xr.s1;
    t48 = xr.s0;
    t52 = (u32)sub_2B8798(t43, 0x29df, 0, 0, t48, t49, 0, 0, t50, t51);
    t53 = (u32)sub_2D8698(t43, 1);
    t55 = (u32)sub_2D9480(t43, 1);
    *G<u8>(t43 + 0x44) = 4;
    t56 = (u32)sub_2D95BC(t43, 0x13);
    t57 = *G<u32>(r0 + 0x37c);
    t61 = vcall(*G<u32>(t57 + 0x14), 4);
    t65 = xr.s3;
    t64 = xr.s2;
    t63 = xr.s1;
    t62 = xr.s0;
    t66 = (u32)sub_2B8798(t57, 0x29df, 0, 0, t62, t63, 0, 0, t64, t65);
    t67 = (u32)sub_2D8698(t57, 1);
    t69 = (u32)sub_2D9480(t57, 1);
    *G<u8>(t57 + 0x44) = 4;
    t70 = (u32)sub_2D95BC(t57, 0x13);
    t71 = *G<u32>(r0 + 0x380);
    t75 = vcall(*G<u32>(t71 + 0x14), 4);
    t79 = xr.s3;
    t78 = xr.s2;
    t77 = xr.s1;
    t76 = xr.s0;
    t80 = (u32)sub_2B8798(t71, 0x29df, 0, 0, t76, t77, 0, 0, t78, t79);
    t81 = (u32)sub_2D8698(t71, 1);
    t83 = (u32)sub_2D9480(t71, 1);
    *G<u8>(t71 + 0x44) = 4;
    t84 = (u32)sub_2D95BC(t71, 0x13);
    t85 = *G<u32>(r0 + 0x384);
    t89 = vcall(*G<u32>(t85 + 0x14), 4);
    t93 = xr.s3;
    t92 = xr.s2;
    t91 = xr.s1;
    t90 = xr.s0;
    t94 = (u32)sub_2B8798(t85, 0x29df, 0, 0, t90, t91, 0, 0, t92, t93);
    t95 = (u32)sub_2D8698(t85, 1);
    t97 = (u32)sub_2D9480(t85, 1);
    *G<u8>(t85 + 0x44) = 4;
    t98 = (u32)sub_2D95BC(t85, 0x13);
    *G<u32>(r0 + 0x3b0) = 0;
    return 0;
}

// 0x25caec: machine-generated draft
// not decompiled yet: sub_2AB928, sub_2ABADC, sub_2B8798, sub_2D6E50, sub_2D8698, sub_2D9480, sub_2D95BC, sub_2D96CC, sub_2D97B8, sub_2E9824, sub_317FC8
GFUNC(0x25caec, u32, sub_25CAEC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f16{};
    u32 t1{}, t102{}, t105{}, t108{}, t112{}, t115{}, t119{}, t122{}, t126{}, t128{}, t129{}, t13{}, t131{}, t133{}, t136{}, t14{}, t140{}, t141{}, t142{}, t143{}, t145{}, t147{}, t150{}, t154{}, t155{}, t156{}, t157{}, t158{}, t16{}, t160{}, t162{}, t165{}, t169{}, t17{}, t170{}, t171{}, t172{}, t174{}, t175{}, t176{}, t179{}, t18{}, t184{}, t185{}, t187{}, t188{}, t189{}, t191{}, t193{}, t196{}, t2{}, t20{}, t200{}, t201{}, t21{}, t22{}, t23{}, t24{}, t27{}, t3{}, t32{}, t33{}, t36{}, t37{}, t43{}, t44{}, t46{}, t47{}, t49{}, t50{}, t51{}, t52{}, t53{}, t56{}, t61{}, t62{}, t65{}, t66{}, t7{}, t72{}, t73{}, t75{}, t76{}, t78{}, t79{}, t80{}, t82{}, t83{}, t85{}, t86{}, t87{}, t89{}, t91{}, t94{}, t99{};
    float t10{}, t11{}, t110{}, t111{}, t117{}, t118{}, t12{}, t124{}, t125{}, t138{}, t139{}, t152{}, t153{}, t167{}, t168{}, t180{}, t181{}, t182{}, t183{}, t198{}, t199{}, t28{}, t29{}, t30{}, t31{}, t39{}, t40{}, t41{}, t42{}, t57{}, t58{}, t59{}, t60{}, t68{}, t69{}, t70{}, t71{}, t81{}, t9{}, t96{}, t97{};
    const Frame fr(80);   // 80 bytes of locals
    t1 = *G<u32>(r0 + 0x36c);
    t2 = *G<u32>(r1 + 4);
    t3 = (u32)sub_317FC8(t1 + 0x18, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    t7 = vcall(*G<u32>(t1 + 0x14), 4);
    t12 = xr.s3;
    t11 = xr.s2;
    t10 = xr.s1;
    t9 = xr.s0;
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    t13 = (u32)sub_2D97B8(t1 + 0x18, *G<u32>(t1 + 0x14), 8, t2, t9, t10, *G<u32>(fr + 0), *G<u32>(fr + 4), t11, t12, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t14 = *G<u8>(t1 + 0x11c);
    r4 = r0;
    r7 = 0;
    r5 = r1;
    r11 = 8;
    r8 = 0;
    r6 = t1;
    r10 = t2;
    r9 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t14;
    r1 = 0;
    if (t14 != 0) {
        t16 = (u32)sub_2D96CC(*G<u32>(r6 + 8), r6);
        *G<u8>(r6 + 0x11c) = r7;
        r0 = t16;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t17 = *G<u32>(r4 + 0x36c);
    t18 = (u32)sub_2D8698(t17, 1);
    t20 = (u32)sub_2D9480(t17, 1);
    *G<u8>(t17 + 0x44) = 4;
    t21 = (u32)sub_2D95BC(t17, 0x13);
    t22 = *G<u32>(r4 + 0x370);
    t23 = *G<u32>(r5 + 8);
    t24 = *G<u32>(t22 + 0x14);
    t27 = vcallx(t24, 4, *G<u32>(*G<u32>(t24) + 0x10), 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    t31 = xr.s3;
    t30 = xr.s2;
    t29 = xr.s1;
    t28 = xr.s0;
    *G<u32>(fr + 0xc) = 0xe;
    t32 = (u32)sub_317FC8(t22 + 0x18, 0, 0, 0, t28, t29, 0, 0, t30, t31);
    t33 = *G<u32>(t22 + 0x14);
    t36 = vcallx(t33, 4, *G<u32>(*G<u32>(t33) + 0x10), 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
    t42 = xr.s3;
    t41 = xr.s2;
    t40 = xr.s1;
    t39 = xr.s0;
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    t37 = *G<u32>(t22 + 0x14);
    t43 = (u32)sub_2D97B8(t22 + 0x18, t37, *G<u32>(fr + 0xc), t23, t39, t40, *G<u32>(fr + 0), *G<u32>(fr + 4), t41, t42, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t44 = *G<u8>(t22 + 0x11c);
    r6 = t22;
    r1 = 0;
    r0 = t44;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r8 = t23;
    r9 = 0;
    r10 = 0;
    r11 = 0;
    if (t44 != 0) {
        t46 = (u32)sub_2D96CC(*G<u32>(r6 + 8), r6);
        *G<u8>(r6 + 0x11c) = r7;
        r0 = t46;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t47 = (u32)sub_2D8698(r6, 1);
    t49 = (u32)sub_2D9480(r6, 1);
    *G<u8>(r6 + 0x44) = 4;
    t50 = (u32)sub_2D95BC(r6, 0x13);
    t51 = *G<u32>(r4 + 0x374);
    t52 = *G<u32>(r5 + 0xc);
    t53 = *G<u32>(t51 + 0x14);
    t56 = vcallx(t53, 4, *G<u32>(*G<u32>(t53) + 0x10), 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
    t60 = xr.s3;
    t59 = xr.s2;
    t58 = xr.s1;
    t57 = xr.s0;
    *G<u32>(fr + 0xc) = 0x11;
    t61 = (u32)sub_317FC8(t51 + 0x18, 0, 0, 0, t57, t58, 0, 0, t59, t60);
    t62 = *G<u32>(t51 + 0x14);
    t65 = vcallx(t62, 4, *G<u32>(*G<u32>(t62) + 0x10), 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
    t71 = xr.s3;
    t70 = xr.s2;
    t69 = xr.s1;
    t68 = xr.s0;
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    t66 = *G<u32>(t51 + 0x14);
    t72 = (u32)sub_2D97B8(t51 + 0x18, t66, *G<u32>(fr + 0xc), t52, t68, t69, *G<u32>(fr + 0), *G<u32>(fr + 4), t70, t71, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t73 = *G<u8>(t51 + 0x11c);
    r1 = 0;
    r0 = t73;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = t51;
    r8 = t52;
    r9 = 0;
    r10 = 0;
    r11 = 0;
    if (t73 != 0) {
        t75 = (u32)sub_2D96CC(*G<u32>(r6 + 8), r6);
        *G<u8>(r6 + 0x11c) = r7;
        r0 = t75;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t76 = (u32)sub_2D8698(r6, 1);
    t78 = (u32)sub_2D9480(r6, 1);
    *G<u8>(r6 + 0x44) = 4;
    t79 = (u32)sub_2D95BC(r6, 0x13);
    t80 = *G<u32>(r5 + 0x10);
    t81 = *G<float>(r4 + 0x35c);
    r1 = t80;
    r0 = t79;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = 0x4c7618;
    f16 = t81;
    if (t80 != 0) {
        t82 = *G<u32>(r5 + 0x14);
        r0 = t82;
        if (r1 == t82) {
            t83 = *G<u32>(r5);
            t85 = (u32)sub_2ABADC(*G<u32>(r4 + 0x37c), r1, t83, 0, f0);
            t86 = *G<u32>(r5 + 0x18);
            t87 = *G<u32>(r5);
            t89 = (u32)sub_2ABADC(*G<u32>(r4 + 0x380), t86, t87, 0, 0.0f);
            t91 = (u32)sub_2D6E50(*G<u32>(r4 + 0x384), 0);
            *G<u32>(fr + 0x10) = r6;
            *G<float>(fr + 0x18) = f16;
            *G<u32>(fr + 0x1c) = r7;
            t94 = (u32)sub_2E9824(*G<u32>(f2u(f16) + 4), 0x25cfec, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t96 = xr.s2;
            t97 = xr.s3;
            *G<u32>(fr + 0x1c) = t94;
            r2 = 0;
            r0 = fr + 0x10;
            r1 = 0;
            r3 = 0;
            r14 = 0;
            f2 = t96;
            f3 = t97;
            r8 = fr + 0x10;
            goto L_25cfe0;
        }
    }
    t99 = (u32)sub_2D6E50(*G<u32>(r4 + 0x37c), 0);
    t102 = (u32)sub_2D6E50(*G<u32>(r4 + 0x380), 0);
    t105 = (u32)sub_2D6E50(*G<u32>(r4 + 0x384), 0);
    *G<u32>(fr + 0) = r6;
    *G<float>(fr + 8) = f16;
    *G<u32>(fr + 0xc) = r7;
    t108 = (u32)sub_2E9824(*G<u32>(f2u(f16) + 4), 0x25cffc, 0, 0, f0, f1, 0, 0, f2, f3);
    t110 = xr.s2;
    t111 = xr.s3;
    *G<u32>(fr + 0xc) = t108;
    t112 = (u32)sub_2D6E50(fr + 0, 0);
    *G<u32>(fr + 0) = r6;
    *G<float>(fr + 8) = f16;
    *G<u32>(fr + 0xc) = r7;
    t115 = (u32)sub_2E9824(*G<u32>(f2u(f16) + 4), 0x25d00c, 0, 0, 0.0f, 0.0f, 0, 0, t110, t111);
    t117 = xr.s2;
    t118 = xr.s3;
    *G<u32>(fr + 0xc) = t115;
    t119 = (u32)sub_2D6E50(fr + 0, 0);
    *G<u32>(fr + 0) = r6;
    *G<float>(fr + 8) = f16;
    *G<u32>(fr + 0xc) = r7;
    t122 = (u32)sub_2E9824(*G<u32>(f2u(f16) + 4), 0x25cfec, 0, 0, 0.0f, 0.0f, 0, 0, t117, t118);
    t124 = xr.s2;
    t125 = xr.s3;
    *G<u32>(fr + 0xc) = t122;
    t126 = (u32)sub_2D6E50(fr + 0, 0);
    t128 = *G<u32>(r5 + 0x10);
    r0 = t126;
    r1 = t128;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r8 = fr + 0;
    f2 = t124;
    f3 = t125;
    if (t128 != 0) {
        t129 = *G<u32>(r5);
        t131 = (u32)sub_2ABADC(*G<u32>(r4 + 0x37c), r1, t129, 0, f0);
        t133 = (u32)sub_2D6E50(*G<u32>(r4 + 0x37c), 1);
        *G<u32>(fr + 0x10) = r6;
        *G<float>(fr + 0x18) = f16;
        *G<u32>(fr + 0x1c) = r7;
        t136 = (u32)sub_2E9824(*G<u32>(f2u(f16) + 4), 0x25cffc, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t138 = xr.s2;
        t139 = xr.s3;
        *G<u32>(fr + 0x1c) = t136;
        t140 = (u32)sub_2D6E50(fr + 0x10, 1);
        t141 = xr.r1;
        r2 = 0;
        r0 = t140;
        r1 = t141;
        r3 = 0;
        r14 = 0;
        f2 = t138;
        f3 = t139;
        r8 = fr + 0x10;
    }
    t142 = *G<u32>(r5 + 0x14);
    r1 = t142;
    if (t142 != 0) {
        t143 = *G<u32>(r5);
        t145 = (u32)sub_2ABADC(*G<u32>(r4 + 0x380), r1, t143, 0, f0);
        t147 = (u32)sub_2D6E50(*G<u32>(r4 + 0x380), 1);
        *G<u32>(fr + 0x10) = r6;
        *G<float>(fr + 0x18) = f16;
        *G<u32>(fr + 0x1c) = r7;
        t150 = (u32)sub_2E9824(*G<u32>(f2u(f16) + 4), 0x25d00c, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t152 = xr.s2;
        t153 = xr.s3;
        *G<u32>(fr + 0x1c) = t150;
        t154 = (u32)sub_2D6E50(fr + 0x10, 1);
        t155 = xr.r1;
        r2 = 0;
        r0 = t154;
        r1 = t155;
        r3 = 0;
        r14 = 0;
        f2 = t152;
        f3 = t153;
        r8 = fr + 0x10;
    }
    t156 = *G<u32>(r5 + 0x18);
    r1 = t156;
    if (t156 != 0) {
        t157 = *G<u32>(r5 + 0x14);
        t158 = *G<u32>(r5);
        r0 = t157;
        r2 = t158;
        if (t157 == 0) goto L_25cfa0;
        t160 = (u32)sub_2ABADC(*G<u32>(r4 + 0x384), r1, r2, 0, f0);
        t162 = (u32)sub_2D6E50(*G<u32>(r4 + 0x384), 1);
        *G<u32>(fr + 0x10) = r6;
        *G<float>(fr + 0x18) = f16;
        *G<u32>(fr + 0x1c) = r7;
        t165 = (u32)sub_2E9824(*G<u32>(f2u(f16) + 4), 0x25cfec, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t167 = xr.s2;
        t168 = xr.s3;
        *G<u32>(fr + 0x1c) = t165;
        t169 = (u32)sub_2D6E50(fr + 0x10, 1);
        t170 = xr.r1;
        r0 = t169;
        r1 = t170;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f2 = t167;
        f3 = t168;
        r8 = fr + 0x10;
    }
L_25cf10:
    t171 = *G<u32>(r4 + 0x378);
    t172 = *G<u32>(r5);
    *G<u32>(fr + 0) = fr + 0xc;
    *G<u32>(fr + 4) = r7;
    *G<u32>(fr + 8) = r7;
    *G<u8>(fr + 0xc) = r7;
    t174 = (u32)sub_2AB928(*G<u32>(0x530640), t172, fr + 4, fr + 8, 0.0f, 0.0f, *G<u32>(fr + 0));
    t175 = *G<u32>(t171 + 0x14);
    t176 = *G<u32>(fr + 4);
    t179 = vcallx(t175, 4, *G<u32>(*G<u32>(t175) + 0x10), 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16));
    t183 = xr.s3;
    t182 = xr.s2;
    t181 = xr.s1;
    t180 = xr.s0;
    t184 = (u32)sub_2B8798(t171, t176, 0, 0, t180, t181, 0, 0, t182, t183);
    t185 = (u32)sub_2D8698(t171, 1);
    t187 = (u32)sub_2D9480(t171, 1);
    *G<u8>(t171 + 0x44) = 4;
    t188 = (u32)sub_2D95BC(t171, 0x13);
    t189 = *G<u32>(r5 + 0x1c);
    *G<u32>(r4 + 0x3b0) = t189;
    return t189;
L_25cfa0:
    t191 = (u32)sub_2ABADC(*G<u32>(r4 + 0x380), r1, r2, 0, f0);
    t193 = (u32)sub_2D6E50(*G<u32>(r4 + 0x380), 1);
    *G<u32>(fr + 0x10) = r6;
    *G<float>(fr + 0x18) = f16;
    *G<u32>(fr + 0x1c) = r7;
    t196 = (u32)sub_2E9824(*G<u32>(f2u(f16) + 4), 0x25d00c, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t198 = xr.s2;
    t199 = xr.s3;
    *G<u32>(fr + 0x1c) = t196;
    r0 = fr + 0x10;
    r1 = 1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f2 = t198;
    f3 = t199;
    r8 = fr + 0x10;
L_25cfe0:
    t200 = (u32)sub_2D6E50(r0, r1);
    t201 = xr.r1;
    r0 = t200;
    r1 = t201;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_25cf10;
}

// 0x25d020: machine-generated draft
// not decompiled yet: sub_2B8798, sub_2D8698, sub_2D9480, sub_2D95BC
GFUNC(0x25d020, u32, sub_25D020, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r12{};
    u32 t1{}, t12{}, t13{}, t15{}, t16{}, t2{}, t21{}, t22{}, t24{}, t25{}, t26{}, t3{}, t31{}, t32{}, t34{}, t4{}, t6{}, t7{};
    float t10{}, t11{}, t17{}, t18{}, t19{}, t20{}, t27{}, t28{}, t29{}, t30{}, t8{}, t9{};
    bool cnd_25d048{};
    t1 = *G<u32>(r0 + 0x388);
    t2 = *G<u32>(r0 + 0x50c);
    t3 = *G<u32>(r0 + 0x3ac);
    t4 = *G<u32>(t1 + 0x14);
    t6 = *G<u32>(*G<u32>(t4) + 0x10);
    r4 = t1;
    r1 = t6;
    r2 = t3;
    r3 = t4;
    r12 = t2 + 2;
    if (t3 != 0) {
        cnd_25d048 = r2 != (r12 - 1);
        r12 = r12 - 1;
        if (cnd_25d048) goto L_25d0dc;
        t7 = fcallx(r1, r3, r1, r2, r3, f0, f1);
        t11 = xr.s3;
        t10 = xr.s2;
        t9 = xr.s1;
        t8 = xr.s0;
        t12 = (u32)sub_2B8798(r4, 0x184, 0, 0, t8, t9, 0, 0, t10, t11);
        t13 = (u32)sub_2D8698(r4, 1);
        t15 = (u32)sub_2D9480(r4, 1);
        *G<u8>(r4 + 0x44) = 4;
        return sub_2D95BC(r4, 0x13);
    }
    t16 = fcallx(r1, r3, r1, r2, r3, f0, f1);
    t20 = xr.s3;
    t19 = xr.s2;
    t18 = xr.s1;
    t17 = xr.s0;
    t21 = (u32)sub_2B8798(r4, 0x17d, 0, 0, t17, t18, 0, 0, t19, t20);
    t22 = (u32)sub_2D8698(r4, 1);
    t24 = (u32)sub_2D9480(r4, 1);
    *G<u8>(r4 + 0x44) = 4;
    return sub_2D95BC(r4, 0x13);
L_25d0dc:
    t25 = *G<u32>((r0 + (r2 << 2)) + 0x3d0);
    t26 = fcallx(r1, r3, r1, r2, r3, f0, f1);
    t30 = xr.s3;
    t29 = xr.s2;
    t28 = xr.s1;
    t27 = xr.s0;
    t31 = (u32)sub_2B8798(r4, t25, 0, 0, t27, t28, 0, 0, t29, t30);
    t32 = (u32)sub_2D8698(r4, 1);
    t34 = (u32)sub_2D9480(r4, 1);
    *G<u8>(r4 + 0x44) = 4;
    return sub_2D95BC(r4, 0x13);
}

// 0x25d12c: machine-generated draft
// not decompiled yet: sub_132A44, sub_2ABC10, sub_2ABCD4, sub_2ABF78, sub_2D73D0, sub_2D7630, sub_2D8BD8, sub_320C24, sub_321AB0
GFUNC(0x25d12c, u32, sub_25D12C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t10{}, t11{}, t12{}, t13{}, t14{}, t16{}, t17{}, t18{}, t19{}, t2{}, t23{}, t24{}, t25{}, t27{}, t28{}, t30{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t40{}, t41{}, t42{}, t43{}, t45{}, t46{}, t47{}, t5{}, t6{}, t7{}, t9{};
    float t4{};
    bool cnd_25d1c4{};
    const Frame fr(40);   // 40 bytes of locals
    t2 = (u32)sub_132A44(*G<u32>(0x540d80), 0x38, 0, 0, 1.0f, f1, 0, 0, f2, f3);
    t4 = xr.s1;
    t5 = *G<u32>(r0 + 0x50c);
    t6 = *G<u32>(r0 + 0x3ac);
    t7 = ((t6 != (t5 + 1)) ? (((t6 == (t5 + 1)) ? 0 : t6) + 1) : ((t6 == (t5 + 1)) ? 0 : t6));
    *G<u32>(r0 + 0x3ac) = t7;
    t9 = (u32)sub_2D7630(*G<u32>(r0 + 0x3b8), r0, 0, 0, 0.0f, t4);
    t10 = *G<u32>(r0 + 0x3b8);
    t11 = *G<u8>(t10 + 8);
    *G<u8>(t10 + 8) = t11 | 2;
    *G<u32>(r0 + 0x3b8) = 0;
    t12 = *G<u32>(r0 + 0x3b4);
    r4 = r0;
    r2 = 0;
    r1 = t11 | 2;
    r3 = 0;
    r14 = 0;
    r5 = t5 + 1;
    r6 = 0;
    r0 = t12;
    if (t12 != 0) {
        t13 = (u32)sub_321AB0(r0, 0, 0, r3);
        t14 = xr.r1;
        *G<u32>(r4 + 0x3b4) = r6;
        r0 = t13;
        r1 = t14;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r4 + 0x228) = *G<u32>(r4 + 0x228) & 0xffffffdf;
    t16 = *G<u32>(r4 + 0x3ac);
    r0 = t16;
    r2 = 0x1a08;
    if (t16 == 0) goto L_25d260;
    cnd_25d1c4 = r0 != r5;
    r0 = r2;
    if (cnd_25d1c4) goto L_25d284;
    t17 = (u32)sub_320C24(r0, 0, 0, r3);
    t18 = xr.r1;
    r0 = t17;
    r1 = t18;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t17 != 0) {
        *G<u32>(fr + 4) = 0x49bc34;
        t19 = (u32)sub_2ABF78(r0, fr + 4, 0, 0, f0);
        r1 = 0;
        r0 = t19;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_25d1f0:
    *G<u32>(r4 + 0x3b4) = r0;
    *G<u32>(fr + 8) = *G<u32>(r4 + 0x398);
    *G<u32>(fr + 0xc) = *G<u32>(r4 + 0x39c);
    *G<u32>(fr + 0x10) = *G<u32>(r4 + 0x3a0);
    t23 = *G<u32>(r4 + 0x3b4);
    t24 = *G<u32>(t23);
    *G<u32>(fr + 0) = fr + 8;
    t25 = *G<u32>(r4 + 0x394);
    t27 = (u32)sub_2ABCD4(r4, t24, t23, t25, *G<float>(r4 + 0x3a4), 0.0f, *G<u32>(fr + 0));
    t28 = *G<u32>(r4 + 0x3b8);
    t30 = (u32)sub_2D73D0(t28, *G<u32>(r4 + 0x364), 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t32 = *G<u32>(*G<u32>(r4 + 0x3b8) + 0xe0);
    t33 = *G<u32>(t32);
    r0 = t32;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t33;
    if (t33 == 0) goto L_25d2d0;
    t34 = *G<u8>(r4 + 0x22c);
    r1 = t34;
    r0 = r4 + 0x228;
    if (t34 == 1) goto L_25d2bc;
    goto L_25d2d0;
L_25d260:
    t35 = (u32)sub_320C24(r2, 0, 0, r3);
    t36 = xr.r1;
    r0 = t35;
    r1 = t36;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t35 == 0) goto L_25d1f0;
    *G<u32>(fr + 4) = 0x49bc0c;
    r1 = fr + 4;
    goto L_25d2b4;
L_25d284:
    t37 = (u32)sub_320C24(r0, 0, 0, r3);
    t38 = xr.r1;
    r0 = t37;
    r1 = t38;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t37 == 0) goto L_25d1f0;
    t40 = *G<u32>((r4 + (*G<u32>(r4 + 0x3ac) << 2)) + 0x3d0);
    *G<u32>(fr + 0) = 0x49bc20;
    *G<u32>(fr + 4) = t40;
    r1 = fr + 0;
    r2 = 0x49bc20;
L_25d2b4:
    t41 = (u32)sub_2ABF78(r0, r1, 0, 0, f0);
    r0 = t41;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_25d1f0;
L_25d2bc:
    *G<u32>(r0 + 0xa4) = r5;
    t42 = *G<u32>(r0);
    *G<u32>(r0) = (t42 & 0xfffffff9) | 1;
    r1 = (t42 & 0xfffffff9) | 1;
L_25d2d0:
    t43 = *G<u32>(r4 + 0x228);
    *G<u32>(r4 + 0x228) = t43 | 8;
    t45 = (u32)sub_2D8BD8(*G<u32>(r4 + 0x368), ((r5 == 0) ? 0 : ((r5 != 0) ? 1 : (t43 | 8))));
    t46 = *G<u32>(r4 + 0x228);
    *G<u32>(r4 + 0x228) = ((r5 == 0) ? (t46 | 0x10) : (t46 & 0xffffffef));
    t47 = (u32)sub_2ABC10(r4, 0, 0, 0, f0, f1);
    return t47;
}

// 0x25d330: machine-generated draft
// not decompiled yet: sub_2AC7C4, sub_2DF2AC, sub_2FE4A8, sub_2FE658, sub_2FF170, sub_307DD8, sub_3150D4
GFUNC(0x25d330, u32, sub_25D330, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f16{};
    u32 t1{}, t12{}, t14{}, t17{}, t2{}, t20{}, t22{}, t23{}, t26{}, t27{}, t3{}, t4{}, t5{}, t6{}, t8{}, t9{};
    float t10{}, t18{};
    u32 fl_25d384a{}, fl_25d384b{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = (u32)sub_2AC7C4(r0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t2 = xr.r1;
    t3 = *G<u32>(r0 + 0xc);
    r4 = r0;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t3;
    if ((t3 & 2) == 0) {
        t4 = *G<u8>(r4 + 0x538);
        r0 = t4;
        r6 = r4 + 0x534;
        if (t4 != 0) {
            t5 = *G<u32>(r4 + 0x534);
            r0 = t5;
            if (t5 == 0xa) {
                t6 = *G<u32>(r4 + 0x3bc);
                fl_25d384a = t6;
                fl_25d384b = 0;
                r1 = t6;
                r5 = r4 + 0x510;
                r7 = 0;
                if (t6 != 0) {
                    *G<u32>(r4 + 0x3cc) = r7;
                    t8 = (u32)sub_2FF170(*G<u32>(0x540898), r1, r2, r3, f0, f1, 0, 0, f2, f3);
                    t9 = xr.r1;
                    t10 = xr.s1;
                    *G<u32>(r4 + 0x3bc) = r7;
                    r0 = t8;
                    r1 = t9;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    f1 = t10;
                }
                t12 = (u32)sub_2DF2AC(*G<u32>(r5 + 4), 2, 0x200, 0);
                *G<u32>(r4 + 0x3bc) = t12;
                *G<float>(fr + 0) = 0.0f;
                *G<float>(fr + 4) = -20.0f;
                *G<float>(fr + 8) = 0.0f;
                t14 = (u32)sub_307DD8(*G<u32>(r4 + 0x3bc), fr + 0);
                *G<float>(fr + 0) = 0.0f;
                *G<float>(fr + 4) = 0.0f;
                *G<float>(fr + 8) = 0.0f;
                t17 = (u32)sub_3150D4(*G<u32>(r4 + 0x3bc), fr + 0, 0, 0);
                t18 = *G<float>(r5 + 0x20);
                t20 = (u32)sub_2FE658(*G<u32>(r4 + 0x3bc), 0, 0, 0, t18 * 0.8500000238418579f);
                t22 = (u32)sub_2FE4A8(*G<u32>(r4 + 0x3bc), 0x41, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
                *G<float>(r4 + 0x3d0) = 0.0f;
                t23 = *G<u32>(r4 + 0x3bc);
                *G<u32>(r4 + 0x3cc) = t23;
                t26 = vcallx(t23, 3, 1, *G<u32>(*G<u32>(t23) + 0xc), 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
                *G<u8>(r4 + 0x538) = r7;
                r0 = t26;
                r3 = 0;
                r2 = 0;
                r1 = 0;
                r14 = 0;
                f16 = 0.0f;
            }
        }
        t27 = *G<u32>(r4 + 0x534);
        *G<u32>(r6) = t27 + 1;
        r0 = t27 + 1;
    }
    return r0;
}

// 0x25d474: machine-generated draft
// not decompiled yet: sub_2B8700, sub_2B8798, sub_2D0C58, sub_2D5454, sub_2D8698, sub_2D9480, sub_2D95BC, sub_2D96CC, sub_2D9914, sub_2F1610, sub_2FF2D8, sub_309A20, sub_316FD4, sub_317FC8, sub_31F940, sub_322B4C
GFUNC(0x25d474, u32, sub_25D474, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f16{}, f17{}, f18{};
    u32 t1{}, t10{}, t101{}, t102{}, t103{}, t104{}, t105{}, t106{}, t107{}, t108{}, t11{}, t110{}, t112{}, t113{}, t115{}, t116{}, t118{}, t119{}, t12{}, t120{}, t121{}, t124{}, t129{}, t13{}, t131{}, t132{}, t134{}, t135{}, t137{}, t138{}, t139{}, t14{}, t15{}, t16{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t6{}, t60{}, t61{}, t62{}, t63{}, t65{}, t66{}, t67{}, t69{}, t7{}, t70{}, t72{}, t73{}, t74{}, t75{}, t76{}, t77{}, t79{}, t8{}, t80{}, t81{}, t83{}, t84{}, t86{}, t87{}, t88{}, t89{}, t92{}, t93{}, t94{}, t95{}, t96{}, t97{}, t98{};
    float t125{}, t126{}, t127{}, t128{};
    bool cnd_25d92c{}, cnd_25d958{}, cnd_25d9e4{}, cnd_25da0c{}, cnd_25da3c{}, cnd_25da68{}, cnd_25daf4{}, cnd_25db4c{};
    const Frame fr(928);   // 928 bytes of locals
    t1 = *G<u32>(r0 + 0x35c);
    *G<u32>(fr + 0) = 1;
    t2 = (u32)sub_2D9914(t1, 0x25d828, 0x25d830, 1, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
    t3 = (u32)sub_2D9480(t2, 1);
    *G<u8>(t2 + 0x44) = 4;
    t4 = (u32)sub_2D95BC(t2, 0x13);
    *G<u32>(r0 + 0x36c) = t2;
    t5 = *G<u32>(r0 + 0x35c);
    *G<u32>(fr + 0) = 1;
    t6 = (u32)sub_2D9914(t5, 0x25d834, 0x25d830, 1, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    t7 = (u32)sub_2B8798(t6, 0x15a, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t8 = (u32)sub_2D8698(t6, 1);
    t10 = (u32)sub_2D9480(t6, 1);
    *G<u8>(t6 + 0x44) = 4;
    t11 = (u32)sub_2D95BC(t6, 0x13);
    *G<u32>(fr + 0) = 1;
    t12 = (u32)sub_2D9914(t5, 0x25d848, 0x25d830, 1, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    *G<u32>(r0 + 0x370) = t12;
    t13 = *G<u32>(r0 + 0x35c);
    *G<u32>(fr + 0) = 1;
    t14 = (u32)sub_2D9914(t13, 0x25d854, 0x25d830, 1, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    t15 = (u32)sub_2B8798(t14, 0x15b, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t16 = (u32)sub_2D8698(t14, 1);
    t18 = (u32)sub_2D9480(t14, 1);
    *G<u8>(t14 + 0x44) = 4;
    t19 = (u32)sub_2D95BC(t14, 0x13);
    *G<u32>(fr + 0) = 1;
    t20 = (u32)sub_2D9914(t13, 0x25d868, 0x25d830, 1, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    *G<u32>(r0 + 0x374) = t20;
    t21 = *G<u32>(r0 + 0x35c);
    *G<u32>(fr + 0) = 1;
    t22 = (u32)sub_2D9914(t21, 0x25d874, 0x25d830, 1, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    t23 = (u32)sub_2B8798(t22, 0x15c, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t24 = (u32)sub_2D8698(t22, 1);
    t26 = (u32)sub_2D9480(t22, 1);
    *G<u8>(t22 + 0x44) = 4;
    t27 = (u32)sub_2D95BC(t22, 0x13);
    *G<u32>(fr + 0) = 1;
    t28 = (u32)sub_2D9914(t21, 0x25d884, 0x25d830, 1, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    *G<u32>(r0 + 0x378) = t28;
    t29 = *G<u32>(r0 + 0x35c);
    *G<u32>(fr + 0) = 1;
    t30 = (u32)sub_2D9914(t29, 0x25d894, 0x25d830, 1, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    t31 = (u32)sub_2B8798(t30, 0x15e, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t32 = (u32)sub_2D8698(t30, 1);
    t34 = (u32)sub_2D9480(t30, 1);
    *G<u8>(t30 + 0x44) = 4;
    t35 = (u32)sub_2D95BC(t30, 0x13);
    *G<u32>(fr + 0) = 1;
    t36 = (u32)sub_2D9914(t29, 0x25d8a8, 0x25d830, 1, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    *G<u32>(fr + 0) = 1;
    t37 = (u32)sub_2D9914(t29, 0x25d8b8, 0x25d830, 1, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    *G<u32>(fr + 0) = 1;
    t38 = (u32)sub_2D9914(t29, 0x25d8c8, 0x25d830, 1, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    *G<u32>(r0 + 0x384) = t38;
    *G<u32>(r0 + 0x380) = t37;
    *G<u32>(r0 + 0x37c) = t36;
    t39 = *G<u32>(r0 + 0x360);
    *G<u32>(fr + 0) = 1;
    t40 = (u32)sub_2D9914(t39, 0x25d8d8, 0x25d830, 1, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    t41 = (u32)sub_2B8798(t40, 0xba, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t42 = (u32)sub_2D8698(t40, 1);
    t44 = (u32)sub_2D9480(t40, 1);
    *G<u8>(t40 + 0x44) = 3;
    t45 = (u32)sub_2D95BC(t40, 0x13);
    *G<u32>(fr + 0) = 1;
    t46 = (u32)sub_2D9914(t39, 0x25d8e8, 0x25d830, 1, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    *G<u32>(r0 + 0x388) = t46;
    t47 = *G<u32>(r0 + 0x360);
    *G<u32>(fr + 0) = 1;
    t48 = (u32)sub_2D9914(t47, 0x25d8f4, 0x25d830, 1, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    t49 = (u32)sub_2B8798(t48, 0x161, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t50 = (u32)sub_2D8698(t48, 1);
    t52 = (u32)sub_2D9480(t48, 1);
    *G<u8>(t48 + 0x44) = 3;
    t53 = (u32)sub_2D95BC(t48, 0x13);
    *G<u32>(fr + 0) = 1;
    t54 = (u32)sub_2D9914(t47, 0x25d8fc, 0x25d830, 1, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    *G<u32>(r0 + 0x38c) = t54;
    t55 = *G<u32>(r0 + 0x360);
    *G<u32>(fr + 0) = 1;
    t56 = (u32)sub_2D9914(t55, 0x25d908, 0x25d830, 1, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    t57 = (u32)sub_2B8798(t56, 0x162, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t58 = (u32)sub_2D8698(t56, 1);
    t60 = (u32)sub_2D9480(t56, 1);
    *G<u8>(t56 + 0x44) = 3;
    t61 = (u32)sub_2D95BC(t56, 0x13);
    *G<u32>(fr + 0) = 1;
    t62 = (u32)sub_2D9914(t55, 0x25d914, 0x25d830, 1, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
    *G<u32>(r0 + 0x390) = t62;
    r6 = r0;
    r4 = 1;
    r1 = 1;
    r3 = fr + 0;
    r2 = 0;
    r14 = 0;
    r5 = t56;
    r7 = t55;
    r8 = t29;
    r9 = 0;
    r0 = 0xc8;
    goto L_25d91c;
L_25d91c:
    *G<u32>(fr + 0x324) = r0;
    *G<u32>(fr + 0x320) = r9;
    *G<u32>(fr + 4) = r9;
    r0 = r1;
L_25d92c:
    *G<u32>((r3 + (r0 << 2)) + 4) = r9;
    *G<u32>((r3 + ((r0 + 1) << 2)) + 4) = r9;
    t63 = *G<u32>(fr + 0x324);
    cnd_25d92c = (t63 - 1) > (r1 + 2);
    r2 = t63 - 1;
    r12 = r3 + ((r0 + 1) << 2);
    r1 = r1 + 2;
    r0 = r0 + 2;
    if (cnd_25d92c) goto L_25d92c;
    t65 = *G<u32>(*G<u32>(0x4ec440) + 0x950);
    if (t65 != 0) { t66 = *G<u32>(t65); }
    cnd_25d958 = ((t65 == 0) ? 0 : ((t65 != 0) ? t66 : r8)) <= 1;
    r10 = 0x4ec440;
    r7 = 0;
    r4 = 1;
    r0 = t65;
    r11 = ((((t65 == 0) ? 0 : ((t65 != 0) ? t66 : r8)) > 1) ? r3 : r11);
    r8 = ((t65 == 0) ? 0 : ((t65 != 0) ? t66 : r8));
    if (!(cnd_25d958)) {
    L_25d984:
        t67 = *G<u32>(r10);
        t69 = *G<u32>(*G<u32>(t67 + 0x950));
        if (t69 > r4) { *G<u32>(t67 + 0x958) = r4; }
        if (t69 > r4) { *G<u8>(t67 + 0x960) = ((t69 > r4) ? 1 : t69); }
        t70 = (u32)sub_309A20(t67 + 0x94c, ((t69 <= r4) ? 0xffffffff : r4));
        *G<u32>(t67 + 0x95c) = t70;
        t72 = *G<u32>(fr + 0x320);
        t73 = *G<u32>(t70);
        r0 = t73 & 0xff;
        r1 = fr + 0;
        r5 = t67 + 0x94c;
        r2 = t72;
        r14 = 0;
        r12 = t73;
        r3 = 0;
        if (t72 > 0) {
        L_25d9d8:
            t74 = *G<u32>(r1 + (r3 << 2));
            r2 = t74;
            if (t74 == r0) goto L_25da0c;
            t75 = *G<u32>(fr + 0x320);
            cnd_25d9e4 = t75 > (r3 + 1);
            r2 = t75;
            r3 = r3 + 1;
            if (cnd_25d9e4) goto L_25d9d8;
        }
        *G<u32>(r11 + (r2 << 2)) = r12 & 0xff;
        t76 = *G<u32>(fr + 0x320);
        *G<u32>(fr + 0x320) = t76 + 1;
        r0 = t76 + 1;
        r7 = r7 + 1;
    L_25da0c:
        cnd_25da0c = (r4 + 1) < r8;
        r4 = r4 + 1;
        if (cnd_25da0c) goto L_25d984;
    }
    *G<u32>(fr + 0x324) = 0xc8;
    *G<u32>(fr + 0x320) = r9;
    *G<u32>(fr + 4) = r9;
    f0 = u2f(r7);
    r0 = 0xc8;
    r1 = 1;
    r3 = fr + 0;
    r2 = 1;
    f17 = (float)r7;
L_25da3c:
    *G<u32>((r3 + (r2 << 2)) + 4) = r9;
    *G<u32>((r3 + ((r2 + 1) << 2)) + 4) = r9;
    t77 = *G<u32>(fr + 0x324);
    cnd_25da3c = (t77 - 1) > (r1 + 2);
    r12 = t77 - 1;
    r4 = r3 + ((r2 + 1) << 2);
    r1 = r1 + 2;
    r2 = r2 + 2;
    if (cnd_25da3c) goto L_25da3c;
    t79 = *G<u32>(*G<u32>(r10) + 0x950);
    if (t79 != 0) { t80 = *G<u32>(t79); }
    cnd_25da68 = ((t79 == 0) ? 0 : ((t79 != 0) ? t80 : r7)) <= 1;
    r1 = t79;
    r8 = 0;
    r4 = 1;
    r11 = ((((t79 == 0) ? 0 : ((t79 != 0) ? t80 : r7)) > 1) ? r3 : r11);
    r7 = ((t79 == 0) ? 0 : ((t79 != 0) ? t80 : r7));
    if (!(cnd_25da68)) {
    L_25da90:
        t81 = *G<u32>(r10);
        t83 = *G<u32>(*G<u32>(t81 + 0x950));
        if (t83 > r4) { *G<u32>(t81 + 0x958) = r4; }
        if (t83 > r4) { *G<u8>(t81 + 0x960) = ((t83 > r4) ? 1 : t83); }
        t84 = (u32)sub_309A20(t81 + 0x94c, ((t83 <= r4) ? 0xffffffff : r4));
        *G<u32>(t81 + 0x95c) = t84;
        t86 = *G<u32>(fr + 0x320);
        t87 = *G<u32>(t84);
        r0 = 0;
        r1 = t84;
        r5 = t81 + 0x94c;
        r2 = fr + 0;
        r14 = 0;
        r3 = t87 & 0xff;
        r12 = t87;
        if (t86 > 0) {
        L_25dae8:
            t88 = *G<u32>(r2 + (r0 << 2));
            r5 = t88;
            if (t88 == r3) goto L_25db4c;
            t89 = *G<u32>(fr + 0x320);
            cnd_25daf4 = t89 > (r0 + 1);
            r5 = t89;
            r0 = r0 + 1;
            if (cnd_25daf4) goto L_25dae8;
        }
        *G<u32>(r11 + (*G<u32>(fr + 0x320) << 2)) = r12 & 0xff;
        *G<u32>(fr + 0x320) = *G<u32>(fr + 0x320) + 1;
        t92 = *G<u16>(r1 + 0x4a);
        t93 = *G<u32>(0x530640);
        *G<u32>(fr + 0x33c) = r9;
        t94 = (u32)sub_2F1610(t93, 0x6b, (t92 << 0x14) >> 0x18, fr + 0x33c);
        t95 = xr.r1;
        t96 = *G<u32>(fr + 0x33c);
        r2 = 0;
        r0 = t96;
        r3 = 0;
        r1 = t95;
        r14 = 0;
        r8 = ((t96 != 0) ? (r8 + 1) : r8);
    L_25db4c:
        cnd_25db4c = (r4 + 1) < r7;
        r4 = r4 + 1;
        if (cnd_25db4c) goto L_25da90;
    }
    t97 = *G<u32>(r6 + 0x38c);
    t98 = *G<u32>(t97 + 0x14);
    t101 = vcallx(t98, 4, *G<u32>(*G<u32>(t98) + 0x10), r2, r3, u2f(r8), 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    *G<float>(fr + 0) = u2f(ftou((float)r8));
    t102 = (u32)sub_2B8700(fr + 0x358, 8, 7, 0x25dd18, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t103 = (u32)sub_317FC8(t97 + 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t104 = *G<u32>(t97 + 0x118);
    if (t104 != 0) { t105 = (u32)sub_322B4C(t104, 0, 0, 0); }
    t106 = (u32)sub_316FD4(fr + 0x358, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t107 = (u32)sub_31F940((t106 << 1) + 2, 0, 0, 0);
    *G<u32>(t97 + 0x118) = t107;
    t108 = (u32)sub_2FF2D8(t107, fr + 0x358, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u16>(*G<u32>(t97 + 0x118) + (t106 << 1)) = r9;
    t110 = *G<u32>(t97 + 0x118);
    *G<u32>(fr + 0x10) = r9;
    *G<u32>(fr + 0x14) = r9;
    *G<u32>(fr + 0x18) = r9;
    *G<u32>(fr + 0x1c) = r9;
    t112 = (u32)sub_2D0C58(t97 + 0x18, *G<u32>(t97 + 0x14), t110, fr + 0x10, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t113 = *G<u8>(t97 + 0x11c);
    r5 = t97;
    r0 = t113;
    f16 = (float)r8;
    r1 = 0;
    f18 = u2f(ftou((float)r8));
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t97;
    r7 = t106;
    r8 = fr + 0x358;
    if (t113 != 0) {
        t115 = (u32)sub_2D96CC(*G<u32>(r4 + 8), r4);
        *G<u8>(r4 + 0x11c) = r9;
        r0 = t115;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t116 = (u32)sub_2D8698(r5, 1);
    t118 = (u32)sub_2D9480(r5, 1);
    *G<u8>(r5 + 0x44) = 4;
    t119 = (u32)sub_2D95BC(r5, 0x13);
    t120 = *G<u32>(r6 + 0x390);
    t121 = *G<u32>(t120 + 0x14);
    t124 = vcallx(t121, 4, *G<u32>(*G<u32>(t121) + 0x10), 0, 0, (f16 / f17) * 100.0f, 100.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t128 = xr.s3;
    t127 = xr.s2;
    t126 = xr.s1;
    t125 = xr.s0;
    *G<float>(fr + 0x348) = u2f(ftou(((f16 / f17) * 100.0f)));
    *G<u32>(fr + 0x34c) = 0;
    *G<u32>(fr + 0x350) = 0;
    *G<u32>(fr + 0x354) = 0;
    t129 = (u32)sub_317FC8(t120 + 0x18, 0, 0, fr + 0x34c, t125, t126, 0, 0, t127, t128);
    t131 = (u32)sub_2D5454(t120 + 0x18, *G<u32>(t120 + 0x14), 0x1a0, fr + 0x348, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t132 = *G<u8>(t120 + 0x11c);
    r1 = 0;
    r0 = t132;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t120;
    f16 = u2f(ftou(((f16 / f17) * 100.0f)));
    r6 = 0x1a0;
    r5 = fr + 0x348;
    if (t132 != 0) {
        t134 = (u32)sub_2D96CC(*G<u32>(r4 + 8), r4);
        *G<u8>(r4 + 0x11c) = r9;
        r0 = t134;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t135 = (u32)sub_2D8698(r4, 1);
    t137 = (u32)sub_2D9480(r4, 1);
    t138 = (u32)sub_2D9480(r4, 1);
    *G<u8>(r4 + 0x44) = 4;
    t139 = (u32)sub_2D95BC(r4, 0x13);
    return t139;
}

// 0x25dd24: machine-generated draft
// not decompiled yet: sub_2ABC10, sub_2D72E0
GFUNC(0x25dd24, u32, sub_25DD24, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r14{};
    u32 t2{};
    t2 = (u32)sub_2D72E0(*G<u32>(r0 + 0x3b8));
    r4 = r0;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t2;
    if ((s32)t2 >= (s32)0) {
        return sub_2ABC10(r4, r1, 0, 0, f0, f1);
    }
    return r0;
}

// 0x25dd4c: machine-generated draft
// not decompiled yet: sub_2D8BD8, sub_2E88E0, sub_2E9750, sub_2E9824, sub_317A5C
GFUNC(0x25dd4c, u32, sub_25DD4C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r5{}, r6{}, r7{}, r12{};
    u32 t1{}, t13{}, t16{}, t2{}, t20{}, t23{}, t27{}, t3{}, t30{}, t34{}, t4{}, t5{}, t6{}, t9{};
    float t12{}, t26{}, t7{};
    const Frame fr(160);   // 160 bytes of locals
    *G<u32>(fr + 0x54) = ((r1 & 0xffffff00) & 0xffff00ff) | 0x100;
    *G<u32>(fr + 0x44) = 0xb16d0800;
    *G<u32>(fr + 0x48) = 0x25dfbc;
    *G<u32>(fr + 0x4c) = 0x5000;
    *G<u32>(fr + 0x50) = 0x6000000 | (((r2 & 0xff0000) & 0xff00ffff) & 0xffffff);
    *G<u32>(fr + 0x30) = 0xb16d0800;
    *G<u32>(fr + 0x34) = 0x25dfd0;
    *G<u32>(fr + 0x38) = 0x4000;
    *G<u32>(fr + 0x3c) = ((0x10000 | ((0 | (r6 & 0xff0000)) & 0xff00ffff)) & 0xffffff) | 0x6000000;
    *G<u32>(fr + 0x40) = ((r7 & 0xffffff00) & 0xffff00ff) | 0x100;
    *G<u32>(fr + 0x1c) = 0xb16d0800;
    *G<u32>(fr + 0x20) = 0x25dfe0;
    *G<u32>(fr + 0x24) = 0x4000;
    *G<u32>(fr + 0x28) = ((((r12 & 0xff0000) & 0xff00ffff) | 0x10000) & 0xffffff) | 0x6000000;
    *G<u32>(fr + 0x2c) = 0x100 | ((r5 & 0xffffff00) & 0xffff00ff);
    t1 = (u32)sub_2E88E0(r0, fr + 0x44, 0, 0x4000);
    *G<u32>(r0 + 0x35c) = t1;
    t2 = (u32)sub_2D8BD8(t1, 0);
    t3 = (u32)sub_2E88E0(r0, fr + 0x30, 0, 0);
    *G<u32>(r0 + 0x360) = t3;
    t4 = (u32)sub_2D8BD8(t3, 0);
    t5 = (u32)sub_2E88E0(r0, fr + 0x1c, 0, 0);
    *G<u32>(r0 + 0x364) = t5;
    t6 = (u32)sub_2D8BD8(t5, 0);
    t7 = *G<float>(r0 + 0x35c);
    *G<u32>(fr + 0) = 0x4c7618;
    *G<float>(fr + 8) = t7;
    *G<u32>(fr + 0xc) = 0;
    t9 = (u32)sub_2E9824(*G<u32>(f2u(t7) + 4), 0x25dff8, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t12 = xr.s3;
    *G<u32>(fr + 0xc) = t9;
    t13 = (u32)sub_2E9750(fr + 0x5c, fr + 0);
    *G<float>(fr + 0x64) = -0.30000001192092896f;
    *G<u32>(fr + 0) = 0x4c7618;
    *G<float>(fr + 8) = t7;
    *G<u32>(fr + 0xc) = 0;
    t16 = (u32)sub_2E9824(*G<u32>(f2u(t7) + 4), 0x25dff8, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, t12);
    *G<u32>(fr + 0xc) = t16;
    t20 = (u32)sub_317A5C(fr + 0, fr + 0x5c);
    *G<u32>(fr + 0) = 0x4c7618;
    *G<float>(fr + 8) = t7;
    *G<u32>(fr + 0xc) = 0;
    t23 = (u32)sub_2E9824(*G<u32>(f2u(t7) + 4), 0x25e008, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t26 = xr.s3;
    *G<u32>(fr + 0xc) = t23;
    t27 = (u32)sub_2E9750(fr + 0x5c, fr + 0);
    *G<float>(fr + 0x64) = 0.10000000149011612f;
    *G<u32>(fr + 0) = 0x4c7618;
    *G<float>(fr + 8) = t7;
    *G<u32>(fr + 0xc) = 0;
    t30 = (u32)sub_2E9824(*G<u32>(f2u(t7) + 4), 0x25e008, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, t26);
    *G<u32>(fr + 0xc) = t30;
    t34 = (u32)sub_317A5C(fr + 0, fr + 0x5c);
    return t34;
}

// 0x25e010: machine-generated draft
// not decompiled yet: sub_2AB928, sub_309A20, sub_322234
GFUNC(0x25e010, u32, sub_25E010, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t12{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t4{}, t5{}, t6{}, t7{}, t9{};
    bool cnd_25e010{}, cnd_25e0dc{}, cnd_25e0ec{}, cnd_25e134{}, cnd_25e160{}, cnd_25e180{};
    const Frame fr(72);   // 72 bytes of locals
    *G<u32>(r0 + 0x50c) = 0;
    t1 = (u32)sub_322234(r0 + 0x3d4, 0x138);
    t2 = xr.r1;
    t4 = *G<u32>(*G<u32>(0x4ec440) + 0x950);
    if (t4 != 0) { t5 = *G<u32>(t4); }
    t6 = ((((t4 == 0) ? 0 : ((t4 != 0) ? t5 : r6)) > 0) ? (fr + 4) : r10);
    cnd_25e010 = ((t4 == 0) ? 0 : ((t4 != 0) ? t5 : r6)) <= 0;
    r8 = 0;
    r7 = r0;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r9 = 0x4ec440;
    r4 = 0;
    r11 = ((((t4 == 0) ? 0 : ((t4 != 0) ? t5 : r6)) > 0) ? 0x530640 : r11);
    r10 = t6;
    r0 = t4;
    r6 = ((t4 == 0) ? 0 : ((t4 != 0) ? t5 : r6));
    if (!(cnd_25e010)) {
    L_25e05c:
        t7 = *G<u32>(r9);
        t9 = *G<u32>(*G<u32>(t7 + 0x950));
        if (t9 > r4) { *G<u32>(t7 + 0x958) = r4; }
        if (t9 > r4) { *G<u8>(t7 + 0x960) = ((t9 > r4) ? 1 : t9); }
        t10 = (u32)sub_309A20(t7 + 0x94c, ((t9 <= r4) ? 0xffffffff : r4));
        *G<u32>(t7 + 0x95c) = t10;
        t12 = *G<u32>(t10);
        *G<u32>(fr + 0x14) = r8;
        *G<u32>(fr + 8) = r8;
        *G<u8>(fr + 4) = r8;
        *G<u32>(fr + 0) = r10;
        t14 = (u32)sub_2AB928(*G<u32>(r11), t12 & 0xff, fr + 0x14, fr + 8, 0.0f, 0.0f, *G<u32>(fr + 0));
        t15 = *G<u32>(fr + 0x14);
        r0 = t14;
        r1 = 0;
        r5 = t7 + 0x94c;
        r2 = 0;
        r14 = 0;
        r3 = t15;
        if (t15 != 0) {
            r0 = (((r3 == 0x51) || (r3 == 0x52)) ? 0x51 : r3);
            if (!((r3 == 0x51) || (r3 == 0x52))) {
                cnd_25e0dc = (r0 == 0x57) || (r0 == 0x58);
                r0 = (((r0 == 0x57) || (r0 == 0x58)) ? 0x57 : r0);
                if (!(cnd_25e0dc)) {
                    cnd_25e0ec = (r0 == 0x5b) || (r0 == 0x5c);
                    r0 = (((r0 == 0x5b) || (r0 == 0x5c)) ? 0x5b : r0);
                    if (!(cnd_25e0ec)) {
                        r0 = (((r0 == 0x59) || (r0 == 0x5d)) ? 0x59 : r0);
                    }
                }
            }
            t16 = *G<u32>(r7 + 0x50c);
            r12 = t16;
            if (t16 != 0) {
                r1 = r12 & 1;
                r2 = 0;
                if ((r12 & 1) > 0) {
                L_25e124:
                    t17 = *G<u32>((r7 + (r2 << 2)) + 0x3d4);
                    r5 = t17;
                    if (t17 == r0) goto L_25e180;
                    cnd_25e134 = r1 > (r2 + 1);
                    r2 = r2 + 1;
                    if (cnd_25e134) goto L_25e124;
                }
                if (r12 > r1) {
                L_25e148:
                    t18 = *G<u32>((r7 + (r1 << 2)) + 0x3d4);
                    if (t18 != r0) { t19 = *G<u32>((r7 + (r1 << 2)) + 0x3d8); }
                    r2 = ((t18 != r0) ? t19 : (r7 + (r1 << 2)));
                    r5 = t18;
                    if ((t18 == r0) || (((t18 != r0) ? t19 : (r7 + (r1 << 2))) == r0)) goto L_25e180;
                    cnd_25e160 = r12 > (r1 + 2);
                    r1 = r1 + 2;
                    if (cnd_25e160) goto L_25e148;
                }
            }
            *G<u32>((r7 + (r12 << 2)) + 0x3d4) = r3;
            t20 = *G<u32>(r7 + 0x50c);
            *G<u32>(r7 + 0x50c) = t20 + 1;
            r0 = t20 + 1;
        }
    L_25e180:
        cnd_25e180 = (r4 + 1) < r6;
        r4 = r4 + 1;
        if (cnd_25e180) goto L_25e05c;
    }
    return r0;
}

// 0x25e19c: machine-generated draft
// not decompiled yet: sub_2D7314, sub_2D8BD8, sub_2EE220, sub_2EE344, sub_2F5220, sub_303084, sub_303094, sub_303E90, sub_304378, sub_304448, sub_304688, sub_305C8C, sub_307B84, sub_3095D4, sub_309828, sub_320AB0, sub_320DD4
GFUNC(0x25e19c, u32, sub_25E19C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t11{}, t13{}, t14{}, t15{}, t16{}, t17{}, t19{}, t2{}, t20{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t31{}, t32{}, t34{}, t35{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t44{}, t46{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t55{}, t56{}, t58{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_25e19c{};
    const Frame fr(216);   // 216 bytes of locals
    t2 = (u32)sub_320AB0(*G<u32>(0x540af8));
    cnd_25e19c = ((t2 != 0x3c) ? 0 : ((t2 == 0x3c) ? 1 : r7)) != 0;
    r4 = r0;
    r8 = 0x540af8;
    r1 = 0;
    r14 = 0;
    r7 = ((t2 != 0x3c) ? 0 : ((t2 == 0x3c) ? 1 : r7));
    r0 = t2;
    if (!(cnd_25e19c)) {
        t4 = (u32)sub_305C8C(*G<u32>(r8), 0x3c);
        r0 = t4;
        r1 = 0;
        r2 = 0;
        r14 = 0;
    }
    t5 = *G<u32>(r4 + 0x14);
    r0 = t5;
    if (t5 == 0) {
        t6 = *G<u32>(r4 + 0xc);
        *G<u32>(r4 + 0xc) = t6 & 0xfffffffe;
        r1 = t6 & 0xfffffffe;
    }
    *G<u32>(r4 + 0x14) = r0 + 1;
    t7 = (u32)sub_307B84(fr + 0xc, 0, 1);
    t8 = (u32)sub_304448(fr + 0xc);
    *G<float>(fr + 0xa8) = 168.0f;
    *G<float>(fr + 0xac) = 35.0f;
    *G<float>(fr + 0xb0) = 0.0f;
    *G<float>(fr + 0) = 168.0f;
    *G<float>(fr + 4) = 35.0f;
    *G<float>(fr + 8) = 1000.0f;
    t9 = (u32)sub_304378(fr + 0xc, fr + 0, fr + 0xa8, 0x5b8c20);
    t11 = (u32)sub_309828(r4);
    t13 = *G<u32>(*G<u32>(r4 + 0x3b8) + 0xe0);
    t14 = *G<u32>(t13);
    r0 = t13;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t14;
    if (t14 != 0) {
        t15 = *G<u8>(r4 + 0x22c);
        r1 = t15;
        r0 = r4 + 0x228;
        if (t15 == 1) {
            *G<u32>(r0 + 0xa4) = r5;
            t16 = *G<u32>(r0);
            *G<u32>(r0) = (t16 & 0xfffffff9) | 1;
            r1 = (t16 & 0xfffffff9) | 1;
        }
    }
    t17 = *G<u32>(r4 + 0x228);
    *G<u32>(r4 + 0x228) = t17 | 8;
    t19 = (u32)sub_2D8BD8(*G<u32>(r4 + 0x368), ((r5 == 0) ? 0 : ((r5 != 0) ? 1 : (t17 | 8))));
    t20 = *G<u32>(r4 + 0x228);
    *G<u32>(r4 + 0x228) = ((r5 == 0) ? (t20 | 0x10) : (t20 & 0xffffffef));
    t22 = (u32)sub_320DD4(*G<u32>(0x5408e8));
    t23 = *G<u32>(r4 + 0x14);
    *G<u32>(r4 + 0x14) = t23 - 1;
    r0 = t23 - 1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = 0x5408e8;
    if (t23 == 1) {
        t24 = *G<u32>(r4 + 0xc);
        *G<u32>(r4 + 0xc) = t24 | 1;
        r0 = t24 | 1;
    }
    r10 = 0x540a10;
    r9 = 0x5b1d60;
    r11 = 0x540948;
L_25e2e8:
    t25 = *G<u8>(r4 + 0x3a8);
    r0 = t25;
    if (t25 == 0) goto L_25e350;
    t26 = (u32)sub_2F5220(0, 0, 0, 0, 0.10000000149011612f);
    t27 = *G<u32>(r10);
    t28 = (u32)sub_303094(t27, 9);
    if (t28 != 0) { t29 = (u32)sub_303084(0, t28, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    t31 = (u32)sub_2EE344(fr + 0xc);
    t32 = (u32)sub_2EE220(fr + 0xc, 0, 0, 0, 0.0f, 0.0f);
    r0 = (u32)(s32)(s8)r7;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t27;
    if ((u32)(s32)(s8)r7 != 0) goto L_25e348;
L_25e33c:
    t34 = (u32)sub_305C8C(*G<u32>(r8), 0x1e);
    r0 = t34;
    r1 = 0;
    r2 = 0;
    r14 = 0;
L_25e348:
    return r0;
L_25e350:
    t35 = *G<u32>(r4 + 0x3b0);
    r5 = t35;
    if (t35 != 0) {
        t37 = (u32)sub_303094(*G<u32>(r10), 9);
        r0 = t37;
        r1 = 9;
        r2 = 0;
        r14 = 0;
        r6 = t37;
        if (t37 != 0) goto L_25e3ec;
    } else {
        t38 = *G<u32>(r9);
        r0 = t38;
        if (t38 == 0) goto L_25e428;
        *G<u32>(r9) = 0;
        t39 = *G<u32>(r10);
        t40 = (u32)sub_303094(t39, 9);
        if (t40 != 0) { t41 = (u32)sub_303084(0, t40, 0, r3, f0, f1, 0, 0, f2, f3); }
        if (t40 != 0) { t42 = xr.r1; }
        r0 = ((t40 != 0) ? t41 : ((t40 != 0) ? t39 : t40));
        r5 = t39;
        r1 = ((t40 != 0) ? t42 : t40);
        r2 = 0;
        r14 = 0;
        goto L_25e428;
    }
    t44 = (u32)sub_303E90(*G<u32>(r10), 9);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    t46 = (u32)sub_304688(*G<u32>(r10), 9, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    *G<u32>(r9) = 0;
    r0 = t46;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = t46;
L_25e3ec:
    t48 = *G<u32>(r9);
    r0 = t48;
    if (t48 != r5) {
        *G<u32>(r9) = r5;
        t49 = (u32)sub_2D7314(r6, 0, r2, r3, f0, f1);
        *G<u8>(r6 + 0x399) = 0;
        *G<u32>(fr + 8) = 0;
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        t50 = (u32)sub_3095D4(r6, r5, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t51 = xr.r1;
        r0 = t50;
        r1 = t51;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_25e428:
    t52 = *G<u32>(r4 + 0x14);
    r0 = t52;
    if (t52 == 0) {
        t53 = *G<u32>(r4 + 0xc);
        *G<u32>(r4 + 0xc) = t53 | 1;
        r0 = t53 | 1;
    }
    t55 = *G<u32>(*G<u32>(r11) + 0x18);
    r0 = t55;
    if ((t55 + 1) != 0) {
        t56 = (u32)sub_2EE220(fr + 0xc, 0, r2, r3, f0, f1);
        r0 = (u32)(s32)(s8)r7;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if ((u32)(s32)(s8)r7 != 0) goto L_25e348;
        goto L_25e33c;
    }
    t58 = (u32)sub_320DD4(*G<u32>(0x5408e8));
    r0 = t58;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_25e2e8;
}

// 0x25e4ac: machine-generated draft
// not decompiled yet: sub_2E804C
GFUNC(0x25e4ac, u32, sub_25E4AC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_2E804C(r0, r1);
    *G<u32>(t1) = 0x4cc63c;
    *G<u8>(t1 + 0x3a8) = 0;
    *G<u32>(t1 + 0x3ac) = 0;
    *G<u32>(t1 + 0x3b0) = 0;
    *G<u32>(t1 + 0x3b4) = 0;
    *G<u32>(t1 + 0x3bc) = 0;
    *G<u32>(t1 + 0x3c0) = 0x4c8048;
    *G<u8>(t1 + 0x3c8) = *G<u8>(t1 + 0x3c8) & 0xfffffffc;
    *G<u32>(t1 + 0x3cc) = 0;
    *G<u32>(t1 + 0x3c0) = 0x4cd5d0;
    *G<float>(t1 + 0x3d0) = 0.0f;
    *G<u32>(0x540a80) = 0;
    *G<u8>(t1 + 0x538) = 0;
    *G<u32>(t1 + 0x534) = 0;
    return t1;
}

// 0x25e524: machine-generated draft
// not decompiled yet: sub_2E7E9C, sub_2FF170, sub_321AB0, sub_322B4C
GFUNC(0x25e524, u32, sub_25E524, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t11{}, t12{}, t13{}, t14{}, t2{}, t3{}, t4{}, t5{}, t6{}, t8{}, t9{};
    float t10{};
    *G<u32>(r0) = 0x4cc63c;
    t2 = (u32)sub_322B4C(*G<u32>(r0 + 0x394), 0, 0, r3);
    t3 = *G<u32>(r0 + 0x3b4);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = 0;
    r0 = t3;
    if (t3 != 0) {
        t4 = (u32)sub_321AB0(r0, 0, 0, r3);
        t5 = xr.r1;
        *G<u32>(r4 + 0x3b4) = r5;
        r0 = t4;
        r1 = t5;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t6 = *G<u32>(r4 + 0x3bc);
    r0 = t6;
    if (t6 != 0) {
        *G<u32>(r4 + 0x3cc) = r5;
        t8 = (u32)sub_2FF170(*G<u32>(0x540898), r0, r2, r3, f0, f1, 0, 0, f2, f3);
        t9 = xr.r1;
        t10 = xr.s1;
        *G<u32>(r4 + 0x3bc) = r5;
        r1 = t9;
        r0 = t8;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f1 = t10;
    }
    r2 = r4 + 0x3c0;
    if ((r4 + 0x3c0) != 0) {
        t11 = *G<u32>(r4 + 0x318);
        r0 = t11;
        r1 = 0;
        if (t11 != 0) {
        L_25e590:
            if (r0 != r2) {
                t12 = *G<u32>(r0 + 4);
                r1 = r0;
                r0 = t12;
                if (t12 != 0) goto L_25e590;
            } else {
                if (r0 != 0) {
                    t13 = *G<u32>(r0 + 4);
                    if (r1 == 0) { *G<u32>(r4 + 0x318) = t13; }
                    if (r1 != 0) { *G<u32>(r1 + 4) = t13; }
                    *G<u32>(r0 + 4) = r5;
                    r2 = t13;
                }
            }
        }
    }
    *G<u32>(0x540a80) = 0x34;
    t14 = (u32)sub_2E7E9C(r4, 0, 0, r3, f0, f1);
    return sub_321AB0(t14, 0, 0, 0);
}

// 0x25e5f4: machine-generated draft
// not decompiled yet: sub_2AB34C, sub_2D8598, sub_2D8698, sub_2D8FB8, sub_2D9480, sub_2D95BC, sub_2D96CC, sub_2D97B8, sub_2D9914, sub_2E8678, sub_2E88E0, sub_2E970C, sub_2E9750, sub_2E9824, sub_2F7DC4, sub_303094, sub_309A20, sub_317FC8, sub_320C24
GFUNC(0x25e5f4, u32, sub_25E5F4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t102{}, t103{}, t104{}, t106{}, t11{}, t111{}, t112{}, t115{}, t116{}, t117{}, t119{}, t12{}, t120{}, t122{}, t123{}, t124{}, t125{}, t126{}, t127{}, t128{}, t129{}, t13{}, t130{}, t131{}, t132{}, t134{}, t139{}, t14{}, t140{}, t141{}, t142{}, t144{}, t148{}, t149{}, t15{}, t154{}, t155{}, t157{}, t158{}, t159{}, t16{}, t160{}, t162{}, t17{}, t18{}, t2{}, t20{}, t21{}, t22{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t41{}, t45{}, t47{}, t48{}, t49{}, t5{}, t52{}, t54{}, t6{}, t60{}, t61{}, t63{}, t64{}, t65{}, t67{}, t69{}, t7{}, t71{}, t72{}, t75{}, t76{}, t77{}, t78{}, t79{}, t8{}, t81{}, t82{}, t84{}, t85{}, t86{}, t87{}, t9{}, t90{}, t91{}, t92{}, t94{}, t95{}, t96{}, t98{};
    float t108{}, t109{}, t147{}, t163{}, t164{}, t165{}, t166{}, t43{}, t44{}, t56{}, t57{}, t58{}, t59{};
    bool cnd_25eb58{};
    const Frame fr(152);   // 152 bytes of locals
    *G<u32>(fr + 4) = 0x6ce19400;
    *G<u32>(fr + 8) = 0x25e9ac;
    *G<u32>(fr + 0xc) = 0x6000;
    *G<u16>(fr + 0x10) = 0;
    *G<u8>(fr + 0x12) = 1;
    *G<u8>(fr + 0x13) = 6;
    *G<u8>(fr + 0x14) = 0;
    *G<u8>(fr + 0x15) = 1;
    t1 = (u32)sub_2E88E0(r0, fr + 4, 0, 0);
    *G<u32>(r0 + 0x35c) = t1;
    t2 = *G<u32>(t1 + 8);
    r4 = r0;
    r5 = fr + 4;
    r8 = 0x25e9ac;
    r3 = 0;
    r2 = 0;
    r1 = t1;
    r14 = 0;
    r0 = t2;
    if (t2 != 0) {
        t3 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t3 & 0xfffffffe;
        r2 = t3 & 0xfffffffe;
    }
    t4 = *G<u32>(r1 + 0xc);
    r0 = t4;
    if (t4 != 0) {
        t5 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t5 & 0xfffffffe;
        r1 = t5 & 0xfffffffe;
    }
    *G<u32>(fr + 4) = 0x21b08c00;
    *G<u32>(fr + 8) = 0x25e9c0;
    *G<u32>(fr + 0xc) = 0;
    *G<u16>(fr + 0x10) = 0;
    *G<u8>(fr + 0x12) = 1;
    *G<u8>(fr + 0x13) = 6;
    *G<u8>(fr + 0x14) = 0;
    *G<u8>(fr + 0x15) = 1;
    t6 = (u32)sub_2E88E0(r4, fr + 4, 0, 0x25e9c0);
    *G<u32>(r4 + 0x360) = t6;
    t7 = *G<u32>(t6 + 8);
    r2 = 0;
    r1 = t6;
    r7 = 0;
    r3 = 0;
    r8 = 0;
    r0 = t7;
    r14 = 0;
    if (t7 != 0) {
        t8 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t8 & 0xfffffffe;
        r2 = t8 & 0xfffffffe;
    }
    t9 = *G<u32>(r1 + 0xc);
    r0 = t9;
    if (t9 != 0) {
        t10 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t10 & 0xfffffffe;
        r1 = t10 & 0xfffffffe;
    }
    t11 = *G<u32>(r4 + 0x360);
    *G<u32>(fr + 0) = 0x25e9d8;
    t12 = (u32)sub_2D8598(r4 + 0x228, r4, t11, 0x25e9cc, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
    *G<u32>(r4 + 0x30c) = 0x25edf4;
    *G<u32>(r4 + 0x310) = r4;
    t13 = *G<u32>(0x25e9e8);
    t14 = *G<u32>(0x25e9ec);
    t15 = *G<u32>(0x25e9f0);
    *G<u32>(fr + 0x2c) = t13;
    *G<u32>(fr + 0x30) = t14;
    *G<u32>(fr + 0x34) = t15;
    t16 = *G<u32>(0x25e9f4);
    t17 = *G<u32>(0x25e9f8);
    t18 = *G<u32>(0x25e9fc);
    *G<u32>(fr + 0x6c) = *G<u32>(0x25ea00);
    *G<u32>(fr + 0x60) = t16;
    *G<u32>(fr + 0x64) = t17;
    *G<u32>(fr + 0x68) = t18;
    t20 = *G<u32>(0x25ea04);
    t21 = *G<u32>(0x25ea08);
    t22 = *G<u32>(0x25ea0c);
    *G<u32>(fr + 0x5c) = *G<u32>(0x25ea10);
    *G<u32>(fr + 0x50) = t20;
    *G<u32>(fr + 0x54) = t21;
    *G<u32>(fr + 0x58) = t22;
    t25 = (u32)sub_303094(*G<u32>(0x540a10), 0x51);
    t26 = *G<u32>(t25 + 0x370);
    t27 = *G<u32>(r4 + 0x3a8);
    t28 = *G<u32>(t26);
    if (t28 > t27) { *G<u32>(t25 + 0x378) = t27; }
    if (t28 > t27) { *G<u8>(t25 + 0x380) = 1; }
    t29 = (u32)sub_309A20(t25 + 0x36c, ((t28 <= t27) ? 0xffffffff : t27));
    t30 = xr.r1;
    *G<u32>(t25 + 0x37c) = t29;
    *G<u32>(fr + 0x14) = 0x4c7618;
    r2 = 0;
    r0 = 0x4c7618;
    r3 = t22;
    r1 = t30;
    r12 = t18;
    r14 = 0;
    r5 = 0;
    r6 = 1;
    r10 = t29;
L_25e7a4:
    t31 = *G<u32>((r10 + (r5 << 3)) + 8);
    r0 = r10 + (r5 << 3);
    r8 = t31;
    if (t31 != 0) {
        t33 = (u32)sub_320C24(0x7c, 0, 0, r3);
        t34 = xr.r1;
        if (t33 != 0) { t35 = (u32)sub_2E970C(t33); }
        r1 = t34;
        r0 = ((t33 != 0) ? t35 : t33);
        r2 = 0;
        r3 = r4 + 0x224;
        r14 = 0;
        r6 = ((t33 != 0) ? t35 : t33);
        if (((t33 != 0) ? t35 : t33) != 0) {
            t36 = *G<u32>(r3);
            if (t36 == 0) { *G<u32>(r0) = ((t36 == 0) ? 0 : r2); }
            r1 = t36;
            r2 = ((t36 == 0) ? 0 : r2);
            if (t36 != 0) {
                if (r1 == r0) goto L_25e830;
                t37 = *G<u32>(r1);
                r2 = t37;
                if (t37 != 0) {
                L_25e800:
                    if (r2 == r0) goto L_25e830;
                    t38 = *G<u32>(r2);
                    r1 = r2;
                    r2 = t38;
                    if (t38 != 0) goto L_25e800;
                }
                *G<u32>(r0) = 0;
                if (r1 != 0) { *G<u32>(r1) = r6; }
                r2 = 0;
                if (r1 != 0) goto L_25e830;
            }
            *G<u32>(r3) = r6;
        }
    L_25e830:
        t39 = *G<u32>(r4 + 0x35c);
        *G<u32>(r6 + 0x20) = t39;
        t41 = (u32)sub_2E9824(*G<u32>(t39 + 4), fr + 0x2c, 0, 0, f0, f1, 0, 0, f2, f3);
        t43 = xr.s2;
        t44 = xr.s3;
        *G<u32>(r6 + 0x24) = t41;
        t45 = *G<u32>(r6 + 4);
        *G<u32>(r6 + 0x70) = 0x34;
        *G<u32>(r6 + 4) = t45 | 2;
        *G<u32>(r6 + 0x78) = r5;
        *G<u32>(r6 + 4) = (t45 | 2) | 1;
        *G<u32>(r6 + 8) = 0x25ee74;
        *G<u32>(r6 + 0xc) = r4;
        *G<u32>(fr + 0) = 1;
        t47 = (u32)sub_2D9914(*G<u32>(r4 + 0x35c), fr + 0x60, 0x25e9b8, 1, 0.0f, 0.0f, *G<u32>(fr + 0), 0, t43, t44);
        *G<u32>(fr + 0x24) = 0xa;
        *G<u32>(fr + 0) = 0;
        t48 = (u32)sub_317FC8(t47 + 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t49 = *G<u32>(t47 + 0x14);
        t52 = vcallx(t49, 4, *G<u32>(*G<u32>(t49) + 0x10), 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
        t59 = xr.s3;
        t58 = xr.s2;
        t57 = xr.s1;
        t56 = xr.s0;
        *G<u32>(fr + 8) = *G<u32>(fr + 0);
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        t54 = *G<u32>(t47 + 0x14);
        t60 = (u32)sub_2D97B8(t47 + 0x18, t54, *G<u32>(fr + 0x24), r8, t56, t57, *G<u32>(fr + 0), *G<u32>(fr + 4), t58, t59, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t61 = *G<u8>(t47 + 0x11c);
        r0 = t61;
        r1 = 0;
        r7 = t47;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r9 = 0;
        r11 = 0;
        if (t61 != 0) {
            t63 = (u32)sub_2D96CC(*G<u32>(r7 + 8), r7);
            *G<u8>(r7 + 0x11c) = 0;
            r0 = 0;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        *G<u8>(r7 + 0x44) = 3;
        t64 = (u32)sub_2D95BC(r7, 0x13);
        t65 = (u32)sub_2D9480(r7, 1);
        *G<u32>((r4 + (r5 << 2)) + 0x380) = r7;
        *G<u32>(fr + 0) = 1;
        t67 = (u32)sub_2D9914(*G<u32>(r4 + 0x35c), fr + 0x50, 0x25e9b8, 1, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
        *G<u32>(fr + 0x24) = 2;
        t69 = (u32)sub_2F7DC4(0, r8, 1);
        *G<u32>(fr + 0x20) = t69;
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 0x28) = 0;
        t71 = (u32)sub_317FC8(t67 + 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t72 = *G<u32>(t67 + 0x14);
        t75 = vcallx(t72, 4, *G<u32>(*G<u32>(t72) + 0x10), 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
        t166 = xr.s3;
        t165 = xr.s2;
        t164 = xr.s1;
        t163 = xr.s0;
        t76 = *G<u32>(fr + 0x28);
        t77 = *G<u32>(fr + 0);
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 8) = t76;
        *G<u32>(fr + 4) = t77;
        r0 = t76;
        r1 = t77;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t163;
        f1 = t164;
        f2 = t165;
        f3 = t166;
        r9 = r4 + (r5 << 2);
        r7 = t67;
        r11 = 0;
        goto L_25ea24;
    L_25ea24:
        t78 = *G<u32>(r7 + 0x14);
        t79 = *G<u32>(fr + 0x24);
        t81 = (u32)sub_2D97B8(r7 + 0x18, t78, t79, *G<u32>(fr + 0x20), f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t82 = *G<u8>(r7 + 0x11c);
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r0 = t82;
        r14 = 0;
        if (t82 != 0) {
            t84 = (u32)sub_2D96CC(*G<u32>(r7 + 8), r7);
            *G<u8>(r7 + 0x11c) = 0;
            r0 = 0;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        *G<u8>(r7 + 0x44) = 3;
        t85 = (u32)sub_2D95BC(r7, 0x13);
        t86 = (u32)sub_2D9480(r7, 1);
        t87 = (u32)sub_2D8698(r7, 2);
        t90 = (u32)sub_2F7DC4(0, r8, 1);
        t91 = xr.r1;
        r0 = t90;
        r1 = t91;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t90 == 0) {
            t92 = (u32)sub_2D8FB8(r7, 0x80, 0, r3, f0, f1);
            t94 = (u32)sub_2D8FB8(*G<u32>(r9 + 0x380), 0x80, 0, 0, 0.0f, 0.0f);
            t95 = *G<u32>(fr + 0x14);
            t96 = *G<u32>(r4 + 0x35c);
            *G<u32>(fr + 0x40) = t95;
            *G<u32>(fr + 0x48) = t96;
            *G<u32>(fr + 0x4c) = 0;
            t98 = (u32)sub_2E9824(*G<u32>(t96 + 4), fr + 0x2c, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            *G<u32>(fr + 0x4c) = t98;
            t102 = (u32)sub_2D8FB8(fr + 0x40, 0x80, 0, 0, 0.0f, 0.0f);
            *G<u32>(r6 + 0x70) = 0x35;
            *G<u32>(r6 + 8) = 0;
            *G<u32>(r6 + 0xc) = 0;
            t103 = *G<u32>(r6 + 4);
            *G<u32>(r6 + 4) = t103 | 4;
            r1 = 0;
            r0 = t103 | 4;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r11 = 0;
            r8 = fr + 0x40;
        }
        if (r5 == 0) { *G<u32>(r4 + 0x364) = r6; }
        *G<u32>(r9 + 0x36c) = r6;
        *G<u32>(r9 + 0x394) = r7;
        r9 = r9 + 0x36c;
        r11 = r6;
    } else {
        t104 = *G<u32>(r4 + 0x35c);
        t106 = (u32)sub_2E9824(*G<u32>(t104 + 4), fr + 0x2c, 0, 0, f0, f1, 0, 0, f2, f3);
        t108 = xr.s2;
        t109 = xr.s3;
        *G<u8>(t106 + 0xb7) = *G<u8>(t106 + 0xb7) & 0xfe;
        t111 = *G<u32>(t104 + 4);
        t112 = *G<u8>(t111 + 0x1cf);
        *G<u8>(t111 + 0x1cf) = t112 | 4;
        r6 = t104;
        r1 = t112 | 4;
        r0 = t111;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f2 = t108;
        f3 = t109;
    }
    *G<u8>(fr + 0x33) = *G<u8>(fr + 0x33) + 1;
    *G<u8>(fr + 0x67) = *G<u8>(fr + 0x67) + 1;
    t115 = *G<u8>(fr + 0x57);
    *G<u8>(fr + 0x57) = t115 + 1;
    cnd_25eb58 = (s32)(r5 + 1) < (s32)5;
    r0 = t115 + 1;
    r5 = r5 + 1;
    if (cnd_25eb58) goto L_25e7a4;
    t116 = *G<u8>(r11 + 0x28);
    t117 = *G<u32>(r4 + 0x364);
    r3 = t116;
    r0 = t117;
    r2 = 0x80;
    r1 = r11 + 0x28;
    if (t116 < 8) {
        if (r0 != 0) {
            *G<u32>((r1 + (r3 << 3)) + 4) = r2;
            *G<u32>((r1 + (*G<u8>(r1) << 3)) + 8) = r0;
            t119 = *G<u8>(r1);
            *G<u8>(r1) = t119 + 1;
            r12 = r1 + (r3 << 3);
            r2 = t119 + 1;
        }
    }
    if (r0 != 0) {
        t120 = *G<u8>(r0 + 0x28);
        r2 = t120;
        r0 = r0 + 0x28;
        r1 = 0x40;
        if (t120 < 8) {
            *G<u32>((r0 + (r2 << 3)) + 4) = r1;
            *G<u32>((r0 + (*G<u8>(r0) << 3)) + 8) = r11;
            t122 = *G<u8>(r0);
            *G<u8>(r0) = t122 + 1;
            r2 = r0 + (r2 << 3);
            r1 = t122 + 1;
        }
    }
    t123 = *G<u32>(0x25edd8);
    t124 = *G<u32>(0x25eddc);
    t125 = *G<u32>(0x25ede0);
    *G<u32>(fr + 0x24) = t123;
    *G<u32>(fr + 0x28) = t124;
    *G<u32>(fr + 0x2c) = t125;
    t126 = (u32)sub_320C24(0x7c, 0, 0, fr + 0x24);
    t127 = xr.r1;
    r2 = 0;
    r3 = 0;
    r0 = t126;
    r1 = t127;
    r14 = 0;
    if (t126 != 0) {
        t128 = (u32)sub_2E970C(r0);
        r1 = 0;
        r3 = 0;
        r14 = 0;
        r0 = t128;
        if (t128 != 0) {
            t129 = *G<u32>(r4 + 0x224);
            if (t129 == 0) { *G<u32>(r0) = ((t129 == 0) ? 0 : r3); }
            r1 = t129;
            r3 = ((t129 == 0) ? 0 : r3);
            if (t129 != 0) {
                if (r1 == r0) goto L_25ec8c;
                t130 = *G<u32>(r1);
                r2 = t130;
                if (t130 != 0) {
                L_25ec5c:
                    if (r2 == r0) goto L_25ec8c;
                    t131 = *G<u32>(r2);
                    r1 = r2;
                    r2 = t131;
                    if (t131 != 0) goto L_25ec5c;
                }
                *G<u32>(r0) = 0;
                if (r1 != 0) { *G<u32>(r1) = r0; }
                r3 = 0;
                if (r1 != 0) goto L_25ec8c;
            }
            *G<u32>(r4 + 0x224) = r0;
        }
    }
L_25ec8c:
    *G<u32>(r0 + 8) = 0x25ee68;
    *G<u32>(r0 + 0xc) = r4;
    t132 = *G<u32>(r4 + 0x35c);
    *G<u32>(r0 + 0x20) = t132;
    t134 = (u32)sub_2E9824(*G<u32>(t132 + 4), fr + 0x24, 0, 0, f0, f1, 0, 0, f2, f3);
    *G<u32>(r0 + 0x24) = t134;
    *G<u32>(r0 + 4) = *G<u32>(r0 + 4) | 2;
    *G<u32>(r0 + 0x70) = 0x36;
    t139 = (u32)sub_320C24(0x4c, 0, 0, 0);
    t140 = xr.r1;
    r1 = t140;
    r2 = 0;
    r5 = r0;
    r3 = 0;
    r14 = 0;
    r7 = r0;
    r0 = t139;
    if (t139 != 0) {
        t141 = *G<u32>(r4 + 0x35c);
        *G<u32>(r0) = 0x4cc7cc;
        *G<u32>(r0 + 8) = 0x4c92d8;
        *G<u32>(r0 + 0xc) = 0;
        *G<u8>(r0 + 0x2c) = 0;
        t142 = *G<u32>(fr + 0x14);
        *G<u32>(r0 + 0x38) = t141;
        *G<u32>(r0 + 0x3c) = 0;
        *G<u32>(r0 + 0x30) = t142;
        t144 = (u32)sub_2E9824(*G<u32>(t141 + 4), fr + 0x24, 0, 0, f0, f1, 0, 0, f2, f3);
        t147 = xr.s3;
        *G<u32>(r0 + 0x3c) = t144;
        t148 = (u32)sub_2E9750(fr + 0x18, r0 + 0x30);
        t149 = xr.r1;
        *G<u32>(r0 + 0x40) = *G<u32>(fr + 0x18);
        *G<u32>(r0 + 0x44) = *G<u32>(fr + 0x1c);
        *G<u32>(r0 + 0x48) = *G<u32>(fr + 0x20);
        r3 = 0;
        r1 = t149;
        r5 = r0;
        r2 = 0;
        r14 = 0;
        f3 = t147;
        r6 = r0 + 0x40;
    }
    *G<u32>(r7 + 0x74) = r0;
    *G<u32>(r7 + 0x6c) = *G<u32>(0x5409ec);
    t154 = (u32)sub_320C24(0x88, 0, 0, r3);
    t155 = xr.r1;
    r0 = t154;
    r1 = t155;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t154 != 0) {
        t157 = (u32)sub_2AB34C(r0, *G<u32>(r4 + 0x35c), 1, 0, 0.0f, f1, 0, 0, f2, f3);
        r1 = 0;
        r2 = 0;
        r0 = t157;
        r3 = 0;
        r14 = 0;
    }
    t158 = (u32)sub_2E8678(r4, r0, 1, r3, f0, f1, 0, 0, f2, f3);
    t159 = (u32)sub_320C24(0x88, 0, 0, 0);
    t160 = xr.r1;
    r1 = t160;
    r2 = 0;
    r0 = t159;
    r3 = 0;
    r14 = 0;
    if (t159 != 0) {
        t162 = (u32)sub_2AB34C(r0, *G<u32>(r4 + 0x35c), 0, 0, 0.0f, f1, 0, 0, f2, f3);
        r1 = 0;
        r2 = 0;
        r0 = t162;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r4 + 0x320) = r0;
    *G<u8>(r4 + 0x3ac) = 0;
    return 0;
}

// 0x25edf4: machine-generated draft
// not decompiled yet: sub_2AB1FC, sub_303094, sub_309A20
GFUNC(0x25edf4, u32, sub_25EDF4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t10{}, t12{}, t2{}, t4{}, t5{}, t6{}, t7{}, t8{};
    t2 = *G<u32>(*G<u32>(r0 + 0x2cc) + 0x78);
    t4 = (u32)sub_303094(*G<u32>(0x540a10), 0x51);
    t5 = *G<u32>(t4 + 0x370);
    t6 = *G<u32>(r0 + 0x3a8);
    t7 = *G<u32>(t5);
    if (t7 > t6) { *G<u32>(t4 + 0x378) = t6; }
    if (t7 > t6) { *G<u8>(t4 + 0x380) = ((t7 > t6) ? 1 : t7); }
    t8 = (u32)sub_309A20(t4 + 0x36c, ((t7 <= t6) ? 0xffffffff : t6));
    *G<u32>(t4 + 0x37c) = t8;
    t10 = *G<u8>((t8 + (t2 << 3)) + 0xc);
    t12 = (u32)sub_303094(*G<u32>(0x540a10), 0x50);
    return sub_2AB1FC(t12, t10);
}

// 0x25ee68: machine-generated draft
GFUNC(0x25ee68, u32, sub_25EE68, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 0x3ac) = 2;
    return r0;
}

// 0x25ee74: machine-generated draft
GFUNC(0x25ee74, u32, sub_25EE74, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 0x3ac) = 1;
    return r0;
}

// 0x25ee80: machine-generated draft
// not decompiled yet: sub_1E9678, sub_1E978C, sub_1E9838, sub_1E98E4, sub_1E991C, sub_1E9964, sub_1E9978, sub_1EA57C, sub_2AB1FC, sub_2D8698, sub_2D8FB8, sub_2D9480, sub_2D95BC, sub_2D96CC, sub_2D97B8, sub_2E9824, sub_2F5220, sub_2F7DC4, sub_2FDFAC, sub_303094, sub_309828, sub_309A20, sub_317FC8, sub_320DD4, sub_40E1AC
GFUNC(0x25ee80, u32, sub_25EE80, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f1{}, f2{}, f3{}, f16{};
    u32 t1{}, t100{}, t102{}, t105{}, t106{}, t11{}, t111{}, t115{}, t116{}, t122{}, t123{}, t125{}, t128{}, t13{}, t130{}, t132{}, t133{}, t134{}, t135{}, t136{}, t137{}, t138{}, t14{}, t143{}, t145{}, t146{}, t147{}, t149{}, t15{}, t153{}, t154{}, t155{}, t157{}, t16{}, t161{}, t163{}, t164{}, t165{}, t166{}, t167{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t24{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t32{}, t34{}, t35{}, t37{}, t38{}, t4{}, t40{}, t41{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t5{}, t50{}, t52{}, t53{}, t55{}, t56{}, t58{}, t59{}, t6{}, t61{}, t62{}, t64{}, t66{}, t67{}, t68{}, t69{}, t70{}, t72{}, t74{}, t76{}, t78{}, t79{}, t8{}, t81{}, t83{}, t84{}, t85{}, t86{}, t87{}, t89{}, t9{}, t91{}, t92{}, t95{}, t99{};
    float t107{}, t108{}, t109{}, t110{}, t118{}, t119{}, t120{}, t121{};
    const Frame fr(112);   // 112 bytes of locals
    t1 = *G<u32>(r0 + 0x35c);
    t2 = *G<u32>(t1 + 8);
    r4 = r0;
    r1 = t1;
    f16 = 0.1599999964237213f;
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
    r0 = t6;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r8 = 0x540948;
    r9 = 0x5408e8;
    r7 = 0x540a10;
L_25eedc:
    t8 = (u32)sub_303094(*G<u32>(r7), 0x50);
    t9 = (u32)sub_40E1AC(t8);
    r1 = 0;
    r0 = t9;
    r2 = 0;
    r14 = 0;
    if (t9 != 0) {
        t11 = *G<u32>(*G<u32>(r8) + 0x18);
        r0 = t11;
        if ((t11 + 1) != 0) goto L_25f420;
        t13 = (u32)sub_320DD4(*G<u32>(r9));
        r0 = t13;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_25eedc;
    }
    t14 = *G<u8>(r4 + 0x22c);
    t15 = *G<u32>(r4 + 0x364);
    r2 = t14;
    r1 = t15;
    r0 = r4 + 0x228;
    if (t14 == 1) {
        *G<u32>(r0 + 0xa4) = r1;
        t16 = *G<u32>(r0);
        *G<u32>(r0) = (t16 & 0xfffffff9) | 1;
        r1 = (t16 & 0xfffffff9) | 1;
    }
    *G<u32>(r4 + 0x228) = *G<u32>(r4 + 0x228) | 8;
    t18 = *G<u32>(r4 + 0x360);
    t19 = *G<u32>(t18 + 8);
    r0 = t19;
    r2 = t18;
    if (t19 != 0) {
        t20 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t20 | 1;
        r1 = t20 | 1;
    }
    t21 = *G<u32>(r2 + 0xc);
    r0 = t21;
    if (t21 != 0) {
        t22 = *G<u16>(r0 + 4);
        *G<u16>(r0 + 4) = t22 | 1;
        r1 = t22 | 1;
    }
    t24 = *G<u32>(*G<u32>(r4 + 0x2cc) + 0x78);
    t26 = (u32)sub_303094(*G<u32>(r7), 0x51);
    t27 = *G<u32>(t26 + 0x370);
    t28 = *G<u32>(r4 + 0x3a8);
    t29 = *G<u32>(t27);
    if (t29 > t28) { *G<u32>(t26 + 0x378) = t28; }
    if (t29 > t28) { *G<u8>(t26 + 0x380) = 1; }
    t30 = (u32)sub_309A20(t26 + 0x36c, ((t29 <= t28) ? 0xffffffff : t28));
    *G<u32>(t26 + 0x37c) = t30;
    t32 = *G<u8>((t30 + (t24 << 3)) + 0xc);
    t34 = (u32)sub_303094(*G<u32>(0x540a10), 0x50);
    t35 = (u32)sub_2AB1FC(t34, t32);
    t37 = (u32)sub_303094(*G<u32>(0x540a10), 0x50);
    t38 = (u32)sub_1E991C(t37);
    t40 = (u32)sub_303094(*G<u32>(0x540a10), 0x50);
    t41 = (u32)sub_1E9838(t40, 0, 0, 0, 0.0f);
    t43 = (u32)sub_303094(*G<u32>(0x540a10), 0x50);
    t44 = (u32)sub_1E9678(t43, 0, 0, 0, 0.0f, 0.0f);
    t45 = *G<u8>(r4 + 0x3ac);
    r0 = t45;
    r1 = 0;
    r6 = 0x540a10;
    r2 = 0;
    r14 = 0;
    r5 = t32;
    r10 = 1;
    r3 = 0;
    if (t45 == 3) goto L_25f0b4;
    *G<u32>(fr + 0x28) = 0x4c7618;
    r0 = 0x4c7618;
L_25f050:
    t46 = *G<u8>(r4 + 0x3ac);
    r0 = t46;
    if (t46 != 0) {
        if (r0 == 1) goto L_25f118;
        if (r0 != 2) goto L_25f0a8;
        goto L_25f104;
    }
    t47 = *G<u32>(r4 + 0x14);
    r0 = t47;
    if (t47 == 0) {
        t48 = *G<u32>(r4 + 0xc);
        *G<u32>(r4 + 0xc) = t48 | 1;
        r0 = t48 | 1;
    }
    t50 = *G<u32>(*G<u32>(0x540948) + 0x18);
    r0 = t50;
    if ((t50 + 1) != 0) goto L_25f420;
    t52 = (u32)sub_320DD4(*G<u32>(0x5408e8));
    r0 = t52;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_25f0a8:
    t53 = *G<u8>(r4 + 0x3ac);
    r0 = t53;
    if (t53 != 3) goto L_25f050;
L_25f0b4:
    t55 = (u32)sub_303094(*G<u32>(0x540a10), 0x50);
    t56 = (u32)sub_1EA57C(t55, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    t58 = (u32)sub_303094(*G<u32>(0x540a10), 0x50);
    t59 = (u32)sub_1E98E4(t58);
    t61 = (u32)sub_303094(*G<u32>(0x540a10), 0x50);
    return sub_1E978C(t61, 0, 0, 0, 0.0f);
L_25f104:
    t62 = (u32)sub_2F5220(0, 0, 0, 0, f16);
    *G<u8>(r4 + 0x3ac) = 3;
    r0 = 3;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_25f0b4;
L_25f118:
    t64 = *G<u32>(*G<u32>(r4 + 0x2cc) + 0x78);
    t66 = (u32)sub_303094(*G<u32>(0x540a10), 0x51);
    t67 = *G<u32>(t66 + 0x370);
    t68 = *G<u32>(r4 + 0x3a8);
    t69 = *G<u32>(t67);
    if (t69 > t68) { *G<u32>(t66 + 0x378) = t68; }
    if (t69 > t68) { *G<u8>(t66 + 0x380) = ((t69 > t68) ? 1 : t69); }
    t70 = (u32)sub_309A20(t66 + 0x36c, ((t69 <= t68) ? 0xffffffff : t68));
    *G<u32>(t66 + 0x37c) = t70;
    t72 = *G<u8>((t70 + (t64 << 3)) + 0xc);
    t74 = (u32)sub_303094(*G<u32>(0x540a10), 0x50);
    t76 = (u32)sub_1E9978(t74, t72, *G<u32>(t70 + 4));
    t78 = (u32)sub_303094(*G<u32>(0x540a10), 0x50);
    t79 = (u32)sub_1E9964(t78);
    t81 = *G<u32>(*G<u32>(r4 + 0x2cc) + 0x78);
    t83 = (u32)sub_303094(*G<u32>(0x540a10), 0x51);
    t84 = *G<u32>(t83 + 0x370);
    t85 = *G<u32>(r4 + 0x3a8);
    t86 = *G<u32>(t84);
    if (t86 > t85) { *G<u32>(t83 + 0x378) = t85; }
    if (t86 > t85) { *G<u8>(t83 + 0x380) = ((t86 > t85) ? 1 : t86); }
    t87 = (u32)sub_309A20(t83 + 0x36c, ((t86 <= t85) ? 0xffffffff : t85));
    *G<u32>(t83 + 0x37c) = t87;
    t89 = *G<u8>((t87 + (t81 << 3)) + 0xc);
    t91 = (u32)sub_303094(*G<u32>(0x540a10), 0x50);
    t92 = (u32)sub_2AB1FC(t91, t89);
    t95 = (u32)sub_2FDFAC(0, *G<u32>((t70 + (t64 << 3)) + 8), 0xffffffff, 0);
    t99 = (u32)sub_2F7DC4(0, *G<u32>((t70 + (t64 << 3)) + 8), 1);
    t100 = xr.r1;
    r0 = t99;
    r9 = 0x540a10;
    r1 = t100;
    r7 = t64;
    r2 = 0;
    r14 = 0;
    r5 = r4 + (t64 << 2);
    r8 = t99;
    r6 = t81;
    r3 = 0;
    goto L_25f254;
L_25f254:
    t102 = *G<u32>(*G<u32>(r5 + 0x394) + 0x14);
    t105 = vcall(t102, 4, *G<u32>(*G<u32>(t102) + 0x10), r2, r3);
    t110 = xr.s3;
    t109 = xr.s2;
    t108 = xr.s1;
    t107 = xr.s0;
    t106 = *G<u32>(r5 + 0x394);
    *G<u32>(fr + 0x18) = 2;
    t111 = (u32)sub_317FC8(t106 + 0x18, 0, 0, 0, t107, t108, 0, 0, t109, t110);
    t115 = vcall(*G<u32>(t106 + 0x14), 4);
    t121 = xr.s3;
    t120 = xr.s2;
    t119 = xr.s1;
    t118 = xr.s0;
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    t116 = *G<u32>(t106 + 0x14);
    t122 = (u32)sub_2D97B8(t106 + 0x18, t116, *G<u32>(fr + 0x18), r8, t118, t119, *G<u32>(fr + 0), *G<u32>(fr + 4), t120, t121, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t123 = *G<u8>(t106 + 0x11c);
    r0 = t123;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = t106;
    r9 = 0;
    r10 = 0;
    r11 = 0;
    if (t123 != 0) {
        t125 = (u32)sub_2D96CC(*G<u32>(r6 + 8), r6);
        *G<u8>(r6 + 0x11c) = 0;
        r0 = 0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u8>(*G<u32>(r5 + 0x394) + 0x44) = 3;
    t128 = (u32)sub_2D95BC(*G<u32>(r5 + 0x394), 0x13);
    t130 = (u32)sub_2D9480(*G<u32>(r5 + 0x394), 1);
    t132 = (u32)sub_2D8698(*G<u32>(r5 + 0x394), 2);
    t133 = xr.r1;
    r0 = t132;
    r1 = t133;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (r8 == 0) {
        t134 = *G<u32>(0x25f42c);
        t135 = *G<u32>(0x25f430);
        t136 = *G<u32>(0x25f434);
        *G<u32>(fr + 0x38) = t134;
        *G<u32>(fr + 0x3c) = t135;
        *G<u32>(fr + 0x40) = t136;
        t137 = *G<u32>(0x25f438);
        t138 = *G<u32>(0x25f43c);
        *G<u32>(fr + 0x34) = *G<u32>(0x25f440);
        *G<u32>(fr + 0x2c) = t137;
        *G<u32>(fr + 0x30) = t138;
        *G<u8>(fr + 0x3f) = *G<u8>(fr + 0x3f) + r7;
        *G<u8>(fr + 0x33) = *G<u8>(fr + 0x33) + r7;
        t143 = (u32)sub_2D8FB8(*G<u32>(r5 + 0x380), 0x80, 0, t135, f0, f1);
        t145 = (u32)sub_2D8FB8(*G<u32>(r5 + 0x394), 0x80, 0, 0, 0.0f, 0.0f);
        t146 = *G<u32>(fr + 0x28);
        t147 = *G<u32>(r4 + 0x35c);
        *G<u32>(fr + 0x10) = t146;
        *G<u32>(fr + 0x18) = t147;
        *G<u32>(fr + 0x1c) = 0;
        t149 = (u32)sub_2E9824(*G<u32>(t147 + 4), fr + 0x38, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<u32>(fr + 0x1c) = t149;
        t153 = (u32)sub_2D8FB8(fr + 0x10, 0x80, 0, 0, 0.0f, 0.0f);
        t154 = *G<u32>(fr + 0x28);
        t155 = *G<u32>(r4 + 0x35c);
        *G<u32>(fr + 0x10) = t154;
        *G<u32>(fr + 0x18) = t155;
        *G<u32>(fr + 0x1c) = 0;
        t157 = (u32)sub_2E9824(*G<u32>(t155 + 4), fr + 0x2c, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<u32>(fr + 0x1c) = t157;
        t161 = (u32)sub_2D8FB8(fr + 0x10, 0x80, 0, 0, 0.0f, 0.0f);
        *G<u32>(*G<u32>(r5 + 0x36c) + 0x70) = 0x35;
        t163 = *G<u32>(r5 + 0x36c);
        *G<u32>(t163 + 8) = 0;
        *G<u32>(t163 + 0xc) = 0;
        t164 = *G<u32>(r5 + 0x36c);
        t165 = *G<u32>(t164 + 4);
        *G<u32>(t164 + 4) = t165 | 4;
        r1 = t164;
        r0 = t165 | 4;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r7 = 0;
        r6 = fr + 0x10;
    }
    *G<u8>(r4 + 0x3ac) = 0;
    t166 = *G<u32>(r4 + 0x14);
    r0 = t166;
    if (t166 != 0) goto L_25f050;
    t167 = *G<u32>(r4 + 0xc);
    *G<u32>(r4 + 0xc) = t167 | 1;
    r0 = t167 | 1;
    goto L_25f050;
L_25f420:
    return r0;
}

// 0x25f444: machine-generated draft
// not decompiled yet: sub_2E804C
GFUNC(0x25f444, u32, sub_25F444, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_2E804C(r0, r1);
    *G<u32>(t1) = 0x4cc660;
    *G<u32>(t1 + 0x3a8) = r2;
    return t1;
}

// 0x25f464: machine-generated draft
// not decompiled yet: sub_2E7E9C, sub_321AB0
GFUNC(0x25f464, u32, sub_25F464, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{};
    t1 = (u32)sub_2E7E9C(r0, 0, 0, r3, f0, f1);
    return sub_321AB0(t1, 0, 0, 0);
}

// 0x25f474: machine-generated draft
// not decompiled yet: sub_3154A4, sub_3175E4, sub_31B9F4
GFUNC(0x25f474, u32, sub_25F474, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{};
    u32 t1{}, t10{}, t13{}, t18{}, t19{}, t24{}, t26{}, t28{}, t29{}, t31{}, t34{}, t35{}, t4{}, t6{}, t7{}, t8{};
    float t11{}, t12{}, t14{}, t2{}, t20{}, t21{}, t22{}, t3{}, t30{}, t5{}, t9{};
    bool cnd_25f78c{};
    const Frame fr(96);   // 96 bytes of locals
    r5 = 0;
    r6 = r0;
    r11 = 0;
    r10 = 0x540af8;
    f16 = f0;
    f20 = 0.0f;
    f19 = 1.0f;
L_25f49c:
    t1 = *G<u32>((r6 + ((((r5 << 3) - r5) + (r5 << 4)) << 2)) + 0x2c);
    r0 = (r6 + ((((r5 << 3) - r5) + (r5 << 4)) << 2)) + 0x28;
    r4 = (r6 + ((((r5 << 3) - r5) + (r5 << 4)) << 2)) + 0xc;
    r1 = t1;
    if (t1 == 0) goto L_25f78c;
    t2 = *G<float>(r0 + 0x18);
    *G<float>(r0 + 0x18) = t2 + f16;
    f0 = ((f20 > (t2 + f16)) ? f20 : f16);
    f1 = t2 + f16;
    if (!(f20 > (t2 + f16))) {
        t3 = *G<float>(r0 + 0x14);
        f2 = t3;
        f0 = f1 / t3;
        r1 = f2u((f1 / t3));
        if ((s32)f2u((f1 / t3)) >= (s32)0x3f800000) {
            t4 = *G<u8>(r0 + 0x21);
            r1 = t4;
            if (t4 == 0) goto L_25f548;
            t5 = *G<float>(r0 + 0x1c);
            *G<float>(r0 + 0x18) = f1 - (f2 - t5);
            f3 = t5;
            f0 = f0 - f19;
            f1 = f1 - (f2 - t5);
            f2 = f2 - t5;
        }
    }
    t6 = *G<u8>(r0 + 0x20);
    r1 = t6;
    switch (t6) {
        case 0: goto L_25f668;
        case 1: goto L_25f55c;
        case 2: goto L_25f56c;
        case 3: goto L_25f598;
        case 4: goto L_25f564;
        case 5: goto L_25f580;
        case 6: goto L_25f5dc;
        case 7: goto L_25f62c;
        case 8: goto L_25f634;
        case 9: goto L_25f650;
    }
    goto L_25f7c0;
L_25f548:
    t7 = *G<u32>(r0 + 0xc);
    t8 = *G<u32>(r0 + 0x10);
    *G<u32>(t8) = t7;
    *G<u32>(r0 + 4) = r11;
    r1 = t7;
    r2 = t8;
    goto L_25f698;
L_25f55c:
    f0 = f0 * f0;
    goto L_25f668;
L_25f564:
    f1 = f0 * f0;
    goto L_25f5fc;
L_25f56c:
    f2 = f19;
    f1 = f0 - f19;
    f0 = f19 - (f0 - f19) * (f0 - f19);
    goto L_25f668;
L_25f580:
    f1 = f19;
    f2 = f0 - f19;
    f3 = (f0 - f19) * (f0 - f19);
    f0 = f19 + ((f0 - f19) * (f0 - f19)) * (f0 - f19);
    goto L_25f668;
L_25f598:
    r1 = f2u(f0);
    if ((s32)f2u(f0) < (s32)0x3f000000) {
        f2 = 2.0f;
        f1 = (f0 * 2.0f) * 0.5f;
        f0 = f0 * 2.0f;
        goto L_25f5fc;
    }
    f1 = f19 - ((f0 - f19) * 2.0f) * ((f0 - f19) * 2.0f);
    f3 = 2.0f;
    f2 = 0.5f;
    f0 = 0.5f + (f19 - ((f0 - f19) * 2.0f) * ((f0 - f19) * 2.0f)) * 0.5f;
    goto L_25f668;
L_25f5dc:
    r1 = f2u(f0);
    if ((s32)f2u(f0) >= (s32)0x3f000000) goto L_25f604;
    f2 = 2.0f;
    f1 = (f0 * 2.0f) * 0.5f;
    f0 = f0 * 2.0f;
L_25f5f8:
    f1 = f1 * f0;
L_25f5fc:
    f0 = f1 * f0;
    goto L_25f668;
L_25f604:
    t9 = f19 + (((f0 - f19) * 2.0f) * ((f0 - f19) * 2.0f)) * ((f0 - f19) * 2.0f);
    f2 = t9;
    f3 = ((f0 - f19) * 2.0f) * ((f0 - f19) * 2.0f);
    f1 = 0.5f;
    f0 = 0.5f + t9 * 0.5f;
    goto L_25f668;
L_25f62c:
    f1 = f0 * f0;
    goto L_25f5f8;
L_25f634:
    f2 = f19;
    f1 = f0 - f19;
    f3 = ((f0 - f19) * (f0 - f19)) * (f0 - f19);
    f0 = f19 - (((f0 - f19) * (f0 - f19)) * (f0 - f19)) * (f0 - f19);
    goto L_25f668;
L_25f650:
    f1 = 0.3333333432674408f;
    f3 = (f0 - 0.3333333432674408f) * 3.0f;
    f2 = f0 - 0.3333333432674408f;
    f0 = ((f0 - 0.3333333432674408f) * 3.0f) * (f0 - 0.3333333432674408f) - 0.3333333432674408f;
L_25f668:
    t10 = *G<u32>(r0 + 0x10);
    t11 = *G<float>(r0 + 8);
    t12 = *G<float>(r0 + 0xc);
    *G<float>(t10) = t11 + ((t12 - t11) * f0);
    *G<u32>(r0 + 4) = 1;
    r1 = 1;
    r2 = t10;
    r3 = 1;
    f1 = t11;
    f2 = t12 - t11;
    f0 = t11 + ((t12 - t11) * f0);
L_25f690:
    if (r1 == 0) goto L_25f78c;
L_25f698:
    t13 = (u32)sub_3154A4(r4 + 0x50, r4 + 0x44, fr + 0);
    t14 = *G<float>(r4 + 0x40);
    *G<float>(fr + 0xc) = *G<float>(fr + 0) * t14;
    *G<float>(fr + 0x10) = *G<float>(fr + 4) * t14;
    *G<float>(fr + 0x14) = *G<float>(fr + 8) * t14;
    t18 = (u32)sub_31B9F4(r4 + 0x44, fr + 0xc, fr + 0x18);
    t19 = *G<u32>(r4 + 8);
    t20 = *G<float>(fr + 0x20);
    t21 = *G<float>(fr + 0x18);
    t22 = *G<float>(fr + 0x1c);
    t24 = (u32)sub_3175E4(0, 0);
    t26 = *G<u8>(*G<u32>(t19 + 4) + 0x1ce);
    r2 = (u32)(s32)(s16)t24;
    r0 = (u32)((s32)(u32)((s32)t24 >> 0x10) >> 1);
    r1 = t26;
    r14 = 0;
    r7 = t19;
    f21 = t20;
    f17 = t21;
    f18 = t22;
    r9 = (u32)((s32)t24 >> 0x10);
    r8 = (u32)((s32)(u32)(s32)(s16)t24 >> 1);
    if (t26 == 0) goto L_25f7c8;
    t28 = (u32)sub_3175E4(0, 1);
    t29 = *G<u32>(r7 + 4);
    t30 = *G<float>(t29 + 0xdc);
    r0 = t29;
    r1 = r9 + (u32)((s32)(u32)((s32)t28 >> 0x10) >> 1);
    r2 = 0;
    r14 = 0;
    f0 = f17 - (float)(s32)r8;
    f3 = (float)(s32)(r9 + (u32)((s32)(u32)((s32)t28 >> 0x10) >> 1));
    f1 = -f18 + (float)(s32)(r9 + (u32)((s32)(u32)((s32)t28 >> 0x10) >> 1));
    f2 = t30;
L_25f758:
    t31 = *G<u32>(r4 + 0xc);
    *G<float>(t31 + 0x30) = f21;
    *G<float>(t31 + 0x28) = f0;
    *G<float>(t31 + 0x2c) = f1 + f2;
    *G<u8>(t31 + 0xb7) = *G<u8>(t31 + 0xb7) & 0xcf;
    t34 = *G<u32>(*G<u32>(r4 + 8) + 4);
    t35 = *G<u8>(t34 + 0x1cf);
    *G<u8>(t34 + 0x1cf) = t35 | 4;
    r0 = t34;
    r1 = t35 | 4;
    f1 = f1 + f2;
L_25f78c:
    cnd_25f78c = (s32)(r5 + 1) < (s32)6;
    r5 = r5 + 1;
    if (cnd_25f78c) goto L_25f49c;
    return r0;
L_25f7c0:
    r1 = 0;
    goto L_25f690;
L_25f7c8:
    f0 = f17 - (float)(s32)r8;
    f2 = (float)(s32)r0;
    f1 = -f18;
    goto L_25f758;
}

// 0x25f7e4: machine-generated draft
// not decompiled yet: sub_321AB0
GFUNC(0x25f7e4, u32, sub_25F7E4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0x4cc684;
    return sub_321AB0(r0, 0, 0, r3);
}

// 0x25f7f4: machine-generated draft
// not decompiled yet: sub_2C45F8, sub_2E6794, sub_2ED878, sub_2EDBA8, sub_2EE220, sub_2EE344, sub_2EE500, sub_2EE7A0, sub_2EE858, sub_2EE8C4, sub_2EEA3C, sub_2EEFB4, sub_2EF1FC, sub_2F086C, sub_2F4BA4, sub_2F5220, sub_2F82A0, sub_2F9844, sub_2FD338, sub_2FDDF0, sub_2FDE20, sub_2FDF24, sub_303EEC, sub_303F0C, sub_303F58, sub_303FB4, sub_304448, sub_307454, sub_307ADC, sub_307B84, sub_307DB8, sub_307DD0, sub_30804C, sub_3080CC, sub_3082D0, sub_3083BC, sub_308494, sub_3084E0, sub_3085D8, sub_308710, sub_308980, sub_30921C, sub_309284, sub_309330, sub_309358, sub_30A218, sub_30A6B4, sub_3154A4, sub_31B9F4, sub_31F1A0, sub_322B24

// 0x25ffe4: machine-generated draft
// not decompiled yet: sub_30804C, sub_321AB0
GFUNC(0x25ffe4, u32, sub_25FFE4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    *G<u32>(r0) = 0x4cc698;
    t1 = (u32)sub_30804C(r0 + 0x10, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return sub_321AB0(t1 - 0x10, 0, 0, 0);
}

// 0x260004: machine-generated draft
// not decompiled yet: sub_2E91F4, sub_30A218
GFUNC(0x260004, u32, sub_260004, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r14{};
    u32 t1{};
    t1 = (u32)sub_30A218(0x19);
    r0 = t1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 == 1) {
        *G<u16>(*G<u32>(0x530640) + 0xa44) = 0x19;
        return sub_2E91F4(0x1e, 0x1d, 0, 0, 0.0f, f1, 0, 0, f2, f3);
    }
    return r0;
}

// 0x260044: machine-generated draft
// not decompiled yet: sub_321AB0
GFUNC(0x260044, u32, sub_260044, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_321AB0(r0, 0, 0, r3);
}

// 0x260048: machine-generated draft
// not decompiled yet: sub_2AAE84
GFUNC(0x260048, u32, sub_260048, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{}, t4{};
    t1 = *G<u32>(r0 + 0xd8);
    t2 = *G<u32>(r0 + 0x2c);
    t4 = (u32)sub_2AAE84(r0, t1, t2, *G<u32>(r0 + 0x30), 0.0f, f1, 0, 0, f2, f3);
    return t4;
}

// 0x26005c: machine-generated draft
// not decompiled yet: sub_2AAE84
GFUNC(0x26005c, u32, sub_26005C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{}, t4{};
    t1 = *G<u32>(r0 + 0xdc);
    t2 = *G<u32>(r0 + 0x2c);
    t4 = (u32)sub_2AAE84(r0, t1, t2, *G<u32>(r0 + 0x30), 0.0f, f1, 0, 0, f2, f3);
    return t4;
}

// 0x260070: machine-generated draft
// not decompiled yet: sub_2AAE84
GFUNC(0x260070, u32, sub_260070, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{}, t4{};
    t1 = *G<u32>(r0 + 0xe0);
    t2 = *G<u32>(r0 + 0x2c);
    t4 = (u32)sub_2AAE84(r0, t1, t2, *G<u32>(r0 + 0x30), 0.0f, f1, 0, 0, f2, f3);
    return t4;
}

// 0x260084: machine-generated draft
// not decompiled yet: sub_2AAE84
GFUNC(0x260084, u32, sub_260084, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{}, t4{};
    t1 = *G<u32>(r0 + 0xe4);
    t2 = *G<u32>(r0 + 0x2c);
    t4 = (u32)sub_2AAE84(r0, t1, t2, *G<u32>(r0 + 0x30), 0.0f, f1, 0, 0, f2, f3);
    return t4;
}

// 0x260098: machine-generated draft
// not decompiled yet: sub_198F48, sub_2010FC, sub_2AAFFC, sub_2D3A40, sub_2D46AC, sub_2ED878, sub_2EE344, sub_2EEF20, sub_2F5278, sub_2F97E8, sub_2FD338, sub_2FDDF0, sub_2FDE20, sub_2FDF24, sub_303F0C, sub_303F58, sub_303FB4, sub_304378, sub_304448, sub_306590, sub_307ADC, sub_307DD0, sub_307F4C, sub_308EA4, sub_309284, sub_309330, sub_309358, sub_30A6B4
GFUNC(0x260098, u32, sub_260098, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    float f16{}, f17{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t19{}, t2{}, t20{}, t21{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t30{}, t31{}, t32{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t5{}, t6{}, t7{}, t8{};
    const Frame fr(88);   // 88 bytes of locals
    t1 = (u32)sub_309358(5);
    t2 = (u32)sub_307F4C(r0 + 0x10, t1);
    t4 = (u32)sub_308EA4(0x1e, 0);
    t5 = xr.r1;
    r4 = r0;
    r1 = t5;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t4;
    if (t4 != 0) {
        return sub_2D3A40(r4, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    }
    t6 = (u32)sub_2AAFFC(r4, 0, 0, 0, 0.30000001192092896f, f1, 0, 0, f2, f3);
    t7 = (u32)sub_304448(r4 + 0xe8);
    *G<float>(fr + 0x2c) = 2950.0f;
    *G<float>(fr + 0x24) = 3750.0f;
    *G<float>(fr + 0x28) = 60.0f;
    *G<float>(fr + 0x18) = 3750.0f;
    *G<float>(fr + 0x1c) = 266.0f;
    *G<float>(fr + 0x20) = 3503.5f;
    t8 = (u32)sub_304378(r4 + 0xe8, fr + 0x18, fr + 0x24, 0x5b8c20);
    t10 = (u32)sub_309358(5);
    t11 = (u32)sub_30A6B4(fr + 0x30, t10);
    t12 = (u32)sub_309330(fr + 0x30);
    t13 = *G<u32>(t12);
    *G<u32>(fr + 4) = t13;
    *G<u32>(fr + 8) = *G<u32>(t12 + 4);
    *G<u32>(fr + 0xc) = *G<u32>(t12 + 8);
    *G<u32>(r4 + 0x184) = t13;
    *G<u32>(r4 + 0x188) = *G<u32>(fr + 8);
    *G<u32>(r4 + 0x18c) = *G<u32>(fr + 0xc);
    *G<float>(fr + 8) = *G<float>(fr + 8) + 20.0f;
    t19 = (u32)sub_307DD0(fr + 0x30, fr + 4);
    t20 = (u32)sub_2EEF20(0, 0, 0, 0, 0.30000001192092896f, 0.0f, 0, 0, 0.0f, 0.0f);
    t21 = (u32)sub_309284(fr + 0x30, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t23 = (u32)sub_2D46AC(r4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t24 = (u32)sub_2FDF24(0, 0, 0, 0, 0.0f, 0.0f);
    t25 = (u32)sub_307ADC(0x10);
    t26 = xr.r1;
    f16 = 0.30000001192092896f;
    r1 = t26;
    r0 = t25;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f17 = 0.20000000298023224f;
    if (t25 == 0) {
        t27 = (u32)sub_2FDE20(0x1f88, 0, 0, 0, f17, f1, 0, 0, f2, f3);
        r3 = 0;
        r0 = t27;
        r2 = 0;
        r1 = 0;
        r14 = 0;
    }
    t28 = (u32)sub_2FDDF0(0x1f89, 0, 0, 0, f17, f1, 0, 0, f2, f3);
    *G<u32>(fr + 0) = 0;
    t29 = (u32)sub_2F5278(0x1fa0, 0, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
    r3 = 0;
    r0 = t29;
    r2 = 0;
    r1 = 0;
    r14 = 0;
    if (t29 != 0) {
        *G<u8>(r4 + 0x198) = 1;
        t30 = (u32)sub_306590(1);
        t31 = (u32)sub_2FD338(((t30 != 0) ? 0x1f8e : ((t30 == 0) ? 0x1f8a : t30)), 0, 0, 0, f17, f1);
        t32 = (u32)sub_303FB4(0x23, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t34 = (u32)sub_2F97E8(0x1aa, 0xf1, 1, 0, f17, 0.0f);
        t35 = (u32)sub_303F58(2, 0, 0, 0, f17, 0.0f, 0, 0, 0.0f, 0.0f);
        t36 = (u32)sub_303F0C();
        t37 = (u32)sub_2AAFFC(r4, 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t38 = (u32)sub_2010FC(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        return sub_198F48(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    }
    t39 = (u32)sub_2ED878(0, 0, 0, 0, f16, f1, 0, 0, f2, f3);
    t40 = (u32)sub_309358(5);
    t41 = (u32)sub_30A6B4(fr + 0x18, t40);
    t42 = (u32)sub_307DD0(fr + 0x18, r4 + 0x184);
    t43 = (u32)sub_2EE344(r4 + 0xe8);
    t44 = (u32)sub_2AAFFC(r4, 1, 0, 0, f16, 0.0f, 0, 0, 0.0f, 0.0f);
    t45 = (u32)sub_309284(fr + 0x18, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t45;
}
