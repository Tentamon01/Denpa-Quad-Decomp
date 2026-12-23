// Functions the generator cannot write by itself, finished by hand: 64-bit and double arithmetic, calls made by hand-written assembly.
#ifndef DENPA_ORACLE
#include "sys.h"
#include "small.h"
#include "engine.h"
#include "../ctr/autolib.h"
#include <cstring>
#include <cmath>

// 0x131134
SYS(131134) { UNUSED;
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t11{}, t12{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t21{}, t22{}, t23{}, t24{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    bool cnd_13127c{}, cnd_1312e8{};
    *G<u32>(r0 + 0x20) = 0;
    r10 = 0;
    r9 = r1;
    r11 = 0x2de46c;
    r5 = r0;
L_131154:
    r0 = fcall(*G<u32>(r5 + 0xc), r5, 0, r2, r3);
    if (r0 != 0x25) { t2 = *G<u32>(r5 + 8); }
    if (r0 != 0x25) { t3 = *G<u32>(r5 + 4); }
    r1 = ((r0 != 0x25) ? t2 : r1);
    r6 = ((r0 == 0x25) ? 0 : r6);
    r2 = ((r0 != 0x25) ? t3 : r2);
    if (r0 == 0x25) goto L_131198;
L_131180:
    t4 = fcall(r2, r0, r1, r2, r3);
    t5 = *G<u32>(r5 + 0x20);
    *G<u32>(r5 + 0x20) = t5 + 1;
    r14 = 0;
    r0 = t5 + 1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    goto L_131154;
L_131198:
    t6 = *G<u32>(r5 + 0xc);
    t7 = fcall(t6, r5, t6, r2, r3);
    r1 = 0;
    r0 = t7;
    r14 = 0;
    r2 = 0;
    r3 = 0;
    r4 = t7;
    if ((s32)t7 >= (s32)0x20) {
        if (r4 < 0x31) {
            t8 = *G<u8>((r11 + r4) - 0x20);
            r0 = t8;
            r6 = ((t8 != 0) ? (r6 | t8) : r6);
            if (t8 != 0) goto L_131198;
        }
    }
    *G<u32>(r5 + 0x1c) = r10;
    *G<u32>(r5 + 0x18) = r10;
    r7 = 0;
    r6 = (((r6 & 2) != 0) ? (r6 & 0xfffffffb) : r6);
L_1311e4:
    if (r4 != 0x2a) {
        r0 = r4 - 0x30;
        r8 = (((r4 - 0x30) < 0xa) ? (r5 + (r7 << 2)) : r8);
        if ((r4 - 0x30) < 0xa) goto L_131248;
        goto L_13126c;
    }
    *G<u32>((r5 + (r7 << 2)) + 0x18) = *G<u32>(r9);
    r9 = r9 + 4;
    r0 = fcall(*G<u32>(r5 + 0xc), r5, 0, r2, r3);
    r4 = r0;
    if (r7 != 1) goto L_13126c;
    t11 = *G<u32>(r5 + 0x1c);
    r0 = t11;
    r6 = (((s32)t11 < (s32)0) ? (r6 & 0xffffffdf) : r6);
    goto L_1312a0;
L_131238:
    t12 = *G<u32>(r8 + 0x18);
    r0 = (r4 + ((t12 + (t12 << 2)) << 1)) - 0x30;
L_131248:
    *G<u32>(r8 + 0x18) = r0;
    r0 = fcall(*G<u32>(r5 + 0xc), r5, 0, r2, r3);
    r4 = r0;
    r0 = r4 - 0x30;
    if (r0 < 0xa) goto L_131238;
L_13126c:
    if (r7 != 1) {
        if (r4 == 0x2e) {
            t14 = *G<u32>(r5 + 0xc);
            t15 = fcall(t14, r5, t14, r2, r3);
            cnd_13127c = (s32)(r7 + 1) < (s32)2;
            r0 = t15;
            r1 = 0;
            r14 = 0;
            r2 = 0;
            r3 = 0;
            r7 = r7 + 1;
            r4 = t15;
            r6 = r6 | 0x20;
            if (cnd_13127c) goto L_1311e4;
        }
    }
L_1312a0:
    t16 = *G<u32>(r5 + 0x18);
    if ((s32)t16 < (s32)0) { *G<u32>(r5 + 0x18) = (((s32)t16 < (s32)0) ? (0 - t16) : t16); }
    t17 = ((((((s32)t16 < (s32)0) ? (r6 | 1) : r6) & 1) != 0) ? ((((s32)t16 < (s32)0) ? (r6 | 1) : r6) & 0xffffffef) : (((s32)t16 < (s32)0) ? (r6 | 1) : r6));
    r0 = (((s32)t16 < (s32)0) ? (0 - t16) : t16);
    r6 = t17;
    if (!((r4 == 0x6c) || (r4 == 0x68))) {
        if (r4 == 0x4c) goto L_1313a0;
        if (r4 == 0x6a) goto L_131398;
        if ((r4 == 0x74) || (r4 == 0x7a)) goto L_1313a0;
        goto L_131340;
    }
    t18 = *G<u32>(r5 + 0xc);
    t19 = fcall(t18, r5, t18, r2, r3);
    cnd_1312e8 = t19 != r4;
    r1 = 0;
    r7 = r4;
    r0 = t19;
    r14 = 0;
    r2 = 0;
    r3 = 0;
    r4 = t19;
    if (cnd_1312e8) goto L_131330;
    r0 = ((r7 != 0x6c) ? 0x400 : r0);
    if (r7 == 0x6c) goto L_131398;
L_131314:
    r6 = r6 | r0;
    r0 = fcall(*G<u32>(r5 + 0xc), r5, 0, r2, r3);
    r4 = r0;
    goto L_131340;
L_131330:
    r6 = r6 | ((r7 != 0x6c) ? 0x100 : ((r7 == 0x6c) ? 0x40 : r0));
    r0 = ((r7 != 0x6c) ? 0x100 : ((r7 == 0x6c) ? 0x40 : r0));
L_131340:
    if (r4 == 0) goto L_1313a8;
    *G<u32>(r5) = (((r4 - 0x41) <= 0x19) ? (r6 | 0x800) : r6);
    t21 = (u32)sub_100048(r5, (((r4 - 0x41) <= 0x19) ? (r4 + 0x20) : r4), r9, r3);
    if (t21 == 0) { t22 = *G<u32>(r5 + 8); }
    if (t21 == 0) { t23 = *G<u32>(r5 + 4); }
    r2 = t23;
    r0 = ((t21 == 0) ? (((r4 - 0x41) <= 0x19) ? (r4 + 0x20) : r4) : t21);
    r6 = (((r4 - 0x41) <= 0x19) ? (r6 | 0x800) : r6);
    r1 = t22;
    r3 = 0;
    r14 = 0;
    r4 = (((r4 - 0x41) <= 0x19) ? (r4 + 0x20) : r4);
    if (t21 == 0) goto L_131180;
    t24 = ((r0 != 1) ? (((r0 != 1) ? (r9 + 7) : r0) & 0xfffffff8) : ((r0 != 1) ? (r9 + 7) : r0));
    r9 = ((r0 != 1) ? (t24 + 8) : ((r0 == 1) ? (r9 + 4) : r9));
    r0 = t24;
    goto L_131154;
L_131398:
    r0 = 0x80;
    goto L_131314;
L_1313a0:
    r0 = 0;
    goto L_131314;
L_1313a8:
    return *G<u32>(r5 + 0x20);
}

// 0x1b4350
SYS(1B4350) { UNUSED;
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r12{}, r14{};
    float f32{}, f64{};
    u32 t1{}, t10{}, t12{}, t13{}, t15{}, t16{}, t17{}, t18{}, t2{}, t20{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t3{}, t4{}, t5{}, t6{}, t7{}, t9{};
    float t11{};
    bool cnd_1b4350{}, cnd_1b44b8{};
    u32 fl_1b4640a{}, fl_1b4640b{}, fl_1b4648a{}, fl_1b4648b{}, fl_1b4654a{}, fl_1b4654b{};
    const Frame fr(48, 8);   // 40 bytes of locals, 2 stack arguments
    *G<u32>(fr + 40) = a4;
    *G<u32>(fr + 44) = a5;
    t1 = *G<u32>(fr + 0x2c);
    t2 = *G<u32>(fr + 0x28);
    *G<u32>(r3) = 0;
    cnd_1b4350 = r1 <= 0xff;
    r12 = r1;
    r9 = r0;
    r5 = t2;
    r6 = r2;
    r7 = r3;
    r4 = 0;
    r1 = t1;
    r0 = 0;
    if (!(cnd_1b4350)) {
        t3 = *G<u32>(0x2ef84c);
        r0 = 0x2ef848;
        r8 = t3;
        if (t3 == 0) goto L_1b4664;
        return fcallx(r8, r12, r6, r7, r5, 0.0f, 0.0f, a4, a5);
    }
    r0 = r12 - 2;
    switch (r12 - 2) {
        case 0: goto L_1b4424;
        case 1: goto L_1b442c;
        case 2: goto L_1b4434;
        case 3: goto L_1b443c;
        case 4: goto L_1b4444;
        case 5: goto L_1b444c;
        case 6: goto L_1b442c;
        case 7: goto L_1b4434;
        case 8: goto L_1b443c;
        case 9: goto L_1b4444;
        case 10: goto L_1b444c;
        case 11: goto L_1b4454;
        case 12: goto L_1b446c;
        case 13: goto L_1b446c;
        case 14: goto L_1b446c;
        case 15: goto L_1b4444;
        case 16: goto L_1b444c;
        case 17: goto L_1b4454;
        case 18: goto L_1b444c;
        case 19: goto L_1b4454;
        case 20: goto L_1b445c;
        case 21: goto L_1b4454;
        case 22: goto L_1b445c;
        case 23: goto L_1b4464;
    }
    goto L_1b446c;
L_1b4424:
    r0 = 2;
    goto L_1b4470;
L_1b442c:
    r0 = 3;
    goto L_1b4470;
L_1b4434:
    r0 = 4;
    goto L_1b4470;
L_1b443c:
    r0 = 5;
    goto L_1b4470;
L_1b4444:
    r0 = 6;
    goto L_1b4470;
L_1b444c:
    r0 = 7;
    goto L_1b4470;
L_1b4454:
    r0 = 8;
    goto L_1b4470;
L_1b445c:
    r0 = 9;
    goto L_1b4470;
L_1b4464:
    r0 = 0xa;
    goto L_1b4470;
L_1b446c:
    r0 = 0;
L_1b4470:
    if (r0 != 0) {
        r4 = ((r5 == 0) ? r0 : r4);
        if (r5 != 0) {
            t4 = *G<u16>(0x2d1d54);
            r1 = 0x2d1d54;
            r2 = t4;
            r0 = ((t4 != r12) ? 1 : r0);
            if (t4 != r12) {
            L_1b4498:
                t5 = *G<u16>(r1 + (r0 << 1));
                r2 = r1 + (r0 << 1);
                r4 = t5;
                if (t5 != r12) {
                    t6 = *G<u16>(r2 + 2);
                    r3 = t6;
                    r2 = r12;
                    if (t6 != r12) {
                        cnd_1b44b8 = (s32)(r0 + 2) < (s32)9;
                        r0 = r0 + 2;
                        if (cnd_1b44b8) goto L_1b4498;
                        t7 = (u32)sub_273884(r2);
                        *G<u32>(fr + 0) = *G<u32>(r6);
                        t9 = (u32)sub_242954(0x2fedb0, 0x20, 0x1f, t7, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
                        r0 = t9;
                        r3 = 0;
                        r14 = 0;
                        r1 = 0;
                        r2 = 0;
                        r4 = t9;
                        goto L_1b4520;
                    }
                }
            }
            t10 = (u32)sub_273884(r12);
            t11 = *G<float>(r6);
            
            { const double d = t11; memcpy(G<u8>(fr + 0), &d, 8); }
            t12 = (u32)sub_242954(0x2fedb0, 0x20, 0x1f, t10, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            r0 = t12;
            r3 = 0;
            r14 = 0;
            r2 = 0;
            r1 = 0;
            r4 = t12;
        L_1b4520:
            t13 = (u32)sub_202EB8(r5, 0x2fedb0, r4 << 1, r3);
            r1 = 0;
            r2 = 0;
            r0 = t13;
            r3 = 0;
            r14 = 0;
        }
        r0 = 1;
    } else {
        if (r12 != 0x10) {
            if (r12 == 0x23) goto L_1b4610;
            r0 = ((r12 != 0x24) ? 0 : r0);
            if (r12 != 0x24) goto L_1b4668;
            t15 = (u32)sub_1F1EB4(*G<u32>(0x2ef850), r1, 0xffffffff);
            t16 = *G<u16>(t15);
            r0 = t15;
            r2 = 0;
            r1 = t16;
            r3 = 0;
            r14 = 0;
            if (r5 == 0) goto L_1b45f4;
            if (r1 == 0) goto L_1b4664;
        L_1b4578:
            *G<u16>(r5) = r1;
            t17 = *G<u16>(r0 + 2);
            r5 = r5 + 2;
            r1 = t17;
            r0 = r0 + 2;
            r4 = r4 + 1;
            if (t17 != 0) goto L_1b4578;
            goto L_1b4664;
        }
        t18 = *G<u32>(r2);
        *G<u32>(r3) = 1;
        t20 = (u32)sub_1F1EB4(*G<u32>(0x2ef850), t18, 0xffffffff);
        r1 = *G<u16>(t20);
        r0 = t20;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (r5 != 0) {
            if (r1 == 0) goto L_1b4664;
        L_1b45c0:
            *G<u16>(r5) = r1;
            t22 = *G<u16>(r0 + 2);
            r5 = r5 + 2;
            r1 = t22;
            r0 = r0 + 2;
            r4 = r4 + 1;
            if (t22 != 0) goto L_1b45c0;
            goto L_1b4664;
        }
        if (r1 == 0) goto L_1b4664;
    L_1b45e0:
        t23 = *G<u16>(r0 + 2);
        r1 = t23;
        r0 = r0 + 2;
        r4 = r4 + 1;
        if (t23 != 0) goto L_1b45e0;
        goto L_1b4664;
    L_1b45f4:
        if (r1 == 0) goto L_1b4664;
    L_1b45fc:
        t24 = *G<u16>(r0 + 2);
        r1 = t24;
        r0 = r0 + 2;
        r4 = r4 + 1;
        if (t24 != 0) goto L_1b45fc;
        goto L_1b4664;
    L_1b4610:
        t25 = *G<u32>(r6);
        *G<u32>(fr + 4) = 0;
        *G<u32>(fr + 0) = r5;
        t26 = (u32)sub_1B4350(r9, (u32)(u16)t25, r2 + 4, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        r1 = 0;
        r0 = t26;
        r2 = 0;
        r8 = (u32)(u16)t25;
        r3 = 0;
        r14 = 0;
        r4 = t26;
        if (t26 == 0) {
            fl_1b4640a = r5;
            fl_1b4640b = 0;
            if (r5 != 0) {
                *G<u16>(r5) = 1;
                *G<u16>(r5 + 2) = r8;
                fl_1b4648a = fl_1b4640a;
                fl_1b4648b = fl_1b4640b;
                r0 = 1;
            }
            fl_1b4654a = fl_1b4648a;
            fl_1b4654b = fl_1b4648b;
            r4 = 2;
        }
        t27 = *G<u32>(r7);
        r0 = t27 + 1;
    }
    *G<u32>(r7) = r0;
L_1b4664:
    r0 = r4;
L_1b4668:
    return r0;
}

// 0x275708
SYS(275708) { UNUSED;
    float f64{};
    u32 t11{}, t13{}, t14{}, t15{}, t16{}, t21{}, t22{}, t23{}, t25{}, t26{}, t27{}, t3{}, t4{}, t6{}, t7{};
    u64 t10{}, t12{}, t17{}, t18{}, t19{}, t20{}, t5{}, t8{}, t9{};
    const Frame fr(72);   // 72 bytes of locals
    double d; memcpy(&d, G<u8>(r0 + 0x1138), 8); const s64 whole = (s64)(d * 1000000.0); t3 = (u32)whole; t4 = (u32)((u64)whole >> 32);
    t5 = (u64)t3 * (u64)0x3e8;
    t6 = (u32)sub_205E34(0, 0xffb0ff0, 0x3b9aca00, (u32)((s32)0x3b9aca00 >> 0x1f));
    t7 = xr.r1;
    t8 = (u64)(u32)t5 * (u64)t6;
    t9 = (u64)(s64)(s32)((t3 * 0) + ((t4 * 0x3e8) + (u32)(t5 >> 32))) * (s64)(s32)t7;
    t10 = (u64)((t3 * 0) + ((t4 * 0x3e8) + (u32)(t5 >> 32))) * (u64)t6;
    t11 = ((u32)((s32)((t3 * 0) + ((t4 * 0x3e8) + (u32)(t5 >> 32))) >> 0x1f) * t6) + (u32)(t10 >> 32);
    t12 = (u64)t7 * (u64)(u32)t5;
    t13 = (((((t3 * 0) + ((t4 * 0x3e8) + (u32)(t5 >> 32))) * 0) + t11) + ((t7 * 0) + (((u32)((s32)t7 >> 0x1f) * (u32)t5) + (u32)(t12 >> 32)))) + ((((u32)t10 + (u32)t12) < (u32)t10) ? 1 : 0);
    t14 = (t13 + (((u32)t9 + 0) + ((((u32)(t8 >> 32) + 0) < (u32)(t8 >> 32)) ? 1 : 0))) + (((((u32)t10 + (u32)t12) + (u32)(t8 >> 32)) < ((u32)t10 + (u32)t12)) ? 1 : 0);
    t15 = (u32)sub_205E34(0, 0x3b9aca00, 0xffb0ff0, (u32)((s32)0xffb0ff0 >> 0x1f));
    t16 = xr.r1;
    t17 = (u64)(((u32)t10 + (u32)t12) + (u32)(t8 >> 32)) * (u64)t15;
    t18 = (u64)(s64)(s32)t14 * (s64)(s32)t16;
    t19 = (u64)t14 * (u64)t15;
    t20 = (u64)t16 * (u64)(((u32)t10 + (u32)t12) + (u32)(t8 >> 32));
    t21 = (t16 * 0) + (((u32)((s32)t16 >> 0x1f) * (((u32)t10 + (u32)t12) + (u32)(t8 >> 32))) + (u32)(t20 >> 32));
    t22 = (((t14 * 0) + (((u32)((s32)t14 >> 0x1f) * t15) + (u32)(t19 >> 32))) + t21) + ((((u32)t19 + (u32)t20) < (u32)t19) ? 1 : 0);
    t23 = (t22 + (((u32)t18 + 0) + ((((u32)(t17 >> 32) + 0) < (u32)(t17 >> 32)) ? 1 : 0))) + (((((u32)t19 + (u32)t20) + (u32)(t17 >> 32)) < ((u32)t19 + (u32)t20)) ? 1 : 0);
    *G<u32>(fr + 0x18) = ((u32)t19 + (u32)t20) + (u32)(t17 >> 32);
    *G<u32>(fr + 0x1c) = t23;
    HAND(Table_WriteWords(*G<u32>(0x2ef478), 7, 0, fr + 0x18));
    t25 = (u32)sub_23B23C(fr + 0);
    t26 = *G<u32>(fr + 0);
    t27 = *G<u32>(fr + 4);
    *G<u32>(fr + 0x10) = t26;
    *G<u32>(fr + 0x14) = t27;
    HAND(Table_WriteWords(*G<u32>(0x2ef478), 6, 0, fr + 0x10));
    return 0;
}
// The text formatter's output: *obj flags (1 left aligned, 10 zero padding, 20 length limit), +4 the function that takes a character, +8 its argument, +18 padding left, +1c limit, +20 characters written
static u32 pad(u32 o, u32 ch) { const s32 n = *G<s32>(o + 0x18); for (s32 k = 0; k < n; ++k) { fcall(*G<u32>(o + 4), ch, *G<u32>(o + 8)); ++*G<u32>(o + 0x20); } return 0; }
SYS(1FBA7C) { UNUSED; const u32 f = *G<u32>(r0); return f & 1 ? f : pad(r0, f & 0x10 ? 0x30 : 0x20); }      // padding on the left
SYS(1FBAD0) { UNUSED; const u32 f = *G<u32>(r0); return f & 1 ? pad(r0, 0x20) : f; }                        // padding on the right
SYS(12D504) {
    UNUSED; u32 n = 0; if (r2 == 1) n = 1; else { const u32 limit = *G<u32>(r0) & 0x20 ? *G<u32>(r0 + 0x1c) : r2; while (n < limit && *G<u8>(r1 + n)) ++n; }
    *G<u32>(r0 + 0x18) -= n; *G<u32>(r0 + 0x20) += n; sub_1FBA7C(r0);
    for (u32 k = 0; k < n; ++k) fcall(*G<u32>(r0 + 4), *G<u8>(r1 + k), *G<u32>(r0 + 8));
    return sub_1FBAD0(r0);
}
// 0x2b48b0: machine-generated draft with two 64-bit stores put right
// not decompiled yet: sub_20A824
SYS(2B48B0) { UNUSED;
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{}, r14{};
    u32 t1{}, t10{}, t2{}, t3{}, t4{}, t5{}, t8{}, t9{};
    float t11{}, t12{};
    const Frame fr(40);   // 40 bytes of locals
    *G<u32>(0x2fd750) = 0xffffffff;
    *G<u32>(0x2fd754) = 0xffffffff;
    *G<u32>(0x2fd758) = 0;
    *G<u32>(0x2fd75c) = 0;
    *G<u8>(0x3435d0) = 0x87;
    *G<u8>(0x3435d1) = 8;
    *G<u8>(0x3435d2) = 0xa;
    *G<u8>(0x3435d3) = 2;
    *G<u32>(0x3435d4) = 0xa;
    *G<u32>(0x3435d8) = 0xe;
    *G<u32>(0x3435dc) = 4;
    *G<u8>(0x3435e0) = 4;
    *G<u8>(0x3435e1) = 0x64;
    *G<u8>(0x3435e2) = 0xa;
    t1 = *G<u32>(0x3435d0);
    t2 = *G<u32>(0x3435d4);
    t3 = *G<u32>(0x3435d8);
    t4 = *G<u32>(0x3435dc);
    t5 = *G<u32>(0x3435e0);
    *G<u32>(0x3435e4) = t1;
    *G<u32>(0x3435e8) = t2;
    *G<u32>(0x3435ec) = t3;
    *G<u32>(0x3435f0) = t4;
    *G<u32>(0x3435f4) = t5;
    *G<u32>(0x2fd714) = 0;
    *G<u8>(0x2fd718) = 1;
    *G<u32>(0x3439f8) = 0;
    *G<u32>(0x3439fc) = 0;
    *G<u32>(0x343a00) = 0;
    *G<u32>(0x343a04) = 0;
    *G<u32>(0x343a08) = 0;
    r0 = 0x343a00;
    r1 = 0;
    r5 = 0x2fd6f0;
    r2 = 0xffffffff;
    r7 = 0x87;
    r8 = 0xa;
    r3 = (u32)((s32)0xffffffff >> 0x1f);
    r12 = 0x3439f8;
    r14 = t5;
    r6 = 0x64;
    r4 = 0;
L_2b4978:
    *G<u32>(r12) = r2; *G<u32>(r12 + 4) = r3;      // one 64-bit store
    r0 = r2;
    r1 = r3;
    r6 = 0;
    if (0 != 0) goto L_2b4978;
    r2 = 0xffffffff;
    r3 = r12 + 8;
    r14 = (u32)((s32)0xffffffff >> 0x1f);
L_2b499c:
    *G<u32>(r3) = r2; *G<u32>(r3 + 4) = r14;
    r0 = r2;
    r1 = r14;
    r6 = 0;
    if (0 != 0) goto L_2b499c;
    r1 = 0xffffffff;
    r0 = r12 + 0x10;
L_2b49bc:
    t8 = *G<u32>(r0);
    *G<u32>(r0) = r1;
    r2 = t8;
    r3 = 0;
    if (0 != 0) goto L_2b49bc;
    *G<u32>(r12 + 0x18) = r4;
    *G<u32>(r12 + 0x1c) = r4;
    *G<u32>(r12 + 0x20) = r4;
    *G<u8>(r12 + 0x24) = r4;
    *G<u8>(r12 + 0x25) = r4;
    *G<u16>(r12 + 0x28) = r4;
    *G<u16>(r12 + 0x2a) = r4;
    *G<u16>(r12 + 0x2c) = r4;
    *G<u16>(r12 + 0x2e) = r4;
    t9 = (u32)HAND(VecCtor(r12 + 0x34, 0x2422bc, 0x18, 8));
    *G<u32>(0x343b0c) = r4;
    *G<u32>(0x343b10) = r4;
    *G<u32>(0x343b14) = r4;
    *G<u32>(0x343b08) = 0x2e12f0;
    *G<u32>(0x343b18) = r4;
    *G<u32>(0x343b20) = r4;
    *G<u32>(0x343b24) = r4;
    *G<u32>(0x343b28) = r4;
    *G<u32>(0x343b1c) = 0x2e12f0;
    *G<u32>(0x343b2c) = r4;
    *G<u32>(0x2fd71c) = r4;
    *G<u32>(0x2fd720) = r4;
    *G<u32>(r5 + 0x38) = 0x3b9aca00;
    *G<u32>(r5 + 0x3c) = 0;
    *G<u32>(r5 + 0x40) = 0x1312d00;
    *G<u32>(r5 + 0x44) = 0;
    *G<u32>(r5 + 0x48) = 0x1ad27480;
    *G<u32>(r5 + 0x4c) = 0;
    *G<u32>(r5 + 0x50) = 0x77359400;
    *G<u32>(r5 + 0x54) = 0;
    *G<u32>(r5 + 0x58) = 0x5f5e100;
    *G<u32>(r5 + 0x5c) = 0;
    t10 = (u32)sub_20A824(fr + 0, fr + 4, 0, 0, 42.66666793823242f, 0.0f, 0, 0, 0.0f);
    t11 = *G<float>(fr + 0);
    t12 = *G<float>(fr + 4);
    *G<u32>(r5 + 0x20) = ftos(((t11 / t12) * 256.0f));
    return ftos(((t11 / t12) * 256.0f));
}

// 0x2754e4: adds a time step to a clock kept as a double
SYS(2754E4) { UNUSED; *G<double>(r0 + 0x1138) += (double)f0; return r0 + 0x1000; }
// float (its bits in r0) to a 64-bit whole number: r0 low half, r1 high half; not a number and below zero give 0, too large gives the largest one
SYS(1BBDA8) {
    UNUSED; const float f = u2f(r0); const u64 v = !(f > 0.0f) ? 0 : f >= 18446744073709551616.0f ? ~0ull : (u64)f;
    xr.r1 = (u32)(v >> 32); return (u32)v;
}
#endif
