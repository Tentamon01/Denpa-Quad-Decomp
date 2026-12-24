// Functions the generator cannot write by itself, finished by hand: 64-bit and double arithmetic, calls made by hand-written assembly.
#ifndef DENPA_ORACLE
#include "sys.h"
#include "small.h"
#include "engine.h"
#include "../ctr/autolib.h"
#include <cstdio>
#include <cstring>
#include <cmath>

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
static void put(u32 o, u32 ch) { fcall(*G<u32>(o + 4), ch, *G<u32>(o + 8)); ++*G<u32>(o + 0x20); }
// A whole number: its r1 digits stand at +24, last one first; r2, r3: sign or prefix and its length. Says how many arguments (words) the number took.
SYS(1FB8BC) {
    UNUSED; u32 least = 1; if (*G<u32>(r0) & 0x20) { least = *G<u32>(r0 + 0x1c); *G<u32>(r0) &= ~0x10u; } const s32 zeros = (s32)least > (s32)r1 ? (s32)(least - r1) : 0;
    *G<u32>(r0 + 0x18) -= zeros + r1 + r3; const bool filled = *G<u32>(r0) & 0x10; if (!filled) sub_1FBA7C(r0);
    for (u32 k = 0; k < r3; ++k) put(r0, *G<u8>(r2 + k)); if (filled) sub_1FBA7C(r0);
    for (s32 k = 0; k < zeros; ++k) put(r0, '0'); for (u32 k = r1; k-- > 0;) put(r0, *G<u8>(r0 + 0x24 + k));
    sub_1FBAD0(r0); return *G<u32>(r0) & 0x80 ? 2 : 1;
}
// 64-bit whole number, r1: e4 d, e9 i, f5 u
SYS(20DF60) {
    UNUSED; const u32* a = G<u32>((r2 + 7) & ~7u); u64 v = (u64)a[1] << 32 | a[0]; const u32 f = *G<u32>(r0); u32 sign = 0x20e0b8, n = 0, digits = 0;      // (the signs stand in the program: "-", "+", " ")
    if (r1 != 0xf5) { if ((s64)v < 0) { v = 0 - v; sign = 0x20e0bc; n = 1; } else if (f & 2) { sign = 0x20e0c0; n = 1; } else if (f & 4) { sign = 0x20e0c4; n = 1; } }
    for (; v; v /= 10) *G<u8>(r0 + 0x24 + digits++) = (u8)('0' + v % 10); return sub_1FB8BC(r0, digits, sign, n);
}
// A number with a fraction, r1: 'e', 'f' or 'g'
SYS(1FA37C) {
    UNUSED; double v; memcpy(&v, G<u8>((r2 + 7) & ~7u), 8); const u32 f = *G<u32>(r0); const s32 limit = f & 0x20 ? *G<s32>(r0 + 0x1c) : 6; const char kind = (char)(f & 0x800 ? r1 - 0x20 : r1);
    char form[8]; snprintf(form, sizeof form, f & 8 ? "%%#.*%c" : "%%.*%c", kind); char text[512]; snprintf(text, sizeof text, form, limit < 0 ? 6 : limit > 100 ? 100 : limit, v);
    const char* t = text; char sign = 0; if (*t == '-') { sign = '-'; ++t; } else if (f & 2) sign = '+'; else if (f & 4) sign = ' ';
    *G<u32>(r0 + 0x18) -= (u32)strlen(t) + (sign != 0); const bool filled = f & 0x10; if (!filled) sub_1FBA7C(r0); if (sign) put(r0, (u8)sign); if (filled) sub_1FBA7C(r0);
    for (; *t; ++t) put(r0, (u8)*t); sub_1FBAD0(r0); return 2;
}
// Text of 16-bit characters (r2 1: a single one) into an output of 16-bit characters
SYS(13F7D8) {
    UNUSED; u32 n = 0; if (r2 == 1) n = 1; else { const u32 limit = *G<u32>(r0) & 0x20 ? *G<u32>(r0 + 0x1c) : r2; while (n < limit && *G<u16>(r1 + n * 2)) ++n; }
    *G<u32>(r0 + 0x18) -= n; *G<u32>(r0 + 0x20) += n; sub_1FBA7C(r0); for (u32 k = 0; k < n; ++k) fcall(*G<u32>(r0 + 4), *G<u16>(r1 + k * 2), *G<u32>(r0 + 8)); return sub_1FBAD0(r0);
}
// 0x2754e4: adds a time step to a clock kept as a double
SYS(2754E4) { UNUSED; *G<double>(r0 + 0x1138) += (double)f0; return r0 + 0x1000; }
// float (its bits in r0) to a 64-bit whole number: r0 low half, r1 high half; not a number and below zero give 0, too large gives the largest one
SYS(1BBDA8) {
    UNUSED; const float f = u2f(r0); const u64 v = !(f > 0.0f) ? 0 : f >= 18446744073709551616.0f ? ~0ull : (u64)f;
    xr.r1 = (u32)(v >> 32); return (u32)v;
}
// One wide character (r1) to bytes at r0, by the table of the current language settings; r2: conversion state. Returns the number of bytes, -1 when there is no such character.
SYS(1313F0) {
    UNUSED; const u32 table = *G<u32>(sub_1FA0A0());
    if (*G<u8>(table + 0x101) == 1) return fcall(table + 0x107 + *G<u32>(table + 0x107), r0, r1, r2);
    if (r1 <= 0xff && *G<u8>(table + r1)) { *G<u8>(r0) = (u8)r1; return 1; }
    return 0xffffffff;
}
#endif
