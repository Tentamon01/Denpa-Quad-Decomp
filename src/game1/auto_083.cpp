// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x131134: machine-generated draft
// not decompiled yet: sub_100048
GFUNC(0x131134, u32, sub_131134, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t30{}, t31{}, t32{}, t33{}, t34{}, t35{};
    bool cnd_13127c{}, cnd_1312e8{};
    *G<u32>(r0 + 0x20) = 0;
    r10 = 0;
    r9 = r1;
    r11 = 0x2de46c;
    r5 = r0;
L_131154:
    t1 = *G<u32>(r5 + 0xc);
    t2 = fcall(t1, r5, t1, r2, r3);
    r0 = t2;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t2 != 0) {
        if (r0 != 0x25) { t3 = *G<u32>(r5 + 8); }
        if (r0 != 0x25) { t4 = *G<u32>(r5 + 4); }
        r1 = ((r0 != 0x25) ? t3 : r1);
        r6 = ((r0 == 0x25) ? 0 : r6);
        r2 = ((r0 != 0x25) ? t4 : r2);
        if (r0 == 0x25) goto L_131198;
    L_131180:
        t5 = fcall(r2, r0, r1, r2, r3);
        t6 = *G<u32>(r5 + 0x20);
        *G<u32>(r5 + 0x20) = t6 + 1;
        r0 = t6 + 1;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_131154;
    L_131198:
        t7 = *G<u32>(r5 + 0xc);
        t8 = fcall(t7, r5, t7, r2, r3);
        t30 = xr.s0;
        r1 = 0;
        r0 = t8;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t30;
        r4 = t8;
        if ((s32)t8 >= (s32)0x20) {
            if (r4 < 0x31) {
                t9 = *G<u8>((r11 + r4) - 0x20);
                r0 = t9;
                r6 = ((t9 != 0) ? (r6 | t9) : r6);
                if (t9 != 0) goto L_131198;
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
        t11 = *G<u32>(r5 + 0xc);
        t12 = fcall(t11, r5, t11, r2, r3);
        t31 = xr.s0;
        r0 = t12;
        r9 = r9 + 4;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t31;
        r4 = t12;
        if (r7 != 1) goto L_131274;
        t13 = *G<u32>(r5 + 0x1c);
        r0 = t13;
        r6 = (((s32)t13 < (s32)0) ? (r6 & 0xffffffdf) : r6);
        goto L_1312a0;
    L_131238:
        t14 = *G<u32>(r8 + 0x18);
        r0 = (r4 + ((t14 + (t14 << 2)) << 1)) - 0x30;
    L_131248:
        *G<u32>(r8 + 0x18) = r0;
        t15 = *G<u32>(r5 + 0xc);
        t16 = fcall(t15, r5, t15, r2, r3);
        t32 = xr.s0;
        r0 = t16 - 0x30;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t32;
        r4 = t16;
        if ((t16 - 0x30) < 0xa) goto L_131238;
    L_13126c:
        if (r7 == 1) goto L_1312a0;
    L_131274:
        if (r4 == 0x2e) {
            t17 = *G<u32>(r5 + 0xc);
            t18 = fcall(t17, r5, t17, r2, r3);
            t33 = xr.s0;
            cnd_13127c = (s32)(r7 + 1) < (s32)2;
            r0 = t18;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t33;
            r7 = r7 + 1;
            r4 = t18;
            r6 = r6 | 0x20;
            if (cnd_13127c) goto L_1311e4;
        }
    L_1312a0:
        t19 = *G<u32>(r5 + 0x18);
        if ((s32)t19 < (s32)0) { *G<u32>(r5 + 0x18) = (((s32)t19 < (s32)0) ? (0 - t19) : t19); }
        t20 = ((((((s32)t19 < (s32)0) ? (r6 | 1) : r6) & 1) != 0) ? ((((s32)t19 < (s32)0) ? (r6 | 1) : r6) & 0xffffffef) : (((s32)t19 < (s32)0) ? (r6 | 1) : r6));
        r0 = (((s32)t19 < (s32)0) ? (0 - t19) : t19);
        r6 = t20;
        if (!((r4 == 0x6c) || (r4 == 0x68))) {
            if (r4 == 0x4c) goto L_1313a0;
            if (r4 == 0x6a) goto L_131398;
            if ((r4 == 0x74) || (r4 == 0x7a)) goto L_1313a0;
            goto L_131340;
        }
        t21 = *G<u32>(r5 + 0xc);
        t22 = fcall(t21, r5, t21, r2, r3);
        t34 = xr.s0;
        cnd_1312e8 = t22 != r4;
        r1 = 0;
        r7 = r4;
        r0 = t22;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t34;
        r4 = t22;
        if (cnd_1312e8) goto L_131330;
        r0 = ((r7 != 0x6c) ? 0x400 : r0);
        if (r7 == 0x6c) goto L_131398;
    L_131314:
        t23 = *G<u32>(r5 + 0xc);
        t24 = fcall(t23, r5, t23, r2, r3);
        t35 = xr.s0;
        r1 = 0;
        r6 = r6 | r0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t35;
        r4 = t24;
        r0 = t24;
        goto L_131340;
    L_131330:
        r6 = r6 | ((r7 != 0x6c) ? 0x100 : ((r7 == 0x6c) ? 0x40 : r0));
        r0 = ((r7 != 0x6c) ? 0x100 : ((r7 == 0x6c) ? 0x40 : r0));
    L_131340:
        if (r4 == 0) goto L_1313a8;
        *G<u32>(r5) = (((r4 - 0x41) <= 0x19) ? (r6 | 0x800) : r6);
        t25 = (u32)sub_100048(r5, (((r4 - 0x41) <= 0x19) ? (r4 + 0x20) : r4), r9, r3, f0);
        if (t25 == 0) { t26 = *G<u32>(r5 + 8); }
        if (t25 == 0) { t27 = *G<u32>(r5 + 4); }
        r2 = t27;
        r0 = ((t25 == 0) ? (((r4 - 0x41) <= 0x19) ? (r4 + 0x20) : r4) : t25);
        r6 = (((r4 - 0x41) <= 0x19) ? (r6 | 0x800) : r6);
        r1 = t26;
        r3 = 0;
        r14 = 0;
        r4 = (((r4 - 0x41) <= 0x19) ? (r4 + 0x20) : r4);
        if (t25 == 0) goto L_131180;
        t28 = ((r0 != 1) ? (((r0 != 1) ? (r9 + 7) : r0) & 0xfffffff8) : ((r0 != 1) ? (r9 + 7) : r0));
        r9 = ((r0 != 1) ? (t28 + 8) : ((r0 == 1) ? (r9 + 4) : r9));
        r0 = t28;
        goto L_131154;
    L_131398:
        r0 = 0x80;
        goto L_131314;
    L_1313a0:
        r0 = 0;
        goto L_131314;
    }
L_1313a8:
    return *G<u32>(r5 + 0x20);
}

// 0x275708: machine-generated draft
// not decompiled yet: sub_205E34, sub_23B23C, sub_2CF2AC
GFUNC(0x275708, u32, sub_275708, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t12{}, t14{}, t15{}, t16{}, t17{}, t22{}, t23{}, t24{}, t26{}, t27{}, t28{}, t4{}, t5{}, t7{}, t8{};
    u64 t10{}, t11{}, t13{}, t18{}, t19{}, t20{}, t21{}, t6{}, t9{};
    double t3{};
    const Frame fr(72);   // 72 bytes of locals
    t1 = *G<u32>(r0 + 0x1138);
    t3 = mkd(t1, *G<u32>(r0 + 0x113c)) * 1000000.0;
    t4 = (u32)sub_2CF2AC(lo32(t3), hi32(t3), 0, 0, u2f(lo32(t3)), u2f(hi32(t3)), 0, 0, u2f(0), u2f(0x412e8480));
    t5 = xr.r1;
    t6 = (u64)t4 * (u64)0x3e8;
    t7 = (u32)sub_205E34(0, 0xffb0ff0, 0x3b9aca00, (u32)((s32)0x3b9aca00 >> 0x1f));
    t8 = xr.r1;
    t9 = (u64)(u32)t6 * (u64)t7;
    t10 = (u64)(s64)(s32)((t4 * 0) + ((t5 * 0x3e8) + (u32)(t6 >> 32))) * (s64)(s32)t8;
    t11 = (u64)((t4 * 0) + ((t5 * 0x3e8) + (u32)(t6 >> 32))) * (u64)t7;
    t12 = ((u32)((s32)((t4 * 0) + ((t5 * 0x3e8) + (u32)(t6 >> 32))) >> 0x1f) * t7) + (u32)(t11 >> 32);
    t13 = (u64)t8 * (u64)(u32)t6;
    t14 = (((((t4 * 0) + ((t5 * 0x3e8) + (u32)(t6 >> 32))) * 0) + t12) + ((t8 * 0) + (((u32)((s32)t8 >> 0x1f) * (u32)t6) + (u32)(t13 >> 32)))) + ((((u32)t11 + (u32)t13) < (u32)t11) ? 1 : 0);
    t15 = (t14 + (((u32)t10 + 0) + ((((u32)(t9 >> 32) + 0) < (u32)(t9 >> 32)) ? 1 : 0))) + (((((u32)t11 + (u32)t13) + (u32)(t9 >> 32)) < ((u32)t11 + (u32)t13)) ? 1 : 0);
    t16 = (u32)sub_205E34(0, 0x3b9aca00, 0xffb0ff0, (u32)((s32)0xffb0ff0 >> 0x1f));
    t17 = xr.r1;
    t18 = (u64)(((u32)t11 + (u32)t13) + (u32)(t9 >> 32)) * (u64)t16;
    t19 = (u64)(s64)(s32)t15 * (s64)(s32)t17;
    t20 = (u64)t15 * (u64)t16;
    t21 = (u64)t17 * (u64)(((u32)t11 + (u32)t13) + (u32)(t9 >> 32));
    t22 = (t17 * 0) + (((u32)((s32)t17 >> 0x1f) * (((u32)t11 + (u32)t13) + (u32)(t9 >> 32))) + (u32)(t21 >> 32));
    t23 = (((t15 * 0) + (((u32)((s32)t15 >> 0x1f) * t16) + (u32)(t20 >> 32))) + t22) + ((((u32)t20 + (u32)t21) < (u32)t20) ? 1 : 0);
    t24 = (t23 + (((u32)t19 + 0) + ((((u32)(t18 >> 32) + 0) < (u32)(t18 >> 32)) ? 1 : 0))) + (((((u32)t20 + (u32)t21) + (u32)(t18 >> 32)) < ((u32)t20 + (u32)t21)) ? 1 : 0);
    *G<u32>(fr + 0x18) = ((u32)t20 + (u32)t21) + (u32)(t18 >> 32);
    *G<u32>(fr + 0x1c) = t24;
    HAND(Table_WriteWords(*G<u32>(0x2ef478), 7, 0, fr + 0x18));
    t26 = (u32)sub_23B23C(fr + 0);
    t27 = *G<u32>(fr + 0);
    t28 = *G<u32>(fr + 4);
    *G<u32>(fr + 0x10) = t27;
    *G<u32>(fr + 0x14) = t28;
    HAND(Table_WriteWords(*G<u32>(0x2ef478), 6, 0, fr + 0x10));
    return 0;
}

// 0x2b48b0: machine-generated draft
// not decompiled yet: sub_20A824
GFUNC(0x2b48b0, u32, sub_2B48B0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t2{}, t3{}, t4{}, t5{};
    float t13{}, t14{};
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
    *G<u32>(r12) = r2;
    *G<u32>(r12 + 4) = r3;
    r0 = r2;
    r1 = r3;
    r6 = 0;
    if (0 != 0) goto L_2b4978;
    r2 = 0xffffffff;
    r3 = r12 + 8;
    r14 = (u32)((s32)0xffffffff >> 0x1f);
L_2b499c:
    *G<u32>(r3) = r2;
    *G<u32>(r3 + 4) = r14;
    r0 = r2;
    r1 = r14;
    r6 = 0;
    if (0 != 0) goto L_2b499c;
    r1 = 0xffffffff;
    r0 = r12 + 0x10;
L_2b49bc:
    t10 = *G<u32>(r0);
    *G<u32>(r0) = r1;
    r2 = t10;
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
    t11 = (u32)HAND(VecCtor(r12 + 0x34, 0x2422bc, 0x18, 8));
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
    t12 = (u32)sub_20A824(fr + 0, fr + 4, 0, 0, 42.66666793823242f, 0.0f, 0, 0, 0.0f);
    t13 = *G<float>(fr + 0);
    t14 = *G<float>(fr + 4);
    *G<u32>(r5 + 0x20) = ftos(((t13 / t14) * 256.0f));
    return ftos(((t13 / t14) * 256.0f));
}
