// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x2f7f20: machine-generated draft
// not decompiled yet: sub_171B58, sub_2FB154
GFUNC(0x2f7f20, u32, sub_2F7F20, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r12{}, r14{};
    float f1{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t13{};
    t1 = (u32)sub_171B58(r0, r1);
    r5 = r0;
    r4 = r1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = t1;
    r0 = t1;
    if ((t1 == 0) || (r1 == 0)) goto L_2f8034;
    if (r4 == 1) goto L_2f8034;
    t2 = *G<u8>(0x49ded8 + (r4 << 1));
    t3 = *G<u8>((0x49ded8 + (r4 << 1)) + 1);
    t4 = (u32)(s32)*G<s16>((r5 + ((t2 + (t2 << 2)) << 2)) + 0xc0);
    t5 = (u32)(s32)*G<s16>((r5 + ((t3 + (t3 << 2)) << 2)) + 0xc0);
    t6 = (u32)(s32)*G<s8>((r5 + ((t2 + (t2 << 2)) << 2)) + 0xc2);
    t7 = (u32)(s32)*G<s8>((r5 + ((t3 + (t3 << 2)) << 2)) + 0xc2);
    r0 = (r5 + ((t2 + (t2 << 2)) << 2)) + 0xb0;
    r9 = 0;
    r8 = 0x49ded8 + (r4 << 1);
    r1 = t7;
    r3 = t4;
    r12 = t5;
    r2 = t6;
    r7 = t4 - t5;
    if ((s32)(t4 - t5) <= (s32)0) goto L_2f8038;
    t8 = (u32)sub_2FB154(r0, (u32)(s32)(s16)r7, r2);
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t8;
L_2f7f90:
    t9 = *G<u8>(r8 + 1);
    *G<u8>((r5 + ((t9 + (t9 << 2)) << 2)) + 0xc2) = r9;
    t10 = *G<u8>((r5 + ((t9 + (t9 << 2)) << 2)) + 0xc3);
    r0 = (r5 + ((t9 + (t9 << 2)) << 2)) + 0xb0;
    r1 = ((t10 == 3) ? 1 : t10);
    if (t10 != 3) {
        r1 = ((r1 == 4) ? 0x64 : ((r1 != 4) ? 0 : r1));
    }
    *G<u16>(r0 + 0x10) = r1;
L_2f7fc4:
    t11 = *G<u16>(r6);
    t12 = *G<u16>(r6 + 4);
    *G<u16>(r6 + 2) = t11;
    *G<u16>(r6) = t12;
    r0 = t11;
    r1 = t12;
    if (r7 != 0) {
        t13 = subf_161F80(r4, r7);
        t14 = (u32)(s32)*G<s16>(r6);
        *G<u16>(r6) = (u32)(s32)(s16)ftos((t13 * (float)(s32)t14));
        t15 = (u32)(s32)*G<s16>(0x49dee4 + (r4 << 2));
        if ((s32)t15 > (s32)(u32)(s32)(s16)ftos((t13 * (float)(s32)t14))) { *G<u16>(r6) = t15; }
        r1 = t15;
        r0 = (u32)(s32)(s16)ftos((t13 * (float)(s32)t14));
        r2 = (0x49dee4 + (r4 << 2)) + 2;
        r3 = 0;
        r14 = 0;
        f0 = u2f(ftos((t13 * (float)(s32)t14)));
        f1 = (float)(s32)t14;
        if ((s32)t15 <= (s32)(u32)(s32)(s16)ftos((t13 * (float)(s32)t14))) {
            t16 = (u32)(s32)*G<s16>(r2);
            *G<u16>(r6) = (((s32)t16 < (s32)r0) ? t16 : r0);
            r1 = t16;
            r0 = (((s32)t16 < (s32)r0) ? t16 : r0);
        }
    }
L_2f8034:
    return r0;
L_2f8038:
    *G<u8>(r0 + 0x12) = r9;
    t17 = *G<u8>(r0 + 0x13);
    r2 = ((t17 == 3) ? 1 : t17);
    if (t17 != 3) {
        r2 = ((r2 == 4) ? 0x64 : ((r2 != 4) ? 0 : r2));
    }
    *G<u16>(r0 + 0x10) = r2;
    if ((s32)r7 >= (s32)0) goto L_2f7f90;
    t18 = *G<u8>(r8 + 1);
    t19 = (u32)sub_2FB154((r5 + ((t18 + (t18 << 2)) << 2)) + 0xb0, (u32)(s32)(s16)(0 - r7), r1);
    r0 = t19;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    goto L_2f7fc4;
}

// 0x2f8098: machine-generated draft
// not decompiled yet: sub_2CB410, sub_2D5BE0, sub_321AB0, sub_322B4C
GFUNC(0x2f8098, u32, sub_2F8098, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t15{}, t16{}, t18{}, t2{}, t20{}, t22{}, t5{}, t6{}, t7{}, t9{};
    bool cnd_2f80d8{}, cnd_2f8104{}, cnd_2f813c{};
    *G<u32>(r0) = 0x4c9294;
    t1 = *G<u16>(r0 + 0x19c);
    r5 = r0;
    r6 = r0 + 0x100;
    r4 = 0;
    r0 = t1;
    if (t1 > 0) {
    L_2f80bc:
        t2 = *G<u32>((r5 + 0xc) + (r4 << 2));
        r0 = t2;
        if (t2 != 0) {
            t5 = vcall(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3);
            r1 = 0;
            r0 = t5;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t6 = *G<u16>(r6 + 0x9c);
        cnd_2f80d8 = t6 > (r4 + 1);
        r0 = t6;
        r4 = r4 + 1;
        if (cnd_2f80d8) goto L_2f80bc;
    }
    *G<u16>(0x19c + r5) = 0;
    t7 = *G<u16>(r6 + 0xf0);
    r0 = t7;
    r7 = 0;
    r4 = 0;
    if (t7 > 0) {
    L_2f8104:
        t9 = (u32)sub_321AB0(*G<u32>((r5 + 0x1a0) + (r4 << 2)), 0, 0, r3);
        t10 = xr.r1;
        t11 = *G<u16>(r6 + 0xf0);
        cnd_2f8104 = t11 > (r4 + 1);
        r0 = t11;
        r1 = t10;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = r4 + 1;
        if (cnd_2f8104) goto L_2f8104;
    }
    *G<u16>(0x1f0 + r5) = r7;
    t12 = *G<u16>(r5 + 0x274);
    r0 = t12;
    r6 = r5 + 0x200;
    r4 = 0;
    if (t12 > 0) {
    L_2f813c:
        t14 = (u32)sub_321AB0(*G<u32>((r5 + 0x1f4) + (r4 << 2)), 0, 0, r3);
        t15 = xr.r1;
        t16 = *G<u16>(r6 + 0x74);
        cnd_2f813c = t16 > (r4 + 1);
        r0 = t16;
        r1 = t15;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = r4 + 1;
        if (cnd_2f813c) goto L_2f813c;
    }
    *G<u16>(0x274 + r5) = r7;
    t18 = (u32)sub_322B4C(*G<u32>(r5 + 8), 0, 0, r3);
    *G<u32>(r5 + 8) = r7;
    t20 = (u32)sub_2CB410(*G<u32>(0x4e6488), 3);
    r0 = t20;
    r1 = 3;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = 0x4e6488;
    if (t20 != 0) {
        t22 = (u32)sub_2D5BE0(*G<u32>(r4), 3);
        r0 = t22;
        r1 = 0;
        r2 = 0;
        r14 = 0;
    }
    return r5;
}

// 0x2f81a4: machine-generated draft
// not decompiled yet: sub_31F940
GFUNC(0x2f81a4, u32, sub_2F81A4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    *G<u32>(r0) = 0x4c9294;
    *G<u32>(r0 + 4) = 0;
    *G<u16>(0x19c + r0) = 0;
    *G<u16>(0x1f0 + r0) = 0;
    *G<u16>(0x274 + r0) = 0;
    *G<u8>(r0 + 0x278) = 0;
    t1 = (u32)sub_31F940(0x14, 0, 0, r3);
    *G<u32>(r0 + 8) = t1;
    *G<u32>(t1) = 0;
    *G<u32>(t1 + 4) = 0;
    *G<u32>(t1 + 8) = 0;
    *G<u32>(t1 + 0xc) = 0;
    *G<u32>(t1 + 0x10) = 0;
    return r0;
}

// 0x2f8200: machine-generated draft
GFUNC(0x2f8200, u32, sub_2F8200, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t4{};
    *G<u32>(r0 + 0xd8) = *G<u32>(r1 + 0x78);
    *G<u32>(r0 + 0xdc) = *G<u32>(r1 + 0x7c);
    *G<u32>(r0 + 0xe0) = *G<u32>(r1 + 0x80);
    t4 = *G<u32>(r1 + 0x10);
    *G<u32>(r0 + 0xe4) = *G<u32>(t4 + 0x14);
    *G<u32>(r0 + 0xe8) = *G<u32>(t4 + 0x18);
    *G<u32>(r0 + 0xec) = *G<u32>(t4 + 0x1c);
    return r0;
}

// 0x2f8238: machine-generated draft
GFUNC(0x2f8238, u32, sub_2F8238, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r12{}, r14{};
    u32 t1{}, t3{}, t4{}, t7{};
    bool cnd_2f8284{};
    t1 = *G<u16>(0x19c + r0);
    r3 = t1;
    r4 = 0;
    r2 = 0;
    if (t1 > 0) {
    L_2f8254:
        t3 = *G<u32>(*G<u32>((r0 + (r2 << 2)) + 0xc) + 4);
        r12 = t3;
        if (t3 == r1) {
            t4 = *G<u32>((r0 + 0xc) + (r2 << 2));
            t7 = vcallx(t4, 3, *G<u32>(*G<u32>(t4) + 0xc), r2, r3, f0, f1);
            r0 = t7;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r4 = t7;
        } else {
            cnd_2f8284 = r3 > (r2 + 1);
            r2 = r2 + 1;
            if (cnd_2f8284) goto L_2f8254;
        }
    }
    return r4;
}

// 0x2f8298: machine-generated draft
// not decompiled yet: sub_2F82F4, sub_2FF48C
GFUNC(0x2f8298, u32, sub_2F8298, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t2{}, t3{}, t4{}, t5{}, t6{};
    const Frame fr(16);   // 16 bytes of locals
    t2 = (u32)sub_2F82F4();
    t3 = xr.r1;
    r0 = t2;
    r4 = 2;
    r5 = 0x530640;
    r1 = t3;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t2 != 0) {
        if (r0 < 0x3a) {
            t4 = *G<u32>(r5);
            *G<u32>(fr + 0) = r4;
            t5 = (u32)sub_2FF48C(t4, 0x8d, (u32)(u16)(r0 - 1), fr + 0);
            t6 = xr.r1;
            r0 = t5;
            r3 = 0;
            r2 = 0;
            r1 = t6;
            r14 = 0;
        }
    }
    return r0;
}

// 0x2f82a0: machine-generated draft
// not decompiled yet: sub_2F82F4, sub_2FF48C
GFUNC(0x2f82a0, u32, sub_2F82A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t2{}, t3{}, t4{}, t5{}, t6{};
    const Frame fr(16);   // 16 bytes of locals
    t2 = (u32)sub_2F82F4();
    t3 = xr.r1;
    r4 = r0;
    r5 = 0x530640;
    r1 = t3;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t2;
    if (t2 != 0) {
        if (r0 < 0x3a) {
            t4 = *G<u32>(r5);
            *G<u32>(fr + 0) = r4;
            t5 = (u32)sub_2FF48C(t4, 0x8d, (u32)(u16)(r0 - 1), fr + 0);
            t6 = xr.r1;
            r0 = t5;
            r3 = 0;
            r2 = 0;
            r1 = t6;
            r14 = 0;
        }
    }
    return r0;
}

// 0x2f82f4: machine-generated draft
// not decompiled yet: sub_26F0B4
EXTRA_RESULTS(0x2f82f4, 2)
GFUNC(0x2f82f4, u32, sub_2F82F4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{}, t3{};
    t2 = (u32)sub_26F0B4(*G<u32>(0x530640), 0x4f);
    t3 = xr.r1;
    return (xr.r1 = t3, (u32)(u16)t2);
}

// 0x2f8314: machine-generated draft
GFUNC(0x2f8314, u32, sub_2F8314, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    *G<u8>(r0 + 0x36b) = 1;
    t1 = *G<u32>(r0 + 0xc);
    *G<u32>(r0 + 0xc) = (t1 & 0xfffffcff) | 0xc8;
    t2 = *G<u32>(r0 + 0x14);
    if (t2 == 0) { *G<u32>(r0 + 0xc) = ((t2 == 0) ? (((t1 & 0xfffffcff) | 0xc8) & 0xfffffffe) : ((t1 & 0xfffffcff) | 0xc8)); }
    *G<u32>(r0 + 0x14) = t2 + 1;
    return r0;
}

// 0x2f8348: machine-generated draft
GFUNC(0x2f8348, u32, sub_2F8348, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t3{}, t4{}, t7{}, t8{}, t9{};
    bool cnd_2f83ac{}, cnd_2f83c4{};
    t1 = *G<u16>(r0 + 0x19c);
    r4 = r0;
    r2 = t1;
    r0 = 0;
    if (t1 <= 0) goto L_2f83bc;
L_2f8368:
    t3 = *G<u32>(*G<u32>((r4 + (r0 << 2)) + 0xc) + 4);
    r3 = t3;
    if (t3 != r1) goto L_2f83c4;
    t4 = *G<u32>((r4 + 0xc) + (r0 << 2));
    t7 = vcallx(t4, 3, *G<u32>(*G<u32>(t4) + 0xc), r2, r3, f0);
    if (t7 != 0) { t8 = *G<u32>(r4 + 8); }
    r1 = t8;
    r0 = ((t7 != 0) ? 0 : t7);
    r2 = 0;
    r3 = t7;
    r14 = 0;
    if (t7 != 0) {
    L_2f83a0:
        t9 = *G<u32>(r1 + (r0 << 2));
        r2 = t9;
        if (t9 == 0) goto L_2f83d4;
        cnd_2f83ac = ((r0 + 1) & 0xff) < 5;
        r0 = (r0 + 1) & 0xff;
        if (cnd_2f83ac) goto L_2f83a0;
    }
L_2f83bc:
    return 0;
L_2f83c4:
    cnd_2f83c4 = r2 > (r0 + 1);
    r0 = r0 + 1;
    if (cnd_2f83c4) goto L_2f8368;
    goto L_2f83bc;
L_2f83d4:
    *G<u32>(r1 + (r0 << 2)) = r3;
    return 1;
}

// 0x2f834c: machine-generated draft
GFUNC(0x2f834c, u32, sub_2F834C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r14{};
    u32 t1{}, t3{}, t4{}, t7{}, t8{}, t9{};
    bool cnd_2f83ac{}, cnd_2f83c4{};
    t1 = *G<u16>(r0 + 0x19c);
    r4 = r0;
    r2 = t1;
    r0 = 0;
    if (t1 <= 0) goto L_2f83bc;
L_2f8368:
    t3 = *G<u32>(*G<u32>((r4 + (r0 << 2)) + 0xc) + 4);
    r3 = t3;
    if (t3 != r1) goto L_2f83c4;
    t4 = *G<u32>((r4 + 0xc) + (r0 << 2));
    t7 = vcallx(t4, 3, *G<u32>(*G<u32>(t4) + 0xc), r2, r3, f0, f1);
    if (t7 != 0) { t8 = *G<u32>(r4 + 8); }
    r1 = t8;
    r0 = ((t7 != 0) ? 0 : t7);
    r2 = 0;
    r3 = t7;
    r14 = 0;
    if (t7 != 0) {
    L_2f83a0:
        t9 = *G<u32>(r1 + (r0 << 2));
        r2 = t9;
        if (t9 == 0) goto L_2f83d4;
        cnd_2f83ac = ((r0 + 1) & 0xff) < 5;
        r0 = (r0 + 1) & 0xff;
        if (cnd_2f83ac) goto L_2f83a0;
    }
L_2f83bc:
    return 0;
L_2f83c4:
    cnd_2f83c4 = r2 > (r0 + 1);
    r0 = r0 + 1;
    if (cnd_2f83c4) goto L_2f8368;
    goto L_2f83bc;
L_2f83d4:
    *G<u32>(r1 + (r0 << 2)) = r3;
    return 1;
}

// 0x2f83e0: machine-generated draft
// not decompiled yet: sub_17389C, sub_1BF348, sub_2F60BC, sub_320C24
GFUNC(0x2f83e0, u32, sub_2F83E0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t7{};
    bool cnd_2f83e0{};
    t1 = (u32)sub_2F60BC(r0, r1);
    *G<u32>(t1) = 0x4c7524;
    cnd_2f83e0 = (r1 - 0x1000000) != 1;
    r5 = r1;
    r0 = r1 - 0x1000001;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t1;
    r1 = 0x4c7524;
    if (!(cnd_2f83e0)) {
        t2 = (u32)sub_320C24(0xd8, 0, 0, r3);
        t3 = xr.r1;
        if (t2 != 0) { t4 = (u32)sub_1BF348(t2, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
        *G<u32>(r4 + 0xc) = ((t2 != 0) ? t4 : t2);
        r0 = ((t2 != 0) ? t4 : t2);
        r1 = t3;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        t7 = (u32)sub_17389C(0, *G<u32>(*G<u32>(0x540948) + 8), 0, 0, f0, f1, 0, 0, f2, f3);
        *G<u32>(r4 + 0xc) = t7;
        r0 = t7;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r4;
}

// 0x2f8444: machine-generated draft
// not decompiled yet: sub_26F0B4, sub_2CC718, sub_30616C, sub_306590, sub_307ADC, sub_308494, sub_308EA4, sub_30A218

// 0x2f8c9c: machine-generated draft
// not decompiled yet: sub_2F1610, sub_309A20

// 0x2f8cc0: machine-generated draft
// not decompiled yet: sub_2F1610, sub_309A20

// 0x2f8ce4: machine-generated draft
// not decompiled yet: sub_2F1610, sub_309A20

// 0x2f8d08: machine-generated draft
// not decompiled yet: sub_2F1610, sub_309A20

// 0x2f8d2c: machine-generated draft
// not decompiled yet: sub_2F1610, sub_309A20

// 0x2f8d50: machine-generated draft
// not decompiled yet: sub_2F1610, sub_309A20

// 0x2f8d74: machine-generated draft
// not decompiled yet: sub_2F1610, sub_309A20

// 0x2f8d98: machine-generated draft
// not decompiled yet: sub_2F1610, sub_309A20

// 0x2f8dbc: machine-generated draft
// not decompiled yet: sub_2F1610, sub_309A20

// 0x2f8de0: machine-generated draft
// not decompiled yet: sub_2F1610, sub_309A20

// 0x2f8e04: machine-generated draft
// not decompiled yet: sub_2F1610, sub_309A20

// 0x2f8e28: machine-generated draft
// not decompiled yet: sub_2F1610, sub_309A20

// 0x2f8e4c: machine-generated draft
// not decompiled yet: sub_2F1610, sub_309A20

// 0x2f8e70: machine-generated draft
// not decompiled yet: sub_2F1610, sub_309A20

// 0x2f8e94: machine-generated draft
// not decompiled yet: sub_2F1610, sub_309A20

// 0x2f8eb8: machine-generated draft
// not decompiled yet: sub_2F1610, sub_309A20

// 0x2f8edc: machine-generated draft
// not decompiled yet: sub_2F1610, sub_309A20

// 0x2f8f00: machine-generated draft
// not decompiled yet: sub_2F1610, sub_309A20

// 0x2f8f24: machine-generated draft
// not decompiled yet: sub_2F1610, sub_309A20

// 0x2f8f48: machine-generated draft
// not decompiled yet: sub_2F1610, sub_309A20

// 0x2f8f6c: machine-generated draft
// not decompiled yet: sub_2F1610, sub_309A20

// 0x2f8f90: machine-generated draft
// not decompiled yet: sub_2F1610, sub_309A20

// 0x2f8fb4: machine-generated draft
// not decompiled yet: sub_2F1610, sub_309A20

// 0x2f8fd8: machine-generated draft
// not decompiled yet: sub_2F1610, sub_309A20

// 0x2f8ffc: machine-generated draft
// not decompiled yet: sub_2F1610, sub_309A20

// 0x2f9020: machine-generated draft
// not decompiled yet: sub_2F1610, sub_309A20

// 0x2f9044: machine-generated draft
// not decompiled yet: sub_2F1610, sub_309A20

// 0x2f9068: machine-generated draft
// not decompiled yet: sub_2F1610, sub_309A20

// 0x2f908c: machine-generated draft
// not decompiled yet: sub_2F1610, sub_309A20

// 0x2f90b0: machine-generated draft
// not decompiled yet: sub_2F1610, sub_309A20

// 0x2f90d4: machine-generated draft
// not decompiled yet: sub_2F1610, sub_309A20

// 0x2f90f8: machine-generated draft
// not decompiled yet: sub_2F1610, sub_309A20

// 0x2f911c: machine-generated draft
// not decompiled yet: sub_2F1610, sub_309A20

// 0x2f9140: machine-generated draft
// not decompiled yet: sub_2F1610, sub_309A20

// 0x2f9164: machine-generated draft
// not decompiled yet: sub_2F1610, sub_309A20

// 0x2f9188: machine-generated draft
// not decompiled yet: sub_2F1610, sub_309A20

// 0x2f91ac: machine-generated draft
// not decompiled yet: sub_2F1610, sub_309A20

// 0x2f91d0: machine-generated draft
// not decompiled yet: sub_2F1610, sub_309A20

// 0x2f91f4: machine-generated draft
// not decompiled yet: sub_2F1610, sub_309A20

// 0x2f9218: machine-generated draft
// not decompiled yet: sub_2F1610, sub_309A20

// 0x2f923c: machine-generated draft
// not decompiled yet: sub_2F1610, sub_309A20

// 0x2f9260: machine-generated draft
// not decompiled yet: sub_2F1610, sub_309A20

// 0x2f9284: machine-generated draft
// not decompiled yet: sub_2F1610, sub_309A20

// 0x2f92a8: machine-generated draft
// not decompiled yet: sub_2F1610, sub_309A20

// 0x2f92cc: machine-generated draft
// not decompiled yet: sub_2F1610, sub_309A20

// 0x2f92f0: machine-generated draft
// not decompiled yet: sub_2F1610, sub_309A20

// 0x2f9314: machine-generated draft
// not decompiled yet: sub_2F1610, sub_309A20

// 0x2f9338: machine-generated draft
// not decompiled yet: sub_2F1610, sub_309A20

// 0x2f935c: machine-generated draft
// not decompiled yet: sub_2F1610, sub_309A20

// 0x2f9380: machine-generated draft
// not decompiled yet: sub_2F1610, sub_309A20

// 0x2f93a4: machine-generated draft
// not decompiled yet: sub_2F1610, sub_309A20

// 0x2f93c8: machine-generated draft
// not decompiled yet: sub_2F1610, sub_309A20

// 0x2f93ec: machine-generated draft
// not decompiled yet: sub_2F1610, sub_309A20

// 0x2f959c: machine-generated draft
// not decompiled yet: sub_1CBDDC, sub_1FA4A8, sub_2E53B4, sub_2F60BC, sub_320C24
GFUNC(0x2f959c, u32, sub_2F959C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t10{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_2f959c{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = (u32)sub_2F60BC(r0, r1);
    *G<u32>(t1) = 0x4c7d4c;
    cnd_2f959c = (r1 - 0x1100000) == 0xb;
    r5 = r1;
    r0 = t1;
    r2 = r1 - 0x110000b;
    r3 = 0;
    r14 = 0;
    r4 = t1;
    r1 = 0x4c7d4c;
    if (cnd_2f959c) goto L_2f95f0;
    if (r2 == 1) goto L_2f9628;
    r0 = r2 - 0xffff5;
    if (r2 != 0xffff5) goto L_2f95e8;
    t2 = (u32)sub_320C24(0x10, 0, 0, r3);
    t3 = xr.r1;
    if (t2 != 0) { t4 = (u32)sub_1FA4A8(t2); }
    r0 = ((t2 != 0) ? t4 : t2);
    r1 = t3;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_2f95e4:
    *G<u32>(r4 + 0xc) = r0;
L_2f95e8:
    return r4;
L_2f95f0:
    t5 = (u32)sub_320C24(0x1c, 0, 0, r3);
    t6 = xr.r1;
    r0 = t5;
    r1 = t6;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t5 == 0) goto L_2f95e4;
    *G<u32>(fr + 0) = 0;
    t7 = (u32)sub_2E53B4(r0, 0x110000b, 0x1bf7, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
    r1 = 0;
    r3 = 0;
    r2 = 0;
    r0 = t7;
    r14 = 0;
    goto L_2f95e4;
L_2f9628:
    t8 = (u32)sub_320C24(0xd0, 0, 0, r3);
    t9 = xr.r1;
    if (t8 != 0) { t10 = (u32)sub_1CBDDC(t8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    r0 = ((t8 != 0) ? t10 : t8);
    r1 = t9;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_2f95e4;
}

// 0x2f9658: machine-generated draft
GFUNC(0x2f9658, u32, sub_2F9658, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t3{};
    t3 = vcallx(r1, 2, *G<u32>(*G<u32>(r1) + 8), r2, r3, f0);
    *G<u32>((r0 + 0xc) + (*G<u16>(r0 + 0x19c) << 2)) = r1;
    *G<u16>(r0 + 0x19c) = *G<u16>(r0 + 0x19c) + 1;
    return r0 + 0x10c;
}

// 0x2f9694: machine-generated draft
// not decompiled yet: sub_2EE220, sub_30804C, sub_308710
GFUNC(0x2f9694, u32, sub_2F9694, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{}, t4{};
    *G<u32>(r0) = 0x4c8408;
    t1 = (u32)sub_308710(r0 + 0xb8, 0, 0, 0, f0);
    t2 = (u32)sub_30804C(r0 + 0xb8, 0, 0, r3, 0.0f, f1, 0, 0, f2, f3);
    t4 = (u32)sub_2EE220(t2 - 0x9c, 0, 0, 0, 0.0f, 0.0f);
    return t4 - 0x1c;
}

// 0x2f96cc: machine-generated draft
// not decompiled yet: sub_306698
GFUNC(0x2f96cc, u32, sub_2F96CC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t5{};
    const Frame fr(16);   // 16 bytes of locals
    *G<u32>(fr + 0) = 0;
    t1 = (u32)sub_306698(r0, r1, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
    *G<u32>(t1) = 0x4c8428;
    *G<u32>(t1 + 0xd8) = *G<u32>(r2 + 0x78);
    *G<u32>(t1 + 0xdc) = *G<u32>(r2 + 0x7c);
    *G<u32>(t1 + 0xe0) = *G<u32>(r2 + 0x80);
    t5 = *G<u32>(r2 + 0x10);
    *G<u32>(t1 + 0xe4) = *G<u32>(t5 + 0x14);
    *G<u32>(t1 + 0xe8) = *G<u32>(t5 + 0x18);
    *G<u32>(t1 + 0xec) = *G<u32>(t5 + 0x1c);
    return t1;
}

// 0x2f9728: machine-generated draft
// not decompiled yet: sub_3080CC, sub_3082D0
GFUNC(0x2f9728, u32, sub_2F9728, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{};
    bool cnd_2f9744{};
    t1 = (u32)(s32)*G<s8>(r0 + 0x86);
    r2 = t1;
    if (t1 != r1) {
        t2 = *G<u32>(r0 + 0x7c);
        *G<u8>(r0 + 0x86) = r1;
        r2 = t2;
        if (t2 == 0) {
            if (r1 != 0) { t3 = *G<u32>(r0 + 0x3c); }
            t4 = *G<u32>(0x5408b0);
            cnd_2f9744 = (r1 == 0) || (((r1 != 0) ? t3 : r1) == 0);
            r2 = t4;
            r1 = ((r1 != 0) ? t3 : r1);
            if (!(cnd_2f9744)) {
                return sub_3082D0(r2, r1);
            }
            return sub_3080CC(r2, *G<u32>(r0 + 0x3c));
        }
    }
    return r0;
}

// 0x2f9778: machine-generated draft
// not decompiled yet: sub_318C5C, sub_320DD4
GFUNC(0x2f9778, u32, sub_2F9778, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t3{}, t5{};
    r4 = r0;
    r6 = 0x5408e8;
    r5 = r1;
L_2f9788:
    t3 = (u32)sub_318C5C(*G<u32>(*G<u32>(r4 + 4) + 0x10), r5);
    r0 = t3;
    r1 = 0;
    r14 = 0;
    if (t3 != 0) {
        t5 = (u32)sub_320DD4(*G<u32>(r6));
        r0 = t5;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_2f9788;
    }
    return r0;
}

// 0x2f97c0: machine-generated draft
// not decompiled yet: sub_2FDFAC
GFUNC(0x2f97c0, u32, sub_2F97C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    const Frame fr(8);   // 8 bytes of locals
    t2 = (u32)sub_2FDFAC(0, r0, r1, fr + 0);
    return t2;
}

// 0x2f97e8: machine-generated draft
// not decompiled yet: sub_2F0D24, sub_2FDF24
GFUNC(0x2f97e8, u32, sub_2F97E8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t2{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = (u32)sub_2FDF24(1, 0, 0, 0, 0.0f, f1);
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 0xc) = 0;
    *G<u32>(fr + 0) = r1;
    *G<u32>(fr + 4) = r2;
    t2 = (u32)sub_2F0D24(r0, fr + 0, r3, 0, f0, 0.0f, 0, 0, 0.0f, 0.0f);
    return t2;
}

// 0x2f9844: machine-generated draft
// not decompiled yet: sub_1780E4, sub_2E66EC, sub_305444, sub_309A20
GFUNC(0x2f9844, u32, sub_2F9844, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f16{}, f17{};
    u32 t1{}, t11{}, t12{}, t2{}, t3{}, t5{}, t6{}, t8{}, t9{};
    float t13{};
    t1 = *G<u32>(r0 + 4);
    if (r1 == 0) return t1;
    r0 = t1;
    t2 = *G<u16>(r0 + 0x50);
    r6 = r0;
    r5 = r1;
    r7 = r2;
    f16 = f0;
    f17 = f1;
    r0 = t2;
    if (t2 == r1) {
        t3 = *G<u32>(0x4ec440);
        t5 = *G<u32>(*G<u32>(t3 + 0x20));
        if (t5 > r1) { *G<u32>(t3 + 0x28) = r1; }
        if (t5 > r1) { *G<u8>(t3 + 0x30) = ((t5 > r1) ? 1 : t5); }
        t6 = (u32)sub_309A20(t3 + 0x1c, ((t5 <= r1) ? 0xffffffff : r1));
        *G<u32>(t3 + 0x2c) = t6;
        t8 = *G<u8>(t6 + 8);
        if (t8 == 0) { t9 = *G<u32>(t6); }
        r0 = t6;
        r4 = t3 + 0x1c;
        r1 = ((t8 == 0) ? t9 : t8);
        r2 = 0;
        r14 = 0;
        if (t8 == 0) {
            t11 = (u32)sub_1780E4(*G<u32>(r6 + 0x10), r1);
            r0 = t11;
            r1 = t11;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        if (r1 != 1) {
            t12 = *G<u16>(r6 + 0x50);
            r0 = t12;
            if (t12 == r5) {
                t13 = *G<float>(r6 + 0x24);
                f0 = t13;
                if (t13 == f16) goto L_2f9920;
                return sub_2E66EC(r6, 0, r2, r3, f16, 0.0f, 0, 0, f2, f3);
            }
        }
    }
    return sub_305444(r6, r5, r7, r3, f16, f17, 0, 0, f2, f3);
L_2f9920:
    return r0;
}

// 0x2f984c: machine-generated draft
// not decompiled yet: sub_1780E4, sub_2E66EC, sub_305444, sub_309A20
GFUNC(0x2f984c, u32, sub_2F984C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f16{}, f17{};
    u32 t1{}, t10{}, t11{}, t2{}, t4{}, t5{}, t7{}, t8{};
    float t12{};
    if (r1 == 0) return r0;
    t1 = *G<u16>(r0 + 0x50);
    r6 = r0;
    r5 = r1;
    r7 = r2;
    f16 = f0;
    f17 = f1;
    r0 = t1;
    if (t1 == r1) {
        t2 = *G<u32>(0x4ec440);
        t4 = *G<u32>(*G<u32>(t2 + 0x20));
        if (t4 > r1) { *G<u32>(t2 + 0x28) = r1; }
        if (t4 > r1) { *G<u8>(t2 + 0x30) = ((t4 > r1) ? 1 : t4); }
        t5 = (u32)sub_309A20(t2 + 0x1c, ((t4 <= r1) ? 0xffffffff : r1));
        *G<u32>(t2 + 0x2c) = t5;
        t7 = *G<u8>(t5 + 8);
        if (t7 == 0) { t8 = *G<u32>(t5); }
        r0 = t5;
        r4 = t2 + 0x1c;
        r1 = ((t7 == 0) ? t8 : t7);
        r2 = 0;
        r14 = 0;
        if (t7 == 0) {
            t10 = (u32)sub_1780E4(*G<u32>(r6 + 0x10), r1);
            r0 = t10;
            r1 = t10;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        if (r1 != 1) {
            t11 = *G<u16>(r6 + 0x50);
            r0 = t11;
            if (t11 == r5) {
                t12 = *G<float>(r6 + 0x24);
                f0 = t12;
                if (t12 == f16) goto L_2f9920;
                return sub_2E66EC(r6, 0, r2, r3, f16, 0.0f, 0, 0, f2, f3);
            }
        }
    }
    return sub_305444(r6, r5, r7, r3, f16, f17, 0, 0, f2, f3);
L_2f9920:
    return r0;
}

// 0x2f992c: machine-generated draft
// not decompiled yet: sub_312598, sub_31F064, sub_31F0A4, sub_31FF38
GFUNC(0x2f992c, u32, sub_2F992C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5)) {
    u32 t1{}, t10{}, t11{}, t3{}, t4{}, t5{}, t7{}, t8{}, t9{};
    float t2{};
    const Frame fr(48, 8);   // 40 bytes of locals, 2 stack arguments
    *G<u32>(fr + 40) = a4;
    *G<u32>(fr + 44) = a5;
    if (r2 == 0) return ((r2 == 0) ? 0 : r0);
    r0 = ((r2 == 0) ? 0 : r0);
    t1 = *G<u32>(fr + 0x28);
    t2 = *G<float>(fr + 0x2c);
    t3 = (u32)sub_31F0A4(fr + 0, 0, r2, r3);
    t4 = (u32)sub_31FF38(r1, r2, r3, 0);
    t5 = (u32)sub_31F064(fr + 0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t7 = (u32)sub_312598(*G<u32>(0x540c80), 0, 0, 0);
    t8 = (u32)sub_31F0A4(fr + 0, 0, 0, 0);
    t9 = *G<u32>(((t1 >= 0x400) ? (r0 + 0x10) : ((t1 < 0x400) ? (r0 + 0x14) : t8)));
    if (t9 != 0) { *G<u32>(t9 + 0x20) = t7; }
    t10 = *G<u32>(((t1 >= 0x400) ? (r0 + 0x10) : ((t1 < 0x400) ? (r0 + 0x14) : t8)));
    *G<u32>(t7 + 0x20) = 0;
    *G<u32>(t7 + 0x1c) = t10;
    *G<u32>(t7) = t1;
    *G<u16>(t7 + 6) = 0;
    *G<u8>(t7 + 8) = 0;
    *G<u8>(t7 + 9) = 0;
    *G<u32>(t7 + 0xc) = r1;
    *G<u32>(t7 + 0x10) = t4;
    *G<u32>(t7 + 0x14) = r2;
    *G<float>(t7 + 0x18) = t2;
    *G<u32>(((t1 >= 0x400) ? (r0 + 0x10) : ((t1 < 0x400) ? (r0 + 0x14) : t8))) = t7;
    t11 = (u32)sub_31F064(fr + 0, 0, t10, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u8>(t7 + 8) = 1;
    return t4;
}

// 0x2f9a0c: machine-generated draft
GFUNC(0x2f9a0c, u32, sub_2F9A0C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r12{};
    float f1{};
    u32 t1{}, t2{}, t4{}, t5{}, t7{};
    float t6{};
    bool cnd_2f9a4c{};
    t1 = *G<u8>(r0 + 0x99);
    r1 = t1;
    r2 = 0;
    r12 = ((t1 > 0) ? 0x40000006 : r12);
    if (t1 > 0) {
    L_2f9a24:
        t2 = *G<u32>(r0 + 0x9c);
        t4 = *G<u32>(*G<u32>(t2 + ((r2 + (r2 << 1)) << 2)) + 8);
        r1 = t4;
        r3 = t2 + ((r2 + (r2 << 1)) << 2);
        if (t4 != 0) {
            t5 = *G<u32>(r1);
            r4 = r12 & ~t5;
            r1 = (((r12 & ~t5) != 0) ? 0 : r1);
        }
        t6 = *G<float>(r3 + 8);
        *G<float>(r1 + 0xc4) = fselect((t6 < f0), t6, f0);
        t7 = *G<u8>(r0 + 0x99);
        cnd_2f9a4c = t7 > ((r2 + 1) & 0xff);
        f1 = t6;
        r2 = (r2 + 1) & 0xff;
        f0 = fselect((t6 < f0), t6, f0);
        r1 = t7;
        if (cnd_2f9a4c) goto L_2f9a24;
    }
    return r0;
}

// 0x2f9a7c: machine-generated draft
// not decompiled yet: sub_17BB30
GFUNC(0x2f9a7c, u32, sub_2F9A7C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t3{}, t6{};
    float t10{}, t8{}, t9{};
    t1 = *G<u32>(r0 + 0xc);
    r4 = r0;
    r0 = t1;
    if ((t1 & 8) != 0) {
        t3 = *G<u16>(*G<u32>(r4 + 0x10) + 4);
        r0 = t3;
        if ((t3 & 1) != 0) {
            t6 = vcallx(r4, 3, 0, *G<u32>(*G<u32>(r4) + 0xc), r3, f0, f1, 0, 0, f2, f3);
            t10 = xr.s3;
            t9 = xr.s2;
            t8 = xr.s1;
            r0 = t6;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f1 = t8;
            f2 = t9;
            f3 = t10;
        }
    }
    return sub_17BB30(*G<u32>(r4 + 0x10), 0, r2, r3, 0.0f, f1, 0, 0, f2, f3);
}

// 0x2f9ac8: machine-generated draft
GFUNC(0x2f9ac8, u32, sub_2F9AC8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r12{};
    float f1{}, f2{};
    u32 t1{}, t10{}, t11{}, t15{}, t16{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t12{}, t13{}, t14{};
    bool cnd_2f9b18{};
    t1 = *G<u32>(r0 + 0x5c);
    if (t1 == 0) return r0;
    r3 = t1;
    t2 = *G<u32>(r3 + 8);
    t3 = *G<u32>(r3 + 0x170);
    t4 = *G<u32>(r3 + 0x174);
    r4 = 0;
    r12 = t2;
    r3 = t4;
    r2 = t3;
    r0 = t2;
    if (t3 == t4) {
        t5 = *G<u32>(r12 + 0xb8);
        t6 = *G<u32>(r12 + 0xb4);
        t7 = ((t5 == 0) ? r4 : ((t5 != 0) ? ((r12 + 0xb8) + t5) : (r12 + 0xb8)));
        r3 = t7 + (t6 << 2);
        r2 = t7;
    }
    if (r2 != r3) {
    L_2f9b18:
        t8 = *G<u32>(r2);
        t9 = *G<u32>(r0 + 0xc8);
        t10 = *G<u32>(((t8 == 0) ? r4 : ((t8 != 0) ? (t8 + r2) : t8)) + 0x18);
        t11 = ((t9 == 0) ? r4 : ((t9 != 0) ? ((r0 + 0xc8) + t9) : (r0 + 0xc8)));
        t12 = *G<float>(r1);
        t13 = *G<float>(r1 + 4);
        t14 = *G<float>(r1 + 8);
        t15 = *G<u32>(t11 + (t10 << 2));
        t16 = ((t15 == 0) ? r4 : ((t15 != 0) ? ((t11 + (t10 << 2)) + t15) : (t11 + (t10 << 2))));
        *G<float>(t16 + 0x20) = t12;
        *G<float>(t16 + 0x24) = t13;
        *G<float>(t16 + 0x28) = t14;
        cnd_2f9b18 = (r2 + 4) != r3;
        r12 = t16 + 0x20;
        r6 = t9;
        r5 = t15;
        f0 = t12;
        f1 = t13;
        f2 = t14;
        r2 = r2 + 4;
        if (cnd_2f9b18) goto L_2f9b18;
    }
    return r0;
}

// 0x2f9b74: machine-generated draft
EXTRA_RESULTS(0x2f9b74, 2)
GFUNC(0x2f9b74, u32, sub_2F9B74, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r12{};
    float f1{}, f2{}, f3{}, f4{}, f5{}, f6{}, f7{}, f8{};
    u32 t1{}, t14{}, t15{}, t2{}, t3{}, t6{}, t7{}, t9{};
    float t10{}, t11{}, t12{}, t13{};
    bool cnd_2f9ce0{};
    t1 = *G<u32>(r0 + 0x5c);
    r1 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r1 + 0x164);
        t3 = *G<u32>(r1 + 0x168);
        r1 = t3 - t2;
        r2 = 0;
        r12 = (u32)((s32)(t3 - t2) >> 2);
        if ((s32)(u32)((s32)(t3 - t2) >> 2) > (s32)0) {
            r5 = 0x3f7fff58;
            f7 = 1.0f;
            f3 = 0.0f;
            f5 = 255.0f;
            f6 = 0.5f;
            r6 = 1;
        L_2f9bb8:
            t6 = *G<u32>(*G<u32>(*G<u32>(r0 + 0x5c) + 0x164) + (r2 << 2));
            t7 = *G<u32>(t6 + 0x30);
            r1 = t7 + 0x24;
            r4 = t6;
            r3 = t7;
            if ((t7 + 0x24) != 0) {
                t9 = *G<u32>(r4 + 0x14);
                *G<float>(r1 + 0x2c) = f0;
                t10 = *G<float>(r1 + 0x20);
                r7 = f2u(t10);
                r4 = r1 + 0x20;
                r8 = t9;
                f4 = (((s32)f2u(t10) > (s32)0x3f800000) ? f7 : t10);
                if ((s32)f2u(t10) <= (s32)0x3f800000) {
                    f4 = fselect((f4 < f3), f3, f4);
                }
                t11 = *G<float>(r4 + 4);
                f1 = f6;
                f2 = (((s32)f2u(t11) > (s32)0x3f800000) ? f7 : t11);
                r7 = ftou((f6 + f4 * f5)) & 0xff;
                f8 = f6 + f4 * f5;
                r8 = ftou((f6 + f4 * f5));
                f4 = u2f(ftou((f6 + f4 * f5)));
                if ((s32)f2u(t11) <= (s32)0x3f800000) {
                    f2 = fselect((f2 < f3), f3, f2);
                }
                t12 = *G<float>(r4 + 8);
                f8 = f1 + f2 * f5;
                f4 = (((s32)f2u(t12) > (s32)0x3f800000) ? f7 : t12);
                r8 = ftou((f1 + f2 * f5)) & 0xff;
                r9 = ftou((f1 + f2 * f5));
                f2 = u2f(ftou((f1 + f2 * f5)));
                if ((s32)f2u(t12) <= (s32)0x3f800000) {
                    f4 = fselect((f4 < f3), f3, f4);
                }
                t13 = *G<float>(r4 + 0xc);
                f8 = f1 + f4 * f5;
                f2 = (((s32)f2u(t13) > (s32)0x3f800000) ? f7 : t13);
                r4 = ftou((f1 + f4 * f5)) & 0xff;
                r9 = ftou((f1 + f4 * f5));
                f4 = u2f(ftou((f1 + f4 * f5)));
                if ((s32)f2u(t13) <= (s32)0x3f800000) {
                    f2 = fselect((f2 < f3), f3, f2);
                }
                t14 = (((ftou((f1 + f2 * f5)) << 0x18) | (r4 << 0x10)) | (r8 << 8)) | r7;
                *G<u32>(r1 + 0xb8) = t14;
                r9 = ftou((f1 + f2 * f5)) << 0x18;
                r4 = t14;
                f1 = u2f(ftou((f1 + f2 * f5)));
                if ((s32)f2u(f0) < (s32)r5) {
                    t15 = *G<u32>(r3 + 0x20);
                    if ((t15 & 0xff) == 0) { *G<u32>(r3 + 0x20) = r6; }
                    r1 = t15;
                }
            }
            cnd_2f9ce0 = (s32)(r2 + 1) < (s32)r12;
            r2 = r2 + 1;
            if (cnd_2f9ce0) goto L_2f9bb8;
        }
        *G<float>(r0 + 0xc4) = f0;
    }
    return (xr.r1 = r1, r0);
}

// 0x2f9d0c: machine-generated draft
// not decompiled yet: sub_1E2C48
GFUNC(0x2f9d0c, u32, sub_2F9D0C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{};
    u32 t1{}, t2{}, t3{}, t6{}, t7{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u32>(r0 + 8);
    r4 = r0;
    r5 = r1;
    r6 = r3;
    r0 = t1;
    if (t1 != 0) {
    L_2f9d2c:
        t2 = *G<u8>(r0 + 7);
        r1 = t2;
        if (t2 == 3) goto L_2f9db4;
        t3 = *G<u32>(r0 + 8);
        r0 = t3;
        if (t3 != 0) goto L_2f9d2c;
    }
    r0 = 2;
L_2f9d48:
    *G<u32>(fr + 0x10) = 0;
    *G<u32>(fr + 4) = *G<u32>(r4 + 0xe8);
    *G<u32>(fr + 0) = r6;
    *G<u32>(fr + 8) = r0;
    *G<u32>(fr + 0xc) = fr + 0x10;
    t6 = (u32)sub_1E2C48(*G<u32>(0x540ae0) + 8, r4, r5, r2, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t7 = *G<u8>(r4 + 0xd8);
    *G<u16>(*G<u32>(r4 + 0xd4) + (t7 << 1)) = t6;
    *G<u8>(r4 + 0xd8) = *G<u8>(r4 + 0xd8) + 1;
    *G<u32>(r5 + 0xd0) = r4;
    *G<u8>(r5 + 0xda) = r6;
    return *G<u32>(fr + 0x10);
L_2f9db4:
    r0 = *G<u8>(r0 + 0x43);
    goto L_2f9d48;
}

// 0x2f9dc0: machine-generated draft
GFUNC(0x2f9dc0, float, sub_2F9DC0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(r0 + 0x10);
    r0 = t1;
    f0 = ((t1 == 0) ? 0.0f : f0);
    if (t1 != 0) {
        return subf_318C00(r0, 0, 0, 0, f0);
    }
    return f0;
}

// 0x2f9ddc: machine-generated draft
// not decompiled yet: sub_2DDC04, sub_309A20
GFUNC(0x2f9ddc, u32, sub_2F9DDC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{}, t4{}, t6{};
    t1 = *G<u32>(0x4ec440);
    t3 = *G<u32>(*G<u32>(t1 + 0x20));
    if (t3 > r1) { *G<u32>(t1 + 0x28) = r1; }
    if (t3 > r1) { *G<u8>(t1 + 0x30) = ((t3 > r1) ? 1 : t3); }
    t4 = (u32)sub_309A20(t1 + 0x1c, ((t3 <= r1) ? 0xffffffff : r1));
    *G<u32>(t1 + 0x2c) = t4;
    t6 = *G<u32>(t4);
    return sub_2DDC04(*G<u32>(r0 + 0x10), t6);
}

// 0x2f9e2c: machine-generated draft
// not decompiled yet: sub_1E3A60
GFUNC(0x2f9e2c, u32, sub_2F9E2C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{};
    bool cnd_2f9e2c{};
    t1 = *G<u32>(r0 + 0x30);
    if (t1 != 0) { t2 = *G<u32>(r0 + 0x10); }
    cnd_2f9e2c = (t1 == 0) || (((t1 != 0) ? t2 : r1) == 0);
    r2 = t1;
    r1 = ((t1 != 0) ? t2 : r1);
    if (!(cnd_2f9e2c)) {
        return sub_1E3A60(r2, r1, r2, r3, f0, 0.0f, 0, 0, 0.0f, f3);
    }
    return r0;
}

// 0x2f9e4c: machine-generated draft
GFUNC(0x2f9e4c, u32, sub_2F9E4C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t10{}, t11{}, t15{}, t2{}, t5{}, t6{}, t7{};
    u64 t13{};
    t1 = *G<u32>(r0 + 0x60);
    r6 = r1;
    r5 = r2;
    r4 = t1;
    if (t1 == 0) {
        t2 = *G<u32>(r0 + 0x5c);
        r4 = t2;
        r7 = 0x54d850;
        r8 = 0;
        if (t2 != 0) {
            t5 = vcallx(r4, 2, *G<u32>(*G<u32>(r4) + 8), r2, r3, f0, f1, 0, 0, f2, f3);
            r0 = t5;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        L_2f9e88:
            if (r0 == r7) goto L_2f9ea0;
            t6 = *G<u32>(r0);
            r0 = t6;
            if (t6 != 0) goto L_2f9e88;
        }
        r4 = r8;
    }
L_2f9ea0:
    t7 = *G<u32>(r4 + 0x220);
    t10 = vcall(t7, 8, *G<u32>(*G<u32>(t7) + 0x20), r2, r3);
    t11 = *G<u32>(t10 + 4);
    t13 = (u64)(s64)(s32)0x2aaaaaab * (s64)(s32)(*G<u32>(t10 + 8) - t11);
    r0 = (((s32)((u32)((s32)(u32)(t13 >> 32) >> 3) - (u32)((s32)(u32)(t13 >> 32) >> 0x1f)) <= (s32)r6) ? 0 : t11);
    r1 = (u32)((s32)(u32)(t13 >> 32) >> 3) - (u32)((s32)(u32)(t13 >> 32) >> 0x1f);
    r2 = (u32)((s32)(u32)(t13 >> 32) >> 3);
    r3 = 0;
    r14 = 0;
    if ((s32)((u32)((s32)(u32)(t13 >> 32) >> 3) - (u32)((s32)(u32)(t13 >> 32) >> 0x1f)) > (s32)r6) {
        *G<u32>(r5) = *G<u32>((r0 + ((r6 + (r6 << 1)) << 4)) + 0xc);
        t15 = *G<u32>((r0 + ((r6 + (r6 << 1)) << 4)) + 0x1c);
        *G<u32>(r5 + 4) = t15;
        *G<u32>(r5 + 8) = *G<u32>((r0 + ((r6 + (r6 << 1)) << 4)) + 0x2c);
        r1 = t15;
        r0 = 1;
    }
    return r0;
}

// 0x2f9f08: machine-generated draft
// not decompiled yet: sub_17A254, sub_17AB94, sub_2F31AC, sub_2F31E0, sub_313D0C, sub_31C880, sub_321408, sub_39A6E0, sub_411B58
GFUNC(0x2f9f08, u32, sub_2F9F08, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f16{}, f17{}, f18{}, f19{};
    u32 t1{}, t10{}, t13{}, t14{}, t15{}, t16{}, t17{}, t19{}, t2{}, t21{}, t22{}, t24{}, t25{}, t27{}, t29{}, t3{}, t30{}, t32{}, t33{}, t34{}, t4{}, t40{}, t41{}, t42{}, t43{}, t45{}, t46{}, t5{}, t50{}, t51{}, t55{}, t56{}, t58{}, t59{}, t6{}, t60{}, t7{}, t8{}, t9{};
    float t18{}, t26{}, t35{}, t36{}, t37{}, t38{}, t39{}, t47{}, t48{}, t49{}, t61{};
    const Frame fr(104);   // 104 bytes of locals
    t1 = *G<u32>(r0 + 0x10);
    r4 = r0;
    r5 = r1;
    r0 = t1;
    if ((t1 & 7) == 0) goto L_2fa220;
    t2 = (u32)sub_17A254(r4, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t3 = *G<u32>(r4 + 0x4c);
    r0 = t3;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((t3 & 0x2000) != 0) {
        t4 = (u32)sub_17AB94(r4, 1, 1, r3, f0, f1);
        r2 = 0;
        r1 = 0;
        r0 = t4;
        r3 = 0;
        r14 = 0;
    }
    if (r5 == 0) { t5 = *G<u32>(r4 + 8); }
    t6 = *G<u32>(r4 + 0x58);
    if (r5 == 0) { t7 = *G<u32>(((r5 == 0) ? t5 : r0) + 0x58); }
    t8 = *G<u32>(((r5 == 0) ? t7 : r5) + 0x18);
    t9 = *G<u32>(((r5 == 0) ? t7 : r5) + 0x14);
    *G<u32>(fr + 0x28) = t8;
    r0 = t8;
    r4 = t6;
    r5 = ((r5 == 0) ? t7 : r5);
    r7 = t9;
    if (t6 == 0) goto L_2fa220;
    r9 = 0x5b1e78;
    r11 = 0x7e1;
    r10 = 0x358637be;
    f16 = 1.0f;
    f17 = 0.0f;
    f19 = -1.0000001111620804e-06f;
    f18 = 1.0000001111620804e-06f;
    r8 = 1;
L_2f9f90:
    t10 = *G<u32>(r4);
    r5 = t10;
    r6 = 0x54d8a8;
    if (t10 == 0) goto L_2fa214;
    t13 = vcall(r5, 2, *G<u32>(*G<u32>(r5) + 8), r2, r3);
    r0 = t13;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_2f9fb0:
    if (r0 == r6) {
        if (r5 == 0) goto L_2fa214;
        t14 = *G<u32>(r5 + 0x88);
        r0 = (t14 & 0x800) >> 0xb;
        if (((t14 & 0x800) >> 0xb) == 0) goto L_2fa214;
        t15 = *G<u32>(r9);
        *G<u32>(fr + 0x20) = r5 + 0x8c;
        *G<u32>(fr + 0x30) = r5 + 0x4c;
        r0 = t15;
        r1 = r5 + 0x4c;
        r6 = r5 + 0xbc;
        if ((t15 & 1) == 0) goto L_2fa004;
        goto L_2fa058;
    }
    t16 = *G<u32>(r0);
    r0 = t16;
    if (t16 != 0) goto L_2f9fb0;
    goto L_2fa214;
L_2fa004:
    t17 = (u32)sub_321408(0x5b1e78, r1);
    t18 = xr.s0;
    r0 = t17;
    r14 = 0;
    f0 = t18;
    if (t17 != 0) {
        *G<u32>(fr + 0xc) = 0x60af14;
        *G<u32>(fr + 0) = 0x60af14;
        t19 = (u32)sub_313D0C(0, r1);
        t21 = (u32)sub_31C880(*G<u32>(fr + 0), t19);
        t22 = *G<u32>(fr + 0xc);
        *G<float>(t22 + 0x30) = f16;
        *G<float>(t22 + 0x34) = f16;
        *G<float>(t22 + 0x38) = f16;
        *G<u32>(*G<u32>(fr + 0xc) + 0x3c) = r11;
        r0 = 0x5b1e78;
        r1 = 0;
        r14 = 0;
        r2 = 0;
    }
L_2fa058:
    t24 = *G<u32>(r9);
    *G<u32>(fr + 4) = 0x60af14;
    r1 = 0x60af14;
    r0 = t24;
    if ((t24 & 1) == 0) {
        t25 = (u32)sub_321408(0x5b1e78, r1);
        t26 = xr.s0;
        r0 = t25;
        r14 = 0;
        f0 = t26;
        if (t25 != 0) {
            *G<u32>(fr + 0x10) = 0x60af14;
            *G<u32>(fr + 0) = 0x60af14;
            t27 = (u32)sub_313D0C(0, r1);
            t29 = (u32)sub_31C880(*G<u32>(fr + 0), t27);
            t30 = *G<u32>(fr + 0x10);
            *G<float>(t30 + 0x30) = f16;
            *G<float>(t30 + 0x34) = f16;
            *G<float>(t30 + 0x38) = f16;
            *G<u32>(*G<u32>(fr + 0x10) + 0x3c) = r11;
            r0 = 0x5b1e78;
            r1 = 0;
            r14 = 0;
            r2 = 0;
        }
    }
    t32 = *G<u32>(fr + 4);
    t33 = *G<u32>(fr + 0x30);
    *G<u32>(fr + 0) = t32;
    *G<u32>(fr + 4) = 0x60af14;
    t34 = (u32)sub_2F31E0(0, r6, fr + 0xc, t33, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t35 = *G<float>(fr + 0xc);
    t36 = *G<float>(fr + 0x10);
    t37 = *G<float>(fr + 0x14);
    r1 = 0;
    r0 = f2u((((t35 * t35) + t36 * t36) + t37 * t37));
    r3 = 0;
    r2 = 0;
    r14 = 0;
    f0 = ((t35 * t35) + t36 * t36) + t37 * t37;
    f1 = t36;
    f2 = t37;
    f3 = t35;
    if ((s32)f2u((((t35 * t35) + t36 * t36) + t37 * t37)) < (s32)r10) {
        *G<float>(fr + 0xc) = (!(f3 < f17) ? f18 : ((f3 < f17) ? f19 : f0));
        t38 = ((f1 < f17) ? f19 : (!(f3 < f17) ? f18 : ((f3 < f17) ? f19 : f0)));
        *G<float>(fr + 0x10) = (!(f1 < f17) ? f18 : t38);
        t39 = (!(f2 < f17) ? f18 : ((f2 < f17) ? f19 : (!(f1 < f17) ? f18 : t38)));
        *G<float>(fr + 0x14) = t39;
        f0 = t39;
    }
    t40 = *G<u32>(fr + 0xc);
    t41 = *G<u32>(fr + 0x10);
    t42 = *G<u32>(fr + 0x14);
    *G<u32>(r6 + 0x30) = t40;
    *G<u32>(r6 + 0x34) = t41;
    *G<u32>(r6 + 0x38) = t42;
    t43 = *G<u32>(fr + 0x30);
    t45 = (u32)sub_2F31AC(*G<u32>(fr + 0x20), r6, t43 + 0x30);
    t46 = *G<u32>(r6 + 0x3c);
    *G<u32>(r6 + 0x3c) = t46 & 0xfffff81f;
    r3 = r6 + 0x30;
    r0 = t46 & 0xfffff81f;
    r1 = 8 & ~(t46 & 0xfffff81f);
    r2 = t43 + 0x30;
    r14 = 0;
    if ((8 & ~(t46 & 0xfffff81f)) != 0) {
        *G<u32>(r6 + 0x3c) = r0 & 0xfffff9ff;
        t47 = *G<float>(r6 + 0x34);
        t48 = *G<float>(r6 + 0x30);
        r1 = r0 & 0xfffff9ff;
        f1 = t47;
        f0 = t48;
        r0 = r6 + 0x30;
        if (t48 == t47) {
            t49 = *G<float>(r0 + 8);
            f1 = t49;
            if (f0 == t49) {
                *G<u32>(r6 + 0x3c) = r1 | 0x400;
                t50 = *G<u32>(r0);
                if (t50 == 0x3f800000) { *G<u32>(r6 + 0x3c) = ((t50 == 0x3f800000) ? ((r1 | 0x400) | 0x200) : t50); }
                r0 = ((t50 == 0x3f800000) ? ((r1 | 0x400) | 0x200) : t50);
                r1 = r1 | 0x400;
            }
        }
    }
    t51 = (u32)sub_39A6E0(r5);
    *G<u32>(r5 + 0x88) = *G<u32>(r5 + 0x88) & 0xfffff7ff;
    t55 = vcallx(r5, 2, *G<u32>(*G<u32>(r5) + 8), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t61 = xr.s0;
    r0 = t55;
    r1 = 0;
    r14 = 0;
    r6 = 0x54d850;
    r2 = 0;
    r3 = 0;
    f0 = t61;
L_2fa1ec:
    if (r0 != r6) goto L_2fa22c;
    if (r5 != 0) {
        t56 = *G<u32>(r5 + 0x220);
        t58 = (u32)sub_411B58(*G<u32>(fr + 0x28), t56, r7, r3, f0);
        *G<u8>(t56 + 0x18) = r8;
        r5 = t56;
        r0 = t58;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
L_2fa214:
    t59 = *G<u32>(r4 + 4);
    r4 = t59;
    if (t59 != 0) goto L_2f9f90;
L_2fa220:
    return r0;
L_2fa22c:
    t60 = *G<u32>(r0);
    r0 = t60;
    if (t60 != 0) goto L_2fa1ec;
    goto L_2fa214;
}

// 0x2fa264: machine-generated draft
// not decompiled yet: sub_321AB0, sub_322B4C
GFUNC(0x2fa264, u32, sub_2FA264, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t13{}, t14{}, t16{}, t17{}, t18{}, t2{}, t21{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_2fa2e0{}, cnd_2fa318{};
    t1 = *G<u8>(r0 + 8);
    if (t1 != 0) { t2 = *G<u32>(r0); }
    r7 = r0;
    r0 = ((t1 != 0) ? t2 : t1);
    if (!((t1 == 0) || (((t1 != 0) ? t2 : t1) == 0))) {
        t3 = *G<u16>(r0 + 2);
        r8 = t3;
        r6 = 0;
        if ((s32)t3 > (s32)0) {
        L_2fa290:
            t5 = *G<u32>(*G<u32>(r7) + 4);
            t6 = *G<u8>((t5 + ((r6 + (r6 << 2)) << 3)) + 8);
            r1 = t5;
            r0 = t6;
            r5 = t5 + ((r6 + (r6 << 2)) << 3);
            if (t6 != 2) {
                r4 = ((r0 == 3) ? 0 : r4);
                if (r0 == 3) goto L_2fa2e0;
                if (r0 != 4) {
                    if (r0 == 6) { t7 = *G<u32>(r5 + 0x24); }
                    if (r0 == 6) { t8 = (u32)sub_321AB0(((r0 == 6) ? t7 : r0), 0, 0, r3); }
                    if (r0 == 6) { t9 = xr.r1; }
                    r1 = ((r0 == 6) ? t9 : r1);
                    r0 = ((r0 == 6) ? t8 : ((r0 == 6) ? t7 : r0));
                    goto L_2fa318;
                }
            L_2fa2d8:
                r0 = *G<u32>(r5 + 0x24);
                goto L_2fa314;
            L_2fa2e0:
                t13 = (u32)sub_322B4C(*G<u32>((*G<u32>(r5 + 0x24) + ((r4 + (r4 << 2)) << 2)) + 0x10), 0, 0, r3);
                cnd_2fa2e0 = (s32)(r4 + 1) < (s32)6;
                r0 = t13;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r4 = r4 + 1;
                if (cnd_2fa2e0) goto L_2fa2e0;
                goto L_2fa2d8;
            }
            t14 = *G<u32>(r5 + 0x24);
            t16 = (u32)sub_322B4C(*G<u32>(t14 + 0x10), 0, 0, r3);
            r4 = t14;
            r0 = t14;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        L_2fa314:
            t17 = (u32)sub_321AB0(r0, 0, 0, r3);
            t18 = xr.r1;
            r0 = t17;
            r1 = t18;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        L_2fa318:
            cnd_2fa318 = (s32)(r6 + 1) < (s32)r8;
            r6 = r6 + 1;
            if (cnd_2fa318) goto L_2fa290;
        }
        t21 = (u32)sub_322B4C(*G<u32>(*G<u32>(r7) + 4), 0, 0, r3);
        t23 = (u32)sub_321AB0(*G<u32>(r7), 0, 0, 0);
        t24 = xr.r1;
        r0 = t23;
        r1 = t24;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t25 = *G<u32>(r7 + 4);
    r4 = t25;
    if (t25 != 0) {
        t26 = *G<u32>(r4);
        if (t26 != 0) { t27 = (u32)sub_322B4C(t26, 0, 0, r3); }
        t28 = (u32)sub_321AB0(r4, 0, 0, r3);
        t29 = xr.r1;
        r0 = t28;
        r1 = t29;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r7;
}

// 0x2fa368: machine-generated draft
// not decompiled yet: sub_30B5B0, sub_31BC1C, sub_321600
GFUNC(0x2fa368, u32, sub_2FA368, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t40{}, t41{}, t42{}, t44{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_2fa548{}, cnd_2fa554{};
    const Frame fr(80);   // 80 bytes of locals
    *G<u32>(r0 + 0x7c) = r1;
    t1 = *G<u32>(r1 + 0x10);
    t2 = *G<u32>(r0 + 0x10);
    t3 = *G<u32>(t1 + 0x50);
    *G<u32>(fr + 32) = t2;
    *G<u32>(fr + 36) = t3;
    *G<u32>(fr + 40) = r2;
    t5 = (u32)sub_31BC1C(*G<u32>(fr + 0x20) + 0x50, 0x540998, t3, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(fr + 0x18) = t5;
    r1 = 0;
    r0 = (((t5 & 1) != 0) ? 0 : t5);
    r5 = r2;
    r4 = t3;
    r10 = 0;
    r3 = 0;
    r14 = 0;
    r2 = 0;
    if ((t5 & 1) != 0) goto L_2fa588;
    if (r5 == 0) goto L_2fa57c;
    t6 = *G<u32>(fr + 0x20);
    *G<u32>(fr + 0x14) = r4;
    t7 = *G<u32>(t6 + 0x5c);
    t8 = *G<u32>(t7 + 0x164);
    t9 = *G<u32>(t7 + 0x168);
    *G<u32>(fr + 4) = (u32)((s32)(t9 - t8) >> 2);
    *G<u32>(fr + 0) = 0;
    r0 = 0;
    r1 = t9;
    r11 = (((s32)(u32)((s32)(t9 - t8) >> 2) > (s32)0) ? 0x20000011 : r11);
    if ((s32)(u32)((s32)(t9 - t8) >> 2) <= (s32)0) goto L_2fa57c;
L_2fa3f0:
    t11 = *G<u32>(*G<u32>(fr + 0x20) + 0x5c);
    t12 = *G<u32>(fr + 0);
    t13 = *G<u32>(t11 + 0x164);
    t14 = *G<u32>(t13 + (t12 << 2));
    t15 = *G<u32>(t14 + 0x3c);
    t16 = *G<u32>(t14 + 8);
    *G<u32>(fr + 0x10) = t16;
    r0 = t16;
    r1 = t13;
    r9 = t15;
    if (t16 == t15) goto L_2fa564;
    *G<u32>(fr + 8) = 3;
    r0 = 3;
    r8 = 0;
L_2fa424:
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
            L_2fa4cc:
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
                    t39 = (u32)sub_321600(t37, t38);
                    r2 = 0;
                    r0 = t39;
                    r1 = 0;
                    r3 = 0;
                    r14 = 0;
                    if (t39 == 0) goto L_2fa590;
                }
                cnd_2fa548 = (r4 + 0x10) != r6;
                r4 = r4 + 0x10;
                if (cnd_2fa548) goto L_2fa4cc;
            }
        }
    }
L_2fa554:
    t40 = *G<u32>(fr + 8);
    cnd_2fa554 = (r8 + 1) < t40;
    r0 = t40;
    r8 = r8 + 1;
    if (cnd_2fa554) goto L_2fa424;
L_2fa564:
    t41 = *G<u32>(fr + 0);
    t42 = *G<u32>(fr + 4);
    *G<u32>(fr + 0) = t41 + 1;
    r0 = t41 + 1;
    r1 = t42;
    if ((s32)(t41 + 1) < (s32)t42) goto L_2fa3f0;
L_2fa57c:
    r0 = (u32)((s32)*G<u32>(fr + 0x18) >> 0x1f) + 1;
L_2fa588:
    return r0;
L_2fa590:
    t44 = (u32)sub_30B5B0(fr + 0xc, r5);
    *G<u32>(r9 + 0x2b0) = r10;
    r1 = 0;
    r0 = t44;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_2fa554;
}

// 0x2fa37c: machine-generated draft
// not decompiled yet: sub_30B5B0, sub_31BC1C, sub_321600
GFUNC(0x2fa37c, u32, sub_2FA37C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t41{}, t5{}, t6{}, t8{}, t9{};
    bool cnd_2fa548{}, cnd_2fa554{};
    const Frame fr(80);   // 80 bytes of locals
    *G<u32>(fr + 32) = r0;
    *G<u32>(fr + 36) = r1;
    *G<u32>(fr + 40) = r2;
    t2 = (u32)sub_31BC1C(*G<u32>(fr + 0x20) + 0x50, 0x540998, r1, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(fr + 0x18) = t2;
    r5 = r2;
    r4 = r1;
    r10 = 0;
    r0 = (((t2 & 1) != 0) ? 0 : t2);
    r3 = 0;
    r14 = 0;
    r2 = 0;
    r1 = 0;
    if ((t2 & 1) != 0) goto L_2fa588;
    if (r5 == 0) goto L_2fa57c;
    t3 = *G<u32>(fr + 0x20);
    *G<u32>(fr + 0x14) = r4;
    t4 = *G<u32>(t3 + 0x5c);
    t5 = *G<u32>(t4 + 0x164);
    t6 = *G<u32>(t4 + 0x168);
    *G<u32>(fr + 4) = (u32)((s32)(t6 - t5) >> 2);
    *G<u32>(fr + 0) = 0;
    r0 = 0;
    r1 = t6;
    r11 = (((s32)(u32)((s32)(t6 - t5) >> 2) > (s32)0) ? 0x20000011 : r11);
    if ((s32)(u32)((s32)(t6 - t5) >> 2) <= (s32)0) goto L_2fa57c;
L_2fa3f0:
    t8 = *G<u32>(*G<u32>(fr + 0x20) + 0x5c);
    t9 = *G<u32>(fr + 0);
    t10 = *G<u32>(t8 + 0x164);
    t11 = *G<u32>(t10 + (t9 << 2));
    t12 = *G<u32>(t11 + 0x3c);
    t13 = *G<u32>(t11 + 8);
    *G<u32>(fr + 0x10) = t13;
    r0 = t13;
    r1 = t10;
    r9 = t12;
    if (t13 == t12) goto L_2fa564;
    *G<u32>(fr + 8) = 3;
    r0 = 3;
    r8 = 0;
L_2fa424:
    t14 = *G<u32>(fr + 0x10);
    t15 = *G<u32>(t14 + (0x274 + (r8 << 2)));
    t16 = ((t15 != 0) ? ((t14 + (0x274 + (r8 << 2))) + t15) : (t14 + (0x274 + (r8 << 2))));
    t17 = *G<u32>((0x274 + (r8 << 2)) + r9);
    t18 = ((t17 != 0) ? (((0x274 + (r8 << 2)) + r9) + t17) : ((0x274 + (r8 << 2)) + r9));
    *G<u32>(fr + 0xc) = ((t17 == 0) ? r10 : t18);
    r2 = t17;
    r0 = ((t15 == 0) ? r10 : t16);
    r1 = ((t17 == 0) ? r10 : t18);
    if (((t15 == 0) ? r10 : t16) != 0) {
        t19 = *G<u32>(r0 + 8);
        t20 = ((t19 != 0) ? (t19 + (r0 + 8)) : ((t19 == 0) ? r10 : r7)) == 0;
        r1 = t19;
        r7 = ((t19 != 0) ? (t19 + (r0 + 8)) : ((t19 == 0) ? r10 : r7));
        r0 = r0 + 8;
        if (t20 == 0) {
            t21 = *G<u32>(fr + 0x14);
            t22 = *G<u32>(t21 + 0x28);
            t23 = ((t22 == 0) ? r10 : ((t22 != 0) ? ((t21 + 0x28) + t22) : (t21 + 0x28)));
            t24 = *G<u32>(t21 + 0x28);
            t25 = *G<u32>(t21 + 0x24);
            t26 = ((t24 == 0) ? r10 : ((t24 != 0) ? ((t21 + 0x28) + t24) : (t21 + 0x28)));
            t27 = ((t23 == 0) ? 0 : ((t23 != 0) ? (t23 + 0x1c) : r4)) == (((t26 != 0) ? (t26 + 0x1c) : t26) + (t25 << 4));
            r0 = t25;
            r1 = ((t26 != 0) ? (t26 + 0x1c) : t26);
            r2 = t24;
            r4 = ((t23 == 0) ? 0 : ((t23 != 0) ? (t23 + 0x1c) : r4));
            r6 = ((t26 != 0) ? (t26 + 0x1c) : t26) + (t25 << 4);
            if (t27 == 0) {
            L_2fa4cc:
                t28 = *G<u32>(r4 + 0xc);
                t29 = ((t28 == 0) ? r10 : ((t28 != 0) ? (t28 + (r4 + 0xc)) : r5)) == 0;
                r1 = t28;
                r0 = r4 + 0xc;
                r5 = ((t28 == 0) ? r10 : ((t28 != 0) ? (t28 + (r4 + 0xc)) : r5));
                if (t29 == 0) {
                    t30 = *G<u32>(r5);
                    r0 = r11 & ~t30;
                    r5 = (((r11 & ~t30) != 0) ? 0 : r5);
                }
                if (r5 != 0) {
                    r1 = r7;
                    if (r7 != 0) {
                        t31 = *G<u32>(r1);
                        r2 = t31;
                        r0 = 0x20000004 & ~t31;
                        r1 = (((0x20000004 & ~t31) != 0) ? 0 : r1);
                    }
                    t32 = *G<u32>(r5 + 0xc);
                    t33 = *G<u32>(r1 + 0x18);
                    t34 = ((t32 == 0) ? r10 : ((t32 != 0) ? ((r5 + 0xc) + t32) : (r5 + 0xc)));
                    t35 = ((t33 == 0) ? r10 : ((t33 != 0) ? ((r1 + 0x18) + t33) : (r1 + 0x18)));
                    t36 = (u32)sub_321600(t34, t35);
                    r2 = 0;
                    r0 = t36;
                    r1 = 0;
                    r3 = 0;
                    r14 = 0;
                    if (t36 == 0) goto L_2fa590;
                }
                cnd_2fa548 = (r4 + 0x10) != r6;
                r4 = r4 + 0x10;
                if (cnd_2fa548) goto L_2fa4cc;
            }
        }
    }
L_2fa554:
    t37 = *G<u32>(fr + 8);
    cnd_2fa554 = (r8 + 1) < t37;
    r0 = t37;
    r8 = r8 + 1;
    if (cnd_2fa554) goto L_2fa424;
L_2fa564:
    t38 = *G<u32>(fr + 0);
    t39 = *G<u32>(fr + 4);
    *G<u32>(fr + 0) = t38 + 1;
    r0 = t38 + 1;
    r1 = t39;
    if ((s32)(t38 + 1) < (s32)t39) goto L_2fa3f0;
L_2fa57c:
    r0 = (u32)((s32)*G<u32>(fr + 0x18) >> 0x1f) + 1;
L_2fa588:
    return r0;
L_2fa590:
    t41 = (u32)sub_30B5B0(fr + 0xc, r5);
    *G<u32>(r9 + 0x2b0) = r10;
    r1 = 0;
    r0 = t41;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_2fa554;
}

// 0x2fa5b0: machine-generated draft
// not decompiled yet: sub_2C776C, sub_2F2ED4, sub_321AB0
EXTRA_RESULTS(0x2fa5b0, 2)
GFUNC(0x2fa5b0, u32, sub_2FA5B0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u32>(r0);
    if (t1 == 0) return (xr.r1 = r1, r0);
    r2 = t1;
L_2fa5c0:
    t2 = *G<u32>(r2);
    r4 = t2;
    if (t2 != 0) {
        t3 = *G<u8>(r4);
        r3 = t3;
        if (t3 == r1) {
            t4 = *G<u32>(r0);
            r3 = r0;
            r1 = 0;
            r0 = t4;
            if (t4 != 0) {
            L_2fa5ec:
                t5 = *G<u32>(r0);
                r12 = t5;
                if (t5 != r4) {
                    t6 = *G<u32>(r0 + 4);
                    r1 = r0;
                    r0 = t6;
                    if (t6 != 0) goto L_2fa5ec;
                } else {
                    if (r0 != 0) {
                        t7 = *G<u32>(r0 + 4);
                        if (r1 == 0) { *G<u32>(r3) = t7; }
                        if (r1 != 0) { *G<u32>(r1 + 4) = t7; }
                        t8 = (u32)sub_2F2ED4(r0);
                        t9 = xr.r1;
                        r2 = 0;
                        r0 = t8;
                        r1 = t9;
                        r14 = 0;
                    }
                }
                if (r4 == 0) goto L_2fa650;
            }
            t10 = (u32)sub_2C776C(r4 + 4, 0, 0, r3);
            return sub_321AB0(t10 - 4, 0, 0, 0);
        }
    }
    t11 = *G<u32>(r2 + 4);
    r2 = t11;
    if (t11 != 0) goto L_2fa5c0;
L_2fa650:
    return (xr.r1 = r1, r0);
}

// 0x2fa654: machine-generated draft
// not decompiled yet: sub_317F38, sub_3FE094, sub_3FE190
GFUNC(0x2fa654, u32, sub_2FA654, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{}, t3{};
    t1 = (u32)sub_317F38(r0, r1);
    t2 = (u32)sub_3FE094(r0);
    r6 = r0;
    r5 = r1;
    r2 = 0;
    r14 = 0;
    r3 = 0;
    r4 = t2;
    r0 = t2;
    r1 = 0;
    if (t2 != 0) {
        if (r5 != 0) {
            t3 = (u32)sub_3FE190(r6);
            r0 = t3;
            r14 = 0;
            if (t3 != 0) {
                return vcall(r4, 3, 1, 0, r3);
            }
        }
        return vcall(r4, 3, 0, 0, r3);
    }
    return r0;
}

// 0x2fa658: machine-generated draft
// not decompiled yet: sub_317F38, sub_3FE094, sub_3FE190
GFUNC(0x2fa658, u32, sub_2FA658, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{}, t3{};
    t1 = (u32)sub_317F38(r0, r1);
    t2 = (u32)sub_3FE094(r0);
    r6 = r0;
    r5 = r1;
    r2 = 0;
    r14 = 0;
    r3 = 0;
    r4 = t2;
    r0 = t2;
    r1 = 0;
    if (t2 != 0) {
        if (r5 != 0) {
            t3 = (u32)sub_3FE190(r6);
            r0 = t3;
            r14 = 0;
            if (t3 != 0) {
                return vcall(r4, 3, 1, 0, r3);
            }
        }
        return vcall(r4, 3, 0, 0, r3);
    }
    return r0;
}

// 0x2fa6c4: machine-generated draft
// not decompiled yet: sub_26D544, sub_2E6444, sub_321AB0, sub_3F16A4
GFUNC(0x2fa6c4, u32, sub_2FA6C4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r14{};
    u32 t1{}, t3{}, t4{}, t5{}, t6{};
    *G<u32>(r0) = 0x4ccfdc;
    t1 = (u32)sub_2E6444(r0, 0, 0, r3, f0, f1);
    t3 = (u32)sub_26D544(r0, 0, 0, 0);
    t4 = *G<u32>(r0 + 0x54);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t4;
    if (t4 != 0) {
        t5 = (u32)sub_321AB0(r0, 0, 0, r3);
        t6 = xr.r1;
        r0 = t5;
        r1 = t6;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return sub_3F16A4(r4, 0, r2, r3, f0, f1);
}

// 0x2fa708: machine-generated draft
// not decompiled yet: sub_3F1578
GFUNC(0x2fa708, u32, sub_2FA708, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = (u32)sub_3F1578(r0, (u32)(u16)r1, r2);
    t2 = *G<u8>(t1 + 0x5c);
    *G<u16>(t1 + 0x50) = 0xffff;
    *G<u32>(t1 + 0x54) = 0;
    *G<u32>(t1) = 0x4ccfdc;
    *G<u16>(t1 + 0x58) = 0xffff;
    *G<u8>(t1 + 0x5a) = 1;
    *G<u8>(t1 + 0x5b) = 0;
    *G<u8>(t1 + 0x5c) = t2 & 0xfffffffc;
    *G<u16>(t1 + 0x5e) = 0;
    *G<u16>(t1 + 0x60) = 0xffff;
    *G<float>(t1 + 0x64) = 0.0f;
    *G<float>(t1 + 0x68) = 0.0f;
    *G<float>(t1 + 0x6c) = 0.0f;
    *G<u32>(t1 + 0x70) = 0;
    *G<u32>(t1 + 0x74) = 0;
    return t1;
}

// 0x2fa778: machine-generated draft
GFUNC(0x2fa778, u32, sub_2FA778, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u8>((((0xb1 * r1) + r0) + r2) + 0x2e4d);
    if ((t1 & 0x20) != 0) return r0;
    r3 = t1;
    t2 = *G<u8>(0x52bf68);
    *G<u8>(0x2e4d + ((((r1 - 2) * 0xb1) + r0) + (r2 - 2))) = (((t2 & 0x10) == 0) ? 0x20 : (((t2 & 0x10) != 0) ? 0x30 : r4));
    t3 = (((t2 & 8) == 0) ? 0x20 : (((t2 & 8) != 0) ? 0x30 : (r1 - 2)));
    *G<u8>(0x2efe + ((((r1 - 2) * 0xb1) + r0) + (r2 - 2))) = t3;
    *G<u8>(0x2faf + ((((r1 - 2) * 0xb1) + r0) + (r2 - 2))) = (((t2 & 4) == 0) ? 0x20 : (((t2 & 4) != 0) ? 0x30 : t3));
    *G<u8>(((((r1 - 2) * 0xb1) + r0) + (r2 - 2)) + 0x3060) = (((t2 & 2) == 0) ? 0x20 : (((t2 & 2) != 0) ? 0x30 : 0x2faf));
    t4 = (((t2 & 1) != 0) ? 0x30 : (((t2 & 2) == 0) ? 0x20 : (((t2 & 2) != 0) ? 0x30 : 0x2faf)));
    *G<u8>(((((r1 - 2) * 0xb1) + r0) + (r2 - 2)) + 0x3111) = (((t2 & 1) == 0) ? 0x20 : t4);
    t5 = *G<u8>(0x52bf69);
    t6 = (((t5 & 0x10) != 0) ? 0x30 : (((t2 & 0x10) == 0) ? 0x20 : (((t2 & 0x10) != 0) ? 0x30 : r4)));
    *G<u8>(0x2e4e + ((((r1 - 2) * 0xb1) + r0) + (r2 - 2))) = (((t5 & 0x10) == 0) ? 0x20 : t6);
    t7 = (((t5 & 8) == 0) ? 0x20 : (((t5 & 8) != 0) ? 0x30 : (((t5 & 0x10) == 0) ? 0x20 : t6)));
    *G<u8>(0x2eff + ((((r1 - 2) * 0xb1) + r0) + (r2 - 2))) = t7;
    *G<u8>(0x2fb0 + ((((r1 - 2) * 0xb1) + r0) + (r2 - 2))) = (((t5 & 4) == 0) ? 0x20 : (((t5 & 4) != 0) ? 0x30 : t7));
    *G<u8>(((((r1 - 2) * 0xb1) + r0) + (r2 - 2)) + 0x3061) = (((t5 & 2) == 0) ? 0x20 : (((t5 & 2) != 0) ? 0x30 : 0x2fb0));
    *G<u8>(((((r1 - 2) * 0xb1) + r0) + (r2 - 2)) + 0x3112) = (((t5 & 1) == 0) ? 0x20 : (((t5 & 1) != 0) ? 0x30 : t5));
    t8 = *G<u8>(0x52bf6a);
    t9 = (((t8 & 0x10) != 0) ? 0x30 : (((t5 & 4) == 0) ? 0x20 : (((t5 & 4) != 0) ? 0x30 : t7)));
    *G<u8>(0x2e4f + ((((r1 - 2) * 0xb1) + r0) + (r2 - 2))) = (((t8 & 0x10) == 0) ? 0x20 : t9);
    t10 = (((t8 & 8) == 0) ? 0x20 : (((t8 & 8) != 0) ? 0x30 : (((t8 & 0x10) == 0) ? 0x20 : t9)));
    *G<u8>(0x2f00 + ((((r1 - 2) * 0xb1) + r0) + (r2 - 2))) = t10;
    *G<u8>(0x2fb1 + ((((r1 - 2) * 0xb1) + r0) + (r2 - 2))) = (((t8 & 4) == 0) ? 0x20 : (((t8 & 4) != 0) ? 0x30 : t10));
    *G<u8>(((((r1 - 2) * 0xb1) + r0) + (r2 - 2)) + 0x3062) = (((t8 & 2) == 0) ? 0x20 : (((t8 & 2) != 0) ? 0x30 : 0x2fb1));
    *G<u8>(((((r1 - 2) * 0xb1) + r0) + (r2 - 2)) + 0x3113) = (((t8 & 1) == 0) ? 0x20 : (((t8 & 1) != 0) ? 0x30 : t8));
    t11 = *G<u8>(0x52bf6b);
    t12 = (((t11 & 0x10) != 0) ? 0x30 : (((t8 & 4) == 0) ? 0x20 : (((t8 & 4) != 0) ? 0x30 : t10)));
    *G<u8>(0x2e50 + ((((r1 - 2) * 0xb1) + r0) + (r2 - 2))) = (((t11 & 0x10) == 0) ? 0x20 : t12);
    t13 = (((t11 & 8) == 0) ? 0x20 : (((t11 & 8) != 0) ? 0x30 : (((t11 & 0x10) == 0) ? 0x20 : t12)));
    *G<u8>(0x2f01 + ((((r1 - 2) * 0xb1) + r0) + (r2 - 2))) = t13;
    *G<u8>(0x2fb2 + ((((r1 - 2) * 0xb1) + r0) + (r2 - 2))) = (((t11 & 4) == 0) ? 0x20 : (((t11 & 4) != 0) ? 0x30 : t13));
    *G<u8>(((((r1 - 2) * 0xb1) + r0) + (r2 - 2)) + 0x3063) = (((t11 & 2) == 0) ? 0x20 : (((t11 & 2) != 0) ? 0x30 : 0x2fb2));
    *G<u8>(((((r1 - 2) * 0xb1) + r0) + (r2 - 2)) + 0x3114) = (((t11 & 1) == 0) ? 0x20 : (((t11 & 1) != 0) ? 0x30 : t11));
    t14 = *G<u8>(0x52bf6c);
    t15 = (((t14 & 0x10) != 0) ? 0x30 : (((t11 & 2) == 0) ? 0x20 : (((t11 & 2) != 0) ? 0x30 : 0x2fb2)));
    *G<u8>(0x2e51 + ((((r1 - 2) * 0xb1) + r0) + (r2 - 2))) = (((t14 & 0x10) == 0) ? 0x20 : t15);
    t16 = (((t14 & 8) == 0) ? 0x20 : (((t14 & 8) != 0) ? 0x30 : (((t14 & 0x10) == 0) ? 0x20 : t15)));
    *G<u8>(0x2f02 + ((((r1 - 2) * 0xb1) + r0) + (r2 - 2))) = t16;
    *G<u8>(((((r1 - 2) * 0xb1) + r0) + (r2 - 2)) + 0x2fb3) = (((t14 & 4) == 0) ? 0x20 : (((t14 & 4) != 0) ? 0x30 : 0x2f02));
    t17 = (((t14 & 2) != 0) ? 0x30 : (((((r1 - 2) * 0xb1) + r0) + (r2 - 2)) + 0x2fb3));
    *G<u8>(((((r1 - 2) * 0xb1) + r0) + (r2 - 2)) + 0x3064) = (((t14 & 2) == 0) ? 0x20 : t17);
    t18 = (((t14 & 1) == 0) ? 0x20 : (((t14 & 1) != 0) ? 0x30 : (((t14 & 2) == 0) ? 0x20 : t17)));
    *G<u8>(((((r1 - 2) * 0xb1) + r0) + (r2 - 2)) + 0x3115) = t18;
    return t18;
}

// 0x2fa9dc: machine-generated draft
GFUNC(0x2fa9dc, u32, sub_2FA9DC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r12{};
    u32 t1{}, t2{}, t4{}, t5{}, t6{}, t7{}, t8{};
    u64 t3{};
    r12 = 4;
    if (r1 == 0) goto L_2faa24;
    r4 = r2 + (r2 >> 0x1f);
    r0 = (u32)((s32)(r2 + (r2 >> 0x1f)) >> 1);
    if (r1 == 1) goto L_2faa68;
    if (r1 == 2) goto L_2faa90;
    t1 = *G<u32>(0x52da74 + (r3 << 2));
    r2 = t1;
    r1 = r0 + (r0 << 2);
    r0 = (((r0 + (r0 << 2)) + (r0 << 3)) + 4) + t1;
L_2faa1c:
    return r0;
L_2faa24:
    t2 = *G<u32>(0x52da50 + (r3 << 2));
    t3 = (u64)(s64)(s32)0x55555556 * (s64)(s32)r2;
    t4 = ((u32)(t3 >> 32) - (u32)((s32)(u32)(t3 >> 32) >> 0x1f)) + (((u32)(t3 >> 32) - (u32)((s32)(u32)(t3 >> 32) >> 0x1f)) << 2);
    t5 = ((u32)(t3 >> 32) - (u32)((s32)(u32)(t3 >> 32) >> 0x1f)) - (((u32)(t3 >> 32) - (u32)((s32)(u32)(t3 >> 32) >> 0x1f)) << 2);
    t6 = (((t5 + r2) == 1) ? (((r12 + (t4 << 1)) + t2) + 4) : ((r12 + (t4 << 1)) + t2));
    r1 = t5 + r2;
    r0 = t6;
    r3 = t2;
    if ((t5 + r2) == 1) goto L_2faa1c;
    return ((r1 == 2) ? (r0 + 7) : r0);
L_2faa68:
    t7 = *G<u32>(0x52da5c + (r3 << 2));
    t8 = r12 + (((r2 - (r4 & 0xfffffffe)) + ((r2 - (r4 & 0xfffffffe)) << 1)) << 1);
    r5 = 0x52da5c;
    r1 = t8;
    r4 = r0 + (r0 << 1);
    r3 = t7;
    r0 = ((r0 + (r0 << 1)) + (r0 << 3)) + t7;
    goto L_2faa9c;
L_2faa90:
    r0 = *G<u32>(0x52da68 + (r3 << 2));
    r1 = r12 + (r2 << 3);
L_2faa9c:
    return r0 + r1;
}

// 0x2faabc: machine-generated draft
GFUNC(0x2faabc, u32, sub_2FAABC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{}, t7{}, t70{}, t71{}, t72{}, t73{}, t74{}, t75{}, t76{}, t77{}, t78{}, t79{}, t8{}, t80{}, t81{}, t82{}, t83{}, t84{}, t9{};
    bool cnd_2faad4{};
    t1 = *G<u32>(0x2e3c + r0);
    r2 = ((t1 == 0) ? 8 : t1);
    if (t1 != 0) {
        cnd_2faad4 = r2 == 1;
        r2 = ((r2 == 1) ? 0 : r2);
        if (!(cnd_2faad4)) {
            r2 = ((r2 == 2) ? 0x18 : ((r2 != 2) ? 0x10 : r2));
        }
    }
    t2 = (((((r2 + r1) << 0xa) & 0x4000) != 0) ? (((r2 + r1) << 0xa) ^ 0x5000) : ((r2 + r1) << 0xa));
    t3 = ((((((r2 + r1) << 0xa) & 0x4000) != 0) ? (t2 ^ 0x370) : t2) & 0x2000) != 0;
    t4 = ((t3 != 0) ? ((((((r2 + r1) << 0xa) & 0x4000) != 0) ? (t2 ^ 0x370) : t2) ^ 0x2800) : (((((r2 + r1) << 0xa) & 0x4000) != 0) ? (t2 ^ 0x370) : t2));
    t5 = (((((t3 != 0) ? (t4 ^ 0x1b8) : t4) & 0x1000) != 0) ? (((t3 != 0) ? (t4 ^ 0x1b8) : t4) ^ 0x1400) : ((t3 != 0) ? (t4 ^ 0x1b8) : t4));
    t6 = (((((t3 != 0) ? (t4 ^ 0x1b8) : t4) & 0x1000) != 0) ? (t5 ^ 0xdc) : t5);
    t7 = (((t6 & 0x800) != 0) ? ((((t6 & 0x800) != 0) ? (t6 ^ 0xa00) : t6) ^ 0x6e) : (((t6 & 0x800) != 0) ? (t6 ^ 0xa00) : t6));
    t8 = (((t7 & 0x400) != 0) ? ((((t7 & 0x400) != 0) ? (t7 ^ 0x500) : t7) ^ 0x37) : (((t7 & 0x400) != 0) ? (t7 ^ 0x500) : t7));
    t9 = ((((((t8 + ((r2 + r1) << 0xa)) ^ 0x5400) ^ 0x12) & 1) != 0) ? 0x30 : r3);
    t10 = ((((((t8 + ((r2 + r1) << 0xa)) ^ 0x5400) ^ 0x12) & 1) == 0) ? 0x20 : t9);
    *G<u8>(r0 + 0x33d5) = t10;
    t11 = ((((((t8 + ((r2 + r1) << 0xa)) ^ 0x5400) ^ 0x12) & 2) != 0) ? 0x30 : t10);
    t12 = ((((((t8 + ((r2 + r1) << 0xa)) ^ 0x5400) ^ 0x12) & 2) == 0) ? 0x20 : t11);
    *G<u8>(r0 + 0x33d6) = t12;
    t13 = ((((((t8 + ((r2 + r1) << 0xa)) ^ 0x5400) ^ 0x12) & 4) != 0) ? 0x30 : t12);
    t14 = ((((((t8 + ((r2 + r1) << 0xa)) ^ 0x5400) ^ 0x12) & 4) == 0) ? 0x20 : t13);
    *G<u8>(r0 + 0x33d7) = t14;
    t15 = ((((((t8 + ((r2 + r1) << 0xa)) ^ 0x5400) ^ 0x12) & 8) != 0) ? 0x30 : t14);
    t16 = ((((((t8 + ((r2 + r1) << 0xa)) ^ 0x5400) ^ 0x12) & 8) == 0) ? 0x20 : t15);
    *G<u8>(r0 + 0x33d8) = t16;
    t17 = ((((((t8 + ((r2 + r1) << 0xa)) ^ 0x5400) ^ 0x12) & 0x10) != 0) ? 0x30 : t16);
    t18 = ((((((t8 + ((r2 + r1) << 0xa)) ^ 0x5400) ^ 0x12) & 0x10) == 0) ? 0x20 : t17);
    *G<u8>(r0 + 0x33d9) = t18;
    t19 = ((((((t8 + ((r2 + r1) << 0xa)) ^ 0x5400) ^ 0x12) & 0x20) != 0) ? 0x30 : t18);
    t20 = ((((((t8 + ((r2 + r1) << 0xa)) ^ 0x5400) ^ 0x12) & 0x20) == 0) ? 0x20 : t19);
    *G<u8>(r0 + 0x33da) = t20;
    t21 = ((((((t8 + ((r2 + r1) << 0xa)) ^ 0x5400) ^ 0x12) & 0x40) != 0) ? 0x30 : t20);
    t22 = ((((((t8 + ((r2 + r1) << 0xa)) ^ 0x5400) ^ 0x12) & 0x40) == 0) ? 0x20 : t21);
    *G<u8>(r0 + 0x33dc) = t22;
    t23 = ((((((t8 + ((r2 + r1) << 0xa)) ^ 0x5400) ^ 0x12) & 0x80) != 0) ? 0x30 : t22);
    t24 = ((((((t8 + ((r2 + r1) << 0xa)) ^ 0x5400) ^ 0x12) & 0x80) == 0) ? 0x20 : t23);
    *G<u8>(r0 + 0x33dd) = t24;
    t25 = ((((((t8 + ((r2 + r1) << 0xa)) ^ 0x5400) ^ 0x12) & 0x100) != 0) ? 0x30 : t24);
    t26 = ((((((t8 + ((r2 + r1) << 0xa)) ^ 0x5400) ^ 0x12) & 0x100) == 0) ? 0x20 : t25);
    *G<u8>(r0 + 0x332c) = t26;
    t27 = ((((((t8 + ((r2 + r1) << 0xa)) ^ 0x5400) ^ 0x12) & 0x200) != 0) ? 0x30 : t26);
    t28 = ((((((t8 + ((r2 + r1) << 0xa)) ^ 0x5400) ^ 0x12) & 0x200) == 0) ? 0x20 : t27);
    *G<u8>(r0 + 0x31ca) = t28;
    t29 = ((((((t8 + ((r2 + r1) << 0xa)) ^ 0x5400) ^ 0x12) & 0x400) != 0) ? 0x30 : t28);
    t30 = ((((((t8 + ((r2 + r1) << 0xa)) ^ 0x5400) ^ 0x12) & 0x400) == 0) ? 0x20 : t29);
    *G<u8>(r0 + 0x3119) = t30;
    t31 = ((((((t8 + ((r2 + r1) << 0xa)) ^ 0x5400) ^ 0x12) & 0x800) != 0) ? 0x30 : t30);
    t32 = ((((((t8 + ((r2 + r1) << 0xa)) ^ 0x5400) ^ 0x12) & 0x800) == 0) ? 0x20 : t31);
    *G<u8>(r0 + 0x3068) = t32;
    t33 = ((((((t8 + ((r2 + r1) << 0xa)) ^ 0x5400) ^ 0x12) & 0x1000) != 0) ? 0x30 : t32);
    t34 = ((((((t8 + ((r2 + r1) << 0xa)) ^ 0x5400) ^ 0x12) & 0x1000) == 0) ? 0x20 : t33);
    *G<u8>(0x2fb7 + r0) = t34;
    t35 = ((((((t8 + ((r2 + r1) << 0xa)) ^ 0x5400) ^ 0x12) & 0x2000) != 0) ? 0x30 : t34);
    t36 = ((((((t8 + ((r2 + r1) << 0xa)) ^ 0x5400) ^ 0x12) & 0x2000) == 0) ? 0x20 : t35);
    *G<u8>(0x2f06 + r0) = t36;
    t37 = ((((((t8 + ((r2 + r1) << 0xa)) ^ 0x5400) ^ 0x12) & 0x4000) != 0) ? 0x30 : t36);
    t38 = ((((((t8 + ((r2 + r1) << 0xa)) ^ 0x5400) ^ 0x12) & 0x4000) == 0) ? 0x20 : t37);
    *G<u8>(0x2e55 + r0) = t38;
    t39 = *G<u32>(r0 + 0x2e48);
    t40 = ((((((t8 + ((r2 + r1) << 0xa)) ^ 0x5400) ^ 0x12) & 1) != 0) ? 0x30 : r12);
    t41 = ((((((t8 + ((r2 + r1) << 0xa)) ^ 0x5400) ^ 0x12) & 1) == 0) ? 0x20 : t40);
    *G<u8>(((0xb1 * t39) + r0) + 0x2da4) = t41;
    t42 = *G<u32>(r0 + 0x2e48);
    t43 = ((((((t8 + ((r2 + r1) << 0xa)) ^ 0x5400) ^ 0x12) & 2) != 0) ? 0x30 : t41);
    t44 = ((((((t8 + ((r2 + r1) << 0xa)) ^ 0x5400) ^ 0x12) & 2) == 0) ? 0x20 : t43);
    *G<u8>(((t42 * 0xb1) + r0) + 0x2cf3) = t44;
    t45 = *G<u32>(r0 + 0x2e48);
    t46 = ((((((t8 + ((r2 + r1) << 0xa)) ^ 0x5400) ^ 0x12) & 4) != 0) ? 0x30 : t44);
    t47 = ((((((t8 + ((r2 + r1) << 0xa)) ^ 0x5400) ^ 0x12) & 4) == 0) ? 0x20 : t46);
    *G<u8>(((t45 * 0xb1) + r0) + 0x2c42) = t47;
    t48 = *G<u32>(r0 + 0x2e48);
    t49 = ((((((t8 + ((r2 + r1) << 0xa)) ^ 0x5400) ^ 0x12) & 8) != 0) ? 0x30 : t47);
    t50 = ((((((t8 + ((r2 + r1) << 0xa)) ^ 0x5400) ^ 0x12) & 8) == 0) ? 0x20 : t49);
    *G<u8>(((t48 * 0xb1) + r0) + 0x2b91) = t50;
    t51 = *G<u32>(r0 + 0x2e48);
    t52 = ((((((t8 + ((r2 + r1) << 0xa)) ^ 0x5400) ^ 0x12) & 0x10) != 0) ? 0x30 : t50);
    t53 = ((((((t8 + ((r2 + r1) << 0xa)) ^ 0x5400) ^ 0x12) & 0x10) == 0) ? 0x20 : t52);
    *G<u8>(((t51 * 0xb1) + r0) + 0x2ae0) = t53;
    t54 = *G<u32>(r0 + 0x2e48);
    t55 = ((((((t8 + ((r2 + r1) << 0xa)) ^ 0x5400) ^ 0x12) & 0x20) != 0) ? 0x30 : t53);
    t56 = ((((((t8 + ((r2 + r1) << 0xa)) ^ 0x5400) ^ 0x12) & 0x20) == 0) ? 0x20 : t55);
    *G<u8>(((t54 * 0xb1) + r0) + 0x2a2f) = t56;
    t57 = *G<u32>(r0 + 0x2e48);
    t58 = ((((((t8 + ((r2 + r1) << 0xa)) ^ 0x5400) ^ 0x12) & 0x40) != 0) ? 0x30 : t56);
    t59 = ((((((t8 + ((r2 + r1) << 0xa)) ^ 0x5400) ^ 0x12) & 0x40) == 0) ? 0x20 : t58);
    *G<u8>(((0xb1 * t57) + r0) + 0x297e) = t59;
    t60 = *G<u32>(r0 + 0x2e48);
    t61 = ((((((t8 + ((r2 + r1) << 0xa)) ^ 0x5400) ^ 0x12) & 0x80) != 0) ? 0x30 : t59);
    t62 = ((((((t8 + ((r2 + r1) << 0xa)) ^ 0x5400) ^ 0x12) & 0x80) == 0) ? 0x20 : t61);
    *G<u8>(((0xb1 * t60) + r0) + 0x28cd) = t62;
    t63 = *G<u32>(r0 + 0x2e48);
    *G<u8>(t63 + (r0 + 0x33cd)) = 0x30;
    t64 = *G<u32>(r0 + 0x2e48);
    t65 = ((((((t8 + ((r2 + r1) << 0xa)) ^ 0x5400) ^ 0x12) & 0x100) != 0) ? 0x30 : t63);
    t66 = ((((((t8 + ((r2 + r1) << 0xa)) ^ 0x5400) ^ 0x12) & 0x100) == 0) ? 0x20 : t65);
    *G<u8>(t64 + (r0 + 0x33ce)) = t66;
    t67 = *G<u32>(r0 + 0x2e48);
    t68 = ((((((t8 + ((r2 + r1) << 0xa)) ^ 0x5400) ^ 0x12) & 0x200) != 0) ? 0x30 : t66);
    t69 = ((((((t8 + ((r2 + r1) << 0xa)) ^ 0x5400) ^ 0x12) & 0x200) == 0) ? 0x20 : t68);
    *G<u8>(t67 + (r0 + 0x33cf)) = t69;
    t70 = *G<u32>(r0 + 0x2e48);
    t71 = ((((((t8 + ((r2 + r1) << 0xa)) ^ 0x5400) ^ 0x12) & 0x400) != 0) ? 0x30 : t69);
    t72 = ((((((t8 + ((r2 + r1) << 0xa)) ^ 0x5400) ^ 0x12) & 0x400) == 0) ? 0x20 : t71);
    *G<u8>(t70 + (r0 + 0x33d0)) = t72;
    t73 = *G<u32>(r0 + 0x2e48);
    t74 = ((((((t8 + ((r2 + r1) << 0xa)) ^ 0x5400) ^ 0x12) & 0x800) != 0) ? 0x30 : t72);
    t75 = ((((((t8 + ((r2 + r1) << 0xa)) ^ 0x5400) ^ 0x12) & 0x800) == 0) ? 0x20 : t74);
    *G<u8>(t73 + (r0 + 0x33d1)) = t75;
    t76 = *G<u32>(r0 + 0x2e48);
    t77 = ((((((t8 + ((r2 + r1) << 0xa)) ^ 0x5400) ^ 0x12) & 0x1000) != 0) ? 0x30 : t75);
    t78 = ((((((t8 + ((r2 + r1) << 0xa)) ^ 0x5400) ^ 0x12) & 0x1000) == 0) ? 0x20 : t77);
    *G<u8>(t76 + (r0 + 0x33d2)) = t78;
    t79 = *G<u32>(r0 + 0x2e48);
    t80 = ((((((t8 + ((r2 + r1) << 0xa)) ^ 0x5400) ^ 0x12) & 0x2000) != 0) ? 0x30 : t78);
    t81 = ((((((t8 + ((r2 + r1) << 0xa)) ^ 0x5400) ^ 0x12) & 0x2000) == 0) ? 0x20 : t80);
    *G<u8>(t79 + (r0 + 0x33d3)) = t81;
    t82 = *G<u32>(r0 + 0x2e48);
    t83 = ((((((t8 + ((r2 + r1) << 0xa)) ^ 0x5400) ^ 0x12) & 0x4000) != 0) ? 0x30 : (((t8 + ((r2 + r1) << 0xa)) ^ 0x5400) ^ 0x12));
    t84 = ((((((t8 + ((r2 + r1) << 0xa)) ^ 0x5400) ^ 0x12) & 0x4000) == 0) ? 0x20 : t83);
    *G<u8>(t82 + (r0 + 0x33d4)) = t84;
    return r0 + 0x33d4;
}

// 0x2fae54: machine-generated draft
GFUNC(0x2fae54, u32, sub_2FAE54, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t16{}, t17{}, t18{}, t19{}, t2{}, t4{}, t6{}, t9{};
    u64 t12{}, t15{}, t3{}, t5{}, t7{}, t8{};
    bool cnd_2fae74{}, cnd_2fafe8{}, cnd_2faff8{};
    t1 = *G<u32>(r0 + 0x2e48);
    r3 = 0;
    r7 = r0 + 0x2e48;
    r2 = t1;
    r6 = (((s32)t1 > (s32)0) ? 0x55555556 : r6);
    if ((s32)t1 <= (s32)0) goto L_2fb008;
L_2fae74:
    cnd_2fae74 = (s32)r2 <= (s32)0;
    r12 = r2;
    r2 = 0;
    if (cnd_2fae74) goto L_2faff8;
    r12 = 1;
    r10 = r3 + (r3 >> 0x1f);
    r5 = 1 & ~r3;
L_2fae8c:
    t2 = *G<u8>((((0xb1 * r2) + r0) + r3) + 0x2e4d);
    r12 = t2;
    r4 = (((0xb1 * r2) + r0) + r3) + 0x2e4d;
    if ((t2 & 0x20) != 0) goto L_2fafe8;
    switch (r1) {
        case 0: goto L_2faed4;
        case 1: goto L_2faee4;
        case 2: goto L_2faeec;
        case 3: goto L_2faf04;
        case 4: goto L_2faf20;
        case 5: goto L_2faf38;
        case 6: goto L_2faf64;
    }
    goto L_2faf94;
L_2faed4:
    r9 = r3 ^ r2;
    r8 = 1 & ~(r3 ^ r2);
    goto L_2fafc8;
L_2faee4:
    r8 = r5;
    goto L_2fafc8;
L_2faeec:
    t3 = (u64)(s64)(s32)r6 * (s64)(s32)r2;
    t4 = ((u32)(t3 >> 32) - (u32)((s32)(u32)(t3 >> 32) >> 0x1f)) - (((u32)(t3 >> 32) - (u32)((s32)(u32)(t3 >> 32) >> 0x1f)) << 2);
    r9 = (u32)t3;
    r8 = t4 + r2;
    if ((t4 + r2) == 0) goto L_2fb00c;
    goto L_2fafc4;
L_2faf04:
    t5 = (u64)(s64)(s32)r6 * (s64)(s32)(r3 + r2);
    t6 = ((u32)(t5 >> 32) - (u32)((s32)(u32)(t5 >> 32) >> 0x1f)) - (((u32)(t5 >> 32) - (u32)((s32)(u32)(t5 >> 32) >> 0x1f)) << 2);
    r8 = (r3 + r2) + t6;
    r11 = (u32)t5;
    r9 = t6;
    if (((r3 + r2) + t6) == 0) goto L_2fb00c;
    goto L_2fafc4;
L_2faf20:
    t7 = (u64)(s64)(s32)r6 * (s64)(s32)r2;
    r9 = (u32)t7;
    r8 = ((u32)(t7 >> 32) - (u32)((s32)(u32)(t7 >> 32) >> 0x1f)) ^ (u32)((s32)r10 >> 1);
    if (((((u32)(t7 >> 32) - (u32)((s32)(u32)(t7 >> 32) >> 0x1f)) ^ (u32)((s32)r10 >> 1)) & 1) == 0) goto L_2fb00c;
    goto L_2fafc4;
L_2faf38:
    t8 = (u64)(s64)(s32)r6 * (s64)(s32)(r3 * r2);
    t9 = ((u32)(t8 >> 32) - (u32)((s32)(u32)(t8 >> 32) >> 0x1f)) - (((u32)(t8 >> 32) - (u32)((s32)(u32)(t8 >> 32) >> 0x1f)) << 2);
    t10 = ((r3 * r2) + t9) + ((r3 * r2) - (((r3 * r2) + ((r3 * r2) >> 0x1f)) & 0xfffffffe));
    t11 = (((r3 * r2) + t9) + ((r3 * r2) - (((r3 * r2) + ((r3 * r2) >> 0x1f)) & 0xfffffffe))) == 0;
    r8 = t10;
    r11 = (r3 * r2) - (((r3 * r2) + ((r3 * r2) >> 0x1f)) & 0xfffffffe);
    r9 = t9;
    if (t11 != 0) goto L_2fb00c;
    goto L_2fafc4;
L_2faf64:
    t12 = (u64)(s64)(s32)r6 * (s64)(s32)(r3 * r2);
    t13 = ((u32)(t12 >> 32) - (u32)((s32)(u32)(t12 >> 32) >> 0x1f)) - (((u32)(t12 >> 32) - (u32)((s32)(u32)(t12 >> 32) >> 0x1f)) << 2);
    t14 = ((r3 * r2) + t13) ^ ((r3 * r2) - (((r3 * r2) + ((r3 * r2) >> 0x1f)) & 0xfffffffe));
    r8 = t14;
    r11 = (r3 * r2) - (((r3 * r2) + ((r3 * r2) >> 0x1f)) & 0xfffffffe);
    r9 = t13;
    if ((t14 & 1) == 0) goto L_2fb00c;
    goto L_2fafc4;
L_2faf94:
    t15 = (u64)(s64)(s32)r6 * (s64)(s32)(r3 * r2);
    t16 = ((u32)(t15 >> 32) - (u32)((s32)(u32)(t15 >> 32) >> 0x1f)) - (((u32)(t15 >> 32) - (u32)((s32)(u32)(t15 >> 32) >> 0x1f)) << 2);
    t17 = ((r3 * r2) + t16) ^ ((r3 + r2) - (((r3 + r2) + ((r3 + r2) >> 0x1f)) & 0xfffffffe));
    r8 = t17;
    r9 = (r3 + r2) - (((r3 + r2) + ((r3 + r2) >> 0x1f)) & 0xfffffffe);
    r11 = t16;
    r14 = ((r3 + r2) + ((r3 + r2) >> 0x1f)) & 0xfffffffe;
    if ((t17 & 1) == 0) goto L_2fb00c;
L_2fafc4:
    r8 = 0;
L_2fafc8:
    t18 = (((r12 & 2) <= 1) ? 0 : (((r12 & 2) > 1) ? 1 : (r12 & 2)));
    *G<u8>(r4) = (r12 & 0xfe) | (r8 ^ t18);
    r9 = t18;
    r12 = (r12 & 0xfe) | (r8 ^ t18);
    r8 = r8 ^ t18;
L_2fafe8:
    t19 = *G<u32>(r7);
    cnd_2fafe8 = (s32)t19 > (s32)(r2 + 1);
    r12 = t19;
    r2 = r2 + 1;
    if (cnd_2fafe8) goto L_2fae8c;
L_2faff8:
    cnd_2faff8 = (s32)r12 > (s32)(r3 + 1);
    r3 = r3 + 1;
    r2 = r12;
    if (cnd_2faff8) goto L_2fae74;
L_2fb008:
    return r0;
L_2fb00c:
    r8 = 1;
    goto L_2fafc8;
}

// 0x2fb018: machine-generated draft
GFUNC(0x2fb018, u32, sub_2FB018, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r12{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_2fb0a0{}, cnd_2fb138{};
    if ((r1 + 1) != 0) {
        r12 = 0x5c60;
        r7 = r1 + r3;
        if ((s32)(r1 + r3) <= (s32)0x5c60) goto L_2fb040;
    }
    return 0xffffffff;
L_2fb040:
    r4 = 1;
    r12 = (((s32)r3 <= (s32)0) ? 0 : r12);
    if ((s32)r3 > (s32)0) {
        r12 = r3 & 1;
        r5 = 0;
        if ((s32)(r3 & 1) > (s32)0) {
        L_2fb060:
            r6 = (r3 - r5) - 1;
            if ((r2 & lslr(r4, ((r3 - r5) - 1))) != 0) {
                t1 = (r0 + (u32)((s32)((r1 + r5) + ((u32)((s32)(r1 + r5) >> 0x1f) >> 0x1d)) >> 3)) + 0xa800;
                t2 = (r1 + r5) - (((r1 + r5) + ((u32)((s32)(r1 + r5) >> 0x1f) >> 0x1d)) & 0xfffffff8);
                t3 = *G<u8>(t1 + 0xae);
                *G<u8>(t1 + 0xae) = t3 | lslr(r4, (7 - t2));
                r6 = t3 | lslr(r4, (7 - t2));
                r8 = t1 + 0xae;
                r9 = ((r1 + r5) + ((u32)((s32)(r1 + r5) >> 0x1f) >> 0x1d)) & 0xfffffff8;
                r10 = t3;
            }
            cnd_2fb0a0 = (s32)(r5 + 1) < (s32)r12;
            r5 = r5 + 1;
            if (cnd_2fb0a0) goto L_2fb060;
        }
    }
    if ((s32)r12 < (s32)r3) {
    L_2fb0b4:
        r8 = r3 - r12;
        r5 = (r3 - r12) - 1;
        if ((r2 & lslr(r4, ((r3 - r12) - 1))) != 0) {
            t4 = (r0 + (u32)((s32)((r1 + r12) + ((u32)((s32)(r1 + r12) >> 0x1f) >> 0x1d)) >> 3)) + 0xa800;
            t5 = (r1 + r12) - (((r1 + r12) + ((u32)((s32)(r1 + r12) >> 0x1f) >> 0x1d)) & 0xfffffff8);
            t6 = *G<u8>(t4 + 0xae);
            *G<u8>(t4 + 0xae) = t6 | lslr(r4, (7 - t5));
            r5 = t6 | lslr(r4, (7 - t5));
            r6 = t4 + 0xae;
            r9 = ((r1 + r12) + ((u32)((s32)(r1 + r12) >> 0x1f) >> 0x1d)) & 0xfffffff8;
            r10 = t6;
        }
        r5 = r8 - 2;
        if ((r2 & lslr(r4, (r8 - 2))) != 0) {
            t7 = r0 + (u32)((s32)(((r1 + r12) + 1) + ((u32)((s32)((r1 + r12) + 1) >> 0x1f) >> 0x1d)) >> 3);
            t8 = (((r1 + r12) + 1) + ((u32)((s32)((r1 + r12) + 1) >> 0x1f) >> 0x1d)) & 0xfffffff8;
            t9 = *G<u8>(t7 + 0xa8ae);
            *G<u8>(t7 + 0xa8ae) = t9 | lslr(r4, (7 - (((r1 + r12) + 1) - t8)));
            r6 = t9 | lslr(r4, (7 - (((r1 + r12) + 1) - t8)));
            r5 = t7 + 0xa8ae;
            r8 = t8;
            r9 = t9;
        }
        cnd_2fb138 = (s32)(r12 + 2) < (s32)r3;
        r12 = r12 + 2;
        if (cnd_2fb138) goto L_2fb0b4;
    }
    return r7;
}

// 0x2fb154: machine-generated draft
GFUNC(0x2fb154, u32, sub_2FB154, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{};
    const Frame fr(12);   // 12 bytes of locals
    *G<u32>(fr + 0) = r0;
    *G<u32>(fr + 4) = r1;
    *G<u32>(fr + 8) = r2;
    t1 = (u32)(s32)*G<s16>(r0 + 4);
    t2 = (u32)(s32)*G<s16>(fr + 4);
    if ((s32)t2 < (s32)t1) { *G<u16>(fr + 4) = t1; }
    r3 = t1;
    r1 = t2;
    r2 = (((s32)r2 <= (s32)0) ? 0xffffffff : r2);
    if ((s32)t2 >= (s32)t1) {
        t3 = (u32)(s32)*G<s16>(r0 + 2);
        *G<u16>(fr + 4) = (((s32)t3 < (s32)r1) ? t3 : r1);
        r3 = t3;
        r1 = (((s32)t3 < (s32)r1) ? t3 : r1);
    }
    t4 = *G<u16>(fr + 4);
    *G<u8>(r0 + 0x12) = r2;
    *G<u16>(r0 + 0x10) = t4;
    return r0;
}

// 0x2fb198: machine-generated draft
GFUNC(0x2fb198, u32, sub_2FB198, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 fl_2fb198a{}, fl_2fb198b{};
    fl_2fb198a = r1;
    fl_2fb198b = 0x52;
    r0 = ((r1 == 0x52) ? (r0 + 0x44) : r0);
    if (r1 != 0x52) {
        if ((s32)fl_2fb198a <= (s32)fl_2fb198b) {
            r0 = ((r1 == 0x4f) ? (r0 + 8) : r0);
            if (r1 == 0x4f) goto L_2fb1ec;
            r0 = ((r1 == 0x50) ? (r0 + 0x1c) : r0);
            if (r1 == 0x50) goto L_2fb1ec;
            r0 = ((r1 == 0x51) ? (r0 + 0x30) : r0);
            if (r1 == 0x51) goto L_2fb1ec;
        } else {
            r0 = ((r1 == 0x53) ? (r0 + 0x58) : r0);
            if (r1 == 0x53) goto L_2fb1ec;
            r0 = ((r1 == 0x5d) ? (r0 + 0x6c) : r0);
            if (r1 == 0x5d) goto L_2fb1ec;
        }
        r0 = 0;
    }
L_2fb1ec:
    return r0;
}

// 0x2fb1f0: machine-generated draft
GFUNC(0x2fb1f0, u32, sub_2FB1F0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t1{}, t2{};
    const Frame fr(8);   // 8 bytes of locals
    *G<u32>(fr + 0) = r0;
    *G<u32>(fr + 4) = r1;
    t1 = (u32)(s32)*G<s16>(r0 + 0x5c);
    r2 = t1;
    if ((s32)t1 > (s32)0) {
        if (r2 != 1) {
            *G<u16>(r0 + 0x5e) = r2;
            t2 = *G<u32>(fr + 4);
            if ((s32)t2 < (s32)0) { *G<u32>(fr + 4) = 0; }
            r3 = t2;
            r1 = (((s32)t2 < (s32)0) ? 0 : 0x270f);
            r12 = 0;
            if ((s32)t2 >= (s32)0) {
                *G<u32>(fr + 4) = (((s32)r1 >= (s32)r3) ? r3 : r1);
                r1 = (((s32)r1 >= (s32)r3) ? r3 : r1);
            }
            *G<u16>(r0 + 0x5c) = (u32)(s32)(s16)(r2 - r1);
            if ((s32)(u32)(s32)(s16)(r2 - r1) < (s32)1) { *G<u16>(r0 + 0x5c) = (((s32)(u32)(s32)(s16)(r2 - r1) < (s32)1) ? 1 : (u32)(s32)(s16)(r2 - r1)); }
            return 1;
        }
    }
    return 0;
}

// 0x2fb268: machine-generated draft
// not decompiled yet: sub_2F7B60
GFUNC(0x2fb268, u32, sub_2FB268, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_2F7B60(r0 + 0x740);
    return (t1 & 0xf000) >> 0xc;
}

// 0x2fb280: machine-generated draft
// not decompiled yet: sub_2FCA80, sub_309A20
GFUNC(0x2fb280, u32, sub_2FB280, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t10{}, t2{}, t3{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_2fb310{};
    t1 = *G<u8>(r0 + 0xc);
    r6 = r0;
    r0 = t1;
    if (t1 == 0) goto L_2fb30c;
    t2 = (u32)(s32)*G<s16>(r6 + 0x5c);
    r0 = t2;
    if ((s32)t2 <= (s32)0) goto L_2fb308;
    r7 = 0x4ec440;
    r5 = 0;
    r9 = 1;
    r8 = 2;
L_2fb2b0:
    t3 = *G<u32>(r7);
    t5 = *G<u32>(*G<u32>(t3 + 0x1e0));
    if (t5 > r5) { *G<u32>(t3 + 0x1e8) = r5; }
    if (t5 > r5) { *G<u8>(t3 + 0x1f0) = r9; }
    t6 = (u32)sub_309A20(t3 + 0x1dc, ((t5 <= r5) ? 0xffffffff : r5));
    t7 = xr.r1;
    *G<u32>(t3 + 0x1ec) = t6;
    t8 = *G<u8>(t6 + 0x32);
    r0 = t8 << 0x19;
    r1 = t7;
    r4 = t3 + 0x1dc;
    r2 = 0;
    r14 = 0;
    if (r8 != ((t8 << 0x19) >> 0x1d)) goto L_2fb310;
    t9 = (u32)sub_2FCA80(r6, r5);
    t10 = xr.r1;
    r1 = t10;
    r0 = t9;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t9 == 0) goto L_2fb310;
L_2fb308:
    r0 = 0;
L_2fb30c:
    return r0;
L_2fb310:
    cnd_2fb310 = (s32)(r5 + 1) < (s32)0x5e;
    r5 = r5 + 1;
    if (cnd_2fb310) goto L_2fb2b0;
    return 1;
}

// 0x2fb328: machine-generated draft
// not decompiled yet: sub_2DA5CC, sub_2DA604
GFUNC(0x2fb328, u32, sub_2FB328, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    const Frame fr(16);   // 16 bytes of locals
    *G<u32>(fr + 0) = 0;
    t1 = (u32)sub_2DA604(fr + 0);
    t2 = *G<u32>(fr + 0);
    *G<u32>(fr + 4) = (((s32)(t2 + r1) < (s32)0) ? 0 : (t2 + r1));
    t3 = (u32)sub_2DA5CC(fr + 4);
    return t3;
}

// 0x2fb368: machine-generated draft
// not decompiled yet: sub_2AF3DC, sub_305300, sub_3183BC
GFUNC(0x2fb368, u32, sub_2FB368, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t15{}, t16{}, t17{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_2fb464{}, cnd_2fb4b0{}, cnd_2fb4f8{}, cnd_2fb500{}, cnd_2fb590{}, cnd_2fb598{}, cnd_2fb5d0{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = (u32)sub_2AF3DC(r0, r1);
    t2 = *G<u32>(r0 + 4);
    t3 = *G<u16>(t1 + 4);
    t4 = ((t2 == 3) ? (((t2 == 3) ? (r0 + 0x10000) : r10) + 0x550) : ((t2 == 3) ? (r0 + 0x10000) : r10));
    t5 = ((t2 == 3) ? (r0 + ((t2 == 3) ? 0x1057a : t3)) : ((t2 != 3) ? (r0 + 0x10000) : r6));
    t6 = ((t2 != 3) ? (((t2 != 3) ? (r0 + 0x10000) : t4) + 0x540) : ((t2 != 3) ? (r0 + 0x10000) : t4));
    t7 = (u32)sub_3183BC(fr + 0, 8, 0xffffffff);
    *G<u32>(fr + 8) = (u32)(s32)(s8)r1;
    r7 = r0;
    r5 = r1;
    r11 = 0xffffffff;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r10 = t6;
    r9 = (u32)(s32)(s8)t3;
    r6 = ((t2 != 3) ? (t5 + 0x560) : t5);
    r8 = 0;
    r4 = 0;
    r0 = (u32)(s32)(s8)r1;
    r1 = 0;
L_2fb3d0:
    t8 = (u32)(s32)*G<s8>(r6 + r4);
    r1 = t8;
    if ((t8 + 1) == 0) goto L_2fb464;
    if (r4 != 0) {
        t9 = (u32)(s32)*G<s8>((r6 + r4) - 1);
        r0 = t9;
        if (r1 == t9) goto L_2fb464;
    }
    if (r1 == r5) goto L_2fb5dc;
    t10 = *G<u32>(r7 + 4);
    r0 = t10;
    if (t10 == 3) goto L_2fb5e4;
    t11 = (u32)sub_2AF3DC(r7, r1);
    r0 = t11;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_2fb410:
    t12 = (u32)(s32)*G<s16>(r0 + 0x5c);
    r1 = t12;
    if ((s32)t12 > (s32)0) {
        r0 = (u32)(s32)(s8)*G<u16>(r0 + 4);
        if (r11 == r9) {
            if (r11 != r0) {
                if ((r9 + 1) != 0) {
                    t14 = *G<u32>(fr + 8);
                    *G<u8>((fr + 0) + r8) = t14;
                    r1 = t14;
                    r3 = r8 + 1;
                    r9 = 0xffffffff;
                    r8 = (r8 + 1) & 0xff;
                }
            }
        }
        t15 = *G<u8>(r6 + r4);
        *G<u8>((fr + 0) + r8) = t15;
        r1 = t15;
        r2 = r8 + 1;
        r11 = r0;
        r8 = (r8 + 1) & 0xff;
    }
L_2fb464:
    cnd_2fb464 = (s32)(r4 + 1) < (s32)0x1a;
    r4 = r4 + 1;
    if (cnd_2fb464) goto L_2fb3d0;
    if ((r9 + 1) != 0) {
        t16 = *G<u32>(fr + 8);
        *G<u8>((fr + 0) + r8) = t16;
        r0 = t16;
        r2 = r8 + 1;
        r8 = (r8 + 1) & 0xff;
    }
    if (r8 != 0) {
        r1 = r10 - 1;
        r0 = fr - 1;
        if ((r8 & 1) != 0) {
            t17 = *G<u8>(r0 + 1);
            *G<u8>(r1 + 1) = t17;
            r2 = t17;
            r0 = r0 + 1;
            r1 = r1 + 1;
        }
        r2 = r8 >> 1;
        if ((r8 >> 1) != 0) {
        L_2fb4b0:
            *G<u8>(r1 + 1) = *G<u8>(r0 + 1);
            t19 = *G<u8>(r0 + 2);
            *G<u8>(r1 + 2) = t19;
            cnd_2fb4b0 = r2 != 1;
            r3 = t19;
            r2 = r2 - 1;
            r0 = r0 + 2;
            r1 = r1 + 2;
            if (cnd_2fb4b0) goto L_2fb4b0;
        }
    }
    r2 = 8 - r8;
    r9 = 0xffffffff;
    if ((s32)(8 - r8) > (s32)0) {
        r12 = r10 + r8;
        r1 = ((fr + 0) + r8) - 1;
        r0 = (r10 + r8) - 1;
        if ((r2 & 1) != 0) {
            *G<u8>(r0 + 1) = r9;
            *G<u8>(r1 + 1) = r9;
            r0 = r0 + 1;
            r1 = r1 + 1;
        }
        cnd_2fb4f8 = (u32)((s32)r2 >> 1) == 0;
        r2 = (u32)((s32)r2 >> 1);
        if (!(cnd_2fb4f8)) {
        L_2fb500:
            *G<u8>(r0 + 1) = r9;
            *G<u8>(r1 + 1) = r9;
            *G<u8>(r0 + 2) = r9;
            *G<u8>(r1 + 2) = r9;
            cnd_2fb500 = r2 != 1;
            r0 = r0 + 2;
            r2 = r2 - 1;
            r1 = r1 + 2;
            if (cnd_2fb500) goto L_2fb500;
        }
    }
    t20 = (u32)sub_3183BC(r6, 0x1a, 0xffffffff);
    r2 = 0;
    r1 = 0;
    r0 = t20;
    r3 = 0;
    r14 = 0;
    r5 = 0;
    r4 = 0;
    r10 = (((s32)r8 > (s32)0) ? (fr + 0) : r10);
    if ((s32)r8 <= (s32)0) goto L_2fb5dc;
L_2fb53c:
    t21 = *G<u32>(r7 + 4);
    r0 = t21;
    if (t21 == 3) goto L_2fb600;
    t22 = (u32)(s32)*G<s8>(r10 + r4);
    t23 = (u32)sub_2AF3DC(r7, t22);
    r1 = 0;
    r0 = t23;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_2fb554:
    t24 = *G<u32>(r0 + 0x58);
    t25 = (r5 + ((((t24 << 0x17) >> 0x1b) > 8) ? 8 : ((t24 << 0x17) >> 0x1b))) - r5;
    r0 = ((((t24 << 0x17) >> 0x1b) > 8) ? 8 : ((t24 << 0x17) >> 0x1b));
    r2 = r5 + ((((t24 << 0x17) >> 0x1b) > 8) ? 8 : ((t24 << 0x17) >> 0x1b));
    r1 = t25;
    if ((s32)t25 > (s32)0) {
        r0 = (r6 + r5) - 1;
        if ((r1 & 1) != 0) {
            t26 = *G<u8>(r10 + r4);
            *G<u8>(r0 + 1) = t26;
            r3 = t26;
            r0 = r0 + 1;
        }
        cnd_2fb590 = (u32)((s32)r1 >> 1) == 0;
        r1 = (u32)((s32)r1 >> 1);
        if (!(cnd_2fb590)) {
        L_2fb598:
            *G<u8>(r0 + 1) = *G<u8>(r10 + r4);
            t28 = *G<u8>(r10 + r4);
            *G<u8>(r0 + 2) = t28;
            cnd_2fb598 = r1 != 1;
            r3 = t28;
            r1 = r1 - 1;
            r0 = r0 + 2;
            if (cnd_2fb598) goto L_2fb598;
        }
    }
    r0 = r2 & 0xff;
    if ((r2 & 0xff) != 0x1a) {
        *G<u8>(r6 + r0) = r9;
        r1 = r0 + 1;
        r5 = (r0 + 1) & 0xff;
        if (((r0 + 1) & 0xff) < 0x1a) {
            cnd_2fb5d0 = (s32)(r4 + 1) < (s32)r8;
            r4 = r4 + 1;
            if (cnd_2fb5d0) goto L_2fb53c;
        }
    }
L_2fb5dc:
    return r0;
L_2fb5e4:
    t29 = (u32)sub_305300(r7, 0, r1);
    t30 = xr.r1;
    r2 = 0;
    r1 = t30;
    r0 = t29;
    r3 = 0;
    r14 = 0;
    goto L_2fb410;
L_2fb600:
    t31 = (u32)(s32)*G<s8>(r10 + r4);
    t32 = (u32)sub_305300(r7, 0, t31);
    t33 = xr.r1;
    r2 = 0;
    r1 = t33;
    r0 = t32;
    r3 = 0;
    r14 = 0;
    goto L_2fb554;
}

// 0x2fb620: machine-generated draft
GFUNC(0x2fb620, u32, sub_2FB620, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u16>(r0 + 0x5e) = *G<u16>(r0 + 0x5c);
    *G<u16>(r0 + 0x5c) = 0;
    return r0;
}

// 0x2fb634: machine-generated draft
// not decompiled yet: sub_26F318
GFUNC(0x2fb634, u32, sub_2FB634, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_26F318(r0, r1);
    if (t1 != 0) { *G<u32>(t1 + 0x10) = r2; }
    if (t1 != 0) { *G<u32>(((t1 != 0) ? (t1 + 0x10) : t1) + 4) = r3; }
    return ((t1 != 0) ? (t1 + 0x10) : t1);
}

// 0x2fb650: machine-generated draft
// not decompiled yet: sub_26F0B4, sub_2F1610, sub_2FF48C
GFUNC(0x2fb650, u32, sub_2FB650, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t11{}, t13{}, t14{}, t15{}, t16{}, t18{}, t2{}, t4{}, t5{}, t7{};
    u64 t10{}, t9{};
    const Frame fr(40);   // 40 bytes of locals
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    t2 = (u32)sub_2F1610(*G<u32>(0x530640), 0x3f, 0, fr + 0);
    t4 = *G<u32>(fr + 0);
    t5 = *G<u32>(fr + 4);
    *G<u32>(fr + 8) = t4;
    *G<u32>(fr + 0xc) = t5;
    t7 = (u32)sub_26F0B4(*G<u32>(0x530640), 0x40);
    t9 = (u64)t7 * (u64)0x3b9aca00;
    t10 = (u64)r1 * (u64)0x3b9aca00;
    t11 = *G<u32>(fr + 8);
    t13 = (((r1 * 0) + ((0 * 0x3b9aca00) + (u32)(t10 >> 32))) + *G<u32>(fr + 0xc)) + ((((u32)t10 + t11) < (u32)t10) ? 1 : 0);
    *G<u32>(fr + 8) = (u32)t10 + t11;
    *G<u32>(fr + 0xc) = t13;
    t14 = (t7 * 0) + ((0 * 0x3b9aca00) + (u32)(t9 >> 32));
    t15 = t13;
    t16 = (((u32)t9 >= ((u32)t10 + t11)) ? 0 : 1);
    if ((((s64)(s32)t14 - (s32)t15 - t16) < 0)) { *G<u32>(fr + 8) = (u32)t9; }
    if ((((s64)(s32)t14 - (s32)t15 - t16) < 0)) { *G<u32>(fr + 0xc) = (t7 * 0) + ((0 * 0x3b9aca00) + (u32)(t9 >> 32)); }
    t18 = (u32)sub_2FF48C(*G<u32>(0x530640), 0x3f, 0, fr + 8);
    return t18;
}
