// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "../platform/cheats.h"
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x1e9968: machine-generated draft
// not decompiled yet: sub_1D67F0
EXTRA_RESULTS(0x1e9968, 10)
GFUNC(0x1e9968, u32, sub_1E9968, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5)) {
    u32 t1{}, t12{}, t4{}, t8{};
    float t10{}, t13{}, t2{}, t6{};
    const Frame fr(44, 4);   // 40 bytes of locals, 1 stack arguments
    *G<u32>(fr + 40) = a4;
    t1 = *G<u32>(fr + 0x28);
    t2 = *G<float>(r2);
    t4 = (u32)sub_1D67F0(r0, r3, t1, r0 + 4, *G<float>(r1), t2, 0, 0, f0, f1, 0, 0, f2, f5);
    t6 = *G<float>(r2 + 4);
    t8 = (u32)sub_1D67F0(r0, r3, t1, r0 + 0x2c, *G<float>(r1 + 4), t6, 0, 0, f0, f1, 0, 0, f2, f5);
    t10 = *G<float>(r2 + 8);
    t12 = (u32)sub_1D67F0(r0, r3, t1, r0 + 0x54, *G<float>(r1 + 8), t10, 0, 0, f0, f1, 0, 0, f2, f5);
    t13 = xr.s1;
    return (xr.r1 = r3, xr.s1 = t13, t12);
}

// 0x1e9b38: machine-generated draft
// not decompiled yet: sub_1E89EC, sub_1E8C64, sub_1E92CC, sub_1E9ABC, sub_1EABF0, sub_1EAD4C, sub_1EDD04, sub_296AF4, sub_296BC4, sub_2AD9E0
GFUNC(0x1e9b38, u32, sub_1E9B38, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f2{}, f3{}, f5{};
    u32 t10{}, t12{}, t14{}, t16{}, t17{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t4{}, t5{}, t7{}, t8{}, t9{};
    bool cnd_1e9b84{};
    t2 = (u32)sub_296AF4(*G<u32>(r0 + 0x38));
    r5 = r0;
    r6 = r1;
    r14 = 0;
    r0 = t2;
    if (t2 == 0) {
        t4 = (u32)sub_296BC4(*G<u32>(r5 + 0x38));
        r0 = t4;
        r14 = 0;
        r4 = 0x183;
        r6 = ((t4 != 0) ? 0 : r6);
        if (t4 != 0) goto L_1e9cbc;
        t5 = (u32)sub_1EDD04();
        r0 = ((t5 == 2) ? 3 : t5);
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r7 = 0x182;
        r4 = ((t5 == 2) ? 0x182 : r4);
        if (t5 != 2) {
            cnd_1e9b84 = r0 == 4;
            r4 = ((r0 == 4) ? 0x188 : r4);
            r0 = ((r0 == 4) ? 5 : r0);
            if (!(cnd_1e9b84)) {
                if (r0 == 9) goto L_1e9cbc;
                t7 = (u32)HAND(Table_EntryAddr(*G<u32>(0x2ef7a8), 1));
                t8 = *G<u32>(t7);
                r0 = t8 - 3;
                r1 = 1;
                r14 = 0;
                switch (t8 - 3) {
                    case 0: goto L_1e9c18;
                    case 1: goto L_1e9cbc;
                    case 2: goto L_1e9bf0;
                    case 3: goto L_1e9bf0;
                    case 4: goto L_1e9bf0;
                    case 5: goto L_1e9cbc;
                    case 6: goto L_1e9bf8;
                    case 7: goto L_1e9c00;
                    case 8: goto L_1e9c08;
                    case 9: goto L_1e9c10;
                }
                goto L_1e9bf0;
            }
        }
        t9 = (u32)sub_1E89EC(r0);
        r0 = t9;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_1e9cbc;
    L_1e9bf0:
        r4 = r7;
        goto L_1e9cbc;
    L_1e9bf8:
        r4 = 0x185;
        goto L_1e9cbc;
    L_1e9c00:
        r4 = 0x186;
        goto L_1e9cbc;
    L_1e9c08:
        r4 = 0x187;
        goto L_1e9cbc;
    L_1e9c10:
        r4 = 0x189;
        goto L_1e9cbc;
    L_1e9c18:
        t10 = (u32)HAND(Global_GetFlagB());
        r0 = t10;
        r14 = 0;
        if (t10 != 0) goto L_1e9cbc;
        t12 = *G<u16>(*G<u32>(0x2ef478) + 0x1108);
        r0 = t12 - 2;
        switch (t12 - 2) {
            case 0: goto L_1e9c7c;
            case 1: goto L_1e9c7c;
            case 2: goto L_1e9c7c;
            case 3: goto L_1e9c7c;
            case 4: goto L_1e9c7c;
            case 5: goto L_1e9c7c;
            case 6: goto L_1e9c7c;
            case 7: goto L_1e9c7c;
            case 8: goto L_1e9ca0;
            case 9: goto L_1e9ca0;
            case 10: goto L_1e9ca0;
            case 11: goto L_1e9ca8;
        }
        goto L_1e9ca0;
    L_1e9c7c:
        t14 = (u32)HAND(Flag23_IsSet(*G<u32>(0x2ef478), 2));
        r0 = t14;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t14 == 0) goto L_1e9ca0;
    }
    r4 = 0x184;
    goto L_1e9cbc;
L_1e9ca0:
    r4 = 0x188;
    goto L_1e9cbc;
L_1e9ca8:
    t16 = (u32)sub_2AD9E0();
    r0 = t16;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t16;
L_1e9cbc:
    t17 = (u32)sub_1EAD4C(r5 + 0x18, r4);
    t19 = (u32)sub_1EABF0(*G<u32>(0x2ef830), t17, 1);
    r1 = 0;
    r0 = r4 - 0x17f;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((r4 - 0x100) != 0x7f) {
        t20 = (u32)sub_1E92CC(r5, r4, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3, 0, 0, 0.0f, f5);
        t21 = *G<u32>(r5 + 0x38);
        r1 = r4;
        r0 = t21;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t21 != 0) {
            t22 = (u32)sub_1E9ABC(0, r1);
            t23 = *G<u32>(r5 + 0x38);
            t24 = (u32)sub_1E8C64(t23, t22, r6, t23, f0, 0.0f, 0, 0, 0.0f, f3);
            r0 = t24;
            r2 = 0;
            r14 = 0;
            r3 = 0;
            r1 = 0;
        }
    }
    *G<u32>(r5 + 0x40) = r4;
    return r0;
}

// 0x1e9ee8: machine-generated draft
// not decompiled yet: sub_209970
GFUNC(0x1e9ee8, u32, sub_1E9EE8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    float f16{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t2{}, t3{}, t4{}, t6{}, t7{}, t8{};
    float t5{}, t9{};
    bool cnd_1e9fd0{};
    u32 fl_1e9fd0a{}, fl_1e9fd0b{};
    t1 = *G<u32>(r0 + 0x5a8);
    r4 = r0;
    r5 = r0 + 0x5a8;
    r0 = t1;
    if ((t1 & 0x400) != 0) {
        t2 = *G<u8>(r4 + 0x59e);
        if (t2 >= 0xa) { *G<u8>(r4 + 0x59f) = ((t2 >= 0xa) ? 0xa : t2); }
        r0 = ((t2 >= 0xa) ? 0xa : t2);
        f16 = 0.0f;
        if (t2 < 0xa) {
            t3 = *G<u32>((r4 + ((r0 + (r0 << 2)) << 3)) + 0x18);
            r0 = t3;
            if (t3 != 0) {
                t4 = *G<u32>(r0 + 8);
                r1 = t4;
                if ((t4 & 8) != 0) {
                    t5 = subf_201C88(r0, 0, 0, 0, f0);
                    r0 = 0;
                    r14 = 0;
                    f0 = t5;
                    goto L_1e9f4c;
                }
            }
            f0 = f16;
        L_1e9f4c:
            *G<float>(r4 + 0x5a0) = f0;
            t6 = *G<u8>(r4 + 0x59e);
            t7 = *G<u32>((r4 + ((t6 + (t6 << 2)) << 3)) + 0x18);
            r2 = r4 + 0x400;
            r1 = t6;
            r0 = r4 + ((t6 + (t6 << 2)) << 3);
            r3 = t7;
            if (t7 != 0) {
                t8 = *G<u32>(r3 + 8);
                if ((t8 & 8) != 0) { t9 = *G<float>(r0 + 0x3c); }
                r3 = t8;
                f0 = (((t8 & 8) != 0) ? t9 : f0);
                if ((t8 & 8) != 0) goto L_1e9f80;
            }
            f0 = f16;
        L_1e9f80:
            *G<float>(r2 + 0x1a4) = f0;
            t10 = *G<u32>(r0 + 0x18);
            r2 = t10;
            if (t10 != 0) {
                t11 = *G<u32>(r2 + 8);
                if ((t11 & 8) != 0) { t12 = (u32)(s32)*G<s8>(r0 + 0x39); }
                r2 = (((t11 & 8) != 0) ? t12 : t11);
                if ((t11 & 8) != 0) goto L_1e9fa4;
            }
            r2 = 0;
        L_1e9fa4:
            t13 = *G<u32>(r4 + 0x5a8);
            *G<u32>(r5) = (t13 & 0xfffffffd) | (r2 << 1);
            *G<u8>(r4 + 0x59f) = r1;
            t14 = *G<u32>(r0 + 0x18);
            r3 = t13 & 0xfffffffd;
            r2 = (t13 & 0xfffffffd) | (r2 << 1);
            r0 = t14;
            if (t14 != 0) {
                t15 = *G<u32>(r0 + 8);
                r0 = t15;
                if ((t15 & 8) != 0) {
                    cnd_1e9fd0 = ((r0 & 2) >> 1) != 0;
                    fl_1e9fd0a = (r0 & 2) >> 1;
                    fl_1e9fd0b = ((r0 & 2) >> 0) & 1;
                    r0 = ((((r0 & 2) >> 1) != 0) ? (r2 | 1) : ((r0 & 2) >> 1));
                    if (cnd_1e9fd0) goto L_1e9fe4;
                }
            }
            r0 = r2 & 0xfffffffe;
        L_1e9fe4:
            *G<u32>(r4 + 0x5a8) = r0;
        }
        *G<float>(r4 + 0xcc) = f16;
        *G<float>(r4 + 0xd0) = 0.10000000149011612f;
        t16 = (u32)sub_209970(r4, 4, 0, r3, f16, -1.0f, 0, 0, f2, f3);
        t17 = *G<u32>(r4 + 0x5a8);
        *G<u32>(r5) = t17 & 0xfffffbff;
        r0 = t17 & 0xfffffbff;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x1ea0fc: machine-generated draft
// not decompiled yet: sub_1640F4, sub_17B088, sub_1D90AC, sub_1D92FC, sub_1E3D3C, sub_1E3EB0, sub_1EAD4C, sub_1F293C, sub_2054A8, sub_209970
GFUNC(0x1ea0fc, u32, sub_1EA0FC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t3{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(184);   // 184 bytes of locals
    t1 = *G<u8>((r0 + r1) + 0x180);
    r4 = r0;
    r5 = r1;
    r7 = r2;
    r0 = t1;
    if (t1 != 0) {
        t3 = (u32)sub_1EAD4C((r4 + (r5 << 4)) + 8, *G<u32>(0x2d0ed8));
        t5 = (u32)sub_1EAD4C((r4 + (r5 << 4)) + 0x88, *G<u32>(0x2d0edc));
        t6 = (u32)sub_1F293C(fr + 0x20);
        *G<u32>(t6 + 0x38) = 0;
        *G<u32>(t6 + 0x3c) = 0;
        *G<u32>(fr + 0) = 0;
        t7 = (u32)sub_1E3D3C(r5, fr + 0x10, fr + 0x98, 0, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
        r0 = t7;
        r6 = t5;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r8 = t3;
        r9 = 0;
        if (t7 != 0) {
            t8 = (u32)sub_1D92FC(r8);
            *G<u16>(fr + 0xc) = 3;
            *G<u16>(fr + 0xe) = 2;
            t9 = *G<u32>(fr + 0x98);
            *G<u32>(fr + 0) = r9;
            *G<u32>(fr + 4) = r9;
            *G<u32>(fr + 8) = r9;
            t10 = (u32)sub_1E3EB0(r8, fr + 0xc, 7, t9, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            *G<u16>(fr + 0xc) = 0x48;
            *G<u16>(fr + 0xe) = 2;
            t11 = (u32)sub_1D90AC(r8, r5, fr + 0xc, r4, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t12 = (u32)sub_17B088(r4, r5, 0, 1, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            *G<u16>(fr + 0xc) = 3;
            *G<u16>(fr + 0xe) = 0x12;
            t13 = (u32)sub_1640F4(r8, r7, fr + 0xc, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t14 = (u32)sub_209970(r6, 8, 0, 0, 0.0f, -1.0f, 0, 0, 0.0f, 0.0f);
            t15 = (u32)sub_2054A8(r6, 1);
            t16 = xr.r1;
            r0 = t15;
            r1 = t16;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    return r0;
}

// 0x1ea760: machine-generated draft
// not decompiled yet: sub_1EA5A0, sub_1EA62C, sub_1EA9E0
GFUNC(0x1ea760, u32, sub_1EA760, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f2{}, f3{};
    u32 t1{}, t10{}, t14{}, t15{}, t2{}, t5{}, t6{}, t8{}, t9{};
    bool cnd_1ea78c{};
    t1 = *G<u16>(r0 + 0x142);
    r6 = r0 + 0x100;
    r5 = r0;
    r7 = 0x2ed2a0;
    r8 = 0;
    r0 = t1;
    if (r1 != 0) {
        r4 = 0;
        if ((s32)r0 > (s32)0) {
        L_1ea78c:
            t2 = *G<u32>((r5 + (r4 << 2)) + 0x124);
            HAND(HandlePool_Stop(*G<u32>(r7), t2, 1, 0));
            t5 = (u32)sub_1EA62C();
            t6 = *G<u16>(r6 + 0x42);
            cnd_1ea78c = (s32)t6 > (s32)(r4 + 1);
            r0 = t6;
            r3 = 0;
            r1 = 0;
            r2 = 0;
            r14 = 0;
            r4 = r4 + 1;
            if (cnd_1ea78c) goto L_1ea78c;
        }
        t8 = (u32)sub_1EA5A0(*G<u32>(r7), 0, 0, r3, f0, f1);
        t9 = *G<u8>(r5 + 0x13c);
        *G<u8>(r5 + 0x174) = t9;
        *G<u16>(r6 + 0x42) = r8;
        r0 = t9;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        *G<u16>(r6 + 0x42) = (u32)(u16)(r0 - 1);
        t10 = *G<u32>((r5 + ((u32)(u16)(r0 - 1) << 2)) + 0x124);
        HAND(HandlePool_Stop(*G<u32>(r7), t10, 1, 1));
        *G<u32>((r5 + ((u32)*G<u16>(r6 + 0x42) << 2)) + 0x124) = r8;
        t14 = *G<u8>(*G<u16>(r6 + 0x42) + (r5 + 0x13c));
        *G<u8>(r5 + 0x174) = t14;
        r0 = t14;
        r3 = 0;
        r2 = 0;
        r1 = r5 + 0x13c;
        r14 = 0;
    }
    t15 = *G<u8>(r5 + 0x174);
    r0 = t15;
    if (t15 == 1) {
        *G<u32>(*G<u32>(0x2ef830) + 0xb78) = 0x201;
        return sub_1EA9E0(r5 + 8, 1, 0, r3, f0, 0.0f, 0, 0, f2, f3);
    }
    return r0;
}

// 0x1eba6c: machine-generated draft
EXTRA_RESULTS(0x1eba6c, 10)
GFUNC(0x1eba6c, u32, sub_1EBA6C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t2{}, t4{}, t5{}, t8{}, t9{};
    float t11{};
    bool cnd_1ebac0{};
    t1 = *G<u16>(r0 + 0x12);
    r5 = r0;
    r6 = r1;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u16>(r5 + 0x10);
        r0 = t2;
        r4 = 0;
        if ((s32)t2 > (s32)0) {
        L_1eba94:
            t4 = *G<u32>(*G<u32>(r5 + 0x14) + (r4 << 2));
            r0 = t4;
            if (t4 != 0) {
                t5 = *G<u16>(r0 + 4);
                r1 = t5;
                if ((t5 & 1) != 0) {
                    t8 = vcall(r0, 3, r6, *G<u32>(*G<u32>(r0) + 0xc), r3);
                    t11 = xr.s1;
                    t10 = xr.r1;
                    r1 = t10;
                    r2 = 0;
                    r0 = t8;
                    r3 = 0;
                    r14 = 0;
                    f1 = t11;
                }
            }
            t9 = *G<u16>(r5 + 0x10);
            cnd_1ebac0 = (s32)t9 > (s32)(r4 + 1);
            r0 = t9;
            r4 = r4 + 1;
            if (cnd_1ebac0) goto L_1eba94;
        }
    }
    return (xr.r1 = r1, xr.s1 = f1, r0);
}

// 0x1ebb10: machine-generated draft
// not decompiled yet: sub_1AAB44, sub_1AAF30, sub_1EBFC0, sub_1FCE94, sub_28EBF4
GFUNC(0x1ebb10, u32, sub_1EBB10, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{}, r14{};
    float f4{}, f5{}, f6{}, f7{}, f8{}, f9{}, f10{}, f11{}, f12{}, f13{}, f14{}, f15{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{}, f23{}, f24{}, f25{}, f26{}, f27{}, f28{}, f29{}, f30{}, f31{};
    u32 t1{}, t101{}, t102{}, t103{}, t104{}, t105{}, t114{}, t115{}, t116{}, t117{}, t120{}, t121{}, t123{}, t15{}, t3{}, t4{}, t6{};
    float t10{}, t100{}, t106{}, t107{}, t108{}, t109{}, t11{}, t110{}, t111{}, t112{}, t113{}, t12{}, t13{}, t14{}, t16{}, t17{}, t18{}, t19{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{}, t7{}, t70{}, t71{}, t72{}, t73{}, t74{}, t75{}, t76{}, t77{}, t78{}, t79{}, t8{}, t80{}, t81{}, t82{}, t83{}, t84{}, t85{}, t86{}, t87{}, t88{}, t89{}, t9{}, t90{}, t91{}, t93{}, t94{}, t95{}, t96{}, t97{}, t98{}, t99{};
    const Frame fr(304);   // 304 bytes of locals
    t1 = *G<u32>(r0);
    t3 = (u32)sub_28EBF4(*G<u32>(0x2ef858), t1, 1, 1, f0, f1, 0, 0, f2, f3);
    t4 = (u32)sub_1EBFC0(r2, r1, 0, 1);
    *G<u16>(r2) = *G<u16>(r2) | 1;
    t6 = *G<u32>(r0);
    t7 = *G<float>(r2 + 0x40);
    t8 = *G<float>(r2 + 0x44);
    t9 = *G<float>(r2 + 0x48);
    t10 = *G<float>(r2 + 0x4c);
    t11 = *G<float>(r2 + 0x50);
    t12 = *G<float>(r2 + 0x54);
    t13 = *G<float>(r2 + 0x58);
    t14 = *G<float>(r2 + 0x5c);
    t15 = *G<u32>(t6 + 0x24);
    *G<float>(t15 + 0x1a8) = t7;
    *G<float>(t15 + 0x1ac) = t8;
    *G<float>(t15 + 0x1b0) = t9;
    *G<float>(t15 + 0x1b4) = t10;
    *G<float>(t15 + 0x1b8) = t11;
    *G<float>(t15 + 0x1bc) = t12;
    *G<float>(t15 + 0x1c0) = t13;
    *G<float>(t15 + 0x1c4) = t14;
    t16 = *G<float>(r2 + 0x60);
    t17 = *G<float>(r2 + 0x64);
    t18 = *G<float>(r2 + 0x68);
    t19 = *G<float>(r2 + 0x6c);
    t20 = *G<float>(r2 + 0x70);
    t21 = *G<float>(r2 + 0x74);
    t22 = *G<float>(r2 + 0x78);
    t23 = *G<float>(r2 + 0x7c);
    *G<float>(t15 + 0x1c8) = t16;
    *G<float>(t15 + 0x1cc) = t17;
    *G<float>(t15 + 0x1d0) = t18;
    *G<float>(t15 + 0x1d4) = t19;
    *G<float>(t15 + 0x1d8) = t20;
    *G<float>(t15 + 0x1dc) = t21;
    *G<float>(t15 + 0x1e0) = t22;
    *G<float>(t15 + 0x1e4) = t23;
    t24 = *G<float>(r2 + 0x54);
    t25 = *G<float>(r2 + 0x68);
    t26 = *G<float>(r2 + 0x6c);
    t27 = *G<float>(r2 + 0x50);
    t28 = *G<float>(r2 + 0x64);
    t29 = *G<float>(r2 + 0x5c);
    t30 = *G<float>(r2 + 0x60);
    t31 = *G<float>(r2 + 0x58);
    t32 = *G<float>(r2 + 0x70);
    t33 = *G<float>(r2 + 0x74);
    t34 = *G<float>(r2 + 0x78);
    t35 = *G<float>(r2 + 0x7c);
    t36 = *G<float>(r2 + 0x40);
    t37 = *G<float>(r2 + 0x44);
    t38 = *G<float>(r2 + 0x48);
    t39 = *G<float>(r2 + 0x4c);
    *G<float>(fr + 0xb0) = t24 * t25;
    *G<float>(fr + 0x54) = t27 * t26;
    *G<float>(fr + 0xa8) = t27 * t25;
    *G<float>(fr + 0xa4) = t29 * t25;
    *G<float>(fr + 0x98) = t24 * t30;
    *G<float>(fr + 0xac) = t31 * t28;
    *G<float>(fr + 0x88) = t24 * t30;
    *G<float>(fr + 0x9c) = t24 * t26;
    *G<float>(fr + 0xa0) = t29 * t30;
    t40 = *G<float>(fr + 0x54);
    t41 = *G<float>(fr + 0x88);
    t42 = *G<float>(fr + 0xb0);
    t43 = ((((t24 * t25) * t35) + (t31 * t26) * t33) + (t29 * t28) * t34) * t36;
    t44 = t43 + t37 * ((((t27 * t26) * t34) + (t31 * t30) * t35) + (t29 * t25) * t32);
    t45 = t44 + t38 * ((((t27 * t28) * t35) + (t24 * t26) * t32) + (t29 * t30) * t33);
    t46 = t45 + t39 * ((((t27 * t25) * t33) + (t24 * t30) * t34) + (t31 * t28) * t32);
    t47 = t46 - t36 * ((((t24 * t26) * t34) + (t31 * t28) * t35) + (t29 * t25) * t33);
    t48 = t47 - t37 * ((((t27 * t25) * t35) + (t31 * t26) * t32) + (t29 * t30) * t34);
    t49 = (t48 - t38 * (((t40 * t33) + t41 * t35) + (t29 * t28) * t32)) - t39 * ((((t27 * t28) * t34) + t42 * t32) + (t31 * t30) * t33);
    r4 = t15;
    r5 = r0;
    r7 = 0x2ef858;
    r6 = r2;
    r3 = 0;
    r1 = r2 + 0x40;
    r14 = 0;
    f0 = t42;
    f1 = t32;
    f2 = t33;
    f3 = t34;
    f4 = t36;
    f5 = t37;
    f6 = t38;
    f7 = t27;
    f8 = t31;
    f9 = t39;
    f10 = t24;
    f11 = t29;
    f12 = t28;
    f13 = t26;
    f14 = t30;
    f15 = t25;
    f28 = 0.0f;
    f24 = (((t24 * t25) * t35) + (t31 * t26) * t33) + (t29 * t28) * t34;
    f30 = ((t40 * t33) + t41 * t35) + (t29 * t28) * t32;
    f31 = (((t27 * t28) * t34) + t42 * t32) + (t31 * t30) * t33;
    f25 = (((t27 * t26) * t34) + (t31 * t30) * t35) + (t29 * t25) * t32;
    f18 = t41;
    f23 = t35;
    f19 = t49;
    f16 = (((t27 * t25) * t35) + (t31 * t26) * t32) + (t29 * t30) * t34;
    f27 = (((t27 * t25) * t33) + (t24 * t30) * t34) + (t31 * t28) * t32;
    f17 = t29 * t30;
    f26 = (((t27 * t28) * t35) + (t24 * t26) * t32) + (t29 * t30) * t33;
    f20 = t31 * t26;
    f22 = t31 * t30;
    f29 = (((t24 * t26) * t34) + (t31 * t28) * t35) + (t29 * t25) * t33;
    f21 = t29 * t28;
    r2 = 0;
    r0 = fr + 0x9c;
    if (t49 != 0.0f) {
        *G<float>(fr + 0x48) = (f11 * f2) - f10 * f23;
        *G<float>(fr + 0x2c) = (f12 * f23) - f13 * f2;
        t50 = *G<float>(fr + 0x2c);
        *G<float>(fr + 0x44) = (f15 * f2) - f12 * f3;
        t51 = ((f4 * ((f15 * f23) - f13 * f3)) - f6 * ((f14 * f23) - f13 * f1)) - f9 * ((f15 * f1) - f14 * f3);
        *G<float>(fr + 0x4c) = t51;
        t52 = *G<float>(fr + 0x48);
        t53 = ((f6 * ((f7 * f23) - f11 * f1)) + f9 * ((f8 * f1) - f7 * f3)) - f4 * ((f8 * f23) - f11 * f3);
        t54 = *G<float>(fr + 0x2c);
        t55 = -(f6 * ((f7 * f2) - f10 * f1)) - f4 * ((f10 * f3) - f8 * f2);
        t56 = *G<float>(fr + 0xac);
        t57 = ((f5 * ((f14 * f23) - f13 * f1)) + f9 * ((f12 * f1) - f14 * f2)) - f4 * t54;
        t58 = ((f5 * ((f8 * f23) - f11 * f3)) + f6 * t52) + f9 * ((f10 * f3) - f8 * f2);
        t59 = ((f9 * ((f7 * f2) - f10 * f1)) - f4 * t52) - f5 * ((f7 * f23) - f11 * f1);
        t60 = *G<float>(fr + 0xa4);
        t61 = *G<float>(fr + 0xa0);
        t62 = ((f8 * ((f14 * f23) - f13 * f1)) + f11 * ((f15 * f1) - f14 * f3)) - f7 * ((f15 * f23) - f13 * f3);
        t63 = *G<float>(fr + 0x98);
        t64 = *G<float>(fr + 0x44);
        t65 = ((f7 * t50) - f10 * ((f14 * f23) - f13 * f1)) - f11 * ((f12 * f1) - f14 * f2);
        t66 = *G<float>(fr + 0x9c);
        t67 = ((f10 * ((f15 * f23) - f13 * f3)) - f8 * ((f12 * f23) - f13 * f2)) - f11 * t64;
        t68 = *G<float>(fr + 0xa8);
        t69 = ((f7 * ((f15 * f2) - f12 * f3)) - f10 * ((f15 * f1) - f14 * f3)) + f8 * ((f12 * f1) - f14 * f2);
        t70 = ((f6 * ((f12 * f23) - f13 * f2)) + f9 * ((f15 * f2) - f12 * f3)) - f5 * ((f15 * f23) - f13 * f3);
        t71 = *G<float>(fr + 0x4c);
        t72 = ((f5 * ((f15 * f1) - f14 * f3)) - f6 * ((f12 * f1) - f14 * f2)) - f4 * t64;
        t73 = ((f5 * (t60 - f8 * f13)) + f6 * (t66 - f11 * f12)) + f9 * (t56 - f10 * f15);
        *G<float>(fr + 0xb8) = t58 * (1.0f / f19);
        *G<float>(fr + 0x50) = t71 * (1.0f / f19);
        t74 = ((f6 * (t61 - f7 * f13)) + f9 * (t68 - f8 * f14)) - f4 * (t60 - f8 * f13);
        t75 = ((f9 * (t63 - f7 * f12)) - f4 * (t66 - f11 * f12)) - f5 * (t61 - f7 * f13);
        t76 = (-(f6 * (t63 - f7 * f12)) - f4 * (t56 - f10 * f15)) - f5 * (t68 - f8 * f14);
        *G<float>(fr + 0xc0) = t53 * (1.0f / f19);
        *G<float>(fr + 0xc8) = t67 * (1.0f / f19);
        *G<float>(fr + 0x40) = t70 * (1.0f / f19);
        *G<float>(fr + 0xd0) = t62 * (1.0f / f19);
        *G<float>(fr + 0xd8) = t65 * (1.0f / f19);
        *G<float>(fr + 0x70) = (t55 - f5 * ((f8 * f1) - f7 * f3)) * (1.0f / f19);
        *G<float>(fr + 0x48) = t73 * (1.0f / f19);
        *G<float>(fr + 0x58) = t74 * (1.0f / f19);
        *G<float>(fr + 0x64) = t75 * (1.0f / f19);
        *G<float>(fr + 0x74) = t76 * (1.0f / f19);
        *G<float>(fr + 0x5c) = t57 * (1.0f / f19);
        *G<float>(fr + 0x60) = t59 * (1.0f / f19);
        *G<float>(fr + 0x68) = t69 * (1.0f / f19);
        *G<float>(fr + 0x6c) = t72 * (1.0f / f19);
        f26 = t71;
        f31 = (f15 * f23) - f13 * f3;
        f24 = t69 * (1.0f / f19);
        f28 = t57;
        f18 = t56 - f10 * f15;
        f20 = t59 * (1.0f / f19);
        f17 = t53 * (1.0f / f19);
        f25 = t72 * (1.0f / f19);
        f22 = t62 * (1.0f / f19);
        f16 = t71 * (1.0f / f19);
        f21 = t70 * (1.0f / f19);
        f0 = t76 * (1.0f / f19);
        f1 = t75 * (1.0f / f19);
        f29 = t69;
        f27 = t65;
        f30 = t72;
        f2 = t74 * (1.0f / f19);
        r0 = fr + 0x68;
        f23 = t65 * (1.0f / f19);
        f3 = t73 * (1.0f / f19);
        f10 = t60 - f8 * f13;
        f15 = t61 - f7 * f13;
        f13 = t67 * (1.0f / f19);
        f7 = t66 - f11 * f12;
        f11 = t68 - f8 * f14;
        f12 = t73;
        f14 = t58 * (1.0f / f19);
        f8 = t76;
        f19 = t57 * (1.0f / f19);
    }
    t77 = *G<float>(fr + 0xc8);
    t78 = *G<float>(fr + 0x40);
    t79 = *G<float>(fr + 0xb8);
    t80 = *G<float>(fr + 0x48);
    t81 = *G<float>(fr + 0xd0);
    t82 = *G<float>(fr + 0x50);
    t83 = *G<float>(fr + 0xc0);
    t84 = *G<float>(fr + 0x74);
    t85 = *G<float>(fr + 0x58);
    t86 = *G<float>(fr + 0x5c);
    t87 = *G<float>(fr + 0x60);
    t88 = *G<float>(fr + 0x64);
    t89 = *G<float>(fr + 0x68);
    t90 = *G<float>(fr + 0x6c);
    t91 = *G<float>(fr + 0x70);
    *G<float>(r4 + 0x1e8) = t77;
    *G<float>(r4 + 0x1f8) = t81;
    *G<float>(r4 + 0x1fc) = t82;
    *G<float>(r4 + 0x1ec) = t78;
    *G<float>(r4 + 0x1f0) = t79;
    *G<float>(r4 + 0x1f4) = t80;
    *G<float>(r4 + 0x200) = t83;
    *G<float>(r4 + 0x204) = t85;
    *G<float>(r4 + 0x208) = *G<float>(fr + 0xd8);
    *G<float>(r4 + 0x224) = t84;
    *G<float>(r4 + 0x20c) = t86;
    *G<float>(r4 + 0x210) = t87;
    *G<float>(r4 + 0x214) = t88;
    *G<float>(r4 + 0x218) = t89;
    *G<float>(r4 + 0x21c) = t90;
    *G<float>(r4 + 0x220) = t91;
    t93 = *G<float>(r6 + 0x80);
    t94 = *G<float>(r6 + 0x84);
    t95 = *G<float>(r6 + 0x88);
    t96 = *G<float>(r6 + 0x8c);
    t97 = *G<float>(r6 + 0x90);
    t98 = *G<float>(r6 + 0x94);
    t99 = *G<float>(r6 + 0x98);
    t100 = *G<float>(r6 + 0x9c);
    *G<float>(r4 + 0x148) = t93;
    *G<float>(r4 + 0x14c) = t94;
    *G<float>(r4 + 0x150) = t95;
    *G<float>(r4 + 0x154) = t96;
    *G<float>(r4 + 0x158) = t97;
    *G<float>(r4 + 0x15c) = t98;
    *G<float>(r4 + 0x160) = t99;
    *G<float>(r4 + 0x164) = t100;
    t101 = *G<u32>(r6 + 0xa0);
    t102 = *G<u32>(r6 + 0xa4);
    t103 = *G<u32>(r6 + 0xa8);
    t104 = *G<u32>(r6 + 0xac);
    *G<u32>(r4 + 0x168) = t101;
    *G<u32>(r4 + 0x16c) = t102;
    *G<u32>(r4 + 0x170) = t103;
    *G<u32>(r4 + 0x174) = t104;
    t105 = (u32)sub_1FCE94(fr + 0x28, r6 + 0x80);
    r0 = t105;
    r1 = 0;
    r14 = 0;
    r2 = 0;
    r3 = t103;
    r12 = t104;
    goto L_1ebf6c;
L_1ebf6c:
    t106 = *G<float>(fr + 0x28);
    t107 = *G<float>(fr + 0x2c);
    t108 = *G<float>(fr + 0x30);
    t109 = *G<float>(fr + 0x34);
    t110 = *G<float>(fr + 0x38);
    t111 = *G<float>(fr + 0x3c);
    t112 = *G<float>(fr + 0x40);
    t113 = *G<float>(fr + 0x44);
    *G<float>(r4 + 0x178) = t106;
    *G<float>(r4 + 0x17c) = t107;
    *G<float>(r4 + 0x180) = t108;
    *G<float>(r4 + 0x184) = t109;
    *G<float>(r4 + 0x188) = t110;
    *G<float>(r4 + 0x18c) = t111;
    *G<float>(r4 + 0x190) = t112;
    *G<float>(r4 + 0x194) = t113;
    t114 = *G<u32>(fr + 0x48);
    t115 = *G<u32>(fr + 0x4c);
    t116 = *G<u32>(fr + 0x50);
    t117 = *G<u32>(fr + 0x54);
    *G<u32>(r4 + 0x198) = t114;
    *G<u32>(r4 + 0x19c) = t115;
    *G<u32>(r4 + 0x1a0) = t116;
    *G<u32>(r4 + 0x1a4) = t117;
    t120 = (u32)sub_1AAF30(0, *G<u32>(r5), t116, t117, t106, t107, 0, 0, t108, t109);
    t121 = *G<u32>(r5);
    t123 = *G<u32>(t121 + 0x1c);
    return sub_1AAB44(t123, t121, *G<u32>(t121 + 0x24), 0, 0.0f);
}

// 0x1ebfc0: machine-generated draft
// not decompiled yet: sub_187094, sub_1B5554, sub_1B58B8, sub_1B5928, sub_1B5958, sub_1B59FC, sub_1B5E44, sub_1C6844, sub_1FCE94, sub_20A618, sub_20A638, sub_28C9C8
GFUNC(0x1ebfc0, u32, sub_1EBFC0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f1{}, f2{}, f16{}, f17{}, f18{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t2{}, t20{}, t21{}, t25{}, t3{}, t32{}, t33{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t54{}, t55{}, t62{}, t63{}, t65{}, t67{}, t69{}, t70{}, t71{}, t74{}, t75{}, t76{}, t77{}, t78{};
    float t17{}, t18{}, t22{}, t23{}, t26{}, t27{}, t28{}, t29{}, t30{}, t34{}, t35{}, t36{}, t37{}, t38{}, t4{}, t5{}, t50{}, t51{}, t52{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t7{}, t72{}, t8{}, t9{};
    u32 fl_1ec2f4a{}, fl_1ec2f4b{};
    const Frame fr(120);   // 120 bytes of locals
    t1 = *G<u16>(r0);
    r4 = r0;
    r6 = r2;
    r5 = r3;
    r0 = (((t1 & 1) == 0) ? 0 : t1);
    if ((t1 & 1) != 0) {
        t2 = *G<u8>(r4 + 2);
        *G<u16>(r4) = r0 & 0xfffffffe;
        r2 = t2;
        r8 = 0x2ef870;
        r0 = r0 & 0xfffffffe;
        f18 = -1.5707963705062866f;
        f17 = 1.0f;
        if (t2 == 0) goto L_1ec0bc;
        if (r2 == 1) goto L_1ec14c;
        t3 = (u32)sub_1B5E44(r4 + 0x40);
        r0 = t3;
        r1 = 0;
        r14 = 0;
    L_1ec018:
        t4 = *G<float>(r4 + 0x1c);
        t5 = *G<float>(r4 + 0x28);
        t6 = *G<float>(r4 + 0x30);
        if (t4 == 0.0f) { t7 = *G<float>(r4 + 0x24); }
        f2 = ((t4 == 0.0f) ? t7 : t4);
        f16 = 0.0f;
        f1 = t5;
        f0 = t6;
        if (!((t4 != 0.0f) || ((t4 != 0.0f) || (((t4 == 0.0f) ? t7 : t4) != 0.0f)))) {
            if (!((f1 != f16) || ((f1 != f16) || (f0 != f16)))) {
                t8 = *G<float>(r4 + 0x34);
                if (t8 == f16) { t9 = *G<float>(r4 + 0x3c); }
                f0 = ((t8 == f16) ? t9 : t8);
                if ((t8 == f16) && ((t8 == f16) && (((t8 == f16) ? t9 : t8) == f16))) goto L_1ec398;
            }
        }
        t10 = (u32)sub_1C6844(r4 + 0x80, r4 + 0x1c, r4 + 0x34, r4 + 0x28);
        t11 = (u32)sub_1FCE94(fr + 0x18, r4 + 0x80);
        t12 = (u32)sub_20A618(r4 + 0xb0, fr + 0x18);
        t13 = (u32)sub_1B59FC(fr + 0x18, r4 + 0x80);
        r3 = r4 + 0x28;
        r2 = 0;
        r1 = 0;
        r0 = t13;
        r14 = 0;
        r7 = fr + 0x18;
        if (t13 == 0) goto L_1ec1a8;
        goto L_1ec214;
    L_1ec0bc:
        t14 = *G<u32>(r8);
        t15 = (u32)(s32)*G<s16>((t14 + 8) + (r1 << 2));
        t16 = (u32)(s32)*G<s16>(((t14 + 8) + (r1 << 2)) + 2);
        *G<float>(r4 + 8) = (float)(s32)t15 / (float)(s32)t16;
        r0 = t16;
        r1 = t15;
        f0 = (float)(s32)t16;
        f2 = (float)(s32)t15;
        f1 = (float)(s32)t15 / (float)(s32)t16;
        if (r5 != 0) {
            t17 = *G<float>(r4 + 4);
            t18 = *G<float>(r4 + 0x14);
            t20 = (u32)sub_1B5958(r4 + 0x40, 0, 0, 0, t17 * f1, f17 / f1, 0, 0, t18, *G<float>(r4 + 0x18));
            t21 = (u32)sub_1B5928(r4 + 0x40, 0, 0, 0, f18);
            r0 = t21;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            goto L_1ec018;
        }
        t22 = *G<float>(r4 + 4);
        t23 = *G<float>(r4 + 0x14);
        t25 = (u32)sub_1B5958(r4 + 0x40, 0, 0, 0, t22, f1, 0, 0, t23, *G<float>(r4 + 0x18));
        r0 = t25;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_1ec018;
    L_1ec14c:
        if (r5 != 0) {
            t26 = *G<float>(r4 + 0xc);
            t27 = *G<float>(r4 + 0x10);
            t28 = *G<float>(r4 + 4);
            t29 = *G<float>(r4 + 8);
            t30 = *G<float>(r4 + 0x14);
            t32 = (u32)sub_1B58B8(r4 + 0x40, 0, 0, 0, t26, t27, 0, 0, t28, t29, 0, 0, t30, *G<float>(r4 + 0x18));
            t33 = (u32)sub_1B5928(r4 + 0x40, 0, 0, 0, f18);
            r0 = t33;
            r1 = 0;
            r2 = 0;
            r14 = 0;
            r3 = 0;
            goto L_1ec018;
        }
        t34 = *G<float>(r4 + 4);
        t35 = *G<float>(r4 + 8);
        t36 = *G<float>(r4 + 0xc);
        t37 = *G<float>(r4 + 0x10);
        t38 = *G<float>(r4 + 0x14);
        t40 = (u32)sub_1B58B8(r4 + 0x40, 0, 0, 0, t34, t35, 0, 0, t36, t37, 0, 0, t38, *G<float>(r4 + 0x18));
        r0 = t40;
        r1 = 0;
        r2 = 0;
        r14 = 0;
        goto L_1ec018;
    L_1ec1a8:
        t41 = *G<u32>(0x2fd864);
        r0 = t41;
        if ((t41 & 1) == 0) {
            t42 = (u32)sub_20A638(0x2fd864);
            t43 = xr.r1;
            r0 = t42;
            r1 = t43;
            r14 = 0;
            if (t42 != 0) {
                *G<float>(0x347fbc) = f17;
                *G<float>(0x347fc0) = f16;
                *G<float>(0x347fc4) = f16;
                *G<float>(0x347fc8) = f16;
                *G<float>(0x347fcc) = f16;
                *G<float>(0x347fd0) = f17;
                *G<float>(0x347fd4) = f16;
                *G<float>(0x347fd8) = f16;
                *G<float>(0x347fdc) = f16;
                *G<float>(0x347fe0) = f16;
                *G<float>(0x347fe4) = f17;
                *G<float>(0x347fe8) = f16;
                r0 = 0x2fd864;
                r1 = 0x347fe0;
            }
        }
        t44 = (u32)sub_20A618(r7, 0x347fbc);
        r1 = 0;
        r0 = t44;
        r2 = 0;
        r14 = 0;
    L_1ec214:
        t45 = (u32)sub_20A618(r4 + 0xe0, fr + 0x18);
        r1 = 0;
        r0 = t45;
        r2 = 0;
        r14 = 0;
        if (r5 != 0) goto L_1ec254;
        t46 = *G<u8>(r4 + 2);
        r0 = t46;
        if (t46 == 0) goto L_1ec26c;
        if (r0 == 1) goto L_1ec2a4;
        t47 = (u32)sub_1B5E44(r4 + 0x210);
        r0 = t47;
        r1 = 0;
        r14 = 0;
    L_1ec248:
        t48 = (u32)sub_1B5554(r4 + 0x250, r4 + 0x210);
        r1 = 0;
        r0 = t48;
        r2 = 0;
        r14 = 0;
    L_1ec254:
        if (r6 == 0) goto L_1ec398;
        t49 = *G<u8>(r4 + 2);
        r0 = t49;
        if (t49 == 0) goto L_1ec2f4;
        goto L_1ec398;
    L_1ec26c:
        t50 = *G<float>(r4 + 8);
        t51 = *G<float>(r4 + 4);
        t52 = *G<float>(r4 + 0x14);
        t54 = (u32)sub_1B5958(r4 + 0x210, 0, 0, 0, t51 * t50, f17 / t50, 0, 0, t52, *G<float>(r4 + 0x18));
        t55 = (u32)sub_1B5928(r4 + 0x210, 0, 0, 0, f18);
        r0 = t55;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_1ec248;
    L_1ec2a4:
        t56 = *G<float>(r4 + 0xc);
        t57 = *G<float>(r4 + 0x10);
        t58 = *G<float>(r4 + 4);
        t59 = *G<float>(r4 + 8);
        t60 = *G<float>(r4 + 0x14);
        t62 = (u32)sub_1B58B8(r4 + 0x210, 0, 0, 0, t56, t57, 0, 0, t58, t59, 0, 0, t60, *G<float>(r4 + 0x18));
        t63 = (u32)sub_1B5928(r4 + 0x210, 0, 0, 0, f18);
        r0 = t63;
        r1 = 0;
        r2 = 0;
        r14 = 0;
        r3 = 0;
        goto L_1ec248;
    L_1ec2f4:
        *G<u32>(fr + 0x48) = *G<u32>(r4 + 0x354);
        t65 = *G<u32>(r4 + 0x358);
        *G<u32>(fr + 0x14) = t65;
        *G<u8>(fr + 0x4c) = *G<u8>(r4 + 0x351);
        t67 = *G<u16>(r4);
        fl_1ec2f4a = t67;
        fl_1ec2f4b = 4;
        r1 = t65;
        r0 = t67;
        if ((t67 & 4) == 0) {
            t69 = (u32)sub_28C9C8(*G<u32>(r8), fr + 0x48, fr + 0x14, fr + 0x4c, f0);
            r0 = t69;
            r3 = fr + 0x4c;
            r2 = fr + 0x14;
            r1 = 0;
            r14 = 0;
        }
        t70 = (u32)(s32)*G<s8>(fr + 0x4c);
        t71 = *G<u32>(0x2ef858);
        *G<u32>(fr + 0) = r4 + 0x2c0;
        *G<u32>(fr + 4) = r4 + 0x40;
        *G<u32>(fr + 8) = r4 + 0x80;
        *G<u32>(fr + 0xc) = t70;
        t72 = *G<float>(fr + 0x14);
        t74 = (u32)sub_187094(t71 + 0x240c, r4 + 0x110, r4 + 0x290, r4 + 0x150, *G<float>(fr + 0x48), t72, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t75 = (u32)sub_1B5554(r4 + 0x190, r4 + 0x110);
        t76 = (u32)sub_1B5554(r4 + 0x1d0, r4 + 0x150);
        t77 = (u32)sub_1FCE94(r4 + 0x2f0, r4 + 0x290);
        t78 = (u32)sub_1FCE94(r4 + 0x320, r4 + 0x2c0);
        r0 = t78;
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r14 = 0;
    L_1ec398:
        r0 = 1;
    }
    return r0;
}

// 0x1ed230: machine-generated draft
// not decompiled yet: sub_162E04, sub_176B20, sub_1D1B54
GFUNC(0x1ed230, u32, sub_1ED230, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t10{}, t11{}, t14{}, t15{}, t16{}, t18{}, t2{}, t5{}, t6{}, t7{};
    float t19{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t30{};
    bool cnd_1ed28c{}, cnd_1ed2bc{};
    r4 = 0;
    r5 = r0;
    r7 = 0;
L_1ed240:
    t1 = *G<u32>(r5 + ((r4 + (r4 << 2)) << 2));
    r6 = r4 + (r4 << 2);
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u8>((r5 + (r6 << 2)) + 0x10);
        r1 = t2;
        if (t2 != 0) {
            t5 = vcall(r0, 2, *G<u32>(*G<u32>(r0) + 8), r2, r3);
            t22 = xr.s3;
            t21 = xr.s2;
            t20 = xr.s1;
            t19 = xr.s0;
            t6 = *G<u32>(r5 + (r6 << 2));
            r1 = 0;
            r0 = t6;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t19;
            f1 = t20;
            f2 = t21;
            f3 = t22;
            if (t6 == 0) goto L_1ed288;
        }
        t7 = *G<u32>(r5 + (r6 << 2));
        t10 = vcall(t7, 1, *G<u32>(*G<u32>(t7) + 4), r2, r3);
        t26 = xr.s3;
        t25 = xr.s2;
        t24 = xr.s1;
        t23 = xr.s0;
        r0 = t10;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t23;
        f1 = t24;
        f2 = t25;
        f3 = t26;
    L_1ed288:
        *G<u32>(r5 + (r6 << 2)) = r7;
    }
    cnd_1ed28c = (s32)(r4 + 1) < (s32)0x10;
    r4 = r4 + 1;
    if (cnd_1ed28c) goto L_1ed240;
    r4 = 0;
L_1ed29c:
    t11 = *G<u32>(r5 + ((r4 + (r4 << 2)) << 2));
    r6 = r4 + (r4 << 2);
    r0 = t11;
    if (t11 != 0) {
        t14 = vcall(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3);
        t30 = xr.s3;
        t29 = xr.s2;
        t28 = xr.s1;
        t27 = xr.s0;
        *G<u32>(r5 + (r6 << 2)) = r7;
        r1 = 0;
        r0 = t14;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t27;
        f1 = t28;
        f2 = t29;
        f3 = t30;
    }
    cnd_1ed2bc = (s32)(r4 + 1) < (s32)0x10;
    r4 = r4 + 1;
    if (cnd_1ed2bc) goto L_1ed29c;
    t15 = (u32)sub_162E04();
    t16 = (u32)sub_1D1B54(1, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    t18 = (u32)sub_176B20(*G<u32>(0x2ef830));
    *G<u32>(r5 + 0x144) = r7;
    *G<u32>(r5 + 0x148) = r7;
    return t18;
}

// 0x1ee458: machine-generated draft
// not decompiled yet: sub_18E3B0
GFUNC(0x1ee458, u32, sub_1EE458, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{};
    bool cnd_1ee458{};
    t1 = *G<u32>(r0 + 0x30);
    if (t1 != 0) { t2 = *G<u32>(r0 + 0x10); }
    cnd_1ee458 = (t1 == 0) || (((t1 != 0) ? t2 : r1) == 0);
    r2 = t1;
    r1 = ((t1 != 0) ? t2 : r1);
    if (!(cnd_1ee458)) {
        return sub_18E3B0(r2, r1, r2, r3, f0, 0.0f, 0, 0, 0.0f, f3);
    }
    return r0;
}

// 0x1ee55c: machine-generated draft
// not decompiled yet: sub_12687C, sub_1269E0, sub_15CCA8, sub_169858, sub_1DECE4, sub_1EB5CC, sub_1EB600, sub_1ED66C, sub_1EE478, sub_1FCA48, sub_1FFC44, sub_1FFD64, sub_202490, sub_20344C, sub_203968, sub_2039BC, sub_20A618, sub_20A638, sub_20BDE8, sub_24A1C4, sub_2792FC, sub_2A3B48, sub_2AD1EC
GFUNC(0x1ee55c, u32, sub_1EE55C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f4{}, f16{}, f17{}, f18{}, f19{};
    u32 t1{}, t100{}, t102{}, t109{}, t111{}, t112{}, t119{}, t121{}, t122{}, t123{}, t124{}, t125{}, t126{}, t13{}, t133{}, t135{}, t14{}, t142{}, t144{}, t145{}, t147{}, t148{}, t149{}, t150{}, t151{}, t152{}, t153{}, t154{}, t155{}, t158{}, t159{}, t160{}, t161{}, t162{}, t163{}, t164{}, t166{}, t167{}, t169{}, t170{}, t171{}, t172{}, t174{}, t175{}, t177{}, t178{}, t179{}, t185{}, t186{}, t187{}, t188{}, t190{}, t191{}, t195{}, t196{}, t2{}, t200{}, t201{}, t203{}, t204{}, t205{}, t206{}, t27{}, t28{}, t3{}, t4{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t50{}, t51{}, t52{}, t56{}, t6{}, t63{}, t65{}, t66{}, t7{}, t70{}, t77{}, t79{}, t8{}, t80{}, t81{}, t9{}, t97{}, t99{};
    float t10{}, t103{}, t104{}, t105{}, t106{}, t107{}, t108{}, t11{}, t113{}, t114{}, t115{}, t116{}, t117{}, t118{}, t12{}, t127{}, t128{}, t129{}, t130{}, t131{}, t132{}, t136{}, t137{}, t138{}, t139{}, t140{}, t141{}, t15{}, t16{}, t17{}, t18{}, t180{}, t181{}, t182{}, t183{}, t184{}, t19{}, t192{}, t193{}, t194{}, t20{}, t207{}, t208{}, t209{}, t21{}, t210{}, t22{}, t23{}, t24{}, t25{}, t26{}, t29{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t40{}, t41{}, t57{}, t59{}, t61{}, t62{}, t71{}, t72{}, t73{}, t74{}, t75{}, t76{}, t82{}, t83{}, t84{}, t85{}, t86{}, t87{}, t88{}, t89{}, t90{}, t91{}, t92{}, t93{}, t94{}, t95{}, t96{};
    const Frame fr(216);   // 216 bytes of locals
    t1 = *G<u16>(r0);
    t2 = *G<u32>(r0 + 4);
    t3 = *G<u32>(r0 + 8);
    r4 = r0;
    r9 = 0x3727c5ac;
    r8 = 0xb727c5ac;
    r5 = t1;
    r7 = t2;
    r6 = t3;
    r0 = r0 + 4;
    if ((t1 & 0x40) != 0) {
        t4 = *G<u32>(r6 + 0x120);
        r0 = t4;
        f16 = 0.0f;
        if (t4 != 0) {
            t6 = (u32)sub_2039BC(r7, *G<u16>(r4 + 2), fr + 0x28, r3, f0);
            t7 = xr.r1;
            t8 = *G<u32>(r6 + 0x48);
            r1 = t7;
            r2 = 0;
            r0 = t8;
            r3 = 0;
            r14 = 0;
            if ((t8 & 0x80) != 0) {
                t9 = *G<u32>(r6 + 0x10);
                t10 = *G<float>(fr + 0x34);
                t11 = *G<float>(fr + 0x44);
                t12 = *G<float>(fr + 0x54);
                r0 = t9;
                f17 = t10;
                f18 = t11;
                f19 = t12;
                r7 = fr + 0x90;
                if ((t9 & 8) != 0) {
                    t13 = (u32)sub_1ED66C(r6 + 0x30, r6 + 0x20);
                    r1 = 0;
                    r0 = t13;
                    r2 = 0;
                    r14 = 0;
                }
                t14 = (u32)sub_1FFD64(r7, r6 + 0x30);
                r1 = 0;
                r0 = t14;
                r2 = 0;
                r14 = 0;
                if ((r5 & 4) != 0) {
                    t15 = *G<float>(fr + 0x28);
                    t16 = *G<float>(fr + 0x38);
                    t17 = *G<float>(fr + 0x48);
                    t18 = (!((((t15 * t15) + t16 * t16) + t17 * t17) <= f16) ? sqrtf((((t15 * t15) + t16 * t16) + t17 * t17)) : (((((t15 * t15) + t16 * t16) + t17 * t17) <= f16) ? f16 : t17));
                    *G<float>(fr + 0) = t18;
                    t19 = *G<float>(fr + 0x2c);
                    t20 = *G<float>(fr + 0x3c);
                    t21 = *G<float>(fr + 0x4c);
                    t22 = (!((((t19 * t19) + t20 * t20) + t21 * t21) <= f16) ? sqrtf((((t19 * t19) + t20 * t20) + t21 * t21)) : (((((t19 * t19) + t20 * t20) + t21 * t21) <= f16) ? f16 : t21));
                    *G<float>(fr + 4) = t22;
                    t23 = *G<float>(fr + 0x30);
                    t24 = *G<float>(fr + 0x40);
                    t25 = *G<float>(fr + 0x50);
                    t26 = (!((((t23 * t23) + t24 * t24) + t25 * t25) <= f16) ? sqrtf((((t23 * t23) + t24 * t24) + t25 * t25)) : f16);
                    *G<float>(fr + 8) = t26;
                    t27 = (u32)sub_20BDE8(fr + 0xa0, fr + 0);
                    t28 = xr.r1;
                    f0 = ((t23 * t23) + t24 * t24) + t25 * t25;
                    f2 = t25;
                    f1 = t26;
                    r1 = t28;
                    r0 = t27;
                    f3 = t24;
                    r2 = 0;
                    r14 = 0;
                }
                *G<u32>(fr + 0x2c) = 0;
                *G<u32>(fr + 0x28) = 0x3f800000;
                *G<u32>(fr + 0x30) = 0;
                *G<float>(fr + 0x34) = f17;
                *G<u32>(fr + 0x38) = 0;
                *G<u32>(fr + 0x3c) = 0x3f800000;
                *G<u32>(fr + 0x40) = 0;
                *G<float>(fr + 0x44) = f18;
                *G<u32>(fr + 0x48) = 0;
                *G<u32>(fr + 0x4c) = 0;
                *G<u32>(fr + 0x50) = 0x3f800000;
                *G<float>(fr + 0x54) = f19;
                t29 = *G<float>(fr + 0x98);
                t30 = *G<float>(fr + 0x9c);
                t31 = *G<float>(fr + 0x90);
                t32 = *G<float>(fr + 0x94);
                *G<float>(fr + 0x6c) = f16;
                *G<float>(fr + 0x7c) = f16;
                *G<float>(fr + 0x8c) = f16;
                t33 = t32 * (t32 * (2.0f / ((((t31 * t31) + t32 * t32) + t29 * t29) + t30 * t30)));
                t34 = t29 * (t29 * (2.0f / ((((t31 * t31) + t32 * t32) + t29 * t29) + t30 * t30)));
                t35 = t31 * (t31 * (2.0f / ((((t31 * t31) + t32 * t32) + t29 * t29) + t30 * t30)));
                t36 = t32 * (t29 * (2.0f / ((((t31 * t31) + t32 * t32) + t29 * t29) + t30 * t30)));
                t37 = t30 * (t31 * (2.0f / ((((t31 * t31) + t32 * t32) + t29 * t29) + t30 * t30)));
                t38 = t30 * (t32 * (2.0f / ((((t31 * t31) + t32 * t32) + t29 * t29) + t30 * t30)));
                t39 = t30 * (t29 * (2.0f / ((((t31 * t31) + t32 * t32) + t29 * t29) + t30 * t30)));
                t40 = t31 * (t32 * (2.0f / ((((t31 * t31) + t32 * t32) + t29 * t29) + t30 * t30)));
                t41 = t31 * (t29 * (2.0f / ((((t31 * t31) + t32 * t32) + t29 * t29) + t30 * t30)));
                *G<float>(fr + 0x60) = 1.0f - (t33 + t34);
                *G<float>(fr + 0x64) = t40 - t39;
                *G<float>(fr + 0x68) = t41 + t38;
                *G<float>(fr + 0x70) = t40 + t39;
                *G<float>(fr + 0x74) = 1.0f - (t35 + t34);
                *G<float>(fr + 0x78) = t36 - t37;
                *G<float>(fr + 0x80) = t41 - t38;
                *G<float>(fr + 0x84) = t36 + t37;
                *G<float>(fr + 0x88) = 1.0f - (t35 + t33);
                t42 = (u32)sub_20344C(fr + 0x28, fr + 0x28, fr + 0x60);
                r0 = t42;
                r1 = 0;
                r2 = 0;
                r14 = 0;
                if ((r5 & 4) == 0) goto L_1ee838;
                t43 = (u32)sub_1EB5CC(fr + 0x28, fr + 0x28, fr + 0xa0);
                r1 = fr + 0x28;
                r2 = fr + 0xa0;
                r0 = t43;
                r14 = 0;
            } else {
                if ((r5 & 3) != 0) {
                    t44 = (u32)sub_12687C(fr + 0x60, 0x59, 0, 0, 0.39269909262657166f);
                    t45 = (u32)sub_20344C(fr + 0x28, fr + 0x60, fr + 0x28);
                    t46 = (u32)sub_169858(fr + 0);
                    t47 = (u32)sub_2AD1EC(fr + 0x28, fr + 0);
                    t48 = (u32)sub_2792FC(fr + 0x28, fr + 0);
                    t49 = (u32)sub_12687C(fr + 0x60, 0x59, 0, 0, -0.39269909262657166f);
                    t50 = (u32)sub_20344C(fr + 0x28, fr + 0x60, fr + 0x28);
                    r1 = 0;
                    r0 = t50;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    if ((r5 & 8) != 0) {
                        t51 = (u32)sub_1EB5CC(fr + 0x28, fr + 0x28, r6 + 0x3c);
                        r1 = fr + 0x28;
                        r2 = r6 + 0x3c;
                        r0 = t51;
                        r14 = 0;
                    }
                    r0 = fr + 0;
                }
            }
        L_1ee838:
            t52 = *G<u16>(r4);
            r0 = t52;
            if ((t52 & 0x80) != 0) {
                *G<u32>(fr + 0xc) = *G<u32>(r4 + 0xc);
                *G<u32>(fr + 0x10) = *G<u32>(r4 + 0x10);
                *G<u32>(fr + 0x14) = *G<u32>(r4 + 0x14);
                t56 = (u32)sub_203968(fr + 0x28, fr + 0xc, fr + 0xc);
                t57 = *G<float>(fr + 0x34);
                *G<float>(fr + 0x34) = t57 + *G<float>(fr + 0xc);
                t59 = *G<float>(fr + 0x44);
                *G<float>(fr + 0x44) = t59 + *G<float>(fr + 0x10);
                t61 = *G<float>(fr + 0x54);
                t62 = *G<float>(fr + 0x14);
                *G<float>(fr + 0x54) = t61 + t62;
                r0 = t56;
                r2 = fr + 0xc;
                r1 = fr + 0xc;
                r14 = 0;
                f0 = t61 + t62;
                f1 = t62;
            }
            t63 = (u32)sub_1DECE4(r6, fr + 0x28);
            r1 = 0;
            r0 = t63;
            r2 = 0;
            r14 = 0;
            goto L_1eed5c;
        }
        r1 = *G<u16>(r4 + 2);
        r0 = r5 & 7;
        if ((r5 & 7) != 1) {
            t65 = (u32)sub_2039BC(r7, r1, fr + 8, r3, f0);
            t66 = xr.r1;
            r2 = 0;
            r0 = t65;
            r1 = t66;
            r3 = 0;
            r14 = 0;
            if ((r5 & 1) != 0) {
                *G<u32>(fr + 0x44) = *G<u32>(fr + 0x14);
                *G<u32>(fr + 0x48) = *G<u32>(fr + 0x24);
                *G<u32>(fr + 0x4c) = *G<u32>(fr + 0x34);
                t70 = (u32)sub_1FCA48(fr + 0x38, fr + 0x44, r4 + 0xc);
                t71 = *G<float>(r6 + 0x14);
                t72 = *G<float>(fr + 0x38);
                r0 = f2u((t71 - t72));
                r2 = 0;
                r1 = fr + 0x38;
                r3 = 0;
                r14 = 0;
                f0 = t71 - t72;
                f1 = t72;
                if ((s32)f2u((t71 - t72)) < (s32)r9) {
                    r0 = f2u(f0);
                    if (f2u(f0) < r8) {
                        t73 = *G<float>(r6 + 0x18);
                        t74 = *G<float>(fr + 0x3c);
                        f0 = t73 - t74;
                        f1 = t74;
                        r0 = f2u((t73 - t74));
                        if ((s32)f2u((t73 - t74)) < (s32)r9) {
                            r0 = f2u(f0);
                            if (f2u(f0) < r8) {
                                t75 = *G<float>(r6 + 0x1c);
                                t76 = *G<float>(fr + 0x40);
                                f0 = t75 - t76;
                                f1 = t76;
                                r0 = f2u((t75 - t76));
                                if ((s32)f2u((t75 - t76)) < (s32)r9) {
                                    r0 = f2u(f0);
                                    if (f2u(f0) < r8) goto L_1ee9a0;
                                }
                            }
                        }
                    }
                }
                t77 = (u32)sub_20BDE8(r6 + 0x14, r1);
                t79 = *G<u32>(r6 + 0x10);
                *G<u32>(r6 + 0x10) = t79 | 1;
                r0 = t79;
                r1 = t79 | 1;
                r2 = 0;
                r14 = 0;
            }
        L_1ee9a0:
            if ((r5 & 2) != 0) {
                t80 = (u32)sub_1269E0(fr + 0x38, fr + 8);
                t81 = (u32)sub_1FFC44(r6, fr + 0x38);
                r0 = t81;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            if ((r5 & 4) == 0) goto L_1eed5c;
            t82 = *G<float>(fr + 8);
            t83 = *G<float>(fr + 0x18);
            t84 = *G<float>(fr + 0x28);
            t85 = (!((((t82 * t82) + t83 * t83) + t84 * t84) <= f16) ? sqrtf((((t82 * t82) + t83 * t83) + t84 * t84)) : (((((t82 * t82) + t83 * t83) + t84 * t84) <= f16) ? f16 : t84));
            *G<float>(fr + 0x38) = t85;
            t86 = *G<float>(fr + 0xc);
            t87 = *G<float>(fr + 0x1c);
            t88 = *G<float>(fr + 0x2c);
            t89 = (!((((t86 * t86) + t87 * t87) + t88 * t88) <= f16) ? sqrtf((((t86 * t86) + t87 * t87) + t88 * t88)) : (((((t86 * t86) + t87 * t87) + t88 * t88) <= f16) ? f16 : t88));
            *G<float>(fr + 0x3c) = t89;
            t90 = *G<float>(fr + 0x10);
            t91 = *G<float>(fr + 0x20);
            t92 = *G<float>(fr + 0x30);
            t93 = (!((((t90 * t90) + t91 * t91) + t92 * t92) <= f16) ? sqrtf((((t90 * t90) + t91 * t91) + t92 * t92)) : f16);
            *G<float>(fr + 0x40) = t93;
            t94 = *G<float>(r6 + 0x3c);
            f0 = t94 - t85;
            f2 = t89;
            f1 = t85;
            r1 = fr + 0x38;
            f3 = t92;
            f4 = t91;
            f16 = t93;
            r0 = f2u((t94 - t85));
            if ((s32)f2u((t94 - t85)) < (s32)r9) {
                r0 = f2u(f0);
                if (f2u(f0) < r8) {
                    t95 = *G<float>(r6 + 0x40);
                    f0 = t95 - f2;
                    r0 = f2u((t95 - f2));
                    if ((s32)f2u((t95 - f2)) < (s32)r9) {
                        r0 = f2u(f0);
                        if (f2u(f0) < r8) {
                            t96 = *G<float>(r6 + 0x44);
                            f0 = t96 - f16;
                            r0 = f2u((t96 - f16));
                            if ((s32)f2u((t96 - f16)) < (s32)r9) {
                                r0 = f2u(f0);
                                if (f2u(f0) < r8) goto L_1eed5c;
                            }
                        }
                    }
                }
            }
            t97 = (u32)sub_20BDE8(r6 + 0x3c, r1);
            t99 = *G<u32>(r6 + 0x10);
            *G<u32>(r6 + 0x10) = t99 | 4;
            r0 = t99;
            r1 = t99 | 4;
            r2 = 0;
            r14 = 0;
            goto L_1eed5c;
        }
        t100 = (u32)sub_1EE478(r7, r1, fr + 0x60, r3, f0, f1, 0, 0, f2, f3);
        t102 = (u32)sub_1FCA48(fr + 8, fr + 0x60, r4 + 0xc);
        t103 = *G<float>(r6 + 0x14);
        t104 = *G<float>(fr + 8);
        r2 = 0;
        r0 = f2u((t103 - t104));
        r1 = fr + 8;
        r3 = 0;
        r14 = 0;
        f0 = t103 - t104;
        f1 = t104;
        if ((s32)f2u((t103 - t104)) < (s32)r9) {
            r0 = f2u(f0);
            if (f2u(f0) < r8) {
                t105 = *G<float>(r6 + 0x18);
                t106 = *G<float>(fr + 0xc);
                f0 = t105 - t106;
                f1 = t106;
                r0 = f2u((t105 - t106));
                if ((s32)f2u((t105 - t106)) < (s32)r9) {
                    r0 = f2u(f0);
                    if (f2u(f0) < r8) {
                        t107 = *G<float>(r6 + 0x1c);
                        t108 = *G<float>(fr + 0x10);
                        f0 = t107 - t108;
                        f1 = t108;
                        r0 = f2u((t107 - t108));
                        if ((s32)f2u((t107 - t108)) < (s32)r9) {
                            r0 = f2u(f0);
                            if (f2u(f0) < r8) goto L_1eed5c;
                        }
                    }
                }
            }
        }
        t109 = (u32)sub_20BDE8(r6 + 0x14, r1);
        t111 = *G<u32>(r6 + 0x10);
        r0 = t111;
        r1 = t111 | 1;
        r2 = 0;
        r14 = 0;
    } else {
        if ((r5 & 1) != 0) {
            t112 = (u32)sub_1FCA48(fr + 0xc, r7 + 0x14, r4 + 0xc);
            t113 = *G<float>(r6 + 0x14);
            t114 = *G<float>(fr + 0xc);
            r2 = 0;
            r1 = fr + 0xc;
            r0 = f2u((t113 - t114));
            r3 = 0;
            r14 = 0;
            f0 = t113 - t114;
            f1 = t114;
            if ((s32)f2u((t113 - t114)) < (s32)r9) {
                r0 = f2u(f0);
                if (f2u(f0) < r8) {
                    t115 = *G<float>(r6 + 0x18);
                    t116 = *G<float>(fr + 0x10);
                    f0 = t115 - t116;
                    f1 = t116;
                    r0 = f2u((t115 - t116));
                    if ((s32)f2u((t115 - t116)) < (s32)r9) {
                        r0 = f2u(f0);
                        if (f2u(f0) < r8) {
                            t117 = *G<float>(r6 + 0x1c);
                            t118 = *G<float>(fr + 0x14);
                            f0 = t117 - t118;
                            f1 = t118;
                            r0 = f2u((t117 - t118));
                            if ((s32)f2u((t117 - t118)) < (s32)r9) {
                                r0 = f2u(f0);
                                if (f2u(f0) < r8) goto L_1eec00;
                            }
                        }
                    }
                }
            }
            t119 = (u32)sub_20BDE8(r6 + 0x14, r1);
            t121 = *G<u32>(r6 + 0x10);
            *G<u32>(r6 + 0x10) = t121 | 1;
            r0 = t121;
            r1 = t121 | 1;
            r2 = 0;
            r14 = 0;
        }
    L_1eec00:
        if ((r5 & 2) != 0) {
            t122 = *G<u32>(r7 + 0x10);
            r0 = t122;
            if ((t122 & 8) != 0) {
                t123 = (u32)sub_1ED66C(r7 + 0x30, r7 + 0x20);
                r1 = 0;
                r0 = t123;
                r2 = 0;
                r14 = 0;
            }
            t124 = *G<u32>(r6 + 0x10);
            r0 = t124;
            r1 = r7 + 0x30;
            if ((t124 & 8) != 0) {
                t125 = (u32)sub_1FFD64(fr + 0x10, r1);
                t126 = (u32)sub_1FFC44(r6, fr + 0x10);
                r0 = t126;
                r1 = 0;
                r2 = 0;
                r14 = 0;
                r3 = 0;
            } else {
                t127 = *G<float>(r6 + 0x30);
                t128 = *G<float>(r1);
                f0 = t127 - t128;
                f1 = t128;
                r0 = f2u((t127 - t128));
                if ((s32)f2u((t127 - t128)) < (s32)r9) {
                    r0 = f2u(f0);
                    if (f2u(f0) < r8) {
                        t129 = *G<float>(r6 + 0x34);
                        t130 = *G<float>(r1 + 4);
                        f0 = t129 - t130;
                        f1 = t130;
                        r0 = f2u((t129 - t130));
                        if ((s32)f2u((t129 - t130)) < (s32)r9) {
                            r0 = f2u(f0);
                            if (f2u(f0) < r8) {
                                t131 = *G<float>(r6 + 0x38);
                                t132 = *G<float>(r1 + 8);
                                f0 = t131 - t132;
                                f1 = t132;
                                r0 = f2u((t131 - t132));
                                if ((s32)f2u((t131 - t132)) < (s32)r9) {
                                    r0 = f2u(f0);
                                    if (f2u(f0) < r8) goto L_1eecd0;
                                }
                            }
                        }
                    }
                }
                t133 = (u32)sub_20BDE8(r6 + 0x30, r1);
                t135 = *G<u32>(r6 + 0x10);
                *G<u32>(r6 + 0x10) = t135 | 2;
                r0 = t135;
                r1 = t135 | 2;
                r2 = 0;
                r14 = 0;
            }
        }
    L_1eecd0:
        if ((r5 & 4) == 0) goto L_1eed5c;
        t136 = *G<float>(r6 + 0x3c);
        t137 = *G<float>(r7 + 0x3c);
        f0 = t136 - t137;
        f1 = t137;
        r1 = r7 + 0x3c;
        r0 = f2u((t136 - t137));
        if ((s32)f2u((t136 - t137)) < (s32)r9) {
            r0 = f2u(f0);
            if (f2u(f0) < r8) {
                t138 = *G<float>(r6 + 0x40);
                t139 = *G<float>(r1 + 4);
                f0 = t138 - t139;
                f1 = t139;
                r0 = f2u((t138 - t139));
                if ((s32)f2u((t138 - t139)) < (s32)r9) {
                    r0 = f2u(f0);
                    if (f2u(f0) < r8) {
                        t140 = *G<float>(r6 + 0x44);
                        t141 = *G<float>(r1 + 8);
                        f0 = t140 - t141;
                        f1 = t141;
                        r0 = f2u((t140 - t141));
                        if ((s32)f2u((t140 - t141)) < (s32)r9) {
                            r0 = f2u(f0);
                            if (f2u(f0) < r8) goto L_1eed5c;
                        }
                    }
                }
            }
        }
        t142 = (u32)sub_20BDE8(r6 + 0x3c, r1);
        t144 = *G<u32>(r6 + 0x10);
        r0 = t144;
        r1 = t144 | 4;
        r2 = 0;
        r14 = 0;
    }
    *G<u32>(r6 + 0x10) = r1;
L_1eed5c:
    if ((r5 & 0x100) != 0) {
        t145 = *G<u32>(r4 + 0x18);
        t147 = fcallx(t145, r4, *G<u32>(r4 + 0x1c), t145, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20));
        t209 = xr.s3;
        t208 = xr.s1;
        t207 = xr.s0;
        r2 = 0;
        r1 = 0;
        r0 = t147;
        r3 = 0;
        r14 = 0;
        f0 = t207;
        f1 = t208;
        f3 = t209;
    }
    t148 = *G<u32>(r6 + 0x10);
    r0 = t148;
    r1 = 0;
    r4 = r6;
    r5 = 0;
    if ((t148 & 7) == 0) goto L_1ef088;
    t149 = (u32)sub_15CCA8(r4, 0, r2, r3, f0, f1, 0, 0, 0.0f, f3);
    if (r5 == 0) { t150 = *G<u32>(r4 + 8); }
    t151 = *G<u32>(r4 + 0x54);
    if (r5 == 0) { t152 = *G<u32>(((r5 == 0) ? t150 : t149) + 0x48); }
    t153 = *G<u32>(((r5 == 0) ? t152 : r5) + 0x18);
    t154 = *G<u32>(((r5 == 0) ? t152 : r5) + 0x14);
    *G<u32>(fr + 0x98) = t153;
    r0 = t153;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t151;
    r5 = ((r5 == 0) ? t152 : r5);
    r7 = t154;
    if (t151 == 0) goto L_1ef088;
    r9 = 0x2fd870;
    r11 = 0x7e1;
    r10 = 0x358637be;
    f16 = 1.0f;
    f17 = 0.0f;
    f19 = -1.0000001111620804e-06f;
    f18 = 1.0000001111620804e-06f;
    r8 = 1;
L_1eedf8:
    t155 = *G<u32>(r4);
    r5 = t155;
    r6 = 0x2f0b88;
    if (t155 == 0) goto L_1ef07c;
    t158 = vcallx(r5, 2, *G<u32>(*G<u32>(r5) + 8), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 112), *G<u32>(fr + 116), 0.0f, 0.0f, *G<u32>(fr + 120), *G<u32>(fr + 124), 0.0f, 0.0f, *G<u32>(fr + 128), *G<u32>(fr + 132), 0.0f, 0.0f, *G<u32>(fr + 136), *G<u32>(fr + 140));
    r0 = t158;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_1eee18:
    if (r0 == r6) {
        if (r5 == 0) goto L_1ef07c;
        t159 = *G<u32>(r5 + 0x88);
        r0 = (t159 & 0x800) >> 0xb;
        if (((t159 & 0x800) >> 0xb) == 0) goto L_1ef07c;
        t160 = *G<u32>(r9);
        *G<u32>(fr + 0x90) = r5 + 0x8c;
        *G<u32>(fr + 0xa0) = r5 + 0x4c;
        r0 = t160;
        r1 = r5 + 0x4c;
        r6 = r5 + 0xbc;
        if ((t160 & 1) == 0) goto L_1eee6c;
        goto L_1eeec0;
    }
    t161 = *G<u32>(r0);
    r0 = t161;
    if (t161 != 0) goto L_1eee18;
    goto L_1ef07c;
L_1eee6c:
    t162 = (u32)sub_20A638(0x2fd870);
    t163 = xr.r1;
    r0 = t162;
    r1 = t163;
    r14 = 0;
    if (t162 != 0) {
        *G<u32>(fr + 0x7c) = 0x348044;
        *G<u32>(fr + 0x70) = 0x348044;
        t164 = (u32)sub_202490();
        t166 = (u32)sub_20A618(*G<u32>(fr + 0x70), t164);
        t167 = *G<u32>(fr + 0x7c);
        *G<float>(t167 + 0x30) = f16;
        *G<float>(t167 + 0x34) = f16;
        *G<float>(t167 + 0x38) = f16;
        *G<u32>(*G<u32>(fr + 0x7c) + 0x3c) = r11;
        r0 = 0x2fd870;
        r1 = 0;
        r14 = 0;
        r2 = 0;
    }
L_1eeec0:
    t169 = *G<u32>(r9);
    *G<u32>(fr + 0x74) = 0x348044;
    r1 = 0x348044;
    r0 = t169;
    if ((t169 & 1) == 0) {
        t170 = (u32)sub_20A638(0x2fd870);
        t171 = xr.r1;
        r0 = t170;
        r1 = t171;
        r14 = 0;
        if (t170 != 0) {
            *G<u32>(fr + 0x80) = 0x348044;
            *G<u32>(fr + 0x70) = 0x348044;
            t172 = (u32)sub_202490();
            t174 = (u32)sub_20A618(*G<u32>(fr + 0x70), t172);
            t175 = *G<u32>(fr + 0x80);
            *G<float>(t175 + 0x30) = f16;
            *G<float>(t175 + 0x34) = f16;
            *G<float>(t175 + 0x38) = f16;
            *G<u32>(*G<u32>(fr + 0x80) + 0x3c) = r11;
            r0 = 0x2fd870;
            r1 = 0;
            r14 = 0;
            r2 = 0;
        }
    }
    t177 = *G<u32>(fr + 0x74);
    t178 = *G<u32>(fr + 0xa0);
    *G<u32>(fr + 0x70) = t177;
    *G<u32>(fr + 0x74) = 0x348044;
    t179 = (u32)sub_1EB600(0, r6, fr + 0x7c, t178, 0.0f, 0.0f, *G<u32>(fr + 112), *G<u32>(fr + 116));
    t180 = *G<float>(fr + 0x7c);
    t181 = *G<float>(fr + 0x80);
    t182 = *G<float>(fr + 0x84);
    r1 = 0;
    r0 = f2u((((t180 * t180) + t181 * t181) + t182 * t182));
    r3 = 0;
    r2 = 0;
    r14 = 0;
    f0 = ((t180 * t180) + t181 * t181) + t182 * t182;
    f1 = t181;
    f2 = t182;
    f3 = t180;
    if ((s32)f2u((((t180 * t180) + t181 * t181) + t182 * t182)) < (s32)r10) {
        *G<float>(fr + 0x7c) = (!(f3 < f17) ? f18 : ((f3 < f17) ? f19 : f0));
        t183 = ((f1 < f17) ? f19 : (!(f3 < f17) ? f18 : ((f3 < f17) ? f19 : f0)));
        *G<float>(fr + 0x80) = (!(f1 < f17) ? f18 : t183);
        t184 = (!(f2 < f17) ? f18 : ((f2 < f17) ? f19 : (!(f1 < f17) ? f18 : t183)));
        *G<float>(fr + 0x84) = t184;
        f0 = t184;
    }
    t185 = *G<u32>(fr + 0x7c);
    t186 = *G<u32>(fr + 0x80);
    t187 = *G<u32>(fr + 0x84);
    *G<u32>(r6 + 0x30) = t185;
    *G<u32>(r6 + 0x34) = t186;
    *G<u32>(r6 + 0x38) = t187;
    t188 = *G<u32>(fr + 0xa0);
    t190 = (u32)sub_1EB5CC(*G<u32>(fr + 0x90), r6, t188 + 0x30);
    t191 = *G<u32>(r6 + 0x3c);
    *G<u32>(r6 + 0x3c) = t191 & 0xfffff81f;
    r3 = r6 + 0x30;
    r0 = t191 & 0xfffff81f;
    r1 = 8 & ~(t191 & 0xfffff81f);
    r2 = t188 + 0x30;
    r14 = 0;
    if ((8 & ~(t191 & 0xfffff81f)) != 0) {
        *G<u32>(r6 + 0x3c) = r0 & 0xfffff9ff;
        t192 = *G<float>(r6 + 0x34);
        t193 = *G<float>(r6 + 0x30);
        r1 = r0 & 0xfffff9ff;
        f1 = t192;
        f0 = t193;
        r0 = r6 + 0x30;
        if (t193 == t192) {
            t194 = *G<float>(r0 + 8);
            f1 = t194;
            if (f0 == t194) {
                *G<u32>(r6 + 0x3c) = r1 | 0x400;
                t195 = *G<u32>(r0);
                if (t195 == 0x3f800000) { *G<u32>(r6 + 0x3c) = ((t195 == 0x3f800000) ? ((r1 | 0x400) | 0x200) : t195); }
                r0 = ((t195 == 0x3f800000) ? ((r1 | 0x400) | 0x200) : t195);
                r1 = r1 | 0x400;
            }
        }
    }
    t196 = (u32)sub_24A1C4(r5);
    *G<u32>(r5 + 0x88) = *G<u32>(r5 + 0x88) & 0xfffff7ff;
    t200 = vcallx(r5, 2, *G<u32>(*G<u32>(r5) + 8), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 112), *G<u32>(fr + 116), 0.0f, 0.0f, *G<u32>(fr + 120), *G<u32>(fr + 124), 0.0f, 0.0f, *G<u32>(fr + 128), *G<u32>(fr + 132), 0.0f, 0.0f, *G<u32>(fr + 136), *G<u32>(fr + 140));
    t210 = xr.s0;
    r0 = t200;
    r1 = 0;
    r14 = 0;
    r6 = 0x2f0b7c;
    r2 = 0;
    r3 = 0;
    f0 = t210;
L_1ef054:
    if (r0 != r6) goto L_1ef094;
    if (r5 != 0) {
        t201 = *G<u32>(r5 + 0x220);
        t203 = (u32)sub_2A3B48(*G<u32>(fr + 0x98), t201, r7, r3, f0);
        t204 = xr.r1;
        *G<u8>(t201 + 0x18) = r8;
        r5 = t201;
        r0 = t203;
        r2 = 0;
        r1 = t204;
        r3 = 0;
        r14 = 0;
    }
L_1ef07c:
    t205 = *G<u32>(r4 + 4);
    r4 = t205;
    if (t205 != 0) goto L_1eedf8;
L_1ef088:
    return r0;
L_1ef094:
    t206 = *G<u32>(r0);
    r0 = t206;
    if (t206 != 0) goto L_1ef054;
    goto L_1ef07c;
}

// 0x1ef548: machine-generated draft
// not decompiled yet: sub_1EC498, sub_1F9308, sub_1FF7B4
GFUNC(0x1ef548, u32, sub_1EF548, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t40{}, t41{}, t42{}, t44{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_1ef728{}, cnd_1ef734{};
    const Frame fr(80);   // 80 bytes of locals
    *G<u32>(r0 + 0x6c) = r1;
    t1 = *G<u32>(r1 + 0x10);
    t2 = *G<u32>(r0 + 0x10);
    t3 = *G<u32>(t1 + 0x4c);
    *G<u32>(fr + 32) = t2;
    *G<u32>(fr + 36) = t3;
    *G<u32>(fr + 40) = r2;
    t5 = (u32)sub_1EC498(*G<u32>(fr + 0x20) + 0x4c, 0x2ef7f4, t3, r3, f0, f1);
    *G<u32>(fr + 0x18) = t5;
    r1 = 0;
    r0 = (((t5 & 1) != 0) ? 0 : t5);
    r5 = r2;
    r4 = t3;
    r10 = 0;
    r3 = 0;
    r14 = 0;
    r2 = 0;
    if ((t5 & 1) != 0) goto L_1ef768;
    if (r5 == 0) goto L_1ef75c;
    t6 = *G<u32>(fr + 0x20);
    *G<u32>(fr + 0x14) = r4;
    t7 = *G<u32>(t6 + 0x58);
    t8 = *G<u32>(t7 + 0x164);
    t9 = *G<u32>(t7 + 0x168);
    *G<u32>(fr + 4) = (u32)((s32)(t9 - t8) >> 2);
    *G<u32>(fr + 0) = 0;
    r0 = 0;
    r1 = t9;
    r11 = (((s32)(u32)((s32)(t9 - t8) >> 2) > (s32)0) ? 0x20000011 : r11);
    if ((s32)(u32)((s32)(t9 - t8) >> 2) <= (s32)0) goto L_1ef75c;
L_1ef5d0:
    t11 = *G<u32>(*G<u32>(fr + 0x20) + 0x58);
    t12 = *G<u32>(fr + 0);
    t13 = *G<u32>(t11 + 0x164);
    t14 = *G<u32>(t13 + (t12 << 2));
    t15 = *G<u32>(t14 + 0x3c);
    t16 = *G<u32>(t14 + 8);
    *G<u32>(fr + 0x10) = t16;
    r0 = t16;
    r1 = t13;
    r9 = t15;
    if (t16 == t15) goto L_1ef744;
    *G<u32>(fr + 8) = 3;
    r0 = 3;
    r8 = 0;
L_1ef604:
    t17 = *G<u32>(fr + 0x10);
    t18 = *G<u32>(t17 + (0x274 + (r8 << 2)));
    t19 = ((t18 != 0) ? ((t17 + (0x274 + (r8 << 2))) + t18) : (t17 + (0x274 + (r8 << 2))));
    t20 = *G<u32>((0x274 + (r8 << 2)) + r9);
    t21 = ((t20 != 0) ? (((0x274 + (r8 << 2)) + r9) + t20) : ((0x274 + (r8 << 2)) + r9));
    *G<u32>(fr + 0xc) = ((t20 == 0) ? r10 : t21);
    r2 = t20;
    r0 = ((t18 == 0) ? r10 : t19);
    r1 = ((t20 == 0) ? r10 : t21);
    if (((t18 == 0) ? r10 : t19) != 0) {
        t22 = *G<u32>(r0 + 8);
        t23 = ((t22 != 0) ? (t22 + (r0 + 8)) : ((t22 == 0) ? r10 : r7)) == 0;
        r1 = t22;
        r7 = ((t22 != 0) ? (t22 + (r0 + 8)) : ((t22 == 0) ? r10 : r7));
        r0 = r0 + 8;
        if (t23 == 0) {
            t24 = *G<u32>(fr + 0x14);
            t25 = *G<u32>(t24 + 0x28);
            t26 = ((t25 == 0) ? r10 : ((t25 != 0) ? ((t24 + 0x28) + t25) : (t24 + 0x28)));
            t27 = *G<u32>(t24 + 0x28);
            t28 = *G<u32>(t24 + 0x24);
            t29 = ((t27 == 0) ? r10 : ((t27 != 0) ? ((t24 + 0x28) + t27) : (t24 + 0x28)));
            t30 = ((t26 == 0) ? 0 : ((t26 != 0) ? (t26 + 0x1c) : r4)) == (((t29 != 0) ? (t29 + 0x1c) : t29) + (t28 << 4));
            r0 = t28;
            r1 = ((t29 != 0) ? (t29 + 0x1c) : t29);
            r2 = t27;
            r4 = ((t26 == 0) ? 0 : ((t26 != 0) ? (t26 + 0x1c) : r4));
            r6 = ((t29 != 0) ? (t29 + 0x1c) : t29) + (t28 << 4);
            if (t30 == 0) {
            L_1ef6ac:
                t31 = *G<u32>(r4 + 0xc);
                t32 = ((t31 == 0) ? r10 : ((t31 != 0) ? (t31 + (r4 + 0xc)) : r5)) == 0;
                r1 = t31;
                r0 = r4 + 0xc;
                r5 = ((t31 == 0) ? r10 : ((t31 != 0) ? (t31 + (r4 + 0xc)) : r5));
                if (t32 == 0) {
                    t33 = *G<u32>(r5);
                    r0 = r11 & ~t33;
                    r5 = (((r11 & ~t33) != 0) ? 0 : r5);
                }
                if (r5 != 0) {
                    r1 = r7;
                    if (r7 != 0) {
                        t34 = *G<u32>(r1);
                        r2 = t34;
                        r0 = 0x20000004 & ~t34;
                        r1 = (((0x20000004 & ~t34) != 0) ? 0 : r1);
                    }
                    t35 = *G<u32>(r5 + 0xc);
                    t36 = *G<u32>(r1 + 0x18);
                    t37 = ((t35 == 0) ? r10 : ((t35 != 0) ? ((r5 + 0xc) + t35) : (r5 + 0xc)));
                    t38 = ((t36 == 0) ? r10 : ((t36 != 0) ? ((r1 + 0x18) + t36) : (r1 + 0x18)));
                    t39 = (u32)sub_1FF7B4(t37, t38);
                    r2 = 0;
                    r0 = t39;
                    r1 = 0;
                    r3 = 0;
                    r14 = 0;
                    if (t39 == 0) goto L_1ef770;
                }
                cnd_1ef728 = (r4 + 0x10) != r6;
                r4 = r4 + 0x10;
                if (cnd_1ef728) goto L_1ef6ac;
            }
        }
    }
L_1ef734:
    t40 = *G<u32>(fr + 8);
    cnd_1ef734 = (r8 + 1) < t40;
    r0 = t40;
    r8 = r8 + 1;
    if (cnd_1ef734) goto L_1ef604;
L_1ef744:
    t41 = *G<u32>(fr + 0);
    t42 = *G<u32>(fr + 4);
    *G<u32>(fr + 0) = t41 + 1;
    r0 = t41 + 1;
    r1 = t42;
    if ((s32)(t41 + 1) < (s32)t42) goto L_1ef5d0;
L_1ef75c:
    r0 = (u32)((s32)*G<u32>(fr + 0x18) >> 0x1f) + 1;
L_1ef768:
    return r0;
L_1ef770:
    t44 = (u32)sub_1F9308(fr + 0xc, r5);
    *G<u32>(r9 + 0x2b0) = r10;
    r1 = 0;
    r0 = t44;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_1ef734;
}

// 0x1ef790: machine-generated draft
// not decompiled yet: sub_1D42BC, sub_1EB44C, sub_1EF7BC
GFUNC(0x1ef790, u32, sub_1EF790, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = (u32)sub_1EF7BC(r0, 3);
    t2 = (u32)sub_1EF7BC(r0, 4);
    t3 = *G<u32>(r0);
    if (t3 == 0) return r0;
    r4 = r0;
    r1 = 5;
    r2 = t3;
    r3 = 0;
    r14 = 0;
L_1ef7cc:
    t4 = *G<u32>(r2);
    r4 = t4;
    if (t4 != 0) {
        t5 = *G<u8>(r4);
        r3 = t5;
        if (t5 == r1) {
            t6 = *G<u32>(r0);
            r3 = r0;
            r1 = 0;
            r0 = t6;
            if (t6 != 0) {
            L_1ef7f8:
                t7 = *G<u32>(r0);
                r12 = t7;
                if (t7 != r4) {
                    t8 = *G<u32>(r0 + 4);
                    r1 = r0;
                    r0 = t8;
                    if (t8 != 0) goto L_1ef7f8;
                } else {
                    if (r0 != 0) {
                        t9 = *G<u32>(r0 + 4);
                        if (r1 == 0) { *G<u32>(r3) = t9; }
                        if (r1 != 0) { *G<u32>(r1 + 4) = t9; }
                        t10 = (u32)sub_1EB44C(r0);
                        r2 = 0;
                        r0 = t10;
                        r1 = 0;
                        r14 = 0;
                    }
                }
                if (r4 == 0) goto L_1ef85c;
            }
            t11 = (u32)sub_1D42BC(r4 + 4);
            return HAND(Game_Free(t11 - 4));
        }
    }
    t12 = *G<u32>(r2 + 4);
    r2 = t12;
    if (t12 != 0) goto L_1ef7cc;
L_1ef85c:
    return r0;
}

// 0x1f0ef0: machine-generated draft
// not decompiled yet: sub_1F8380, sub_1F83FC
EXTRA_RESULTS(0x1f0ef0, 2)
GFUNC(0x1f0ef0, u32, sub_1F0EF0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    switch (r0) {
        case 0: goto L_1f109c;
        case 1: goto L_1f0f3c;
        case 2: goto L_1f0f44;
        case 3: goto L_1f0f4c;
        case 4: goto L_1f0f54;
        case 5: goto L_1f0f5c;
        case 6: goto L_1f0f7c;
        case 7: goto L_1f0f9c;
        case 8: goto L_1f0fbc;
        case 9: goto L_1f0fdc;
        case 10: goto L_1f0ffc;
        case 11: goto L_1f101c;
        case 12: goto L_1f103c;
        case 13: goto L_1f105c;
        case 14: goto L_1f107c;
    }
    goto L_1f109c;
L_1f0f3c:
    return (xr.r1 = r1, 2);
L_1f0f44:
    return (xr.r1 = r1, 3);
L_1f0f4c:
    return (xr.r1 = r1, 4);
L_1f0f54:
    return (xr.r1 = r1, 8);
L_1f0f5c:
    t1 = (u32)sub_1F83FC();
    t2 = (u32)sub_1F8380(t1, 2);
    return (t2 + 1) & 0xff;
L_1f0f7c:
    t3 = (u32)sub_1F83FC();
    t4 = (u32)sub_1F8380(t3, 3);
    return (t4 + 1) & 0xff;
L_1f0f9c:
    t5 = (u32)sub_1F83FC();
    t6 = (u32)sub_1F8380(t5, 4);
    return (t6 + 1) & 0xff;
L_1f0fbc:
    t7 = (u32)sub_1F83FC();
    t8 = (u32)sub_1F8380(t7, 5);
    return (t8 + 1) & 0xff;
L_1f0fdc:
    t9 = (u32)sub_1F83FC();
    t10 = (u32)sub_1F8380(t9, 8);
    r0 = t10 + 1;
    r14 = 0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    goto L_1f1014;
L_1f0ffc:
    t11 = (u32)sub_1F83FC();
    t12 = (u32)sub_1F8380(t11, 2);
    r0 = t12 + 2;
    r14 = 0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
L_1f1014:
    return (xr.r1 = r1, r0 & 0xff);
L_1f101c:
    t13 = (u32)sub_1F83FC();
    t14 = (u32)sub_1F8380(t13, 3);
    r0 = t14 + 2;
    r14 = 0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    goto L_1f1014;
L_1f103c:
    t15 = (u32)sub_1F83FC();
    t16 = (u32)sub_1F8380(t15, 2);
    r0 = t16 + 3;
    r14 = 0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    goto L_1f1014;
L_1f105c:
    t17 = (u32)sub_1F83FC();
    t18 = (u32)sub_1F8380(t17, 4);
    r0 = t18 + 3;
    r14 = 0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    goto L_1f1014;
L_1f107c:
    t19 = (u32)sub_1F83FC();
    t20 = (u32)sub_1F8380(t19, 5);
    r0 = t20 + 4;
    r14 = 0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    goto L_1f1014;
L_1f109c:
    return (xr.r1 = r1, 1);
}

// 0x1f13f8: machine-generated draft
// not decompiled yet: sub_1F023C, sub_1F1130, sub_1F256C, sub_1F8380, sub_1F83FC
GFUNC(0x1f13f8, u32, sub_1F13F8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r12{}, r14{};
    u32 sv_1f14d4_r6{}, sv_1f151c_r6{}, sv_1f1568_r6{}, sv_1f15b4_r6{}, t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t27{}, t28{}, t29{}, t3{}, t30{}, t32{}, t35{}, t36{}, t4{}, t41{}, t43{}, t45{}, t46{}, t47{}, t5{}, t67{}, t7{}, t70{}, t72{}, t74{}, t76{}, t78{}, t79{}, t81{}, t82{}, t84{}, t85{}, t86{}, t87{}, t88{}, t9{}, t91{}, t93{}, t95{};
    u64 t26{};
    bool cnd_1f1700{}, fc_1f1640_ne{};
    u32 fl_1f15c0a{}, fl_1f15c0b{};
    const Frame fr(48);   // 48 bytes of locals
    *G<u16>(r2 + 0x88) = (u32)(u16)r1;
    t1 = *G<u32>(0x2ec8d0);
    t3 = *G<u32>(*G<u32>(t1 + 0x50c));
    if (t3 > (u32)(u16)r1) { *G<u32>(t1 + 0x514) = (u32)(u16)r1; }
    if (t3 > (u32)(u16)r1) { *G<u8>(t1 + 0x51c) = 1; }
    t4 = (u32)HAND(Cursor_ElementAddr(t1 + 0x508, ((t3 <= (u32)(u16)r1) ? 0xffffffff : (u32)(u16)r1)));
    *G<u32>(t1 + 0x518) = t4;
    t5 = *G<u8>(t4 + 0x2c);
    *G<u16>(r2 + 0x8a) = t5;
    r1 = 0;
    r9 = 1;
    r0 = t5;
    r7 = r3;
    r4 = r2;
    r6 = t1 + 0x508;
    r14 = 0;
    r5 = t4;
    r8 = 0;
    r2 = 0;
    if (r3 == 0) {
        *G<u16>(r4 + 0x8c) = r8;
        *G<u16>(r4 + 0x8e) = r8;
        *G<u8>(r4) = *G<u32>(r5) & 0x7f;
        *G<u16>(r4 + 8) = r8;
        *G<u16>(r4 + 0xa) = r8;
        *G<u16>(r4 + 0xc) = r8;
        *G<u16>(r4 + 0xe) = r8;
        *G<u32>(fr + 8) = r8;
        *G<u32>(fr + 0xc) = r8;
        *G<u32>(fr + 0) = r8;
        *G<u32>(fr + 4) = r8;
        t7 = (u32)sub_1F256C(r4 + 0x10, fr + 8, 0, 0, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        r0 = t7;
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r14 = 0;
    }
    *G<u32>(r4 + 4) = (u32)(u16)*G<u32>(r5 + 0xc);
    t9 = *G<u32>(r5 + 0x10);
    t10 = *G<u32>(r5);
    r0 = (t10 << 0xa) >> 0x11;
    r2 = t10;
    r1 = t9 << 9;
    r6 = (t9 << 9) >> 0x11;
    if (((t10 << 0xa) >> 0x11) < ((t9 << 9) >> 0x11)) {
        r1 = r6;
        sv_1f14d4_r6 = r0;
        r0 = r6;
        r6 = sv_1f14d4_r6;
    }
    t11 = (u32)sub_1F83FC();
    t12 = (u32)sub_1F8380(t11, (r0 - r6) + 1);
    *G<u16>(r4 + 0x50) = t12 + r6;
    t13 = *G<u32>(r5 + 0x14);
    t14 = *G<u32>(r5);
    r10 = (r0 - r6) + 1;
    r14 = 0;
    r1 = t13;
    r2 = 0;
    r3 = 0;
    r0 = t14 >> 0x16;
    r6 = (t13 << 0x16) >> 0x16;
    if ((t14 >> 0x16) < ((t13 << 0x16) >> 0x16)) {
        r1 = r6;
        sv_1f151c_r6 = r0;
        r0 = r6;
        r6 = sv_1f151c_r6;
    }
    t15 = (u32)sub_1F83FC();
    t16 = (u32)sub_1F8380(t15, (r0 - r6) + 1);
    *G<u16>(r4 + 0x5c) = t16 + r6;
    t17 = *G<u32>(r5 + 0x14);
    t18 = *G<u32>(r5 + 4);
    r10 = (r0 - r6) + 1;
    r14 = 0;
    r1 = t17 << 0xc;
    r2 = 0;
    r3 = 0;
    r0 = (t18 << 0x16) >> 0x16;
    r6 = (t17 << 0xc) >> 0x16;
    if (((t18 << 0x16) >> 0x16) < ((t17 << 0xc) >> 0x16)) {
        r1 = r6;
        sv_1f1568_r6 = r0;
        r0 = r6;
        r6 = sv_1f1568_r6;
    }
    t19 = (u32)sub_1F83FC();
    t20 = (u32)sub_1F8380(t19, (r0 - r6) + 1);
    *G<u16>(r4 + 0x5e) = t20 + r6;
    t21 = *G<u32>(r5 + 0x14);
    t22 = *G<u32>(r5 + 4);
    r10 = (r0 - r6) + 1;
    r14 = 0;
    r1 = t21 << 2;
    r2 = t22;
    r3 = 0;
    r0 = (t22 << 0xc) >> 0x16;
    r6 = (t21 << 2) >> 0x16;
    if (((t22 << 0xc) >> 0x16) < ((t21 << 2) >> 0x16)) {
        r1 = r6;
        sv_1f15b4_r6 = r0;
        r0 = r6;
        r6 = sv_1f15b4_r6;
    }
    t23 = (u32)sub_1F83FC();
    t24 = (u32)sub_1F8380(t23, (r0 - r6) + 1);
    *G<u16>(r4 + 0x60) = t24 + r6;
    t25 = *G<u16>(r5 + 0x1a);
    *G<u8>(r4 + 0x63) = (t25 << 0x1a) >> 0x1d;
    t26 = (u64)0xaaaaaaab * (u64)((t25 << 0x1a) >> 0x1d);
    t27 = ((t25 << 0x1a) >> 0x1d) + ((((u32)(t26 >> 32) >> 2) - (((u32)(t26 >> 32) >> 2) << 2)) << 1);
    t28 = *G<u8>(0x2d1b30 + (t27 & 0xff));
    *G<u8>(r4 + 0x62) = t28;
    *G<u16>(r4 + 0x56) = r8;
    *G<u8>(r4 + 0x65) = r8;
    *G<u8>(r4 + 0x64) = r8;
    fl_1f15c0a = r7;
    fl_1f15c0b = 0;
    fc_1f1640_ne = r7 != 0;
    r10 = (r0 - r6) + 1;
    r14 = 0;
    r1 = 0x2d1b30;
    r2 = (u32)t26;
    r3 = 0;
    r0 = t28;
    if (r7 == 0) {
        t29 = *G<u16>(r4 + 0x50);
        t30 = *G<u16>(r4 + 0x56);
        *G<u16>(r4 + 0x52) = t29;
        *G<u16>(r4 + 0x58) = t30;
        *G<u16>(r4 + 0x54) = t29;
        *G<u16>(r4 + 0x5a) = t30;
        fc_1f1640_ne = fl_1f15c0a != fl_1f15c0b;
        r0 = t29;
        r1 = t30;
    }
    *G<u16>(r4 + 0x46) = *G<u32>(r5 + 4) >> 0x17;
    t32 = *G<u32>(r5 + 4);
    *G<u8>(r4 + 0xe0) = (*G<u8>(r4 + 0xe0) & 0xfffffff0) | ((t32 << 9) >> 0x1d);
    *G<u16>(r4 + 0x44) = (*G<u32>(r5 + 8) << 0x14) >> 0x17;
    t35 = *G<u32>(r5 + 8);
    t36 = *G<u8>(r4 + 0xe0);
    *G<u8>(r4 + 0xe0) = (0x70 & (t35 << 4)) | (t36 & 0xffffff0f);
    *G<u16>(r4 + 0xe2) = (*G<u32>(r5 + 8) << 4) >> 0x10;
    *G<u16>(r4 + 0x90) = *G<u16>(r4 + 0x5c);
    *G<u16>(r4 + 0x92) = *G<u16>(r4 + 0x5e);
    *G<u16>(r4 + 0x94) = *G<u16>(r4 + 0x60);
    t41 = *G<u8>(r4 + 0x62);
    *G<u8>(r4 + 0x96) = t41;
    r0 = t41;
    r1 = t36 & 0xffffff0f;
    r2 = t35;
    if (!fc_1f1640_ne) {
        *G<u32>(r4 + 0xa8) = r8;
        *G<u32>(r4 + 0xac) = r8;
        *G<u32>(r4 + 0xb0) = r8;
        *G<u32>(r4 + 0xb4) = r8;
        *G<u32>(r4 + 0xb8) = r8;
        *G<u32>(r4 + 0xbc) = r8;
        *G<u32>(r4 + 0x70) = r8;
        *G<u32>(r4 + 0x74) = r8;
        *G<u32>(r4 + 0x78) = r8;
        *G<u32>(r4 + 0x7c) = r8;
        *G<u32>(r4 + 0x80) = r8;
        *G<u32>(r4 + 0x84) = r8;
    }
    r6 = 0x2ec780;
    r1 = 0;
    r0 = 0;
L_1f1700:
    t43 = *G<u8>(*G<u32>(r6) + 0x4c);
    *G<u8>((r4 + r1) + 0xc0) = t43;
    t45 = *G<u8>(*G<u32>(r6) + 0x4c);
    *G<u8>((r4 + (r1 + 1)) + 0xc0) = t45;
    cnd_1f1700 = (s32)(r0 + 2) < (s32)0x16;
    r2 = t45;
    r3 = t43;
    r12 = r4 + (r1 + 1);
    r0 = r0 + 2;
    r1 = r1 + 2;
    if (cnd_1f1700) goto L_1f1700;
    t46 = *G<u8>(r5 + 0x30);
    t47 = *G<u32>(r6);
    *G<u8>(r4 + 0xc1) = *G<u8>(((t46 & 3) + t47) + 0x4c);
    *G<u8>(r4 + 0xc2) = *G<u8>(((*G<u8>(r5 + 0x30) & 3) + t47) + 0x4c);
    *G<u8>(r4 + 0xc3) = *G<u8>((t47 + (((u32)*G<u8>(r5 + 0x30) << 0x1c) >> 0x1e)) + 0x4c);
    *G<u8>(r4 + 0xc4) = *G<u8>((t47 + (((u32)*G<u8>(r5 + 0x30) << 0x1a) >> 0x1e)) + 0x4c);
    *G<u8>(r4 + 0xc5) = *G<u8>((t47 + (*G<u8>(r5 + 0x30) >> 6)) + 0x4c);
    *G<u8>(r4 + 0xc6) = *G<u8>(((*G<u8>(r5 + 0x31) & 3) + t47) + 0x4c);
    *G<u8>(r4 + 0xc9) = *G<u8>((t47 + (((u32)*G<u8>(r5 + 0x31) << 0x1c) >> 0x1e)) + 0x4c);
    *G<u8>(r4 + 0xca) = *G<u8>((t47 + (((u32)*G<u8>(r5 + 0x31) << 0x1a) >> 0x1e)) + 0x4c);
    *G<u8>(r4 + 0xcf) = *G<u8>((t47 + (*G<u8>(r5 + 0x31) >> 6)) + 0x4c);
    *G<u8>(r4 + 0xd1) = *G<u8>(((*G<u8>(r5 + 0x32) & 3) + t47) + 0x4c);
    t67 = *G<u8>(r5 + 0x32);
    *G<u8>(r4 + 0xd3) = *G<u8>((t47 + ((t67 << 0x1c) >> 0x1e)) + 0x4c);
    *G<u32>(r4 + 0xd8) = r8;
    *G<u16>(r4 + 0xdc) = r8;
    *G<u8>(r4 + 0xde) = r8;
    *G<u8>(r4 + 0xd8) = (u32)((s32)((u32)*G<u8>(r5 + 0x2d) << 0x1c) >> 0x1c);
    t70 = (u32)(s32)*G<s8>(r5 + 0x2d);
    *G<u8>(r4 + 0xd9) = (u32)((s32)t70 >> 4);
    *G<u8>(r4 + 0xda) = (u32)((s32)((u32)*G<u8>(r5 + 0x2e) << 0x1c) >> 0x1c);
    t72 = (u32)(s32)*G<s8>(r5 + 0x2e);
    *G<u8>(r4 + 0xdb) = (u32)((s32)t72 >> 4);
    *G<u8>(r4 + 0xdc) = (u32)((s32)((u32)*G<u8>(r5 + 0x2f) << 0x1c) >> 0x1c);
    t74 = (u32)(s32)*G<s8>(r5 + 0x2f);
    *G<u8>(r4 + 0xde) = (u32)((s32)t74 >> 4);
    r1 = t67 << 0x1c;
    r0 = (u32)((s32)t74 >> 4);
    if (r7 == 0) {
        t76 = (u32)sub_1F023C(0, r4 + 0x98, 0);
        r0 = t76;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u8>(r4 + 0xe1) = *G<u8>(r4 + 0xe1) & 0xfffffff0;
    t78 = *G<u32>(r5 + 0xc);
    t79 = *G<u32>(r4 + 0xe4);
    *G<u32>(r4 + 0xe4) = (t79 & 0xfffffffe) | ((t78 << 0xf) >> 0x1f);
    t81 = (((t79 & 0xfffffffe) | ((t78 << 0xf) >> 0x1f)) & 0xfffffffd) | (2 & (*G<u16>(r5 + 0x1a) >> 5));
    *G<u32>(r4 + 0xe4) = t81;
    t82 = *G<u32>(r5 + 0xc);
    *G<u32>(r4 + 0xe4) = (t81 & 0xfffffffb) | (4 & (t82 >> 0xf));
    t84 = (((t81 & 0xfffffffb) | (4 & (t82 >> 0xf))) & 0xfffffff7) | (8 & (*G<u16>(r5 + 0x1a) >> 4));
    *G<u32>(r4 + 0xe4) = (t84 & 0xfffbffff) & 0xfffffecf;
    t85 = *G<u8>(r5 + 0x33);
    t86 = ((t85 == 0) ? (((t85 != 0) ? (((t84 & 0xfffbffff) & 0xfffffecf) | 0x400000) : ((t84 & 0xfffbffff) & 0xfffffecf)) & 0xffbfffff) : ((t85 != 0) ? (((t84 & 0xfffbffff) & 0xfffffecf) | 0x400000) : ((t84 & 0xfffbffff) & 0xfffffecf)));
    *G<u32>(r4 + 0xe4) = t86;
    t87 = *G<u32>(r5 + 0xc);
    *G<u32>(r4 + 0xe4) = (t86 & 0xf87fffff) | (0x7800000 & (t87 >> 3));
    t88 = *G<u32>(r5 + 0xc);
    r0 = t88;
    r1 = 0x7800000 & (t87 >> 3);
    r2 = t87;
    if ((t88 & 0x7c0000) != 0) {
        t91 = (u32)sub_1F1130(*G<u8>((*G<u32>(r6) + ((r0 << 6) >> 0x1d)) + 0x50));
        r1 = 0;
        r0 = t91;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t91 != 0) {
            *G<u8>((r4 + ((*G<u32>(r5 + 0xc) << 9) >> 0x1b)) + 0x70) = r9;
            t93 = *G<u32>(r5 + 0xc);
            t95 = *G<u8>(*G<u32>(r6) + 0x56);
            *G<u8>((r4 + ((t93 << 9) >> 0x1b)) + 0xa8) = t95;
            r0 = t95;
            r1 = r4 + ((t93 << 9) >> 0x1b);
        }
    }
    return r0;
}

// 0x1f199c: machine-generated draft
// not decompiled yet: sub_275864, sub_2823B4
EXTRA_RESULTS(0x1f199c, 2)
GFUNC(0x1f199c, u32, sub_1F199C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t21{}, t22{}, t24{}, t25{}, t26{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t43{}, t44{}, t45{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t8{}, t9{};
    bool cnd_1f1a44{}, cnd_1f1c2c{}, cnd_1f1cf4{};
    const Frame fr(40);   // 40 bytes of locals
    if (cheats::blow) cheats::blow(r1, r2);      // (by hand)
    t1 = (u32)(s32)*G<s16>(r2 + 0x52);
    *G<u16>(r2 + 0x54) = t1;
    t2 = (u32)(s32)*G<s16>(r2 + 0x58);
    *G<u16>(r2 + 0x5a) = t2;
    t3 = *G<u16>(r1 + 2);
    r5 = r1;
    r4 = r2;
    r9 = 0x2ec8d0;
    r8 = 1;
    r3 = t2;
    r7 = 0;
    r1 = t1;
    r2 = t3;
    if (t3 == 0) goto L_1f1ba0;
    switch (r2) {
        case 0: goto L_1f1a08;
        case 1: goto L_1f1a00;
        case 2: goto L_1f1a10;
        case 3: goto L_1f1a1c;
        case 4: goto L_1f1a3c;
        case 5: goto L_1f1a9c;
        case 6: goto L_1f1b64;
        case 7: goto L_1f1b70;
    }
    goto L_1f1a08;
L_1f1a00:
    *G<u8>(r0 + 0x3aa) = 2;
    r1 = 2;
L_1f1a08:
    return (xr.r1 = r1, r0);
L_1f1a10:
    *G<u8>(r0 + 0x3ab) = r8;
    return (xr.r1 = r1, r0);
L_1f1a1c:
    t4 = *G<u16>(r5);
    t5 = (u32)(s32)*G<s16>(r4 + 0x56);
    if ((s32)(t4 + r3) > (s32)t5) { *G<u16>(r4 + 0x58) = t5; }
    if ((s32)(t4 + r3) <= (s32)t5) { *G<u16>(r4 + 0x58) = t4 + r3; }
    return (xr.r1 = t5, t4 + r3);
L_1f1a3c:
    r5 = 0;
    r10 = 4;
L_1f1a44:
    t6 = *G<u32>(r9);
    t8 = *G<u32>(*G<u32>(t6 + 0x218));
    if (t8 > r5) { *G<u32>(t6 + 0x220) = r5; }
    if (t8 > r5) { *G<u8>(t6 + 0x228) = r8; }
    t9 = (u32)HAND(Cursor_ElementAddr(t6 + 0x214, ((t8 <= r5) ? 0xffffffff : r5)));
    *G<u32>(t6 + 0x224) = t9;
    t10 = *G<u8>(t9 + 0x27);
    if (r10 == ((t10 << 0x1c) >> 0x1d)) { *G<u8>(((r10 == ((t10 << 0x1c) >> 0x1d)) ? (r4 + r5) : (t10 << 0x1c)) + 0x70) = r7; }
    cnd_1f1a44 = (s32)(r5 + 1) < (s32)0x16;
    r0 = ((r10 == ((t10 << 0x1c) >> 0x1d)) ? (r4 + r5) : (t10 << 0x1c));
    r1 = 0;
    r6 = t6 + 0x214;
    r2 = 0;
    r14 = 0;
    r5 = r5 + 1;
    if (cnd_1f1a44) goto L_1f1a44;
    return (xr.r1 = r1, r0);
L_1f1a9c:
    t11 = *G<u32>(r5 + 4);
    r1 = (t11 << 0x11) >> 0x1b;
    r0 = 0x3e7;
    if (((t11 << 0x11) >> 0x1b) != 1) {
        if (r1 == 2) goto L_1f1af0;
        if (r1 == 3) goto L_1f1b10;
        if (r1 != 4) goto L_1f1b4c;
        goto L_1f1b30;
    }
    t12 = *G<u16>(r5);
    t13 = *G<u16>(r4 + 8);
    *G<u16>(r4 + 8) = (u32)(u16)(t12 + t13);
    if ((u32)(u16)(t12 + t13) >= 0x3e8) { *G<u16>(r4 + 8) = r0; }
    r1 = (u32)(u16)(t12 + t13);
    r2 = t13;
    goto L_1f1b4c;
L_1f1af0:
    t14 = *G<u16>(r5);
    t15 = *G<u16>(r4 + 0xa);
    *G<u16>(r4 + 0xa) = (u32)(u16)(t14 + t15);
    if ((u32)(u16)(t14 + t15) >= 0x3e8) { *G<u16>(r4 + 0xa) = r0; }
    r1 = (u32)(u16)(t14 + t15);
    r2 = t15;
    goto L_1f1b4c;
L_1f1b10:
    t16 = *G<u16>(r5);
    t17 = *G<u16>(r4 + 0xc);
    *G<u16>(r4 + 0xc) = (u32)(u16)(t16 + t17);
    if ((u32)(u16)(t16 + t17) >= 0x3e8) { *G<u16>(r4 + 0xc) = r0; }
    r1 = (u32)(u16)(t16 + t17);
    r2 = t17;
    goto L_1f1b4c;
L_1f1b30:
    t18 = *G<u16>(r5);
    t19 = *G<u16>(r4 + 0xe);
    *G<u16>(r4 + 0xe) = (u32)(u16)(t18 + t19);
    if ((u32)(u16)(t18 + t19) >= 0x3e8) { *G<u16>(r4 + 0xe) = r0; }
    r1 = (u32)(u16)(t18 + t19);
    r2 = t19;
L_1f1b4c:
    return sub_275864(*G<u32>(0x2ef478), r4);
L_1f1b64:
    *G<u16>(r4 + 0x52) = r7;
    return (xr.r1 = r1, r0);
L_1f1b70:
    t21 = *G<u32>(0x2ec77c);
    r0 = t21;
    if (t21 == 0) goto L_1f1a08;
    t22 = *G<u32>(r5 + 4);
    r1 = t22;
    if ((t22 & 2) != 0) goto L_1f1a08;
    return sub_2823B4(r0, *G<u16>(r5) & 0xff);
L_1f1ba0:
    t24 = *G<u32>(r5 + 4);
    r0 = t24;
    if ((t24 & 0x80) != 0) {
        if ((r0 & 0x100) != 0) {
            t25 = *G<u16>(r4 + 0x50);
            *G<u16>(r4 + 0x52) = t25;
            r0 = t25;
            r6 = 0;
        L_1f1bc0:
            t26 = *G<u32>(r9);
            t28 = *G<u32>(*G<u32>(t26 + 0x218));
            if (t28 > r6) { *G<u32>(t26 + 0x220) = r6; }
            if (t28 > r6) { *G<u8>(t26 + 0x228) = r8; }
            t29 = (u32)HAND(Cursor_ElementAddr(t26 + 0x214, ((t28 <= r6) ? 0xffffffff : r6)));
            *G<u32>(t26 + 0x224) = t29;
            t30 = *G<u8>(t29 + 0x27);
            r0 = t30;
            r1 = (t30 << 0x1c) >> 0x1d;
            r5 = t26 + 0x214;
            r2 = 0;
            r14 = 0;
            switch ((t30 << 0x1c) >> 0x1d) {
                case 0: goto L_1f1c1c;
                case 1: goto L_1f1c24;
                case 2: goto L_1f1c24;
                case 3: goto L_1f1c24;
                case 4: goto L_1f1c24;
            }
            goto L_1f1c2c;
        L_1f1c1c:
            if ((r0 & 1) == 0) goto L_1f1c2c;
        L_1f1c24:
            *G<u8>((r4 + r6) + 0x70) = r7;
            r0 = r4 + r6;
        L_1f1c2c:
            cnd_1f1c2c = (s32)(r6 + 1) < (s32)0x16;
            r6 = r6 + 1;
            if (cnd_1f1c2c) goto L_1f1bc0;
            return (xr.r1 = r1, r0);
        }
        t31 = *G<u16>(r5);
        t32 = (u32)(s32)*G<s16>(r4 + 0x50);
        if ((s32)(t31 + r1) > (s32)t32) { *G<u16>(r4 + 0x52) = t32; }
        if ((s32)(t31 + r1) <= (s32)t32) { *G<u16>(r4 + 0x52) = t31 + r1; }
        t33 = *G<u32>(r5 + 4);
        r0 = t33;
        r2 = t32;
        if ((t33 & 0x7c00) == 0) goto L_1f1a08;
        *G<u8>((r4 + ((r0 << 0x11) >> 0x1b)) + 0x70) = r7;
        return (xr.r1 = r1, r4 + ((r0 << 0x11) >> 0x1b));
    }
    if ((r0 & 0x100) != 0) { *G<u16>(r4 + 0x52) = r7; }
    r6 = (((r0 & 0x100) != 0) ? 0 : r6);
    if ((r0 & 0x100) != 0) {
    L_1f1c88:
        t34 = *G<u32>(r9);
        t36 = *G<u32>(*G<u32>(t34 + 0x218));
        if (t36 > r6) { *G<u32>(t34 + 0x220) = r6; }
        if (t36 > r6) { *G<u8>(t34 + 0x228) = r8; }
        t37 = (u32)HAND(Cursor_ElementAddr(t34 + 0x214, ((t36 <= r6) ? 0xffffffff : r6)));
        *G<u32>(t34 + 0x224) = t37;
        t38 = *G<u8>(t37 + 0x27);
        r0 = t38;
        r1 = (t38 << 0x1c) >> 0x1d;
        r5 = t34 + 0x214;
        r2 = 0;
        r14 = 0;
        switch ((t38 << 0x1c) >> 0x1d) {
            case 0: goto L_1f1ce4;
            case 1: goto L_1f1cec;
            case 2: goto L_1f1cec;
            case 3: goto L_1f1cec;
            case 4: goto L_1f1cec;
        }
        goto L_1f1cf4;
    L_1f1ce4:
        if ((r0 & 1) == 0) goto L_1f1cf4;
    L_1f1cec:
        *G<u8>((r4 + r6) + 0x70) = r7;
        r0 = r4 + r6;
    L_1f1cf4:
        cnd_1f1cf4 = (s32)(r6 + 1) < (s32)0x16;
        r6 = r6 + 1;
        if (cnd_1f1cf4) goto L_1f1c88;
        return (xr.r1 = r1, r0);
    }
    if ((r0 & 0x200) == 0) {
        t39 = *G<u16>(r5);
        if ((s32)r1 <= (s32)t39) { *G<u16>(r4 + 0x52) = r7; }
        r0 = t39;
        if ((s32)r1 <= (s32)t39) goto L_1f1d64;
    }
    t40 = *G<u16>(r5);
    r0 = t40;
    if (t40 != 0) {
        *G<u16>(r4 + 0x52) = (u32)(s32)(s16)(r1 - r0);
        t41 = *G<u32>(r5 + 4);
        r0 = (u32)(s32)(s16)(r1 - r0);
        r1 = t41;
        if ((t41 & 0x200) != 0) {
            if ((s32)r0 < (s32)1) { *G<u16>(r4 + 0x52) = r8; }
        }
        if ((*G<u32>(r5 + 4) & 0x800000) != 0) { *G<u8>(r4 + 0x74) = r7; }
        t43 = *G<u32>(r5 + 4);
        if ((t43 & 0x1000000) != 0) { *G<u8>(r4 + 0x76) = r7; }
        r0 = t43;
    }
L_1f1d64:
    t44 = *G<u32>(r5 + 4);
    r0 = t44;
    if (((t44 & 0x7c00) == 0) || ((t44 & 0x780000) == 0)) goto L_1f1a08;
    t45 = *G<u32>(r9);
    t47 = *G<u32>(*G<u32>(t45 + 0x218));
    if (t47 > ((r0 << 0x11) >> 0x1b)) { *G<u32>(t45 + 0x220) = (r0 << 0x11) >> 0x1b; }
    if (t47 > ((r0 << 0x11) >> 0x1b)) { *G<u8>(t45 + 0x228) = r8; }
    t48 = (u32)HAND(Cursor_ElementAddr(t45 + 0x214, ((t47 <= ((r0 << 0x11) >> 0x1b)) ? 0xffffffff : ((r0 << 0x11) >> 0x1b))));
    *G<u32>(t45 + 0x224) = t48;
    t49 = *G<u8>(t48 + 0x27);
    r1 = t49 << 0x1c;
    r0 = t48;
    r6 = t45 + 0x214;
    r2 = t49;
    r14 = 0;
    r3 = (t49 << 0x1c) >> 0x1d;
    switch ((t49 << 0x1c) >> 0x1d) {
        case 0: goto L_1f1de4;
        case 1: goto L_1f1dd4;
        case 2: goto L_1f1de4;
        case 3: goto L_1f1dfc;
        case 4: goto L_1f1dfc;
    }
    goto L_1f1a08;
L_1f1dd4:
    t50 = *G<u8>(r0 + 0x28);
    if (t50 != 0) { *G<u8>(t50 + ((t50 != 0) ? (r4 + 0x70) : r1)) = r7; }
    r0 = t50;
    r1 = ((t50 != 0) ? (r4 + 0x70) : r1);
L_1f1de4:
    t51 = *G<u32>(r5 + 4);
    r0 = (t51 << 9) >> 0x1c;
    r1 = r4 + ((t51 << 0x11) >> 0x1b);
    r2 = t51 << 0x11;
    goto L_1f1e64;
L_1f1dfc:
    if (3 == (r1 >> 0x1d)) { t52 = *G<u8>(r0 + 0x28); }
    t53 = *G<u32>(r5 + 4);
    if (3 != (r1 >> 0x1d)) { t54 = *G<u8>(((3 == (r1 >> 0x1d)) ? t52 : r0) + 0x29); }
    t55 = r4 + ((3 != (r1 >> 0x1d)) ? t54 : ((3 == (r1 >> 0x1d)) ? t52 : r0));
    t56 = *G<u8>(t55 + 0x70);
    t57 = *G<u8>((r4 + ((t53 << 0x11) >> 0x1b)) + 0x70);
    r3 = (u32)(s32)(s8)((t57 + ((t53 << 9) >> 0x1c)) - t56);
    r0 = (t57 + ((t53 << 9) >> 0x1c)) - t56;
    r12 = r4 + ((t53 << 0x11) >> 0x1b);
    r1 = t55;
    r4 = t57;
    if ((s32)(u32)(s32)(s8)((t57 + ((t53 << 9) >> 0x1c)) - t56) > (s32)0) goto L_1f1e70;
    *G<u8>(fr + 0) = (0 - r3) & 0xff;
    *G<u8>(fr + 4) = r2 >> 4;
    t58 = *G<u8>(((((0 - r3) & 0xff) >= (r2 >> 4)) ? (fr + 4) : (fr + 0)));
    r3 = (0 - r3) & 0xff;
    r2 = r2 >> 4;
    r0 = t58;
    r12 = fr + 4;
L_1f1e64:
    *G<u8>(r1 + 0x70) = r0;
    return (xr.r1 = r1, r0);
L_1f1e70:
    *G<u8>(fr + 0) = r3 & 0xff;
    *G<u8>(fr + 4) = r2 >> 4;
    t59 = *G<u8>((((r3 & 0xff) < (r2 >> 4)) ? (fr + 0) : (fr + 4)));
    *G<u8>(r12 + 0x70) = t59;
    *G<u8>(r1 + 0x70) = r7;
    return (xr.r1 = r1, t59);
}

// 0x1f2e98: machine-generated draft
// not decompiled yet: sub_1B4FF0, sub_1DE540, sub_1E2FB8, sub_1E7398, sub_1F293C
GFUNC(0x1f2e98, u32, sub_1F2E98, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    float f16{};
    u32 t1{}, t10{}, t12{}, t3{}, t4{}, t5{}, t8{}, t9{};
    const Frame fr(72);   // 72 bytes of locals
    t1 = *G<u32>(r0 + 4);
    t3 = *G<u32>(*G<u32>(t1 + 0x80) + 0x10);
    r0 = t3;
    r4 = t1;
    r5 = r1;
    f16 = f0;
    if (t3 != 0) {
        t4 = *G<u8>(r4 + 0xb6);
        r1 = t4;
        if (t4 != 0) {
            t5 = (u32)sub_1F293C(fr + 0);
            t8 = (u32)sub_1E7398(0, *G<u8>(r4 + 0xb7), fr + 0, 0, f0, f1, 0, 0, f2, f3);
            t9 = (u32)sub_1DE540(r4, r5, fr + 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            r0 = t9;
            r1 = 0;
            r2 = 0;
            r14 = 0;
            r3 = 0;
        } else {
            if (r5 != 6) {
                t10 = (u32)sub_1E2FB8(r0, r5);
                r1 = 0;
                r0 = t10;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            } else {
                t12 = (u32)sub_1B4FF0(r0, 1, *G<u8>(r4 + 0x65));
                r2 = 0;
                r1 = 0;
                r0 = t12;
                r3 = 0;
                r14 = 0;
            }
        }
    }
    *G<u8>(r4 + 0xbb) = r5;
    *G<float>(r4 + 0xbc) = f16;
    return r0;
}

// 0x1f2f78: machine-generated draft
// not decompiled yet: sub_1F3218
GFUNC(0x1f2f78, u32, sub_1F2F78, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f16{}, f17{}, f18{}, f19{};
    u32 t1{}, t11{}, t12{}, t14{}, t15{}, t5{}, t6{}, t8{}, t9{};
    float t3{};
    bool cnd_1f2ffc{};
    t1 = *G<u32>(r0 + 4);
    t3 = *G<float>(*G<u32>(t1 + 0x10) + 0xc0);
    t5 = (u32)sub_1F3218(*G<u32>(t1 + 0x30), r1, r2, r3, t3, f0, 0, 0, f1, f2);
    r0 = t5;
    r5 = t1;
    r6 = r1;
    r7 = r2;
    f17 = f0;
    f18 = f1;
    f19 = f2;
    r8 = r3;
    f16 = t3;
    r14 = 0;
    r4 = 0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
L_1f2fc8:
    t6 = *G<u32>((r5 + (r4 << 2)) + 0x78);
    r0 = t6;
    if (t6 != 0) {
        t8 = (u32)sub_1F3218(*G<u32>(r0 + 0x30), r6, r7, r8, f16, f17, 0, 0, f18, f19);
        r0 = t8;
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r14 = 0;
    }
    cnd_1f2ffc = (s32)(r4 + 1) < (s32)3;
    r4 = r4 + 1;
    if (cnd_1f2ffc) goto L_1f2fc8;
    t9 = *G<u32>(r5 + 0xa4);
    r0 = t9;
    if (t9 != 0) {
        t11 = (u32)sub_1F3218(*G<u32>(r0 + 0x30), r6, r7, r8, f16, f17, 0, 0, f18, f19);
        r0 = t11;
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r14 = 0;
    }
    t12 = *G<u32>(r5 + 0xac);
    r0 = t12;
    if (t12 != 0) {
        t14 = (u32)sub_1F3218(*G<u32>(r0 + 0x30), r6, r7, r8, f16, f17, 0, 0, f18, f19);
        r0 = t14;
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r14 = 0;
    }
    t15 = *G<u32>(r5 + 0xb0);
    r0 = t15;
    if (t15 != 0) {
        return sub_1F3218(*G<u32>(r0 + 0x30), r6, r7, r8, f16, f17, 0, 0, f18, f19);
    }
    return r0;
}

// 0x1f30a8: machine-generated draft
// not decompiled yet: sub_1DE684, sub_2067B4
GFUNC(0x1f30a8, u32, sub_1F30A8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f16{}, f17{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t2{}, t4{}, t5{}, t6{}, t7{}, t9{};
    float t8{};
    bool cnd_1f30a8{};
    t1 = *G<u32>(r0 + 4);
    t2 = *G<u32>(0x2ec8d0);
    t4 = *G<u32>(*G<u32>(t2 + 0x20));
    if (t4 > r1) { *G<u32>(t2 + 0x28) = r1; }
    if (t4 > r1) { *G<u8>(t2 + 0x30) = 1; }
    t5 = (u32)HAND(Cursor_ElementAddr(t2 + 0x1c, ((t4 <= r1) ? 0xffffffff : r1)));
    *G<u32>(t2 + 0x2c) = t5;
    if (r1 != 0) { t6 = *G<u32>(t5); }
    if (r2 == 0) { t7 = *G<u8>(t5 + 8); }
    t8 = *G<float>(t5 + 4);
    cnd_1f30a8 = ((r1 == 0) ? 0 : ((r1 != 0) ? t6 : (t2 + 0x1c))) == 0;
    r0 = t5;
    r4 = t1;
    r6 = r1;
    r8 = 1;
    f16 = f0;
    f17 = f1;
    r7 = ((r2 == 0) ? t7 : r2);
    r5 = ((r1 == 0) ? 0 : ((r1 != 0) ? t6 : (t2 + 0x1c)));
    r14 = 0;
    r1 = 0;
    r2 = 0;
    f0 = t8;
    if (!(cnd_1f30a8)) {
        t9 = *G<u32>(r4 + 0x10);
        t10 = *G<u32>(r5);
        t11 = *G<u32>(t9 + 0x90);
        if (t11 == t10) { *G<u8>(r4 + 0x54) = r8; }
        r0 = t11;
        r1 = t10;
    }
    t12 = *G<u8>(r4 + 0x54);
    r0 = t12;
    if (t12 != 0) {
        *G<u8>(r4 + 0x54) = 0;
        t13 = (u32)sub_1DE684(r4, 0, 0, 0, 0.0f);
        r0 = t13;
        f0 = 0.0f;
        r14 = 0;
    } else {
        t14 = (u32)sub_1DE684(r4, 0, 0, 0, f0);
        r0 = t14;
        r14 = 0;
    }
    *G<u16>(r4 + 0x50) = r6;
    *G<u16>(r4 + 0x52) = 0xffffffff;
    return sub_2067B4(r4, r5, r7, r3, f16, f17, 0, 0, f2, f3);
}

// 0x1f30b0: machine-generated draft
// not decompiled yet: sub_1DE684, sub_2067B4
EXTRA_RESULTS(0x1f30b0, 2)
GFUNC(0x1f30b0, u32, sub_1F30B0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f16{}, f17{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t3{}, t4{}, t5{}, t6{}, t8{}, t9{};
    float t7{};
    bool cnd_1f30b0{};
    t1 = *G<u32>(0x2ec8d0);
    t3 = *G<u32>(*G<u32>(t1 + 0x20));
    if (t3 > r1) { *G<u32>(t1 + 0x28) = r1; }
    if (t3 > r1) { *G<u8>(t1 + 0x30) = 1; }
    t4 = (u32)HAND(Cursor_ElementAddr(t1 + 0x1c, ((t3 <= r1) ? 0xffffffff : r1)));
    *G<u32>(t1 + 0x2c) = t4;
    if (r1 != 0) { t5 = *G<u32>(t4); }
    if (r2 == 0) { t6 = *G<u8>(t4 + 8); }
    t7 = *G<float>(t4 + 4);
    cnd_1f30b0 = ((r1 == 0) ? 0 : ((r1 != 0) ? t5 : (t1 + 0x1c))) == 0;
    r4 = r0;
    r6 = r1;
    r8 = 1;
    f16 = f0;
    f17 = f1;
    r7 = ((r2 == 0) ? t6 : r2);
    r5 = ((r1 == 0) ? 0 : ((r1 != 0) ? t5 : (t1 + 0x1c)));
    r14 = 0;
    r0 = t4;
    r1 = 0;
    r2 = 0;
    f0 = t7;
    if (!(cnd_1f30b0)) {
        t8 = *G<u32>(r4 + 0x10);
        t9 = *G<u32>(r5);
        t10 = *G<u32>(t8 + 0x90);
        if (t10 == t9) { *G<u8>(r4 + 0x54) = r8; }
        r0 = t10;
        r1 = t9;
    }
    t11 = *G<u8>(r4 + 0x54);
    r0 = t11;
    if (t11 != 0) {
        *G<u8>(r4 + 0x54) = 0;
        t12 = (u32)sub_1DE684(r4, 0, 0, 0, 0.0f);
        r0 = t12;
        f0 = 0.0f;
        r14 = 0;
    } else {
        t13 = (u32)sub_1DE684(r4, 0, 0, 0, f0);
        r0 = t13;
        r14 = 0;
    }
    *G<u16>(r4 + 0x50) = r6;
    *G<u16>(r4 + 0x52) = 0xffffffff;
    return sub_2067B4(r4, r5, r7, r3, f16, f17, 0, 0, f2, f3);
}

// 0x1f31c4: machine-generated draft
// not decompiled yet: sub_1D415C
GFUNC(0x1f31c4, u32, sub_1F31C4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2)) {
    u32 t4{}, t5{};
    float t2{};
    const Frame fr(40);   // 40 bytes of locals
    t2 = subf_1DFE10(*G<u32>(r0 + 4), 0, 0, 0, f0);
    t4 = *G<u32>(*G<u32>(r0 + 4) + 0x30);
    *G<u32>(fr + 0x20) = r3;
    t5 = (u32)sub_1D415C(t4, 0xd, r1, r2, t2, f0, *G<u32>(fr + 32), 0, f1, f2);
    return t5;
}

// 0x1f3dbc: machine-generated draft
// not decompiled yet: sub_17253C, sub_1DFEB0
EXTRA_RESULTS(0x1f3dbc, 2)
GFUNC(0x1f3dbc, u32, sub_1F3DBC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t10{}, t12{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u32>(r0 + 4);
    *G<u32>(r0) = 0x2de9d8;
    if (t1 != 0) { t2 = (u32)sub_1DFEB0(t1); }
    if (t1 != 0) { t3 = xr.r1; }
    t4 = *G<u8>(r0 + 8);
    r4 = r0;
    r1 = ((t1 != 0) ? t3 : 0x2de9d8);
    r0 = t4;
    if (t4 == 0) {
        t5 = *G<u32>(r4 + 4);
        r1 = t5;
        if (t5 != 0) {
            t6 = *G<u8>(r4 + 9);
            r0 = t6;
            if (t6 != 0) {
                t7 = *G<u32>(0x2ef588);
                if (t7 != 0) { t8 = *G<u32>(t7 + 0x14); }
                if (t7 != 0) { t9 = (u32)sub_17253C(((t7 != 0) ? t8 : t7), r1); }
                r0 = ((t7 != 0) ? t9 : ((t7 != 0) ? t8 : t7));
            }
            t10 = *G<u32>(r4 + 4);
            t12 = (u32)HAND(NodeList_Retire(*G<u32>(0x2ef708), t10));
            *G<u32>(r4 + 4) = 0;
            r0 = 0;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    return (xr.r1 = r1, r4);
}

// 0x1f4248: machine-generated draft
// not decompiled yet: sub_1E627C, sub_1F2F44, sub_20DCD8
GFUNC(0x1f4248, u32, sub_1F4248, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f16{}, f17{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t15{}, t16{}, t18{}, t2{}, t20{}, t21{}, t23{}, t3{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_1f4294{}, cnd_1f4310{}, cnd_1f4320{}, cnd_1f4354{}, cnd_1f4370{}, cnd_1f43b4{};
    const Frame fr(112);   // 112 bytes of locals
    *G<u32>(fr + 64) = r0;
    *G<u32>(fr + 68) = r1;
    *G<u32>(fr + 72) = r2;
    *G<float>(fr + 56) = f0;
    *G<float>(fr + 60) = f1;
    t1 = *G<u32>(0x2ef5a4);
    *G<u8>(t1 + 0x2a) = 0;
    t2 = *G<u32>(t1 + 8);
    r1 = 0;
    r6 = r2;
    r10 = r0;
    r7 = 0x2ef5a0;
    f16 = f0;
    f17 = f1;
    r5 = t2 & 0xff;
    r0 = t2;
    if (r2 == 0) goto L_1f43a8;
    r8 = fr + 0x20;
    r9 = fr + 0;
    r4 = 0;
    if (r5 > 0) {
    L_1f4294:
        t3 = (u32)sub_1E627C(r6);
        *G<u16>(r8 + (r4 << 1)) = t3;
        t6 = *G<u32>(*G<u32>(*G<u32>(r7 + 4)) + ((r4 + (r4 << 1)) << 6));
        *G<u32>(r9 + (r4 << 2)) = t6;
        cnd_1f4294 = r5 > ((r4 + 1) & 0xff);
        r0 = t6;
        r1 = r4 + 1;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = (r4 + 1) & 0xff;
        if (cnd_1f4294) goto L_1f4294;
    }
    r0 = 0;
    if (r5 > 0) {
    L_1f42d4:
        r1 = r0;
        r3 = ((r0 < r5) ? (r8 + (r0 << 1)) : r3);
        if (r0 < r5) {
        L_1f42e4:
            t7 = *G<u16>(r3);
            t8 = *G<u16>(r8 + (r1 << 1));
            r12 = r8 + (r1 << 1);
            r2 = t7;
            r4 = t8;
            if (t7 > t8) {
                t9 = *G<u32>(r9 + (r0 << 2));
                *G<u16>(r3) = r4;
                t10 = *G<u32>(r9 + (r1 << 2));
                *G<u32>(r9 + (r0 << 2)) = t10;
                *G<u16>(r12) = r2;
                *G<u32>(r9 + (r1 << 2)) = t9;
                r6 = t9;
                r4 = t10;
            }
            cnd_1f4310 = ((r1 + 1) & 0xff) < r5;
            r1 = (r1 + 1) & 0xff;
            if (cnd_1f4310) goto L_1f42e4;
        }
        cnd_1f4320 = ((r0 + 1) & 0xff) < r5;
        r0 = (r0 + 1) & 0xff;
        if (cnd_1f4320) goto L_1f42d4;
    }
    r11 = ((r5 > 0) ? 0x2ef758 : r11);
    r4 = 0;
    r7 = 0;
    if (r5 > 0) {
    L_1f4344:
        t11 = *G<u16>(r8 + (r7 << 1));
        r6 = r8 + (r7 << 1);
        r0 = t11;
        if (t11 > r4) {
        L_1f4354:
            t13 = (u32)sub_20DCD8(*G<u32>(r11));
            t14 = xr.r1;
            t15 = *G<u16>(r6);
            cnd_1f4354 = t15 > (u32)(u16)(r4 + 1);
            r0 = t15;
            r4 = (u32)(u16)(r4 + 1);
            r1 = t14;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (cnd_1f4354) goto L_1f4354;
        }
        t16 = *G<u32>(r9 + (r7 << 2));
        t18 = (u32)sub_1F2F44(t16, r10, *G<u32>(fr + 0x44), 0, f16, f17, 0, 0, f2, f3);
        cnd_1f4370 = ((r7 + 1) & 0xff) < r5;
        r0 = r7 + 1;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        r7 = (r7 + 1) & 0xff;
        if (cnd_1f4370) goto L_1f4344;
    }
L_1f4398:
    return r0;
L_1f43a8:
    r4 = 0;
    if (r5 <= 0) goto L_1f4398;
L_1f43b4:
    t20 = *G<u32>(*G<u32>(r7 + 4));
    t21 = *G<u32>(fr + 0x44);
    t23 = (u32)sub_1F2F44(*G<u32>(t20 + ((r4 + (r4 << 1)) << 6)), r10, t21, 0, f16, f17, 0, 0, f2, f3);
    cnd_1f43b4 = r5 > ((r4 + 1) & 0xff);
    r0 = r4 + 1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = (r4 + 1) & 0xff;
    if (cnd_1f43b4) goto L_1f43b4;
    goto L_1f4398;
}

// 0x1f44c4: machine-generated draft
// not decompiled yet: sub_1E6860, sub_1E6B60, sub_1E6B70, sub_1E6C00, sub_1E6C88, sub_1E6CB0, sub_1E8854, sub_1EAD4C, sub_1EAD9C, sub_1FCA5C, sub_200B2C, sub_205580, sub_20DCD8
EXTRA_RESULTS(0x1f44c4, 2)
GFUNC(0x1f44c4, u32, sub_1F44C4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f16{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t15{}, t17{}, t19{}, t2{}, t20{}, t21{}, t24{}, t25{}, t27{}, t29{}, t3{}, t30{}, t31{}, t33{}, t34{}, t35{}, t37{}, t38{}, t39{}, t4{}, t40{}, t42{}, t43{}, t44{}, t6{}, t7{}, t8{}, t9{};
    float t32{};
    u32 fl_1f46cca{}, fl_1f46ccb{};
    const Frame fr(120, 16);   // 104 bytes of locals, 4 stack arguments
    *G<u32>(fr + 104) = a4;
    *G<u32>(fr + 108) = a5;
    *G<u32>(fr + 112) = a6;
    *G<u32>(fr + 116) = a7;
    *G<u32>(fr + 52) = r0;
    *G<u32>(fr + 56) = r1;
    *G<u32>(fr + 60) = r2;
    *G<u32>(fr + 64) = r3;
    *G<float>(fr + 44) = f0;
    *G<float>(fr + 48) = f1;
    t1 = *G<u32>(fr + 0x68);
    t2 = *G<u32>(fr + 0x6c);
    t3 = *G<u32>(0x2ef5d8);
    t4 = *G<u32>(fr + 0x70);
    r8 = 0;
    r9 = r0;
    r11 = r1;
    r10 = 0x2ef5c8;
    f16 = f0;
    r6 = t1;
    r7 = t2;
    r4 = t3;
    r5 = t4;
    if (t3 != 0) {
        t6 = (u32)sub_1E6CB0(*G<u32>(r4 + 0x9c));
        t7 = (u32)HAND(SubObj_Dtor(r4 + 0x9c));
        t8 = (u32)sub_1E6C88(t7 - 0x2c);
        t9 = (u32)HAND(Game_Free(t7 - 0x9c));
        *G<u32>(r10 + 0x10) = r8;
        r0 = t9;
        r1 = 0;
        r14 = 0;
        r2 = 0;
        r3 = 0;
        r4 = t7 - 0x9c;
    }
    t10 = (u32)HAND(Game_Alloc_B(0xbc));
    r1 = 0;
    r0 = t10;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = ((t10 == 0) ? 0 : r4);
    if (t10 != 0) {
        t11 = (u32)sub_1E6C00(r0);
        *G<u32>(t11 + 0x60) = r8;
        *G<u32>(t11 + 0x64) = r8;
        *G<u32>(t11 + 0x68) = r8;
        *G<u32>(t11 + 0x6c) = r8;
        *G<u32>(t11 + 0x70) = r8;
        *G<u32>(t11 + 0x94) = r8;
        t12 = (u32)HAND(Obj_Zero16(t11 + 0x9c));
        *G<u8>(t12 + 0x14) = r8;
        *G<u8>(t12 + 0x19) = r8;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r0 = t12;
        r4 = t12 - 0x9c;
    }
    *G<u32>(r10 + 0x10) = r4;
    *G<u32>(fr + 0xc) = 0x15;
    *G<u32>(fr + 8) = 0x16;
    *G<u32>(fr + 0x20) = 0xde;
    *G<u8>(r4 + 0xb2) = r5;
    t13 = (u32)sub_1EAD9C(r4 + 0x9c, 5, 0);
    t15 = (u32)sub_1EAD4C(r4 + 0x9c, *G<u32>(fr + 0xc));
    *G<u32>(r4 + 0x44) = t15;
    *G<u32>(r4 + 0x34) = 0x14315c;
    r0 = 0x14315c;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    if (r5 == 0) {
        t17 = (u32)sub_1EAD4C(r4 + 0x9c, *G<u32>(fr + 8));
        t19 = (u32)sub_1E6B70(t17, 7, *G<u32>(fr + 0x20), 0, f0, f1, 0, 0, f2, f3);
        t20 = (u32)sub_1E6B60(r4, t17);
        r1 = 0;
        r0 = t20;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = t17;
    }
    *G<u32>(0x2ec748) = r4;
    t21 = *G<u32>(r10 + 0x10);
    *G<u32>(t21 + 0xac) = r9;
    *G<u8>(t21 + 0xb3) = *G<u32>(fr + 0x40);
    *G<u8>(t21 + 0xb1) = r7;
    *G<u32>(t21 + 0x60) = r11;
    *G<u32>(t21 + 0x64) = *G<u32>(fr + 0x3c);
    *G<float>(t21 + 0xb8) = f16;
    *G<u8>(t21 + 0xb4) = r8;
    t24 = (u32)sub_1E8854(t21 + 0x9c);
    t25 = (u32)sub_200B2C(fr + 0x14, t24);
    t27 = (u32)sub_1FCA5C(fr + 0x14, *G<u32>(fr + 0x74), fr + 0x14);
    t29 = (u32)sub_1E8854(*G<u32>(r10 + 0x10) + 0x9c);
    t30 = (u32)sub_205580(t29, fr + 0x14);
    t31 = xr.r1;
    t32 = xr.s0;
    if (r6 != 0) { t33 = *G<u32>(r10 + 0x10); }
    r0 = ((r6 != 0) ? t33 : t30);
    r1 = t31;
    r14 = 0;
    r2 = 0;
    r3 = 0;
    f0 = t32;
    r5 = (((r6 != 0) && (((r6 != 0) ? t33 : t30) != 0)) ? 0x2ef758 : r5);
    if (!((r6 == 0) || (((r6 != 0) ? t33 : t30) == 0))) {
    L_1f4670:
        t34 = (u32)sub_1E6860(r0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        r0 = t34;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t34 != 0) {
            t35 = *G<u32>(r10 + 0x10);
            r4 = t35;
            if (t35 != 0) {
                t37 = (u32)sub_1E6CB0(*G<u32>(r4 + 0x9c));
                t38 = (u32)HAND(SubObj_Dtor(r4 + 0x9c));
                t39 = (u32)sub_1E6C88(t38 - 0x2c);
                t40 = (u32)HAND(Game_Free(t38 - 0x9c));
                r0 = t40;
                r1 = 0;
                r14 = 0;
                r2 = 0;
                r3 = 0;
                r4 = t38 - 0x9c;
            }
            *G<u32>(r10 + 0x10) = r8;
        }
    L_1f46cc:
        t42 = (u32)sub_20DCD8(*G<u32>(r5));
        t43 = xr.r1;
        t44 = *G<u32>(r10 + 0x10);
        fl_1f46cca = t44;
        fl_1f46ccb = 0;
        r0 = t44;
        r1 = t43;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t44 != 0) {
            if (fl_1f46cca == fl_1f46ccb) goto L_1f46cc;
            goto L_1f4670;
        }
    }
    return (xr.r1 = r1, r0);
}

// 0x1f4788: machine-generated draft
// not decompiled yet: sub_1D8700, sub_20BDE8, sub_20DCD8
GFUNC(0x1f4788, u32, sub_1F4788, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f1{}, f2{}, f16{}, f17{}, f18{};
    u32 t1{}, t11{}, t12{}, t14{}, t16{}, t17{}, t2{}, t22{}, t23{}, t27{}, t3{}, t33{}, t34{}, t37{}, t38{}, t41{}, t42{}, t43{}, t45{}, t46{}, t47{}, t50{}, t51{}, t7{}, t8{};
    float t13{}, t15{}, t18{}, t19{}, t20{}, t21{}, t25{}, t29{}, t31{}, t32{}, t4{}, t40{}, t48{};
    bool cnd_1f47ac{};
    const Frame fr(72);   // 72 bytes of locals
    r4 = r0;
    r9 = 0;
    r7 = 0x2ef744;
    r8 = 0x2ef758;
    f17 = 6.2831854820251465f;
    f18 = 40.7436637878418f;
L_1f47ac:
    t1 = *G<u32>(r4 + 0xc);
    if (t1 == 0) { t2 = *G<u8>(r4 + 0x24); }
    cnd_1f47ac = (t1 == 0) && (((t1 == 0) ? t2 : r1) == 0);
    r0 = t1;
    r1 = ((t1 == 0) ? t2 : r1);
    if (!(cnd_1f47ac)) {
        t3 = *G<u32>(r7);
        t4 = *G<float>(t3);
        r1 = t3;
        f16 = t4;
        if (r0 != 0) {
            t7 = vcallx(r0, 2, r4, *G<u32>(*G<u32>(r0) + 8), r3, f16);
            r1 = 0;
            r2 = 0;
            r0 = t7;
            r3 = 0;
            r14 = 0;
            if (t7 == 0) {
                t8 = *G<u32>(r4 + 0xc);
                r0 = t8;
                if (t8 != 0) {
                    t11 = vcall(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3);
                    r1 = 0;
                    r0 = t11;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                }
                *G<u32>(r4 + 0xc) = r9;
            }
        }
        t12 = *G<u8>(r4 + 0x24);
        r0 = t12;
        if (t12 != 0) {
            t13 = *G<float>(r4 + 0x3c);
            t14 = *G<u8>(r4 + 0x25);
            *G<float>(r4 + 0x3c) = t13 + f16;
            f0 = t13 + f16;
            r0 = t14;
            if (t14 == 0) {
                t15 = *G<float>(r4 + 0x40);
                f1 = t15;
                if (f0 > t15) {
                    t16 = *G<u32>(r4 + 0x30);
                    t17 = *G<u32>(r4 + 0x28);
                    *G<u32>(t16) = t17;
                    *G<u8>(r4 + 0x24) = r9;
                    r0 = t16;
                    r1 = t17;
                    goto L_1f4878;
                }
            }
            t18 = *G<float>(r4 + 0x34);
            t19 = subf_20BE04(0, 0, 0, 0, ((f0 / t18) * f17) * f18, 0.0f, 0, 0, t18);
            t20 = *G<float>(r4 + 0x28);
            t21 = *G<float>(r4 + 0x2c);
            t22 = *G<u32>(r4 + 0x30);
            *G<float>(t22) = t20 + t21 * t19;
            f2 = t21;
            f1 = t20 + t21 * t19;
            f0 = t19;
            r0 = t22;
            r1 = 0;
            r14 = 0;
        L_1f4878:
            t23 = *G<u32>(r4 + 4);
            *G<u32>(fr + 0) = *G<u32>(t23 + 0x1c);
            t25 = *G<float>(t23 + 0x20);
            *G<float>(fr + 4) = t25;
            *G<u32>(fr + 8) = *G<u32>(t23 + 0x24);
            t27 = *G<u32>(r4 + 4);
            *G<u32>(fr + 0xc) = *G<u32>(t27 + 0x28);
            t29 = *G<float>(t27 + 0x2c);
            *G<float>(fr + 0x10) = t29;
            *G<u32>(fr + 0x14) = *G<u32>(t27 + 0x30);
            t31 = *G<float>(r4 + 0x48);
            *G<float>(fr + 4) = t25 + t31;
            t32 = *G<float>(r4 + 0x48);
            *G<float>(fr + 0x10) = t29 + t32;
            t33 = *G<u32>(r4 + 4);
            t34 = (u32)sub_20BDE8(t33 + 0x1c, fr + 0);
            *G<u16>(t33) = *G<u16>(t33) | 3;
            t37 = *G<u8>(r4 + 0x1c);
            if (t37 != 0) { t38 = (u32)sub_1D8700(((t37 != 0) ? r4 : t37)); }
            if (t37 != 0) { t40 = xr.s1; }
            t41 = *G<u32>(r4 + 4);
            t42 = (u32)sub_20BDE8(t41 + 0x28, fr + 0xc);
            t43 = xr.r1;
            *G<u16>(t41) = *G<u16>(t41) | 3;
            t45 = *G<u8>(r4 + 0x1c);
            if (t45 != 0) { t46 = (u32)sub_1D8700(((t45 != 0) ? r4 : t45)); }
            if (t45 != 0) { t47 = xr.r1; }
            if (t45 != 0) { t48 = xr.s1; }
            r0 = ((t45 != 0) ? t46 : ((t45 != 0) ? r4 : t45));
            r6 = r4;
            r1 = ((t45 != 0) ? t47 : t43);
            f0 = t29 + t32;
            f1 = ((t45 != 0) ? t48 : ((t37 != 0) ? t40 : t29));
            f2 = t31;
            r5 = t41;
            r2 = 0;
            r14 = 0;
        }
        t50 = (u32)sub_20DCD8(*G<u32>(r8));
        t51 = xr.r1;
        r0 = t50;
        r1 = t51;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_1f47ac;
    }
    return r0;
}

// 0x1f4958: machine-generated draft
// not decompiled yet: sub_1D8668, sub_1D8700, sub_1FAB28, sub_1FCA5C, sub_20BDE8
GFUNC(0x1f4958, u32, sub_1F4958, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f2{}, f3{}, f16{}, f17{}, f18{};
    u32 t1{}, t12{}, t19{}, t20{}, t21{}, t24{}, t25{}, t26{}, t29{}, t30{}, t33{}, t34{}, t35{};
    float t11{}, t16{}, t17{}, t18{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(104);   // 104 bytes of locals
    t1 = *G<u32>(r0 + 4);
    t2 = *G<float>(t1 + 0x28);
    t3 = *G<float>(t1 + 0x1c);
    *G<float>(fr + 8) = t2 - t3;
    t4 = *G<float>(t1 + 0x2c);
    t5 = *G<float>(t1 + 0x20);
    *G<float>(fr + 0xc) = t4 - t5;
    t6 = *G<float>(t1 + 0x30);
    t7 = *G<float>(t1 + 0x24);
    *G<float>(fr + 0x10) = t6 - t7;
    r5 = r0;
    r7 = r1;
    r8 = 0x3727c5ac;
    f18 = f0;
    f16 = f1;
    f17 = 0.0f;
    f2 = t6 - t7;
    f3 = t7;
    r0 = f2u((t2 - t3));
    r1 = fr + 8;
    f0 = t2 - t3;
    f1 = t4 - t5;
    if ((s32)f2u((t2 - t3)) < (s32)0x3727c5ac) {
        r2 = f2u(f0);
        r0 = r8 | (r8 << 0x1a);
        if (f2u(f0) < (r8 | (r8 << 0x1a))) {
            r2 = f2u(f1);
            if ((s32)f2u(f1) < (s32)r8) {
                r2 = f2u(f1);
                if (f2u(f1) < r0) {
                    r2 = f2u(f2);
                    if ((s32)f2u(f2) < (s32)r8) {
                        r2 = f2u(f2);
                        if (f2u(f2) < r0) goto L_1f4a44;
                    }
                }
            }
        }
    }
    t8 = subf_203950(r1);
    t9 = *G<float>(fr + 8);
    *G<float>(fr + 8) = t9 * (1.0f / ((t8 <= f17) ? f17 : sqrtf(t8)));
    *G<float>(fr + 0xc) = *G<float>(fr + 0xc) * (1.0f / ((t8 <= f17) ? f17 : sqrtf(t8)));
    t11 = *G<float>(fr + 0x10);
    *G<float>(fr + 0x10) = t11 * (1.0f / ((t8 <= f17) ? f17 : sqrtf(t8)));
    r0 = 0;
    r14 = 0;
    f0 = t11 * (1.0f / ((t8 <= f17) ? f17 : sqrtf(t8)));
    f1 = t11;
    f2 = t9;
    f3 = 1.0f;
L_1f4a44:
    t12 = *G<u32>(r5 + 4);
    *G<u32>(fr + 0x14) = *G<u32>(t12 + 0x28);
    *G<u32>(fr + 0x18) = *G<u32>(t12 + 0x2c);
    *G<u32>(fr + 0x1c) = *G<u32>(t12 + 0x30);
    t16 = *G<float>(fr + 8);
    t17 = *G<float>(fr + 0xc);
    t18 = *G<float>(fr + 0x10);
    *G<float>(fr + 0x20) = -t16;
    *G<float>(fr + 0x24) = -t17;
    *G<float>(fr + 0x28) = -t18;
    t19 = (u32)sub_1FAB28(fr + 0x2c, fr + 0x20, 0, 0, f18);
    t20 = (u32)sub_1FCA5C(fr + 0x14, fr + 0x2c, fr + 0x14);
    t21 = *G<u32>(r5 + 0xc);
    r0 = t21;
    r1 = fr + 0x2c;
    f2 = -t17;
    r2 = fr + 0x14;
    r14 = 0;
    r6 = fr + 0x14;
    r9 = 0;
    if (t21 != 0) {
        t24 = vcall(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3);
        *G<u32>(r5 + 0xc) = r9;
        r1 = 0;
        r0 = t24;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    r0 = f2u(f16);
    if ((s32)r8 > (s32)f2u(f16)) {
        t25 = *G<u32>(r5 + 4);
        t26 = (u32)sub_20BDE8(t25 + 0x1c, r6);
        *G<u16>(t25) = *G<u16>(t25) | 3;
        t29 = *G<u8>(r5 + 0x1c);
        if (t29 != 0) { t30 = (u32)sub_1D8700(((t29 != 0) ? r5 : t29)); }
        return ((t29 != 0) ? t30 : ((t29 != 0) ? r5 : t29));
    }
    t33 = *G<u32>(r5 + 4);
    t34 = (u32)HAND(Game_Alloc_B(0x44));
    r0 = t34;
    r1 = 0;
    r8 = t33 + 0x1c;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t34;
    if (t34 != 0) {
        *G<u32>(r4) = 0x2dfa78;
        *G<u32>(r4 + 0x10) = 0x2df0b8;
        *G<u32>(r4 + 0x14) = r9;
        *G<u32>(fr + 0) = r7;
        *G<u32>(fr + 4) = r9;
        t35 = (u32)sub_1D8668(r4 + 0x10, r8, r6, r4 + 4, f16, f17, *G<u32>(fr + 0), *G<u32>(fr + 4), f17, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        r0 = t35;
        f1 = f17;
        r3 = r4 + 4;
        r1 = 0;
        f2 = f17;
        r2 = 0;
        r14 = 0;
    }
    *G<u32>(r5 + 0xc) = r4;
    return r0;
}

// 0x1f5288: machine-generated draft
// not decompiled yet: sub_1F7BD0, sub_1F8944
GFUNC(0x1f5288, u32, sub_1F5288, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f2{}, f16{}, f17{};
    u32 sv_1f5288_r0{}, sv_1f5288_r1{}, t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float sv_1f5288_f0{};
    bool cnd_1f5288{};
    t1 = (u32)sub_1F8944(0, 0, 0, r3);
    cnd_1f5288 = !(fabsf(((float)(s32)r0 - f0)) >= fabsf(((float)(s32)r1 - f1)));
    r6 = r0;
    r8 = r2;
    r7 = r1;
    f16 = f0;
    f17 = f1;
    r3 = 0;
    r14 = 0;
    f2 = (float)(s32)r0;
    r5 = r0;
    r4 = r1;
    r9 = 0x2f1038;
    r2 = 0;
    sv_1f5288_r0 = t1;
    sv_1f5288_r1 = 0;
    sv_1f5288_f0 = fabsf(((float)(s32)r1 - f1));
    f1 = fabsf(((float)(s32)r0 - f0));
    r1 = sv_1f5288_r1;
    r0 = sv_1f5288_r0;
    f0 = sv_1f5288_f0;
    if (!(cnd_1f5288)) {
        f0 = (float)(s32)r6;
        r1 = r7;
        r0 = r6;
        if ((float)(s32)r6 <= f16) {
            t2 = (u32)sub_1F7BD0(r0, r1);
            t3 = *G<u32>(r9 + 0x10);
            r0 = t3 - 1;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r5 = ((t2 == 0) ? (r5 + 1) : r5);
            if ((s32)r4 >= (s32)(t3 - 1)) goto L_1f55e4;
        L_1f5314:
            t4 = (u32)sub_1F7BD0(r5, r4 + 1);
            r1 = 0;
            r0 = t4;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t4 != 1) {
                if ((s32)r6 > (s32)r5) goto L_1f55e4;
                t5 = (u32)sub_1F7BD0(r5 + 1, r4 + 1);
                r0 = t5;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r5 = ((t5 == 1) ? (r5 + 1) : r5);
                if (t5 == 1) goto L_1f5398;
                t6 = (u32)sub_1F7BD0(r5 + 2, r4 + 1);
                r0 = t6;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r5 = ((t6 == 1) ? (r5 + 2) : r5);
                if (t6 == 1) goto L_1f5398;
                goto L_1f55e4;
            }
            t7 = (u32)sub_1F7BD0(r5 - 1, r4 + 1);
            t8 = (u32)sub_1F7BD0(((t7 == 1) ? (r5 - 1) : r5) - 1, r4 + 1);
            t9 = ((t8 == 1) ? (((t7 == 1) ? (r5 - 1) : r5) - 1) : ((t7 == 1) ? (r5 - 1) : r5));
            r4 = r4 + 1;
            r0 = t8;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r5 = t9;
            goto L_1f539c;
        L_1f5398:
            r4 = r4 + 1;
        L_1f539c:
            t10 = *G<u32>(r9 + 0x10);
            r0 = t10 - 1;
            if ((s32)r4 < (s32)(t10 - 1)) goto L_1f5314;
            goto L_1f55e4;
        }
        t11 = (u32)sub_1F7BD0(r0, r1);
        r0 = t11;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = ((t11 == 0) ? (r5 - 1) : r5);
        if ((s32)r4 > (s32)0) {
        L_1f53c8:
            t12 = (u32)sub_1F7BD0(r5, r4 - 1);
            r0 = t12;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t12 != 1) {
                if ((s32)r5 > (s32)r6) goto L_1f5458;
                t13 = (u32)sub_1F7BD0(r5 - 1, r4 - 1);
                r0 = t13;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r5 = ((t13 == 1) ? (r5 - 1) : r5);
                if (t13 == 1) goto L_1f544c;
                t14 = (u32)sub_1F7BD0(r5 - 2, r4 - 1);
                r0 = t14;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r5 = ((t14 == 1) ? (r5 - 2) : r5);
                if (t14 == 1) goto L_1f544c;
                goto L_1f5458;
            }
            t15 = (u32)sub_1F7BD0(r5 + 1, r4 - 1);
            t16 = (u32)sub_1F7BD0(((t15 == 1) ? (r5 + 1) : r5) + 1, r4 - 1);
            t17 = ((t16 == 1) ? (((t15 == 1) ? (r5 + 1) : r5) + 1) : ((t15 == 1) ? (r5 + 1) : r5));
            r4 = r4 - 1;
            r0 = t16;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r5 = t17;
            goto L_1f5450;
        L_1f544c:
            r4 = r4 - 1;
        L_1f5450:
            if ((s32)r4 > (s32)0) goto L_1f53c8;
        }
    L_1f5458:
        r5 = r5 + 1;
    } else {
        f0 = (float)(s32)r7;
        r1 = r7;
        r0 = r6;
        if ((float)(s32)r7 <= f17) {
            t18 = (u32)sub_1F7BD0(r0, r1);
            r0 = t18;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r4 = ((t18 == 0) ? (r4 + 1) : r4);
            if ((s32)r5 <= (s32)0) goto L_1f55e4;
        L_1f5490:
            t19 = (u32)sub_1F7BD0(r5 - 1, r4);
            r0 = t19;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t19 != 1) {
                if ((s32)r7 > (s32)r4) goto L_1f55e4;
                t20 = (u32)sub_1F7BD0(r5 - 1, r4 + 1);
                r0 = t20;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r5 = ((t20 == 1) ? (r5 - 1) : r5);
                r4 = ((t20 == 1) ? (r4 + 1) : r4);
                if (t20 == 1) goto L_1f551c;
                t21 = (u32)sub_1F7BD0(r5 - 1, r4 + 2);
                r0 = t21;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r5 = ((t21 == 1) ? (r5 - 1) : r5);
                r4 = ((t21 == 1) ? (r4 + 2) : r4);
                if (t21 == 1) goto L_1f551c;
                goto L_1f55e4;
            }
            t22 = (u32)sub_1F7BD0(r5 - 2, r4 - 1);
            t23 = (u32)sub_1F7BD0(r5 - 2, ((t22 == 1) ? (r4 - 1) : r4) - 1);
            t24 = ((t23 == 1) ? (((t22 == 1) ? (r4 - 1) : r4) - 1) : ((t22 == 1) ? (r4 - 1) : r4));
            r0 = t23;
            r5 = r5 - 1;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r4 = t24;
        L_1f551c:
            if ((s32)r5 > (s32)0) goto L_1f5490;
        } else {
            t25 = (u32)sub_1F7BD0(r0, r1);
            t26 = *G<u32>(r9 + 0xc);
            r0 = t26 - 1;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r4 = ((t25 == 0) ? (r4 - 1) : r4);
            if ((s32)r5 < (s32)(t26 - 1)) {
            L_1f5548:
                t27 = (u32)sub_1F7BD0(r5 + 1, r4);
                r0 = t27;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t27 != 1) {
                    if ((s32)r4 > (s32)r7) goto L_1f55e0;
                    t28 = (u32)sub_1F7BD0(r5 + 1, r4 - 1);
                    r0 = t28;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    r5 = ((t28 == 1) ? (r5 + 1) : r5);
                    r4 = ((t28 == 1) ? (r4 - 1) : r4);
                    if (t28 == 1) goto L_1f55d0;
                    t29 = (u32)sub_1F7BD0(r5 + 1, r4 - 2);
                    r0 = t29;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    r5 = ((t29 == 1) ? (r5 + 1) : r5);
                    r4 = ((t29 == 1) ? (r4 - 2) : r4);
                    if (t29 == 1) goto L_1f55d0;
                    goto L_1f55e0;
                }
                t30 = (u32)sub_1F7BD0(r5 + 2, r4 + 1);
                t31 = (u32)sub_1F7BD0(r5 + 2, ((t30 == 1) ? (r4 + 1) : r4) + 1);
                t32 = ((t31 == 1) ? (((t30 == 1) ? (r4 + 1) : r4) + 1) : ((t30 == 1) ? (r4 + 1) : r4));
                r5 = r5 + 1;
                r0 = t31;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r4 = t32;
            L_1f55d0:
                t33 = *G<u32>(r9 + 0xc);
                r0 = t33 - 1;
                if ((s32)r5 < (s32)(t33 - 1)) goto L_1f5548;
            }
        L_1f55e0:
            r4 = r4 + 1;
        }
    }
L_1f55e4:
    *G<u32>(r8 + 4) = r4;
    *G<u32>(r8) = r5;
    return r0;
}

// 0x1f55f8: machine-generated draft
// not decompiled yet: sub_1F7BD0, sub_1F8944
GFUNC(0x1f55f8, u32, sub_1F55F8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f16{}, f17{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_1f55f8{};
    t1 = (u32)sub_1F8944(0, 0, 0, r3);
    cnd_1f55f8 = !(fabsf(((float)(s32)r0 - f0)) >= fabsf(((float)(s32)r1 - f1)));
    r6 = r0;
    r8 = r2;
    r7 = r1;
    r5 = r0;
    f16 = f0;
    f17 = f1;
    r3 = 0;
    r14 = 0;
    r4 = r1;
    r9 = 0x2f1038;
    r2 = 0;
    f0 = fabsf(((float)(s32)r0 - f0));
    f1 = fabsf(((float)(s32)r1 - f1));
    r0 = t1;
    r1 = 0;
    if (!(cnd_1f55f8)) {
        f0 = (float)(s32)r6;
        r1 = r7;
        r0 = r5;
        if ((float)(s32)r6 <= f16) {
            t2 = (u32)sub_1F7BD0(r0, r1);
            r0 = t2;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r5 = ((t2 == 0) ? (r5 + 1) : r5);
            if ((s32)r4 <= (s32)0) goto L_1f5954;
        L_1f567c:
            t3 = (u32)sub_1F7BD0(r5, r4 - 1);
            r1 = 0;
            r0 = t3;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t3 != 1) {
                if ((s32)r6 > (s32)r5) goto L_1f5954;
                t4 = (u32)sub_1F7BD0(r5 + 1, r4 - 1);
                r0 = t4;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r5 = ((t4 == 1) ? (r5 + 1) : r5);
                if (t4 == 1) goto L_1f5700;
                t5 = (u32)sub_1F7BD0(r5 + 2, r4 - 1);
                r0 = t5;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r5 = ((t5 == 1) ? (r5 + 2) : r5);
                if (t5 == 1) goto L_1f5700;
                goto L_1f5954;
            }
            t6 = (u32)sub_1F7BD0(r5 - 1, r4 - 1);
            t7 = (u32)sub_1F7BD0(((t6 == 1) ? (r5 - 1) : r5) - 1, r4 - 1);
            t8 = ((t7 == 1) ? (((t6 == 1) ? (r5 - 1) : r5) - 1) : ((t6 == 1) ? (r5 - 1) : r5));
            r4 = r4 - 1;
            r0 = t7;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r5 = t8;
            goto L_1f5704;
        L_1f5700:
            r4 = r4 - 1;
        L_1f5704:
            if ((s32)r4 > (s32)0) goto L_1f567c;
            goto L_1f5954;
        }
        t9 = (u32)sub_1F7BD0(r0, r1);
        t10 = *G<u32>(r9 + 0x10);
        r0 = t10 - 1;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = ((t9 != 0) ? (r5 - 1) : r5);
        if ((s32)r4 < (s32)(t10 - 1)) {
        L_1f5730:
            t11 = (u32)sub_1F7BD0(r5, r4 + 1);
            r0 = t11;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t11 != 1) {
                if ((s32)r5 > (s32)r6) goto L_1f57c8;
                t12 = (u32)sub_1F7BD0(r5 - 1, r4 + 1);
                r0 = t12;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r5 = ((t12 == 1) ? (r5 - 1) : r5);
                if (t12 == 1) goto L_1f57b4;
                t13 = (u32)sub_1F7BD0(r5 - 2, r4 + 1);
                r0 = t13;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r5 = ((t13 == 1) ? (r5 - 2) : r5);
                if (t13 == 1) goto L_1f57b4;
                goto L_1f57c8;
            }
            t14 = (u32)sub_1F7BD0(r5 + 1, r4 + 1);
            t15 = (u32)sub_1F7BD0(((t14 == 1) ? (r5 + 1) : r5) + 1, r4 + 1);
            t16 = ((t15 == 1) ? (((t14 == 1) ? (r5 + 1) : r5) + 1) : ((t14 == 1) ? (r5 + 1) : r5));
            r4 = r4 + 1;
            r0 = t15;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r5 = t16;
            goto L_1f57b8;
        L_1f57b4:
            r4 = r4 + 1;
        L_1f57b8:
            t17 = *G<u32>(r9 + 0x10);
            r0 = t17 - 1;
            if ((s32)r4 < (s32)(t17 - 1)) goto L_1f5730;
        }
    L_1f57c8:
        r5 = r5 + 1;
    } else {
        f0 = (float)(s32)r7;
        r1 = r7;
        r0 = r5;
        if ((float)(s32)r7 <= f17) {
            t18 = (u32)sub_1F7BD0(r0, r1);
            t19 = *G<u32>(r9 + 0xc);
            r0 = t19 - 1;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r4 = ((t18 == 0) ? (r4 + 1) : r4);
            if ((s32)r5 >= (s32)(t19 - 1)) goto L_1f5954;
        L_1f5808:
            t20 = (u32)sub_1F7BD0(r5 + 1, r4);
            r1 = 0;
            r0 = t20;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t20 != 1) {
                if ((s32)r7 > (s32)r4) goto L_1f5954;
                t21 = (u32)sub_1F7BD0(r5 + 1, r4 + 1);
                r0 = t21;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r5 = ((t21 == 1) ? (r5 + 1) : r5);
                r4 = ((t21 == 1) ? (r4 + 1) : r4);
                if (t21 == 1) goto L_1f5890;
                t22 = (u32)sub_1F7BD0(r5 + 1, r4 + 2);
                r0 = t22;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r5 = ((t22 == 1) ? (r5 + 1) : r5);
                r4 = ((t22 == 1) ? (r4 + 2) : r4);
                if (t22 == 1) goto L_1f5890;
                goto L_1f5954;
            }
            t23 = (u32)sub_1F7BD0(r5 + 2, r4 - 1);
            t24 = (u32)sub_1F7BD0(r5 + 2, ((t23 == 1) ? (r4 - 1) : r4) - 1);
            t25 = ((t24 == 1) ? (((t23 == 1) ? (r4 - 1) : r4) - 1) : ((t23 == 1) ? (r4 - 1) : r4));
            r5 = r5 + 1;
            r0 = t24;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r4 = t25;
        L_1f5890:
            t26 = *G<u32>(r9 + 0xc);
            r0 = t26 - 1;
            if ((s32)r5 < (s32)(t26 - 1)) goto L_1f5808;
        } else {
            t27 = (u32)sub_1F7BD0(r0, r1);
            r0 = t27;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r4 = ((t27 == 0) ? (r4 - 1) : r4);
            if ((s32)r5 > (s32)0) {
            L_1f58bc:
                t28 = (u32)sub_1F7BD0(r5 - 1, r4);
                r1 = 0;
                r0 = t28;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t28 != 1) {
                    if ((s32)r4 > (s32)r7) goto L_1f5950;
                    t29 = (u32)sub_1F7BD0(r5 - 1, r4 - 1);
                    r0 = t29;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    r5 = ((t29 == 1) ? (r5 - 1) : r5);
                    r4 = ((t29 == 1) ? (r4 - 1) : r4);
                    if (t29 == 1) goto L_1f5948;
                    t30 = (u32)sub_1F7BD0(r5 - 1, r4 - 2);
                    r0 = t30;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    r5 = ((t30 == 1) ? (r5 - 1) : r5);
                    r4 = ((t30 == 1) ? (r4 - 2) : r4);
                    if (t30 == 1) goto L_1f5948;
                    goto L_1f5950;
                }
                t31 = (u32)sub_1F7BD0(r5 - 2, r4 + 1);
                t32 = (u32)sub_1F7BD0(r5 - 2, ((t31 == 1) ? (r4 + 1) : r4) + 1);
                t33 = ((t32 == 1) ? (((t31 == 1) ? (r4 + 1) : r4) + 1) : ((t31 == 1) ? (r4 + 1) : r4));
                r0 = t32;
                r5 = r5 - 1;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r4 = t33;
            L_1f5948:
                if ((s32)r5 > (s32)0) goto L_1f58bc;
            }
        L_1f5950:
            r4 = r4 + 1;
        }
    }
L_1f5954:
    *G<u32>(r8 + 4) = r4;
    *G<u32>(r8) = r5;
    return r0;
}

// 0x1f7aa8: machine-generated draft
// not decompiled yet: sub_1DF898, sub_1E8864
EXTRA_RESULTS(0x1f7aa8, 4)
GFUNC(0x1f7aa8, u32, sub_1F7AA8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f16{};
    u32 t1{}, t11{}, t12{}, t13{}, t14{}, t15{}, t2{}, t4{}, t6{}, t8{}, t9{};
    *G<u8>(0x2ef608) = 0;
    r8 = 0;
    r7 = 0x2ef608;
    r6 = r2;
    f16 = f0;
    if (r0 == 0) {
        t1 = *G<u32>(0x2ef7a8);
        t2 = *G<u32>(t1 + 8);
        r0 = t1;
        r5 = t2;
        if (t2 == 4) {
            t4 = (u32)sub_1E8864(*G<u32>(0x2efa88), 0x13, r2, r3, f0, f1, 0, 0, f2, f3);
            r4 = 0x2efa88;
            r1 = 0;
            r0 = t4;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t4 != 0) goto L_1f7b8c;
            t6 = (u32)sub_1E8864(*G<u32>(r4), 0x14, r2, r3, f0, f1, 0, 0, f2, f3);
            r0 = t6;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t6 != 0) goto L_1f7b8c;
            t8 = (u32)sub_1E8864(*G<u32>(r4), 0x15, r2, r3, f0, f1, 0, 0, f2, f3);
            r0 = t8;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t8 != 0) goto L_1f7b8c;
        }
        t9 = *G<u32>(0x2ec8d0);
        t11 = *G<u32>(*G<u32>(t9 + 4));
        if (t11 > r5) { *G<u32>(t9 + 0xc) = r5; }
        if (t11 > r5) { *G<u8>(t9 + 0x14) = ((t11 > r5) ? 1 : t11); }
        t12 = (u32)HAND(Cursor_ElementAddr(t9, ((t11 <= r5) ? 0xffffffff : r5)));
        *G<u32>(t9 + 0x10) = t12;
        t13 = *G<u16>(t12);
        t14 = *G<u16>(t12 + 2);
        r0 = t13;
        r1 = t14;
        r4 = t9;
        r2 = 0;
        r14 = 0;
    }
    if (r0 != 0) {
        t15 = *G<u16>(r7 + 6);
        if (t15 != 0) { *G<u16>(r7 + 6) = r8; }
        return sub_1DF898(((t15 != 0) ? t15 : r0), r1, r6, r3, f16, f1, 0, 0, f2, f3);
    }
L_1f7b8c:
    return (xr.s0 = f0, r0);
}

// 0x1f81e0: machine-generated draft
// not decompiled yet: sub_1F7EB8
GFUNC(0x1f81e0, u32, sub_1F81E0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r12{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    bool cnd_1f8260{}, cnd_1f8280{}, cnd_1f82ac{};
    r8 = r1;
    r7 = r3;
    r6 = r0;
    r4 = r2;
    if (!((r2 == 0) || (r1 == 0))) {
        if (r8 > 0xa) { t1 = (u32)sub_1F7EB8(r0, r1, r2, r3, f0, f1); }
        r0 = r8 - 1;
        r5 = r6;
        r8 = ((r8 - 1) * r4) + r6;
        goto L_1f82ac;
    L_1f8218:
        if (r9 >= r6) {
            t2 = fcall(r7, r9, r5, r2, r3);
            r1 = 0;
            r0 = t2;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r9 = (((s32)t2 > (s32)0) ? (r9 - r4) : r9);
            if ((s32)t2 > (s32)0) goto L_1f8218;
        }
        r0 = ((((r4 | r5) & 3) != 0) ? 0 : ((r4 | r5) & 3));
        r1 = r9 + r4;
        if (((r4 | r5) & 3) == 0) goto L_1f829c;
    L_1f8250:
        if (r0 < r4) { t3 = *G<u8>(((r0 < r4) ? (r5 + r0) : r2)); }
        r2 = ((r0 < r4) ? (r5 + r0) : r2);
        r3 = ((r0 < r4) ? t3 : r3);
        if (r0 >= r4) goto L_1f82ac;
    L_1f8260:
        if ((r2 - r4) >= r1) { t4 = *G<u8>(r2 - r4); }
        if ((r2 - r4) >= r1) { *G<u8>((r2 - r4) + r4) = (((r2 - r4) >= r1) ? t4 : r12); }
        if ((r2 - r4) < r1) { *G<u8>((r2 - r4) + r4) = r3; }
        cnd_1f8260 = (r2 - r4) >= r1;
        r12 = (((r2 - r4) >= r1) ? t4 : r12);
        r0 = (((r2 - r4) < r1) ? (r0 + 1) : r0);
        r2 = r2 - r4;
        if (cnd_1f8260) goto L_1f8260;
        goto L_1f8250;
    L_1f8280:
        if ((r2 - r4) >= r1) { t5 = *G<u32>(r2 - r4); }
        if ((r2 - r4) >= r1) { *G<u32>((r2 - r4) + r4) = (((r2 - r4) >= r1) ? t5 : r12); }
        if ((r2 - r4) < r1) { *G<u32>((r2 - r4) + r4) = r3; }
        cnd_1f8280 = (r2 - r4) >= r1;
        r12 = (((r2 - r4) >= r1) ? t5 : r12);
        r0 = (((r2 - r4) < r1) ? (r0 + 4) : r0);
        r2 = r2 - r4;
        if (cnd_1f8280) goto L_1f8280;
    L_1f829c:
        if (r0 < r4) { t6 = *G<u32>(((r0 < r4) ? (r5 + r0) : r2)); }
        r2 = ((r0 < r4) ? (r5 + r0) : r2);
        r3 = ((r0 < r4) ? t6 : r3);
        if (r0 < r4) goto L_1f8280;
    L_1f82ac:
        cnd_1f82ac = r5 < r8;
        r9 = ((r5 < r8) ? r5 : r9);
        r5 = ((r5 < r8) ? (r5 + r4) : r5);
        if (cnd_1f82ac) goto L_1f8218;
    }
    return r0;
}

// 0x1f8860: machine-generated draft
// not decompiled yet: sub_12D630, sub_202EB8
GFUNC(0x1f8860, u32, sub_1F8860, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_1f8880{}, fc_1f8880_ne{}, fc_1f88a0_lo{}, nfc_1f8880_ne{};
    if (((r0 >= r1) ? (r2 <= (r0 - r1)) : (r0 <= r1))) return sub_202EB8(r0, r1, r2, r0 - r1);
    r3 = r0 - r1;
    r0 = r0 + r2;
    r1 = r1 + r2;
    if (r2 > 3) {
        fc_1f8880_ne = (r0 & 3) != 0;
    L_1f8880:
        if (fc_1f8880_ne) { t1 = *G<u8>(r1 - 1); }
        if (fc_1f8880_ne) { *G<u8>(r0 - 1) = (fc_1f8880_ne ? t1 : r3); }
        cnd_1f8880 = ((fc_1f8880_ne ? (r0 - 1) : r0) & 3) != 0;
        nfc_1f8880_ne = ((fc_1f8880_ne ? (r0 - 1) : r0) & 3) != 0;
        r3 = (fc_1f8880_ne ? t1 : r3);
        r1 = (fc_1f8880_ne ? (r1 - 1) : r1);
        r2 = (fc_1f8880_ne ? (r2 - 1) : r2);
        r0 = (fc_1f8880_ne ? (r0 - 1) : r0);
        fc_1f8880_ne = nfc_1f8880_ne;
        if (cnd_1f8880) goto L_1f8880;
        if ((r1 & 3) == 0) return sub_12D630(r0, r1, r2);
        r3 = r1 & 3;
        fc_1f88a0_lo = r2 < 8;
        r2 = r2 - 8;
    L_1f88a0:
        if (!fc_1f88a0_lo) {
            t2 = *G<u32>(r1 - 4);
            t3 = *G<u32>(r1 - 8);
            *G<u32>(r0 - 4) = t2;
            *G<u32>(r0 - 8) = t3;
            fc_1f88a0_lo = r2 < 8;
            r3 = t2;
            r1 = r1 - 8;
            r2 = r2 - 8;
            r12 = t3;
            r0 = r0 - 8;
            goto L_1f88a0;
        }
        if (!((s32)(r2 + 4) < 0)) { t4 = *G<u32>(r1 - 4); }
        if (!((s32)(r2 + 4) < 0)) { *G<u32>(r0 - 4) = (!((s32)(r2 + 4) < 0) ? t4 : r3); }
        r3 = (!((s32)(r2 + 4) < 0) ? t4 : r3);
        r1 = (!((s32)(r2 + 4) < 0) ? (r1 - 4) : r1);
        r0 = (!((s32)(r2 + 4) < 0) ? (r0 - 4) : r0);
        r2 = r2 + 4;
    }
    if (((r2 >> 1) & 1) != 0) { t5 = *G<u8>(r1 - 1); }
    if (((r2 >> 1) & 1) != 0) { t6 = *G<u8>(((((r2 >> 1) & 1) != 0) ? (r1 - 1) : r1) - 1); }
    t7 = ((((r2 >> 1) & 1) != 0) ? (((((r2 >> 1) & 1) != 0) ? (r1 - 1) : r1) - 1) : ((((r2 >> 1) & 1) != 0) ? (r1 - 1) : r1));
    if (((s32)(r2 << 0x1f) < 0)) { t8 = *G<u8>(t7 - 1); }
    if (((r2 >> 1) & 1) != 0) { *G<u8>(r0 - 1) = ((((r2 >> 1) & 1) != 0) ? t5 : r3); }
    if (((r2 >> 1) & 1) != 0) { *G<u8>(((((r2 >> 1) & 1) != 0) ? (r0 - 1) : r0) - 1) = ((((r2 >> 1) & 1) != 0) ? t6 : r12); }
    t9 = ((((r2 >> 1) & 1) != 0) ? (((((r2 >> 1) & 1) != 0) ? (r0 - 1) : r0) - 1) : ((((r2 >> 1) & 1) != 0) ? (r0 - 1) : r0));
    if (((s32)(r2 << 0x1f) < 0)) { *G<u8>(t9 - 1) = (((s32)(r2 << 0x1f) < 0) ? t8 : (r2 << 0x1f)); }
    return t9;
}

// 0x1f997c: machine-generated draft
GFUNC(0x1f997c, u32, sub_1F997C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r12{}, r14{};
    u32 t1{}, t10{}, t100{}, t101{}, t102{}, t103{}, t104{}, t105{}, t106{}, t107{}, t108{}, t109{}, t11{}, t110{}, t111{}, t112{}, t113{}, t114{}, t115{}, t116{}, t117{}, t118{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{}, t70{}, t71{}, t72{}, t73{}, t74{}, t75{}, t76{}, t77{}, t78{}, t79{}, t80{}, t81{}, t82{}, t83{}, t84{}, t85{}, t86{}, t87{}, t88{}, t89{}, t9{}, t90{}, t91{}, t92{}, t93{}, t94{}, t95{}, t96{}, t97{}, t98{}, t99{};
    bool cnd_1f9a74{}, cnd_1f9a80{}, cnd_1f9aec{}, cnd_1f9b04{}, cnd_1f9b60{}, cnd_1f9b88{}, cnd_1f9ba0{}, cnd_1f9bfc{}, cnd_1f9c24{}, cnd_1f9c3c{}, cnd_1f9c98{}, fc_1f9b04_ge{}, fc_1f9b60_ge{}, fc_1f9ba0_ge{}, fc_1f9bfc_ge{}, fc_1f9c3c_ge{}, fc_1f9c98_ge{}, nfc_1f9b04_ge{}, nfc_1f9b60_ge{}, nfc_1f9ba0_ge{}, nfc_1f9bfc_ge{}, nfc_1f9c3c_ge{}, nfc_1f9c98_ge{};
    u32 fl_1f997ca{}, fl_1f997cb{}, fl_1f9988a{}, fl_1f9988b{}, fl_1f9994a{}, fl_1f9994b{}, fl_1f99c8a{}, fl_1f99c8b{}, fl_1f9adca{}, fl_1f9adcb{}, fl_1f9aeca{}, fl_1f9aecb{}, fl_1f9b88a{}, fl_1f9b88b{}, fl_1f9c24a{}, fl_1f9c24b{};
    fl_1f997ca = r2;
    fl_1f997cb = 8;
    if (r2 <= 8) {
        if (fl_1f997ca != fl_1f997cb) {
            fl_1f9988a = r2;
            fl_1f9988b = 4;
            if (r2 <= 4) {
                if (fl_1f9988a == fl_1f9988b) goto L_1f99fc;
                fl_1f9994a = r2;
                fl_1f9994b = 2;
                if (r2 >= 2) {
                    if (fl_1f9994a == fl_1f9994b) goto L_1f99f0;
                    t1 = *G<u16>(r1);
                    t2 = *G<u8>(r1 + 2);
                    *G<u16>(r0) = t1;
                    *G<u8>(r0 + 2) = t2;
                    return r0 + 3;
                }
                if (r2 >= 1) {
                    t3 = *G<u8>(r1);
                    *G<u8>(r0) = t3;
                    r3 = t3;
                    r1 = r1 + 1;
                    r0 = r0 + 1;
                }
                return r0;
            }
            fl_1f99c8a = r2;
            fl_1f99c8b = 6;
            if (r2 == 6) goto L_1f9a1c;
            if (fl_1f99c8a < fl_1f99c8b) goto L_1f9a08;
            t4 = *G<u32>(r1);
            t5 = *G<u16>(r1 + 4);
            *G<u32>(r0) = t4;
            t6 = *G<u8>(r1 + 6);
            *G<u16>(r0 + 4) = t5;
            *G<u8>(r0 + 6) = t6;
            return r0 + 7;
        L_1f99f0:
            *G<u16>(r0) = *G<u16>(r1);
            return r0 + 2;
        L_1f99fc:
            *G<u32>(r0) = *G<u32>(r1);
            return r0 + 4;
        L_1f9a08:
            t9 = *G<u32>(r1);
            t10 = *G<u8>(r1 + 4);
            *G<u32>(r0) = t9;
            *G<u8>(r0 + 4) = t10;
            return r0 + 5;
        L_1f9a1c:
            t11 = *G<u32>(r1);
            t12 = *G<u16>(r1 + 4);
            *G<u32>(r0) = t11;
            *G<u16>(r0 + 4) = t12;
            return r0 + 6;
        }
        t13 = *G<u32>(r1);
        t14 = *G<u32>(r1 + 4);
        *G<u32>(r0) = t13;
        *G<u32>(r0 + 4) = t14;
        return r0 + 8;
    }
    if ((r1 & 1) != 0) { t15 = *G<u8>(r1); }
    if ((r1 & 1) != 0) { *G<u8>(r0) = (((r1 & 1) != 0) ? t15 : r3); }
    t16 = ((((((r1 & 1) != 0) ? (r1 + 1) : r1) & 2) != 0) ? ((((r1 & 1) != 0) ? (r2 - 1) : r2) - 2) : (((r1 & 1) != 0) ? (r2 - 1) : r2));
    if (((((r1 & 1) != 0) ? (r1 + 1) : r1) & 2) != 0) { t17 = *G<u8>((((r1 & 1) != 0) ? (r1 + 1) : r1)); }
    t18 = ((((((r1 & 1) != 0) ? (r1 + 1) : r1) & 2) != 0) ? t17 : (((r1 & 1) != 0) ? t15 : r3));
    t19 = ((((((r1 & 1) != 0) ? (r1 + 1) : r1) & 2) != 0) ? ((((r1 & 1) != 0) ? (r1 + 1) : r1) + 1) : (((r1 & 1) != 0) ? (r1 + 1) : r1));
    if (((((r1 & 1) != 0) ? (r1 + 1) : r1) & 2) != 0) { t20 = *G<u8>(t19); }
    t21 = ((((((r1 & 1) != 0) ? (r1 + 1) : r1) & 2) != 0) ? (t19 + 1) : t19);
    t22 = ((((((r1 & 1) != 0) ? (r1 + 1) : r1) & 2) != 0) ? t20 : r12);
    if (((((r1 & 1) != 0) ? (r1 + 1) : r1) & 2) != 0) { *G<u8>((((r1 & 1) != 0) ? (r0 + 1) : r0)) = t18; }
    t23 = ((((((r1 & 1) != 0) ? (r1 + 1) : r1) & 2) != 0) ? ((((r1 & 1) != 0) ? (r0 + 1) : r0) + 1) : (((r1 & 1) != 0) ? (r0 + 1) : r0));
    if (((((r1 & 1) != 0) ? (r1 + 1) : r1) & 2) != 0) { *G<u8>(t23) = t22; }
    t24 = ((((((r1 & 1) != 0) ? (r1 + 1) : r1) & 2) != 0) ? (t23 + 1) : t23);
    r2 = t16;
    r3 = t24 & 3;
    r1 = t21;
    r0 = t24;
    r12 = t22;
    if ((t24 & 3) == 0) {
        cnd_1f9a74 = r2 < 0x20;
        r2 = r2 - 0x20;
        if (!(cnd_1f9a74)) {
        L_1f9a80:
            t25 = *G<u32>(r1);
            t26 = *G<u32>(r1 + 4);
            t27 = *G<u32>(r1 + 8);
            t28 = *G<u32>(r1 + 0xc);
            t29 = *G<u32>(r1 + 0x10);
            t30 = *G<u32>(r1 + 0x14);
            t31 = *G<u32>(r1 + 0x18);
            t32 = *G<u32>(r1 + 0x1c);
            *G<u32>(r0) = t25;
            *G<u32>(r0 + 4) = t26;
            *G<u32>(r0 + 8) = t27;
            *G<u32>(r0 + 0xc) = t28;
            *G<u32>(r0 + 0x10) = t29;
            *G<u32>(r0 + 0x14) = t30;
            *G<u32>(r0 + 0x18) = t31;
            *G<u32>(r0 + 0x1c) = t32;
            cnd_1f9a80 = r2 >= 0x20;
            r4 = t25;
            r5 = t26;
            r6 = t27;
            r7 = t28;
            r1 = r1 + 0x20;
            r8 = t29;
            r9 = t30;
            r10 = t31;
            r14 = t32;
            r2 = r2 - 0x20;
            r0 = r0 + 0x20;
            if (cnd_1f9a80) goto L_1f9a80;
        }
        if (((r2 >> 4) & 1) != 0) { t33 = *G<u32>(r1); }
        if (((r2 >> 4) & 1) != 0) { t34 = *G<u32>(r1 + 4); }
        if (((r2 >> 4) & 1) != 0) { t35 = *G<u32>(r1 + 8); }
        if (((r2 >> 4) & 1) != 0) { t36 = *G<u32>(r1 + 0xc); }
        if (((r2 >> 4) & 1) != 0) { *G<u32>(r0) = ((((r2 >> 4) & 1) != 0) ? t33 : r3); }
        if (((r2 >> 4) & 1) != 0) { *G<u32>(r0 + 4) = ((((r2 >> 4) & 1) != 0) ? t34 : r4); }
        if (((r2 >> 4) & 1) != 0) { *G<u32>(r0 + 8) = ((((r2 >> 4) & 1) != 0) ? t35 : (r2 << 0x1c)); }
        if (((r2 >> 4) & 1) != 0) { *G<u32>(r0 + 0xc) = ((((r2 >> 4) & 1) != 0) ? t36 : r14); }
        if (((s32)(r2 << 0x1c) < 0)) { t37 = *G<u32>(((((r2 >> 4) & 1) != 0) ? (r1 + 0x10) : r1)); }
        if (((s32)(r2 << 0x1c) < 0)) { t38 = *G<u32>(((((r2 >> 4) & 1) != 0) ? (r1 + 0x10) : r1) + 4); }
        t39 = (((s32)(r2 << 0x1c) < 0) ? (((((r2 >> 4) & 1) != 0) ? (r1 + 0x10) : r1) + 8) : ((((r2 >> 4) & 1) != 0) ? (r1 + 0x10) : r1));
        if (((s32)(r2 << 0x1c) < 0)) { *G<u32>(((((r2 >> 4) & 1) != 0) ? (r0 + 0x10) : r0)) = (((s32)(r2 << 0x1c) < 0) ? t37 : ((((r2 >> 4) & 1) != 0) ? t33 : r3)); }
        if (((s32)(r2 << 0x1c) < 0)) { *G<u32>(((((r2 >> 4) & 1) != 0) ? (r0 + 0x10) : r0) + 4) = (((s32)(r2 << 0x1c) < 0) ? t38 : ((((r2 >> 4) & 1) != 0) ? t34 : r4)); }
        t40 = (((s32)(r2 << 0x1c) < 0) ? (((((r2 >> 4) & 1) != 0) ? (r0 + 0x10) : r0) + 8) : ((((r2 >> 4) & 1) != 0) ? (r0 + 0x10) : r0));
        if (((r2 >> 2) & 1) != 0) { t41 = *G<u32>(t39); }
        t42 = ((((r2 >> 2) & 1) != 0) ? t41 : (((s32)(r2 << 0x1c) < 0) ? t37 : ((((r2 >> 4) & 1) != 0) ? t33 : r3)));
        if (((r2 >> 2) & 1) != 0) { *G<u32>(t40) = t42; }
        if ((r2 << 0x1e) == 0) return ((((r2 >> 2) & 1) != 0) ? (t40 + 4) : t40);
        r12 = r2 << 0x1e;
        r3 = t42;
        r4 = (((s32)(r2 << 0x1c) < 0) ? t38 : ((((r2 >> 4) & 1) != 0) ? t34 : r4));
        r14 = ((((r2 >> 4) & 1) != 0) ? t36 : r14);
        r1 = ((((r2 >> 2) & 1) != 0) ? (t39 + 4) : t39);
        r0 = ((((r2 >> 2) & 1) != 0) ? (t40 + 4) : t40);
        if (((r2 >> 1) & 1) != 0) { t43 = *G<u16>(r1); }
        if (((s32)(r2 << 0x1f) < 0)) { t44 = *G<u8>(((((r2 >> 1) & 1) != 0) ? (r1 + 2) : r1)); }
        t45 = (((s32)(r2 << 0x1f) < 0) ? (((((r2 >> 1) & 1) != 0) ? (r1 + 2) : r1) + 1) : ((((r2 >> 1) & 1) != 0) ? (r1 + 2) : r1));
        if (((r2 >> 1) & 1) != 0) { *G<u16>(r0) = ((((r2 >> 1) & 1) != 0) ? t43 : r3); }
        if (((s32)(r2 << 0x1f) < 0)) { *G<u8>(((((r2 >> 1) & 1) != 0) ? (r0 + 2) : r0)) = (((s32)(r2 << 0x1f) < 0) ? t44 : (r2 << 0x1f)); }
        t46 = (((s32)(r2 << 0x1f) < 0) ? (((((r2 >> 1) & 1) != 0) ? (r0 + 2) : r0) + 1) : ((((r2 >> 1) & 1) != 0) ? (r0 + 2) : r0));
        return t46;
    }
    fl_1f9adca = r3;
    fl_1f9adcb = 2;
    r0 = r0 & 0xfffffffc;
    if (r3 != 2) {
        if (fl_1f9adca > fl_1f9adcb) goto L_1f9c24;
        t47 = *G<u32>(r0);
        cnd_1f9aec = (s32)r2 < (s32)0x20;
        fl_1f9aeca = r2;
        fl_1f9aecb = 0x20;
        r12 = (t47 << 0x18) >> 0x18;
        r2 = r2 - 0x20;
        if (!(cnd_1f9aec)) {
            fc_1f9b04_ge = (s32)fl_1f9aeca >= (s32)fl_1f9aecb;
        L_1f9b04:
            if (fc_1f9b04_ge) { t48 = *G<u32>(r1); }
            if (fc_1f9b04_ge) { t49 = *G<u32>(r1 + 4); }
            if (fc_1f9b04_ge) { t50 = *G<u32>(r1 + 8); }
            if (fc_1f9b04_ge) { t51 = *G<u32>(r1 + 0xc); }
            if (fc_1f9b04_ge) { t52 = *G<u32>(r1 + 0x10); }
            if (fc_1f9b04_ge) { t53 = *G<u32>(r1 + 0x14); }
            if (fc_1f9b04_ge) { t54 = *G<u32>(r1 + 0x18); }
            if (fc_1f9b04_ge) { t55 = *G<u32>(r1 + 0x1c); }
            t56 = (fc_1f9b04_ge ? ((fc_1f9b04_ge ? ((fc_1f9b04_ge ? t48 : r4) >> 0x18) : r3) | ((fc_1f9b04_ge ? t49 : r5) << 8)) : (fc_1f9b04_ge ? t49 : r5));
            t57 = (fc_1f9b04_ge ? ((fc_1f9b04_ge ? t50 : r6) >> 0x18) : (fc_1f9b04_ge ? ((fc_1f9b04_ge ? t48 : r4) >> 0x18) : r3));
            t58 = (fc_1f9b04_ge ? ((fc_1f9b04_ge ? ((fc_1f9b04_ge ? t49 : r5) >> 0x18) : r12) | ((fc_1f9b04_ge ? t50 : r6) << 8)) : (fc_1f9b04_ge ? t50 : r6));
            t59 = (fc_1f9b04_ge ? ((fc_1f9b04_ge ? t51 : r7) >> 0x18) : (fc_1f9b04_ge ? ((fc_1f9b04_ge ? t49 : r5) >> 0x18) : r12));
            t60 = (fc_1f9b04_ge ? ((fc_1f9b04_ge ? ((fc_1f9b04_ge ? t52 : r8) >> 0x18) : t57) | ((fc_1f9b04_ge ? t53 : r9) << 8)) : (fc_1f9b04_ge ? t53 : r9));
            t61 = (fc_1f9b04_ge ? ((fc_1f9b04_ge ? t54 : r10) >> 0x18) : (fc_1f9b04_ge ? ((fc_1f9b04_ge ? t52 : r8) >> 0x18) : t57));
            t62 = (fc_1f9b04_ge ? ((fc_1f9b04_ge ? ((fc_1f9b04_ge ? t53 : r9) >> 0x18) : t59) | ((fc_1f9b04_ge ? t54 : r10) << 8)) : (fc_1f9b04_ge ? t54 : r10));
            t63 = (fc_1f9b04_ge ? ((fc_1f9b04_ge ? t55 : r14) >> 0x18) : (fc_1f9b04_ge ? ((fc_1f9b04_ge ? t53 : r9) >> 0x18) : t59));
            if (fc_1f9b04_ge) { *G<u32>(r0) = (fc_1f9b04_ge ? (r12 | ((fc_1f9b04_ge ? t48 : r4) << 8)) : (fc_1f9b04_ge ? t48 : r4)); }
            if (fc_1f9b04_ge) { *G<u32>(r0 + 4) = t56; }
            if (fc_1f9b04_ge) { *G<u32>(r0 + 8) = t58; }
            if (fc_1f9b04_ge) { *G<u32>(r0 + 0xc) = (fc_1f9b04_ge ? (t57 | ((fc_1f9b04_ge ? t51 : r7) << 8)) : (fc_1f9b04_ge ? t51 : r7)); }
            if (fc_1f9b04_ge) { *G<u32>(r0 + 0x10) = (fc_1f9b04_ge ? (t59 | ((fc_1f9b04_ge ? t52 : r8) << 8)) : (fc_1f9b04_ge ? t52 : r8)); }
            if (fc_1f9b04_ge) { *G<u32>(r0 + 0x14) = t60; }
            if (fc_1f9b04_ge) { *G<u32>(r0 + 0x18) = t62; }
            if (fc_1f9b04_ge) { *G<u32>(r0 + 0x1c) = (fc_1f9b04_ge ? (t61 | ((fc_1f9b04_ge ? t55 : r14) << 8)) : (fc_1f9b04_ge ? t55 : r14)); }
            cnd_1f9b04 = fc_1f9b04_ge && ((s32)r2 >= (s32)0x20);
            nfc_1f9b04_ge = fc_1f9b04_ge && ((s32)r2 >= (s32)0x20);
            r4 = (fc_1f9b04_ge ? (r12 | ((fc_1f9b04_ge ? t48 : r4) << 8)) : (fc_1f9b04_ge ? t48 : r4));
            r5 = t56;
            r6 = t58;
            r7 = (fc_1f9b04_ge ? (t57 | ((fc_1f9b04_ge ? t51 : r7) << 8)) : (fc_1f9b04_ge ? t51 : r7));
            r8 = (fc_1f9b04_ge ? (t59 | ((fc_1f9b04_ge ? t52 : r8) << 8)) : (fc_1f9b04_ge ? t52 : r8));
            r9 = t60;
            r10 = t62;
            r14 = (fc_1f9b04_ge ? (t61 | ((fc_1f9b04_ge ? t55 : r14) << 8)) : (fc_1f9b04_ge ? t55 : r14));
            r1 = (fc_1f9b04_ge ? (r1 + 0x20) : r1);
            r3 = t61;
            r0 = (fc_1f9b04_ge ? (r0 + 0x20) : r0);
            r2 = (fc_1f9b04_ge ? (r2 - 0x20) : r2);
            r12 = t63;
            fc_1f9b04_ge = nfc_1f9b04_ge;
            if (cnd_1f9b04) goto L_1f9b04;
        }
        fc_1f9b60_ge = (s32)(r2 + 0x20) >= (s32)4;
        r2 = r2 + 0x1c;
    L_1f9b60:
        if (fc_1f9b60_ge) { t64 = *G<u32>(r1); }
        if (fc_1f9b60_ge) { *G<u32>(r0) = (fc_1f9b60_ge ? (r12 | ((fc_1f9b60_ge ? t64 : r3) << 8)) : r12); }
        t65 = (fc_1f9b60_ge ? ((fc_1f9b60_ge ? t64 : r3) >> 0x18) : (fc_1f9b60_ge ? (r12 | ((fc_1f9b60_ge ? t64 : r3) << 8)) : r12));
        cnd_1f9b60 = fc_1f9b60_ge && ((s32)r2 >= (s32)4);
        nfc_1f9b60_ge = fc_1f9b60_ge && ((s32)r2 >= (s32)4);
        r3 = (fc_1f9b60_ge ? t64 : r3);
        r1 = (fc_1f9b60_ge ? (r1 + 4) : r1);
        r12 = t65;
        r0 = (fc_1f9b60_ge ? (r0 + 4) : r0);
        r2 = (fc_1f9b60_ge ? (r2 - 4) : r2);
        fc_1f9b60_ge = nfc_1f9b60_ge;
        if (cnd_1f9b60) goto L_1f9b60;
        r2 = r2 + 5;
        r1 = r1 - 1;
        goto L_1f9cbc;
    }
    t66 = *G<u32>(r0);
    cnd_1f9b88 = (s32)r2 < (s32)0x20;
    fl_1f9b88a = r2;
    fl_1f9b88b = 0x20;
    r12 = (t66 << 0x10) >> 0x10;
    r2 = r2 - 0x20;
    if (!(cnd_1f9b88)) {
        fc_1f9ba0_ge = (s32)fl_1f9b88a >= (s32)fl_1f9b88b;
    L_1f9ba0:
        if (fc_1f9ba0_ge) { t67 = *G<u32>(r1); }
        if (fc_1f9ba0_ge) { t68 = *G<u32>(r1 + 4); }
        if (fc_1f9ba0_ge) { t69 = *G<u32>(r1 + 8); }
        if (fc_1f9ba0_ge) { t70 = *G<u32>(r1 + 0xc); }
        if (fc_1f9ba0_ge) { t71 = *G<u32>(r1 + 0x10); }
        if (fc_1f9ba0_ge) { t72 = *G<u32>(r1 + 0x14); }
        if (fc_1f9ba0_ge) { t73 = *G<u32>(r1 + 0x18); }
        if (fc_1f9ba0_ge) { t74 = *G<u32>(r1 + 0x1c); }
        t75 = (fc_1f9ba0_ge ? ((fc_1f9ba0_ge ? ((fc_1f9ba0_ge ? t67 : r4) >> 0x10) : r3) | ((fc_1f9ba0_ge ? t68 : r5) << 0x10)) : (fc_1f9ba0_ge ? t68 : r5));
        t76 = (fc_1f9ba0_ge ? ((fc_1f9ba0_ge ? t69 : r6) >> 0x10) : (fc_1f9ba0_ge ? ((fc_1f9ba0_ge ? t67 : r4) >> 0x10) : r3));
        t77 = (fc_1f9ba0_ge ? ((fc_1f9ba0_ge ? ((fc_1f9ba0_ge ? t68 : r5) >> 0x10) : r12) | ((fc_1f9ba0_ge ? t69 : r6) << 0x10)) : (fc_1f9ba0_ge ? t69 : r6));
        t78 = (fc_1f9ba0_ge ? ((fc_1f9ba0_ge ? t70 : r7) >> 0x10) : (fc_1f9ba0_ge ? ((fc_1f9ba0_ge ? t68 : r5) >> 0x10) : r12));
        t79 = (fc_1f9ba0_ge ? ((fc_1f9ba0_ge ? ((fc_1f9ba0_ge ? t71 : r8) >> 0x10) : t76) | ((fc_1f9ba0_ge ? t72 : r9) << 0x10)) : (fc_1f9ba0_ge ? t72 : r9));
        t80 = (fc_1f9ba0_ge ? ((fc_1f9ba0_ge ? t73 : r10) >> 0x10) : (fc_1f9ba0_ge ? ((fc_1f9ba0_ge ? t71 : r8) >> 0x10) : t76));
        t81 = (fc_1f9ba0_ge ? ((fc_1f9ba0_ge ? ((fc_1f9ba0_ge ? t72 : r9) >> 0x10) : t78) | ((fc_1f9ba0_ge ? t73 : r10) << 0x10)) : (fc_1f9ba0_ge ? t73 : r10));
        t82 = (fc_1f9ba0_ge ? ((fc_1f9ba0_ge ? t74 : r14) >> 0x10) : (fc_1f9ba0_ge ? ((fc_1f9ba0_ge ? t72 : r9) >> 0x10) : t78));
        if (fc_1f9ba0_ge) { *G<u32>(r0) = (fc_1f9ba0_ge ? (r12 | ((fc_1f9ba0_ge ? t67 : r4) << 0x10)) : (fc_1f9ba0_ge ? t67 : r4)); }
        if (fc_1f9ba0_ge) { *G<u32>(r0 + 4) = t75; }
        if (fc_1f9ba0_ge) { *G<u32>(r0 + 8) = t77; }
        if (fc_1f9ba0_ge) { *G<u32>(r0 + 0xc) = (fc_1f9ba0_ge ? (t76 | ((fc_1f9ba0_ge ? t70 : r7) << 0x10)) : (fc_1f9ba0_ge ? t70 : r7)); }
        if (fc_1f9ba0_ge) { *G<u32>(r0 + 0x10) = (fc_1f9ba0_ge ? (t78 | ((fc_1f9ba0_ge ? t71 : r8) << 0x10)) : (fc_1f9ba0_ge ? t71 : r8)); }
        if (fc_1f9ba0_ge) { *G<u32>(r0 + 0x14) = t79; }
        if (fc_1f9ba0_ge) { *G<u32>(r0 + 0x18) = t81; }
        if (fc_1f9ba0_ge) { *G<u32>(r0 + 0x1c) = (fc_1f9ba0_ge ? (t80 | ((fc_1f9ba0_ge ? t74 : r14) << 0x10)) : (fc_1f9ba0_ge ? t74 : r14)); }
        cnd_1f9ba0 = fc_1f9ba0_ge && ((s32)r2 >= (s32)0x20);
        nfc_1f9ba0_ge = fc_1f9ba0_ge && ((s32)r2 >= (s32)0x20);
        r4 = (fc_1f9ba0_ge ? (r12 | ((fc_1f9ba0_ge ? t67 : r4) << 0x10)) : (fc_1f9ba0_ge ? t67 : r4));
        r5 = t75;
        r6 = t77;
        r7 = (fc_1f9ba0_ge ? (t76 | ((fc_1f9ba0_ge ? t70 : r7) << 0x10)) : (fc_1f9ba0_ge ? t70 : r7));
        r8 = (fc_1f9ba0_ge ? (t78 | ((fc_1f9ba0_ge ? t71 : r8) << 0x10)) : (fc_1f9ba0_ge ? t71 : r8));
        r9 = t79;
        r10 = t81;
        r14 = (fc_1f9ba0_ge ? (t80 | ((fc_1f9ba0_ge ? t74 : r14) << 0x10)) : (fc_1f9ba0_ge ? t74 : r14));
        r1 = (fc_1f9ba0_ge ? (r1 + 0x20) : r1);
        r3 = t80;
        r0 = (fc_1f9ba0_ge ? (r0 + 0x20) : r0);
        r2 = (fc_1f9ba0_ge ? (r2 - 0x20) : r2);
        r12 = t82;
        fc_1f9ba0_ge = nfc_1f9ba0_ge;
        if (cnd_1f9ba0) goto L_1f9ba0;
    }
    fc_1f9bfc_ge = (s32)(r2 + 0x20) >= (s32)4;
    r2 = r2 + 0x1c;
L_1f9bfc:
    if (fc_1f9bfc_ge) { t83 = *G<u32>(r1); }
    if (fc_1f9bfc_ge) { *G<u32>(r0) = (fc_1f9bfc_ge ? (r12 | ((fc_1f9bfc_ge ? t83 : r3) << 0x10)) : r12); }
    t84 = (fc_1f9bfc_ge ? ((fc_1f9bfc_ge ? t83 : r3) >> 0x10) : (fc_1f9bfc_ge ? (r12 | ((fc_1f9bfc_ge ? t83 : r3) << 0x10)) : r12));
    cnd_1f9bfc = fc_1f9bfc_ge && ((s32)r2 >= (s32)4);
    nfc_1f9bfc_ge = fc_1f9bfc_ge && ((s32)r2 >= (s32)4);
    r3 = (fc_1f9bfc_ge ? t83 : r3);
    r1 = (fc_1f9bfc_ge ? (r1 + 4) : r1);
    r12 = t84;
    r0 = (fc_1f9bfc_ge ? (r0 + 4) : r0);
    r2 = (fc_1f9bfc_ge ? (r2 - 4) : r2);
    fc_1f9bfc_ge = nfc_1f9bfc_ge;
    if (cnd_1f9bfc) goto L_1f9bfc;
    r2 = r2 + 6;
    r1 = r1 - 2;
    goto L_1f9cbc;
L_1f9c24:
    t85 = *G<u32>(r0);
    cnd_1f9c24 = (s32)r2 < (s32)0x20;
    fl_1f9c24a = r2;
    fl_1f9c24b = 0x20;
    r12 = (t85 << 8) >> 8;
    r2 = r2 - 0x20;
    if (!(cnd_1f9c24)) {
        fc_1f9c3c_ge = (s32)fl_1f9c24a >= (s32)fl_1f9c24b;
    L_1f9c3c:
        if (fc_1f9c3c_ge) { t86 = *G<u32>(r1); }
        if (fc_1f9c3c_ge) { t87 = *G<u32>(r1 + 4); }
        if (fc_1f9c3c_ge) { t88 = *G<u32>(r1 + 8); }
        if (fc_1f9c3c_ge) { t89 = *G<u32>(r1 + 0xc); }
        if (fc_1f9c3c_ge) { t90 = *G<u32>(r1 + 0x10); }
        if (fc_1f9c3c_ge) { t91 = *G<u32>(r1 + 0x14); }
        if (fc_1f9c3c_ge) { t92 = *G<u32>(r1 + 0x18); }
        if (fc_1f9c3c_ge) { t93 = *G<u32>(r1 + 0x1c); }
        t94 = (fc_1f9c3c_ge ? ((fc_1f9c3c_ge ? ((fc_1f9c3c_ge ? t86 : r4) >> 8) : r3) | ((fc_1f9c3c_ge ? t87 : r5) << 0x18)) : (fc_1f9c3c_ge ? t87 : r5));
        t95 = (fc_1f9c3c_ge ? ((fc_1f9c3c_ge ? t88 : r6) >> 8) : (fc_1f9c3c_ge ? ((fc_1f9c3c_ge ? t86 : r4) >> 8) : r3));
        t96 = (fc_1f9c3c_ge ? ((fc_1f9c3c_ge ? ((fc_1f9c3c_ge ? t87 : r5) >> 8) : r12) | ((fc_1f9c3c_ge ? t88 : r6) << 0x18)) : (fc_1f9c3c_ge ? t88 : r6));
        t97 = (fc_1f9c3c_ge ? ((fc_1f9c3c_ge ? t89 : r7) >> 8) : (fc_1f9c3c_ge ? ((fc_1f9c3c_ge ? t87 : r5) >> 8) : r12));
        t98 = (fc_1f9c3c_ge ? ((fc_1f9c3c_ge ? ((fc_1f9c3c_ge ? t90 : r8) >> 8) : t95) | ((fc_1f9c3c_ge ? t91 : r9) << 0x18)) : (fc_1f9c3c_ge ? t91 : r9));
        t99 = (fc_1f9c3c_ge ? ((fc_1f9c3c_ge ? t92 : r10) >> 8) : (fc_1f9c3c_ge ? ((fc_1f9c3c_ge ? t90 : r8) >> 8) : t95));
        t100 = (fc_1f9c3c_ge ? ((fc_1f9c3c_ge ? ((fc_1f9c3c_ge ? t91 : r9) >> 8) : t97) | ((fc_1f9c3c_ge ? t92 : r10) << 0x18)) : (fc_1f9c3c_ge ? t92 : r10));
        t101 = (fc_1f9c3c_ge ? ((fc_1f9c3c_ge ? t93 : r14) >> 8) : (fc_1f9c3c_ge ? ((fc_1f9c3c_ge ? t91 : r9) >> 8) : t97));
        if (fc_1f9c3c_ge) { *G<u32>(r0) = (fc_1f9c3c_ge ? (r12 | ((fc_1f9c3c_ge ? t86 : r4) << 0x18)) : (fc_1f9c3c_ge ? t86 : r4)); }
        if (fc_1f9c3c_ge) { *G<u32>(r0 + 4) = t94; }
        if (fc_1f9c3c_ge) { *G<u32>(r0 + 8) = t96; }
        if (fc_1f9c3c_ge) { *G<u32>(r0 + 0xc) = (fc_1f9c3c_ge ? (t95 | ((fc_1f9c3c_ge ? t89 : r7) << 0x18)) : (fc_1f9c3c_ge ? t89 : r7)); }
        if (fc_1f9c3c_ge) { *G<u32>(r0 + 0x10) = (fc_1f9c3c_ge ? (t97 | ((fc_1f9c3c_ge ? t90 : r8) << 0x18)) : (fc_1f9c3c_ge ? t90 : r8)); }
        if (fc_1f9c3c_ge) { *G<u32>(r0 + 0x14) = t98; }
        if (fc_1f9c3c_ge) { *G<u32>(r0 + 0x18) = t100; }
        if (fc_1f9c3c_ge) { *G<u32>(r0 + 0x1c) = (fc_1f9c3c_ge ? (t99 | ((fc_1f9c3c_ge ? t93 : r14) << 0x18)) : (fc_1f9c3c_ge ? t93 : r14)); }
        cnd_1f9c3c = fc_1f9c3c_ge && ((s32)r2 >= (s32)0x20);
        nfc_1f9c3c_ge = fc_1f9c3c_ge && ((s32)r2 >= (s32)0x20);
        r4 = (fc_1f9c3c_ge ? (r12 | ((fc_1f9c3c_ge ? t86 : r4) << 0x18)) : (fc_1f9c3c_ge ? t86 : r4));
        r5 = t94;
        r6 = t96;
        r7 = (fc_1f9c3c_ge ? (t95 | ((fc_1f9c3c_ge ? t89 : r7) << 0x18)) : (fc_1f9c3c_ge ? t89 : r7));
        r8 = (fc_1f9c3c_ge ? (t97 | ((fc_1f9c3c_ge ? t90 : r8) << 0x18)) : (fc_1f9c3c_ge ? t90 : r8));
        r9 = t98;
        r10 = t100;
        r14 = (fc_1f9c3c_ge ? (t99 | ((fc_1f9c3c_ge ? t93 : r14) << 0x18)) : (fc_1f9c3c_ge ? t93 : r14));
        r1 = (fc_1f9c3c_ge ? (r1 + 0x20) : r1);
        r3 = t99;
        r0 = (fc_1f9c3c_ge ? (r0 + 0x20) : r0);
        r2 = (fc_1f9c3c_ge ? (r2 - 0x20) : r2);
        r12 = t101;
        fc_1f9c3c_ge = nfc_1f9c3c_ge;
        if (cnd_1f9c3c) goto L_1f9c3c;
    }
    fc_1f9c98_ge = (s32)(r2 + 0x20) >= (s32)4;
    r2 = r2 + 0x1c;
L_1f9c98:
    if (fc_1f9c98_ge) { t102 = *G<u32>(r1); }
    if (fc_1f9c98_ge) { *G<u32>(r0) = (fc_1f9c98_ge ? (r12 | ((fc_1f9c98_ge ? t102 : r3) << 0x18)) : r12); }
    t103 = (fc_1f9c98_ge ? ((fc_1f9c98_ge ? t102 : r3) >> 8) : (fc_1f9c98_ge ? (r12 | ((fc_1f9c98_ge ? t102 : r3) << 0x18)) : r12));
    cnd_1f9c98 = fc_1f9c98_ge && ((s32)r2 >= (s32)4);
    nfc_1f9c98_ge = fc_1f9c98_ge && ((s32)r2 >= (s32)4);
    r3 = (fc_1f9c98_ge ? t102 : r3);
    r1 = (fc_1f9c98_ge ? (r1 + 4) : r1);
    r12 = t103;
    r0 = (fc_1f9c98_ge ? (r0 + 4) : r0);
    r2 = (fc_1f9c98_ge ? (r2 - 4) : r2);
    fc_1f9c98_ge = nfc_1f9c98_ge;
    if (cnd_1f9c98) goto L_1f9c98;
    r2 = r2 + 7;
    r1 = r1 - 3;
L_1f9cbc:
    if ((r2 & 4) != 0) { t104 = *G<u8>(r1); }
    if ((r2 & 4) != 0) { t105 = *G<u8>((((r2 & 4) != 0) ? (r1 + 1) : r1)); }
    t106 = (((r2 & 4) != 0) ? ((((r2 & 4) != 0) ? (r1 + 1) : r1) + 1) : (((r2 & 4) != 0) ? (r1 + 1) : r1));
    if ((r2 & 4) != 0) { *G<u8>(r0) = (((r2 & 4) != 0) ? t104 : r3); }
    if ((r2 & 4) != 0) { *G<u8>((((r2 & 4) != 0) ? (r0 + 1) : r0)) = (((r2 & 4) != 0) ? t105 : r12); }
    t107 = (((r2 & 4) != 0) ? ((((r2 & 4) != 0) ? (r0 + 1) : r0) + 1) : (((r2 & 4) != 0) ? (r0 + 1) : r0));
    if ((r2 & 4) != 0) { t108 = *G<u8>(t106); }
    if ((r2 & 4) != 0) { t109 = *G<u8>((((r2 & 4) != 0) ? (t106 + 1) : t106)); }
    t110 = (((r2 & 4) != 0) ? ((((r2 & 4) != 0) ? (t106 + 1) : t106) + 1) : (((r2 & 4) != 0) ? (t106 + 1) : t106));
    if ((r2 & 4) != 0) { *G<u8>(t107) = (((r2 & 4) != 0) ? t108 : (((r2 & 4) != 0) ? t104 : r3)); }
    if ((r2 & 4) != 0) { *G<u8>((((r2 & 4) != 0) ? (t107 + 1) : t107)) = (((r2 & 4) != 0) ? t109 : (((r2 & 4) != 0) ? t105 : r12)); }
    t111 = (((r2 & 4) != 0) ? ((((r2 & 4) != 0) ? (t107 + 1) : t107) + 1) : (((r2 & 4) != 0) ? (t107 + 1) : t107));
    if ((r2 & 2) != 0) { t112 = *G<u8>(t110); }
    t113 = (((r2 & 2) != 0) ? t112 : (((r2 & 4) != 0) ? t108 : (((r2 & 4) != 0) ? t104 : r3)));
    if ((r2 & 2) != 0) { t114 = *G<u8>((((r2 & 2) != 0) ? (t110 + 1) : t110)); }
    t115 = (((r2 & 2) != 0) ? ((((r2 & 2) != 0) ? (t110 + 1) : t110) + 1) : (((r2 & 2) != 0) ? (t110 + 1) : t110));
    t116 = (((r2 & 2) != 0) ? t114 : (((r2 & 4) != 0) ? t109 : (((r2 & 4) != 0) ? t105 : r12)));
    if ((r2 & 2) != 0) { *G<u8>(t111) = t113; }
    if ((r2 & 2) != 0) { *G<u8>((((r2 & 2) != 0) ? (t111 + 1) : t111)) = t116; }
    t117 = (((r2 & 2) != 0) ? ((((r2 & 2) != 0) ? (t111 + 1) : t111) + 1) : (((r2 & 2) != 0) ? (t111 + 1) : t111));
    if ((r2 & 1) != 0) { t118 = *G<u8>(t115); }
    if ((r2 & 1) != 0) { *G<u8>(t117) = (((r2 & 1) != 0) ? t118 : t113); }
    return (((r2 & 1) != 0) ? (t117 + 1) : t117);
}

// 0x1fa9d4: machine-generated draft
GFUNC(0x1fa9d4, float, sub_1FA9D4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r10{}, r12{};
    float f1{}, f2{}, f3{}, f4{};
    u32 t1{}, t11{}, t12{}, t13{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    u64 t10{}, t8{}, t9{};
    float t14{}, t15{}, t16{};
    if (0xff000000 <= (r1 << 1)) { *G<u32>(r0) = ((0xff000000 <= (r1 << 1)) ? 0xffffffff : r1); }
    if (0xff000000 <= (r1 << 1)) return f0;
    r2 = 0xff000000;
    r1 = ((0xff000000 <= (r1 << 1)) ? 0xffffffff : r1);
    t1 = *G<u32>(0x2de668 + ((u32)((s32)(((r1 << 1) >> 0x18) - 0x78) >> 5) << 2));
    t2 = *G<u32>((0x2de668 + ((u32)((s32)(((r1 << 1) >> 0x18) - 0x78) >> 5) << 2)) + 4);
    t3 = *G<u32>((0x2de668 + ((u32)((s32)(((r1 << 1) >> 0x18) - 0x78) >> 5) << 2)) + 8);
    t4 = *G<u32>((0x2de668 + ((u32)((s32)(((r1 << 1) >> 0x18) - 0x78) >> 5) << 2)) + 0xc);
    t5 = lslr(t1, ((((r1 << 1) >> 0x18) - 0x78) & 0x1f)) | lsrr(t2, (0x20 - ((((r1 << 1) >> 0x18) - 0x78) & 0x1f)));
    t6 = lslr(t3, ((((r1 << 1) >> 0x18) - 0x78) & 0x1f)) | lsrr(t4, (0x20 - ((((r1 << 1) >> 0x18) - 0x78) & 0x1f)));
    t7 = lslr(t2, ((((r1 << 1) >> 0x18) - 0x78) & 0x1f)) | lsrr(t3, (0x20 - ((((r1 << 1) >> 0x18) - 0x78) & 0x1f)));
    t8 = (u64)t5 * (u64)(0x80000000 | (r1 << 8));
    t9 = (u64)t7 * (u64)(0x80000000 | (r1 << 8));
    t10 = (u64)t6 * (u64)(0x80000000 | (r1 << 8));
    t11 = ((u32)(t8 >> 32) + 0) + (((u64)(u32)(t9 >> 32) + (u32)t8 + (((u32)(t10 >> 32) + (u32)t9) < (u32)(t10 >> 32) ? 1 : 0) >> 32 != 0) ? 1 : 0);
    t12 = (((u32)(t9 >> 32) + (u32)t8) + ((((u32)(t10 >> 32) + (u32)t9) < (u32)(t10 >> 32)) ? 1 : 0)) >> 0x13;
    t13 = (((u32)(t9 >> 32) + (u32)t8) + ((((u32)(t10 >> 32) + (u32)t9) < (u32)(t10 >> 32)) ? 1 : 0)) << 0xd;
    *G<u32>(r0) = (t11 + 0x20) >> 6;
    t14 = ((float)(s32)((t11 << 0x1a) | (t12 << 0xd)) + ((float)t13 * 1.9073486328125e-06f)) + ((float)((u32)(t10 >> 32) + (u32)t9) * 3.637978807091713e-12f);
    t15 = u2f((((f2u(t14) + 0x800) >> 0xc) << 0xc)) - (float)(s32)((t11 << 0x1a) | (t12 << 0xd));
    t16 = (u2f((((f2u(t14) + 0x800) >> 0xc) << 0xc)) * 1.1264970347594355e-13f) + (((float)((u32)(t10 >> 32) + (u32)t9) * 3.637978807091713e-12f) - (t15 - ((float)t13 * 1.9073486328125e-06f))) * 3.65729529994141e-10f;
    if ((r1 & 0x80000000) == 0) return t16 + u2f((((f2u(t14) + 0x800) >> 0xc) << 0xc)) * 3.6561687011271715e-10f;
    r2 = ((f2u(t14) + 0x800) >> 0xc) << 0xc;
    r3 = (u32)(t10 >> 32) + (u32)t9;
    r4 = (t11 + 0x20) >> 6;
    r12 = ((u32)(t9 >> 32) + (u32)t8) + ((((u32)(t10 >> 32) + (u32)t9) < (u32)(t10 >> 32)) ? 1 : 0);
    r6 = t6;
    f3 = 3.65729529994141e-10f;
    r5 = (t11 << 0x1a) | (t12 << 0xd);
    r8 = t4;
    f4 = 3.6561687011271715e-10f;
    r7 = (u32)t10;
    r10 = t5;
    f0 = t16 + u2f((((f2u(t14) + 0x800) >> 0xc) << 0xc)) * 3.6561687011271715e-10f;
    f1 = u2f((((f2u(t14) + 0x800) >> 0xc) << 0xc));
    f2 = ((float)((u32)(t10 >> 32) + (u32)t9) * 3.637978807091713e-12f) - (t15 - ((float)t13 * 1.9073486328125e-06f));
    *G<u32>(r0) = 0x10000000 - r4;
    return -f0;
}

// 0x1fb288: machine-generated draft
// not decompiled yet: sub_137238, sub_204D24
GFUNC(0x1fb288, u32, sub_1FB288, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t15{}, t17{}, t18{}, t19{}, t2{}, t3{}, t5{}, t6{}, t7{}, t8{}, t9{};
    u64 t4{};
    t1 = *G<u32>(r0);
    r2 = t1;
    r0 = ((t1 == 0) ? 0xd8a02bf8 : r0);
    if (t1 != 0) {
        t2 = *G<u8>(r2 + 1);
        r3 = t2;
        r0 = ((t2 >= 0xf) ? 0xd8a02a02 : r0);
        if (t2 < 0xf) {
            t3 = *G<u32>(r2);
            t4 = (u64)0x88888889 * (u64)((t3 & 0xff) + ((t3 << 0x10) >> 0x18));
            t5 = *G<u32>(r1 + 0x18);
            t6 = ((t3 & 0xff) + ((t3 << 0x10) >> 0x18)) + (((u32)(t4 >> 32) >> 3) - (((u32)(t4 >> 32) >> 3) << 4));
            t7 = *G<u32>(r0);
            t8 = *G<u32>(r1);
            t9 = *G<u32>(r1 + 4);
            t10 = *G<u32>(r1 + 8);
            t11 = *G<u32>(r1 + 0xc);
            t12 = *G<u32>(r1 + 0x10);
            t13 = *G<u32>(r1 + 0x14);
            *G<u32>(((0x20 + (t6 << 5)) + t7) + 0x1c) = *G<u32>(r1 + 0x1c);
            *G<u32>(((0x20 + (t6 << 5)) + t7) + 0x18) = t5;
            *G<u32>((0x20 + (t6 << 5)) + t7) = t8;
            *G<u32>(((0x20 + (t6 << 5)) + t7) + 4) = t9;
            *G<u32>(((0x20 + (t6 << 5)) + t7) + 8) = t10;
            *G<u32>(((0x20 + (t6 << 5)) + t7) + 0xc) = t11;
            *G<u32>(((0x20 + (t6 << 5)) + t7) + 0x10) = t12;
            *G<u32>(((0x20 + (t6 << 5)) + t7) + 0x14) = t13;
            r3 = t3;
            r2 = t3 & 0xffff00ff;
            r14 = t13;
            r12 = (0x20 + (t6 << 5)) + t7;
            r8 = t12;
            r4 = t8;
            r9 = t5;
            r5 = t9;
            r6 = t10;
            r7 = t11;
            r1 = (((((t3 << 0x10) >> 0x18) + 1) << 8) & 0xff00) | (t3 & 0xffff00ff);
        L_1fb318:
            t15 = *G<u32>(r0);
            *G<u32>(t15) = r1;
            r3 = t15;
            r2 = 0;
            if (0 != 0) {
                t17 = *G<u32>(*G<u32>(r0));
                r1 = (((((t17 << 0x10) >> 0x18) + 1) << 8) & 0xff00) | (t17 & 0xffff00ff);
                r3 = t17 << 0x10;
                r2 = t17 & 0xffff00ff;
                goto L_1fb318;
            }
            r0 = (r1 << 0x10) >> 0x18;
            if (((r1 << 0x10) >> 0x18) == 1) {
                t18 = (u32)sub_204D24();
                t19 = (u32)sub_137238(t18);
                r0 = t19;
                r14 = 0;
                r1 = 0;
                r2 = 0;
                r3 = 0;
            }
            r0 = 0;
        }
    }
    return r0;
}

// 0x1fbb78: machine-generated draft
// not decompiled yet: sub_2007B8
GFUNC(0x1fbb78, u32, sub_1FBB78, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = (u32)(s32)*G<s16>(r0 + 6);
    r2 = t1;
    r3 = r1;
L_1fbb88:
    t2 = *G<u32>(r0);
    *G<u32>(r0) = (((s32)(r2 - r3) >= (s32)t2) ? (t2 + r3) : r2);
    r4 = t2;
    r5 = 0;
    r1 = (((s32)(r2 - r3) >= (s32)t2) ? (t2 + r3) : r2);
    if (0 != 0) goto L_1fbb88;
    if ((s32)r4 > (s32)0) {
        t3 = (u32)(s32)*G<s16>(r0 + 4);
        r1 = t3;
        if ((s32)t3 <= (s32)0) goto L_1fbbe0;
    }
    t4 = *G<u32>(0x2fd258);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    t5 = (u32)sub_2007B8(t4, r0, 0, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t6 = xr.r1;
    r1 = t6;
    r2 = 0;
    r5 = 0;
    r0 = t5;
    r3 = 0;
    r14 = 0;
L_1fbbe0:
    return r4;
}

// 0x1fbbf0: machine-generated draft
GFUNC(0x1fbbf0, u32, sub_1FBBF0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 sv_1fc018_r0{}, t10{}, t11{}, t12{}, t14{}, t16{}, t17{}, t18{}, t19{}, t2{}, t21{}, t22{}, t23{}, t24{}, t25{}, t27{}, t28{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t47{}, t48{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t66{}, t67{}, t68{}, t69{}, t7{}, t70{}, t71{}, t73{}, t74{}, t76{}, t77{}, t9{};
    bool cnd_1fbc54{}, cnd_1fbca4{}, cnd_1fbd38{}, cnd_1fbd58{}, cnd_1fbd68{}, cnd_1fbdac{}, cnd_1fbe1c{}, cnd_1fbf70{}, cnd_1fbf98{}, cnd_1fc03c{}, cnd_1fc054{}, cnd_1fc164{}, cnd_1fc178{}, fc_1fbf14_le{};
    const Frame fr(208, 8);   // 200 bytes of locals, 2 stack arguments
    *G<u32>(fr + 200) = a4;
    *G<u32>(fr + 204) = a5;
    *G<u32>(fr + 148) = r0;
    *G<u32>(fr + 152) = r1;
    *G<u32>(fr + 156) = r2;
    *G<u32>(fr + 160) = r3;
    *G<u32>(fr + 0x48) = 0;
    *G<u32>(fr + 0x4c) = 0;
    *G<u32>(fr + 0x50) = 0;
    *G<u32>(fr + 0x54) = 0;
    *G<u32>(fr + 0x58) = 0;
    *G<u32>(fr + 0x5c) = 0;
    *G<u32>(fr + 0x60) = 0;
    *G<u32>(fr + 0x64) = 0;
    r10 = fr + 0x48;
    r14 = 0;
    if (r2 != 0) {
        r0 = *G<u32>(fr + 0x98) - 2;
        if ((r2 & 1) != 0) {
            t2 = *G<u16>(r0 + 2);
            t3 = *G<u16>(r10 + (t2 << 1));
            *G<u16>(r10 + (t2 << 1)) = t3 + 1;
            r1 = r10 + (t2 << 1);
            r0 = r0 + 2;
            r3 = t3 + 1;
        }
        r1 = r2 >> 1;
        if ((r2 >> 1) != 0) {
        L_1fbc54:
            t4 = *G<u16>(r0 + 2);
            *G<u16>(r10 + (t4 << 1)) = *G<u16>(r10 + (t4 << 1)) + 1;
            t6 = *G<u16>(r0 + 4);
            t7 = *G<u16>(r10 + (t6 << 1));
            *G<u16>(r10 + (t6 << 1)) = t7 + 1;
            cnd_1fbc54 = r1 != 1;
            r3 = r10 + (t6 << 1);
            r1 = r1 - 1;
            r12 = t7 + 1;
            r0 = r0 + 4;
            if (cnd_1fbc54) goto L_1fbc54;
        }
    }
    t9 = *G<u32>(*G<u32>(fr + 0xc8));
    *G<u32>(fr + 0xc) = t9;
    r0 = t9;
    r12 = 0xf;
L_1fbc94:
    t10 = *G<u16>(r10 + (r12 << 1));
    r0 = t10;
    if (t10 == 0) {
        cnd_1fbca4 = r12 != 1;
        r12 = r12 - 1;
        if (cnd_1fbca4) goto L_1fbc94;
    }
    t11 = *G<u32>(fr + 0xc);
    if (t11 > r12) { *G<u32>(fr + 0xc) = r12; }
    r0 = t11;
    r11 = 1;
    r4 = ((r12 != 0) ? 1 : r4);
    if (r12 == 0) goto L_1fbcdc;
L_1fbcc8:
    t12 = *G<u16>(r10 + (r4 << 1));
    r0 = t12;
    if (t12 != 0) goto L_1fbd44;
    goto L_1fbd38;
L_1fbcdc:
    t14 = *G<u32>(*G<u32>(fr + 0xa0));
    *G<u32>(*G<u32>(fr + 0xa0)) = t14 + 4;
    *G<u32>(t14) = (u32)(u16)((((r6 >> 0x10) << 0x10) | 0x40) | ((r11 << 8) & 0xff00)) | (r14 << 0x10);
    t16 = *G<u32>(fr + 0xa0);
    t17 = *G<u32>(fr + 0xa0);
    t18 = *G<u32>(t16);
    *G<u32>(t17) = t18 + 4;
    *G<u32>(t18) = (u32)(u16)((((r6 >> 0x10) << 0x10) | 0x40) | ((r11 << 8) & 0xff00)) | (r14 << 0x10);
    t19 = *G<u32>(fr + 0xc8);
    *G<u32>(t19) = r11;
    r0 = t19;
    r1 = t18;
    r2 = t17;
    r3 = t18 + 4;
    goto L_1fc1ac;
L_1fbd38:
    cnd_1fbd38 = (r4 + 1) < 0x10;
    r4 = r4 + 1;
    if (cnd_1fbd38) goto L_1fbcc8;
L_1fbd44:
    if (*G<u32>(fr + 0xc) < r4) { *G<u32>(fr + 0xc) = r4; }
    r0 = 1;
    r1 = 1;
L_1fbd58:
    t21 = *G<u16>(r10 + (r0 << 1));
    cnd_1fbd58 = ((s32)((r1 << 1) - t21) < 0);
    r3 = t21;
    r1 = (r1 << 1) - t21;
    if (!(cnd_1fbd58)) {
        cnd_1fbd68 = (r0 + 1) < 0x10;
        r0 = r0 + 1;
        if (cnd_1fbd68) goto L_1fbd58;
        if ((s32)r1 <= (s32)0) goto L_1fbd9c;
        t22 = *G<u32>(fr + 0x94);
        r0 = t22;
        if (t22 != 0) {
            if (r12 == 1) goto L_1fbd9c;
        }
    }
    return 0xffffffff;
L_1fbd9c:
    *G<u16>(fr + 0x22) = r14;
    r0 = fr + 0x20;
    r1 = r10;
    r3 = 7;
L_1fbdac:
    t23 = *G<u16>(r0 + 2);
    t24 = *G<u16>(r1 + 2);
    *G<u16>(r0 + 4) = t23 + t24;
    t25 = *G<u16>(r1 + 4);
    *G<u16>(r0 + 6) = (t23 + t24) + t25;
    cnd_1fbdac = r3 != 1;
    r5 = (t23 + t24) + t25;
    r7 = t25;
    r3 = r3 - 1;
    r1 = r1 + 4;
    r0 = r0 + 4;
    if (cnd_1fbdac) goto L_1fbdac;
    if (r2 != 0) {
        r0 = *G<u32>(fr + 0x98);
        r1 = 0;
        r5 = fr + 0x20;
    L_1fbde8:
        t27 = *G<u16>(r0);
        r3 = t27;
        if (t27 != 0) {
            t28 = *G<u32>(fr + 0xcc);
            *G<u16>(t28 + ((u32)*G<u16>(r5 + (r3 << 1)) << 1)) = r1;
            t30 = *G<u16>(r0);
            t31 = *G<u16>(r5 + (t30 << 1));
            *G<u16>(r5 + (t30 << 1)) = t31 + 1;
            r3 = r5 + (t30 << 1);
            r7 = t31 + 1;
        }
        cnd_1fbe1c = r2 != 1;
        r2 = r2 - 1;
        r0 = r0 + 2;
        r1 = r1 + 1;
        if (cnd_1fbe1c) goto L_1fbde8;
    }
    t32 = *G<u32>(fr + 0x94);
    r0 = t32;
    if (t32 != 0) {
        if (r0 == 1) goto L_1fbe70;
        *G<u32>(fr + 0x78) = 0xffffffff;
        *G<u32>(fr + 0x40) = 0x2dcbf4;
        r1 = 0x2dcbf4;
        r2 = 0xffffffff;
        r0 = 0x2dcc34;
        goto L_1fbe84;
    }
    t33 = *G<u32>(fr + 0xcc);
    *G<u32>(fr + 0x68) = t33;
    *G<u32>(fr + 0x40) = t33;
    *G<u32>(fr + 0x78) = 0x13;
    r0 = 0x13;
    goto L_1fbe88;
L_1fbe70:
    *G<u32>(fr + 0x78) = 0x100;
    *G<u32>(fr + 0x40) = 0x2dc976;
    r1 = 0x2dc976;
    r2 = 0x100;
    r0 = 0x2dc9b4;
L_1fbe84:
    *G<u32>(fr + 0x68) = r0;
L_1fbe88:
    t34 = *G<u32>(fr + 0x94);
    t35 = *G<u32>(fr + 0xc);
    *G<u32>(fr + 0x8c) = lslr(r11, t35);
    t37 = *G<u32>(*G<u32>(fr + 0xa0));
    t38 = *G<u32>(fr + 0x8c);
    *G<u32>(fr + 0x80) = t38 - 1;
    r0 = 0;
    r2 = t35;
    r5 = 0;
    r9 = 0;
    r1 = t38 - 1;
    r7 = 0xffffffff;
    r8 = t37;
    if (t34 == 1) {
        t39 = *G<u32>(fr + 0x8c);
        r3 = t39;
        if (t39 >= 0x5b0) goto L_1fc088;
    }
    *G<u32>(fr + 0x84) = r2 & 0xff;
    r1 = r2 & 0xff;
L_1fbed8:
    t40 = *G<u32>(fr + 0xcc);
    t41 = *G<u32>(fr + 0x78);
    t42 = *G<u16>(t40 + (r9 << 1));
    fc_1fbf14_le = (s32)t42 <= (s32)t41;
    r3 = r4 - r0;
    r1 = t41;
    r10 = t42;
    r11 = ((r4 - r0) << 8) & 0xff00;
    r14 = (r6 & 0xffff00ff) | (((r4 - r0) << 8) & 0xff00);
    r6 = r6 & 0xffff00ff;
    if ((s32)t42 < (s32)t41) {
        r11 = r14 & 0xffffff00;
        r6 = (u32)(u16)(r14 & 0xffffff00) | (r10 << 0x10);
    } else {
        if (!fc_1fbf14_le) {
            t43 = *G<u32>(fr + 0x68);
            t44 = *G<u32>(fr + 0x40);
            t45 = *G<u16>(t43 + (r10 << 1));
            r6 = (u32)(u16)((t45 & 0xff) | (r14 & 0xffffff00)) | ((u32)*G<u16>(t44 + (r10 << 1)) << 0x10);
            r11 = r14 & 0xffffff00;
            r10 = (u32)(u16)((t45 & 0xff) | (r14 & 0xffffff00));
        } else {
            r11 = 0;
            r6 = (r14 & 0xff00) | 0x60;
        }
    }
    *G<u32>(fr + 0x10) = lslr(1, r2);
    r10 = lsrr(r5, r0);
    r1 = lslr(1, r2);
    r11 = lslr(1, r3);
L_1fbf70:
    *G<u32>(r8 + ((r10 + (r1 - r11)) << 2)) = r6;
    cnd_1fbf70 = r1 != r11;
    r14 = r8 + ((r10 + (r1 - r11)) << 2);
    r1 = r1 - r11;
    if (cnd_1fbf70) goto L_1fbf70;
    r3 = lslr(1, (r4 - 1));
    r10 = 1;
    if ((r5 & lslr(1, (r4 - 1))) != 0) {
    L_1fbf98:
        cnd_1fbf98 = (r5 & (r3 >> 1)) != 0;
        r3 = r3 >> 1;
        if (cnd_1fbf98) goto L_1fbf98;
    }
    t47 = ((r3 != 0) ? (((r3 != 0) ? (r5 & ((r3 != 0) ? (r3 - 1) : r11)) : r5) + r3) : ((r3 != 0) ? (r5 & ((r3 != 0) ? (r3 - 1) : r11)) : r5));
    t48 = *G<u16>((fr + 0x48) + (r4 << 1));
    *G<u16>((fr + 0x48) + (r4 << 1)) = ((t48 - 1) << 0x10) >> 0x10;
    r11 = fr + 0x48;
    r5 = ((r3 == 0) ? 0 : t47);
    r14 = ((t48 - 1) << 0x10) >> 0x10;
    r9 = r9 + 1;
    r3 = (fr + 0x48) + (r4 << 1);
    if ((((t48 - 1) << 0x10) >> 0x10) == 0) {
        if (r4 == r12) goto L_1fc0dc;
        t50 = *G<u16>(*G<u32>(fr + 0xcc) + (r9 << 1));
        t51 = *G<u32>(fr + 0x98);
        t52 = *G<u16>(t51 + (t50 << 1));
        r3 = t51 + (t50 << 1);
        r4 = t52;
    }
    t53 = *G<u32>(fr + 0xc);
    r3 = t53;
    if (r4 <= t53) goto L_1fbed8;
    t54 = *G<u32>(fr + 0x80);
    r1 = t54 & r5;
    if ((t54 & r5) == r7) goto L_1fbed8;
    t55 = *G<u32>(fr + 0x10);
    t56 = ((r4 - ((r0 == 0) ? r3 : r0)) + ((r0 == 0) ? r3 : r0)) >= r12;
    r2 = r4 - ((r0 == 0) ? r3 : r0);
    r14 = (r4 - ((r0 == 0) ? r3 : r0)) + ((r0 == 0) ? r3 : r0);
    r8 = r8 + (t55 << 2);
    sv_1fc018_r0 = ((r0 == 0) ? r3 : r0);
    r3 = lslr(r10, (r4 - ((r0 == 0) ? r3 : r0)));
    r0 = sv_1fc018_r0;
    if (t56 == 0) {
    L_1fc03c:
        t57 = *G<u16>(r11 + ((r2 + r0) << 1));
        cnd_1fc03c = (s32)(r3 - t57) <= (s32)0;
        r14 = t57;
        r3 = r3 - t57;
        if (!(cnd_1fc03c)) {
            cnd_1fc054 = ((r2 + 1) + r0) < r12;
            r14 = (r2 + 1) + r0;
            r3 = r3 << 1;
            r2 = r2 + 1;
            if (cnd_1fc054) goto L_1fc03c;
        }
    }
    t58 = *G<u32>(fr + 0x94);
    t59 = *G<u32>(fr + 0x8c);
    *G<u32>(fr + 0x8c) = t59 + lslr(r10, r2);
    r3 = t59 + lslr(r10, r2);
    r7 = t59;
    if (t58 != 1) goto L_1fc094;
    if (r3 < 0x5b0) goto L_1fc094;
L_1fc088:
    return 1;
L_1fc094:
    t60 = *G<u32>(fr + 0xa0);
    t61 = *G<u32>(fr + 0x84);
    t62 = *G<u32>(t60);
    *G<u8>(t62 + (r1 << 2)) = r2;
    *G<u8>(*G<u32>(*G<u32>(fr + 0xa0)) + (r10 + (r1 << 2))) = t61;
    t66 = *G<u32>(*G<u32>(fr + 0xa0));
    *G<u16>(t66 + (2 + (r1 << 2))) = ((r8 - t66) << 0xe) >> 0x10;
    r3 = t66;
    r7 = r1;
    r10 = ((r8 - t66) << 0xe) >> 0x10;
    r14 = t62;
    r11 = 2 + (r1 << 2);
    r1 = t61;
    goto L_1fbed8;
L_1fc0dc:
    r2 = (u32)(u16)((((r6 >> 0x10) << 0x10) | 0x40) | (((r4 - r0) << 8) & 0xff00));
    r1 = (u32)(u16)((((r6 >> 0x10) << 0x10) | 0x40) | (((r4 - r0) << 8) & 0xff00));
    r3 = ((r4 - r0) << 8) & 0xff00;
    if (r5 != 0) {
    L_1fc10c:
        if (r0 != 0) {
            t67 = *G<u32>(fr + 0x80);
            r1 = t67 & r5;
            if ((t67 & r5) != r7) {
                t68 = *G<u32>(fr + 0x84);
                t69 = *G<u32>(fr + 0xc);
                t70 = *G<u32>(fr + 0xa0);
                t71 = *G<u32>(t70);
                r0 = 0;
                r1 = t70;
                r4 = t69;
                r2 = ((t68 << 8) & 0xff00) | (r2 & 0xffff00ff);
                r8 = t71;
            }
        }
        *G<u32>(r8 + (lsrr(r5, r0) << 2)) = r2;
        r1 = lslr(r10, (r4 - 1));
        r3 = r8 + (lsrr(r5, r0) << 2);
        if ((r5 & lslr(r10, (r4 - 1))) != 0) {
        L_1fc164:
            cnd_1fc164 = (r5 & (r1 >> 1)) != 0;
            r1 = r1 >> 1;
            if (cnd_1fc164) goto L_1fc164;
        }
        if (r1 != 0) {
            cnd_1fc178 = (((r1 - 1) & r5) + r1) != 0;
            r3 = (r1 - 1) & r5;
            r5 = ((r1 - 1) & r5) + r1;
            if (cnd_1fc178) goto L_1fc10c;
        }
    }
    t73 = *G<u32>(*G<u32>(fr + 0xa0));
    t74 = *G<u32>(fr + 0x8c);
    *G<u32>(*G<u32>(fr + 0xa0)) = t73 + (t74 << 2);
    t76 = *G<u32>(fr + 0xc8);
    t77 = *G<u32>(fr + 0xc);
    *G<u32>(t76) = t77;
    r0 = t77;
    r1 = t76;
L_1fc1ac:
    return 0;
}

// 0x1fc570: machine-generated draft
// not decompiled yet: sub_13145C
GFUNC(0x1fc570, u32, sub_1FC570, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{}, t7{}, t70{}, t71{}, t72{}, t73{}, t74{}, t75{}, t76{}, t77{}, t78{}, t79{}, t8{}, t80{}, t82{}, t84{}, t85{}, t86{}, t87{}, t88{}, t9{};
    bool cnd_1fc5d0{}, cnd_1fc814{}, cnd_1fc888{}, cnd_1fc8dc{}, cnd_1fc8e4{}, cnd_1fc9a8{}, cnd_1fc9c8{}, cnd_1fc9fc{}, cnd_1fca04{};
    const Frame fr(32);   // 32 bytes of locals
    if (r1 == 0) return ((r1 == 0) ? 0 : r0);
    r0 = ((r1 == 0) ? 0 : r0);
    *G<u32>(fr + 0) = 1;
    t1 = *G<u8>(fr + 0);
    r3 = ((t1 != 0) ? 0x2dab78 : t1);
    r0 = ((t1 != 0) ? ~r0 : r0);
    if (t1 != 0) {
        goto L_1fc5b8;
    L_1fc5a0:
        t3 = *G<u32>(r3 + (((*G<u8>(r1) ^ r0) & 0xff) << 2));
        r12 = t3;
        r1 = r1 + 1;
        r2 = r2 - 1;
        r0 = t3 ^ (r0 >> 8);
    L_1fc5b8:
        if (r2 != 0) {
            if ((r1 & 3) != 0) goto L_1fc5a0;
            if (r2 >= 0x20) {
            L_1fc5d0:
                t4 = *G<u32>(r1);
                t5 = *G<u32>(r1 + 4);
                t6 = *G<u32>((r3 + ((((r0 ^ t4) << 0x10) >> 0x18) << 2)) + 0x800);
                t7 = *G<u32>((r3 + ((((r0 ^ t4) << 8) >> 0x18) << 2)) + 0x400);
                t8 = *G<u32>((r3 + (((r0 ^ t4) & 0xff) << 2)) + 0xc00);
                t9 = *G<u32>(r3 + (((r0 ^ t4) >> 0x18) << 2));
                t10 = *G<u32>(r1 + 8);
                t11 = *G<u32>(r1 + 0xc);
                t12 = *G<u32>(r1 + 0x10);
                t13 = r3 + ((((((t7 ^ t9) ^ (t6 ^ t8)) ^ t5) << 0x10) >> 0x18) << 2);
                t14 = r3 + ((((((t7 ^ t9) ^ (t6 ^ t8)) ^ t5) << 8) >> 0x18) << 2);
                t15 = *G<u32>((r3 + (((((t7 ^ t9) ^ (t6 ^ t8)) ^ t5) & 0xff) << 2)) + 0xc00);
                t16 = *G<u32>(t13 + 0x800);
                t17 = *G<u32>(t14 + 0x400);
                t18 = *G<u32>(r3 + (((((t7 ^ t9) ^ (t6 ^ t8)) ^ t5) >> 0x18) << 2));
                t19 = r3 + ((((t10 ^ ((t17 ^ t18) ^ (t16 ^ t15))) << 0x10) >> 0x18) << 2);
                t20 = r3 + ((((t10 ^ ((t17 ^ t18) ^ (t16 ^ t15))) << 8) >> 0x18) << 2);
                t21 = *G<u32>((r3 + (((t10 ^ ((t17 ^ t18) ^ (t16 ^ t15))) & 0xff) << 2)) + 0xc00);
                t22 = *G<u32>(t19 + 0x800);
                t23 = *G<u32>(t20 + 0x400);
                t24 = *G<u32>(r3 + (((t10 ^ ((t17 ^ t18) ^ (t16 ^ t15))) >> 0x18) << 2));
                t25 = *G<u32>(r1 + 0x14);
                t26 = *G<u32>(r1 + 0x18);
                t27 = *G<u32>(r1 + 0x1c);
                t28 = r3 + ((((((t24 ^ t23) ^ (t21 ^ t22)) ^ t11) << 0x10) >> 0x18) << 2);
                t29 = r3 + ((((((t24 ^ t23) ^ (t21 ^ t22)) ^ t11) << 8) >> 0x18) << 2);
                t30 = *G<u32>((r3 + (((((t24 ^ t23) ^ (t21 ^ t22)) ^ t11) & 0xff) << 2)) + 0xc00);
                t31 = *G<u32>(t28 + 0x800);
                t32 = *G<u32>(t29 + 0x400);
                t33 = *G<u32>(r3 + (((((t24 ^ t23) ^ (t21 ^ t22)) ^ t11) >> 0x18) << 2));
                t34 = r3 + ((((((t33 ^ t32) ^ (t31 ^ t30)) ^ t12) << 0x10) >> 0x18) << 2);
                t35 = r3 + ((((((t33 ^ t32) ^ (t31 ^ t30)) ^ t12) << 8) >> 0x18) << 2);
                t36 = *G<u32>((r3 + (((((t33 ^ t32) ^ (t31 ^ t30)) ^ t12) & 0xff) << 2)) + 0xc00);
                t37 = *G<u32>(t34 + 0x800);
                t38 = *G<u32>(t35 + 0x400);
                t39 = *G<u32>(r3 + (((((t33 ^ t32) ^ (t31 ^ t30)) ^ t12) >> 0x18) << 2));
                t40 = r3 + ((((((t39 ^ t38) ^ (t36 ^ t37)) ^ t25) << 0x10) >> 0x18) << 2);
                t41 = r3 + ((((((t39 ^ t38) ^ (t36 ^ t37)) ^ t25) << 8) >> 0x18) << 2);
                t42 = *G<u32>((r3 + (((((t39 ^ t38) ^ (t36 ^ t37)) ^ t25) & 0xff) << 2)) + 0xc00);
                t43 = *G<u32>(t40 + 0x800);
                t44 = *G<u32>(t41 + 0x400);
                t45 = *G<u32>(r3 + (((((t39 ^ t38) ^ (t36 ^ t37)) ^ t25) >> 0x18) << 2));
                t46 = r3 + ((((((t45 ^ t44) ^ (t43 ^ t42)) ^ t26) << 0x10) >> 0x18) << 2);
                t47 = r3 + ((((((t45 ^ t44) ^ (t43 ^ t42)) ^ t26) << 8) >> 0x18) << 2);
                t48 = *G<u32>((r3 + (((((t45 ^ t44) ^ (t43 ^ t42)) ^ t26) & 0xff) << 2)) + 0xc00);
                t49 = *G<u32>(t46 + 0x800);
                t50 = *G<u32>(t47 + 0x400);
                t51 = *G<u32>(r3 + (((((t45 ^ t44) ^ (t43 ^ t42)) ^ t26) >> 0x18) << 2));
                t52 = r3 + ((((((t51 ^ t50) ^ (t49 ^ t48)) ^ t27) << 0x10) >> 0x18) << 2);
                t53 = r3 + ((((((t51 ^ t50) ^ (t49 ^ t48)) ^ t27) << 8) >> 0x18) << 2);
                t54 = *G<u32>((r3 + (((((t51 ^ t50) ^ (t49 ^ t48)) ^ t27) & 0xff) << 2)) + 0xc00);
                t55 = *G<u32>(t52 + 0x800);
                t56 = *G<u32>(t53 + 0x400);
                t57 = *G<u32>(r3 + (((((t51 ^ t50) ^ (t49 ^ t48)) ^ t27) >> 0x18) << 2));
                cnd_1fc5d0 = (r2 - 0x20) >= 0x20;
                r12 = t56;
                r1 = r1 + 0x20;
                r2 = r2 - 0x20;
                r14 = t55 ^ t54;
                r0 = (t57 ^ t56) ^ (t55 ^ t54);
                r5 = t26;
                r4 = t54;
                r6 = t27;
                r7 = t37;
                r8 = (((t33 ^ t32) ^ (t31 ^ t30)) ^ t12) << 8;
                r9 = t23;
                if (cnd_1fc5d0) goto L_1fc5d0;
            }
        }
        if (!(((r2 + 0x80000001) >= r2) || ((r2 + 0x80000001) == 0))) {
        L_1fc814:
            t58 = *G<u32>(r1);
            t59 = *G<u32>((r3 + (((r0 ^ t58) & 0xff) << 2)) + 0xc00);
            t60 = *G<u32>((r3 + ((((r0 ^ t58) << 0x10) >> 0x18) << 2)) + 0x800);
            t61 = *G<u32>((r3 + ((((r0 ^ t58) << 8) >> 0x18) << 2)) + 0x400);
            t62 = *G<u32>(r3 + (((r0 ^ t58) >> 0x18) << 2));
            cnd_1fc814 = (r2 - 4) >= 4;
            r12 = t61 ^ t62;
            r1 = r1 + 4;
            r2 = r2 - 4;
            r14 = t61;
            r5 = (r0 ^ t58) >> 0x18;
            r4 = t62;
            r0 = (t59 ^ t60) ^ (t61 ^ t62);
            if (cnd_1fc814) goto L_1fc814;
        } else {
            t63 = (s32)(0 - (u32)((s32)((0 - r2) + ((u32)((s32)(0 - r2) >> 0x1f) >> 0x1e)) >> 2)) <= (s32)0;
            r12 = (u32)((s32)((0 - r2) + ((u32)((s32)(0 - r2) >> 0x1f) >> 0x1e)) >> 2);
            r14 = 0 - (u32)((s32)((0 - r2) + ((u32)((s32)(0 - r2) >> 0x1f) >> 0x1e)) >> 2);
            r4 = (0 - r2) + ((u32)((s32)(0 - r2) >> 0x1f) >> 0x1e);
            if (t63 == 0) {
                cnd_1fc888 = !((s32)(r4 << 0x1d) < 0);
                r4 = r4 << 0x1d;
                r12 = r1 - 4;
                if (!(cnd_1fc888)) {
                    t64 = *G<u32>(r12 + 4);
                    t65 = *G<u32>((r3 + (((r0 ^ t64) & 0xff) << 2)) + 0xc00);
                    t66 = *G<u32>((r3 + ((((r0 ^ t64) << 0x10) >> 0x18) << 2)) + 0x800);
                    t67 = *G<u32>((r3 + ((((r0 ^ t64) << 8) >> 0x18) << 2)) + 0x400);
                    t68 = *G<u32>(r3 + (((r0 ^ t64) >> 0x18) << 2));
                    r4 = t65 ^ t66;
                    r12 = r12 + 4;
                    r5 = t67;
                    r7 = (r0 ^ t64) << 8;
                    r6 = t66;
                    r0 = (t68 ^ t67) ^ (t65 ^ t66);
                }
                cnd_1fc8dc = (u32)((s32)r14 >> 1) == 0;
                r14 = (u32)((s32)r14 >> 1);
                if (!(cnd_1fc8dc)) {
                L_1fc8e4:
                    t69 = *G<u32>(r12 + 4);
                    t70 = *G<u32>((r3 + (((r0 ^ t69) & 0xff) << 2)) + 0xc00);
                    t71 = *G<u32>((r3 + ((((r0 ^ t69) << 0x10) >> 0x18) << 2)) + 0x800);
                    t72 = *G<u32>((r3 + ((((r0 ^ t69) << 8) >> 0x18) << 2)) + 0x400);
                    t73 = *G<u32>(r3 + (((r0 ^ t69) >> 0x18) << 2));
                    t74 = *G<u32>(r12 + 8);
                    t75 = r3 + ((((((t73 ^ t72) ^ (t71 ^ t70)) ^ t74) << 0x10) >> 0x18) << 2);
                    t76 = r3 + ((((((t73 ^ t72) ^ (t71 ^ t70)) ^ t74) << 8) >> 0x18) << 2);
                    t77 = *G<u32>((r3 + (((((t73 ^ t72) ^ (t71 ^ t70)) ^ t74) & 0xff) << 2)) + 0xc00);
                    t78 = *G<u32>(t75 + 0x800);
                    t79 = *G<u32>(t76 + 0x400);
                    t80 = *G<u32>(r3 + (((((t73 ^ t72) ^ (t71 ^ t70)) ^ t74) >> 0x18) << 2));
                    cnd_1fc8e4 = r14 != 1;
                    r4 = t77 ^ t78;
                    r14 = r14 - 1;
                    r0 = (t80 ^ t79) ^ (t77 ^ t78);
                    r6 = t78;
                    r5 = t79;
                    r7 = (((t73 ^ t72) ^ (t71 ^ t70)) ^ t74) << 8;
                    r12 = r12 + 8;
                    if (cnd_1fc8e4) goto L_1fc8e4;
                }
                r14 = (r2 + ((u32)((s32)r2 >> 0x1f) >> 0x1e)) & 0xfffffffc;
                r12 = 0 - (u32)((s32)(r2 + ((u32)((s32)r2 >> 0x1f) >> 0x1e)) >> 2);
                r1 = r1 + ((r2 + ((u32)((s32)r2 >> 0x1f) >> 0x1e)) & 0xfffffffc);
                r2 = r2 + ((0 - (u32)((s32)(r2 + ((u32)((s32)r2 >> 0x1f) >> 0x1e)) >> 2)) << 2);
            }
        }
        if (r2 != 0) {
            if (!(((r2 + 0x80000001) >= r2) || ((r2 + 0x80000001) == 0))) {
            L_1fc9a8:
                t82 = *G<u32>(r3 + (((*G<u8>(r1) ^ r0) & 0xff) << 2));
                cnd_1fc9a8 = r2 != 1;
                r12 = t82;
                r1 = r1 + 1;
                r2 = r2 - 1;
                r0 = t82 ^ (r0 >> 8);
                if (cnd_1fc9a8) goto L_1fc9a8;
            } else {
                cnd_1fc9c8 = (s32)r2 <= (s32)1;
                r2 = (((s32)r2 <= (s32)1) ? 1 : r2);
                if (!(cnd_1fc9c8)) {
                    if ((s32)r2 <= (s32)0) goto L_1fca34;
                }
                r1 = r1 - 1;
                if ((r2 & 1) != 0) {
                    t84 = *G<u32>(r3 + (((*G<u8>(r1 + 1) ^ r0) & 0xff) << 2));
                    r12 = t84;
                    r1 = r1 + 1;
                    r0 = t84 ^ (r0 >> 8);
                }
                cnd_1fc9fc = (u32)((s32)r2 >> 1) == 0;
                r2 = (u32)((s32)r2 >> 1);
                if (!(cnd_1fc9fc)) {
                L_1fca04:
                    t85 = *G<u8>(r1 + 1);
                    t86 = *G<u8>(r1 + 2);
                    t87 = *G<u32>(r3 + (((t85 ^ r0) & 0xff) << 2));
                    t88 = *G<u32>(r3 + (((t86 ^ (t87 ^ (r0 >> 8))) & 0xff) << 2));
                    cnd_1fca04 = r2 != 1;
                    r12 = t88;
                    r2 = r2 - 1;
                    r14 = t87;
                    r1 = r1 + 2;
                    r0 = t88 ^ ((t87 ^ (r0 >> 8)) >> 8);
                    if (cnd_1fca04) goto L_1fca04;
                }
            }
        }
    L_1fca34:
        return ~r0;
    }
    return sub_13145C(r0, r1, r2);
}

// 0x1fec30: machine-generated draft
// not decompiled yet: sub_1322A0, sub_136754, sub_139D28
GFUNC(0x1fec30, u32, sub_1FEC30, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t100{}, t101{}, t102{}, t103{}, t104{}, t105{}, t108{}, t111{}, t112{}, t113{}, t115{}, t116{}, t117{}, t118{}, t119{}, t12{}, t120{}, t121{}, t122{}, t123{}, t124{}, t125{}, t126{}, t127{}, t128{}, t129{}, t13{}, t130{}, t131{}, t132{}, t133{}, t134{}, t138{}, t139{}, t14{}, t140{}, t142{}, t143{}, t144{}, t146{}, t147{}, t148{}, t149{}, t15{}, t150{}, t151{}, t152{}, t154{}, t156{}, t157{}, t158{}, t159{}, t16{}, t160{}, t161{}, t17{}, t18{}, t19{}, t2{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t3{}, t30{}, t35{}, t36{}, t37{}, t38{}, t39{}, t40{}, t41{}, t42{}, t43{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t60{}, t61{}, t62{}, t63{}, t64{}, t68{}, t69{}, t7{}, t70{}, t72{}, t73{}, t74{}, t76{}, t77{}, t78{}, t79{}, t80{}, t81{}, t82{}, t84{}, t85{}, t86{}, t87{}, t88{}, t89{}, t9{}, t90{}, t91{}, t92{}, t95{}, t98{}, t99{};
    float t162{}, t163{}, t164{}, t165{}, t166{}, t167{}, t168{}, t169{}, t170{}, t171{}, t172{}, t173{}, t174{}, t175{}, t176{}, t177{}, t178{}, t179{}, t180{}, t181{}, t182{}, t183{}, t184{}, t185{}, t186{}, t187{}, t188{}, t189{}, t190{}, t191{}, t192{}, t193{}, t194{}, t195{}, t196{}, t197{}, t198{}, t199{}, t200{}, t201{}, t202{}, t203{}, t204{}, t205{}, t206{}, t207{}, t208{}, t209{}, t210{}, t211{}, t212{}, t213{};
    bool cnd_1fed5c{}, cnd_1fef24{}, cnd_1ff01c{}, cnd_1ff1bc{};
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
        *G<u32>(fr + 0x80) = 0x2e24f8;
        r0 = 0x2e24f8;
    L_1fec60:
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
                L_1fecac:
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
                            if (r0 == 1) goto L_1fef34;
                            t22 = vcall(r7, 8, *G<u32>(*G<u32>(r7) + 0x20), r2, r3);
                            t165 = xr.s3;
                            t164 = xr.s2;
                            t163 = xr.s1;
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
                            f1 = t163;
                            f2 = t164;
                            f3 = t165;
                            r6 = t23;
                            if ((t25 & 1) == 0) goto L_1ff02c;
                            t26 = *G<u32>(r0 + 0x10);
                            r8 = t26;
                            r4 = 0;
                            if ((s32)t26 <= (s32)0) goto L_1ff1c8;
                        L_1fed18:
                            t27 = *G<u32>(r6 + 0x60);
                            r2 = t27;
                            r5 = r6;
                            if (t27 != 0) {
                                t30 = fcall(r2, r6, *G<u32>(*G<u32>(r5 + 0x24) + (r4 << 2)), r2, r3);
                                t169 = xr.s3;
                                t168 = xr.s2;
                                t167 = xr.s1;
                                t166 = xr.s0;
                                r0 = t30;
                                r1 = 0;
                                r2 = 0;
                                r3 = 0;
                                r14 = 0;
                                f0 = t166;
                                f1 = t167;
                                f2 = t168;
                                f3 = t169;
                                if (t30 == 0) goto L_1fed5c;
                            }
                            t35 = vcall(r7, 6, *G<u32>(*G<u32>(r5 + 0x44) + (r4 << 2)), r4);
                            t173 = xr.s3;
                            t172 = xr.s2;
                            t171 = xr.s1;
                            t170 = xr.s0;
                            r0 = t35;
                            r1 = 0;
                            r2 = 0;
                            r3 = 0;
                            r14 = 0;
                            f0 = t170;
                            f1 = t171;
                            f2 = t172;
                            f3 = t173;
                        L_1fed5c:
                            cnd_1fed5c = (s32)(r4 + 1) < (s32)r8;
                            r4 = r4 + 1;
                            if (cnd_1fed5c) goto L_1fed18;
                            goto L_1ff1c8;
                        }
                        t36 = (u32)sub_1322A0(r7, 0, 0, 0, f0, f1, 0, 0, f2, f3);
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
                        if ((s32)t39 <= (s32)0) goto L_1ff1c8;
                    L_1fed98:
                        t40 = *G<u32>(r7 + 0x24);
                        t41 = *G<u32>(t40 + (r4 << 2));
                        t42 = *G<u32>(0x2d531c);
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
                                    t177 = xr.s3;
                                    t176 = xr.s2;
                                    t175 = xr.s1;
                                    t174 = xr.s0;
                                    *G<u32>(fr + 0x28) = r9;
                                    r1 = 0;
                                    r0 = t47;
                                    r2 = 0;
                                    r3 = 0;
                                    r14 = 0;
                                    f0 = t174;
                                    f1 = t175;
                                    f2 = t176;
                                    f3 = t177;
                                    r11 = t47 ^ 1;
                                }
                                r0 = (u32)(s32)(s8)r11;
                                if ((u32)(s32)(s8)r11 != 0) goto L_1fef24;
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
                                t181 = xr.s3;
                                t180 = xr.s2;
                                t179 = xr.s1;
                                t178 = xr.s0;
                                r0 = t68;
                                r1 = 0;
                                r2 = 0;
                                r3 = 0;
                                r14 = 0;
                                f0 = t178;
                                f1 = t179;
                                f2 = t180;
                                f3 = t181;
                                r10 = t68;
                                if (t68 == 0) goto L_1feef4;
                                t69 = *G<u32>(r9);
                                t70 = *G<u32>(fr + 0);
                                t72 = vcallx(r9, 5, t70, r10, *G<u32>(t69 + 0x14), 0.0f, 0.0f, *G<u32>(fr + 0));
                                t185 = xr.s3;
                                t184 = xr.s2;
                                t183 = xr.s1;
                                t182 = xr.s0;
                                r0 = t72;
                                r1 = 0;
                                r2 = 0;
                                r3 = 0;
                                r14 = 0;
                                f0 = t182;
                                f1 = t183;
                                f2 = t184;
                                f3 = t185;
                            } else {
                                t73 = *G<u32>(r7);
                                t74 = *G<u32>(fr + 0);
                                t76 = vcallx(r7, 6, t74, r6, *G<u32>(t73 + 0x18), 0.0f, 0.0f, *G<u32>(fr + 0));
                                t189 = xr.s3;
                                t188 = xr.s2;
                                t187 = xr.s1;
                                t186 = xr.s0;
                                r0 = t76;
                                r1 = 0;
                                r2 = 0;
                                r3 = 0;
                                r14 = 0;
                                f0 = t186;
                                f1 = t187;
                                f2 = t188;
                                f3 = t189;
                                r10 = t76;
                            }
                        L_1feef4:
                            t77 = *G<u32>(fr + 0x30);
                            t78 = *G<u32>(t77 + 0x10);
                            if (t78 == 9) { t79 = *G<u32>(t77 + 0x14); }
                            t80 = (((t78 != 9) || (((t78 == 9) ? t79 : t77) != 0)) ? (r10 == 0) : ((t78 == 9) && (((t78 == 9) ? t79 : t77) == 0)));
                            r0 = ((t78 == 9) ? t79 : t77);
                            r2 = t78;
                            if (t80 == 0) {
                                t81 = *G<u32>(r5 + 0x34);
                                t82 = *G<u32>(fr + 0);
                                t84 = (u32)sub_136754(fr + 0x30, *G<u32>(t81 + (r6 << 2)), t82, 0, f0, f1, 0, 0, f2, f3);
                                r0 = t84;
                                r2 = 0;
                                r1 = 0;
                                r3 = 0;
                                r14 = 0;
                            }
                        }
                    L_1fef24:
                        cnd_1fef24 = (s32)(r4 + 1) < (s32)r8;
                        r4 = r4 + 1;
                        if (cnd_1fef24) goto L_1fed98;
                        goto L_1ff1c8;
                    L_1fef34:
                        t85 = *G<u32>(r7 + 0x64);
                        t86 = *G<u32>(r7 + 0x68);
                        if (t85 != t86) { t87 = *G<u8>(r7 + 0x58); }
                        r5 = r7;
                        r0 = ((t85 != t86) ? t87 : t85);
                        r1 = t86;
                        if (!((t85 == t86) || (((t85 != t86) ? t87 : t85) == 0))) {
                            t88 = *G<u32>(r5 + 0x54);
                            r0 = t88;
                            r6 = ((t88 != 0) ? 0x2d531c : r6);
                            r4 = ((t88 != 0) ? 0 : r4);
                            if (t88 != 0) {
                                goto L_1fef98;
                            L_1fef64:
                                t89 = *G<u32>(r5 + 0x14);
                                t90 = *G<u32>(r6);
                                t91 = *G<u32>(t89 + (r4 << 2));
                                r1 = t91;
                                r0 = t90;
                                if (t91 != t90) {
                                    t92 = *G<u32>(r5 + 0x64);
                                    t95 = vcallx(r5, 6, t92 + (r1 << 6), r4, *G<u32>(*G<u32>(r5) + 0x18), 0.0f, 0.0f, *G<u32>(fr + 0));
                                    t193 = xr.s3;
                                    t192 = xr.s2;
                                    t191 = xr.s1;
                                    t190 = xr.s0;
                                    r2 = 0;
                                    r0 = t95;
                                    r1 = 0;
                                    r3 = 0;
                                    r14 = 0;
                                    f0 = t190;
                                    f1 = t191;
                                    f2 = t192;
                                    f3 = t193;
                                }
                                r4 = r4 + 1;
                            L_1fef98:
                                t98 = *G<u32>(*G<u32>(*G<u32>(r5 + 8) + 8) + 0x10);
                                r0 = t98;
                                if ((s32)t98 > (s32)r4) goto L_1fef64;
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
                        r9 = (((s32)t101 > (s32)0) ? 0x2d531c : r9);
                        if ((s32)t101 <= (s32)0) goto L_1ff1c8;
                    L_1fefd0:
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
                                t197 = xr.s3;
                                t196 = xr.s2;
                                t195 = xr.s1;
                                t194 = xr.s0;
                                r0 = t108;
                                r1 = 0;
                                r2 = 0;
                                r3 = 0;
                                r14 = 0;
                                f0 = t194;
                                f1 = t195;
                                f2 = t196;
                                f3 = t197;
                                if (t108 == 0) goto L_1ff01c;
                            }
                            t111 = (u32)sub_139D28(r7, *G<u32>(*G<u32>(r5 + 0x44) + (r6 << 2)), r6, 0, f0, f1, 0, 0, f2, f3);
                            r0 = t111;
                            r2 = 0;
                            r1 = 0;
                            r3 = 0;
                            r14 = 0;
                        }
                    L_1ff01c:
                        cnd_1ff01c = (s32)(r4 + 1) < (s32)r8;
                        r4 = r4 + 1;
                        if (cnd_1ff01c) goto L_1fefd0;
                        goto L_1ff1c8;
                    L_1ff02c:
                        t112 = *G<u32>(r0 + 0x10);
                        *G<u32>(fr + 0x28) = 0xffffffff;
                        r9 = t112;
                        r11 = 0;
                        r0 = 0xffffffff;
                        r5 = 0;
                        if ((s32)t112 > (s32)0) {
                        L_1ff048:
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
                                    t201 = xr.s3;
                                    t200 = xr.s2;
                                    t199 = xr.s1;
                                    t198 = xr.s0;
                                    *G<u32>(fr + 0x28) = r8;
                                    r1 = 0;
                                    r0 = t117;
                                    r2 = 0;
                                    r3 = 0;
                                    r14 = 0;
                                    f0 = t198;
                                    f1 = t199;
                                    f2 = t200;
                                    f3 = t201;
                                    r11 = t117 ^ 1;
                                }
                                r0 = (u32)(s32)(s8)r11;
                                if ((u32)(s32)(s8)r11 != 0) goto L_1ff1bc;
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
                                if (t130 != 0) goto L_1ff114;
                            }
                            r0 = 0;
                        L_1ff114:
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
                                t205 = xr.s3;
                                t204 = xr.s2;
                                t203 = xr.s1;
                                t202 = xr.s0;
                                r0 = t138;
                                r1 = 0;
                                r2 = 0;
                                r3 = 0;
                                r14 = 0;
                                f0 = t202;
                                f1 = t203;
                                f2 = t204;
                                f3 = t205;
                                r10 = t138;
                                if (t138 == 0) goto L_1ff18c;
                                t139 = *G<u32>(r8);
                                t140 = *G<u32>(fr + 0);
                                t142 = vcallx(r8, 5, t140, r10, *G<u32>(t139 + 0x14), 0.0f, 0.0f, *G<u32>(fr + 0));
                                t209 = xr.s3;
                                t208 = xr.s2;
                                t207 = xr.s1;
                                t206 = xr.s0;
                                r0 = t142;
                                r1 = 0;
                                r2 = 0;
                                r3 = 0;
                                r14 = 0;
                                f0 = t206;
                                f1 = t207;
                                f2 = t208;
                                f3 = t209;
                            } else {
                                t143 = *G<u32>(r7);
                                t144 = *G<u32>(fr + 0);
                                t146 = vcallx(r7, 6, t144, r5, *G<u32>(t143 + 0x18), 0.0f, 0.0f, *G<u32>(fr + 0));
                                t213 = xr.s3;
                                t212 = xr.s2;
                                t211 = xr.s1;
                                t210 = xr.s0;
                                r0 = t146;
                                r1 = 0;
                                r2 = 0;
                                r3 = 0;
                                r14 = 0;
                                f0 = t210;
                                f1 = t211;
                                f2 = t212;
                                f3 = t213;
                                r10 = t146;
                            }
                        L_1ff18c:
                            t147 = *G<u32>(fr + 0x1c);
                            t148 = *G<u32>(t147 + 0x10);
                            if (t148 == 9) { t149 = *G<u32>(t147 + 0x14); }
                            t150 = (((t148 != 9) || (((t148 == 9) ? t149 : t147) != 0)) ? (r10 == 0) : ((t148 == 9) && (((t148 == 9) ? t149 : t147) == 0)));
                            r0 = ((t148 == 9) ? t149 : t147);
                            r1 = t148;
                            if (t150 == 0) {
                                t151 = *G<u32>(r4 + 0x34);
                                t152 = *G<u32>(fr + 0);
                                t154 = (u32)sub_136754(fr + 0x1c, *G<u32>(t151 + (r5 << 2)), t152, 0, f0, f1, 0, 0, f2, f3);
                                r0 = t154;
                                r2 = 0;
                                r1 = 0;
                                r3 = 0;
                                r14 = 0;
                            }
                        L_1ff1bc:
                            cnd_1ff1bc = (s32)(r5 + 1) < (s32)r9;
                            r5 = r5 + 1;
                            if (cnd_1ff1bc) goto L_1ff048;
                        }
                    }
                L_1ff1c8:
                    t156 = *G<u32>(*G<u32>(fr + 0x94) + 0x28);
                    t157 = *G<u32>(fr + 0x14);
                    *G<u32>(fr + 0x14) = t157 + 1;
                    r0 = t157 + 1;
                    r1 = t156;
                    if ((s32)(t157 + 1) < (s32)t156) goto L_1fecac;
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
        if ((s32)(t161 + 1) < (s32)(u32)((s32)(t160 - t159) >> 2)) goto L_1fec60;
    }
    return r0;
}

// 0x1ffaa8: machine-generated draft
GFUNC(0x1ffaa8, u32, sub_1FFAA8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    bool cnd_1ffb18{}, cnd_1ffb40{}, cnd_1ffb54{};
    t1 = *G<u32>(0x2f01a8);
    t2 = *G<u32>(0x2f01ac);
    t3 = t2 <= ((t1 + (((r1 & 0xfffffffe) + ((r1 >> 7) << 1)) << 2)) + 8);
    if (t3 != 0) { *G<u32>(0x2f01a8) = t2; }
    r4 = (t1 + (((r1 & 0xfffffffe) + ((r1 >> 7) << 1)) << 2)) + 8;
    r12 = t2;
    r7 = 0x2f01a8;
    r3 = t1;
    if (t3 == 0) {
        r6 = 0;
        r8 = ((r1 > 0) ? 0xfff00000 : r8);
        if (r1 > 0) {
        L_1ffae4:
            t4 = (r8 + ((((r1 - r6) > 0x80) ? 0x80 : (r1 - r6)) << 0x14)) | (r0 + r6);
            *G<u32>(r3) = r2;
            *G<u32>(r3 + 4) = (t4 | 0x80000000) | 0xf0000;
            t5 = ((((((r1 - r6) > 0x80) ? 0x80 : (r1 - r6)) >> 1) + 0x80000001) >= ((((r1 - r6) > 0x80) ? 0x80 : (r1 - r6)) >> 1)) || ((((((r1 - r6) > 0x80) ? 0x80 : (r1 - r6)) >> 1) + 0x80000001) == 0);
            r4 = (t4 | 0x80000000) | 0xf0000;
            r5 = r0 + r6;
            r12 = (((r1 - r6) > 0x80) ? 0x80 : (r1 - r6)) >> 1;
            r3 = r3 + 8;
            if (t5 == 0) {
            L_1ffb18:
                *G<u32>(r3) = r2;
                *G<u32>(r3 + 4) = r2;
                cnd_1ffb18 = r12 != 1;
                r3 = r3 + 8;
                r12 = r12 - 1;
                if (cnd_1ffb18) goto L_1ffb18;
            } else {
                r5 = (((s32)(r12 << 1) > (s32)0) ? (u32)((s32)(r12 << 1) >> 1) : (r12 << 1));
                r4 = (((s32)(r12 << 1) > (s32)0) ? (r3 - 4) : r4);
                if ((s32)(r12 << 1) > (s32)0) {
                L_1ffb40:
                    *G<u32>(r4 + 4) = r2;
                    *G<u32>(r4 + 8) = r2;
                    cnd_1ffb40 = r5 != 1;
                    r5 = r5 - 1;
                    r4 = r4 + 8;
                    if (cnd_1ffb40) goto L_1ffb40;
                    r3 = r3 + (r12 << 3);
                }
            }
            cnd_1ffb54 = (r6 + 0x80) < r1;
            r6 = r6 + 0x80;
            if (cnd_1ffb54) goto L_1ffae4;
        }
        *G<u32>(r7) = r3;
    }
    return r0;
}

// 0x1ffd44: machine-generated draft
// not decompiled yet: sub_1FAB28
GFUNC(0x1ffd44, u32, sub_1FFD44, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    float t10{}, t12{}, t14{}, t4{}, t6{}, t8{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = *G<u32>(r0 + 8);
    t2 = (u32)sub_1FAB28(fr + 0, r2, 0, 0, 0.5f);
    t4 = subf_1FB544(0, 0, 0, 0, *G<float>(fr + 0) * 40.7436637878418f, 0.0f);
    t6 = subf_1FB544(0, 0, 0, 0, *G<float>(fr + 4) * 40.7436637878418f, 0.0f);
    t8 = subf_1FB544(0, 0, 0, 0, *G<float>(fr + 8) * 40.7436637878418f, 0.0f);
    t10 = subf_20BE04(0, 0, 0, 0, *G<float>(fr + 0) * 40.7436637878418f, 0.0f, 0, 0, 0.0f);
    t12 = subf_20BE04(0, 0, 0, 0, *G<float>(fr + 4) * 40.7436637878418f, 0.0f, 0, 0, 0.0f);
    t14 = subf_20BE04(0, 0, 0, 0, *G<float>(fr + 8) * 40.7436637878418f, 0.0f, 0, 0, 0.0f);
    *G<float>((t1 + (0x1c + (((r1 + (r1 << 2)) + (r1 << 3)) << 2))) + 0xc) = (t4 * (t6 * t8)) + t10 * (t12 * t14);
    *G<float>(t1 + (0x1c + (((r1 + (r1 << 2)) + (r1 << 3)) << 2))) = (t10 * (t6 * t8)) - t4 * (t12 * t14);
    *G<float>((t1 + (0x1c + (((r1 + (r1 << 2)) + (r1 << 3)) << 2))) + 4) = (t4 * (t12 * t8)) + t10 * (t6 * t14);
    *G<float>((t1 + (0x1c + (((r1 + (r1 << 2)) + (r1 << 3)) << 2))) + 8) = (t4 * (t6 * t14)) - t10 * (t12 * t8);
    return 0;
}

// 0x1ffd64: machine-generated draft
// not decompiled yet: sub_1FAB28
GFUNC(0x1ffd64, u32, sub_1FFD64, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    float t11{}, t13{}, t3{}, t5{}, t7{}, t9{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = (u32)sub_1FAB28(fr + 0, r1, 0, 0, 0.5f);
    t3 = subf_1FB544(0, 0, 0, 0, *G<float>(fr + 0) * 40.7436637878418f, 0.0f);
    t5 = subf_1FB544(0, 0, 0, 0, *G<float>(fr + 4) * 40.7436637878418f, 0.0f);
    t7 = subf_1FB544(0, 0, 0, 0, *G<float>(fr + 8) * 40.7436637878418f, 0.0f);
    t9 = subf_20BE04(0, 0, 0, 0, *G<float>(fr + 0) * 40.7436637878418f, 0.0f, 0, 0, 0.0f);
    t11 = subf_20BE04(0, 0, 0, 0, *G<float>(fr + 4) * 40.7436637878418f, 0.0f, 0, 0, 0.0f);
    t13 = subf_20BE04(0, 0, 0, 0, *G<float>(fr + 8) * 40.7436637878418f, 0.0f, 0, 0, 0.0f);
    *G<float>(r0 + 0xc) = (t3 * (t5 * t7)) + t9 * (t11 * t13);
    *G<float>(r0) = (t9 * (t5 * t7)) - t3 * (t11 * t13);
    *G<float>(r0 + 4) = (t3 * (t11 * t7)) + t9 * (t5 * t13);
    *G<float>(r0 + 8) = (t3 * (t5 * t13)) - t9 * (t11 * t7);
    return 0;
}

// 0x201bf8: machine-generated draft
// not decompiled yet: sub_209970
GFUNC(0x201bf8, u32, sub_201BF8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f16{}, f17{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    bool cnd_201c00{};
    if (r1 == 0) return r0;
    t1 = *G<u8>(r1 + 0x59c);
    t2 = (u32)sub_209970(r1, r2, 0, r3, f0, -1.0f, 0, 0, f2, f3);
    if (t1 != 0) { t3 = *G<u32>(r0 + 8); }
    cnd_201c00 = (t1 == 0) || (((t1 != 0) ? t3 : r0) == 0);
    r5 = r1;
    r7 = r2;
    r4 = ((t1 != 0) ? t3 : r0);
    f16 = f0;
    f17 = -1.0f;
    r6 = t1;
    r3 = 0;
    r14 = 0;
    r2 = 0;
    r1 = 0;
    r0 = t2;
    if (!(cnd_201c00)) {
    L_201c44:
        r0 = r4;
        if (!((r4 == 0) || (r4 == r5))) {
            t4 = *G<u8>(r0 + 0x59c);
            r1 = t4;
            if (t4 == r6) {
                t5 = (u32)sub_209970(r0, r7, 0, r3, f16, f17, 0, 0, f2, f3);
                r2 = 0;
                r1 = 0;
                r0 = t5;
                r3 = 0;
                r14 = 0;
            }
        }
        t6 = *G<u32>(r4);
        r4 = t6;
        if (t6 != 0) goto L_201c44;
    }
    return r0;
}

// 0x2022c8: machine-generated draft
// not decompiled yet: sub_1FA984, sub_1FA9C0
GFUNC(0x2022c8, float, sub_2022C8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    float f1{}, f2{}, f3{}, f4{}, f16{};
    u32 t10{}, t6{}, t7{};
    float t1{}, t2{}, t3{}, t4{}, t5{}, t9{};
    bool fc_2023ac_ne{};
    const Frame fr(16);   // 16 bytes of locals
    r1 = f2u(f0);
    r2 = 0x7e921fb6;
    r0 = fr + 0;
    if (0x7e921fb6 > (f2u(f0) << 1)) {
        *G<u32>(fr + 0) = ((0x73000000 <= (r1 << 1)) ? 0 : ((0x73000000 > (r1 << 1)) ? 0xffffffff : 0x73000000));
        r0 = ((0x73000000 <= (r1 << 1)) ? 0 : ((0x73000000 > (r1 << 1)) ? 0xffffffff : 0x73000000));
    } else {
        r3 = 0x46490e49;
        r2 = r1 & 0x7fffffff;
        if (0x46490e49 > (r1 & 0x7fffffff)) {
            t1 = (((r1 & 0x80000000) != 0) ? ((((r1 & 0x80000000) != 0) ? ((f0 * 0.6366197466850281f) - 8388608.0f) : (f0 * 0.6366197466850281f)) + 8388608.0f) : 8388608.0f);
            t2 = (((r1 & 0x80000000) == 0) ? ((((r1 & 0x80000000) != 0) ? ((f0 * 0.6366197466850281f) - 8388608.0f) : (f0 * 0.6366197466850281f)) + t1) : (((r1 & 0x80000000) != 0) ? ((f0 * 0.6366197466850281f) - 8388608.0f) : (f0 * 0.6366197466850281f)));
            *G<u32>(fr + 0) = ftos((((r1 & 0x80000000) == 0) ? (t2 - t1) : t1)) & 3;
            t3 = (f0 - (((r1 & 0x80000000) == 0) ? (t2 - t1) : t1) * 1.5703125f) - (((r1 & 0x80000000) == 0) ? (t2 - t1) : t1) * 0.0004837512969970703f;
            t4 = (t3 - (((r1 & 0x80000000) == 0) ? (t2 - t1) : t1) * 7.549533620476723e-08f) - (((r1 & 0x80000000) == 0) ? (t2 - t1) : t1) * 2.5633440682570896e-12f;
            f1 = (((r1 & 0x80000000) == 0) ? (t2 - t1) : t1);
            f4 = 0.0004837512969970703f;
            f3 = 2.5633440682570896e-12f;
            f2 = 7.549533620476723e-08f;
            r0 = ftos((((r1 & 0x80000000) == 0) ? (t2 - t1) : t1)) & 3;
            f0 = t4;
        } else {
            t5 = subf_1FA9D4(r0, r1, 0, 0, f0);
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t5;
        }
    }
    t6 = *G<u32>(fr + 0);
    r0 = t6;
    f16 = f0;
    if ((s32)t6 < (s32)0) {
        fc_2023ac_ne = (f2u(f16) << 1) != 0xff000000;
        r0 = f2u(f16) << 1;
        f0 = (((f2u(f16) << 1) > 0xff000000) ? (f16 + f16) : f0);
        if ((f2u(f16) << 1) < 0xff000000) {
            t7 = (u32)sub_1FA984(f2u(f16));
            if (t7 == 4) { t9 = subf_1FA974(); }
            return f16;
        }
        if (fc_2023ac_ne) return f0;
        t10 = (u32)sub_1FA9C0(1);
        return 0.0f / u2f(0);
    }
    f1 = f16 * f16;
    if ((r0 & 1) == 0) goto L_20241c;
    if ((r0 & 2) == 0) return 1.0f + f1 * (-0.49999895691871643f + f1 * (0.04165629297494888f + f1 * -0.0013597822980955243f));
    f0 = 1.0f + f1 * (-0.49999895691871643f + f1 * (0.04165629297494888f + f1 * -0.0013597822980955243f));
    f2 = 0.04165629297494888f + f1 * -0.0013597822980955243f;
    f3 = -0.49999895691871643f + f1 * (0.04165629297494888f + f1 * -0.0013597822980955243f);
L_20240c:
    return -f0;
L_20241c:
    f2 = -0.16666650772094727f + f1 * (0.00833197869360447f - f1 * 0.000194956359337084f);
    f0 = f16 + f16 * ((-0.16666650772094727f + f1 * (0.00833197869360447f - f1 * 0.000194956359337084f)) * f1);
    f1 = (-0.16666650772094727f + f1 * (0.00833197869360447f - f1 * 0.000194956359337084f)) * f1;
    if ((r0 & 2) != 0) goto L_20240c;
    return f0;
}

// 0x202510: machine-generated draft
// not decompiled yet: sub_1FF32C
GFUNC(0x202510, u32, sub_202510, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t3{};
    float t1{}, t2{}, t4{}, t5{}, t6{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = subf_2022C8(0, 0, 0, 0, f0);
    t2 = subf_20214C(0, 0, 0, 0, f0);
    t3 = (u32)sub_1FF32C(r1, fr + 0);
    t4 = *G<float>(fr + 0);
    t5 = *G<float>(fr + 4);
    t6 = *G<float>(fr + 8);
    *G<float>(r0 + 0xc) = 0.0f;
    *G<float>(r0 + 0x1c) = 0.0f;
    *G<float>(r0 + 0x2c) = 0.0f;
    *G<float>(r0 + 0x14) = t2 + (1.0f - t2) * (t5 * t5);
    *G<float>(r0 + 0x28) = t2 + (1.0f - t2) * (t6 * t6);
    *G<float>(r0 + 8) = (((1.0f - t2) * t4) * t6) + t1 * t5;
    *G<float>(r0 + 0x10) = (((1.0f - t2) * t4) * t5) + t1 * t6;
    *G<float>(r0 + 0x18) = (((1.0f - t2) * t5) * t6) - t1 * t4;
    *G<float>(r0) = t2 + (1.0f - t2) * (t4 * t4);
    *G<float>(r0 + 4) = (((1.0f - t2) * t4) * t5) - t1 * t6;
    *G<float>(r0 + 0x20) = (((1.0f - t2) * t4) * t6) - t1 * t5;
    *G<float>(r0 + 0x24) = (((1.0f - t2) * t5) * t6) + t1 * t4;
    return r0 + 0x20;
}

// 0x202be0: machine-generated draft
GFUNC(0x202be0, u32, sub_202BE0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r12{};
    u32 t1{}, t10{}, t2{}, t3{}, t5{}, t6{}, t8{};
    bool cnd_202c58{}, cnd_202c8c{}, cnd_202ca8{};
    t1 = *G<u32>(0x2f01a8);
    t2 = *G<u32>(0x2f01ac);
    t3 = t2 <= ((t1 + (((r1 & 0xfffffffe) + ((r1 >> 7) << 1)) << 2)) + 8);
    if (t3 != 0) { *G<u32>(0x2f01a8) = t2; }
    r4 = (t1 + (((r1 & 0xfffffffe) + ((r1 >> 7) << 1)) << 2)) + 8;
    r12 = t2;
    r6 = 0x2f01a8;
    r3 = t1;
    if (t3 == 0) {
        r5 = 0;
        r7 = ((r1 > 0) ? 0xfff00000 : r7);
        if (r1 > 0) {
        L_202c1c:
            *G<u32>(r3) = *G<u32>(r2 + (r5 << 2));
            t5 = (r7 + ((((r1 - r5) > 0x80) ? 0x80 : (r1 - r5)) << 0x14)) | (r0 + r5);
            *G<u32>(r3 + 4) = (t5 | 0x80000000) | 0xf0000;
            t6 = ((((((r1 - r5) > 0x80) ? 0x80 : (r1 - r5)) >> 1) + 0x80000001) >= ((((r1 - r5) > 0x80) ? 0x80 : (r1 - r5)) >> 1)) || ((((((r1 - r5) > 0x80) ? 0x80 : (r1 - r5)) >> 1) + 0x80000001) == 0);
            r12 = (r2 + (r5 << 2)) + 4;
            r8 = (t5 | 0x80000000) | 0xf0000;
            r4 = (((r1 - r5) > 0x80) ? 0x80 : (r1 - r5)) >> 1;
            r3 = r3 + 8;
            r9 = r0 + r5;
            if (t6 == 0) {
            L_202c58:
                *G<u32>(r3) = *G<u32>(r12);
                t8 = *G<u32>(r12 + 4);
                *G<u32>(r3 + 4) = t8;
                cnd_202c58 = r4 != 1;
                r8 = t8;
                r12 = r12 + 8;
                r4 = r4 - 1;
                r3 = r3 + 8;
                if (cnd_202c58) goto L_202c58;
            } else {
                r9 = r4 << 1;
                if ((s32)(r4 << 1) > (s32)0) {
                    r12 = r12 - 4;
                    r8 = r3 - 4;
                    r9 = (u32)((s32)r9 >> 1);
                L_202c8c:
                    *G<u32>(r8 + 4) = *G<u32>(r12 + 4);
                    t10 = *G<u32>(r12 + 8);
                    *G<u32>(r8 + 8) = t10;
                    cnd_202c8c = r9 != 1;
                    r10 = t10;
                    r9 = r9 - 1;
                    r12 = r12 + 8;
                    r8 = r8 + 8;
                    if (cnd_202c8c) goto L_202c8c;
                    r3 = r3 + (r4 << 3);
                }
            }
            cnd_202ca8 = (r5 + 0x80) < r1;
            r5 = r5 + 0x80;
            if (cnd_202ca8) goto L_202c1c;
        }
        *G<u32>(r6) = r3;
    }
    return r0;
}

// 0x202cc4: machine-generated draft
// not decompiled yet: sub_12D604
GFUNC(0x202cc4, u32, sub_202CC4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t13{}, t15{}, t2{}, t3{}, t4{}, t5{}, t7{}, t8{}, t9{};
    bool cnd_202d48{}, cnd_202da8{}, cnd_202e08{}, cnd_202e34{};
    const Frame fr(48);   // 48 bytes of locals
    *G<u32>(fr + 0) = r0;
    *G<u32>(fr + 4) = r1;
    *G<u32>(fr + 8) = r2;
    t1 = *G<u32>(0x2f01a8);
    t2 = *G<u32>(0x2f01ac);
    t3 = t2 <= ((t1 + (((r1 & 0xfffffffe) + ((r1 >> 7) << 1)) << 2)) + 8);
    t4 = ((t3 != 0) ? 0x2f01a8 : ((t1 + (((r1 & 0xfffffffe) + ((r1 >> 7) << 1)) << 2)) + 8));
    if (t3 != 0) { *G<u32>(t4) = t2; }
    r9 = r0;
    r8 = r1;
    r2 = r1 >> 7;
    r4 = t1;
    r0 = t2;
    r1 = t4;
    if (t3 == 0) {
        r7 = 0;
        if (r8 > 0) {
        L_202d0c:
            t5 = *G<u32>(fr + 8);
            *G<u32>(r4) = *G<u32>(t5 + (r7 << 2));
            t7 = ((0xfff00000 + ((((r8 - r7) > 0x80) ? 0x80 : (r8 - r7)) << 0x14)) | r9) | 0xf0000;
            *G<u32>(r4 + 4) = t7;
            r0 = t7;
            r5 = (t5 + (r7 << 2)) + 4;
            r1 = 0xfff00000;
            r4 = r4 + 8;
            r6 = (((r8 - r7) > 0x80) ? 0x80 : (r8 - r7)) & 0xfffffffe;
            if ((((((r8 - r7) > 0x80) ? 0x80 : (r8 - r7)) & 0xfffffffe) & 0xe) != 0) {
            L_202d48:
                t8 = *G<u32>(r5);
                *G<u32>(r4) = t8;
                t9 = *G<u32>(r5 + 4);
                *G<u32>(r4 + 4) = t9;
                cnd_202d48 = ((r6 - 2) & 0xe) != 0;
                r0 = t8;
                r5 = r5 + 8;
                r6 = r6 - 2;
                r4 = r4 + 8;
                r1 = t9;
                if (cnd_202d48) goto L_202d48;
            }
            r10 = ((((r6 + 0x80000001) < r6) && ((r6 + 0x80000001) != 0)) ? 0x10 : r10);
            if (!(((r6 + 0x80000001) >= r6) || ((r6 + 0x80000001) == 0))) {
            L_202d70:
                t10 = ((((s32)(u32)((s32)(r4 - r5) >> 2) > (s32)0) && ((s32)r10 > (s32)(u32)((s32)(r4 - r5) >> 2))) ? 0 : (r4 - r5));
                r0 = t10;
                r6 = r6 - 0x10;
                r1 = (u32)((s32)(r4 - r5) >> 2);
                if (!(((s32)(u32)((s32)(r4 - r5) >> 2) > (s32)0) && ((s32)r10 > (s32)(u32)((s32)(r4 - r5) >> 2)))) {
                    t11 = (u32)sub_12D604(r4, r5, 0x40);
                    r2 = 0;
                    r1 = 0;
                    r0 = t11;
                    r3 = 0;
                    r14 = 0;
                    r5 = r5 + 0x40;
                    r4 = r4 + 0x40;
                } else {
                L_202da8:
                    *G<u32>(r4) = *G<u32>(r5);
                    t13 = *G<u32>(r5 + 4);
                    *G<u32>(r4 + 4) = t13;
                    cnd_202da8 = (s32)(r0 + 2) < (s32)0x10;
                    r1 = t13;
                    r5 = r5 + 8;
                    r0 = r0 + 2;
                    r4 = r4 + 8;
                    if (cnd_202da8) goto L_202da8;
                }
                if (r6 != 0) goto L_202d70;
            } else {
                r0 = (0xfffffff1 - r6) + ((u32)((s32)(0xfffffff1 - r6) >> 0x1f) >> 0x1c);
                r3 = 0;
                r1 = (u32)((s32)(0xfffffff1 - r6) >> 0x1f);
                r12 = 0;
                r10 = (u32)((s32)((0xfffffff1 - r6) + ((u32)((s32)(0xfffffff1 - r6) >> 0x1f) >> 0x1c)) >> 4);
                r6 = 0 - (u32)((s32)((0xfffffff1 - r6) + ((u32)((s32)(0xfffffff1 - r6) >> 0x1f) >> 0x1c)) >> 4);
                goto L_202e28;
            L_202df4:
                r1 = (r5 + (r3 << 2)) - 4;
                r0 = (r4 + (r3 << 2)) - 4;
                r2 = 8;
            L_202e08:
                *G<u32>(r0 + 4) = *G<u32>(r1 + 4);
                t15 = *G<u32>(r1 + 8);
                *G<u32>(r0 + 8) = t15;
                cnd_202e08 = r2 != 1;
                r11 = t15;
                r2 = r2 - 1;
                r1 = r1 + 8;
                r0 = r0 + 8;
                if (cnd_202e08) goto L_202e08;
                r3 = r3 + 0x10;
                r12 = r12 + 1;
            L_202e28:
                if ((s32)r6 > (s32)r12) goto L_202df4;
                r4 = r4 - (r10 << 6);
            }
            cnd_202e34 = (r7 + 0x80) < r8;
            r7 = r7 + 0x80;
            if (cnd_202e34) goto L_202d0c;
        }
        *G<u32>(0x2f01a8) = r4;
        r0 = 0x2f01a8;
    }
    return r0;
}

// 0x202eb8: machine-generated draft
// not decompiled yet: sub_209FA8
GFUNC(0x202eb8, u32, sub_202EB8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool fc_202ef8_lo{};
    if (r2 > 3) {
        r12 = r0 & 3;
        if ((r0 & 3) != 0) {
            t1 = *G<u8>(r1);
            if (r12 <= 2) { t2 = *G<u8>(r1 + 1); }
            *G<u8>(r0) = t1;
            if (r12 < 2) { t3 = *G<u8>(((r12 <= 2) ? (r1 + 2) : (r1 + 1))); }
            t4 = ((r12 < 2) ? (((r12 <= 2) ? (r1 + 2) : (r1 + 1)) + 1) : ((r12 <= 2) ? (r1 + 2) : (r1 + 1)));
            if (r12 <= 2) { *G<u8>(r0 + 1) = ((r12 <= 2) ? t2 : r12); }
            if (r12 < 2) { *G<u8>(((r12 <= 2) ? (r0 + 2) : (r0 + 1))) = ((r12 < 2) ? t3 : t1); }
            t5 = ((r12 < 2) ? (((r12 <= 2) ? (r0 + 2) : (r0 + 1)) + 1) : ((r12 <= 2) ? (r0 + 2) : (r0 + 1)));
            r3 = ((r12 < 2) ? t3 : t1);
            r1 = t4;
            r2 = (r2 + r12) - 4;
            r0 = t5;
            r12 = ((r12 <= 2) ? t2 : r12);
        }
        if ((r1 & 3) == 0) return sub_209FA8(r0, r1, r2, r1 & 3);
        r3 = r1 & 3;
        fc_202ef8_lo = r2 < 8;
        r2 = r2 - 8;
    L_202ef8:
        if (!fc_202ef8_lo) {
            t6 = *G<u32>(r1);
            t7 = *G<u32>(r1 + 4);
            *G<u32>(r0) = t6;
            *G<u32>(r0 + 4) = t7;
            fc_202ef8_lo = r2 < 8;
            r3 = t6;
            r1 = r1 + 8;
            r2 = r2 - 8;
            r12 = t7;
            r0 = r0 + 8;
            goto L_202ef8;
        }
        if (!((s32)(r2 + 4) < 0)) { t8 = *G<u32>(r1); }
        if (!((s32)(r2 + 4) < 0)) { *G<u32>(r0) = (!((s32)(r2 + 4) < 0) ? t8 : r3); }
        r3 = (!((s32)(r2 + 4) < 0) ? t8 : r3);
        r1 = (!((s32)(r2 + 4) < 0) ? (r1 + 4) : r1);
        r0 = (!((s32)(r2 + 4) < 0) ? (r0 + 4) : r0);
        r2 = r2 + 4;
    }
    if (((r2 >> 1) & 1) != 0) { t9 = *G<u8>(r1); }
    if (((r2 >> 1) & 1) != 0) { t10 = *G<u8>(((((r2 >> 1) & 1) != 0) ? (r1 + 1) : r1)); }
    t11 = ((((r2 >> 1) & 1) != 0) ? (((((r2 >> 1) & 1) != 0) ? (r1 + 1) : r1) + 1) : ((((r2 >> 1) & 1) != 0) ? (r1 + 1) : r1));
    if (((s32)(r2 << 0x1f) < 0)) { t12 = *G<u8>(t11); }
    if (((r2 >> 1) & 1) != 0) { *G<u8>(r0) = ((((r2 >> 1) & 1) != 0) ? t9 : r3); }
    if (((r2 >> 1) & 1) != 0) { *G<u8>(((((r2 >> 1) & 1) != 0) ? (r0 + 1) : r0)) = ((((r2 >> 1) & 1) != 0) ? t10 : r12); }
    t13 = ((((r2 >> 1) & 1) != 0) ? (((((r2 >> 1) & 1) != 0) ? (r0 + 1) : r0) + 1) : ((((r2 >> 1) & 1) != 0) ? (r0 + 1) : r0));
    if (((s32)(r2 << 0x1f) < 0)) { *G<u8>(t13) = (((s32)(r2 << 0x1f) < 0) ? t12 : (r2 << 0x1f)); }
    return (((s32)(r2 << 0x1f) < 0) ? (t13 + 1) : t13);
}

// 0x2035ec: machine-generated draft
// not decompiled yet: sub_1FFC44, sub_1FFD64, sub_20BDE8
GFUNC(0x2035ec, u32, sub_2035EC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f1{};
    u32 t12{}, t14{}, t2{}, t3{}, t4{}, t5{};
    float t10{}, t11{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(24);   // 24 bytes of locals
    t2 = *G<u32>(*G<u32>(r0 + 4) + 0x10);
    t3 = *G<u32>(t2 + 0x10);
    r0 = t3;
    r4 = t2;
    if ((t3 & 8) == 0) goto L_203628;
    t4 = (u32)sub_1FFD64(fr + 0, r1);
    t5 = (u32)sub_1FFC44(r4, fr + 0);
    r0 = t5;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    r3 = 0;
L_203620:
    return r0;
L_203628:
    t6 = *G<float>(r4 + 0x30);
    t7 = *G<float>(r1);
    f0 = t6 - t7;
    f1 = t7;
    r0 = 0x3727c5ac;
    r2 = f2u((t6 - t7));
    if ((s32)f2u((t6 - t7)) < (s32)0x3727c5ac) {
        r3 = f2u(f0);
        r2 = r0 | (r0 << 0x1a);
        if (f2u(f0) < (r0 | (r0 << 0x1a))) {
            t8 = *G<float>(r4 + 0x34);
            t9 = *G<float>(r1 + 4);
            f0 = t8 - t9;
            f1 = t9;
            r3 = f2u((t8 - t9));
            if ((s32)f2u((t8 - t9)) < (s32)r0) {
                r3 = f2u(f0);
                if (f2u(f0) < r2) {
                    t10 = *G<float>(r4 + 0x38);
                    t11 = *G<float>(r1 + 8);
                    f0 = t10 - t11;
                    f1 = t11;
                    r3 = f2u((t10 - t11));
                    if ((s32)f2u((t10 - t11)) < (s32)r0) {
                        r0 = f2u(f0);
                        if (f2u(f0) < r2) goto L_203620;
                    }
                }
            }
        }
    }
    t12 = (u32)sub_20BDE8(r4 + 0x30, r1);
    t14 = *G<u32>(r4 + 0x10);
    *G<u32>(r4 + 0x10) = t14 | 2;
    return t14 | 2;
}

// 0x203ab0: machine-generated draft
// not decompiled yet: sub_12B584, sub_2013B8, sub_20BDE8
GFUNC(0x203ab0, u32, sub_203AB0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f2{}, f3{}, f4{}, f5{}, f6{}, f7{}, f8{}, f16{};
    u32 t11{}, t16{}, t18{}, t2{}, t20{}, t22{}, t24{}, t26{}, t28{}, t29{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t49{}, t50{}, t53{}, t55{}, t56{}, t66{}, t67{}, t68{}, t69{}, t72{}, t73{}, t74{}, t75{}, t76{}, t78{}, t80{}, t81{}, t89{}, t9{}, t90{}, t91{}, t92{}, t93{}, t94{};
    float sv_203b00_f2{}, sv_203b18_f0{}, sv_203b24_f2{}, t10{}, t12{}, t13{}, t14{}, t15{}, t4{}, t51{}, t52{}, t6{}, t70{}, t71{}, t8{}, t95{};
    bool cnd_203b24{}, cnd_203bd8{}, cnd_203c3c{}, cnd_203e60{};
    const Frame fr(252, 4);   // 248 bytes of locals, 1 stack arguments
    *G<u32>(fr + 248) = a4;
    *G<u32>(fr + 196) = r0;
    *G<u32>(fr + 200) = r1;
    *G<u32>(fr + 204) = r2;
    *G<u32>(fr + 208) = r3;
    *G<float>(fr + 188) = f0;
    *G<float>(fr + 192) = f1;
    t2 = *G<u32>(*G<u32>(fr + 0xc4));
    f16 = f0;
    r0 = t2;
    if (t2 != 0) {
        t4 = *G<float>(*G<u32>(fr + 0xc8));
        t6 = *G<float>(*G<u32>(fr + 0xcc));
        t8 = *G<float>(*G<u32>(fr + 0xc8) + 8);
        t9 = *G<u32>(fr + 0xcc);
        t10 = *G<float>(t9 + 8);
        r0 = t9;
        f2 = t4;
        f3 = t6;
        f0 = t8;
        f1 = t10;
        if (t4 > t6) {
            f4 = f2;
            sv_203b00_f2 = f3;
            f3 = f2;
            f2 = sv_203b00_f2;
        }
        if (f0 > f1) {
            f4 = f0;
            sv_203b18_f0 = f1;
            f1 = f0;
            f0 = sv_203b18_f0;
        }
        t11 = *G<u32>(fr + 0xc4);
        t12 = *G<float>(t11 + 0x10);
        t13 = *G<float>(t11 + 0xc);
        t14 = *G<float>(t11 + 0x18);
        t15 = *G<float>(t11 + 8);
        t16 = (((s32)ftos((((f2 - f16) - t12) / t13)) < (s32)0) ? 0 : ftos((((f2 - f16) - t12) / t13)));
        *G<float>(fr + 0xa4) = u2f(ftos((((f0 - f16) - t14) / t15)));
        cnd_203b24 = (s32)ftos((((f2 - f16) - t12) / t13)) < (s32)0;
        r0 = t16;
        f3 = f3 + f16;
        f4 = t12;
        f5 = t13;
        f6 = t14;
        f7 = t15;
        f1 = f1 + f16;
        f8 = (f0 - f16) - t14;
        sv_203b24_f2 = u2f(ftos((((f0 - f16) - t14) / t15)));
        f0 = u2f(ftos((((f2 - f16) - t12) / t13)));
        f2 = sv_203b24_f2;
        if (!(cnd_203b24)) {
            t18 = *G<u16>(*G<u32>(fr + 0xc4) + 6);
            r1 = t18;
            if ((s32)r0 < (s32)t18) {
                r2 = f2u(f2);
                if ((s32)f2u(f2) >= (s32)0) {
                    t20 = *G<u16>(*G<u32>(fr + 0xc4) + 4);
                    r2 = t20;
                    r3 = f2u(f2);
                    if ((s32)t20 > (s32)f2u(f2)) goto L_203bd8;
                }
            }
            r0 = (((s32)r1 <= (s32)r0) ? (r1 - 1) : r0);
        }
        r1 = (((s32)f2u(f2) < (s32)0) ? 0 : f2u(f2));
        if ((s32)f2u(f2) >= (s32)0) {
            t22 = *G<u16>(*G<u32>(fr + 0xc4) + 4);
            r1 = (((s32)f2u(f2) >= (s32)t22) ? (t22 - 1) : t22);
            r2 = f2u(f2);
            if ((s32)f2u(f2) < (s32)t22) goto L_203bd8;
        }
        *G<u32>(fr + 0xa4) = r1;
    L_203bd8:
        *G<float>(fr + 0x74) = u2f(ftos(((f3 - f4) / f5)));
        *G<float>(fr + 0x80) = u2f(ftos(((f1 - f6) / f7)));
        cnd_203bd8 = (s32)ftos(((f3 - f4) / f5)) < (s32)0;
        f0 = u2f(ftos(((f3 - f4) / f5)));
        f2 = (f3 - f4) / f5;
        r1 = (((s32)ftos(((f3 - f4) / f5)) < (s32)0) ? 0 : ftos(((f3 - f4) / f5)));
        f3 = (f1 - f6) / f7;
        f1 = u2f(ftos(((f1 - f6) / f7)));
        if (!(cnd_203bd8)) {
            t24 = *G<u16>(*G<u32>(fr + 0xc4) + 6);
            r1 = t24;
            r2 = f2u(f0);
            if ((s32)f2u(f0) < (s32)t24) {
                r2 = f2u(f1);
                if ((s32)f2u(f1) >= (s32)0) {
                    t26 = *G<u16>(*G<u32>(fr + 0xc4) + 4);
                    r2 = f2u(f1);
                    r3 = t26;
                    if ((s32)t26 > (s32)f2u(f1)) goto L_203c7c;
                }
            }
            cnd_203c3c = (s32)r1 > (s32)f2u(f0);
            r2 = f2u(f0);
            r1 = (((s32)r1 <= (s32)f2u(f0)) ? (r1 - 1) : r1);
            if (cnd_203c3c) goto L_203c50;
        }
        *G<u32>(fr + 0x74) = r1;
    L_203c50:
        r1 = (((s32)f2u(f1) < (s32)0) ? 0 : f2u(f1));
        if ((s32)f2u(f1) >= (s32)0) {
            t28 = *G<u16>(*G<u32>(fr + 0xc4) + 4);
            r1 = (((s32)f2u(f1) >= (s32)t28) ? (t28 - 1) : t28);
            r2 = f2u(f1);
            if ((s32)f2u(f1) < (s32)t28) goto L_203c7c;
        }
        *G<u32>(fr + 0x80) = r1;
    L_203c7c:
        *G<u32>(fr + 0x84) = 0;
        t29 = *G<u32>(fr + 0x74);
        *G<u32>(fr + 0x78) = r0;
        r1 = t29;
        r10 = (((s32)r0 <= (s32)t29) ? 0 : r10);
        r11 = (((s32)r0 <= (s32)t29) ? (fr + 0x44) : r11);
        if ((s32)r0 <= (s32)t29) {
        L_203c9c:
            t30 = *G<u32>(fr + 0xa4);
            t31 = *G<u32>(fr + 0x80);
            *G<u32>(fr + 0x70) = t30;
            r1 = t30;
            r0 = t31;
            if ((s32)t30 <= (s32)t31) {
            L_203cb0:
                t32 = *G<u32>(fr + 0xc4);
                t33 = *G<u32>(fr + 0x78);
                t34 = *G<u32>(fr + 0x70);
                t35 = *G<u16>(t32 + 4);
                t36 = *G<u32>(t32);
                *G<u8>(fr + 0x3c) = r10;
                *G<u8>(fr + 0x3d) = r10;
                *G<u32>(fr + 0x40) = r10;
                *G<u16>(fr + 0x38) = r10;
                t37 = (((t35 * t33) + t34) + (((t35 * t33) + t34) << 3)) + ((((t35 * t33) + t34) + (((t35 * t33) + t34) << 3)) << 1);
                *G<u32>(fr + 0x34) = r10;
                t38 = *G<u32>(fr + 0xc8);
                *G<u16>(fr + 0x3a) = r10;
                *G<u32>(fr + 0x90) = t38;
                *G<u32>(fr + 0x94) = *G<u32>(fr + 0xcc);
                t40 = *G<u32>(fr + 0xd0);
                *G<u32>(fr + 0x8c) = t40;
                r0 = t40;
                r2 = t33;
                r3 = t34;
                r6 = 0;
                r1 = t37;
                r5 = fr + 0x18;
                r8 = 0;
                r7 = t36 + (t37 << 2);
            L_203d10:
                if (r8 != 0) {
                    if (r8 == 1) goto L_203d40;
                    if (r8 != 2) goto L_203d5c;
                    goto L_203d50;
                }
                t41 = *G<u32>(fr + 0x8c);
                r0 = t41;
                r8 = (((t41 & 1) == 0) ? 1 : r8);
                if ((t41 & 1) == 0) goto L_203d10;
                goto L_203d5c;
            L_203d40:
                t42 = *G<u32>(fr + 0x8c);
                r0 = t42;
                if ((t42 & 2) != 0) goto L_203d5c;
                goto L_203e60;
            L_203d50:
                t43 = *G<u32>(fr + 0x8c);
                r0 = t43;
                if ((t43 & 4) == 0) goto L_203e60;
            L_203d5c:
                t44 = *G<u32>(r7 + (r8 << 2));
                r4 = t44;
                r9 = ((t44 != 0) ? (r8 & 0xff) : r9);
                if (t44 != 0) {
                L_203d6c:
                    *G<u16>(fr + 0x64) = r10;
                    *G<u8>(fr + 0x68) = r10;
                    *G<u32>(fr + 0x60) = r10;
                    *G<u16>(fr + 0x66) = r10;
                    *G<u8>(fr + 0x69) = r10;
                    *G<u32>(fr + 0x6c) = r10;
                    t45 = *G<u32>(r4 + 4);
                    *G<u32>(fr + 0) = fr + 0x44;
                    *G<u32>(fr + 4) = t45;
                    t46 = *G<u32>(fr + 0x90);
                    t47 = *G<u32>(fr + 0x94);
                    t49 = (u32)sub_12B584(*G<u32>(r4), t46, t47, r7 + 0x38, f16, f1, *G<u32>(fr + 0), *G<u32>(fr + 4));
                    r1 = 0;
                    r0 = t49;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    if (t49 != 0) {
                        t50 = *G<u32>(r4 + 0xc);
                        *G<u32>(fr + 0x60) = t50;
                        r0 = t50;
                        if (r6 != 0) {
                            t51 = *G<float>(fr + 0x30);
                            t52 = *G<float>(fr + 0x5c);
                            f0 = t51;
                            f1 = t52;
                            if (!(t51 > t52)) goto L_203e48;
                        }
                        t53 = (u32)sub_20BDE8(r5, fr + 0x44);
                        t55 = (u32)sub_20BDE8(r5 + 0xc, r11 + 0xc);
                        t56 = xr.r1;
                        *G<u32>(fr + 0x30) = *G<u32>(fr + 0x5c);
                        *G<u32>(fr + 0x34) = *G<u32>(fr + 0x60);
                        *G<u16>(r5 + 0x20) = *G<u16>(fr + 0x64);
                        *G<u16>(r5 + 0x22) = *G<u16>(fr + 0x66);
                        *G<u8>(r5 + 0x24) = *G<u8>(fr + 0x68);
                        *G<u8>(r5 + 0x25) = *G<u8>(fr + 0x69);
                        *G<u8>(r5 + 0x26) = *G<u8>(fr + 0x6a);
                        *G<u8>(r5 + 0x27) = *G<u8>(fr + 0x6b);
                        *G<u32>(fr + 0x40) = *G<u32>(fr + 0x6c);
                        *G<u8>(r5 + 0x26) = r9;
                        t66 = *G<u32>(r4 + 0x10);
                        *G<u32>(fr + 0x40) = t66;
                        r1 = t56;
                        r0 = t66;
                        r2 = 0;
                        r14 = 0;
                        r6 = r6 + 1;
                    }
                L_203e48:
                    t67 = (u32)sub_2013B8(r4, r7);
                    r1 = r7;
                    r0 = t67;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    r4 = t67;
                    if (t67 != 0) goto L_203d6c;
                }
            L_203e60:
                cnd_203e60 = (s32)(r8 + 1) < (s32)3;
                r8 = r8 + 1;
                if (cnd_203e60) goto L_203d10;
                if (r6 != 0) {
                    t68 = *G<u32>(fr + 0x84);
                    r0 = t68;
                    if (t68 != 0) {
                        t69 = *G<u32>(fr + 0xf8);
                        t70 = *G<float>(fr + 0x30);
                        t71 = *G<float>(t69 + 0x18);
                        r0 = t69;
                        f1 = t70;
                        f0 = t71;
                        if (!(t71 > t70)) goto L_203f28;
                    }
                    t72 = *G<u32>(fr + 0xc4);
                    t73 = *G<u32>(t72 + 0x40);
                    r0 = t72;
                    r1 = t73;
                    if (t73 != 0) {
                        t74 = fcallx(r1, fr + 0x18, r1, r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
                        t95 = xr.s1;
                        r0 = t74;
                        r1 = 0;
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                        f1 = t95;
                        if (t74 != 0) goto L_203f28;
                    }
                    t75 = *G<u32>(fr + 0xf8);
                    t76 = (u32)sub_20BDE8(t75, fr + 0x18);
                    t78 = (u32)sub_20BDE8(t75 + 0xc, fr + 0x24);
                    t80 = *G<u32>(fr + 0x84);
                    t81 = *G<u32>(fr + 0x30);
                    *G<u32>(fr + 0x84) = t80 + 1;
                    *G<u32>(t75 + 0x18) = t81;
                    *G<u32>(t75 + 0x1c) = *G<u32>(fr + 0x34);
                    *G<u16>(t75 + 0x20) = *G<u16>(fr + 0x38);
                    *G<u16>(t75 + 0x22) = *G<u16>(fr + 0x3a);
                    *G<u8>(t75 + 0x24) = *G<u8>(fr + 0x3c);
                    *G<u8>(t75 + 0x25) = *G<u8>(fr + 0x3d);
                    *G<u8>(t75 + 0x26) = *G<u8>(fr + 0x3e);
                    *G<u8>(t75 + 0x27) = *G<u8>(fr + 0x3f);
                    t89 = *G<u32>(fr + 0x40);
                    *G<u32>(t75 + 0x28) = t89;
                    r4 = t75;
                    r1 = t81;
                    r0 = t89;
                    r2 = 0;
                    r14 = 0;
                }
            L_203f28:
                t90 = *G<u32>(fr + 0x70);
                t91 = *G<u32>(fr + 0x80);
                *G<u32>(fr + 0x70) = t90 + 1;
                r0 = t90 + 1;
                r1 = t91;
                if ((s32)t91 >= (s32)(t90 + 1)) goto L_203cb0;
            }
            t92 = *G<u32>(fr + 0x78);
            t93 = *G<u32>(fr + 0x74);
            *G<u32>(fr + 0x78) = t92 + 1;
            r0 = t92 + 1;
            r1 = t93;
            if ((s32)t93 >= (s32)(t92 + 1)) goto L_203c9c;
            t94 = *G<u32>(fr + 0x84);
            r0 = ((t94 != 0) ? 1 : t94);
            if (t94 != 0) goto L_203f6c;
        }
        r0 = 0;
    }
L_203f6c:
    return r0;
}

// 0x205108: machine-generated draft
// not decompiled yet: sub_129B00, sub_20D6E8
GFUNC(0x205108, u32, sub_205108, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(28, 4);   // 24 bytes of locals, 1 stack arguments
    *G<u32>(fr + 24) = a4;
    *G<u32>(fr + 8) = 0;
    t1 = *G<u32>(0x2d4de4);
    t2 = *G<u32>(fr + 0x18);
    *G<u32>(fr + 0) = r3;
    *G<u32>(fr + 4) = t2;
    t3 = (u32)sub_129B00(fr + 8, t1, r1, r2, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t4 = xr.r1;
    if ((t3 >> 0x1f) != 0) { t5 = (u32)sub_20D6E8(0, 0, 0, 0); }
    if ((t3 >> 0x1f) != 0) { t6 = xr.r1; }
    t7 = *G<u32>(r0);
    r1 = (((t3 >> 0x1f) != 0) ? t6 : t4);
    r5 = 0;
    r4 = r0;
    r3 = 0;
    r2 = 0;
    r14 = 0;
    r0 = t7;
    if (t7 != 0) {
        t8 = os_close(r0);
        *G<u32>(r4) = r5;
        r0 = t8;
    }
    t9 = *G<u32>(fr + 8);
    *G<u32>(r4) = t9;
    return t9;
}

// 0x205430: machine-generated draft
EXTRA_RESULTS(0x205430, 4)
GFUNC(0x205430, u32, sub_205430, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u8>(r0 + 0x6d);
    t2 = *G<u32>(r0 + 0x44);
    r1 = t1;
    r0 = t2;
    if (t1 != 0) {
        r1 = r0 >> 0x1c;
        r0 = r0 | ((r0 >> 0x1c) << 4);
    }
    return (xr.s0 = f0, r0);
}

// 0x205580: machine-generated draft
EXTRA_RESULTS(0x205580, 6)
GFUNC(0x205580, u32, sub_205580, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float f1{}, f2{}, f3{}, f4{};
    u32 t1{}, t9{};
    float t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    t1 = *G<u32>(r0 + 8);
    r2 = t1;
    if (t1 != 0) {
        t2 = *G<float>(r1);
        t3 = *G<float>(r1 + 4);
        t4 = *G<float>(r2 + 0x28);
        t5 = *G<float>(r1 + 8);
        f0 = (float)(s32)ftos(((t3 > 0.0f) ? (t3 + 0.5f) : t3));
        f3 = (float)(s32)ftos(((t2 > 0.0f) ? (t2 + 0.5f) : t2));
        f2 = t5;
        f1 = (float)(s32)ftos(((t2 > 0.0f) ? (t2 + 0.5f) : t2));
        f4 = t4;
        r1 = r2;
        if (t4 == (float)(s32)ftos(((t2 > 0.0f) ? (t2 + 0.5f) : t2))) {
            t6 = *G<float>(r1 + 0x2c);
            f3 = f0;
            f4 = t6;
            if (t6 == f0) {
                t7 = *G<float>(r1 + 0x30);
                f3 = f2;
                f4 = t7;
                if (t7 == f2) goto L_205634;
            }
        }
        *G<u32>(r0 + 0x5a8) = *G<u32>(r0 + 0x5a8) | 0x20000;
        *G<float>(r1 + 0x28) = f1;
        *G<float>(r1 + 0x2c) = f0;
        *G<float>(r1 + 0x30) = f2;
        t9 = *G<u8>(r1 + 0xb7);
        *G<u8>(r1 + 0xb7) = t9 & 0xcf;
        r2 = r0 + 0x5a8;
        r0 = t9 & 0xcf;
    }
L_205634:
    return (xr.r1 = r1, xr.s0 = f0, r0);
}

// 0x205eb4: machine-generated draft
// not decompiled yet: sub_128DB4, sub_1FFA18
GFUNC(0x205eb4, u32, sub_205EB4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t26{}, t27{}, t28{}, t3{}, t30{}, t32{}, t33{}, t36{}, t37{}, t4{}, t6{}, t7{}, t9{};
    bool cnd_206024{}, cnd_2060c0{};
    const Frame fr(48);   // 48 bytes of locals
    *G<u32>(r0) = 0x42;
    t1 = *G<u32>(0x2f04cc);
    t2 = *G<u32>(t1 + 8);
    r1 = t1 + 0x5d8;
    r8 = 0x2f04cc;
    r0 = t1;
    r2 = t2;
    r9 = t1 + 0x458;
    r10 = t1 + 0x298;
    r5 = t1 + 0x6a0;
    if ((t2 & 0x200) != 0) {
        t3 = *G<u32>(r1 + 4);
        *G<u8>(r0 + 0x81c) = ((t3 == 0) ? 0 : ((t3 != 0) ? 1 : r3));
        r2 = t3;
        r3 = ((t3 == 0) ? 0 : ((t3 != 0) ? 1 : r3));
    }
    *G<u8>(r5 + 0xcc) = 0;
    t4 = *G<u32>(r1);
    r2 = 0;
    r1 = t4;
    r6 = 0x2f0500;
    r7 = 1;
    if (t4 != 0) {
        t6 = *G<u32>(*G<u32>(r6) + 0x80c);
        if (t6 != 0) { t7 = *G<u32>(t6 + 8); }
        r1 = t6;
        r4 = ((t6 != 0) ? t7 : r4);
        r11 = ((t6 != 0) ? r5 : r11);
        if (t6 != 0) {
            t9 = (u32)sub_128DB4(*G<u32>(r4));
            *G<u32>(r11) = t9;
            t10 = *G<u32>(r4 + 8);
            *G<u32>(r11 + 0x48) = t10;
            r0 = t10;
            r1 = 0;
            r2 = 0;
            r14 = 0;
            goto L_205f74;
        }
        *G<u8>(r5 + 0xcc) = r7;
        t11 = (u32)sub_1FFA18(0x10);
        r0 = t11;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        t12 = (u32)sub_1FFA18(0x10);
        r0 = t12;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_205f74:
    r4 = 0;
    r11 = 0;
L_205f7c:
    t13 = *G<u8>((r9 + ((r4 + (r4 << 1)) << 3)) + 0x15);
    r0 = r4 + (r4 << 1);
    r1 = r9 + ((r4 + (r4 << 1)) << 3);
    r2 = t13;
    if (t13 != 0) {
        t14 = *G<u32>(r1 + 0x10);
        r1 = t14;
        if (t14 != 0) {
            t16 = *G<u32>((*G<u32>(r6) + (r4 << 2)) + 0x810);
            r1 = t16;
            if (t16 != 0) {
                t17 = *G<u32>(r1 + 8);
                t18 = *G<u32>(0x2f04cc);
                r7 = t17;
                r1 = t18;
                r8 = t18 + 0x6a0;
                if (r4 != 0x10) {
                    t19 = *G<u32>(r7);
                    *G<u32>(fr + 0) = (r1 + 0x458) + (r0 << 3);
                    t20 = *G<u32>((r1 + 0x458) + (r0 << 3));
                    *G<u32>(fr + 4) = (r1 + 0x458) + (r0 << 3);
                    t21 = (u32)sub_128DB4(t19 + t20);
                    *G<u32>((r8 + (r4 << 2)) + 4) = t21;
                    t22 = *G<u32>(fr + 4);
                    t23 = *G<u32>(r7 + 8);
                    *G<u32>((r8 + (r4 << 2)) + 0x4c) = *G<u32>(t22) + t23;
                    t26 = *G<u32>(*G<u32>(fr + 4) + 8);
                    t27 = ((t26 != 0x1400) ? (((t26 != 0x1400) ? (t26 - 0x1400) : t26) - 1) : ((t26 != 0x1400) ? (t26 - 0x1400) : t26));
                    t28 = (((t26 == 0x1400) || (((t26 != 0x1400) ? (t26 - 0x1400) : t26) == 1)) ? 1 : t27);
                    r1 = r8 + (r4 << 2);
                    r2 = t23;
                    r0 = t28;
                    r14 = 0;
                    if (!((t26 == 0x1400) || (((t26 != 0x1400) ? (t26 - 0x1400) : t26) == 1))) {
                        cnd_206024 = r0 == 1;
                        r0 = ((r0 == 1) ? 2 : r0);
                        if (!(cnd_206024)) {
                            r0 = ((r0 == 5) ? 4 : ((r0 != 5) ? 0 : r0));
                        }
                    }
                    t30 = *G<u32>(*G<u32>(fr + 0) + 0xc);
                    r2 = t30;
                    if (t30 != 0) goto L_206078;
                } else {
                    t32 = (u32)sub_128DB4(*G<u32>(r7));
                    *G<u32>(r8) = t32;
                    t33 = *G<u32>(r7 + 8);
                    *G<u32>(r8 + 0x48) = t33;
                    return t33;
                }
                r2 = *G<u32>(*G<u32>(fr + 0) + 4) * r0;
            L_206078:
                *G<u32>(r1 + 0x8c) = r2;
                goto L_2060c0;
            }
            *G<u8>(r5 + 0xcc) = 1;
            t36 = (u32)sub_1FFA18(r4);
            r0 = t36;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            goto L_2060c0;
        }
        t37 = (u32)sub_1FFA18(r4);
        r0 = t37;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        *G<u32>((r5 + (r4 << 2)) + 0x4c) = r10 + (r4 << 4);
        *G<u32>((r5 + (r4 << 2)) + 0x8c) = r11;
        r0 = (r5 + (r4 << 2)) + 0x4c;
        r1 = r10 + (r4 << 4);
    }
L_2060c0:
    cnd_2060c0 = (s32)(r4 + 1) < (s32)0x10;
    r4 = r4 + 1;
    if (cnd_2060c0) goto L_205f7c;
    return r0;
}

// 0x2060dc: machine-generated draft
// not decompiled yet: sub_12D428, sub_12D43C, sub_12D45C, sub_12D47C, sub_12E7B4
GFUNC(0x2060dc, u32, sub_2060DC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t15{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t43{}, t44{}, t45{}, t46{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(56);   // 56 bytes of locals
    t1 = *G<u8>(0x315668);
    r6 = 0x315650;
    r0 = t1;
    if (t1 != 1) {
        t2 = *G<u32>(r6 + 0xa0);
        t3 = *G<u32>(t2 + 0x24);
        t4 = *G<u32>(t2 + 0x20);
        r5 = t2;
        r0 = t3;
        r1 = t4;
        if ((s32)t4 > (s32)t3) {
            r7 = 1;
            r11 = 2;
            r8 = 0x7000;
            r9 = 0x10000;
        L_206118:
            t5 = *G<u32>(r5 + 0x28);
            t6 = *G<u32>(r6 + 0x14);
            r2 = t5;
            r1 = t6 + t5;
            if ((s32)(t6 + t5) > (s32)r0) {
                t7 = *G<u32>(r5 + 0x18);
                t8 = *G<u8>(t7 + (((r0 << 3) - r0) << 2));
                r1 = t7;
                r4 = t7 + (((r0 << 3) - r0) << 2);
                r0 = t8;
                switch (t8) {
                    case 0: goto L_20615c;
                    case 1: goto L_206180;
                    case 2: goto L_2061a0;
                    case 3: goto L_2061f8;
                    case 4: goto L_2062ac;
                }
                goto L_206304;
            L_20615c:
                t9 = *G<u32>(r4 + 0x10);
                t10 = *G<u32>(r4 + 4);
                t11 = *G<u32>(r4 + 8);
                t13 = (u32)sub_12D428(t11, t10, *G<u32>(r4 + 0xc), r7 & ~t9);
                r0 = t13;
                r1 = 0;
                r3 = 0;
                r2 = 0;
                r14 = 0;
                goto L_206304;
            L_206180:
                t14 = *G<u32>(r4 + 0xc);
                t15 = *G<u32>(r4 + 4);
                t17 = (u32)sub_12E7B4(t15, *G<u32>(r4 + 8), r7 & ~(t14 >> 2), t14 & 1);
                r0 = t17;
                r3 = 0;
                r2 = 0;
                r1 = 0;
                r14 = 0;
                goto L_206304;
            L_2061a0:
                t18 = *G<u32>(r4 + 0x18);
                t19 = *G<u32>(r4 + 0x10);
                t20 = *G<u32>(r4 + 0x14);
                *G<u32>(fr + 0) = t19;
                *G<u32>(fr + 4) = ((t18 << 9) >> 9) + t19;
                *G<u32>(fr + 8) = t20;
                *G<u32>(fr + 0xc) = (0x300 & (t18 >> 0xf)) | 1;
                t21 = *G<u32>(r4 + 0xc);
                t22 = *G<u32>(r4 + 4);
                t24 = (u32)sub_12D45C(t22, t22 + ((t21 << 9) >> 9), *G<u32>(r4 + 8), (0x300 & (t21 >> 0xf)) | 1, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
                r1 = 0;
                r3 = 0;
                r0 = t24;
                r2 = 0;
                r14 = 0;
                goto L_206304;
            L_2061f8:
                t25 = *G<u32>(r4 + 0x14);
                t26 = *G<u32>(r4 + 0xc);
                t27 = *G<u32>(r4 + 0x10);
                t28 = ((u32)(u16)t27 < (u32)(u16)t26) || ((((u32)(u16)t27 >= (u32)(u16)t26) ? (t27 >> 0x10) : (t25 << 0x19)) < (t26 >> 0x10));
                t29 = ((t28 != 0) ? ((0 | ((t25 << 0x19) >> 0x1f)) | 4) : (0 | ((t25 << 0x19) >> 0x1f)));
                t30 = ((u32)(u16)t27 >= (u32)(u16)t26) && ((((u32)(u16)t27 >= (u32)(u16)t26) ? (t27 >> 0x10) : (t25 << 0x19)) >= (t26 >> 0x10));
                t31 = ((((t30 != 0) ? (t29 & 0xfffffffb) : t29) & 0xfffff8ff) | (0x700 & (t25 << 8))) & 0xffff8fff;
                t32 = ((0x3000000 & (t25 << 0x11)) | ((t31 | (r8 & (t25 << 9))) & 0xfcffffff)) & 0xfffeffff;
                t33 = ((((r9 & (t25 << 7)) | t32) & 0xfffffffd) | (r11 & (t25 >> 9))) & 0xffffffdf;
                *G<u32>(fr + 4) = t27 >> 0x10;
                *G<u32>(fr + 8) = (0x20 & (t25 >> 6)) | t33;
                *G<u32>(fr + 0) = (u32)(u16)t27;
                t34 = *G<u32>(r4 + 4);
                t36 = (u32)sub_12D43C(t34, (u32)(u16)t26, t26 >> 0x10, *G<u32>(r4 + 8), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
                r1 = 0;
                r0 = t36;
                r2 = 0;
                r3 = 0;
                r10 = r11 & (t25 >> 9);
                r14 = 0;
                goto L_206304;
            L_2062ac:
                t37 = *G<u32>(r4 + 0x10);
                r3 = t37;
                r0 = (t37 << 0x10) >> 0x10;
                if (((t37 << 0x10) >> 0x10) == 0) {
                    t38 = *G<u32>(r4 + 0x14);
                    r0 = (t38 << 0x10) >> 0x10;
                    if (((t38 << 0x10) >> 0x10) == 0) goto L_2062d0;
                }
                r0 = 4;
            L_2062d0:
                t39 = *G<u32>(r4 + 0x14);
                *G<u32>(fr + 0xc) = r0 | 8;
                *G<u32>(fr + 0) = (u32)(u16)r3;
                *G<u32>(fr + 4) = t39 >> 0x10;
                *G<u32>(fr + 8) = (u32)(u16)t39;
                t40 = *G<u32>(r4 + 4);
                t41 = *G<u32>(r4 + 8);
                t43 = (u32)sub_12D47C(t40, t41, *G<u32>(r4 + 0xc), r3 >> 0x10, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
                r1 = 0;
                r2 = 0;
                r0 = t43;
                r10 = fr + 4;
                r3 = 0;
                r14 = 0;
            L_206304:
                t44 = *G<u32>(r5 + 0x24);
                *G<u32>(r5 + 0x24) = t44 + 1;
                t45 = *G<u8>(r4 + 2);
                r0 = t44 + 1;
                r1 = t45;
                if (t45 == 1) goto L_206330;
                t46 = *G<u32>(r5 + 0x20);
                r1 = t46;
                if ((s32)t46 > (s32)r0) goto L_206118;
            }
        }
    }
    return r0;
L_206330:
    *G<u8>(r6 + 0x18) = r7;
    return r0;
}

// 0x20635c: machine-generated draft
// not decompiled yet: sub_1FFB70
GFUNC(0x20635c, u32, sub_20635C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f1{};
    u32 t1{}, t2{}, t3{};
    float t4{};
    t1 = *G<u32>(r0 + 0x34);
    r0 = r0 + 0x30;
    r4 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r0 + 8);
        r0 = t2;
        if ((t2 & 2) == 0) {
            if ((r0 & 1) != 0) goto L_2063b0;
            t3 = (u32)sub_1FFB70(r4);
            t4 = *G<float>(r4 + 0x10);
            r0 = t3;
            r14 = 0;
            f0 = (float)t3;
            f1 = t4;
            if ((float)t3 != t4) goto L_2063b0;
        }
    }
    return 0;
L_2063b0:
    return 1;
}

// 0x2063c8: machine-generated draft
EXTRA_RESULTS(0x2063c8, 2)
GFUNC(0x2063c8, u32, sub_2063C8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r12{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_206478{}, cnd_206498{};
    r3 = r0 | r1;
    r5 = ((((r0 | r1) & 3) == 0) ? 0x1010101 : r5);
    if (((r0 | r1) & 3) == 0) {
    L_2063e0:
        if (r2 >= 4) {
            t1 = *G<u32>(r0);
            t2 = *G<u32>(r1);
            r3 = t1;
            r0 = r0 + 4;
            r12 = t2;
            r1 = r1 + 4;
            r2 = r2 - 4;
            r4 = ((t1 - r5) & ~t1) & (r5 << 7);
            if (((((t1 - r5) & ~t1) & (r5 << 7)) == 0) && (t1 == t2)) goto L_2063e0;
            if ((((r3 & 0xff) - (r12 & 0xff)) | (r4 << 0x18)) != 0) return (xr.r1 = ((r3 & 0xff) - (r12 & 0xff)) | (r4 << 0x18), (r3 & 0xff) - (r12 & 0xff));
            r0 = (r3 & 0xff) - (r12 & 0xff);
            r1 = ((r3 & 0xff) - (r12 & 0xff)) | (r4 << 0x18);
            t3 = ((((r3 << 0x10) >> 0x10) - ((r12 << 0x10) >> 0x10)) | (r4 << 0x10)) != 0;
            if (t3 != 0) return (xr.r1 = (((r3 << 0x10) >> 0x10) - ((r12 << 0x10) >> 0x10)) | (r4 << 0x10), ((r3 << 0x10) >> 0x10) - ((r12 << 0x10) >> 0x10));
            r0 = ((r3 << 0x10) >> 0x10) - ((r12 << 0x10) >> 0x10);
            r1 = (((r3 << 0x10) >> 0x10) - ((r12 << 0x10) >> 0x10)) | (r4 << 0x10);
            t4 = (((((r3 & 0xffffff) - (r12 & 0xffffff)) | (r4 << 8)) == 0) ? (r3 >> 0x18) : ((r3 & 0xffffff) - (r12 & 0xffffff)));
            t5 = (((((r3 & 0xffffff) - (r12 & 0xffffff)) | (r4 << 8)) == 0) ? (t4 - (r12 >> 0x18)) : t4);
            return (xr.r1 = ((r3 & 0xffffff) - (r12 & 0xffffff)) | (r4 << 8), t5);
        }
    }
    if (r2 == 0) return (xr.r1 = r1, ((r2 == 0) ? 0 : r0));
    r0 = ((r2 == 0) ? 0 : r0);
L_206460:
    t6 = *G<u8>(r0);
    t7 = *G<u8>(r1);
    r3 = t6;
    r0 = r0 + 1;
    r12 = t7;
    r1 = r1 + 1;
    if (t6 != 0) {
        if (r3 == r12) {
            cnd_206478 = r2 == 1;
            r2 = r2 - 1;
            if (!(cnd_206478)) {
                t8 = *G<u8>(r0);
                t9 = *G<u8>(r1);
                r3 = t8;
                r0 = r0 + 1;
                r12 = t9;
                r1 = r1 + 1;
                if (t8 != 0) {
                    if (r3 == r12) {
                        cnd_206498 = r2 != 1;
                        r2 = r2 - 1;
                        if (cnd_206498) goto L_206460;
                    }
                }
            }
        }
    }
    return (xr.r1 = r1, r3 - r12);
}

// 0x206968: machine-generated draft
// not decompiled yet: sub_202F40
GFUNC(0x206968, u32, sub_206968, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f1{};
    u32 t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t6{}, t9{};
    float t10{}, t11{}, t30{}, t31{}, t32{}, t33{}, t4{}, t5{}, t7{}, t8{};
    bool cnd_2069ac{}, cnd_2069d4{}, cnd_206a50{}, cnd_206a90{};
    const Frame fr(40);   // 40 bytes of locals
    t2 = *G<u32>(*G<u32>(r0 + 4) + 0x10);
    if ((r1 & 2) != 0) { t3 = *G<u32>(t2 + 0x64); }
    r0 = (((r1 & 2) != 0) ? t3 : t2);
    r6 = t2;
    r8 = r1;
    if (!(((r1 & 2) == 0) || ((((r1 & 2) != 0) ? t3 : t2) == 0))) {
        t4 = *G<float>(r0 + 0x38);
        t5 = *G<float>(r0 + 0x48);
        r0 = r0 + 0x30;
        f0 = t4;
        f1 = t5;
        if (t5 > t4) goto L_206b0c;
    }
    if ((r8 & 4) != 0) { t6 = *G<u32>(r6 + 0x6c); }
    cnd_2069ac = ((r8 & 4) == 0) || ((((r8 & 4) != 0) ? t6 : r0) == 0);
    r0 = (((r8 & 4) != 0) ? t6 : r0);
    if (!(cnd_2069ac)) {
        t7 = *G<float>(r0 + 0x38);
        t8 = *G<float>(r0 + 0x48);
        r0 = r0 + 0x30;
        f0 = t7;
        f1 = t8;
        if (t8 > t7) goto L_206b0c;
    }
    if ((r8 & 8) != 0) { t9 = *G<u32>(r6 + 0x74); }
    cnd_2069d4 = ((r8 & 8) == 0) || ((((r8 & 8) != 0) ? t9 : r0) == 0);
    r0 = (((r8 & 8) != 0) ? t9 : r0);
    if (!(cnd_2069d4)) {
        t10 = *G<float>(r0 + 0x38);
        t11 = *G<float>(r0 + 0x48);
        r0 = r0 + 0x30;
        f0 = t10;
        f1 = t11;
        if (t11 > t10) goto L_206b0c;
    }
    if ((r8 & 0x20) != 0) {
        t12 = *G<u32>(r6 + 0x9c);
        r0 = t12;
        if (t12 != 0) {
            t13 = *G<u32>(r6 + 0x48);
            r0 = t13;
            if ((t13 & 0xf0000) != 0) goto L_206b0c;
            t14 = *G<u8>(r6 + 0x96);
            r0 = t14;
            r7 = 0;
            r9 = ((t14 > 0) ? 1 : r9);
            if (t14 > 0) {
            L_206a30:
                t15 = *G<u32>(r6 + 0x9c);
                t16 = *G<u32>(t15 + (r7 << 2));
                *G<u8>(fr + 0) = r9;
                *G<u32>(fr + 4) = fr + 0;
                t17 = *G<u32>(t16 + 0x224);
                r1 = t15;
                r4 = 0;
                r5 = t16;
                r0 = t17;
                if ((s32)t17 > (s32)0) {
                L_206a50:
                    t20 = (u32)sub_202F40(fr + 4, *G<u32>(*G<u32>(r5 + 0x22c) + (r4 << 2)));
                    t21 = *G<u32>(r5 + 0x224);
                    cnd_206a50 = (s32)t21 > (s32)(r4 + 1);
                    r0 = t21;
                    r1 = 0;
                    r14 = 0;
                    r4 = r4 + 1;
                    if (cnd_206a50) goto L_206a50;
                }
                t22 = (u32)(s32)*G<s8>(fr + 0);
                r0 = t22;
                if ((t22 ^ 1) != 0) {
                    t23 = *G<u32>(r6 + 0x48);
                    if ((t23 & 0x100) != 0) { *G<u32>(r6 + 0x48) = (((t23 & 0x100) != 0) ? (t23 & 0xfffffeff) : t23); }
                    r0 = (((t23 & 0x100) != 0) ? (t23 & 0xfffffeff) : t23);
                    goto L_206b0c;
                }
                t24 = *G<u8>(r6 + 0x96);
                cnd_206a90 = t24 > ((r7 + 1) & 0xff);
                r0 = t24;
                r1 = r7 + 1;
                r7 = (r7 + 1) & 0xff;
                if (cnd_206a90) goto L_206a30;
            }
        }
        t25 = *G<u32>(r6 + 0x48);
        r0 = t25;
        r1 = 0x30100;
        if ((t25 & 0x30100) != 0) goto L_206b0c;
    }
    if ((r8 & 0x10) != 0) { t26 = *G<u32>(r6 + 0x7c); }
    if (((r8 & 0x10) != 0) && ((((r8 & 0x10) != 0) ? t26 : r0) != 0)) { t27 = *G<u32>(r6 + 0x80); }
    t28 = ((((r8 & 0x10) != 0) && ((((r8 & 0x10) != 0) ? t26 : r0) != 0)) ? t27 : (((r8 & 0x10) != 0) ? t26 : r0));
    t29 = ((((r8 & 0x10) != 0) && ((((r8 & 0x10) != 0) ? t26 : r0) != 0)) ? (t28 == 0) : (((r8 & 0x10) == 0) || ((((r8 & 0x10) != 0) ? t26 : r0) == 0)));
    r0 = t28;
    if (t29 != 0) goto L_206b18;
    t30 = *G<float>(r0 + 0x40);
    r0 = r0 + 0x30;
    f0 = 0.0f;
    f1 = t30;
    if (0.0f <= t30) {
        t31 = *G<float>(r0 + 8);
        t32 = *G<float>(r0 + 0x18);
        f0 = t31;
        f1 = t32;
        if (t31 < t32) goto L_206b0c;
        goto L_206b18;
    }
    t33 = *G<float>(r0 + 8);
    f1 = t33;
    if (!(t33 > f0)) goto L_206b18;
L_206b0c:
    return 1;
L_206b18:
    return 0;
}

// 0x206b2c: machine-generated draft
// not decompiled yet: sub_11B0EC, sub_11BC40, sub_120860, sub_2057BC, sub_2057EC, sub_2058C8
GFUNC(0x206b2c, u32, sub_206B2C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t100{}, t101{}, t102{}, t103{}, t104{}, t105{}, t106{}, t107{}, t11{}, t110{}, t111{}, t112{}, t114{}, t115{}, t116{}, t119{}, t12{}, t120{}, t121{}, t123{}, t124{}, t125{}, t126{}, t127{}, t128{}, t13{}, t132{}, t133{}, t134{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t36{}, t37{}, t38{}, t4{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t62{}, t63{}, t65{}, t66{}, t67{}, t68{}, t7{}, t71{}, t72{}, t73{}, t74{}, t75{}, t76{}, t77{}, t78{}, t79{}, t8{}, t80{}, t81{}, t82{}, t83{}, t84{}, t85{}, t86{}, t87{}, t88{}, t89{}, t9{}, t92{}, t93{}, t94{}, t95{}, t96{}, t97{}, t98{}, t99{};
    float t135{}, t136{}, t137{}, t138{}, t139{}, t140{}, t141{}, t142{}, t143{}, t144{}, t145{}, t146{}, t147{}, t148{}, t149{}, t150{}, t151{}, t152{}, t153{}, t154{}, t155{}, t156{}, t157{}, t158{};
    bool cnd_206b80{}, cnd_206c08{}, cnd_206d8c{}, cnd_206d98{}, cnd_206e54{}, cnd_206e8c{}, cnd_206ea4{}, cnd_206eec{}, cnd_206f28{}, cnd_206f68{}, cnd_207064{}, cnd_207070{}, cnd_207104{}, cnd_207220{};
    const Frame fr(112);   // 112 bytes of locals
    t1 = *G<u32>(r0 + 0x10);
    *G<u32>(fr + 64) = t1;
    *G<u32>(fr + 68) = r1;
    *G<u32>(fr + 72) = r2;
    t2 = *G<u32>(fr + 0x48);
    r0 = t2;
    r5 = r1;
    r7 = t1;
    if ((t2 & 0x80000) != 0) {
        t3 = *G<u16>(r7 + 4);
        *G<u16>(r7 + 4) = t3 & 0xfffffffe;
        t4 = *G<u32>(r7 + 0xe0);
        r0 = t4;
        r6 = 0;
        r1 = t3 & 0xfffffffe;
        if (t4 != 0) {
            t5 = *G<u8>(r7 + 0xe4);
            r0 = t5;
            r4 = 0;
            r8 = (((s32)t5 > (s32)0) ? 0x2ef858 : r8);
            if ((s32)t5 > (s32)0) {
            L_206b80:
                t6 = *G<u32>(r7 + 0xe0);
                t7 = *G<u32>(r8);
                t8 = *G<u16>(t6 + (r4 << 1));
                t9 = *G<u32>(((t7 + 8) + ((t8 + (t8 << 3)) << 2)) + 8);
                t10 = *G<u32>(t9 + 0x48);
                if ((t10 & 0x1000) == 0) { t11 = (u32)HAND(Node_SetVisible(t9, (((t10 & 0x1000) == 0) ? r6 : t10))); }
                t12 = *G<u8>(r7 + 0xe4);
                cnd_206b80 = (s32)t12 > (s32)(r4 + 1);
                r0 = t12;
                r1 = (((t10 & 0x1000) == 0) ? r6 : t10);
                r4 = r4 + 1;
                if (cnd_206b80) goto L_206b80;
            }
        }
    }
    t13 = *G<u32>(fr + 0x48);
    *G<u32>(fr + 0x30) = (t13 & 0x20000) >> 0x11;
    r0 = (t13 & 0x20000) >> 0x11;
    r10 = 0;
    r2 = t13 & 0x20000;
    r1 = t13 & 0x40000;
    r9 = (t13 & 0x40000) >> 0x12;
    if ((t13 & 0x70) != 0) {
        t14 = *G<u32>(fr + 0x48);
        t15 = *G<u32>(fr + 0x48);
        t16 = *G<u32>(fr + 0x48);
        t17 = (((t15 & 0x20) != 0) ? ((((t14 & 0x10) != 0) ? 0x784 : r10) | 0x10) : (((t14 & 0x10) != 0) ? 0x784 : r10));
        r0 = t16;
        r10 = (((t16 & 0x40) != 0) ? (t17 | 0x20) : t17);
    }
    *G<u32>(r7 + 0x4c) = r5;
    t18 = *G<u32>(r5 + 0x94);
    *G<u32>(fr + 0x28) = (((s32)t18 <= (s32)0) ? 0 : (((s32)t18 > (s32)0) ? 8 : t18));
    *G<u32>(fr + 0xc) = 0;
    *G<u32>(fr + 0x1c) = 0;
    *G<u32>(fr + 0x20) = 0;
    t19 = *G<u32>(fr + 0x24);
    *G<u32>(fr + 0x18) = 0x2ef7f4;
    *G<u32>(fr + 0x24) = ((t19 & 0xc0000000) & 0x3fffffff) | 0x40000000;
    t20 = *G<u32>(r7 + 0x4c);
    t21 = *G<u32>(t20 + 0x20);
    t22 = ((t21 == 0) ? 0 : ((t21 != 0) ? ((t20 + 0x20) + t21) : (t20 + 0x20)));
    t23 = *G<u32>(t20 + 0x1c);
    t24 = ((t22 == 0) ? 0 : ((t22 != 0) ? (t22 + 0x1c) : r4)) + (t23 << 4);
    cnd_206c08 = ((t22 == 0) ? 0 : ((t22 != 0) ? (t22 + 0x1c) : r4)) == t24;
    r0 = t23;
    r1 = t20;
    r8 = 0;
    r2 = t21;
    r4 = ((t22 == 0) ? 0 : ((t22 != 0) ? (t22 + 0x1c) : r4));
    r6 = t24;
    if (!(cnd_206c08)) {
    L_206c84:
        t25 = *G<u32>(r4 + 0xc);
        *G<u32>(fr + 0) = r9;
        t27 = (u32)sub_2058C8(r7, ((t25 != 0) ? (t25 + (r4 + 0xc)) : t25), *G<u32>(fr + 0x28), r10, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
        t28 = *G<u32>(fr + 0x20);
        t29 = *G<u32>(fr + 0x1c);
        t30 = *G<u32>(fr + 0x24);
        r1 = t28 - t29;
        r0 = t30 & 0x3fffffff;
        r2 = fr + 0x18;
        r3 = t29;
        r14 = 0;
        r5 = t27;
        if ((s32)(t30 & 0x3fffffff) <= (s32)(u32)((s32)(t28 - t29) >> 2)) {
            t31 = (u32)sub_2057EC(r2, ((r0 == 0) ? 1 : ((r0 != 0) ? (r0 << 1) : r1)), 0, 0, f0, f1);
            r1 = 0;
            r0 = t31;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t31 == 0) goto L_206d04;
        }
        t32 = *G<u32>(fr + 0x20);
        if (t32 != 0) { *G<u32>(t32) = r5; }
        t33 = *G<u32>(fr + 0x20);
        *G<u32>(fr + 0x20) = t33 + 4;
        r0 = t33 + 4;
    L_206d04:
        if (r8 == 0) {
            r8 = 0x2f0b7c;
            if (r5 != 0) {
                t36 = vcallx(r5, 2, *G<u32>(*G<u32>(r5) + 8), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
                t138 = xr.s3;
                t137 = xr.s2;
                t136 = xr.s1;
                t135 = xr.s0;
                r0 = t36;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                f0 = t135;
                f1 = t136;
                f2 = t137;
                f3 = t138;
            L_206d28:
                if (r0 == r8) {
                    r8 = r5;
                    goto L_206d48;
                }
                t37 = *G<u32>(r0);
                r0 = t37;
                if (t37 != 0) goto L_206d28;
            }
            r8 = 0;
        }
    L_206d48:
        t38 = *G<u32>(r7 + 0x58);
        r0 = t38;
        if (t38 == 0) {
            r11 = 0x2f0b64;
            if (r5 != 0) {
                t41 = vcallx(r5, 2, *G<u32>(*G<u32>(r5) + 8), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
                t142 = xr.s3;
                t141 = xr.s2;
                t140 = xr.s1;
                t139 = xr.s0;
                r0 = t41;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                f0 = t139;
                f1 = t140;
                f2 = t141;
                f3 = t142;
            L_206d70:
                if (r0 == r11) goto L_206d88;
                t42 = *G<u32>(r0);
                r0 = t42;
                if (t42 != 0) goto L_206d70;
            }
            r5 = 0;
        L_206d88:
            *G<u32>(r7 + 0x58) = r5;
        }
        cnd_206d8c = (r4 + 0x10) != r6;
        r4 = r4 + 0x10;
        if (cnd_206d8c) goto L_206c84;
    }
    t43 = *G<u32>(r7 + 0x4c);
    t44 = *G<u32>(t43 + 0x98);
    t45 = ((t44 == 0) ? 0 : ((t44 != 0) ? ((t43 + 0x98) + t44) : (t43 + 0x98)));
    t46 = *G<u32>(t43 + 0x94);
    t47 = ((t45 == 0) ? 0 : ((t45 != 0) ? (t45 + 0x1c) : r4)) + (t46 << 4);
    t48 = ((((t45 == 0) ? 0 : ((t45 != 0) ? (t45 + 0x1c) : r4)) != t47) ? 0 : r10);
    cnd_206d98 = ((t45 == 0) ? 0 : ((t45 != 0) ? (t45 + 0x1c) : r4)) == t47;
    r0 = t46;
    r5 = 0;
    r1 = t43;
    r2 = t44;
    r4 = ((t45 == 0) ? 0 : ((t45 != 0) ? (t45 + 0x1c) : r4));
    r9 = t47;
    r10 = t48;
    if (!(cnd_206d98)) {
    L_206dd4:
        t49 = *G<u32>(r4 + 0xc);
        t50 = *G<u32>(fr + 0xc);
        *G<u32>(fr + 0) = r10;
        t51 = (u32)sub_2058C8(r7, ((t49 == 0) ? r10 : ((t49 != 0) ? (t49 + (r4 + 0xc)) : t49)), t50, 0, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
        t52 = *G<u32>(fr + 0x1c);
        t53 = *G<u32>(fr + 0x20);
        t54 = *G<u32>(fr + 0x24);
        r1 = t53 - t52;
        r0 = t54 & 0x3fffffff;
        r2 = fr + 0x18;
        r3 = t54;
        r14 = 0;
        r6 = t51;
        if ((s32)(t54 & 0x3fffffff) <= (s32)(u32)((s32)(t53 - t52) >> 2)) {
            t55 = (u32)sub_2057EC(r2, ((r0 == 0) ? 1 : ((r0 != 0) ? (r0 << 1) : r1)), 0, 0, f0, f1);
            r1 = 0;
            r0 = t55;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t55 == 0) goto L_206e54;
        }
        t56 = *G<u32>(fr + 0x20);
        if (t56 != 0) { *G<u32>(t56) = r6; }
        t57 = *G<u32>(fr + 0x20);
        *G<u32>(fr + 0x20) = t57 + 4;
        r0 = t57 + 4;
    L_206e54:
        cnd_206e54 = (r4 + 0x10) != r9;
        r4 = r4 + 0x10;
        r5 = r5 + 1;
        if (cnd_206e54) goto L_206dd4;
        if (r5 != 0) {
            t58 = *G<u32>(fr + 0x1c);
            t59 = *G<u32>(fr + 0x20);
            r9 = t58;
            r6 = t59;
            r5 = t58;
            if (t58 != t59) {
            L_206e80:
                r4 = r9;
                if (r9 != r6) {
                L_206e8c:
                    t60 = *G<u32>(r5);
                    t62 = (u32)sub_120860(t60, *G<u32>(r4), 0, 0, f0);
                    cnd_206e8c = (r4 + 4) != r6;
                    r0 = t62;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    r4 = r4 + 4;
                    if (cnd_206e8c) goto L_206e8c;
                }
                cnd_206ea4 = (r5 + 4) != r6;
                r5 = r5 + 4;
                if (cnd_206ea4) goto L_206e80;
            }
            t63 = (u32)sub_11BC40(r7, fr + 0x18, r2, r3, f0);
            r1 = 0;
            r0 = t63;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    *G<u32>(fr + 0x20) = *G<u32>(fr + 0x1c);
    t65 = *G<u32>(fr + 0x18);
    if (t65 != 0) { t66 = *G<u32>(fr + 0x1c); }
    r0 = ((t65 != 0) ? t66 : t65);
    if (!((t65 == 0) || (((t65 != 0) ? t66 : t65) == 0))) {
        t67 = *G<u32>(fr + 0x18);
        t68 = *G<u32>(fr + 0x1c);
        t71 = vcallx(t67, 3, t68, *G<u32>(*G<u32>(t67) + 0xc), r3, 0.0f, 0.0f, *G<u32>(fr + 0));
        t146 = xr.s3;
        t145 = xr.s2;
        t144 = xr.s1;
        t143 = xr.s0;
        r0 = t71;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t143;
        f1 = t144;
        f2 = t145;
        f3 = t146;
    }
    t72 = *G<u32>(r7 + 0x4c);
    t73 = *G<u32>(t72 + 0x50);
    t74 = ((t73 == 0) ? 0 : ((t73 != 0) ? ((t72 + 0x50) + t73) : (t72 + 0x50)));
    t75 = *G<u32>(t72 + 0x4c);
    t76 = ((t74 == 0) ? 0 : ((t74 != 0) ? (t74 + 0x1c) : r4)) + (t75 << 4);
    t77 = ((((t74 == 0) ? 0 : ((t74 != 0) ? (t74 + 0x1c) : r4)) != t76) ? 0x2ef960 : r6);
    t78 = ((((t74 == 0) ? 0 : ((t74 != 0) ? (t74 + 0x1c) : r4)) != t76) ? 0 : r9);
    cnd_206eec = ((t74 == 0) ? 0 : ((t74 != 0) ? (t74 + 0x1c) : r4)) == t76;
    r0 = t75;
    r1 = t72;
    r2 = t73;
    r4 = ((t74 == 0) ? 0 : ((t74 != 0) ? (t74 + 0x1c) : r4));
    r5 = t76;
    r6 = t77;
    r9 = t78;
    if (!(cnd_206eec)) {
    L_206f28:
        t79 = *G<u32>(r4 + 0xc);
        *G<u32>(fr + 0) = r9;
        t80 = (u32)sub_2058C8(r7, ((t79 == 0) ? r9 : ((t79 != 0) ? (t79 + (r4 + 0xc)) : t79)), 0, 0, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
        t81 = *G<u8>(r6);
        *G<u8>(r6) = t81 + 1;
        cnd_206f28 = (r4 + 0x10) != r5;
        r1 = 0;
        r0 = t81 + 1;
        r3 = 0;
        r2 = 0;
        r14 = 0;
        r4 = r4 + 0x10;
        if (cnd_206f28) goto L_206f28;
    }
    t82 = *G<u32>(r7 + 0x4c);
    t83 = *G<u32>(t82 + 0x48);
    t84 = ((t83 == 0) ? 0 : ((t83 != 0) ? ((t82 + 0x48) + t83) : (t82 + 0x48)));
    t85 = *G<u32>(t82 + 0x44);
    t86 = ((t84 == 0) ? 0 : ((t84 != 0) ? (t84 + 0x1c) : r6)) + (t85 << 4);
    t87 = ((((t84 == 0) ? 0 : ((t84 != 0) ? (t84 + 0x1c) : r6)) != t86) ? 0 : r10);
    cnd_206f68 = ((t84 == 0) ? 0 : ((t84 != 0) ? (t84 + 0x1c) : r6)) == t86;
    r0 = t85;
    r1 = t82;
    r2 = t83;
    r6 = ((t84 == 0) ? 0 : ((t84 != 0) ? (t84 + 0x1c) : r6));
    r11 = t86;
    r10 = t87;
    if (!(cnd_206f68)) {
    L_206fa0:
        t88 = *G<u32>(r6 + 0xc);
        *G<u32>(fr + 0) = r10;
        t89 = (u32)sub_2058C8(r7, ((t88 == 0) ? r10 : ((t88 != 0) ? (t88 + (r6 + 0xc)) : t88)), 0, 0, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
        r1 = 0;
        r0 = t89;
        r3 = 0;
        r2 = 0;
        r14 = 0;
        r5 = 0x2f0af0;
        r4 = t89;
        if (t89 != 0) {
            t92 = vcallx(r4, 2, *G<u32>(*G<u32>(r4) + 8), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
            t150 = xr.s3;
            t149 = xr.s2;
            t148 = xr.s1;
            t147 = xr.s0;
            r0 = t92;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t147;
            f1 = t148;
            f2 = t149;
            f3 = t150;
        L_206fe4:
            if (r0 == r5) goto L_206ffc;
            t93 = *G<u32>(r0);
            r0 = t93;
            if (t93 != 0) goto L_206fe4;
        }
        r4 = r10;
    L_206ffc:
        r9 = r7 + 0x78;
        if (r4 != 0) {
            t94 = *G<u32>(r9);
            r5 = t94;
            if (t94 != 0) {
                t95 = *G<u32>(r5);
                r0 = t95;
                if (t95 == r4) goto L_207064;
                t96 = *G<u32>(r5 + 4);
                r0 = t96;
                if (t96 != 0) {
                L_20702c:
                    t97 = *G<u32>(r0);
                    r1 = t97;
                    if (t97 == r4) goto L_207064;
                    t98 = *G<u32>(r0 + 4);
                    r5 = r0;
                    r0 = t98;
                    if (t98 != 0) goto L_20702c;
                }
            }
            t99 = (u32)sub_2057BC();
            if (t99 != 0) { *G<u32>(t99) = r4; }
            if (t99 != 0) { *G<u32>(t99 + 4) = r10; }
            if (r5 != 0) { *G<u32>(r5 + 4) = t99; }
            if (r5 == 0) { *G<u32>(r9) = t99; }
            r0 = t99;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    L_207064:
        cnd_207064 = (r6 + 0x10) != r11;
        r6 = r6 + 0x10;
        if (cnd_207064) goto L_206fa0;
    }
    t100 = *G<u32>(r7 + 0x4c);
    t101 = *G<u32>(t100 + 0x58);
    t102 = ((t101 == 0) ? 0 : ((t101 != 0) ? ((t100 + 0x58) + t101) : (t100 + 0x58)));
    t103 = *G<u32>(t100 + 0x54);
    t104 = ((t102 == 0) ? 0 : ((t102 != 0) ? (t102 + 0x1c) : r4)) + (t103 << 4);
    t105 = ((((t102 == 0) ? 0 : ((t102 != 0) ? (t102 + 0x1c) : r4)) != t104) ? 0 : r10);
    cnd_207070 = ((t102 == 0) ? 0 : ((t102 != 0) ? (t102 + 0x1c) : r4)) == t104;
    r1 = t100;
    r0 = t103;
    r2 = t101;
    r4 = ((t102 == 0) ? 0 : ((t102 != 0) ? (t102 + 0x1c) : r4));
    r9 = t104;
    r10 = t105;
    if (!(cnd_207070)) {
    L_2070a8:
        t106 = *G<u32>(r4 + 0xc);
        *G<u32>(fr + 0) = r10;
        t107 = (u32)sub_2058C8(r7, ((t106 == 0) ? r10 : ((t106 != 0) ? (t106 + (r4 + 0xc)) : t106)), 0, 0, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
        r1 = 0;
        r0 = t107;
        r3 = 0;
        r2 = 0;
        r14 = 0;
        r6 = 0x2f0af4;
        r5 = t107;
        if (t107 != 0) {
            t110 = vcallx(r5, 2, *G<u32>(*G<u32>(r5) + 8), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
            t154 = xr.s3;
            t153 = xr.s2;
            t152 = xr.s1;
            t151 = xr.s0;
            r0 = t110;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t151;
            f1 = t152;
            f2 = t153;
            f3 = t154;
        L_2070ec:
            if (r0 == r6) goto L_207104;
            t111 = *G<u32>(r0);
            r0 = t111;
            if (t111 != 0) goto L_2070ec;
        }
        r5 = r10;
    L_207104:
        t112 = *G<u32>(r7 + 0x48);
        *G<u32>(r7 + 0x48) = t112 | 0x10;
        *G<u32>(r7 + 0x88) = r5;
        cnd_207104 = (r4 + 0x10) != r9;
        r0 = t112 | 0x10;
        r4 = r4 + 0x10;
        if (cnd_207104) goto L_2070a8;
    }
    t114 = *G<u32>(*G<u32>(r7 + 0x4c) + 0x7c);
    r0 = t114;
    if (t114 != 0) {
        t115 = *G<u32>(r7 + 0x78);
        r0 = t115;
        if (t115 != 0) {
            t116 = *G<u32>(r0);
            r4 = t116;
            r5 = 0x2f0af0;
            if (t116 != 0) {
                t119 = vcallx(r4, 2, *G<u32>(*G<u32>(r4) + 8), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
                t158 = xr.s3;
                t157 = xr.s2;
                t156 = xr.s1;
                t155 = xr.s0;
                r0 = t119;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                f0 = t155;
                f1 = t156;
                f2 = t157;
                f3 = t158;
            L_20715c:
                if (r0 == r5) goto L_207174;
                t120 = *G<u32>(r0);
                r0 = t120;
                if (t120 != 0) goto L_20715c;
            }
            r4 = 0;
        L_207174:
            *G<u32>(r7 + 0x7c) = r4;
        }
    }
    if (r8 != 0) {
        t121 = *G<u32>(fr + 0x30);
        t123 = (u32)sub_11B0EC(r7, *G<u32>(r7 + 0x4c), r8, t121, f0, f1, 0, 0, f2, f3);
        r3 = 0;
        r1 = 0;
        r2 = 0;
        r0 = t123;
        r14 = 0;
    }
    t124 = *G<u32>(fr + 0x48);
    if ((t124 & 0x10000) != 0) { t125 = *G<u32>(r7 + 0x58); }
    r0 = (((t124 & 0x10000) != 0) ? t125 : t124);
    if (!(((t124 & 0x10000) == 0) || ((((t124 & 0x10000) != 0) ? t125 : t124) == 0))) {
        t126 = *G<u32>(r0 + 0x164);
        t127 = *G<u32>(r0 + 0x168);
        r0 = 0;
        r1 = t127;
        r2 = (u32)((s32)(t127 - t126) >> 2);
        if ((s32)(u32)((s32)(t127 - t126) >> 2) > (s32)0) {
            t128 = *G<u32>(0x2e27bc);
            r1 = t128 << 0x1e;
            r3 = (t128 << 0x1e) >> 6;
        L_2071d4:
            t132 = *G<u32>(*G<u32>(*G<u32>(*G<u32>(r7 + 0x58) + 0x164) + (r0 << 2)) + 0x50);
            r1 = t132;
            if (t132 != 0) {
                t133 = *G<u32>(r1 + 0x11c);
                r1 = r1 + 0x118;
                r4 = t133;
                r12 = (t133 << 0x19) >> 0x1d;
                if (((t133 << 0x19) >> 0x1d) == 4) {
                    *G<u32>(r1 + 4) = (r4 & 0xffffff8f) | 0x50;
                    t134 = *G<u32>(r1 + 0xc);
                    *G<u32>(r1 + 0xc) = (t134 & 0xfcffffff) | r3;
                    r4 = (r4 & 0xffffff8f) | 0x50;
                    r12 = (t134 & 0xfcffffff) | r3;
                }
            }
            cnd_207220 = (s32)(u32)(u16)(r0 + 1) < (s32)r2;
            r0 = (u32)(u16)(r0 + 1);
            if (cnd_207220) goto L_2071d4;
        }
    }
    return r0;
}

// 0x2072e0: machine-generated draft
// not decompiled yet: sub_11A784, sub_11AAD8, sub_11AEC0, sub_11C250, sub_11C6E8, sub_124108, sub_205AD4, sub_206364
GFUNC(0x2072e0, u32, sub_2072E0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t5{}, t6{}, t8{}, t9{};
    t1 = *G<u32>(r0 + 0x5a8);
    r4 = r0;
    r6 = r0 + 0x5a8;
    r7 = r1;
    r0 = t1;
    if ((t1 & 0x2000) == 0) {
        t2 = (u32)sub_11AAD8(r4);
        t5 = (u32)sub_11C250(r4 + 0x1a8, r4, 0, 0, *G<float>(*G<u32>(0x2ef744)), 0.0f);
        r0 = r4;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (r7 != 0) {
            t6 = *G<u32>(r4 + 0x5a8);
            r1 = (((t6 & 8) != 0) ? 1 : t6);
            if ((t6 & 8) != 0) goto L_207340;
        }
        r1 = 0;
    L_207340:
        *G<u32>(r6) = *G<u32>(r0 + 0x5a8) & 0xfffffe7f;
        t8 = *G<u8>(r0 + 0x59d);
        r2 = t8;
        r8 = 0;
        if (t8 != 0) {
            if (r2 == 1) goto L_20738c;
            if (r2 == 2) goto L_2073dc;
            if (r2 != 3) goto L_207414;
            goto L_2073f0;
        }
        t9 = (u32)sub_11A784(r0, r1);
        r0 = t9;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_207414;
    L_20738c:
        t10 = *G<u32>(r4 + 0x40);
        r0 = t10;
        r5 = r4;
        r7 = r1;
        if (t10 != 0) {
            t11 = (u32)sub_206364(r0);
            r0 = t11;
            r14 = 0;
            if (t11 != 0) goto L_207414;
        }
        *G<u8>(r5 + 0x59d) = 2;
        r0 = 2;
        if (r7 == 0) goto L_207414;
        t12 = (u32)sub_205AD4(r5, 2, 1, r3, f0, f1, 0, 0, f2, f3);
        r2 = 0;
        r1 = 0;
        r0 = t12;
        r3 = 0;
        r14 = 0;
        goto L_207414;
    L_2073dc:
        t13 = (u32)sub_11AEC0(r0, r1, 0, 0, f0, f1, 0, 0, f2, f3);
        r0 = t13;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_207414;
    L_2073f0:
        t14 = *G<u32>(r4 + 0x68);
        r0 = t14;
        r5 = r4;
        if (t14 != 0) {
            t15 = (u32)sub_206364(r0);
            r0 = t15;
            r14 = 0;
            if (t15 != 0) goto L_207414;
        }
        *G<u8>(r5 + 0x59d) = r8;
    L_207414:
        t16 = *G<u32>(r4 + 0x370);
        if (t16 != 0) { t17 = *G<u32>(r4 + 0x374); }
        r0 = ((t16 != 0) ? t17 : t16);
        r5 = r4 + 0x364;
        if (!((t16 == 0) || (((t16 != 0) ? t17 : t16) == 0))) {
            t18 = (u32)sub_124108(r5 + 0x24, 0, 0, 0, f0, f1, 0, 0, f2, f3);
            t19 = (u32)sub_11C6E8(r5 + 4, 0, 0, 0);
            r0 = t19;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t20 = *G<u8>(r4 + 0x4a3);
        r0 = t20;
        if (t20 != 0) {
            t21 = *G<u32>(r4 + 0x5a8);
            *G<u32>(r6) = t21 | 0x20000;
            *G<u8>(r4 + 0x4a3) = r8;
            r0 = t21 | 0x20000;
        }
    }
    return r0;
}

// 0x207464: machine-generated draft
// not decompiled yet: sub_11C180, sub_11C190, sub_120834, sub_123768, sub_12378C, sub_1237AC, sub_205174, sub_2051A4
GFUNC(0x207464, u32, sub_207464, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t16{}, t17{}, t2{}, t3{}, t4{}, t5{}, t6{}, t9{};
    bool cnd_20754c{};
    const Frame fr(112);   // 112 bytes of locals
    t1 = *G<u32>(r0 + 4);
    t2 = *G<u32>(t1 + 0x34);
    r0 = t1;
    r5 = t1;
    r7 = r1;
    r4 = t2;
    if (t2 != 0) {
        t3 = (u32)sub_12378C(r5 + 0x10, r4, 0, 0, f0, f1, 0, 0, f2, f3);
        t4 = (u32)sub_2051A4(r5 + 0x10, r4, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t5 = (u32)sub_205174(r5 + 0x30, 0);
        r1 = 0;
        r0 = t5;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t6 = *G<u8>(r5 + 0x148);
    *G<u32>(fr + 4) = *G<u32>(0x2d1ec0);
    *G<u8>(fr + 4) = t6;
    t9 = (u32)sub_11C180(*G<u32>(0x2ef830), r7, 0, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(fr + 0) = t9;
    t10 = (u32)sub_120834(fr + 8, 0x40, 0x3f, 0x2d1f54, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    r1 = 0;
    r0 = t10;
    r8 = 0x2ef830;
    r6 = ((t6 == 1) ? 1 : 2);
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r7 = 0;
    r4 = 0;
    r9 = (((s32)((t6 == 1) ? 1 : 2) > (s32)0) ? (fr + 4) : r9);
    r10 = (((s32)((t6 == 1) ? 1 : 2) > (s32)0) ? (fr + 0x48) : r10);
    if ((s32)((t6 == 1) ? 1 : 2) > (s32)0) {
    L_20750c:
        *G<u32>(fr + 0x48) = r7;
        *G<u32>(fr + 0) = r10;
        t11 = *G<u8>(r9 + r4);
        t12 = *G<u32>(r5 + 0x140);
        t14 = (u32)sub_11C190(*G<u32>(r8), t12, t11, fr + 8, f0, 0.0f, *G<u32>(fr + 0));
        r2 = 0;
        r1 = t14;
        r0 = t14;
        r3 = 0;
        r14 = 0;
        if (t14 != 0) {
            t16 = (u32)sub_1237AC(r5 + 0x10, r1, *G<u32>(fr + 0x48), 0, f0, f1);
            r2 = 0;
            r0 = t16;
            r1 = 0;
            r3 = 0;
            r14 = 0;
            r4 = t16;
            goto L_20755c;
        }
        cnd_20754c = (s32)(r4 + 1) < (s32)r6;
        r4 = r4 + 1;
        if (cnd_20754c) goto L_20750c;
    }
    r4 = r7;
L_20755c:
    t17 = (u32)sub_205174(r5 + 0x30, r4);
    return sub_123768(r5 + 0x10, r4, 0, 0, f0, f1, 0, 0, f2, f3);
}

// 0x2075ec: machine-generated draft
// not decompiled yet: sub_1310B4, sub_1FFE9C, sub_1FFFE8
GFUNC(0x2075ec, u32, sub_2075EC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t7{}, t8{};
    t1 = *G<u32>(r0 + 0x168);
    r4 = r0;
    r5 = r1;
    r7 = 0;
    r0 = t1;
    if (t1 == 0) goto L_207630;
L_207608:
    t2 = *G<u32>(r4 + 0x168);
    t3 = *G<u32>(r4 + 0x170);
    r1 = t2;
    r6 = t3;
    r0 = r4;
    if (r5 == 0) goto L_207670;
    t4 = (u32)sub_1FFE9C(r0, r1, 0, r3);
    r0 = t4;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_207684;
L_207630:
    r0 = ((r5 == 0) ? 0 : r0);
    if (r5 == 0) goto L_2076a4;
    t5 = (u32)sub_1FFFE8(r4, 4);
    *G<u32>(t5 + 0xc) = *G<u32>(r4 + 0x180);
    *G<u8>(t5 + 4) = r7;
    t7 = *G<u32>(r4 + 0x16c);
    if (t7 == 0) { *G<u32>(r4 + 0x168) = t5; }
    if (t7 != 0) { *G<u32>(t7) = t5; }
    *G<u32>(r4 + 0x16c) = t5;
    *G<u32>(t5) = r7;
    r1 = t7;
    r0 = t5;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_207608;
L_207670:
    t8 = (u32)sub_1310B4(r0, r1, 0, r3);
    r0 = t8;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t8 == 0) goto L_2076a4;
L_207684:
    *G<u32>(*G<u32>(r4 + 0x168) + 8) = r6;
    *G<u32>(r4 + 0x170) = *G<u32>(r4 + 0x170) + 1;
    *G<u32>(r4 + 0x168) = r7;
    *G<u32>(r4 + 0x16c) = r7;
    r0 = r6;
L_2076a4:
    return r0;
}

// 0x208b74: machine-generated draft
// not decompiled yet: sub_128570
GFUNC(0x208b74, u32, sub_208B74, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{};
    t1 = *G<u32>(r0 + 4);
    r4 = r0;
    r1 = t1;
    r0 = os_tls();
    if (os_tls() != t1) {
        t2 = (u32)sub_128570(r4, 0, r2);
        if (t2 != 0) { *G<u32>(r4 + 4) = ((t2 != 0) ? os_tls() : t2); }
        r0 = ((t2 != 0) ? os_tls() : t2);
        r1 = 0;
        r14 = 0;
        if (t2 == 0) goto L_208bb4;
    }
    *G<u32>(r4 + 8) = *G<u32>(r4 + 8) + 1;
    r0 = 1;
L_208bb4:
    return r0;
}

// 0x209060: machine-generated draft
// not decompiled yet: sub_1285A0
GFUNC(0x209060, u32, sub_209060, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{};
    t1 = *G<u32>(r0 + 4);
    r4 = r0;
    r1 = t1;
    r0 = os_tls();
    if (os_tls() != t1) {
        t2 = (u32)sub_1285A0(r4, 0, 0, r3);
        *G<u32>(r4 + 4) = os_tls();
        r0 = os_tls();
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t3 = *G<u32>(r4 + 8);
    *G<u32>(r4 + 8) = t3 + 1;
    return t3 + 1;
}

// 0x2096b0: machine-generated draft
// not decompiled yet: sub_10EA78, sub_1FAB28, sub_1FB164, sub_1FCA48, sub_2054A8, sub_205530, sub_205580, sub_205640, sub_205664, sub_2056E0, sub_209970
GFUNC(0x2096b0, u32, sub_2096B0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r12{}, r14{};
    float f1{}, f2{}, f3{}, f16{};
    u32 t1{}, t10{}, t15{}, t17{}, t2{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t39{}, t4{}, t40{}, t41{}, t42{}, t44{}, t46{}, t47{}, t5{}, t52{}, t54{}, t55{}, t62{}, t64{}, t7{}, t9{};
    float t11{}, t12{}, t13{}, t14{}, t19{}, t48{}, t50{}, t56{}, t57{}, t58{}, t59{}, t60{}, t61{}, t66{};
    bool cnd_209700{}, cnd_209940{};
    const Frame fr(96);   // 96 bytes of locals
    t1 = (u32)sub_10EA78(r0, 0, 0, 0, f0);
    t2 = *G<u8>(r0 + 0x12c);
    r4 = r0;
    f16 = f0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t2;
    if ((t2 & 1) == 0) goto L_20979c;
    t3 = *G<u8>(r4 + 0x12d);
    r0 = t3;
    r6 = 0;
    if (t3 == 1) goto L_2097a4;
    if (r0 == 2) { *G<u8>(r4 + 0x12d) = ((r0 == 2) ? 3 : r0); }
    cnd_209700 = r0 == 2;
    r0 = ((r0 == 2) ? 3 : r0);
    if (cnd_209700) goto L_20979c;
    if (r0 != 3) goto L_20979c;
    t4 = *G<u32>(r4 + 0xa4);
    r0 = t4;
    if (t4 == 0) goto L_20995c;
    t5 = (u32)sub_2056E0(r0);
    r0 = t5;
    r1 = 0;
    r14 = 0;
    if (t5 == 0) goto L_20995c;
    t7 = (u32)sub_205664(fr + 8, *G<u32>(r4 + 0xa4), 1);
    t9 = (u32)sub_205640(fr + 0, *G<u32>(r4 + 0xa4), 1);
    t10 = *G<u32>(r4 + 0xa4);
    t11 = *G<float>(fr + 0);
    t12 = *G<float>(fr + 4);
    t13 = *G<float>(t10 + 0x4ec);
    t14 = *G<float>(t10 + 0x4f0);
    *G<float>(fr + 0x18) = t11 + t13;
    *G<float>(fr + 0x1c) = t12 + t14;
    t15 = *G<u32>(r4 + 0xa0);
    r1 = 0;
    r2 = 0;
    r0 = t15;
    r3 = 0;
    r14 = 0;
    f0 = t11 + t13;
    f1 = t12 + t14;
    f2 = t13;
    f3 = t14;
    if (t15 == 0) goto L_20979c;
    t17 = (u32)sub_205580(*G<u32>(r0), fr + 8);
    t19 = xr.s0;
    r0 = *G<u32>(*G<u32>(r4 + 0xa0));
    r1 = fr + 0x18;
    r2 = 0;
    r14 = 0;
    f0 = t19;
L_209798:
    t22 = (u32)sub_205530(r0, r1);
    r0 = t22;
    r1 = 0;
    r2 = 0;
    r14 = 0;
L_20979c:
    return r0;
L_2097a4:
    t23 = *G<u32>(r4 + 0xa4);
    r0 = t23;
    if (t23 != 0) {
        t24 = (u32)HAND(Tween_Step(r4 + 0xdc, f0));
        r0 = t24;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t24 != 0) goto L_209864;
        t25 = *G<u32>(r4 + 0xa4);
        t26 = *G<u32>(t25 + 0x4dc);
        t27 = *G<u8>(t25 + 0x4f4);
        r0 = 0;
        r2 = t26;
        r3 = t27;
    L_2097d4:
        t28 = *G<u32>(r4 + (r0 << 3));
        r1 = t28;
        if (t28 == 0) goto L_209940;
        t29 = *G<u32>(r1 + 0xc);
        r12 = t29;
        if (t29 != r2) goto L_209940;
        t30 = *G<u8>(r1 + 0x4f4);
        r1 = t30;
        if (t30 != r3) goto L_209940;
        r5 = r4 + (r0 << 3);
        if ((r4 + (r0 << 3)) == 0) goto L_20994c;
        t31 = *G<u32>(r4 + 0xa0);
        r0 = t31;
        if (t31 != 0) {
            t32 = *G<u32>(r0);
            t33 = *G<u32>(r5);
            r2 = t32;
            r1 = t33;
            if (t32 != t33) {
                t34 = (u32)(s32)*G<s8>(r0 + 5);
                t35 = (u32)sub_2054A8(r2, t34);
                t36 = xr.r1;
                r1 = t36;
                r0 = t35;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
        }
        t37 = *G<u8>(r4 + 0x12c);
        t39 = (u32)sub_2054A8(*G<u32>(r5), t37 & 1);
        t40 = xr.r1;
        *G<u32>(r4 + 0xa0) = r5;
        t41 = *G<u32>(r5);
        r1 = t40;
        r0 = t41;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t41 != 0) {
            t42 = (u32)sub_209970(r0, 0, 0, r3, 0.0f, -1.0f, 0, 0, f2, f3);
            r2 = 0;
            r1 = 0;
            r0 = t42;
            r3 = 0;
            r14 = 0;
        }
        *G<u8>(r4 + 0x12d) = 2;
        r0 = 2;
    L_209864:
        t44 = (u32)sub_205664(fr + 0x30, *G<u32>(r4 + 0xa4), 1);
        t46 = (u32)sub_205640(fr + 8, *G<u32>(r4 + 0xa4), 1);
        t47 = *G<u32>(r4 + 0xa4);
        t48 = *G<float>(fr + 8);
        *G<float>(fr + 8) = t48 + *G<float>(t47 + 0x4ec);
        t50 = *G<float>(t47 + 0x4f0);
        *G<float>(fr + 0xc) = *G<float>(fr + 0xc) + t50;
        t52 = (u32)sub_1FB164(fr + 0x24, fr + 0x30, r4 + 0x104);
        t54 = (u32)sub_1FAB28(fr + 0x18, fr + 0x24, 0, 0, *G<float>(r4 + 0x100));
        t55 = (u32)sub_1FCA48(fr + 0x3c, r4 + 0x104, fr + 0x18);
        t56 = *G<float>(r4 + 0x110);
        t57 = *G<float>(fr + 8);
        t58 = *G<float>(r4 + 0x114);
        t59 = *G<float>(fr + 0xc);
        t60 = *G<float>(r4 + 0x100);
        t61 = *G<float>(r4 + 0x114);
        *G<float>(fr + 0x48) = t56 + ((t57 - t56) * t60);
        *G<float>(fr + 0x4c) = t61 + ((t59 - t58) * t60);
        t62 = *G<u32>(r4 + 0xa0);
        r1 = 0;
        r2 = 0;
        r0 = t62;
        r3 = 0;
        r14 = 0;
        f0 = t61 + ((t59 - t58) * t60);
        f1 = t56 + ((t57 - t56) * t60);
        f3 = t56;
        f2 = t61;
        if (t62 == 0) goto L_20979c;
        t64 = (u32)sub_205580(*G<u32>(r0), fr + 0x3c);
        t66 = xr.s0;
        r0 = *G<u32>(*G<u32>(r4 + 0xa0));
        r1 = fr + 0x48;
        r2 = 0;
        r14 = 0;
        f0 = t66;
        goto L_209798;
    L_209940:
        cnd_209940 = (s32)(r0 + 1) < (s32)0x14;
        r0 = r0 + 1;
        if (cnd_209940) goto L_2097d4;
    }
L_20994c:
    *G<u32>(r4 + 0xa0) = r6;
    *G<u8>(r4 + 0x12d) = r6;
    return r0;
L_20995c:
    *G<u8>(r4 + 0x12d) = r6;
    return r0;
}

// 0x2096d8: machine-generated draft
// not decompiled yet: sub_1FAB28, sub_1FB164, sub_1FCA48, sub_2054A8, sub_205530, sub_205580, sub_205640, sub_205664, sub_2056E0, sub_209970
GFUNC(0x2096d8, u32, sub_2096D8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r12{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t14{}, t16{}, t2{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t38{}, t39{}, t4{}, t40{}, t41{}, t43{}, t45{}, t46{}, t51{}, t53{}, t54{}, t6{}, t61{}, t63{}, t8{}, t9{};
    float t10{}, t11{}, t12{}, t13{}, t18{}, t47{}, t49{}, t55{}, t56{}, t57{}, t58{}, t59{}, t60{}, t65{};
    bool cnd_209700{}, cnd_209940{};
    const Frame fr(96);   // 96 bytes of locals
    t1 = *G<u8>(r0 + 0x12c);
    r4 = r0;
    r0 = t1;
    if ((t1 & 1) == 0) goto L_20979c;
    t2 = *G<u8>(r4 + 0x12d);
    r0 = t2;
    r6 = 0;
    if (t2 == 1) goto L_2097a4;
    if (r0 == 2) { *G<u8>(r4 + 0x12d) = ((r0 == 2) ? 3 : r0); }
    cnd_209700 = r0 == 2;
    r0 = ((r0 == 2) ? 3 : r0);
    if (cnd_209700) goto L_20979c;
    if (r0 != 3) goto L_20979c;
    t3 = *G<u32>(r4 + 0xa4);
    r0 = t3;
    if (t3 == 0) goto L_20995c;
    t4 = (u32)sub_2056E0(r0);
    r0 = t4;
    r1 = 0;
    r14 = 0;
    if (t4 == 0) goto L_20995c;
    t6 = (u32)sub_205664(fr + 8, *G<u32>(r4 + 0xa4), 1);
    t8 = (u32)sub_205640(fr + 0, *G<u32>(r4 + 0xa4), 1);
    t9 = *G<u32>(r4 + 0xa4);
    t10 = *G<float>(fr + 0);
    t11 = *G<float>(fr + 4);
    t12 = *G<float>(t9 + 0x4ec);
    t13 = *G<float>(t9 + 0x4f0);
    *G<float>(fr + 0x18) = t10 + t12;
    *G<float>(fr + 0x1c) = t11 + t13;
    t14 = *G<u32>(r4 + 0xa0);
    r1 = 0;
    r2 = 0;
    r0 = t14;
    r3 = 0;
    r14 = 0;
    f0 = t10 + t12;
    f1 = t11 + t13;
    f2 = t12;
    f3 = t13;
    if (t14 == 0) goto L_20979c;
    t16 = (u32)sub_205580(*G<u32>(r0), fr + 8);
    t18 = xr.s0;
    r0 = *G<u32>(*G<u32>(r4 + 0xa0));
    r1 = fr + 0x18;
    r2 = 0;
    r14 = 0;
    f0 = t18;
L_209798:
    t21 = (u32)sub_205530(r0, r1);
    r0 = t21;
    r1 = 0;
    r2 = 0;
    r14 = 0;
L_20979c:
    return r0;
L_2097a4:
    t22 = *G<u32>(r4 + 0xa4);
    r0 = t22;
    if (t22 != 0) {
        t23 = (u32)HAND(Tween_Step(r4 + 0xdc, f0));
        r0 = t23;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t23 != 0) goto L_209864;
        t24 = *G<u32>(r4 + 0xa4);
        t25 = *G<u32>(t24 + 0x4dc);
        t26 = *G<u8>(t24 + 0x4f4);
        r0 = 0;
        r2 = t25;
        r3 = t26;
    L_2097d4:
        t27 = *G<u32>(r4 + (r0 << 3));
        r1 = t27;
        if (t27 == 0) goto L_209940;
        t28 = *G<u32>(r1 + 0xc);
        r12 = t28;
        if (t28 != r2) goto L_209940;
        t29 = *G<u8>(r1 + 0x4f4);
        r1 = t29;
        if (t29 != r3) goto L_209940;
        r5 = r4 + (r0 << 3);
        if ((r4 + (r0 << 3)) == 0) goto L_20994c;
        t30 = *G<u32>(r4 + 0xa0);
        r0 = t30;
        if (t30 != 0) {
            t31 = *G<u32>(r0);
            t32 = *G<u32>(r5);
            r2 = t31;
            r1 = t32;
            if (t31 != t32) {
                t33 = (u32)(s32)*G<s8>(r0 + 5);
                t34 = (u32)sub_2054A8(r2, t33);
                t35 = xr.r1;
                r1 = t35;
                r0 = t34;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
        }
        t36 = *G<u8>(r4 + 0x12c);
        t38 = (u32)sub_2054A8(*G<u32>(r5), t36 & 1);
        t39 = xr.r1;
        *G<u32>(r4 + 0xa0) = r5;
        t40 = *G<u32>(r5);
        r1 = t39;
        r0 = t40;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t40 != 0) {
            t41 = (u32)sub_209970(r0, 0, 0, r3, 0.0f, -1.0f, 0, 0, f2, f3);
            r2 = 0;
            r1 = 0;
            r0 = t41;
            r3 = 0;
            r14 = 0;
        }
        *G<u8>(r4 + 0x12d) = 2;
        r0 = 2;
    L_209864:
        t43 = (u32)sub_205664(fr + 0x30, *G<u32>(r4 + 0xa4), 1);
        t45 = (u32)sub_205640(fr + 8, *G<u32>(r4 + 0xa4), 1);
        t46 = *G<u32>(r4 + 0xa4);
        t47 = *G<float>(fr + 8);
        *G<float>(fr + 8) = t47 + *G<float>(t46 + 0x4ec);
        t49 = *G<float>(t46 + 0x4f0);
        *G<float>(fr + 0xc) = *G<float>(fr + 0xc) + t49;
        t51 = (u32)sub_1FB164(fr + 0x24, fr + 0x30, r4 + 0x104);
        t53 = (u32)sub_1FAB28(fr + 0x18, fr + 0x24, 0, 0, *G<float>(r4 + 0x100));
        t54 = (u32)sub_1FCA48(fr + 0x3c, r4 + 0x104, fr + 0x18);
        t55 = *G<float>(r4 + 0x110);
        t56 = *G<float>(fr + 8);
        t57 = *G<float>(r4 + 0x114);
        t58 = *G<float>(fr + 0xc);
        t59 = *G<float>(r4 + 0x100);
        t60 = *G<float>(r4 + 0x114);
        *G<float>(fr + 0x48) = t55 + ((t56 - t55) * t59);
        *G<float>(fr + 0x4c) = t60 + ((t58 - t57) * t59);
        t61 = *G<u32>(r4 + 0xa0);
        r1 = 0;
        r2 = 0;
        r0 = t61;
        r3 = 0;
        r14 = 0;
        f0 = t60 + ((t58 - t57) * t59);
        f1 = t55 + ((t56 - t55) * t59);
        f3 = t55;
        f2 = t60;
        if (t61 == 0) goto L_20979c;
        t63 = (u32)sub_205580(*G<u32>(r0), fr + 0x3c);
        t65 = xr.s0;
        r0 = *G<u32>(*G<u32>(r4 + 0xa0));
        r1 = fr + 0x48;
        r2 = 0;
        r14 = 0;
        f0 = t65;
        goto L_209798;
    L_209940:
        cnd_209940 = (s32)(r0 + 1) < (s32)0x14;
        r0 = r0 + 1;
        if (cnd_209940) goto L_2097d4;
    }
L_20994c:
    *G<u32>(r4 + 0xa0) = r6;
    *G<u8>(r4 + 0x12d) = r6;
    return r0;
L_20995c:
    *G<u8>(r4 + 0x12d) = r6;
    return r0;
}

// 0x209970: machine-generated draft
// not decompiled yet: sub_126B98, sub_126D7C, sub_127F08, sub_127FCC, sub_127FF4, sub_12B420, sub_201CA0, sub_201DCC, sub_201E08, sub_20206C, sub_205BE8
GFUNC(0x209970, u32, sub_209970, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r12{}, r14{};
    float f16{}, f17{};
    u32 t1{}, t11{}, t12{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t21{}, t23{}, t25{}, t26{}, t27{}, t28{}, t3{}, t30{}, t31{}, t32{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t47{}, t48{}, t49{}, t5{}, t50{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t8{}, t9{};
    bool cnd_209c88{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = *G<u32>(r0 + 0x5a8);
    r5 = r0;
    r6 = r1;
    r8 = r2;
    f17 = f0;
    f16 = f1;
    r0 = t1;
    if ((t1 & 4) == 0) {
        if ((r6 == 0) || (r6 == 1)) goto L_209ca8;
        if ((r6 == 2) || (r6 == 5)) goto L_209ca8;
        if (r6 == 6) goto L_209ca8;
    }
    r9 = 0;
    if ((r0 & 0x10000) != 0) {
        t2 = *G<u8>(r5 + 0x59e);
        r0 = t2;
        if (t2 < 0xa) {
            if (r0 != r6) {
                t3 = *G<u8>((r5 + ((r0 + (r0 << 2)) << 3)) + 0x38);
                if (t3 != 0) { t4 = *G<u32>((r5 + ((r0 + (r0 << 2)) << 3)) + 0x18); }
                r4 = r5 + ((r0 + (r0 << 2)) << 3);
                r0 = ((t3 != 0) ? t4 : t3);
                if (!((t3 == 0) || (((t3 != 0) ? t4 : t3) == 0))) {
                    t5 = *G<u32>(r0 + 8);
                    r1 = t5;
                    if ((t5 & 8) != 0) {
                        t6 = (u32)sub_127F08(r0, 0, 0, 0, f0);
                        t8 = (u32)sub_20206C(*G<u32>(r4 + 0x18));
                        *G<u8>(r4 + 0x39) = r9;
                        t9 = *G<u32>(r5 + 8);
                        r0 = t8;
                        r14 = 0;
                        r1 = t9;
                        if (t9 != 0) {
                            t11 = (u32)sub_205BE8(*G<u32>(r4 + 0x18), r1, 0, r3, f0, f1, 0, 0, f2, f3);
                            r0 = t11;
                            r1 = 0;
                            r2 = 0;
                            r3 = 0;
                            r14 = 0;
                        } else {
                            t12 = *G<u32>(r5 + 0x498);
                            t14 = (u32)sub_205BE8(*G<u32>(r4 + 0x18), t12, 0, r3, f0, f1, 0, 0, f2, f3);
                            r1 = 0;
                            r0 = t14;
                            r2 = 0;
                            r3 = 0;
                            r14 = 0;
                        }
                    }
                }
            }
        }
    }
    t15 = *G<u8>((r5 + ((r6 + (r6 << 2)) << 3)) + 0x38);
    r0 = t15;
    r4 = r5 + ((r6 + (r6 << 2)) << 3);
    if (t15 != 0) {
        t16 = *G<u32>(r4 + 0x18);
        r0 = t16;
        r10 = 1;
        if (t16 != 0) {
            t17 = *G<u32>(r0 + 8);
            r1 = t17;
            if ((t17 & 8) == 0) {
                t18 = *G<u32>(r5 + 8);
                r1 = t18;
                if (t18 != 0) {
                    t19 = (u32)sub_201E08(r0, r1, 0, r3, f0, f1, 0, 0, f2, f3);
                    r0 = t19;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                } else {
                    t21 = (u32)sub_201E08(r0, *G<u32>(r5 + 0x498), 0, r3, f0, f1, 0, 0, f2, f3);
                    r1 = 0;
                    r0 = t21;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                }
            }
            t23 = (u32)sub_127FF4(*G<u32>(r4 + 0x18), 0, 0, 0, f17);
            t25 = (u32)sub_127FCC(*G<u32>(r4 + 0x18));
            if (r8 != 0) { t26 = *G<u32>(r4 + 0x18); }
            if (r8 != 0) { t27 = (u32)sub_20206C(((r8 != 0) ? t26 : t25)); }
            *G<float>(r4 + 0x3c) = f16;
            if (((f2u(f16) + 0x40000000) + 0x800000) != 0) { *G<u8>(r4 + 0x39) = r10; }
            if (((f2u(f16) + 0x40000000) + 0x800000) == 0) { *G<u8>(r4 + 0x39) = r9; }
            f0 = f17;
            r0 = f2u(f16);
            r14 = 0;
            r1 = f2u(f16) + 0x40800000;
        }
        t28 = *G<u32>(r4 + 0x1c);
        r1 = t28;
        if (t28 != 0) {
            t30 = (u32)sub_12B420(*G<u32>(0x2efa88), r1, r2, 0, f0, f1, 0, 0, f2, f3);
            t31 = xr.r1;
            r0 = t30;
            r1 = t31;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t32 = *G<u8>(r4 + 0x35);
        r0 = t32;
        if (t32 != 0) {
            *G<u8>(fr + 0) = *G<u8>(r4 + 0x20);
            *G<u8>(fr + 1) = *G<u8>(r4 + 0x21);
            *G<u8>(fr + 2) = *G<u8>(r4 + 0x22);
            *G<u8>(fr + 3) = *G<u8>(r4 + 0x23);
            t37 = (u32)sub_126B98(r5, fr + 0, 0, r3, f0, f1, 0, 0, f2, f3);
            t38 = xr.r1;
            r2 = 0;
            r1 = t38;
            r0 = t37;
            r3 = 0;
            r14 = 0;
        }
        t39 = *G<u8>(r4 + 0x36);
        r0 = t39;
        if (t39 != 0) {
            t40 = *G<u32>(r4 + 0x2c);
            r0 = t40;
            if ((s32)t40 < (s32)0x3f800000) {
                *G<u8>(r4 + 0x37) = r10;
                t41 = *G<u8>(0x2ef6e0);
                t42 = *G<u8>(0x2ef6e1);
                t43 = *G<u8>(0x2ef6e2);
                t44 = *G<u8>(0x2ef6e3);
                t45 = (((((r1 & 0xffffff00) | t41) & 0xffff00ff) | ((t42 << 8) & 0xff00)) & 0xff00ffff) | ((t43 << 0x10) & 0xff0000);
                t47 = (u32)sub_201DCC(*G<u32>(r5 + 8), 0, (t43 << 0x10) & 0xff0000, t43, f0, f1, 0, 0, f2, f3);
                r0 = t47;
                r2 = 0;
                r1 = 0;
                r8 = (t45 & 0xffffff) | (t44 << 0x18);
                r3 = 0;
                r14 = 0;
                if (t47 != 0) {
                    t48 = *G<u32>(r0 + 0x14);
                    t49 = (((t48 & 0xff) | (r8 & 0xffffff00)) & 0xffff00ff) | ((((t48 << 0x10) >> 0x18) << 8) & 0xff00);
                    t50 = (((t49 & 0xff00ffff) | ((((t48 << 8) >> 0x18) << 0x10) & 0xff0000)) & 0xffffff) | ((t48 >> 0x18) << 0x18);
                    r0 = t48 >> 0x18;
                    r3 = (((t48 << 0x10) >> 0x18) << 8) & 0xff00;
                    r1 = ((t49 & 0xff00ffff) | ((((t48 << 8) >> 0x18) << 0x10) & 0xff0000)) & 0xffffff;
                    r2 = (((t48 << 8) >> 0x18) << 0x10) & 0xff0000;
                    r12 = t48 << 8;
                    r8 = t50;
                }
                *G<u32>(r4 + 0x28) = r8;
            } else {
                *G<u8>(fr + 0) = *G<u8>(r4 + 0x24);
                *G<u8>(fr + 1) = *G<u8>(r4 + 0x25);
                *G<u8>(fr + 2) = *G<u8>(r4 + 0x26);
                *G<u8>(fr + 3) = *G<u8>(r4 + 0x27);
                t55 = (u32)sub_126D7C(r5, fr + 0, 0, r3, f0, f1, 0, 0, f2, f3);
                r2 = 0;
                r1 = 0;
                r0 = t55;
                r3 = 0;
                r14 = 0;
            }
            r0 = 0;
        L_209c1c:
            t56 = *G<u32>((r5 + ((r0 + (r0 << 2)) << 3)) + 0x18);
            r1 = t56;
            r2 = r5 + ((r0 + (r0 << 2)) << 3);
            if (t56 != 0) {
                t57 = *G<u32>(r2 + 0x18);
                t58 = *G<u8>(r4 + 0x24);
                t59 = *G<u8>(r4 + 0x25);
                t60 = *G<u8>(r4 + 0x26);
                t61 = *G<u32>(t57 + 4);
                t62 = *G<u8>(r4 + 0x27);
                r2 = t57;
                r8 = t58;
                r12 = t59;
                r3 = t60;
                r1 = t61;
                r9 = t62;
                if (t61 != 0) {
                    t63 = ((((r7 & 0xffffff00) | (r8 & 0xff)) & 0xffff00ff) | ((r12 << 8) & 0xff00)) & 0xff00ffff;
                    *G<u32>(r1 + 0x2c) = ((t63 | ((r3 << 0x10) & 0xff0000)) & 0xffffff) | (r9 << 0x18);
                    r2 = (t63 | ((r3 << 0x10) & 0xff0000)) & 0xffffff;
                    r7 = ((t63 | ((r3 << 0x10) & 0xff0000)) & 0xffffff) | (r9 << 0x18);
                    r12 = (r12 << 8) & 0xff00;
                    r3 = (r3 << 0x10) & 0xff0000;
                }
            }
            cnd_209c88 = (s32)(r0 + 1) < (s32)0xa;
            r0 = r0 + 1;
            if (cnd_209c88) goto L_209c1c;
        }
        t64 = *G<u8>(r4 + 0x34);
        if (t64 != 0xff) { t65 = (u32)sub_201CA0(((t64 != 0xff) ? r5 : r0), t64); }
        *G<u8>(r5 + 0x59e) = r6;
        r1 = t64;
        r0 = ((t64 != 0xff) ? t65 : ((t64 != 0xff) ? r5 : r0));
    }
L_209ca8:
    return r0;
}

// 0x209df4: machine-generated draft
GFUNC(0x209df4, u32, sub_209DF4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{};
    u32 t1{}, t2{};
    t1 = *G<u32>(r0);
    r1 = ((t1 != 1) ? 0xffffffff : t1);
    r2 = ((t1 != 1) ? 0 : r2);
    if (t1 != 1) {
    L_209e0c:
        t2 = *G<u32>(r0);
        r3 = t2;
        if (t2 == r2) {
            *G<u32>(r0) = r1;
            r4 = 0;
            if (0 != 0) goto L_209e0c;
        } else {
        }
        r0 = ((r3 != 0) ? 0 : r0);
        if (r3 != 0) goto L_209e3c;
    }
    r0 = 1;
L_209e3c:
    return r0;
}

// 0x209f1c: machine-generated draft
// not decompiled yet: sub_1FF7B8
GFUNC(0x209f1c, u32, sub_209F1C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_209fc0{};
    t1 = *G<u32>(r1 + 4);
    r6 = r0;
    r4 = t1;
    r5 = r1;
    r7 = r2;
    r8 = 0;
    r0 = r1 + 4;
    if (t1 != (r1 + 4)) {
    L_209f40:
        t2 = (u32)sub_1FF7B8(r7, r4 + 8);
        r1 = 0;
        r0 = t2;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t2 == 0) goto L_209f84;
        t3 = *G<u32>(r4);
        r4 = t3;
        r0 = r5 + 4;
        if (t3 != (r5 + 4)) goto L_209f40;
    }
    *G<u32>(r6) = r8;
    *G<u32>(r6 + 4) = r8;
    *G<u16>(r6 + 8) = r8;
    *G<u16>(r6 + 0xa) = r8;
    *G<u16>(r6 + 0xc) = r8;
    *G<u16>(r6 + 0xe) = r8;
    return r0;
L_209f84:
    *G<u16>(r6 + 8) = r8;
    *G<u16>(r6 + 0xa) = r8;
    *G<u16>(r6 + 0xc) = r8;
    *G<u16>(r6 + 0xe) = r8;
    r0 = r6;
    r1 = r4 + 0x88;
    r2 = 0xfffffff1;
    if (0x11 >= 0x20) {
        t4 = *G<u32>(r1);
        t5 = *G<u32>(r1 + 4);
        t6 = *G<u32>(r1 + 8);
        t7 = *G<u32>(r1 + 0xc);
        t8 = *G<u32>(r1 + 0x10);
        t9 = *G<u32>(r1 + 0x14);
        t10 = *G<u32>(r1 + 0x18);
        t11 = *G<u32>(r1 + 0x1c);
        r3 = t4;
        r4 = t5;
        r5 = t6;
        r6 = t7;
        r1 = r1 + 0x20;
        r7 = t8;
        r8 = t9;
        r9 = t10;
        r10 = t11;
    L_209fc0:
        *G<u32>(r0) = r3;
        *G<u32>(r0 + 4) = r4;
        *G<u32>(r0 + 8) = r5;
        *G<u32>(r0 + 0xc) = r6;
        *G<u32>(r0 + 0x10) = r7;
        *G<u32>(r0 + 0x14) = r8;
        *G<u32>(r0 + 0x18) = r9;
        *G<u32>(r0 + 0x1c) = r10;
        if (r2 >= 0x20) { t12 = *G<u32>(r1); }
        if (r2 >= 0x20) { t13 = *G<u32>(r1 + 4); }
        if (r2 >= 0x20) { t14 = *G<u32>(r1 + 8); }
        if (r2 >= 0x20) { t15 = *G<u32>(r1 + 0xc); }
        if (r2 >= 0x20) { t16 = *G<u32>(((r2 >= 0x20) ? (r1 + 0x10) : r1)); }
        if (r2 >= 0x20) { t17 = *G<u32>(((r2 >= 0x20) ? (r1 + 0x10) : r1) + 4); }
        if (r2 >= 0x20) { t18 = *G<u32>(((r2 >= 0x20) ? (r1 + 0x10) : r1) + 8); }
        if (r2 >= 0x20) { t19 = *G<u32>(((r2 >= 0x20) ? (r1 + 0x10) : r1) + 0xc); }
        t20 = ((r2 >= 0x20) ? (((r2 >= 0x20) ? (r1 + 0x10) : r1) + 0x10) : ((r2 >= 0x20) ? (r1 + 0x10) : r1));
        cnd_209fc0 = r2 >= 0x20;
        r0 = r0 + 0x20;
        r3 = ((r2 >= 0x20) ? t12 : r3);
        r4 = ((r2 >= 0x20) ? t13 : r4);
        r5 = ((r2 >= 0x20) ? t14 : r5);
        r6 = ((r2 >= 0x20) ? t15 : r6);
        r1 = t20;
        r7 = ((r2 >= 0x20) ? t16 : r7);
        r8 = ((r2 >= 0x20) ? t17 : r8);
        r9 = ((r2 >= 0x20) ? t18 : r9);
        r10 = ((r2 >= 0x20) ? t19 : r10);
        r2 = r2 - 0x20;
        if (cnd_209fc0) goto L_209fc0;
    }
    if (((r2 >> 4) & 1) != 0) { t21 = *G<u32>(r1); }
    if (((r2 >> 4) & 1) != 0) { t22 = *G<u32>(r1 + 4); }
    if (((r2 >> 4) & 1) != 0) { t23 = *G<u32>(r1 + 8); }
    if (((r2 >> 4) & 1) != 0) { t24 = *G<u32>(r1 + 0xc); }
    if (((r2 >> 4) & 1) != 0) { *G<u32>(r0) = ((((r2 >> 4) & 1) != 0) ? t21 : r3); }
    if (((r2 >> 4) & 1) != 0) { *G<u32>(r0 + 4) = ((((r2 >> 4) & 1) != 0) ? t22 : r4); }
    if (((r2 >> 4) & 1) != 0) { *G<u32>(r0 + 8) = ((((r2 >> 4) & 1) != 0) ? t23 : (r2 << 0x1c)); }
    if (((r2 >> 4) & 1) != 0) { *G<u32>(r0 + 0xc) = ((((r2 >> 4) & 1) != 0) ? t24 : r14); }
    if (((s32)(r2 << 0x1c) < 0)) { t25 = *G<u32>(((((r2 >> 4) & 1) != 0) ? (r1 + 0x10) : r1)); }
    if (((s32)(r2 << 0x1c) < 0)) { t26 = *G<u32>(((((r2 >> 4) & 1) != 0) ? (r1 + 0x10) : r1) + 4); }
    t27 = (((s32)(r2 << 0x1c) < 0) ? (((((r2 >> 4) & 1) != 0) ? (r1 + 0x10) : r1) + 8) : ((((r2 >> 4) & 1) != 0) ? (r1 + 0x10) : r1));
    if (((s32)(r2 << 0x1c) < 0)) { *G<u32>(((((r2 >> 4) & 1) != 0) ? (r0 + 0x10) : r0)) = (((s32)(r2 << 0x1c) < 0) ? t25 : ((((r2 >> 4) & 1) != 0) ? t21 : r3)); }
    if (((s32)(r2 << 0x1c) < 0)) { *G<u32>(((((r2 >> 4) & 1) != 0) ? (r0 + 0x10) : r0) + 4) = (((s32)(r2 << 0x1c) < 0) ? t26 : ((((r2 >> 4) & 1) != 0) ? t22 : r4)); }
    t28 = (((s32)(r2 << 0x1c) < 0) ? (((((r2 >> 4) & 1) != 0) ? (r0 + 0x10) : r0) + 8) : ((((r2 >> 4) & 1) != 0) ? (r0 + 0x10) : r0));
    if (((r2 >> 2) & 1) != 0) { t29 = *G<u32>(t27); }
    t30 = ((((r2 >> 2) & 1) != 0) ? t29 : (((s32)(r2 << 0x1c) < 0) ? t25 : ((((r2 >> 4) & 1) != 0) ? t21 : r3)));
    if (((r2 >> 2) & 1) != 0) { *G<u32>(t28) = t30; }
    if ((r2 << 0x1e) == 0) return ((((r2 >> 2) & 1) != 0) ? (t28 + 4) : t28);
    r12 = r2 << 0x1e;
    r3 = t30;
    r4 = (((s32)(r2 << 0x1c) < 0) ? t26 : ((((r2 >> 4) & 1) != 0) ? t22 : r4));
    r14 = ((((r2 >> 4) & 1) != 0) ? t24 : r14);
    r1 = ((((r2 >> 2) & 1) != 0) ? (t27 + 4) : t27);
    r0 = ((((r2 >> 2) & 1) != 0) ? (t28 + 4) : t28);
    if (((r2 >> 1) & 1) != 0) { t31 = *G<u16>(r1); }
    if (((s32)(r2 << 0x1f) < 0)) { t32 = *G<u8>(((((r2 >> 1) & 1) != 0) ? (r1 + 2) : r1)); }
    t33 = (((s32)(r2 << 0x1f) < 0) ? (((((r2 >> 1) & 1) != 0) ? (r1 + 2) : r1) + 1) : ((((r2 >> 1) & 1) != 0) ? (r1 + 2) : r1));
    if (((r2 >> 1) & 1) != 0) { *G<u16>(r0) = ((((r2 >> 1) & 1) != 0) ? t31 : r3); }
    if (((s32)(r2 << 0x1f) < 0)) { *G<u8>(((((r2 >> 1) & 1) != 0) ? (r0 + 2) : r0)) = (((s32)(r2 << 0x1f) < 0) ? t32 : (r2 << 0x1f)); }
    t34 = (((s32)(r2 << 0x1f) < 0) ? (((((r2 >> 1) & 1) != 0) ? (r0 + 2) : r0) + 1) : ((((r2 >> 1) & 1) != 0) ? (r0 + 2) : r0));
    return t34;
}

// 0x209fa8: machine-generated draft
GFUNC(0x209fa8, u32, sub_209FA8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_209fa8{}, cnd_209fc0{};
    cnd_209fa8 = r2 < 0x20;
    r2 = r2 - 0x20;
    if (!(cnd_209fa8)) {
        t1 = *G<u32>(r1);
        t2 = *G<u32>(r1 + 4);
        t3 = *G<u32>(r1 + 8);
        t4 = *G<u32>(r1 + 0xc);
        t5 = *G<u32>(r1 + 0x10);
        t6 = *G<u32>(r1 + 0x14);
        t7 = *G<u32>(r1 + 0x18);
        t8 = *G<u32>(r1 + 0x1c);
        r3 = t1;
        r4 = t2;
        r5 = t3;
        r6 = t4;
        r1 = r1 + 0x20;
        r7 = t5;
        r8 = t6;
        r9 = t7;
        r10 = t8;
    L_209fc0:
        *G<u32>(r0) = r3;
        *G<u32>(r0 + 4) = r4;
        *G<u32>(r0 + 8) = r5;
        *G<u32>(r0 + 0xc) = r6;
        *G<u32>(r0 + 0x10) = r7;
        *G<u32>(r0 + 0x14) = r8;
        *G<u32>(r0 + 0x18) = r9;
        *G<u32>(r0 + 0x1c) = r10;
        if (r2 >= 0x20) { t9 = *G<u32>(r1); }
        if (r2 >= 0x20) { t10 = *G<u32>(r1 + 4); }
        if (r2 >= 0x20) { t11 = *G<u32>(r1 + 8); }
        if (r2 >= 0x20) { t12 = *G<u32>(r1 + 0xc); }
        if (r2 >= 0x20) { t13 = *G<u32>(((r2 >= 0x20) ? (r1 + 0x10) : r1)); }
        if (r2 >= 0x20) { t14 = *G<u32>(((r2 >= 0x20) ? (r1 + 0x10) : r1) + 4); }
        if (r2 >= 0x20) { t15 = *G<u32>(((r2 >= 0x20) ? (r1 + 0x10) : r1) + 8); }
        if (r2 >= 0x20) { t16 = *G<u32>(((r2 >= 0x20) ? (r1 + 0x10) : r1) + 0xc); }
        t17 = ((r2 >= 0x20) ? (((r2 >= 0x20) ? (r1 + 0x10) : r1) + 0x10) : ((r2 >= 0x20) ? (r1 + 0x10) : r1));
        cnd_209fc0 = r2 >= 0x20;
        r0 = r0 + 0x20;
        r3 = ((r2 >= 0x20) ? t9 : r3);
        r4 = ((r2 >= 0x20) ? t10 : r4);
        r5 = ((r2 >= 0x20) ? t11 : r5);
        r6 = ((r2 >= 0x20) ? t12 : r6);
        r1 = t17;
        r7 = ((r2 >= 0x20) ? t13 : r7);
        r8 = ((r2 >= 0x20) ? t14 : r8);
        r9 = ((r2 >= 0x20) ? t15 : r9);
        r10 = ((r2 >= 0x20) ? t16 : r10);
        r2 = r2 - 0x20;
        if (cnd_209fc0) goto L_209fc0;
    }
    if (((r2 >> 4) & 1) != 0) { t18 = *G<u32>(r1); }
    if (((r2 >> 4) & 1) != 0) { t19 = *G<u32>(r1 + 4); }
    if (((r2 >> 4) & 1) != 0) { t20 = *G<u32>(r1 + 8); }
    if (((r2 >> 4) & 1) != 0) { t21 = *G<u32>(r1 + 0xc); }
    if (((r2 >> 4) & 1) != 0) { *G<u32>(r0) = ((((r2 >> 4) & 1) != 0) ? t18 : r3); }
    if (((r2 >> 4) & 1) != 0) { *G<u32>(r0 + 4) = ((((r2 >> 4) & 1) != 0) ? t19 : r4); }
    if (((r2 >> 4) & 1) != 0) { *G<u32>(r0 + 8) = ((((r2 >> 4) & 1) != 0) ? t20 : (r2 << 0x1c)); }
    if (((r2 >> 4) & 1) != 0) { *G<u32>(r0 + 0xc) = ((((r2 >> 4) & 1) != 0) ? t21 : r14); }
    if (((s32)(r2 << 0x1c) < 0)) { t22 = *G<u32>(((((r2 >> 4) & 1) != 0) ? (r1 + 0x10) : r1)); }
    if (((s32)(r2 << 0x1c) < 0)) { t23 = *G<u32>(((((r2 >> 4) & 1) != 0) ? (r1 + 0x10) : r1) + 4); }
    t24 = (((s32)(r2 << 0x1c) < 0) ? (((((r2 >> 4) & 1) != 0) ? (r1 + 0x10) : r1) + 8) : ((((r2 >> 4) & 1) != 0) ? (r1 + 0x10) : r1));
    if (((s32)(r2 << 0x1c) < 0)) { *G<u32>(((((r2 >> 4) & 1) != 0) ? (r0 + 0x10) : r0)) = (((s32)(r2 << 0x1c) < 0) ? t22 : ((((r2 >> 4) & 1) != 0) ? t18 : r3)); }
    if (((s32)(r2 << 0x1c) < 0)) { *G<u32>(((((r2 >> 4) & 1) != 0) ? (r0 + 0x10) : r0) + 4) = (((s32)(r2 << 0x1c) < 0) ? t23 : ((((r2 >> 4) & 1) != 0) ? t19 : r4)); }
    t25 = (((s32)(r2 << 0x1c) < 0) ? (((((r2 >> 4) & 1) != 0) ? (r0 + 0x10) : r0) + 8) : ((((r2 >> 4) & 1) != 0) ? (r0 + 0x10) : r0));
    if (((r2 >> 2) & 1) != 0) { t26 = *G<u32>(t24); }
    t27 = ((((r2 >> 2) & 1) != 0) ? t26 : (((s32)(r2 << 0x1c) < 0) ? t22 : ((((r2 >> 4) & 1) != 0) ? t18 : r3)));
    if (((r2 >> 2) & 1) != 0) { *G<u32>(t25) = t27; }
    if ((r2 << 0x1e) == 0) return ((((r2 >> 2) & 1) != 0) ? (t25 + 4) : t25);
    r12 = r2 << 0x1e;
    r3 = t27;
    r4 = (((s32)(r2 << 0x1c) < 0) ? t23 : ((((r2 >> 4) & 1) != 0) ? t19 : r4));
    r14 = ((((r2 >> 4) & 1) != 0) ? t21 : r14);
    r1 = ((((r2 >> 2) & 1) != 0) ? (t24 + 4) : t24);
    r0 = ((((r2 >> 2) & 1) != 0) ? (t25 + 4) : t25);
    if (((r2 >> 1) & 1) != 0) { t28 = *G<u16>(r1); }
    if (((s32)(r2 << 0x1f) < 0)) { t29 = *G<u8>(((((r2 >> 1) & 1) != 0) ? (r1 + 2) : r1)); }
    t30 = (((s32)(r2 << 0x1f) < 0) ? (((((r2 >> 1) & 1) != 0) ? (r1 + 2) : r1) + 1) : ((((r2 >> 1) & 1) != 0) ? (r1 + 2) : r1));
    if (((r2 >> 1) & 1) != 0) { *G<u16>(r0) = ((((r2 >> 1) & 1) != 0) ? t28 : r3); }
    if (((s32)(r2 << 0x1f) < 0)) { *G<u8>(((((r2 >> 1) & 1) != 0) ? (r0 + 2) : r0)) = (((s32)(r2 << 0x1f) < 0) ? t29 : (r2 << 0x1f)); }
    t31 = (((s32)(r2 << 0x1f) < 0) ? (((((r2 >> 1) & 1) != 0) ? (r0 + 2) : r0) + 1) : ((((r2 >> 1) & 1) != 0) ? (r0 + 2) : r0));
    return t31;
}

// 0x20adbc: machine-generated draft
// not decompiled yet: sub_1D7A8C, sub_20A2A0, sub_20DE98
GFUNC(0x20adbc, u32, sub_20ADBC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t19{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_20af00{};
    t1 = (u32)sub_20A2A0();
    t2 = (u32)sub_1D7A8C(r0 + 0xc, r0 + 0x10, r0 + 0x14, r0 + 0x18);
    t3 = *G<u32>((0x315650 + ((r1 & 0x1f) << 2)) + 0x1c);
    r4 = t3;
    r5 = r1;
    r2 = r0 + 0x14;
    r3 = r0 + 0x18;
    r14 = 0;
    r6 = 0x315650;
    r7 = 0x315650 + ((r1 & 0x1f) << 2);
    r0 = r1 & 0x1f;
    r1 = 0;
    if (t3 != 0) {
    L_20ae0c:
        t4 = *G<u32>(r4);
        r0 = t4;
        if (t4 != r5) {
            t5 = *G<u32>(r4 + 0x40);
            r4 = t5;
            if (t5 != 0) goto L_20ae0c;
        } else {
            if (r4 != 0) goto L_20aee0;
        }
    }
    if (r5 != 0) {
        t6 = *G<u32>(0x2efd78);
        r0 = 0x2efd78;
        r12 = t6;
        r4 = ((t6 == 0) ? 0 : r4);
        if (t6 != 0) {
            t7 = fcall(r12, 0x10000, 0x100, 0, 0x44);
            r3 = 0;
            r2 = 0;
            r1 = 0;
            r0 = t7;
            r14 = 0;
            r4 = t7;
        }
        t8 = (u32)sub_20DE98(r4, 0x44);
        *G<u32>(r4 + 0x2c) = 0x300;
        *G<u32>(r4) = r5;
        t9 = *G<u32>(r7 + 0x1c);
        if (t9 == 0) { *G<u32>(r7 + 0x1c) = r4; }
        r1 = 0;
        r0 = t9;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t9 != 0) {
            t10 = *G<u32>(r0);
            if (t10 > r5) { *G<u32>(r4 + 0x40) = r0; }
            if (t10 > r5) { *G<u32>(r7 + 0x1c) = r4; }
            r1 = t10;
            if (t10 <= r5) {
                t11 = *G<u32>(r0 + 0x40);
                r1 = t11;
                if (t11 != 0) {
                L_20aeac:
                    t12 = *G<u32>(r1);
                    r2 = t12;
                    if (t12 > r5) {
                        *G<u32>(r0 + 0x40) = r4;
                        *G<u32>(r4 + 0x40) = r1;
                        if (r1 != 0) goto L_20aee0;
                    } else {
                        t13 = *G<u32>(r1 + 0x40);
                        r0 = r1;
                        r1 = t13;
                        if (t13 != 0) goto L_20aeac;
                    }
                }
                *G<u32>(r0 + 0x40) = r4;
            }
        }
    }
L_20aee0:
    t14 = *G<u32>(r6 + 0x9c);
    r1 = t14;
    r0 = 0x2f01a8;
    if (t14 != 0) {
        t15 = *G<u32>(r1 + 4);
        t16 = *G<u32>(r0);
        *G<u32>(r1 + 0xc) = t16 - t15;
        r2 = t16 - t15;
        r3 = t16;
    }
    *G<u32>(r6 + 0x9c) = r4;
    if (r4 != 0) { t17 = *G<u32>(r4 + 4); }
    cnd_20af00 = (r4 == 0) || (((r4 != 0) ? t17 : r2) == 0);
    r2 = ((r4 != 0) ? t17 : r2);
    r1 = 0x2f01ac;
    if (!(cnd_20af00)) {
        *G<u32>(r0) = *G<u32>(r4 + 0xc) + r2;
        t19 = *G<u32>(r4 + 8);
        *G<u32>(r1) = t19 + r2;
        return t19 + r2;
    }
    *G<u32>(r1) = 0;
    *G<u32>(r0) = 0;
    return r0;
}

// 0x20bac0: machine-generated draft
// not decompiled yet: sub_11E170
GFUNC(0x20bac0, u32, sub_20BAC0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{};
    t1 = (u32)sub_11E170(r0 + 4, 0, 0, r3);
    r4 = r0;
    r5 = r1;
    r2 = 0;
    r14 = 0;
    r0 = t1;
    r1 = ((r1 == 0) ? 0xffffffff : 0xfffffffe);
L_20bae0:
    t2 = *G<u32>(r4);
    *G<u32>(r4) = r1;
    r0 = t2;
    r2 = 0;
    if (0 != 0) goto L_20bae0;
    return r0;
}

// 0x20baf4: machine-generated draft
// not decompiled yet: sub_1285A0, sub_2007D0
EXTRA_RESULTS(0x20baf4, 2)
GFUNC(0x20baf4, u32, sub_20BAF4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = *G<u32>(r0 + 0x20);
    r4 = r0 + 0x20;
    r0 = t1;
    if (t1 != 1) {
        t2 = *G<u32>(r4);
        r0 = ((t2 == 0) ? 0xffffffff : t2);
        if (t2 == 0) {
        L_20bb20:
            t3 = *G<u32>(r4);
            *G<u32>(r4) = r0;
            r1 = t3;
            r2 = 0;
            if (0 != 0) goto L_20bb20;
        }
        return (xr.r1 = r1, r0);
    }
    t4 = (u32)sub_1285A0(r4 + 4, 0, 0, r3);
    r5 = r4 + 4;
    r0 = 0xfffffffe;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_20bb44:
    *G<u32>(r4) = r0;
    r1 = 0;
    if (0 != 0) goto L_20bb44;
    return sub_2007D0(r5);
}

// 0x20bafc: machine-generated draft
// not decompiled yet: sub_1285A0, sub_2007D0
EXTRA_RESULTS(0x20bafc, 2)
GFUNC(0x20bafc, u32, sub_20BAFC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = *G<u32>(r0);
    r4 = r0;
    r0 = t1;
    if (t1 != 1) {
        t2 = *G<u32>(r4);
        r0 = ((t2 == 0) ? 0xffffffff : t2);
        if (t2 == 0) {
        L_20bb20:
            t3 = *G<u32>(r4);
            *G<u32>(r4) = r0;
            r1 = t3;
            r2 = 0;
            if (0 != 0) goto L_20bb20;
        }
        return (xr.r1 = r1, r0);
    }
    t4 = (u32)sub_1285A0(r4 + 4, 0, 0, r3);
    r5 = r4 + 4;
    r0 = 0xfffffffe;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_20bb44:
    *G<u32>(r4) = r0;
    r1 = 0;
    if (0 != 0) goto L_20bb44;
    return sub_2007D0(r5);
}

// 0x20bb60: machine-generated draft
// not decompiled yet: sub_2007B8
GFUNC(0x20bb60, u32, sub_20BB60, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r12{}, r14{};
    u32 t1{}, t2{}, t3{}, t5{}, t6{}, t7{}, t8{};
    const Frame fr(24);   // 24 bytes of locals
    r5 = 0x2fd258;
    r4 = r0;
L_20bb70:
    t1 = *G<u32>(r4);
    r0 = t1;
    if ((t1 + 2) == 0) goto L_20bba4;
    if ((r0 + 1) == 0) goto L_20bbf4;
    r12 = ((r0 == 0) ? 0 : r12);
    r3 = ((r0 == 0) ? 0xffffffff : r3);
    if (r0 == 0) goto L_20bbcc;
    if (r0 != 1) goto L_20bbf4;
L_20bb9c:
    return r0;
L_20bba4:
    t2 = *G<u32>(r5);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    t3 = (u32)sub_2007B8(t2, r4, 1, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    return t3;
L_20bbcc:
    t5 = *G<u32>(r4);
    r2 = t5;
    if (t5 == r12) {
        *G<u32>(r4) = r3;
        r6 = 0;
        if (0 != 0) goto L_20bbcc;
    } else {
    }
    if (r2 == 0) goto L_20bb9c;
L_20bbf4:
    t6 = *G<u32>(r5);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    t7 = (u32)sub_2007B8(t6, r4, 1, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t8 = xr.r1;
    r3 = 0;
    r0 = t7;
    r6 = 0;
    r1 = t8;
    r2 = 0;
    r14 = 0;
    goto L_20bb70;
}

// 0x20bc24: machine-generated draft
// not decompiled yet: sub_1285A0, sub_2007B8, sub_2007D0
GFUNC(0x20bc24, u32, sub_20BC24, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t11{}, t2{}, t3{}, t4{}, t5{}, t6{}, t8{}, t9{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = *G<u32>(r0 + 4);
    r4 = r0 + 4;
    r5 = 0x2fd258;
    r0 = (((t1 + 1) == 0) ? 0 : t1);
    if ((t1 + 1) != 0) {
        t2 = *G<u32>(r4);
        r0 = t2;
        if ((t2 + 2) != 0) goto L_20bcd8;
        t3 = (u32)sub_1285A0(r4 + 4, 0, 0, r3);
        r6 = r4 + 4;
        r0 = 1;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    L_20bc68:
        t4 = *G<u32>(r4);
        *G<u32>(r4) = r0;
        r1 = t4;
        r3 = 0;
        if (0 != 0) goto L_20bc68;
        t5 = *G<u32>(r5);
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        t6 = (u32)sub_2007B8(t5, r4, 0, 0xffffffff, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        return sub_2007D0(r6);
    }
L_20bca8:
    t8 = *G<u32>(r4);
    *G<u32>(r4) = r0;
    r1 = t8;
    r3 = 0;
    if (0 != 0) goto L_20bca8;
    t9 = *G<u32>(r5);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    t10 = (u32)sub_2007B8(t9, r4, 0, 1, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t11 = xr.r1;
    r2 = 0;
    r1 = t11;
    r0 = t10;
    r4 = 0;
    r3 = 0;
    r14 = 0;
L_20bcd8:
    return r0;
}

// 0x20bc2c: machine-generated draft
// not decompiled yet: sub_1285A0, sub_2007B8, sub_2007D0
EXTRA_RESULTS(0x20bc2c, 2)
GFUNC(0x20bc2c, u32, sub_20BC2C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t11{}, t2{}, t3{}, t4{}, t5{}, t6{}, t8{}, t9{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = *G<u32>(r0);
    r4 = r0;
    r5 = 0x2fd258;
    r0 = (((t1 + 1) == 0) ? 0 : t1);
    if ((t1 + 1) != 0) {
        t2 = *G<u32>(r4);
        r0 = t2;
        if ((t2 + 2) != 0) goto L_20bcd8;
        t3 = (u32)sub_1285A0(r4 + 4, 0, 0, r3);
        r6 = r4 + 4;
        r0 = 1;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    L_20bc68:
        t4 = *G<u32>(r4);
        *G<u32>(r4) = r0;
        r1 = t4;
        r3 = 0;
        if (0 != 0) goto L_20bc68;
        t5 = *G<u32>(r5);
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        t6 = (u32)sub_2007B8(t5, r4, 0, 0xffffffff, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        return sub_2007D0(r6);
    }
L_20bca8:
    t8 = *G<u32>(r4);
    *G<u32>(r4) = r0;
    r1 = t8;
    r3 = 0;
    if (0 != 0) goto L_20bca8;
    t9 = *G<u32>(r5);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    t10 = (u32)sub_2007B8(t9, r4, 0, 1, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t11 = xr.r1;
    r2 = 0;
    r1 = t11;
    r0 = t10;
    r4 = 0;
    r3 = 0;
    r14 = 0;
L_20bcd8:
    return (xr.r1 = r1, r0);
}

// 0x20bce4: machine-generated draft
// not decompiled yet: sub_110B7C, sub_20BD64, sub_20BD68, sub_20BDBC, sub_20D308
GFUNC(0x20bce4, u32, sub_20BCE4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = *G<u32>(r0);
    *G<u32>(fr + 0) = 0xffffffff;
    *G<u32>(fr + 4) = 0xffffffff;
    *G<u32>(fr + 8) = t1;
    t2 = (u32)sub_20BDBC(fr + 0xc, fr + 8, 1, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    if ((t2 >> 0x1f) != 0) { t3 = (u32)sub_20D308(t2); }
    *G<u8>(r0 + 4) = 1;
    t5 = (u32)sub_20BD68(r0);
    t6 = xr.r1;
    t7 = *G<u32>(r0);
    r2 = 0;
    r4 = r0;
    r1 = t6;
    r3 = 0;
    r14 = 0;
    r0 = t7;
    if (t7 != 0) {
        t8 = os_close(r0);
        *G<u32>(r4) = 0;
        r0 = 0;
    }
    t9 = *G<u32>(r4 + 0x10);
    if (t9 == 0) return sub_20BD64(r4 + 8);
    r0 = r4 + 8;
    r1 = t9;
    return sub_110B7C(r0, 0, 0, r3);
}

// 0x20c300: machine-generated draft
// not decompiled yet: sub_20DE9C
GFUNC(0x20c300, u32, sub_20C300, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t1{}, t2{};
    r2 = 0;
    if (r1 >= 4) {
        if ((r0 & 3) == 0) return sub_20DE9C(r0, r1, r2);
        r12 = r0 & 3;
        if ((4 - r12) != 2) { *G<u8>(r0) = r2; }
        if ((s32)(4 - r12) >= (s32)2) { *G<u16>((((4 - r12) != 2) ? (r0 + 1) : r0)) = r2; }
        t1 = (((s32)(4 - r12) >= (s32)2) ? ((((4 - r12) != 2) ? (r0 + 1) : r0) + 2) : (((4 - r12) != 2) ? (r0 + 1) : r0));
        return sub_20DE9C(t1, r1 - (4 - r12), r2);
    }
    if (((r1 >> 1) & 1) != 0) { *G<u8>(r0) = r2; }
    if (((r1 >> 1) & 1) != 0) { *G<u8>(((((r1 >> 1) & 1) != 0) ? (r0 + 1) : r0)) = r2; }
    t2 = ((((r1 >> 1) & 1) != 0) ? (((((r1 >> 1) & 1) != 0) ? (r0 + 1) : r0) + 1) : ((((r1 >> 1) & 1) != 0) ? (r0 + 1) : r0));
    if (((s32)(r1 << 0x1f) < 0)) { *G<u8>(t2) = r2; }
    return (((s32)(r1 << 0x1f) < 0) ? (t2 + 1) : t2);
}

// 0x20c720: machine-generated draft
GFUNC(0x20c720, u32, sub_20C720, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t2{}, t3{};
    bool cnd_20c750{};
    if (r0 == 0) return r0;
    t1 = *G<u32>(r0 - 8);
    t2 = *G<u32>(r0 - 4);
    r2 = t1;
    r3 = t2;
    r5 = r0;
    r7 = t1;
    r4 = ((t2 != 0) ? ((t1 * t2) + r0) : r4);
    r6 = r1;
    if (t2 != 0) {
    L_20c750:
        t3 = fcall(r6, r4 - r7, r1, r2, r3);
        cnd_20c750 = r5 != (r4 - r7);
        r4 = r4 - r7;
        r0 = t3;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (cnd_20c750) goto L_20c750;
    }
    return r5 - 8;
}

// 0x20c770: machine-generated draft
// not decompiled yet: sub_20D308
GFUNC(0x20c770, u32, sub_20C770, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{};
    u32 t1{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    t1 = *G<u32>(r0);
    r4 = r0;
    r0 = t1;
    if (t1 != 0) {
    L_20c784:
        t3 = os_unlock(*G<u32>(r4 + 4));
        if ((t3 >> 0x1f) != 0) { t4 = (u32)sub_20D308(t3); }
        if ((t3 >> 0x1f) != 0) { t5 = xr.r1; }
        t6 = *G<u32>(r4);
        *G<u32>(r4) = t6 - 1;
        r0 = t6 - 1;
        r1 = (((t3 >> 0x1f) != 0) ? t5 : (t3 >> 0x1f));
        if (t6 != 1) goto L_20c784;
    }
    t7 = *G<u32>(r4 + 4);
    r0 = t7;
    r4 = r4 + 4;
    if (t7 != 0) {
        t8 = os_close(r0);
        *G<u32>(r4) = 0;
        r0 = 0;
    }
    return r4 - 4;
}

// 0x20c998: machine-generated draft
// not decompiled yet: sub_20BDBC, sub_20D308
GFUNC(0x20c998, u32, sub_20C998, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t8{}, t9{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u8>(r0 + 0x98);
    r4 = r0;
    r0 = t1;
    if (t1 == 0) {
        t2 = *G<u32>(r4 + 0x70);
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        *G<u32>(fr + 8) = t2;
        t3 = (u32)sub_20BDBC(fr + 0xc, fr + 8, 1, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        if ((t3 >> 0x1f) != 0) { t4 = (u32)sub_20D308(t3); }
        if ((t3 >> 0x1f) != 0) { t5 = xr.r1; }
        r2 = 0;
        r0 = 0xff800000;
        r1 = (((t3 >> 0x1f) != 0) ? t5 : (t3 >> 0x1f));
        r3 = 0;
        r14 = 0;
        r5 = t3;
        if (0xff800000 != (t3 << 0x16)) {
            *G<u32>(r4 + 0x6c) = *G<u32>(r4 + 0x6c);
            t8 = os_unlock(*G<u32>(r4 + 0x70));
            if ((t8 >> 0x1f) != 0) { t9 = (u32)sub_20D308(t8); }
            return 0;
        }
    }
    return 1;
}

// 0x20ca34: machine-generated draft
// not decompiled yet: sub_20D308
GFUNC(0x20ca34, u32, sub_20CA34, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{};
    u32 t2{}, t3{}, t4{};
    if (r0 != 0) {
        t2 = os_signal(*G<u32>(r4 + 0x50));
        if ((t2 >> 0x1f) != 0) { t3 = (u32)sub_20D308(t2); }
        if ((t2 >> 0x1f) != 0) { t4 = xr.r1; }
        r0 = 1;
        r1 = (((t2 >> 0x1f) != 0) ? t4 : (t2 >> 0x1f));
    }
    return r0;
}

// 0x20ca54: machine-generated draft
// not decompiled yet: sub_2063CC, sub_20B310
GFUNC(0x20ca54, u32, sub_20CA54, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t16{}, t17{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t3{}, t4{}, t5{}, t6{}, t8{}, t9{};
    bool cnd_20cae0{};
    const Frame fr(48);   // 48 bytes of locals
    *G<u32>(fr + 0) = r0;
    *G<u32>(fr + 4) = r1;
    *G<u32>(fr + 8) = r2;
    t1 = *G<u8>(r1);
    if (t1 == 1) { t2 = *G<u32>(r0 + 4); }
    if (t1 != 1) { t3 = *G<u32>(r0); }
    t4 = *G<u32>((r0 + (((t1 != 1) ? t3 : ((t1 == 1) ? t2 : t1)) << 2)) + 0xc);
    t5 = *G<u32>(t4 + 0x38);
    t6 = *G<u32>(t4 + 0x30);
    t8 = (u32)sub_20B310(*G<u32>(fr + 8), 0, r2);
    t9 = xr.r1;
    t10 = *G<u32>(t4 + 0x34);
    r4 = r1;
    r0 = t10;
    r5 = t4;
    r8 = t5 + t4;
    r9 = t6 + t4;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r11 = t8;
    r7 = 0;
    r10 = ((t10 > 0) ? ((t5 + t4) + t8) : r10);
    r1 = t9;
    if (t10 > 0) {
    L_20caa4:
        t11 = *G<u32>(r9 + (r7 << 3));
        t13 = (u32)sub_2063CC(*G<u32>(fr + 8), t11 + r8, r11);
        t14 = xr.r1;
        r6 = r9 + (r7 << 3);
        r2 = 0;
        r0 = t13;
        r1 = t14;
        r3 = 0;
        r14 = 0;
        if (t13 == 0) {
            t16 = (u32)(s32)*G<s8>(*G<u32>(r6) + r10);
            r0 = t16;
            if (t16 == 0) goto L_20caf4;
            if (r0 == 0x2e) goto L_20caf4;
        }
        t17 = *G<u32>(r5 + 0x34);
        cnd_20cae0 = t17 > (r7 + 1);
        r0 = t17;
        r7 = r7 + 1;
        if (cnd_20cae0) goto L_20caa4;
        goto L_20cbb0;
    L_20caf4:
        *G<u32>(r4 + 4) = *G<u32>(r6) + r8;
        t19 = *G<u32>(r6 + 4);
        *G<u8>(r4 + 2) = t19 & 0xff;
        t20 = *G<u32>(r6 + 4);
        *G<u8>(r4 + 3) = (t20 << 8) >> 0x18;
        r0 = t19 & 0xff;
        r1 = (t20 << 8) >> 0x18;
        if ((t19 & 0xff) < 0x88) {
            if (r0 >= 0x78) {
                t21 = *G<u8>(r4 + 1);
                *G<u8>(r4 + 2) = r0 - 0x78;
                *G<u8>(r4 + 3) = r1 - 0x78;
                r2 = t21;
                r0 = r0 - 0x78;
                r1 = r1 - 0x78;
                if (t21 == 4) goto L_20cb98;
                goto L_20cbb0;
            }
            if (r0 >= 0x70) {
                t22 = *G<u8>(r4 + 1);
                *G<u8>(r4 + 2) = r0 - 0x70;
                *G<u8>(r4 + 3) = r1 - 0x70;
                r2 = t22;
                r0 = r0 - 0x70;
                r1 = r1 - 0x70;
                if (t22 == 3) goto L_20cb98;
                goto L_20cbb0;
            }
            if (r0 < 0x10) goto L_20cba4;
            t23 = *G<u8>(r4 + 1);
            *G<u8>(r4 + 2) = r0 - 0x10;
            *G<u8>(r4 + 3) = r1 - 0x10;
            r2 = t23;
            r0 = r0 - 0x10;
            r1 = r1 - 0x10;
            if (t23 != 2) goto L_20cbb0;
        L_20cb98:
            r0 = 1;
        L_20cb9c:
            return r0;
        L_20cba4:
            t24 = *G<u8>(r4 + 1);
            r0 = t24;
            if (t24 == 1) goto L_20cb9c;
        }
    }
L_20cbb0:
    return 0;
}

// 0x20cdcc: machine-generated draft
// not decompiled yet: sub_205004, sub_205024
EXTRA_RESULTS(0x20cdcc, 2)
GFUNC(0x20cdcc, u32, sub_20CDCC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t2{}, t3{}, t6{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = (u32)sub_205024(r1);
    r6 = r0;
    r7 = r2;
    r8 = r1;
    r3 = 0;
    r14 = 0;
    r0 = ((t1 == 0) ? 0xc8804465 : t1);
    r1 = 0;
    r2 = 0;
    if (t1 != 0) {
        r4 = r0;
        r5 = fr + 4;
        r0 = r8;
    L_20ce00:
        t2 = *G<u16>(r0);
        r1 = t2;
        r0 = r0 + 2;
        if (t2 != 0x3a) goto L_20ce00;
        *G<u32>(fr + 8) = r0;
        *G<u32>(fr + 4) = 4;
        t3 = (u32)sub_205004(r0);
        *G<u32>(fr + 0xc) = (t3 + 1) << 1;
        t6 = vcall(r4, 0, fr + 0, r5, r7);
        r1 = t6 >> 0x1f;
        r0 = t6;
        r2 = 0;
        r14 = 0;
        r3 = 0;
        if ((t6 >> 0x1f) == 0) {
            *G<u32>(r6) = *G<u32>(fr + 0);
            r0 = 0;
        }
    }
    return (xr.r1 = r1, r0);
}

// 0x20d034: machine-generated draft
// not decompiled yet: sub_11FDE0, sub_20CE80, sub_20CEC8, sub_20D0C8, sub_20D308
GFUNC(0x20d034, u32, sub_20D034, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t10{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = (u32)sub_20D0C8(0, 0, r2);
    t2 = (u32)sub_20CEC8();
    t3 = (u32)sub_11FDE0(t2);
    if ((t3 >> 0x1f) != 0) { t4 = (u32)sub_20CE80(t3, 0x20d04c); }
    t5 = *G<u32>(0x2f1120);
    r0 = ((t5 == 0) ? 0xe0a0cff8 : t5);
    r1 = 0x20d04c;
    r2 = t3 >> 0x1f;
    r3 = 0;
    r14 = 0;
    r4 = 0x2f1120;
    if (t5 != 0) {
        t6 = os_close(r0);
        t7 = *G<u32>(0x2d7b4c);
        *G<u32>(r4) = t7;
        r0 = t6;
        r1 = t7;
    }
    if ((r0 >> 0x1f) != 0) { t8 = (u32)sub_20CE80(r0, 0x20d088); }
    t9 = *G<u32>(0x2f10d8);
    r1 = 0x20d088;
    r2 = r0 >> 0x1f;
    r0 = t9;
    if (t9 != 0) {
        t10 = os_unlock(r0);
        r0 = t10;
        r1 = t10 >> 0x1f;
        if ((t10 >> 0x1f) != 0) {
            return sub_20D308(r0);
        }
    }
    return r0;
}

// 0x20d058: machine-generated draft
// not decompiled yet: sub_20CE80, sub_20D308
GFUNC(0x20d058, u32, sub_20D058, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    t1 = *G<u32>(0x2f1120);
    r4 = 0x2f1120;
    r0 = ((t1 == 0) ? 0xe0a0cff8 : t1);
    if (t1 != 0) {
        t2 = os_close(r0);
        t3 = *G<u32>(0x2d7b4c);
        *G<u32>(r4) = t3;
        r0 = t2;
        r1 = t3;
    }
    if ((r0 >> 0x1f) != 0) { t4 = (u32)sub_20CE80(r0, 0x20d088); }
    t5 = *G<u32>(0x2f10d8);
    r1 = 0x20d088;
    r2 = r0 >> 0x1f;
    r0 = t5;
    if (t5 != 0) {
        t6 = os_unlock(r0);
        r0 = t6;
        r1 = t6 >> 0x1f;
        if ((t6 >> 0x1f) != 0) {
            return sub_20D308(r0);
        }
    }
    return r0;
}

// 0x20d5bc: machine-generated draft
// not decompiled yet: sub_1098F0
EXTRA_RESULTS(0x20d5bc, 2)
GFUNC(0x20d5bc, u32, sub_20D5BC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t6{}, t7{};
    bool cnd_20d604{};
    t1 = *G<u8>(0x2ef7d4);
    r12 = r0;
    r6 = r1;
    r7 = 0x2ef7d4;
    r3 = r2;
    r0 = ((t1 != 0) ? 0 : t1);
    r1 = ((t1 != 0) ? 0x2fecf0 : r1);
    if (t1 != 0) {
    L_20d5e4:
        t2 = *G<u8>(r1 + ((r0 + (r0 << 1)) << 2));
        r2 = r1 + ((r0 + (r0 << 1)) << 2);
        r4 = t2;
        if (t2 != 0) {
            t3 = *G<u8>(r2 + 0xc);
            r2 = t3;
            if (t3 == 0) goto L_20d620;
            cnd_20d604 = (s32)(r0 + 2) < (s32)0x10;
            r0 = r0 + 2;
            if (cnd_20d604) goto L_20d5e4;
            goto L_20d6b4;
        }
        r4 = r1 + ((r0 + (r0 << 1)) << 2);
        r0 = r0 + (r0 << 1);
        goto L_20d62c;
    L_20d620:
        r4 = (r1 + ((r0 + (r0 << 1)) << 2)) + 0xc;
        r0 = r1 + ((r0 + (r0 << 1)) << 2);
    L_20d62c:
        if (r4 == 0) goto L_20d6b4;
        t4 = *G<u32>(r7 + 0x14);
        *G<u32>(r7 + 0x14) = t4 + 1;
        t6 = (u32)sub_1098F0(0x2fe9f4 + (((t4 + (t4 << 1)) + (t4 << 3)) << 3), r12, r6, ((*G<u8>(r7 + 1) != 0) ? (r3 | 2) : r3));
        t7 = *G<u8>(r7 + 1);
        r0 = t7;
        r1 = 0;
        r2 = 0;
        r5 = 0x2fe9f4 + (((t4 + (t4 << 1)) + (t4 << 3)) << 3);
        r3 = 0;
        r14 = 0;
        if (t7 != 0) {
            r1 = 0xc3c3c3c3;
            r0 = 0;
        }
        *G<u32>(r4 + 8) = r6;
        *G<u8>(r4) = 1;
        *G<u32>(r4 + 4) = r5;
        r0 = r5;
    }
    return (xr.r1 = r1, r0);
L_20d6b4:
    return (xr.r1 = r1, 0);
}

// 0x20dcd4: machine-generated draft
// not decompiled yet: sub_2093C4, sub_20BAFC, sub_20BB60, sub_20BC2C, sub_20D308
GFUNC(0x20dcd4, u32, sub_20DCD4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t10{}, t11{}, t12{}, t13{}, t15{}, t16{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t3{}, t5{}, t7{}, t8{}, t9{};
    bool cnd_20ddb8{};
    const Frame fr(32);   // 32 bytes of locals
    t2 = (u32)sub_2093C4(fr + 0, *G<u32>(0x2eff10));
    if ((t2 >> 0x1f) != 0) { t3 = (u32)sub_20D308(t2); }
    t5 = *G<u32>(fr + 0);
    t7 = (u32)sub_2093C4(fr + 0, *G<u32>(0x2d1c00));
    if ((t7 >> 0x1f) != 0) { t8 = (u32)sub_20D308(t7); }
    if ((t7 >> 0x1f) != 0) { t9 = xr.r1; }
    t10 = *G<u32>(fr + 0);
    r7 = r0;
    r1 = (((t7 >> 0x1f) != 0) ? t9 : (t7 >> 0x1f));
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r8 = 0x2d1c00;
    r4 = t5;
    r0 = t10;
    if (t5 == t10) goto L_20dda8;
    t11 = *G<u8>(r7);
    t12 = *G<u32>(r7 + 4);
    r0 = (t11 + (t11 << 1)) + (t11 << 4);
    r4 = t12;
    r1 = t11 + (t11 << 1);
    r5 = t12 + (((t11 + (t11 << 1)) + (t11 << 4)) << 2);
    if (t12 == (t12 + (((t11 + (t11 << 1)) + (t11 << 4)) << 2))) goto L_20dda8;
L_20dd40:
    t13 = *G<u16>(r4);
    r0 = t13;
    if ((t13 & 1) == 0) goto L_20ddb8;
    t15 = (u32)sub_2093C4(fr + 0, *G<u32>(r4 + 0x24));
    if ((t15 >> 0x1f) != 0) { t16 = (u32)sub_20D308(t15); }
    t18 = *G<u32>(r8);
    t19 = *G<u32>(fr + 0);
    t20 = (u32)sub_2093C4(fr + 4, t18);
    if ((t20 >> 0x1f) != 0) { t21 = (u32)sub_20D308(t20); }
    if ((t20 >> 0x1f) != 0) { t22 = xr.r1; }
    t23 = *G<u32>(fr + 4);
    r1 = (((t20 >> 0x1f) != 0) ? t22 : (t20 >> 0x1f));
    r0 = t23;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = t19;
    if (t19 != t23) goto L_20ddb8;
    if (r4 != 0) {
        t24 = (u32)sub_20BB60(r4 + 0x44, 0, 0, r3);
        t25 = (u32)sub_20BAFC(r4 + 0x44, 0, 0, 0);
        t26 = xr.r1;
        r0 = t25;
        r1 = t26;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_20dda8:
    return sub_20BC2C(r7 + 0xc, 0, 0, r3);
L_20ddb8:
    cnd_20ddb8 = (r4 + 0x4c) != r5;
    r4 = r4 + 0x4c;
    if (cnd_20ddb8) goto L_20dd40;
    goto L_20dda8;
}

// 0x20f1c8: machine-generated draft
// not decompiled yet: sub_1CB704, sub_1D9334, sub_1D9380, sub_1E6B70, sub_1EAD4C, sub_2054A8, sub_209970, sub_20F9F8, sub_20FE74
GFUNC(0x20f1c8, u32, sub_20F1C8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f16{}, f17{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t22{}, t23{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t32{}, t4{}, t5{}, t7{}, t8{}, t9{};
    float t14{}, t15{}, t21{}, t24{}, t25{}, t31{};
    u32 fl_20f2d4a{}, fl_20f2d4b{};
    const Frame fr(80);   // 80 bytes of locals
    t1 = *G<u8>((r0 + r1) + 0xf8);
    r6 = r2;
    r8 = r1;
    r4 = r0 + r1;
    r7 = r0;
    r0 = t1;
    if (t1 != 0) {
        *G<u32>(fr + 0xc) = fr + 0x28;
        *G<u32>(fr + 0x10) = r3;
        *G<u32>(fr + 0) = fr + 0x1c;
        *G<u32>(fr + 4) = fr + 0x20;
        *G<u32>(fr + 8) = fr + 0x24;
        t2 = (u32)sub_20FE74(r7, r8, fr + 0x14, fr + 0x18, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t3 = (u32)sub_1EAD4C((r7 + (r8 << 4)) + 0x18, 0x8c);
        t4 = (u32)sub_2054A8(t3, 1);
        t5 = xr.r1;
        r5 = r7 + (r8 << 4);
        r0 = t4;
        r2 = 0;
        r1 = t5;
        r3 = 0;
        r14 = 0;
        r9 = 3;
        if (r6 == 0) {
            *G<u32>(fr + 0) = r9;
            t7 = (u32)sub_1CB704(r7, r8, 0x8f, *G<u32>(fr + 0x14), 0.0f, f1, *G<u32>(fr + 0), 0, f2, f3);
            t8 = *G<u32>(fr + 0x1c);
            *G<u32>(fr + 0) = r9;
            t9 = (u32)sub_1CB704(r7, r8, 0x92, t8, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
            r3 = 0;
            r2 = 0;
            r1 = 0;
            r0 = t9;
            r14 = 0;
        }
        t10 = *G<u32>(fr + 0x18);
        *G<u32>(fr + 0) = r9;
        t11 = (u32)sub_1CB704(r7, r8, 0x95, t10, 0.0f, f1, *G<u32>(fr + 0), 0, f2, f3);
        t12 = *G<u32>(fr + 0x20);
        *G<u32>(fr + 0) = r9;
        t13 = (u32)sub_1CB704(r7, r8, 0x98, t12, 0.0f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f);
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r0 = t13;
        r14 = 0;
        if (r6 == 0) {
            t14 = *G<float>(fr + 0x14);
            t15 = *G<float>(fr + 0x1c);
            t16 = *G<u8>(r4 + 0xf8);
            f1 = t14;
            f0 = t15;
            r0 = t16;
            f16 = (float)(s32)f2u(t14);
            f17 = (float)(s32)f2u(t15);
            r1 = 0x8d;
            r6 = 0x5b;
            if (t16 != 0) {
                t17 = (u32)sub_1EAD4C(r5 + 0x18, r1);
                t18 = (u32)sub_1D9380(t17, 9);
                fl_20f2d4a = t18;
                fl_20f2d4b = 0;
                r0 = t18;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r9 = t17;
                if (t18 == 0) {
                    t19 = (u32)sub_1E6B70(r9, 9, r6, 0, f0, f1, 0, 0, f2, f3);
                    t20 = (u32)sub_1D9334(r9, 9, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
                    r3 = 0;
                    r2 = 0;
                    r1 = 0;
                    r0 = t20;
                    r14 = 0;
                }
                t21 = subf_1D9304(r9, 9);
                t22 = (u32)sub_209970(r9, 9, 1, r3, (float)(s32)ftos(((f16 / f17) * t21)), (float)(s32)ftos(((f16 / f17) * t21)), 0, 0, f2, f3);
                r1 = 0;
                r0 = t22;
                r14 = 0;
                r2 = 0;
                r3 = 0;
            }
            t23 = (u32)sub_20F9F8(r7, r8, 0, 0, f0, f1, 0, 0, f2, f3);
            r1 = 0;
            r0 = t23;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t24 = *G<float>(fr + 0x18);
        t25 = *G<float>(fr + 0x20);
        t26 = *G<u8>(r4 + 0xf8);
        f1 = t24;
        f0 = t25;
        r0 = t26;
        f16 = (float)(s32)f2u(t24);
        f17 = (float)(s32)f2u(t25);
        r1 = 0x8e;
        r6 = 0x5a;
        if (t26 != 0) {
            t27 = (u32)sub_1EAD4C(r5 + 0x18, r1);
            t28 = (u32)sub_1D9380(t27, 9);
            r0 = t28;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r4 = t27;
            if (t28 == 0) {
                t29 = (u32)sub_1E6B70(r4, 9, r6, 0, f0, f1, 0, 0, f2, f3);
                t30 = (u32)sub_1D9334(r4, 9, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
                r3 = 0;
                r2 = 0;
                r1 = 0;
                r0 = t30;
                r14 = 0;
            }
            t31 = subf_1D9304(r4, 9);
            t32 = (u32)sub_209970(r4, 9, 1, r3, (float)(s32)ftos(((f16 / f17) * t31)), (float)(s32)ftos(((f16 / f17) * t31)), 0, 0, f2, f3);
            r1 = 0;
            r0 = t32;
            r14 = 0;
            r2 = 0;
            r3 = 0;
        }
    }
    return r0;
}

// 0x20f9f8: machine-generated draft
// not decompiled yet: sub_15A870, sub_1E40BC, sub_1E6B70, sub_1EAD4C, sub_1ED578, sub_1F3F60, sub_209970, sub_20FE74
GFUNC(0x20f9f8, u32, sub_20F9F8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f16{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t15{}, t2{}, t20{}, t21{}, t6{}, t8{};
    float t3{}, t4{};
    const Frame fr(72);   // 72 bytes of locals
    t1 = *G<u8>((r0 + r1) + 0xf8);
    r6 = r0;
    r5 = r1;
    r0 = t1;
    if (t1 == 0) goto L_20fb40;
    *G<u32>(fr + 0) = fr + 0x1c;
    *G<u32>(fr + 4) = fr + 0x24;
    *G<u32>(fr + 8) = fr + 0x28;
    *G<u32>(fr + 0xc) = fr + 0x2c;
    *G<u32>(fr + 0x10) = 0;
    t2 = (u32)sub_20FE74(r6, r5, fr + 0x18, fr + 0x20, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t3 = *G<float>(fr + 0x18);
    t4 = *G<float>(fr + 0x1c);
    t6 = (u32)sub_1F3F60(*G<u32>(0x2ef478), r5);
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r0 = t6;
    r14 = 0;
    f0 = (float)(s32)f2u(t3);
    f1 = (float)(s32)f2u(t4);
    r4 = 0x2ef478;
    f16 = (float)(s32)f2u(t3) / (float)(s32)f2u(t4);
    if ((s32)t6 < (s32)0) goto L_20fb4c;
    t8 = *G<u32>(*G<u32>(0x2ef7a8) + 8);
    r1 = t8;
    if (t8 != 4) {
        if (r1 == 3) goto L_20fab4;
        goto L_20fb4c;
    }
    t10 = (u32)sub_1E40BC(*G<u32>(0x2ec77c), r5);
    t11 = *G<u16>(t10 + 0x52);
    r0 = t11;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t11 == 0) goto L_20facc;
    goto L_20fb4c;
L_20fab4:
    t13 = (u32)sub_1ED578(0, (u32)(u16)r0, r2);
    r1 = 0;
    r0 = t13;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t13 == 1) goto L_20fb4c;
L_20facc:
    r4 = 0x5e;
L_20fad0:
    t14 = (u32)sub_1EAD4C((r6 + (r5 << 4)) + 0x18, 0x8b);
    t15 = (u32)sub_1E6B70(t14, 9, r4, 0, f0, f1, 0, 0, f2, f3);
    *G<u8>(fr + 0x14) = *G<u8>(0x2ef6e0);
    *G<u8>(fr + 0x15) = *G<u8>(0x2ef6e1);
    *G<u8>(fr + 0x16) = *G<u8>(0x2ef6e2);
    *G<u8>(fr + 0x17) = *G<u8>(0x2ef6e3);
    t20 = (u32)sub_15A870(t14, 9, fr + 0x14);
    t21 = (u32)sub_209970(t14, 9, 0, 0, 0.0f, -1.0f, 0, 0, 0.0f, 0.0f);
    r0 = t21;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t14;
L_20fb40:
    return r0;
L_20fb4c:
    r1 = 0x3e4ccccd;
    r0 = f2u(f16);
    r4 = (((s32)f2u(f16) < (s32)0x3e4ccccd) ? 0x60 : r4);
    if ((s32)f2u(f16) < (s32)0x3e4ccccd) goto L_20fad0;
    r0 = f2u(f16);
    r4 = (((s32)f2u(f16) >= (s32)0x3f000000) ? 0x5f : (((s32)f2u(f16) < (s32)0x3f000000) ? 0x5d : r4));
    goto L_20fad0;
}

// 0x21035c: machine-generated draft
// not decompiled yet: sub_12B420, sub_1F3C04, sub_1F3C9C, sub_1FAB28, sub_1FB178, sub_1FCA48, sub_2067B4, sub_20A514
GFUNC(0x21035c, u32, sub_21035C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f16{}, f17{};
    u32 t1{}, t10{}, t22{}, t23{}, t25{}, t27{}, t3{}, t30{}, t5{}, t8{};
    float t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t21{};
    const Frame fr(72);   // 72 bytes of locals
    t1 = *G<u32>(r0 + 0x68);
    r4 = r0;
    r6 = 0x2ef708;
    r5 = 0;
    r1 = t1;
    if (t1 != 0) {
        t3 = (u32)HAND(NodeList_Retire(*G<u32>(r6), r1));
        *G<u32>(r4 + 0x68) = r5;
        r0 = t3;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(fr + 0) = 2;
    *G<u32>(fr + 4) = r5;
    *G<u32>(fr + 8) = r5;
    t5 = (u32)sub_1F3C9C(*G<u32>(r6), 0, 0x74db5400, 0, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(r4 + 0x68) = t5;
    *G<float>(fr + 0x18) = 0.0f;
    *G<float>(fr + 0x1c) = 50.0f;
    *G<float>(fr + 0x20) = 0.0f;
    t8 = (u32)sub_1FCA48(fr + 0x24, *G<u32>(*G<u32>(r4 + 0x64) + 0x10) + 0x14, fr + 0x18);
    t10 = (u32)sub_20A514(*G<u32>(0x2efa10), 0);
    t12 = *G<float>(t10 + 0x28);
    t13 = *G<float>(t10 + 0x1c);
    *G<float>(fr + 0xc) = t12 - t13;
    t14 = *G<float>(t10 + 0x2c);
    t15 = *G<float>(t10 + 0x20);
    *G<float>(fr + 0x10) = t14 - t15;
    t16 = *G<float>(t10 + 0x30);
    t17 = *G<float>(t10 + 0x24);
    *G<float>(fr + 0x14) = t16 - t17;
    r0 = 0x3727c5ac;
    r3 = 0;
    r2 = f2u((t12 - t13));
    r1 = fr + 0xc;
    r14 = 0;
    f0 = t12 - t13;
    f1 = t14 - t15;
    f2 = t16 - t17;
    f3 = t17;
    f16 = 0.0f;
    f17 = 1.0f;
    if ((s32)f2u((t12 - t13)) < (s32)0x3727c5ac) {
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
                        if (f2u(f2) < r2) goto L_2104b4;
                    }
                }
            }
        }
    }
    t18 = subf_203950(r1);
    t19 = *G<float>(fr + 0xc);
    *G<float>(fr + 0xc) = t19 * (f17 / ((t18 <= f16) ? f16 : sqrtf(t18)));
    *G<float>(fr + 0x10) = *G<float>(fr + 0x10) * (f17 / ((t18 <= f16) ? f16 : sqrtf(t18)));
    t21 = *G<float>(fr + 0x14);
    *G<float>(fr + 0x14) = t21 * (f17 / ((t18 <= f16) ? f16 : sqrtf(t18)));
    r0 = 0;
    r14 = 0;
    f0 = t21 * (f17 / ((t18 <= f16) ? f16 : sqrtf(t18)));
    f1 = t21;
    f2 = t19;
L_2104b4:
    t22 = (u32)sub_1FAB28(fr + 0x18, fr + 0xc, 0, 0, 10.0f);
    t23 = (u32)sub_1FB178(fr + 0x24, fr + 0x18, fr + 0x24);
    t25 = (u32)sub_1F3C04(*G<u32>(r4 + 0x68), fr + 0x24);
    t27 = (u32)sub_2067B4(*G<u32>(r4 + 0x68), 0, 0, 0, f17, f16, 0, 0, f2, f3);
    t30 = (u32)sub_12B420(*G<u32>(0x2efa88), 0x40, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t30;
}

// 0x219c98: machine-generated draft
// not decompiled yet: sub_1CAC38, sub_1D3358, sub_1E9968, sub_1E9A50, sub_200B2C, sub_2054A8, sub_205580
GFUNC(0x219c98, u32, sub_219C98, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t10{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t54{}, t55{}, t56{}, t57{}, t59{}, t6{}, t60{}, t61{}, t63{}, t64{}, t65{}, t67{}, t7{}, t72{}, t78{}, t79{}, t8{}, t9{};
    float t68{}, t69{}, t70{};
    bool cnd_219fb8{};
    const Frame fr(88);   // 88 bytes of locals
    *G<u32>(r0 + 0xe0) = 0;
    t1 = *G<u8>(r2 + 0x24);
    r5 = r0;
    r6 = 0;
    r4 = r1;
    r1 = t1;
    r0 = 0x3e7;
    if (t1 == 0x11) goto L_219cf0;
    if (r1 == 0x12) goto L_219d98;
    if (r1 == 0x13) goto L_219e44;
    if (r1 == 0x14) goto L_219ef0;
    t2 = (u32)sub_1D3358(r5, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, f5);
    r0 = t2;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_219ce4:
    return r0;
L_219cf0:
    t3 = *G<u16>(r2 + 0x14);
    t4 = (u32)(s32)*G<s16>(r3 + 0x50);
    *G<u32>(fr + 8) = t3 + t4;
    t5 = *G<u16>(r2 + 0x16);
    *G<u32>(fr + 4) = r0;
    *G<u32>(fr + 0x10) = t5 + t4;
    *G<u32>(fr + 0x1c) = r6;
    t6 = *G<u32>((((s32)(t3 + t4) >= (s32)0) ? (fr + 8) : (fr + 0x1c)));
    t7 = *G<u32>(fr + 0x10);
    t8 = (((s32)t6 > (s32)r0) ? (fr + 4) : (((s32)(t3 + t4) >= (s32)0) ? (fr + 8) : (fr + 0x1c)));
    t9 = *G<u32>(t8);
    *G<u32>(fr + 4) = r6;
    *G<u32>(fr + 8) = t9;
    *G<u32>(fr + 0x1c) = r0;
    t10 = *G<u32>(fr + 0x1c);
    t12 = (((s32)t10 < (s32)*G<u32>((((s32)t7 >= (s32)0) ? (fr + 0x10) : (fr + 4)))) ? (fr + 0x1c) : (((s32)t7 >= (s32)0) ? (fr + 0x10) : (fr + 4)));
    t13 = *G<u32>(fr + 8);
    t14 = *G<u32>(t12);
    *G<u32>(fr + 0x10) = t14;
    *G<u32>(fr + 0) = t14;
    t15 = (u32)sub_1CAC38(r5, 0x1278, t4, t13, 0.0f, 0.0f, 0, 0, f2, f3);
    r1 = 0;
    r7 = t6;
    r3 = 0;
    r2 = 0;
    r0 = t15;
    r14 = 0;
    goto L_219f90;
L_219d98:
    t16 = *G<u16>(r2 + 0x14);
    t17 = *G<u16>(r3 + 0x5c);
    *G<u32>(fr + 8) = t16 + t17;
    t18 = *G<u16>(r2 + 0x16);
    t19 = *G<u32>(fr + 8);
    *G<u32>(fr + 4) = r0;
    *G<u32>(fr + 0x10) = t18 + t17;
    *G<u32>(fr + 0x14) = r6;
    t20 = *G<u32>((((s32)t19 >= (s32)0) ? (fr + 8) : (fr + 0x14)));
    t21 = *G<u32>(fr + 0x10);
    t22 = (((s32)r0 < (s32)t20) ? (fr + 4) : (((s32)t19 >= (s32)0) ? (fr + 8) : (fr + 0x14)));
    t23 = *G<u32>(t22);
    *G<u32>(fr + 0x14) = r0;
    *G<u32>(fr + 8) = t23;
    *G<u32>(fr + 4) = r6;
    t24 = *G<u32>(fr + 0x14);
    t26 = (((s32)t24 < (s32)*G<u32>((((s32)t21 >= (s32)0) ? (fr + 0x10) : (fr + 4)))) ? (fr + 0x14) : (((s32)t21 >= (s32)0) ? (fr + 0x10) : (fr + 4)));
    t27 = *G<u32>(fr + 8);
    t28 = *G<u32>(t26);
    *G<u32>(fr + 0x10) = t28;
    *G<u32>(fr + 0) = t28;
    t29 = (u32)sub_1CAC38(r5, 0x127a, t17, t27, 0.0f, 0.0f, 0, 0, f2, f3);
    r1 = 0;
    r3 = 0;
    r7 = t20;
    r2 = 0;
    r0 = t29;
    r14 = 0;
    goto L_219f90;
L_219e44:
    t30 = *G<u16>(r2 + 0x14);
    t31 = *G<u16>(r3 + 0x5e);
    *G<u32>(fr + 8) = t30 + t31;
    t32 = *G<u16>(r2 + 0x16);
    t33 = *G<u32>(fr + 8);
    *G<u32>(fr + 4) = r0;
    *G<u32>(fr + 0x10) = t32 + t31;
    *G<u32>(fr + 0x14) = r6;
    t34 = *G<u32>((((s32)t33 >= (s32)0) ? (fr + 8) : (fr + 0x14)));
    t35 = *G<u32>(fr + 0x10);
    t36 = (((s32)r0 < (s32)t34) ? (fr + 4) : (((s32)t33 >= (s32)0) ? (fr + 8) : (fr + 0x14)));
    t37 = *G<u32>(t36);
    *G<u32>(fr + 0x14) = r0;
    *G<u32>(fr + 8) = t37;
    *G<u32>(fr + 4) = r6;
    t38 = *G<u32>(fr + 0x14);
    t40 = (((s32)t38 < (s32)*G<u32>((((s32)t35 >= (s32)0) ? (fr + 0x10) : (fr + 4)))) ? (fr + 0x14) : (((s32)t35 >= (s32)0) ? (fr + 0x10) : (fr + 4)));
    t41 = *G<u32>(fr + 8);
    t42 = *G<u32>(t40);
    *G<u32>(fr + 0x10) = t42;
    *G<u32>(fr + 0) = t42;
    t43 = (u32)sub_1CAC38(r5, 0x127b, t31, t41, 0.0f, 0.0f, 0, 0, f2, f3);
    r1 = 0;
    r3 = 0;
    r7 = t34;
    r2 = 0;
    r0 = t43;
    r14 = 0;
    goto L_219f90;
L_219ef0:
    t44 = *G<u16>(r2 + 0x14);
    t45 = *G<u16>(r3 + 0x60);
    *G<u32>(fr + 8) = t44 + t45;
    t46 = *G<u16>(r2 + 0x16);
    t47 = *G<u32>(fr + 8);
    *G<u32>(fr + 4) = r0;
    *G<u32>(fr + 0x10) = t46 + t45;
    *G<u32>(fr + 0x14) = r6;
    t48 = *G<u32>((((s32)t47 >= (s32)0) ? (fr + 8) : (fr + 0x14)));
    t49 = *G<u32>(fr + 0x10);
    t50 = (((s32)r0 < (s32)t48) ? (fr + 4) : (((s32)t47 >= (s32)0) ? (fr + 8) : (fr + 0x14)));
    t51 = *G<u32>(t50);
    *G<u32>(fr + 0x14) = r0;
    *G<u32>(fr + 8) = t51;
    *G<u32>(fr + 4) = r6;
    t52 = *G<u32>(fr + 0x14);
    t54 = (((s32)t52 < (s32)*G<u32>((((s32)t49 >= (s32)0) ? (fr + 0x10) : (fr + 4)))) ? (fr + 0x14) : (((s32)t49 >= (s32)0) ? (fr + 0x10) : (fr + 4)));
    t55 = *G<u32>(fr + 8);
    t56 = *G<u32>(t54);
    *G<u32>(fr + 0x10) = t56;
    *G<u32>(fr + 0) = t56;
    t57 = (u32)sub_1CAC38(r5, 0x127c, t45, t55, 0.0f, 0.0f, 0, 0, f2, f3);
    r1 = 0;
    r3 = 0;
    r7 = t48;
    r2 = 0;
    r0 = t57;
    r14 = 0;
L_219f90:
    *G<u32>(fr + 8) = r6;
    *G<u32>(fr + 0xc) = 1;
    *G<u32>(fr + 0) = r6;
    *G<u32>(fr + 4) = r6;
    t59 = (u32)sub_1E9A50(*G<u32>(r5 + 4), r4, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    r7 = 1;
    r3 = 0;
    r0 = t59;
    r2 = 0;
    r1 = 0;
    r14 = 0;
    r4 = 0;
L_219fb8:
    t60 = *G<u32>(r5 + 0xe0);
    t61 = r5 + (((r4 + (r4 << 3)) + ((r4 + (r4 << 3)) << 1)) << 2);
    t63 = (u32)sub_2054A8(*G<u32>(t61 + 8), ((t60 <= r4) ? 0 : ((t60 > r4) ? 1 : r1)));
    t64 = xr.r1;
    cnd_219fb8 = (s32)(r4 + 1) < (s32)2;
    r0 = t63;
    r1 = t64;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_219fb8) goto L_219fb8;
    t65 = *G<u8>(r5 + 0xf4);
    r0 = t65;
    if (t65 != 0) goto L_219ce4;
    t67 = (u32)sub_200B2C(fr + 0xc, *G<u32>(r5));
    t68 = *G<float>(r5 + 0xe4);
    t69 = *G<float>(r5 + 0xe8);
    t70 = *G<float>(r5 + 0xec);
    t72 = (u32)sub_205580(*G<u32>(r5), fr + 0xc);
    *G<float>(fr + 0x24) = t68;
    *G<float>(fr + 0x28) = t69;
    *G<float>(fr + 0x2c) = t70;
    *G<u32>(fr + 0x18) = *G<u32>(fr + 0xc);
    *G<u32>(fr + 0x1c) = *G<u32>(fr + 0x10);
    *G<u32>(fr + 0x20) = *G<u32>(fr + 0x14);
    t78 = *G<u32>(r5);
    *G<u32>(fr + 0) = r6;
    t79 = (u32)sub_1E9968(t78 + 0x1a8, fr + 0x18, fr + 0x24, 2, 0.30000001192092896f, 0.0f, *G<u32>(fr + 0), 0, 0.0f, 0.0f, 0, 0, 0.0f, f5);
    *G<u8>(r5 + 0xf4) = r7;
    return t79;
}

// 0x21a084: machine-generated draft
// not decompiled yet: sub_1CA7E4, sub_1CA890, sub_1CA980, sub_1CAA70, sub_1CAA9C, sub_1CAB8C, sub_1E9968, sub_1E9A50, sub_1FCA48, sub_200B2C, sub_2054A8, sub_205580
GFUNC(0x21a084, u32, sub_21A084, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f5{}, f16{}, f17{};
    u32 t1{}, t10{}, t101{}, t105{}, t108{}, t109{}, t110{}, t111{}, t112{}, t113{}, t114{}, t115{}, t116{}, t117{}, t118{}, t119{}, t12{}, t120{}, t121{}, t122{}, t123{}, t124{}, t125{}, t126{}, t127{}, t128{}, t129{}, t130{}, t132{}, t133{}, t134{}, t135{}, t136{}, t137{}, t139{}, t14{}, t140{}, t141{}, t142{}, t143{}, t144{}, t146{}, t147{}, t148{}, t150{}, t152{}, t153{}, t154{}, t155{}, t156{}, t157{}, t159{}, t160{}, t161{}, t163{}, t165{}, t166{}, t167{}, t168{}, t169{}, t17{}, t170{}, t172{}, t173{}, t174{}, t176{}, t178{}, t179{}, t180{}, t181{}, t182{}, t183{}, t185{}, t186{}, t187{}, t189{}, t191{}, t192{}, t193{}, t194{}, t195{}, t197{}, t20{}, t200{}, t201{}, t202{}, t204{}, t207{}, t209{}, t210{}, t211{}, t212{}, t213{}, t214{}, t216{}, t217{}, t218{}, t220{}, t222{}, t223{}, t224{}, t226{}, t227{}, t228{}, t229{}, t23{}, t230{}, t231{}, t232{}, t233{}, t234{}, t235{}, t236{}, t237{}, t238{}, t239{}, t240{}, t241{}, t243{}, t244{}, t245{}, t247{}, t249{}, t250{}, t251{}, t252{}, t253{}, t254{}, t256{}, t257{}, t258{}, t260{}, t262{}, t263{}, t264{}, t265{}, t266{}, t267{}, t269{}, t27{}, t270{}, t271{}, t273{}, t275{}, t276{}, t277{}, t278{}, t279{}, t280{}, t282{}, t283{}, t284{}, t286{}, t288{}, t289{}, t290{}, t291{}, t292{}, t293{}, t295{}, t296{}, t297{}, t299{}, t3{}, t301{}, t302{}, t303{}, t304{}, t305{}, t306{}, t308{}, t309{}, t31{}, t310{}, t312{}, t314{}, t315{}, t316{}, t317{}, t319{}, t321{}, t324{}, t327{}, t330{}, t334{}, t338{}, t342{}, t343{}, t345{}, t349{}, t35{}, t351{}, t352{}, t353{}, t355{}, t356{}, t357{}, t358{}, t36{}, t360{}, t361{}, t362{}, t363{}, t365{}, t366{}, t367{}, t368{}, t370{}, t371{}, t372{}, t373{}, t375{}, t376{}, t377{}, t378{}, t38{}, t380{}, t381{}, t382{}, t383{}, t385{}, t386{}, t387{}, t388{}, t389{}, t390{}, t391{}, t392{}, t393{}, t394{}, t395{}, t396{}, t397{}, t398{}, t4{}, t400{}, t402{}, t405{}, t408{}, t411{}, t415{}, t419{}, t42{}, t422{}, t423{}, t424{}, t426{}, t427{}, t428{}, t430{}, t431{}, t432{}, t433{}, t434{}, t435{}, t44{}, t441{}, t442{}, t443{}, t45{}, t46{}, t47{}, t49{}, t51{}, t54{}, t57{}, t6{}, t60{}, t64{}, t68{}, t7{}, t72{}, t73{}, t75{}, t79{}, t8{}, t81{}, t82{}, t83{}, t84{}, t86{}, t88{}, t9{}, t91{}, t94{}, t97{};
    float t107{}, t347{}, t40{}, t421{}, t444{}, t77{};
    bool cnd_21b270{};
    const Frame fr(148, 4);   // 144 bytes of locals, 1 stack arguments
    *G<u32>(fr + 144) = a4;
    t1 = *G<u32>(fr + 0x90);
    *G<u32>(r0 + 0xe0) = 0;
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 0xc) = 1;
    t3 = (u32)sub_1E9A50(*G<u32>(r0 + 4), r1, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t4 = *G<u32>(0x2ec8d0);
    t6 = *G<u32>(*G<u32>(t4 + 0x608));
    if (t6 > 0) { *G<u32>(t4 + 0x610) = 0; }
    if (t6 > 0) { *G<u8>(t4 + 0x618) = 1; }
    t7 = (u32)HAND(Cursor_ElementAddr(t4 + 0x604, ((t6 > 0) ? 0 : 0xffffffff)));
    *G<u32>(t4 + 0x614) = t7;
    t8 = *G<u8>(r2 + 0x13);
    r5 = r0;
    r4 = r2;
    r9 = 0;
    r10 = 1;
    r6 = r3;
    r8 = t1;
    r1 = 0;
    r14 = 0;
    r7 = t4 + 0x604;
    f17 = 40.0f;
    f16 = 0.0f;
    r3 = 0;
    r0 = t8;
    r2 = 0;
    if ((t8 & 3) != 0) {
        t9 = *G<u32>(r5 + 0xe0);
        r2 = t9;
        r1 = 0x128d;
        r0 = r0 & 3;
        if (t9 < 2) {
            t10 = r5 + (((r2 + (r2 << 3)) + ((r2 + (r2 << 3)) << 1)) << 2);
            r3 = (r2 + (r2 << 3)) + ((r2 + (r2 << 3)) << 1);
            r11 = ((r0 == 1) ? (r1 + 0x16) : 0);
            r7 = t10 + 8;
            r2 = t10;
            if (r0 != 1) {
                r11 = ((r0 == 2) ? 0x12a4 : r11);
            }
            *G<u32>(fr + 0) = r9;
            *G<u32>(fr + 4) = r9;
            *G<u32>(fr + 8) = r9;
            *G<u32>(fr + 0xc) = r10;
            t12 = (u32)sub_1E9A50(*G<u32>(r7 + 4), r1, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            t14 = (u32)sub_2054A8(*G<u32>(r7 + 8), r9);
            t17 = (u32)sub_2054A8(*G<u32>(r7 + 0xc), r9);
            t20 = (u32)sub_2054A8(*G<u32>(r7 + 0x10), r9);
            t23 = (u32)sub_205580(*G<u32>(r7 + 8), r7 + 0x2c);
            t27 = (u32)sub_205580(*G<u32>(r7 + 0xc), r7 + 0x38);
            t31 = (u32)sub_205580(*G<u32>(r7 + 0x10), r7 + 0x44);
            *G<u32>(fr + 0) = r9;
            *G<u32>(fr + 4) = r9;
            *G<u32>(fr + 8) = r9;
            *G<u32>(fr + 0xc) = r10;
            t35 = (u32)sub_1E9A50(*G<u32>(r7 + 8), r11, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            *G<float>(fr + 0x54) = f17;
            *G<float>(fr + 0x58) = f16;
            *G<float>(fr + 0x5c) = f16;
            t36 = (u32)sub_1FCA48(fr + 0x48, r7 + 0x2c, fr + 0x54);
            t38 = (u32)sub_205580(*G<u32>(r7 + 8), fr + 0x48);
            t40 = xr.s0;
            t42 = (u32)sub_2054A8(*G<u32>(r7 + 8), 1);
            t44 = *G<u32>(r5 + 0xe0);
            *G<u32>(r5 + 0xe0) = t44 + 1;
            r0 = t44;
            r3 = 0;
            r2 = 0;
            r1 = t44 + 1;
            r14 = 0;
            f0 = t40;
        }
    }
    t45 = *G<u8>(r4 + 0x13);
    r0 = t45;
    if ((t45 & 0xc) != 0) {
        t46 = *G<u32>(r5 + 0xe0);
        r2 = t46;
        r1 = 0x128e;
        r0 = (r0 << 0x1c) >> 0x1e;
        if (t46 < 2) {
            t47 = r5 + (((r2 + (r2 << 3)) + ((r2 + (r2 << 3)) << 1)) << 2);
            r3 = (r2 + (r2 << 3)) + ((r2 + (r2 << 3)) << 1);
            r11 = ((r0 == 1) ? (r1 + 0x15) : 0);
            r7 = t47 + 8;
            r2 = t47;
            if (r0 != 1) {
                r11 = ((r0 == 2) ? 0x12a4 : r11);
            }
            *G<u32>(fr + 0) = r9;
            *G<u32>(fr + 4) = r9;
            *G<u32>(fr + 8) = r9;
            *G<u32>(fr + 0xc) = r10;
            t49 = (u32)sub_1E9A50(*G<u32>(r7 + 4), r1, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            t51 = (u32)sub_2054A8(*G<u32>(r7 + 8), r9);
            t54 = (u32)sub_2054A8(*G<u32>(r7 + 0xc), r9);
            t57 = (u32)sub_2054A8(*G<u32>(r7 + 0x10), r9);
            t60 = (u32)sub_205580(*G<u32>(r7 + 8), r7 + 0x2c);
            t64 = (u32)sub_205580(*G<u32>(r7 + 0xc), r7 + 0x38);
            t68 = (u32)sub_205580(*G<u32>(r7 + 0x10), r7 + 0x44);
            *G<u32>(fr + 0) = r9;
            *G<u32>(fr + 4) = r9;
            *G<u32>(fr + 8) = r9;
            *G<u32>(fr + 0xc) = r10;
            t72 = (u32)sub_1E9A50(*G<u32>(r7 + 8), r11, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            *G<float>(fr + 0x48) = f17;
            *G<float>(fr + 0x4c) = f16;
            *G<float>(fr + 0x50) = f16;
            t73 = (u32)sub_1FCA48(fr + 0x54, r7 + 0x2c, fr + 0x48);
            t75 = (u32)sub_205580(*G<u32>(r7 + 8), fr + 0x54);
            t77 = xr.s0;
            t79 = (u32)sub_2054A8(*G<u32>(r7 + 8), 1);
            t81 = *G<u32>(r5 + 0xe0);
            *G<u32>(r5 + 0xe0) = t81 + 1;
            r0 = t81;
            r3 = 0;
            r2 = 0;
            r1 = t81 + 1;
            r14 = 0;
            f0 = t77;
        }
    }
    t82 = *G<u8>(r4 + 0x15);
    r2 = t82;
    if (t82 != 0) {
        t83 = *G<u32>(r5 + 0xe0);
        r0 = t83;
        r1 = 0x12a0;
        if (t83 >= 2) goto L_21a40c;
        *G<u32>(fr + 0) = r9;
        *G<u32>(fr + 4) = r9;
        t84 = r5 + (((r0 + (r0 << 3)) + ((r0 + (r0 << 3)) << 1)) << 2);
        *G<u32>(fr + 8) = r9;
        *G<u32>(fr + 0xc) = r10;
        t86 = (u32)sub_1E9A50(*G<u32>(t84 + 0xc), r1, r2, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t88 = (u32)sub_2054A8(*G<u32>(t84 + 0x10), r9);
        t91 = (u32)sub_2054A8(*G<u32>(t84 + 0x14), r9);
        t94 = (u32)sub_2054A8(*G<u32>(t84 + 0x18), r9);
        t97 = (u32)sub_205580(*G<u32>(t84 + 0x10), t84 + 0x34);
        t101 = (u32)sub_205580(*G<u32>(t84 + 0x14), t84 + 0x40);
        t105 = (u32)sub_205580(*G<u32>(t84 + 0x18), t84 + 0x4c);
        t107 = xr.s0;
        t108 = *G<u32>(r5 + 0xe0);
        *G<u32>(r5 + 0xe0) = t108 + 1;
        r0 = t108;
        r3 = 0;
        r7 = t84 + 8;
        r1 = t108 + 1;
        r2 = 0;
        r14 = 0;
        f0 = t107;
    } else {
        t109 = *G<u8>(r4 + 0x13);
        r0 = t109;
        if ((t109 & 0x10) != 0) {
            t110 = (u32)sub_1CAB8C(r5, 0x128f, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
            r1 = 0;
            r0 = t110;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
L_21a40c:
    t111 = *G<u8>(r4 + 0x13);
    r0 = t111;
    if ((t111 & 0x20) != 0) {
        t112 = (u32)sub_1CAB8C(r5, 0x1290, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
        r1 = 0;
        r0 = t112;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t113 = *G<u8>(r4 + 0x13);
    r0 = t113;
    if ((t113 & 0x40) != 0) {
        t114 = (u32)sub_1CAB8C(r5, 0x1291, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
        r1 = 0;
        r0 = t114;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t115 = *G<u8>(r4 + 0x13);
    r0 = t115;
    if ((t115 & 0x80) != 0) {
        t116 = (u32)sub_1CAB8C(r5, 0x1292, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
        r1 = 0;
        r0 = t116;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t117 = *G<u8>(r4 + 0x14);
    r0 = t117;
    if ((t117 & 1) != 0) {
        t118 = (u32)sub_1CAB8C(r5, 0x1293, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
        r1 = 0;
        r0 = t118;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t119 = *G<u8>(r4 + 0x14);
    r0 = t119;
    if ((t119 & 2) != 0) {
        t120 = (u32)sub_1CAB8C(r5, 0x1294, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
        r1 = 0;
        r0 = t120;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t121 = *G<u8>(r4 + 0x14);
    r0 = t121;
    if ((t121 & 4) != 0) {
        t122 = (u32)sub_1CAB8C(r5, 0x1295, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
        r1 = 0;
        r0 = t122;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t123 = *G<u8>(r4 + 0x14);
    r0 = t123;
    if ((t123 & 8) != 0) {
        t124 = (u32)sub_1CAB8C(r5, 0x1296, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
        r1 = 0;
        r0 = t124;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t125 = *G<u8>(r4 + 0x14);
    r0 = t125;
    if ((t125 & 0x10) != 0) {
        t126 = (u32)sub_1CAB8C(r5, 0x129e, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
        r1 = 0;
        r0 = t126;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t127 = *G<u8>(r4 + 0x14);
    r0 = t127;
    if ((t127 & 0x60) != 0) {
        t128 = *G<u8>(r8 + 0x66);
        r1 = t128;
        if (t128 != 0) {
            t129 = *G<u8>(r8 + 0x65);
            t130 = *G<u32>(0x2ec8d0);
            t132 = *G<u32>(*G<u32>(t130 + 0x100));
            if (t132 > r1) { *G<u32>(t130 + 0x108) = r1; }
            if (t132 > r1) { *G<u8>(t130 + 0x110) = r10; }
            t133 = (u32)HAND(Cursor_ElementAddr(t130 + 0xfc, ((t132 <= r1) ? 0xffffffff : r1)));
            *G<u32>(t130 + 0x10c) = t133;
            t134 = *G<u16>(t133 + 8);
            r0 = t133;
            r11 = t129;
            r7 = t130 + 0xfc;
            r1 = t134;
            r2 = 2;
            r14 = 0;
            if (t134 == t129) goto L_21a550;
            t135 = *G<u16>(r0 + 0xc);
            r0 = t135;
            r2 = ((t135 == r11) ? 3 : r2);
            if (t135 == r11) goto L_21a550;
        }
        t136 = (u32)sub_1CAB8C(r5, 0x1277, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
        r1 = 0;
        r0 = t136;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_21a584;
    L_21a550:
        t137 = *G<u8>(r4 + 0x14);
        *G<u32>(fr + 0x30) = r10;
        *G<u32>(fr + 0xc) = r2 - ((t137 << 0x19) >> 0x1e);
        t139 = (u32)sub_1CAA9C(r5, 0x129f, r2, *G<u32>((((s32)(r2 - ((t137 << 0x19) >> 0x1e)) < (s32)1) ? (fr + 0x30) : (fr + 0xc))), 0.0f, 0.0f, 0, 0, f2, f3);
        r3 = 0;
        r0 = t139;
        r1 = 0;
        r2 = 0;
        r14 = 0;
    }
L_21a584:
    t140 = *G<u8>(r4 + 0xd);
    r0 = t140;
    r7 = 0x3e7;
    if (t140 != 0) {
        t141 = (u32)(s32)*G<s16>(r8 + 0x50);
        t142 = *G<u8>(r6 + 0xd);
        *G<u32>(fr + 0x30) = t141 + t142;
        t143 = *G<u8>(r4 + 0xd);
        *G<u32>(fr + 0x40) = r9;
        *G<u32>(fr + 0x44) = r7;
        *G<u32>(fr + 0x38) = (t141 + t142) + t143;
        t144 = *G<u32>(fr + 0x38);
        t146 = (((s32)*G<u32>((((s32)t144 >= (s32)0) ? (fr + 0x38) : (fr + 0x40))) >= (s32)r7) ? (fr + 0x44) : (((s32)t144 >= (s32)0) ? (fr + 0x38) : (fr + 0x40)));
        t147 = *G<u32>(t146);
        *G<u32>(fr + 8) = r9;
        t148 = *G<u32>(fr + 0x30);
        *G<u32>(fr + 0x3c) = r7;
        t150 = (((s32)*G<u32>((((s32)t148 >= (s32)0) ? (fr + 0x30) : (fr + 8))) >= (s32)r7) ? (fr + 0x3c) : (((s32)t148 >= (s32)0) ? (fr + 0x30) : (fr + 8)));
        t152 = (u32)sub_1CAA9C(r5, 0x1278, *G<u32>(t150), t147, 0.0f, 0.0f, 0, 0, f2, f3);
        r0 = t152;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t153 = *G<u8>(r4 + 0xe);
    r0 = t153;
    if (t153 != 0) {
        t154 = *G<u16>(r8 + 0x5c);
        t155 = (u32)(s32)*G<s8>(r6 + 0xe);
        *G<u32>(fr + 0x30) = t154 + t155;
        t156 = (u32)(s32)*G<s8>(r4 + 0xe);
        *G<u32>(fr + 0x40) = r9;
        *G<u32>(fr + 0x44) = r7;
        *G<u32>(fr + 0x38) = (t154 + t155) + t156;
        t157 = *G<u32>(fr + 0x38);
        t159 = (((s32)*G<u32>((((s32)t157 >= (s32)0) ? (fr + 0x38) : (fr + 0x40))) >= (s32)r7) ? (fr + 0x44) : (((s32)t157 >= (s32)0) ? (fr + 0x38) : (fr + 0x40)));
        t160 = *G<u32>(t159);
        *G<u32>(fr + 8) = r9;
        t161 = *G<u32>(fr + 0x30);
        *G<u32>(fr + 0x3c) = r7;
        t163 = (((s32)*G<u32>((((s32)t161 >= (s32)0) ? (fr + 0x30) : (fr + 8))) >= (s32)r7) ? (fr + 0x3c) : (((s32)t161 >= (s32)0) ? (fr + 0x30) : (fr + 8)));
        t165 = (u32)sub_1CAA9C(r5, 0x127a, *G<u32>(t163), t160, 0.0f, 0.0f, 0, 0, f2, f3);
        r0 = t165;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t166 = *G<u8>(r4 + 0xf);
    r0 = t166;
    if (t166 != 0) {
        t167 = *G<u16>(r8 + 0x5e);
        t168 = (u32)(s32)*G<s8>(r6 + 0xf);
        *G<u32>(fr + 0x40) = t167 + t168;
        t169 = (u32)(s32)*G<s8>(r4 + 0xf);
        *G<u32>(fr + 0x48) = r9;
        *G<u32>(fr + 0x38) = r7;
        *G<u32>(fr + 0x3c) = (t167 + t168) + t169;
        t170 = *G<u32>(fr + 0x3c);
        t172 = (((s32)*G<u32>((((s32)t170 >= (s32)0) ? (fr + 0x3c) : (fr + 0x48))) >= (s32)r7) ? (fr + 0x38) : (((s32)t170 >= (s32)0) ? (fr + 0x3c) : (fr + 0x48)));
        t173 = *G<u32>(fr + 0x40);
        t174 = *G<u32>(t172);
        *G<u32>(fr + 0x30) = r9;
        *G<u32>(fr + 0x44) = r7;
        t176 = (((s32)*G<u32>((((s32)t173 >= (s32)0) ? (fr + 0x40) : (fr + 0x30))) >= (s32)r7) ? (fr + 0x44) : (((s32)t173 >= (s32)0) ? (fr + 0x40) : (fr + 0x30)));
        t178 = (u32)sub_1CAA9C(r5, 0x127b, *G<u32>(t176), t174, 0.0f, 0.0f, 0, 0, f2, f3);
        r0 = t178;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t179 = *G<u8>(r4 + 0x10);
    r0 = t179;
    if (t179 != 0) {
        t180 = *G<u16>(r8 + 0x60);
        t181 = (u32)(s32)*G<s8>(r6 + 0x10);
        *G<u32>(fr + 0x30) = t180 + t181;
        t182 = (u32)(s32)*G<s8>(r4 + 0x10);
        *G<u32>(fr + 0x40) = r9;
        *G<u32>(fr + 0x44) = r7;
        *G<u32>(fr + 0x38) = (t180 + t181) + t182;
        t183 = *G<u32>(fr + 0x38);
        t185 = (((s32)*G<u32>((((s32)t183 >= (s32)0) ? (fr + 0x38) : (fr + 0x40))) >= (s32)r7) ? (fr + 0x44) : (((s32)t183 >= (s32)0) ? (fr + 0x38) : (fr + 0x40)));
        t186 = *G<u32>(t185);
        *G<u32>(fr + 8) = r9;
        t187 = *G<u32>(fr + 0x30);
        *G<u32>(fr + 0x3c) = r7;
        t189 = (((s32)*G<u32>((((s32)t187 >= (s32)0) ? (fr + 0x30) : (fr + 8))) >= (s32)r7) ? (fr + 0x3c) : (((s32)t187 >= (s32)0) ? (fr + 0x30) : (fr + 8)));
        t191 = (u32)sub_1CAA9C(r5, 0x127c, *G<u32>(t189), t186, 0.0f, 0.0f, 0, 0, f2, f3);
        r0 = t191;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t192 = *G<u8>(r4 + 0x11);
    r0 = t192;
    r11 = 5;
    if (t192 != 0) {
        t193 = *G<u8>(r8 + 0x63);
        t194 = (u32)(s32)*G<s8>(r6 + 0x11);
        *G<u32>(fr + 0x30) = r11;
        *G<u32>(fr + 0x3c) = r9;
        *G<u32>(fr + 0x40) = t193 + t194;
        t195 = *G<u32>(fr + 0x40);
        t197 = (((s32)*G<u32>((((s32)t195 >= (s32)5) ? (fr + 0x30) : (fr + 0x40))) <= (s32)0) ? (fr + 0x3c) : (((s32)t195 >= (s32)5) ? (fr + 0x30) : (fr + 0x40)));
        t200 = (u32)sub_1CAA70(0, *G<u32>(t197) & 0xff);
        *G<u32>(fr + 0x38) = t200;
        t201 = (u32)(s32)*G<s8>(r4 + 0x11);
        t202 = *G<u32>(fr + 0x40);
        *G<u32>(fr + 0x30) = r11;
        *G<u32>(fr + 0x3c) = t201 + t202;
        *G<u32>(fr + 0x44) = r9;
        t204 = (((s32)*G<u32>((((s32)(t201 + t202) >= (s32)5) ? (fr + 0x30) : (fr + 0x3c))) <= (s32)0) ? (fr + 0x44) : (((s32)(t201 + t202) >= (s32)5) ? (fr + 0x30) : (fr + 0x3c)));
        t207 = (u32)sub_1CAA70(0, *G<u32>(t204) & 0xff);
        t209 = (u32)sub_1CAA9C(r5, 0x127d, *G<u32>(fr + 0x38), t207, 0.0f, 0.0f, 0, 0, f2, f3);
        r0 = t209;
        r1 = 0;
        r2 = 0;
        r14 = 0;
        r3 = 0;
    }
    t210 = *G<u8>(r4 + 0x12);
    r0 = t210;
    if (t210 != 0) {
        t211 = (u32)(s32)*G<s16>(r8 + 0x56);
        t212 = *G<u8>(r6 + 0x12);
        *G<u32>(fr + 0x38) = t211 + t212;
        t213 = *G<u8>(r4 + 0x12);
        *G<u32>(fr + 0x40) = r9;
        *G<u32>(fr + 0x30) = (t211 + t212) + t213;
        t214 = *G<u32>(fr + 0x30);
        *G<u32>(fr + 0x44) = r7;
        t216 = (((s32)*G<u32>((((s32)t214 >= (s32)0) ? (fr + 0x30) : (fr + 0x40))) >= (s32)r7) ? (fr + 0x44) : (((s32)t214 >= (s32)0) ? (fr + 0x30) : (fr + 0x40)));
        t217 = *G<u32>(fr + 0x38);
        t218 = *G<u32>(t216);
        *G<u32>(fr + 8) = r9;
        *G<u32>(fr + 0x3c) = r7;
        t220 = (((s32)*G<u32>((((s32)t217 >= (s32)0) ? (fr + 0x38) : (fr + 8))) >= (s32)r7) ? (fr + 0x3c) : (((s32)t217 >= (s32)0) ? (fr + 0x38) : (fr + 8)));
        t222 = (u32)sub_1CAA9C(r5, 0x1279, *G<u32>(t220), t218, 0.0f, 0.0f, 0, 0, f2, f3);
        r0 = t222;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(fr + 0x10) = r9;
    *G<u32>(fr + 0x14) = r9;
    *G<u32>(fr + 0x18) = r9;
    *G<u32>(fr + 0x1c) = r9;
    *G<u32>(fr + 0x20) = r9;
    *G<u32>(fr + 0x24) = r9;
    *G<u32>(fr + 0x28) = r9;
    *G<u32>(fr + 0x2c) = r9;
    t223 = *G<u32>(0x2ec8d0);
    t224 = *G<u8>(r8 + 0x69);
    t226 = *G<u32>(*G<u32>(t223 + 0x1c4));
    if (t226 > t224) { *G<u32>(t223 + 0x1cc) = t224; }
    if (t226 > t224) { *G<u8>(t223 + 0x1d4) = r10; }
    t227 = (u32)HAND(Cursor_ElementAddr(t223 + 0x1c0, ((t226 <= t224) ? 0xffffffff : t224)));
    *G<u32>(t223 + 0x1d0) = t227;
    t228 = *G<u8>(t227 + 1);
    r0 = fr + 0x10;
    r1 = t227;
    r7 = t223 + 0x1c0;
    r2 = t228;
    r14 = 0;
    if (t228 != 7) {
        t229 = *G<u8>(r1);
        t230 = *G<u32>(r0 + (t229 << 2));
        *G<u32>(r0 + (t229 << 2)) = t230 + 1;
        t231 = *G<u32>(r0 + (r2 << 2));
        *G<u32>(r0 + (r2 << 2)) = t231 + 1;
        r3 = t231 + 1;
        r12 = t230 + 1;
    } else {
        t232 = *G<u8>(r1);
        t233 = *G<u32>(r0 + (t232 << 2));
        *G<u32>(r0 + (t232 << 2)) = t233 + 2;
        t234 = *G<u32>(fr + 0x2c);
        *G<u32>(fr + 0x2c) = t234 + 2;
        r2 = t234 + 2;
        r3 = t233 + 2;
    }
    t235 = *G<u8>(r1 + 2);
    t236 = *G<u32>(r0 + (t235 << 2));
    *G<u32>(r0 + (t235 << 2)) = t236 - 2;
    t237 = *G<u32>(r4);
    r1 = t235;
    r7 = 4;
    r8 = 0xfffffffc;
    r2 = t236 - 2;
    r0 = t237;
    if ((t237 & 7) != 0) {
        t238 = *G<u32>(fr + 0x10);
        *G<u32>(fr + 0) = t238;
        r0 = t238;
        if (r6 != 0) {
            t239 = *G<u32>(r6);
            *G<u32>(fr + 0) = r0 + (t239 & 7);
            r1 = t239 & 7;
            r0 = r0 + (t239 & 7);
        }
        t240 = *G<u32>(r4);
        t241 = *G<u32>(fr + 0);
        *G<u32>(fr + 0x38) = (t240 & 7) + t241;
        *G<u32>(fr + 0x40) = r7;
        *G<u32>(fr + 0x44) = r8;
        t243 = (((s32)(*G<u32>((((s32)((t240 & 7) + t241) >= (s32)4) ? (fr + 0x40) : (fr + 0x38))) + 4) <= (s32)0) ? (fr + 0x44) : (((s32)((t240 & 7) + t241) >= (s32)4) ? (fr + 0x40) : (fr + 0x38)));
        t244 = *G<u32>(fr + 0);
        t245 = *G<u32>(t243);
        *G<u32>(fr + 0x30) = r7;
        *G<u32>(fr + 0x3c) = r8;
        t247 = (((s32)(*G<u32>((((s32)t244 >= (s32)4) ? (fr + 0x30) : (fr + 0))) + 4) <= (s32)0) ? (fr + 0x3c) : (((s32)t244 >= (s32)4) ? (fr + 0x30) : (fr + 0)));
        t249 = (u32)sub_1CA980(r5, 0x127f, *G<u32>(t247), t245, 0.0f, 0.0f, 0, 0, f2, f3);
        r0 = t249;
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r14 = 0;
    }
    t250 = *G<u32>(r4);
    r0 = t250;
    if ((t250 & 0x38) != 0) {
        t251 = *G<u32>(fr + 0x14);
        *G<u32>(fr + 0) = t251;
        r0 = t251;
        if (r6 != 0) {
            t252 = *G<u32>(r6);
            *G<u32>(fr + 0) = r0 + ((t252 << 0x1a) >> 0x1d);
            r1 = t252 << 0x1a;
            r0 = r0 + ((t252 << 0x1a) >> 0x1d);
        }
        t253 = *G<u32>(r4);
        t254 = *G<u32>(fr + 0);
        *G<u32>(fr + 0x40) = r7;
        *G<u32>(fr + 0x44) = r8;
        *G<u32>(fr + 0x38) = ((t253 << 0x1a) >> 0x1d) + t254;
        t256 = (((s32)(*G<u32>((((s32)(((t253 << 0x1a) >> 0x1d) + t254) >= (s32)4) ? (fr + 0x40) : (fr + 0x38))) + 4) <= (s32)0) ? (fr + 0x44) : (((s32)(((t253 << 0x1a) >> 0x1d) + t254) >= (s32)4) ? (fr + 0x40) : (fr + 0x38)));
        t257 = *G<u32>(fr + 0);
        t258 = *G<u32>(t256);
        *G<u32>(fr + 0xc) = r7;
        *G<u32>(fr + 0x3c) = r8;
        t260 = (((s32)(*G<u32>((((s32)t257 >= (s32)4) ? (fr + 0xc) : (fr + 0))) + 4) <= (s32)0) ? (fr + 0x3c) : (((s32)t257 >= (s32)4) ? (fr + 0xc) : (fr + 0)));
        t262 = (u32)sub_1CA980(r5, 0x1280, *G<u32>(t260), t258, 0.0f, 0.0f, 0, 0, f2, f3);
        r0 = t262;
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r14 = 0;
    }
    t263 = *G<u32>(r4);
    r0 = t263;
    if ((t263 & 0x1c0) != 0) {
        t264 = *G<u32>(fr + 0x18);
        *G<u32>(fr + 0) = t264;
        r0 = t264;
        if (r6 != 0) {
            t265 = *G<u32>(r6);
            *G<u32>(fr + 0) = r0 + ((t265 << 0x17) >> 0x1d);
            r1 = t265 << 0x17;
            r0 = r0 + ((t265 << 0x17) >> 0x1d);
        }
        t266 = *G<u32>(r4);
        t267 = *G<u32>(fr + 0);
        *G<u32>(fr + 0x40) = r7;
        *G<u32>(fr + 0x44) = r8;
        *G<u32>(fr + 0x38) = ((t266 << 0x17) >> 0x1d) + t267;
        t269 = (((s32)(*G<u32>((((s32)(((t266 << 0x17) >> 0x1d) + t267) >= (s32)4) ? (fr + 0x40) : (fr + 0x38))) + 4) <= (s32)0) ? (fr + 0x44) : (((s32)(((t266 << 0x17) >> 0x1d) + t267) >= (s32)4) ? (fr + 0x40) : (fr + 0x38)));
        t270 = *G<u32>(fr + 0);
        t271 = *G<u32>(t269);
        *G<u32>(fr + 0xc) = r7;
        *G<u32>(fr + 0x3c) = r8;
        t273 = (((s32)(*G<u32>((((s32)t270 < (s32)4) ? (fr + 0) : (fr + 0xc))) + 4) <= (s32)0) ? (fr + 0x3c) : (((s32)t270 < (s32)4) ? (fr + 0) : (fr + 0xc)));
        t275 = (u32)sub_1CA980(r5, 0x1281, *G<u32>(t273), t271, 0.0f, 0.0f, 0, 0, f2, f3);
        r0 = t275;
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r14 = 0;
    }
    t276 = *G<u32>(r4);
    r0 = t276;
    if ((t276 & 0xe00) != 0) {
        t277 = *G<u32>(fr + 0x1c);
        *G<u32>(fr + 0) = t277;
        r0 = t277;
        if (r6 != 0) {
            t278 = *G<u32>(r6);
            *G<u32>(fr + 0) = r0 + ((t278 << 0x14) >> 0x1d);
            r1 = t278 << 0x14;
            r0 = r0 + ((t278 << 0x14) >> 0x1d);
        }
        t279 = *G<u32>(r4);
        t280 = *G<u32>(fr + 0);
        *G<u32>(fr + 0x40) = r7;
        *G<u32>(fr + 0x44) = r8;
        *G<u32>(fr + 0x38) = ((t279 << 0x14) >> 0x1d) + t280;
        t282 = (((s32)(*G<u32>((((s32)(((t279 << 0x14) >> 0x1d) + t280) >= (s32)4) ? (fr + 0x40) : (fr + 0x38))) + 4) <= (s32)0) ? (fr + 0x44) : (((s32)(((t279 << 0x14) >> 0x1d) + t280) >= (s32)4) ? (fr + 0x40) : (fr + 0x38)));
        t283 = *G<u32>(fr + 0);
        t284 = *G<u32>(t282);
        *G<u32>(fr + 0xc) = r7;
        *G<u32>(fr + 0x3c) = r8;
        t286 = (((s32)(*G<u32>((((s32)t283 >= (s32)4) ? (fr + 0xc) : (fr + 0))) + 4) <= (s32)0) ? (fr + 0x3c) : (((s32)t283 >= (s32)4) ? (fr + 0xc) : (fr + 0)));
        t288 = (u32)sub_1CA980(r5, 0x1282, *G<u32>(t286), t284, 0.0f, 0.0f, 0, 0, f2, f3);
        r0 = t288;
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r14 = 0;
    }
    t289 = *G<u32>(r4);
    r0 = t289;
    if ((t289 & 0x7000) != 0) {
        t290 = *G<u32>(fr + 0x20);
        *G<u32>(fr + 0) = t290;
        r0 = t290;
        if (r6 != 0) {
            t291 = *G<u32>(r6);
            *G<u32>(fr + 0) = r0 + ((t291 << 0x11) >> 0x1d);
            r1 = t291 << 0x11;
            r0 = r0 + ((t291 << 0x11) >> 0x1d);
        }
        t292 = *G<u32>(r4);
        t293 = *G<u32>(fr + 0);
        *G<u32>(fr + 0x40) = r7;
        *G<u32>(fr + 0x44) = r8;
        *G<u32>(fr + 0x38) = ((t292 << 0x11) >> 0x1d) + t293;
        t295 = (((s32)(*G<u32>((((s32)(((t292 << 0x11) >> 0x1d) + t293) >= (s32)4) ? (fr + 0x40) : (fr + 0x38))) + 4) <= (s32)0) ? (fr + 0x44) : (((s32)(((t292 << 0x11) >> 0x1d) + t293) >= (s32)4) ? (fr + 0x40) : (fr + 0x38)));
        t296 = *G<u32>(fr + 0);
        t297 = *G<u32>(t295);
        *G<u32>(fr + 0xc) = r7;
        *G<u32>(fr + 0x3c) = r8;
        t299 = (((s32)(*G<u32>((((s32)t296 >= (s32)4) ? (fr + 0xc) : (fr + 0))) + 4) <= (s32)0) ? (fr + 0x3c) : (((s32)t296 >= (s32)4) ? (fr + 0xc) : (fr + 0)));
        t301 = (u32)sub_1CA980(r5, 0x1283, *G<u32>(t299), t297, 0.0f, 0.0f, 0, 0, f2, f3);
        r0 = t301;
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r14 = 0;
    }
    t302 = *G<u32>(r4);
    r0 = t302;
    if ((t302 & 0x38000) != 0) {
        t303 = *G<u32>(fr + 0x24);
        *G<u32>(fr + 0) = t303;
        r0 = t303;
        if (r6 != 0) {
            t304 = *G<u32>(r6);
            *G<u32>(fr + 0) = r0 + ((t304 << 0xe) >> 0x1d);
            r1 = t304 << 0xe;
            r0 = r0 + ((t304 << 0xe) >> 0x1d);
        }
        t305 = *G<u32>(r4);
        t306 = *G<u32>(fr + 0);
        *G<u32>(fr + 0x40) = r7;
        *G<u32>(fr + 8) = ((t305 << 0xe) >> 0x1d) + t306;
        *G<u32>(fr + 0x44) = r8;
        t308 = (((s32)(*G<u32>((((s32)(((t305 << 0xe) >> 0x1d) + t306) >= (s32)4) ? (fr + 0x40) : (fr + 8))) + 4) <= (s32)0) ? (fr + 0x44) : (((s32)(((t305 << 0xe) >> 0x1d) + t306) >= (s32)4) ? (fr + 0x40) : (fr + 8)));
        t309 = *G<u32>(fr + 0);
        t310 = *G<u32>(t308);
        *G<u32>(fr + 0xc) = r7;
        *G<u32>(fr + 0x3c) = r8;
        t312 = (((s32)(*G<u32>((((s32)t309 >= (s32)4) ? (fr + 0xc) : (fr + 0))) + 4) <= (s32)0) ? (fr + 0x3c) : (((s32)t309 >= (s32)4) ? (fr + 0xc) : (fr + 0)));
        t314 = (u32)sub_1CA980(r5, 0x1284, *G<u32>(t312), t310, 0.0f, 0.0f, 0, 0, f2, f3);
        r0 = t314;
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r14 = 0;
    }
    *G<u32>(fr + 0x34) = r11;
    t315 = *G<u32>(r4 + 4);
    r0 = t315;
    if ((t315 & 7) != 0) {
        if (!(((r0 & 0x38) == 0) || ((r0 & 0x1c0) == 0))) {
            if (!(((r0 & 0xe00) == 0) || ((r0 & 0x7000) == 0))) {
                if (!(((r0 & 0x38000) == 0) || ((r0 & 0x1c0000) == 0))) {
                    t316 = *G<u32>(r5 + 0xe0);
                    r7 = r0 & 7;
                    r1 = 0x128c;
                    r0 = t316;
                    if (t316 >= 2) goto L_21b154;
                    *G<u32>(fr + 0) = r9;
                    *G<u32>(fr + 4) = r9;
                    t317 = r5 + (((r0 + (r0 << 3)) + ((r0 + (r0 << 3)) << 1)) << 2);
                    *G<u32>(fr + 8) = r9;
                    *G<u32>(fr + 0xc) = r10;
                    t319 = (u32)sub_1E9A50(*G<u32>(t317 + 0xc), r1, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
                    t321 = (u32)sub_2054A8(*G<u32>(t317 + 0x10), r9);
                    t324 = (u32)sub_2054A8(*G<u32>(t317 + 0x14), r9);
                    t327 = (u32)sub_2054A8(*G<u32>(t317 + 0x18), r9);
                    t330 = (u32)sub_205580(*G<u32>(t317 + 0x10), t317 + 0x34);
                    t334 = (u32)sub_205580(*G<u32>(t317 + 0x14), t317 + 0x40);
                    t338 = (u32)sub_205580(*G<u32>(t317 + 0x18), t317 + 0x4c);
                    *G<u32>(fr + 0) = r9;
                    *G<u32>(fr + 4) = r9;
                    *G<u32>(fr + 8) = r9;
                    *G<u32>(fr + 0xc) = r10;
                    t342 = (u32)sub_1E9A50(*G<u32>(t317 + 0x10), 0x12a1, r7, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
                    *G<float>(fr + 0x44) = f17;
                    *G<float>(fr + 0x48) = f16;
                    *G<float>(fr + 0x4c) = f16;
                    t343 = (u32)sub_1FCA48(fr + 0x50, t317 + 0x34, fr + 0x44);
                    t345 = (u32)sub_205580(*G<u32>(t317 + 0x10), fr + 0x50);
                    t347 = xr.s0;
                    t349 = (u32)sub_2054A8(*G<u32>(t317 + 0x10), 1);
                    t351 = *G<u32>(r5 + 0xe0);
                    *G<u32>(r5 + 0xe0) = t351 + 1;
                    r0 = t351;
                    r2 = 0;
                    r6 = t317 + 8;
                    r3 = 0;
                    r1 = t351 + 1;
                    r14 = 0;
                    f0 = t347;
                    goto L_21b154;
                }
            }
        }
        if (r6 != 0) { t352 = *G<u32>(r6 + 4); }
        t353 = (r0 & 7) + ((r6 != 0) ? (((r6 != 0) ? t352 : r1) & 7) : 0);
        *G<u32>(fr + 8) = t353;
        t355 = (u32)sub_1CA890(r5, 0x1285, ((r6 != 0) ? (((r6 != 0) ? t352 : r1) & 7) : 0), *G<u32>((((s32)t353 < (s32)r11) ? (fr + 8) : (fr + 0x34))), 0.0f, 0.0f, 0, 0, f2, f3);
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r0 = t355;
        r14 = 0;
    }
    t356 = *G<u32>(r4 + 4);
    r0 = t356;
    if ((t356 & 0x38) != 0) {
        r2 = 0;
        if (r6 != 0) {
            t357 = *G<u32>(r6 + 4);
            r1 = t357 << 0x1a;
            r2 = (t357 << 0x1a) >> 0x1d;
        }
        t358 = *G<u32>(fr + 0x34);
        *G<u32>(fr + 4) = r2 + ((r0 << 0x1a) >> 0x1d);
        t360 = (u32)sub_1CA890(r5, 0x1286, r2, *G<u32>((((s32)(r2 + ((r0 << 0x1a) >> 0x1d)) < (s32)t358) ? (fr + 4) : (fr + 0x34))), 0.0f, 0.0f, 0, 0, f2, f3);
        r3 = 0;
        r1 = 0;
        r0 = t360;
        r2 = 0;
        r14 = 0;
    }
    t361 = *G<u32>(r4 + 4);
    r0 = t361;
    if ((t361 & 0x1c0) != 0) {
        r2 = 0;
        if (r6 != 0) {
            t362 = *G<u32>(r6 + 4);
            r1 = t362 << 0x17;
            r2 = (t362 << 0x17) >> 0x1d;
        }
        t363 = *G<u32>(fr + 0x34);
        *G<u32>(fr + 4) = r2 + ((r0 << 0x17) >> 0x1d);
        t365 = (u32)sub_1CA890(r5, 0x1287, r2, *G<u32>((((s32)(r2 + ((r0 << 0x17) >> 0x1d)) >= (s32)t363) ? (fr + 0x34) : (fr + 4))), 0.0f, 0.0f, 0, 0, f2, f3);
        r3 = 0;
        r0 = t365;
        r1 = 0;
        r2 = 0;
        r14 = 0;
    }
    t366 = *G<u32>(r4 + 4);
    r0 = t366;
    if ((t366 & 0xe00) != 0) {
        r2 = 0;
        if (r6 != 0) {
            t367 = *G<u32>(r6 + 4);
            r1 = t367 << 0x14;
            r2 = (t367 << 0x14) >> 0x1d;
        }
        t368 = *G<u32>(fr + 0x34);
        *G<u32>(fr + 8) = r2 + ((r0 << 0x14) >> 0x1d);
        t370 = (u32)sub_1CA890(r5, 0x1288, r2, *G<u32>((((s32)(r2 + ((r0 << 0x14) >> 0x1d)) >= (s32)t368) ? (fr + 0x34) : (fr + 8))), 0.0f, 0.0f, 0, 0, f2, f3);
        r3 = 0;
        r0 = t370;
        r1 = 0;
        r2 = 0;
        r14 = 0;
    }
    t371 = *G<u32>(r4 + 4);
    r0 = t371;
    if ((t371 & 0x7000) != 0) {
        r2 = 0;
        if (r6 != 0) {
            t372 = *G<u32>(r6 + 4);
            r1 = t372 << 0x11;
            r2 = (t372 << 0x11) >> 0x1d;
        }
        t373 = *G<u32>(fr + 0x34);
        *G<u32>(fr + 8) = r2 + ((r0 << 0x11) >> 0x1d);
        t375 = (u32)sub_1CA890(r5, 0x1289, r2, *G<u32>((((s32)(r2 + ((r0 << 0x11) >> 0x1d)) < (s32)t373) ? (fr + 8) : (fr + 0x34))), 0.0f, 0.0f, 0, 0, f2, f3);
        r3 = 0;
        r1 = 0;
        r0 = t375;
        r2 = 0;
        r14 = 0;
    }
    t376 = *G<u32>(r4 + 4);
    r0 = t376;
    if ((t376 & 0x38000) != 0) {
        r2 = 0;
        if (r6 != 0) {
            t377 = *G<u32>(r6 + 4);
            r1 = t377 << 0xe;
            r2 = (t377 << 0xe) >> 0x1d;
        }
        t378 = *G<u32>(fr + 0x34);
        *G<u32>(fr + 8) = r2 + ((r0 << 0xe) >> 0x1d);
        t380 = (u32)sub_1CA890(r5, 0x128a, r2, *G<u32>((((s32)(r2 + ((r0 << 0xe) >> 0x1d)) < (s32)t378) ? (fr + 8) : (fr + 0x34))), 0.0f, 0.0f, 0, 0, f2, f3);
        r0 = t380;
        r3 = 0;
        r1 = 0;
        r2 = 0;
        r14 = 0;
    }
    t381 = *G<u32>(r4 + 4);
    r0 = t381;
    if ((t381 & 0x1c0000) != 0) {
        r2 = 0;
        if (r6 != 0) {
            t382 = *G<u32>(r6 + 4);
            r1 = t382 << 0xb;
            r2 = (t382 << 0xb) >> 0x1d;
        }
        t383 = *G<u32>(fr + 0x34);
        *G<u32>(fr + 4) = r2 + ((r0 << 0xb) >> 0x1d);
        t385 = (u32)sub_1CA890(r5, 0x128b, r2, *G<u32>((((s32)(r2 + ((r0 << 0xb) >> 0x1d)) < (s32)t383) ? (fr + 4) : (fr + 0x34))), 0.0f, 0.0f, 0, 0, f2, f3);
        r0 = t385;
        r3 = 0;
        r1 = 0;
        r2 = 0;
        r14 = 0;
    }
L_21b154:
    t386 = *G<u16>(r4 + 0xa);
    r0 = t386;
    if ((t386 & 1) != 0) {
        t387 = (u32)sub_1CA7E4(r5, 0x1298, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
        r1 = 0;
        r0 = t387;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t388 = *G<u16>(r4 + 0xa);
    r0 = t388;
    if ((t388 & 2) != 0) {
        t389 = (u32)sub_1CA7E4(r5, 0x1299, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
        r1 = 0;
        r0 = t389;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t390 = *G<u16>(r4 + 0xa);
    r0 = t390;
    if ((t390 & 4) != 0) {
        t391 = (u32)sub_1CA7E4(r5, 0x129a, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
        r1 = 0;
        r0 = t391;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t392 = *G<u16>(r4 + 0xa);
    r0 = t392;
    if ((t392 & 8) != 0) {
        t393 = (u32)sub_1CA7E4(r5, 0x129b, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
        r1 = 0;
        r0 = t393;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t394 = *G<u16>(r4 + 0xa);
    r0 = t394;
    if ((t394 & 0x10) != 0) {
        t395 = (u32)sub_1CA7E4(r5, 0x129c, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
        r1 = 0;
        r0 = t395;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t396 = *G<u16>(r4 + 0xa);
    r0 = t396;
    if ((t396 & 0x20) != 0) {
        t397 = (u32)sub_1CA7E4(r5, 0x129d, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
        r1 = 0;
        r0 = t397;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t398 = *G<u32>(r5 + 0xe0);
    r0 = t398;
    if (t398 == 0) {
        *G<u32>(fr + 0) = r9;
        *G<u32>(fr + 4) = r9;
        *G<u32>(fr + 8) = r9;
        *G<u32>(fr + 0xc) = r10;
        t400 = (u32)sub_1E9A50(*G<u32>(r5 + 0xc), 0x1277, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t402 = (u32)sub_2054A8(*G<u32>(r5 + 0x10), r9);
        t405 = (u32)sub_2054A8(*G<u32>(r5 + 0x14), r9);
        t408 = (u32)sub_2054A8(*G<u32>(r5 + 0x18), r9);
        t411 = (u32)sub_205580(*G<u32>(r5 + 0x10), r5 + 0x34);
        t415 = (u32)sub_205580(*G<u32>(r5 + 0x14), r5 + 0x40);
        t419 = (u32)sub_205580(*G<u32>(r5 + 0x18), r5 + 0x4c);
        t421 = xr.s0;
        t422 = *G<u32>(r5 + 0xe0);
        *G<u32>(r5 + 0xe0) = t422 + 1;
        r0 = t422;
        r3 = 0;
        r1 = t422 + 1;
        r4 = r5 + 8;
        r2 = 0;
        r14 = 0;
        f0 = t421;
    }
    r4 = 0;
L_21b270:
    t423 = *G<u32>(r5 + 0xe0);
    t424 = r5 + (((r4 + (r4 << 3)) + ((r4 + (r4 << 3)) << 1)) << 2);
    t426 = (u32)sub_2054A8(*G<u32>(t424 + 8), ((t423 <= r4) ? 0 : ((t423 > r4) ? 1 : r1)));
    t427 = xr.r1;
    cnd_21b270 = (s32)(r4 + 1) < (s32)2;
    r0 = t426;
    r1 = t427;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_21b270) goto L_21b270;
    t428 = *G<u8>(r5 + 0xf4);
    r0 = t428;
    if (t428 == 0) {
        t430 = (u32)sub_200B2C(fr + 0x38, *G<u32>(r5));
        t431 = *G<u32>(r5);
        t432 = *G<u32>(r5 + 0xe4);
        t433 = *G<u32>(r5 + 0xe8);
        t434 = *G<u32>(r5 + 0xec);
        t435 = (u32)sub_205580(t431, fr + 0x38);
        *G<u32>(fr + 0x50) = t432;
        *G<u32>(fr + 0x54) = t433;
        *G<u32>(fr + 0x58) = t434;
        *G<u32>(fr + 0x44) = *G<u32>(fr + 0x38);
        *G<u32>(fr + 0x48) = *G<u32>(fr + 0x3c);
        *G<u32>(fr + 0x4c) = *G<u32>(fr + 0x40);
        t441 = *G<u32>(r5);
        *G<u32>(fr + 0) = r9;
        t442 = (u32)sub_1E9968(t441 + 0x1a8, fr + 0x44, fr + 0x50, 2, 0.30000001192092896f, f16, *G<u32>(fr + 0), 0, f16, 0.0f, 0, 0, 0.0f, f5);
        t443 = xr.r1;
        t444 = xr.s1;
        *G<u8>(r5 + 0xf4) = r10;
        r1 = t443;
        r0 = t442;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = t432;
        r6 = t433;
        r7 = t434;
        f1 = t444;
    }
    return r0;
}

// 0x21ff48: machine-generated draft
// not decompiled yet: sub_1C9DF8, sub_1CA014, sub_1CA230, sub_1D4C1C, sub_1D4CB0, sub_1DBE18, sub_1E6114
GFUNC(0x21ff48, u32, sub_21FF48, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t11{}, t12{}, t13{}, t14{}, t15{}, t17{}, t18{}, t2{}, t20{}, t22{}, t24{}, t25{}, t27{}, t29{}, t30{}, t31{}, t32{}, t33{}, t4{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_21ff90{};
    t1 = *G<u32>(0x2ec9ec);
    t2 = *G<u32>(0x2ec9f8);
    t4 = (u32)sub_1D4C1C(t1, 0, t2, *G<u32>(0x2ec9fc));
    *G<u32>(r0 + 8) = t4;
    *G<u8>(r0 + 0xe) = 0;
    r4 = r0;
    r8 = 0x2ec9e8;
    r2 = 0;
    r3 = 0;
    r1 = t4 & 0x80000000;
    r14 = 0;
    r9 = 0;
    r5 = t4;
    r10 = 1;
    r0 = t4;
    if (!((s32)(t4 & 0x80000000) < 0)) goto L_2200e0;
    r1 = r0 & 0x3fc00;
    r6 = r0;
    r7 = (r0 & 0x3fc00) >> 0xa;
    if (((r0 & 0x3fc00) >> 0xa) == 0x11) {
        cnd_21ff90 = (s32)((r0 << 0x16) >> 0x16) < (s32)0x64;
        r0 = (r0 << 0x16) >> 0x16;
        if (!(cnd_21ff90)) {
            if ((s32)r0 <= (s32)0xb3) {
                t6 = (u32)sub_1CA230(r4);
                r0 = t6;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t6 != 0) {
                    t7 = (u32)sub_1CA014(r4, 0, 0, 0, f0, f1);
                    r0 = t7;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    if (t7 != 0) {
                        t8 = (u32)sub_1C9DF8(r4, 0, 0, 0, f0, f1);
                        r0 = t8;
                        r1 = 0;
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                        if (t8 == 0) goto L_220060;
                        goto L_220108;
                    }
                }
            }
        }
    }
    if (r7 != 0x11) goto L_22008c;
    r1 = 0x186;
    r0 = (r6 << 0x16) >> 0x16;
    if ((s32)((r6 << 0x16) >> 0x16) < (s32)0x186) goto L_22008c;
    if ((s32)r0 >= (s32)0x190) goto L_22008c;
    t9 = *G<u32>(r8 + 0x10);
    t11 = (u32)sub_1D4CB0(t9, *G<u32>(r8 + 0x14));
    t12 = xr.r1;
    *G<u32>(r4 + 8) = t11;
    r0 = t11 & 0x80000000;
    r1 = t12;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t11;
    if (((s32)(t11 & 0x80000000) < 0)) goto L_220120;
    t13 = (u32)sub_1CA230(r4);
    r0 = t13;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t13 == 0) goto L_22008c;
    t14 = (u32)sub_1CA014(r4, 0, 0, 0, f0, f1);
    r0 = t14;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t14 == 0) goto L_22008c;
    t15 = (u32)sub_1C9DF8(r4, 0, 0, 0, f0, f1);
    r0 = t15;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t15 == 0) goto L_220060;
    goto L_220108;
L_220058:
    return 0;
L_220060:
    t17 = (u32)sub_1DBE18(*G<u32>(r8 + 4), 0, 0, 0, f0, f1);
    t18 = *G<u32>(r8 + 0x10);
    t20 = (u32)sub_1D4CB0(t18, *G<u32>(r8 + 0x14));
    *G<u32>(r4 + 8) = t20;
    t22 = (u32)sub_1E6114(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u8>(r8) = r9;
    *G<u8>(r4 + 0xc) = r9;
    r0 = t22;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_220058;
L_22008c:
    r0 = (r5 & 0x3fc00) >> 0xa;
    if (((r5 & 0x3fc00) >> 0xa) == 0x11) {
        r0 = (r5 << 0x16) >> 0x16;
        if ((s32)((r5 << 0x16) >> 0x16) >= (s32)0xc8) {
            if ((s32)r0 <= (s32)0xdb) { *G<u8>(r4 + 0xe) = r10; }
        }
    }
    t24 = (u32)sub_1DBE18(*G<u32>(r8 + 4), 0, 0, 0, f0, f1);
    t25 = *G<u32>(r8 + 0x10);
    t27 = (u32)sub_1D4CB0(t25, *G<u32>(r8 + 0x14));
    *G<u32>(r4 + 8) = t27;
    t29 = (u32)sub_1E6114(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u8>(r8) = r9;
    r0 = t29;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_220058;
L_2200e0:
    t30 = (u32)sub_1CA014(r4, 0, 0, 0, f0, f1);
    r0 = t30;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t30 == 0) goto L_220120;
    t31 = (u32)sub_1C9DF8(r4, 0, 0, 0, f0, f1);
    r0 = t31;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t31 == 0) goto L_220060;
L_220108:
    t32 = (u32)sub_1E6114(0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    *G<u8>(r8) = r9;
    *G<u8>(r4 + 0xc) = r10;
    return 1;
L_220120:
    t33 = (u32)sub_1E6114(0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    *G<u8>(r8) = r9;
    r0 = t33;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_220058;
}

// 0x227638: machine-generated draft
// not decompiled yet: sub_1D99C0, sub_1D9B3C, sub_1D9B78, sub_1DB458, sub_1E2430, sub_1E4350, sub_1F2F80, sub_1F34A4, sub_1F3FDC, sub_1F4724, sub_1F4740, sub_1F5174, sub_1FCA48
GFUNC(0x227638, u32, sub_227638, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f16{}, f17{}, f18{};
    u32 t1{}, t10{}, t14{}, t15{}, t16{}, t18{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t26{}, t28{}, t29{}, t31{}, t32{}, t34{}, t35{}, t37{}, t39{}, t4{}, t40{}, t41{}, t42{}, t44{}, t5{}, t7{};
    float t11{}, t19{}, t27{};
    u32 fl_2277cca{}, fl_2277ccb{};
    const Frame fr(104);   // 104 bytes of locals
    t1 = (u32)sub_1F4740();
    t2 = *G<u32>(r0 + 0x2184);
    r4 = r0;
    r14 = 0;
    r5 = r0 + 0x2000;
    r7 = t1;
    r1 = t2 - 0xffff;
    r0 = t2;
    if ((t2 - 0xff00) == 0xff) {
        t4 = (u32)sub_1DB458(*G<u32>(r4 + 8), 1, 0, 0, 0.4000000059604645f);
        t5 = (u32)sub_1F5174();
        t7 = (u32)sub_1FCA48(fr + 0x10, *G<u32>(t5 + 0x10) + 0x14, r4 + 0x60);
        *G<float>(fr + 0x10) = *G<float>(fr + 0x10) + (float)(s32)(r7 - 1) * 60.0f;
        t10 = (u32)sub_1FCA48(fr + 4, *G<u32>(t5 + 0x10) + 0x14, r4 + 0x6c);
        t11 = *G<float>(fr + 4);
        *G<float>(fr + 4) = t11 + (float)(s32)(r7 - 1) * 60.0f;
        *G<float>(fr + 8) = *G<float>(fr + 8) + (float)(s32)(r7 - 1) * 30.0f;
        *G<float>(fr + 0xc) = *G<float>(fr + 0xc) + (float)(s32)(r7 - 1) * 115.0f;
        t14 = (u32)sub_1F3FDC(r4 + 0x14, fr + 4, fr + 0x10, 2, 0.800000011920929f, t11 + (float)(s32)(r7 - 1) * 60.0f, 0, 0, 30.0f, 115.0f);
        *G<u8>(r4 + 0xd) = 2;
        r0 = 2;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        r6 = t5;
        r5 = r7 - 1;
        f16 = 60.0f;
        goto L_2278a4;
    }
    t15 = *G<u32>(r5 + 0x180);
    r1 = t15;
    if (r0 == t15) goto L_2278b8;
    t16 = (u32)sub_1F4724(r0);
    t18 = (u32)sub_1F4724(*G<u32>(r5 + 0x184));
    r0 = t18;
    r1 = 0;
    r14 = 0;
    r6 = t16;
    f18 = 0.009999999776482582f;
    f16 = 0.0f;
    f17 = 1.0f;
    r7 = t18;
    if (t18 != 0) {
        t19 = subf_1DFE0C(r0, 0, 0, 0, f0);
        r0 = 0;
        r14 = 0;
        f0 = t19;
        if (t19 == f16) {
            t20 = (u32)sub_1F34A4(r7, 0, 0, 0, f16);
            t21 = (u32)sub_1F2F80(r7, 1, 0, 0, f17, f18, 0, 0, f16);
            t22 = (u32)sub_1E2430(r7, 1);
            t23 = *G<u32>(r7 + 0xc);
            *G<u32>(r7 + 0xc) = t23 | 0x80;
            r0 = t23 | 0x80;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    t24 = *G<u8>(0x218a + r4);
    r0 = t24;
    if (t24 == 0) {
        t26 = (u32)sub_1F4724(*G<u32>(r5 + 0x180));
        r0 = t26;
        r1 = 0;
        r14 = 0;
        r5 = t26;
        if (t26 != 0) {
            t27 = subf_1DFE0C(r0, 0, 0, 0, f0);
            fl_2277cca = f2u(t27);
            fl_2277ccb = 0x3f800000;
            r0 = f2u(t27);
            r14 = 0;
            f0 = t27;
            if (f2u(t27) == 0x3f800000) {
                t28 = (u32)sub_1F34A4(r5, 0, 0, 0, f17);
                t29 = (u32)sub_1F2F80(r5, 2, 0, 0, f16, f18, 0, 0, f16);
                r0 = t29;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
        }
    }
    *G<float>(fr + 0) = f16;
    *G<float>(fr + 4) = 70.0f;
    *G<float>(fr + 8) = 700.0f;
    t31 = (u32)sub_1FCA48(fr + 0x1c, *G<u32>(r6 + 0x10) + 0x14, fr + 0);
    t32 = (u32)sub_1D9B3C(r4 + 0x14, fr + 0x1c);
    t34 = (u32)sub_1FCA48(fr + 0x1c, *G<u32>(r6 + 0x10) + 0x14, r4 + 0x60);
    t35 = (u32)sub_1D9B78(r4 + 0x14, fr + 0x1c);
    t37 = (u32)sub_1FCA48(fr + 0x2c, *G<u32>(r6 + 0x10) + 0x14, r4 + 0x60);
    t39 = (u32)sub_1FCA48(fr + 0xc, *G<u32>(r6 + 0x10) + 0x14, r4 + 0x6c);
    t40 = (u32)sub_1F3FDC(r4 + 0x14, fr + 0xc, fr + 0x2c, 2, f17, 0.0f, 0, 0, 0.0f, 0.0f);
    r0 = 3;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
L_2278a0:
    *G<u8>(r4 + 0xd) = r0;
L_2278a4:
    *G<u32>(r4 + 0x10) = 0;
    return 0;
L_2278b8:
    t41 = (u32)sub_1E4350(r4 + 0x80, 1, 0, 0, 0.0f, f1, 0, 0, f2, f3);
    t42 = *G<u32>(r5 + 0x184);
    t44 = (u32)sub_1D99C0(*G<u32>(r4 + 8), t42, 1, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    r1 = 0;
    r0 = 5;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_2278a0;
}

// 0x22c4ac: machine-generated draft
// not decompiled yet: sub_12B420, sub_1C99F8, sub_1CE4D4, sub_1E5F0C, sub_1F1F48, sub_1F30A8, sub_1F3DBC, sub_1F3E3C, sub_1F3EAC, sub_1F3F0C, sub_1F3F90, sub_1F4238, sub_1F44C4, sub_1F4788, sub_1F4B80, sub_1F4BF8, sub_1F4C48, sub_1F5130, sub_1F5174, sub_1F5254, sub_1F6C58, sub_1FB164, sub_1FCA48
GFUNC(0x22c4ac, u32, sub_22C4AC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{}, f23{};
    u32 t1{}, t12{}, t13{}, t14{}, t15{}, t16{}, t18{}, t19{}, t2{}, t21{}, t23{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t37{}, t4{}, t40{}, t43{}, t44{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t55{}, t57{}, t59{}, t6{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t9{};
    float t10{}, t11{}, t22{}, t24{}, t53{}, t54{}, t7{}, t8{};
    bool cnd_22c7c4{};
    const Frame fr(232);   // 232 bytes of locals
    t1 = (u32)sub_1F5174();
    t2 = (u32)sub_1F5130(fr + 0x60, t1);
    t3 = (u32)sub_1F30A8(fr + 0x60, 1, 0, 0, 1.0f, 0.0f, 0, 0, f2, f3);
    t4 = *G<u32>(r0 + 0x14);
    t5 = (u32)sub_1F5254(fr + 0x70, t4);
    t6 = (u32)sub_1F4238(fr + 0x70);
    t7 = *G<float>(t6);
    t8 = *G<float>(t6 + 8);
    t9 = (u32)sub_1F4238(fr + 0x60);
    t10 = *G<float>(t9);
    t11 = *G<float>(t9 + 8);
    t12 = *G<u16>(r0 + 4);
    r6 = r0;
    r1 = t4;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f20 = 0.0f;
    f21 = 1.0f;
    f18 = t7;
    f19 = t8;
    f16 = t10;
    f17 = t11;
    r7 = 0x2ec8d0;
    r8 = 1;
    r5 = ((t12 >= 0xcd) ? 0 : r5);
    r0 = t12;
    if (t12 >= 0xcd) goto L_22c784;
    t13 = *G<u32>(0x2e2814);
    t14 = *G<u32>(r7);
    t15 = *G<u8>(t14 + 0x3b0);
    if (t15 == 3) { t16 = *G<u32>(t14 + 0x3a4); }
    r0 = t14 + 0x39c;
    r1 = t13;
    r4 = t14 + 0x39c;
    r2 = ((t15 == 3) ? t16 : t15);
    if ((t15 != 3) || (t13 != ((t15 == 3) ? t16 : t15))) goto L_22c560;
L_22c558:
    r0 = *G<u32>(r4 + 0xc);
    goto L_22c568;
L_22c560:
    t18 = (u32)sub_1F6C58(r0, r1);
    r0 = t18;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_22c568:
    t19 = (u32)HAND(Cursor_ElementAddr(r4, r0));
    *G<u32>(r4 + 0x10) = t19;
    r1 = 0;
    r0 = t19;
    r2 = 0;
    r14 = 0;
L_22c578:
    t21 = (u32)sub_1F30A8(fr + 0x70, *G<u8>(r0 + 0x2a), 0, r3, f21, f20, 0, 0, f2, f3);
    t22 = subf_1FCD28(0, 0, 0, 0, f16 - f18, f17 - f19, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0) = r8;
    t23 = (u32)sub_1F3F90(fr + 0x70, 0, 0, 0, t22 * 0.02454369328916073f, 0.5f, *G<u32>(fr + 0));
    t24 = subf_1FCD28(0, 0, 0, 0, f18 - f16, f19 - f17, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0) = r8;
    t25 = (u32)sub_1F3F90(fr + 0x60, 0, 0, 0, t24 * 0.02454369328916073f, 0.5f, *G<u32>(fr + 0));
    t26 = (u32)sub_1F4C48(fr + 0x10, 0, 1);
    t27 = (u32)sub_1F4BF8(fr + 0x10);
    t28 = (u32)sub_1F4B80(fr + 0x10);
    t29 = (u32)sub_1F4238(fr + 0x60);
    t30 = (u32)sub_1F4238(fr + 0x70);
    t31 = (u32)sub_1FB164(fr + 0x94, t30, t29);
    t32 = (u32)sub_1E5F0C(fr + 0x10);
    t33 = (u32)sub_1FCA48(fr + 0xa0, t32, fr + 0x94);
    t34 = (u32)sub_1C99F8(fr + 0x10, fr + 0xa0, 2, 0, 900.0f, f21);
    t35 = (u32)sub_1F4788(fr + 0x10, 0, 0, 0);
    *G<float>(fr + 0x7c) = f20;
    *G<float>(fr + 0x80) = f20;
    *G<float>(fr + 0x84) = -0.05000000074505806f;
    *G<u32>(fr + 0xc) = fr + 0x7c;
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 4) = 0xff;
    *G<u32>(fr + 0) = r8;
    t37 = (u32)sub_1F44C4(*G<u32>(r6 + 8), 0, 0, 0, 0.20000000298023224f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
    t40 = (u32)sub_12B420(*G<u32>(0x2efa88), 0x16, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t43 = (u32)sub_1F1F48(*G<u32>(r6 + 0x10), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t44 = *G<u32>(r6 + 0xc);
    r1 = 0;
    r2 = 0;
    r0 = t44;
    r3 = 0;
    r14 = 0;
    f22 = 0.02454369328916073f;
    f23 = 0.5f;
    r4 = 0;
    f16 = -0.05000000074505806f;
    f17 = 0.20000000298023224f;
    r5 = 0xff;
    if (t44 != 0) {
        *G<float>(fr + 0x88) = f20;
        *G<float>(fr + 0x8c) = f20;
        *G<float>(fr + 0x90) = f16;
        *G<u32>(fr + 0xc) = fr + 0x88;
        *G<u32>(fr + 8) = r4;
        *G<u32>(fr + 4) = r5;
        *G<u32>(fr + 0) = r8;
        t46 = (u32)sub_1F44C4(*G<u32>(r6 + 0xc), 0, 0, 0, f17, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
        t47 = xr.r1;
        r0 = t46;
        r3 = 0;
        r2 = 0;
        r1 = t47;
        r14 = 0;
    }
    t48 = (u32)sub_1CE4D4(fr + 0x10, 2, 0, r3, f21);
    t49 = (u32)sub_1F4788(fr + 0x10, 0, 0, 0);
    t50 = (u32)sub_1F3F0C(fr + 0x10);
    t51 = (u32)sub_1F3EAC(fr + 0x10, 0, 0, 0, 0.0f, 0.0f);
    t53 = xr.s0;
    t54 = xr.s1;
    t55 = (u32)sub_1F3DBC(fr + 0x70, 0, 0, 0, t53, t54, 0, 0, 0.0f, 0.0f);
    t57 = (u32)sub_1F3E3C(fr + 0x60, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return t57;
L_22c784:
    t59 = *G<u32>(r7);
    t61 = *G<u32>(*G<u32>(t59 + 0x3a0));
    if (t61 > r5) { *G<u32>(t59 + 0x3a8) = r5; }
    if (t61 > r5) { *G<u8>(t59 + 0x3b0) = r8; }
    t62 = (u32)HAND(Cursor_ElementAddr(t59 + 0x39c, ((t61 <= r5) ? 0xffffffff : r5)));
    *G<u32>(t59 + 0x3ac) = t62;
    t63 = *G<u16>(r6 + 4);
    t64 = *G<u16>(t62 + 0x26);
    r0 = t62;
    r1 = t64;
    r4 = t59 + 0x39c;
    r2 = t63;
    r14 = 0;
    if (t64 == t63) goto L_22c578;
    cnd_22c7c4 = (u32)(u16)(r5 + 1) < 0x6f;
    r0 = r5 + 1;
    r5 = (u32)(u16)(r5 + 1);
    if (cnd_22c7c4) goto L_22c784;
    t65 = *G<u32>(0x2e2818);
    t66 = *G<u32>(r7);
    t67 = *G<u8>(t66 + 0x3b0);
    if (t67 == 3) { t68 = *G<u32>(t66 + 0x3a4); }
    r0 = t66 + 0x39c;
    r1 = t65;
    r4 = t66 + 0x39c;
    r2 = ((t67 == 3) ? t68 : t67);
    if ((t67 != 3) || (t65 != ((t67 == 3) ? t68 : t67))) goto L_22c560;
    goto L_22c558;
}

// 0x232674: machine-generated draft
// not decompiled yet: sub_1E403C, sub_1E9A50, sub_1EAD4C, sub_1F2968, sub_209970
GFUNC(0x232674, u32, sub_232674, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{}, r14{};
    u32 t10{}, t11{}, t12{}, t13{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t3{}, t5{}, t6{}, t7{}, t9{};
    bool cnd_2326f4{}, cnd_232724{};
    const Frame fr(40);   // 40 bytes of locals
    t2 = (u32)sub_1F2968(*G<u32>(0x2ef478));
    t3 = *G<u16>(r0 + 0x46);
    t5 = (u32)HAND(App_FlagPair(*G<u32>(0x2ef478), t3));
    t6 = *G<u8>(r0 + 0x4a);
    r4 = r0;
    r6 = 0x2ef478;
    r1 = t6;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t2;
    r0 = t5;
    if (t6 == 1) {
        t7 = *G<u16>(r4 + 0x46);
        t9 = (u32)sub_1E403C(*G<u32>(r6), t7);
        r1 = 0;
        r0 = t9;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t10 = *G<u8>(r4 + 0x44);
    t11 = *G<u32>(r4 + 0x40);
    t12 = *G<u8>(r4 + 0x4a);
    r1 = t10;
    r2 = t11;
    r3 = t12;
    r6 = 1;
    r7 = t10 + r0;
    r12 = t11 * t10;
    if (t12 != 0) {
        if (r3 == 1) goto L_23271c;
        goto L_232744;
    }
    r3 = r2 + r12;
    if ((r2 + r12) >= r5) goto L_232740;
    if ((s32)r7 >= (s32)0x63) goto L_232740;
    *G<u8>(r4 + 0x44) = (r1 + 1) & 0xff;
    cnd_2326f4 = ((((r1 + 1) & 0xff) * r2) + r2) >= r5;
    r0 = r0 + ((r1 + 1) & 0xff);
    r1 = (((r1 + 1) & 0xff) * r2) + r2;
    if (cnd_2326f4) goto L_232738;
    if ((s32)r0 < (s32)0x63) goto L_232744;
    goto L_232738;
L_23271c:
    if ((s32)r1 >= (s32)r0) goto L_232740;
    *G<u8>(r4 + 0x44) = (r1 + 1) & 0xff;
    cnd_232724 = ((r1 + 1) & 0xff) != r0;
    r1 = (r1 + 1) & 0xff;
    if (cnd_232724) goto L_232744;
L_232738:
    *G<u8>(r4 + 0x49) = r6;
    goto L_232744;
L_232740:
    *G<u8>(r4 + 0x44) = r6;
L_232744:
    t13 = (u32)sub_1EAD4C(r4 + 0xc, 0x1f0);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 0xc) = r6;
    *G<u32>(fr + 8) = 0;
    t15 = (u32)sub_1E9A50(t13, 2, *G<u8>(r4 + 0x44), 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t16 = *G<u32>(r4 + 0x40);
    t17 = *G<u8>(r4 + 0x44);
    t18 = (u32)sub_1EAD4C(r4 + 0xc, 0x1f1);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 0xc) = r6;
    *G<u32>(fr + 8) = 0;
    t19 = (u32)sub_1E9A50(t18, 0x10, (((s32)(t16 * t17) > (s32)0xf423f) ? 0xf423f : (t16 * t17)), 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t20 = (u32)sub_1EAD4C(r4 + 0xc, 0x1ee);
    return sub_209970(t20, 7, 0, 0, 0.0f, -1.0f, 0, 0, 0.0f, 0.0f);
}

// 0x2327f8: machine-generated draft
// not decompiled yet: sub_1DA8C4, sub_1EAD4C
GFUNC(0x2327f8, u32, sub_2327F8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = (u32)sub_1EAD4C(r0 + 0xc, 0x1ea);
    t2 = (u32)sub_1DA8C4(t1, r1, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
    t3 = (u32)sub_1EAD4C(r0 + 0xc, 0x1ea);
    t4 = *G<u32>(t3 + 0x5a8);
    t5 = ((r1 == 0) ? (((r1 != 0) ? (t4 | 8) : t4) & 0xfffffff7) : ((r1 != 0) ? (t4 | 8) : t4));
    *G<u32>(t3 + 0x5a8) = t5;
    t6 = (u32)sub_1EAD4C(r0 + 0xc, 0x1ec);
    t7 = (u32)sub_1DA8C4(t6, r1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t8 = (u32)sub_1EAD4C(r0 + 0xc, 0x1ec);
    t9 = *G<u32>(t8 + 0x5a8);
    t10 = ((r1 == 0) ? (((r1 != 0) ? (t9 | 8) : t9) & 0xfffffff7) : ((r1 != 0) ? (t9 | 8) : t9));
    *G<u32>(t8 + 0x5a8) = t10;
    t11 = (u32)sub_1EAD4C(r0 + 0xc, 0x1ed);
    t12 = *G<u32>(t11 + 0x5a8);
    t13 = ((r1 == 0) ? (((r1 != 0) ? (t12 | 8) : t12) & 0xfffffff7) : ((r1 != 0) ? (t12 | 8) : t12));
    *G<u32>(t11 + 0x5a8) = t13;
    t14 = (u32)sub_1EAD4C(r0 + 0xc, 0x1ee);
    t15 = *G<u32>(t14 + 0x5a8);
    t16 = ((r1 == 0) ? (((r1 != 0) ? (t15 | 8) : t15) & 0xfffffff7) : ((r1 != 0) ? (t15 | 8) : t15));
    *G<u32>(t14 + 0x5a8) = t16;
    return t14;
}
