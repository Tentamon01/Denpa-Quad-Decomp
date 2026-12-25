// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x2f7dc4: machine-generated draft
// not decompiled yet: sub_2DA62C
EXTRA_RESULTS(0x2f7dc4, 2)
GFUNC(0x2f7dc4, u32, sub_2F7DC4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    const Frame fr(8);   // 8 bytes of locals
    *G<u8>(fr + 0) = 0;
    t1 = (u32)sub_2DA62C(r1, fr + 0, r2);
    t2 = xr.r1;
    return (xr.r1 = t2, *G<u8>(fr + 0));
}

// 0x2f7de4: machine-generated draft
// not decompiled yet: sub_2DA6A4
EXTRA_RESULTS(0x2f7de4, 2)
GFUNC(0x2f7de4, u32, sub_2F7DE4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{}, t4{};
    t1 = (u32)sub_2DA6A4(r1);
    t3 = *G<u8>(t1 + 0x2c);
    *G<u8>(r2) = t3 & 0xf;
    t4 = *G<u8>(t1 + 0x2c);
    *G<u8>(r3) = t4 >> 4;
    return (xr.r1 = t3 & 0xf, t4 >> 4);
}

// 0x2f7e14: machine-generated draft
// not decompiled yet: sub_171B58, sub_2F7B60, sub_2FB154, sub_2FCC80
GFUNC(0x2f7e14, u32, sub_2F7E14, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r12{}, r14{};
    float f1{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t16{};
    u32 fl_2f7e1ca{}, fl_2f7e1cb{};
    if (r1 >= 0x5e) return r0;
    fl_2f7e1ca = r1;
    fl_2f7e1cb = 0x11;
    r8 = r0;
    r7 = ((r1 == 0x11) ? 0xffffffff : r2);
    r6 = r3;
    r4 = r1 - 0x20;
    r5 = r0 + ((r1 + (r1 << 2)) << 2);
    r0 = r1 + (r1 << 2);
    if (r1 != 0x11) {
        if ((s32)fl_2f7e1ca <= (s32)fl_2f7e1cb) {
            switch (r1) {
                case 0: goto L_2f7e90;
                case 1: goto L_2f7ed8;
                case 2: goto L_2f7ecc;
                case 3: goto L_2f7ed8;
                case 4: goto L_2f7ed8;
                case 5: goto L_2f7ed8;
                case 6: goto L_2f7ed8;
                case 7: goto L_2f7ed8;
                case 8: goto L_2f7ed8;
            }
            goto L_2f7e90;
        }
        if (r4 > 7) goto L_2f7e90;
    }
    t1 = (u32)sub_2F7B60(r5 + 0xb0);
    r0 = t1 + r6;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = (u32)(s32)(s16)(t1 + r6);
L_2f7e90:
    t2 = (u32)sub_2FB154(r5 + 0xb0, r6, r7);
    r0 = t2;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    switch (r4) {
        case 0: goto L_2f7ee0;
        case 1: goto L_2f7ee0;
        case 2: goto L_2f7ef0;
        case 3: goto L_2f7ef0;
        case 4: goto L_2f7f00;
        case 5: goto L_2f7f00;
        case 6: goto L_2f7f10;
        case 7: goto L_2f7f10;
    }
    return r0;
L_2f7ecc:
    t3 = (u32)sub_2FCC80(r8, 1);
    r1 = 0;
    r0 = t3;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_2f7ed8:
    r7 = 0xffffffff;
    goto L_2f7e90;
L_2f7ee0:
    r0 = r8;
    r1 = 2;
    goto L_2f7f20;
L_2f7ef0:
    r0 = r8;
    r1 = 3;
    goto L_2f7f20;
L_2f7f00:
    r0 = r8;
    r1 = 4;
    goto L_2f7f20;
L_2f7f10:
    r0 = r8;
    r1 = 5;
L_2f7f20:
    t4 = (u32)sub_171B58(r0, r1);
    r5 = r0;
    r4 = r1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = t4;
    r0 = t4;
    if ((t4 == 0) || (r1 == 0)) goto L_2f8034;
    if (r4 == 1) goto L_2f8034;
    t5 = *G<u8>(0x49ded8 + (r4 << 1));
    t6 = *G<u8>((0x49ded8 + (r4 << 1)) + 1);
    t7 = (u32)(s32)*G<s16>((r5 + ((t5 + (t5 << 2)) << 2)) + 0xc0);
    t8 = (u32)(s32)*G<s16>((r5 + ((t6 + (t6 << 2)) << 2)) + 0xc0);
    t9 = (u32)(s32)*G<s8>((r5 + ((t5 + (t5 << 2)) << 2)) + 0xc2);
    t10 = (u32)(s32)*G<s8>((r5 + ((t6 + (t6 << 2)) << 2)) + 0xc2);
    r0 = (r5 + ((t5 + (t5 << 2)) << 2)) + 0xb0;
    r9 = 0;
    r8 = 0x49ded8 + (r4 << 1);
    r1 = t10;
    r3 = t7;
    r12 = t8;
    r2 = t9;
    r7 = t7 - t8;
    if ((s32)(t7 - t8) <= (s32)0) goto L_2f8038;
    t11 = (u32)sub_2FB154(r0, (u32)(s32)(s16)r7, r2);
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t11;
L_2f7f90:
    t12 = *G<u8>(r8 + 1);
    *G<u8>((r5 + ((t12 + (t12 << 2)) << 2)) + 0xc2) = r9;
    t13 = *G<u8>((r5 + ((t12 + (t12 << 2)) << 2)) + 0xc3);
    r0 = (r5 + ((t12 + (t12 << 2)) << 2)) + 0xb0;
    r1 = ((t13 == 3) ? 1 : t13);
    if (t13 != 3) {
        r1 = ((r1 == 4) ? 0x64 : ((r1 != 4) ? 0 : r1));
    }
    *G<u16>(r0 + 0x10) = r1;
L_2f7fc4:
    t14 = *G<u16>(r6);
    t15 = *G<u16>(r6 + 4);
    *G<u16>(r6 + 2) = t14;
    *G<u16>(r6) = t15;
    r0 = t14;
    r1 = t15;
    if (r7 != 0) {
        t16 = subf_161F80(r4, r7);
        t17 = (u32)(s32)*G<s16>(r6);
        *G<u16>(r6) = (u32)(s32)(s16)ftos((t16 * (float)(s32)t17));
        t18 = (u32)(s32)*G<s16>(0x49dee4 + (r4 << 2));
        if ((s32)t18 > (s32)(u32)(s32)(s16)ftos((t16 * (float)(s32)t17))) { *G<u16>(r6) = t18; }
        r1 = t18;
        r0 = (u32)(s32)(s16)ftos((t16 * (float)(s32)t17));
        r2 = (0x49dee4 + (r4 << 2)) + 2;
        r3 = 0;
        r14 = 0;
        f0 = u2f(ftos((t16 * (float)(s32)t17)));
        f1 = (float)(s32)t17;
        if ((s32)t18 <= (s32)(u32)(s32)(s16)ftos((t16 * (float)(s32)t17))) {
            t19 = (u32)(s32)*G<s16>(r2);
            *G<u16>(r6) = (((s32)t19 < (s32)r0) ? t19 : r0);
            r1 = t19;
            r0 = (((s32)t19 < (s32)r0) ? t19 : r0);
        }
    }
L_2f8034:
    return r0;
L_2f8038:
    *G<u8>(r0 + 0x12) = r9;
    t20 = *G<u8>(r0 + 0x13);
    r2 = ((t20 == 3) ? 1 : t20);
    if (t20 != 3) {
        r2 = ((r2 == 4) ? 0x64 : ((r2 != 4) ? 0 : r2));
    }
    *G<u16>(r0 + 0x10) = r2;
    if ((s32)r7 >= (s32)0) goto L_2f7f90;
    t21 = *G<u8>(r8 + 1);
    t22 = (u32)sub_2FB154((r5 + ((t21 + (t21 << 2)) << 2)) + 0xb0, (u32)(s32)(s16)(0 - r7), r1);
    r0 = t22;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    goto L_2f7fc4;
}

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
        if (t2 != 0) { t4 = (u32)sub_1BF348(t2); }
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
GFUNC(0x2f8444, u32, sub_2F8444, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t10{}, t100{}, t101{}, t102{}, t103{}, t104{}, t105{}, t106{}, t107{}, t108{}, t109{}, t11{}, t110{}, t111{}, t112{}, t113{}, t114{}, t116{}, t118{}, t12{}, t120{}, t122{}, t124{}, t126{}, t128{}, t13{}, t130{}, t132{}, t134{}, t136{}, t138{}, t14{}, t140{}, t142{}, t144{}, t146{}, t148{}, t15{}, t150{}, t152{}, t154{}, t156{}, t158{}, t16{}, t160{}, t162{}, t164{}, t166{}, t168{}, t17{}, t170{}, t172{}, t174{}, t176{}, t178{}, t18{}, t180{}, t182{}, t184{}, t186{}, t188{}, t19{}, t190{}, t192{}, t194{}, t196{}, t198{}, t2{}, t20{}, t200{}, t202{}, t204{}, t206{}, t208{}, t21{}, t210{}, t212{}, t214{}, t216{}, t217{}, t218{}, t219{}, t22{}, t220{}, t221{}, t222{}, t223{}, t224{}, t225{}, t226{}, t227{}, t228{}, t229{}, t23{}, t230{}, t232{}, t233{}, t235{}, t236{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{}, t7{}, t70{}, t71{}, t72{}, t73{}, t74{}, t75{}, t76{}, t77{}, t78{}, t79{}, t8{}, t80{}, t81{}, t82{}, t83{}, t84{}, t85{}, t86{}, t87{}, t88{}, t89{}, t9{}, t90{}, t91{}, t92{}, t93{}, t94{}, t95{}, t96{}, t97{}, t98{}, t99{};
    r4 = r2;
    switch (r1) {
        case 0: goto L_2f9588;
        case 1: goto L_2f8730;
        case 2: goto L_2f8748;
        case 3: goto L_2f8760;
        case 4: goto L_2f8778;
        case 5: goto L_2f8790;
        case 6: goto L_2f87a8;
        case 7: goto L_2f87c0;
        case 8: goto L_2f87d8;
        case 9: goto L_2f87f0;
        case 10: goto L_2f8808;
        case 11: goto L_2f8820;
        case 12: goto L_2f8838;
        case 13: goto L_2f8850;
        case 14: goto L_2f8868;
        case 15: goto L_2f8880;
        case 16: goto L_2f8898;
        case 17: goto L_2f88b0;
        case 18: goto L_2f88c8;
        case 19: goto L_2f88e0;
        case 20: goto L_2f88f8;
        case 21: goto L_2f8910;
        case 22: goto L_2f8928;
        case 23: goto L_2f8940;
        case 24: goto L_2f8958;
        case 25: goto L_2f8970;
        case 26: goto L_2f8988;
        case 27: goto L_2f89a0;
        case 28: goto L_2f89b8;
        case 29: goto L_2f89d0;
        case 30: goto L_2f89e8;
        case 31: goto L_2f8a00;
        case 32: goto L_2f8a18;
        case 33: goto L_2f8a30;
        case 34: goto L_2f8a48;
        case 35: goto L_2f8a60;
        case 36: goto L_2f8a78;
        case 37: goto L_2f8a90;
        case 38: goto L_2f8aa8;
        case 39: goto L_2f8ac0;
        case 40: goto L_2f8ad8;
        case 41: goto L_2f8af0;
        case 42: goto L_2f8b08;
        case 43: goto L_2f8b20;
        case 44: goto L_2f8b38;
        case 45: goto L_2f8b50;
        case 46: goto L_2f8b68;
        case 47: goto L_2f8b80;
        case 48: goto L_2f8b98;
        case 49: goto L_2f8bb0;
        case 50: goto L_2f8bc8;
        case 51: goto L_2f8be0;
        case 52: goto L_2f8bf8;
        case 53: goto L_2f8c10;
        case 54: goto L_2f8c28;
        case 55: goto L_2f8c40;
        case 56: goto L_2f8c58;
        case 57: goto L_2f8c64;
        case 58: goto L_2f8c78;
        case 59: goto L_2f8c88;
        case 60: goto L_2f8c9c;
        case 61: goto L_2f8cac;
        case 62: goto L_2f8cc0;
        case 63: goto L_2f8cd0;
        case 64: goto L_2f8ce4;
        case 65: goto L_2f8cf4;
        case 66: goto L_2f8d08;
        case 67: goto L_2f8d18;
        case 68: goto L_2f8d2c;
        case 69: goto L_2f8d3c;
        case 70: goto L_2f8d50;
        case 71: goto L_2f8d60;
        case 72: goto L_2f8d74;
        case 73: goto L_2f8d84;
        case 74: goto L_2f8d98;
        case 75: goto L_2f8da8;
        case 76: goto L_2f8dbc;
        case 77: goto L_2f8dcc;
        case 78: goto L_2f8de0;
        case 79: goto L_2f8df0;
        case 80: goto L_2f8e04;
        case 81: goto L_2f8e14;
        case 82: goto L_2f8e28;
        case 83: goto L_2f8e38;
        case 84: goto L_2f8e4c;
        case 85: goto L_2f8e5c;
        case 86: goto L_2f8e70;
        case 87: goto L_2f8e80;
        case 88: goto L_2f8e94;
        case 89: goto L_2f8ea4;
        case 90: goto L_2f8eb8;
        case 91: goto L_2f8ec8;
        case 92: goto L_2f8edc;
        case 93: goto L_2f8eec;
        case 94: goto L_2f8f00;
        case 95: goto L_2f8f10;
        case 96: goto L_2f8f24;
        case 97: goto L_2f8f34;
        case 98: goto L_2f8f48;
        case 99: goto L_2f8f58;
        case 100: goto L_2f8f6c;
        case 101: goto L_2f8f7c;
        case 102: goto L_2f8f90;
        case 103: goto L_2f8fa0;
        case 104: goto L_2f8fb4;
        case 105: goto L_2f8fc4;
        case 106: goto L_2f8fd8;
        case 107: goto L_2f8fe8;
        case 108: goto L_2f8ffc;
        case 109: goto L_2f900c;
        case 110: goto L_2f9020;
        case 111: goto L_2f9030;
        case 112: goto L_2f9044;
        case 113: goto L_2f9054;
        case 114: goto L_2f9068;
        case 115: goto L_2f9078;
        case 116: goto L_2f908c;
        case 117: goto L_2f909c;
        case 118: goto L_2f90b0;
        case 119: goto L_2f90c0;
        case 120: goto L_2f90d4;
        case 121: goto L_2f90e4;
        case 122: goto L_2f90f8;
        case 123: goto L_2f9108;
        case 124: goto L_2f911c;
        case 125: goto L_2f912c;
        case 126: goto L_2f9140;
        case 127: goto L_2f9150;
        case 128: goto L_2f9164;
        case 129: goto L_2f9174;
        case 130: goto L_2f9188;
        case 131: goto L_2f9198;
        case 132: goto L_2f91ac;
        case 133: goto L_2f91bc;
        case 134: goto L_2f91d0;
        case 135: goto L_2f91e0;
        case 136: goto L_2f91f4;
        case 137: goto L_2f9204;
        case 138: goto L_2f9218;
        case 139: goto L_2f9228;
        case 140: goto L_2f923c;
        case 141: goto L_2f924c;
        case 142: goto L_2f9260;
        case 143: goto L_2f9270;
        case 144: goto L_2f9284;
        case 145: goto L_2f9294;
        case 146: goto L_2f92a8;
        case 147: goto L_2f92b8;
        case 148: goto L_2f92cc;
        case 149: goto L_2f92dc;
        case 150: goto L_2f92f0;
        case 151: goto L_2f9300;
        case 152: goto L_2f9314;
        case 153: goto L_2f9324;
        case 154: goto L_2f9338;
        case 155: goto L_2f9348;
        case 156: goto L_2f935c;
        case 157: goto L_2f936c;
        case 158: goto L_2f9380;
        case 159: goto L_2f9390;
        case 160: goto L_2f93a4;
        case 161: goto L_2f93b4;
        case 162: goto L_2f93c8;
        case 163: goto L_2f93d8;
        case 164: goto L_2f93ec;
        case 165: goto L_2f93fc;
        case 166: goto L_2f940c;
        case 167: goto L_2f9424;
        case 168: goto L_2f943c;
        case 169: goto L_2f9454;
        case 170: goto L_2f946c;
        case 171: goto L_2f9484;
        case 172: goto L_2f949c;
        case 173: goto L_2f94a8;
        case 174: goto L_2f94bc;
        case 175: goto L_2f94d4;
        case 176: goto L_2f94ec;
        case 177: goto L_2f9504;
        case 178: goto L_2f951c;
        case 179: goto L_2f9534;
        case 180: goto L_2f954c;
        case 181: goto L_2f956c;
    }
    goto L_2f9588;
L_2f8730:
    t1 = (u32)sub_308494(0x34);
    t2 = xr.r1;
    r0 = t1;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 >= r4) goto L_2f9590;
    goto L_2f9588;
L_2f8748:
    t3 = (u32)sub_308494(0x35);
    t4 = xr.r1;
    r0 = t3;
    r1 = t4;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t3 >= r4) goto L_2f9590;
    goto L_2f9588;
L_2f8760:
    t5 = (u32)sub_308494(0x13);
    t6 = xr.r1;
    r0 = t5;
    r1 = t6;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t5 >= r4) goto L_2f9590;
    goto L_2f9588;
L_2f8778:
    t7 = (u32)sub_308494(0x14);
    t8 = xr.r1;
    r0 = t7;
    r1 = t8;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t7 >= r4) goto L_2f9590;
    goto L_2f9588;
L_2f8790:
    t9 = (u32)sub_308494(0x15);
    t10 = xr.r1;
    r0 = t9;
    r1 = t10;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t9 >= r4) goto L_2f9590;
    goto L_2f9588;
L_2f87a8:
    t11 = (u32)sub_308494(0x16);
    t12 = xr.r1;
    r0 = t11;
    r1 = t12;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t11 >= r4) goto L_2f9590;
    goto L_2f9588;
L_2f87c0:
    t13 = (u32)sub_308494(0x17);
    t14 = xr.r1;
    r0 = t13;
    r1 = t14;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t13 >= r4) goto L_2f9590;
    goto L_2f9588;
L_2f87d8:
    t15 = (u32)sub_308494(0x18);
    t16 = xr.r1;
    r0 = t15;
    r1 = t16;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t15 >= r4) goto L_2f9590;
    goto L_2f9588;
L_2f87f0:
    t17 = (u32)sub_308494(0x19);
    t18 = xr.r1;
    r0 = t17;
    r1 = t18;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t17 >= r4) goto L_2f9590;
    goto L_2f9588;
L_2f8808:
    t19 = (u32)sub_308494(0x1a);
    t20 = xr.r1;
    r0 = t19;
    r1 = t20;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t19 >= r4) goto L_2f9590;
    goto L_2f9588;
L_2f8820:
    t21 = (u32)sub_308494(0x1b);
    t22 = xr.r1;
    r0 = t21;
    r1 = t22;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t21 >= r4) goto L_2f9590;
    goto L_2f9588;
L_2f8838:
    t23 = (u32)sub_308494(0x1c);
    t24 = xr.r1;
    r0 = t23;
    r1 = t24;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t23 >= r4) goto L_2f9590;
    goto L_2f9588;
L_2f8850:
    t25 = (u32)sub_308494(0x1d);
    t26 = xr.r1;
    r0 = t25;
    r1 = t26;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t25 >= r4) goto L_2f9590;
    goto L_2f9588;
L_2f8868:
    t27 = (u32)sub_308494(0x1e);
    t28 = xr.r1;
    r0 = t27;
    r1 = t28;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t27 >= r4) goto L_2f9590;
    goto L_2f9588;
L_2f8880:
    t29 = (u32)sub_308494(0x1f);
    t30 = xr.r1;
    r0 = t29;
    r1 = t30;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t29 >= r4) goto L_2f9590;
    goto L_2f9588;
L_2f8898:
    t31 = (u32)sub_308494(0x20);
    t32 = xr.r1;
    r0 = t31;
    r1 = t32;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t31 >= r4) goto L_2f9590;
    goto L_2f9588;
L_2f88b0:
    t33 = (u32)sub_308494(0x21);
    t34 = xr.r1;
    r0 = t33;
    r1 = t34;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t33 >= r4) goto L_2f9590;
    goto L_2f9588;
L_2f88c8:
    t35 = (u32)sub_308494(0x22);
    t36 = xr.r1;
    r0 = t35;
    r1 = t36;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t35 >= r4) goto L_2f9590;
    goto L_2f9588;
L_2f88e0:
    t37 = (u32)sub_308494(0x23);
    t38 = xr.r1;
    r0 = t37;
    r1 = t38;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t37 >= r4) goto L_2f9590;
    goto L_2f9588;
L_2f88f8:
    t39 = (u32)sub_308494(0x24);
    t40 = xr.r1;
    r0 = t39;
    r1 = t40;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t39 >= r4) goto L_2f9590;
    goto L_2f9588;
L_2f8910:
    t41 = (u32)sub_308494(0x26);
    t42 = xr.r1;
    r0 = t41;
    r1 = t42;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t41 >= r4) goto L_2f9590;
    goto L_2f9588;
L_2f8928:
    t43 = (u32)sub_308494(0x27);
    t44 = xr.r1;
    r0 = t43;
    r1 = t44;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t43 >= r4) goto L_2f9590;
    goto L_2f9588;
L_2f8940:
    t45 = (u32)sub_308494(0x28);
    t46 = xr.r1;
    r0 = t45;
    r1 = t46;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t45 >= r4) goto L_2f9590;
    goto L_2f9588;
L_2f8958:
    t47 = (u32)sub_308494(1);
    t48 = xr.r1;
    r0 = t47;
    r1 = t48;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t47 >= r4) goto L_2f9590;
    goto L_2f9588;
L_2f8970:
    t49 = (u32)sub_308494(2);
    t50 = xr.r1;
    r0 = t49;
    r1 = t50;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t49 >= r4) goto L_2f9590;
    goto L_2f9588;
L_2f8988:
    t51 = (u32)sub_308494(3);
    t52 = xr.r1;
    r0 = t51;
    r1 = t52;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t51 >= r4) goto L_2f9590;
    goto L_2f9588;
L_2f89a0:
    t53 = (u32)sub_308494(4);
    t54 = xr.r1;
    r0 = t53;
    r1 = t54;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t53 >= r4) goto L_2f9590;
    goto L_2f9588;
L_2f89b8:
    t55 = (u32)sub_308494(5);
    t56 = xr.r1;
    r0 = t55;
    r1 = t56;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t55 >= r4) goto L_2f9590;
    goto L_2f9588;
L_2f89d0:
    t57 = (u32)sub_308494(6);
    t58 = xr.r1;
    r0 = t57;
    r1 = t58;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t57 >= r4) goto L_2f9590;
    goto L_2f9588;
L_2f89e8:
    t59 = (u32)sub_308494(7);
    t60 = xr.r1;
    r0 = t59;
    r1 = t60;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t59 >= r4) goto L_2f9590;
    goto L_2f9588;
L_2f8a00:
    t61 = (u32)sub_308494(8);
    t62 = xr.r1;
    r0 = t61;
    r1 = t62;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t61 >= r4) goto L_2f9590;
    goto L_2f9588;
L_2f8a18:
    t63 = (u32)sub_308494(9);
    t64 = xr.r1;
    r0 = t63;
    r1 = t64;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t63 >= r4) goto L_2f9590;
    goto L_2f9588;
L_2f8a30:
    t65 = (u32)sub_308494(0xa);
    t66 = xr.r1;
    r0 = t65;
    r1 = t66;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t65 >= r4) goto L_2f9590;
    goto L_2f9588;
L_2f8a48:
    t67 = (u32)sub_308494(0xf);
    t68 = xr.r1;
    r0 = t67;
    r1 = t68;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t67 >= r4) goto L_2f9590;
    goto L_2f9588;
L_2f8a60:
    t69 = (u32)sub_308494(0x10);
    t70 = xr.r1;
    r0 = t69;
    r1 = t70;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t69 >= r4) goto L_2f9590;
    goto L_2f9588;
L_2f8a78:
    t71 = (u32)sub_308494(0x11);
    t72 = xr.r1;
    r0 = t71;
    r1 = t72;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t71 >= r4) goto L_2f9590;
    goto L_2f9588;
L_2f8a90:
    t73 = (u32)sub_308494(0x12);
    t74 = xr.r1;
    r0 = t73;
    r1 = t74;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t73 >= r4) goto L_2f9590;
    goto L_2f9588;
L_2f8aa8:
    t75 = (u32)sub_308494(0xb);
    t76 = xr.r1;
    r0 = t75;
    r1 = t76;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t75 >= r4) goto L_2f9590;
    goto L_2f9588;
L_2f8ac0:
    t77 = (u32)sub_308494(0xc);
    t78 = xr.r1;
    r0 = t77;
    r1 = t78;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t77 >= r4) goto L_2f9590;
    goto L_2f9588;
L_2f8ad8:
    t79 = (u32)sub_308494(0xd);
    t80 = xr.r1;
    r0 = t79;
    r1 = t80;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t79 >= r4) goto L_2f9590;
    goto L_2f9588;
L_2f8af0:
    t81 = (u32)sub_308494(0xe);
    t82 = xr.r1;
    r0 = t81;
    r1 = t82;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t81 >= r4) goto L_2f9590;
    goto L_2f9588;
L_2f8b08:
    t83 = (u32)sub_308494(0x29);
    t84 = xr.r1;
    r0 = t83;
    r1 = t84;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t83 >= r4) goto L_2f9590;
    goto L_2f9588;
L_2f8b20:
    t85 = (u32)sub_308494(0x2a);
    t86 = xr.r1;
    r0 = t85;
    r1 = t86;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t85 >= r4) goto L_2f9590;
    goto L_2f9588;
L_2f8b38:
    t87 = (u32)sub_308494(0x2b);
    t88 = xr.r1;
    r0 = t87;
    r1 = t88;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t87 >= r4) goto L_2f9590;
    goto L_2f9588;
L_2f8b50:
    t89 = (u32)sub_308494(0x2c);
    t90 = xr.r1;
    r0 = t89;
    r1 = t90;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t89 >= r4) goto L_2f9590;
    goto L_2f9588;
L_2f8b68:
    t91 = (u32)sub_308494(0x2d);
    t92 = xr.r1;
    r0 = t91;
    r1 = t92;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t91 >= r4) goto L_2f9590;
    goto L_2f9588;
L_2f8b80:
    t93 = (u32)sub_308494(0x2e);
    t94 = xr.r1;
    r0 = t93;
    r1 = t94;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t93 >= r4) goto L_2f9590;
    goto L_2f9588;
L_2f8b98:
    t95 = (u32)sub_308494(0x2f);
    t96 = xr.r1;
    r0 = t95;
    r1 = t96;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t95 >= r4) goto L_2f9590;
    goto L_2f9588;
L_2f8bb0:
    t97 = (u32)sub_308494(0x30);
    t98 = xr.r1;
    r0 = t97;
    r1 = t98;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t97 >= r4) goto L_2f9590;
    goto L_2f9588;
L_2f8bc8:
    t99 = (u32)sub_308494(0x31);
    t100 = xr.r1;
    r0 = t99;
    r1 = t100;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t99 >= r4) goto L_2f9590;
    goto L_2f9588;
L_2f8be0:
    t101 = (u32)sub_308494(0x32);
    t102 = xr.r1;
    r0 = t101;
    r1 = t102;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t101 >= r4) goto L_2f9590;
    goto L_2f9588;
L_2f8bf8:
    t103 = (u32)sub_308494(0x33);
    t104 = xr.r1;
    r0 = t103;
    r1 = t104;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t103 >= r4) goto L_2f9590;
    goto L_2f9588;
L_2f8c10:
    t105 = (u32)sub_308494(0x38);
    t106 = xr.r1;
    r0 = t105;
    r1 = t106;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t105 >= r4) goto L_2f9590;
    goto L_2f9588;
L_2f8c28:
    t107 = (u32)sub_308494(0x39);
    t108 = xr.r1;
    r0 = t107;
    r1 = t108;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t107 >= r4) goto L_2f9590;
    goto L_2f9588;
L_2f8c40:
    t109 = (u32)sub_307ADC(r0);
    t110 = xr.r1;
    r0 = t109;
    r1 = t110;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t109 >= r4) goto L_2f9590;
    goto L_2f9588;
L_2f8c58:
    return sub_306590((u32)(u16)r2);
L_2f8c64:
    t111 = (u32)sub_306590((u32)(u16)r2);
    r0 = t111;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_2f93e4;
L_2f8c78:
    return sub_308EA4(0x34, (u32)(u16)r2);
L_2f8c88:
    t112 = (u32)sub_308EA4(0x34, (u32)(u16)r2);
    t113 = xr.r1;
    r1 = t113;
    r0 = t112 ^ 1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_2f8c98:
    return r0;
L_2f8c9c:
    return sub_308EA4(0x35, (u32)(u16)r2);
L_2f8cac:
    t114 = (u32)sub_308EA4(0x35, (u32)(u16)r2);
    return t114 ^ 1;
L_2f8cc0:
    return sub_308EA4(0x13, (u32)(u16)r2);
L_2f8cd0:
    t116 = (u32)sub_308EA4(0x13, (u32)(u16)r2);
    return t116 ^ 1;
L_2f8ce4:
    return sub_308EA4(0x14, (u32)(u16)r2);
L_2f8cf4:
    t118 = (u32)sub_308EA4(0x14, (u32)(u16)r2);
    return t118 ^ 1;
L_2f8d08:
    return sub_308EA4(0x15, (u32)(u16)r2);
L_2f8d18:
    t120 = (u32)sub_308EA4(0x15, (u32)(u16)r2);
    return t120 ^ 1;
L_2f8d2c:
    return sub_308EA4(0x16, (u32)(u16)r2);
L_2f8d3c:
    t122 = (u32)sub_308EA4(0x16, (u32)(u16)r2);
    return t122 ^ 1;
L_2f8d50:
    return sub_308EA4(0x17, (u32)(u16)r2);
L_2f8d60:
    t124 = (u32)sub_308EA4(0x17, (u32)(u16)r2);
    return t124 ^ 1;
L_2f8d74:
    return sub_308EA4(0x18, (u32)(u16)r2);
L_2f8d84:
    t126 = (u32)sub_308EA4(0x18, (u32)(u16)r2);
    return t126 ^ 1;
L_2f8d98:
    return sub_308EA4(0x19, (u32)(u16)r2);
L_2f8da8:
    t128 = (u32)sub_308EA4(0x19, (u32)(u16)r2);
    return t128 ^ 1;
L_2f8dbc:
    return sub_308EA4(0x1a, (u32)(u16)r2);
L_2f8dcc:
    t130 = (u32)sub_308EA4(0x1a, (u32)(u16)r2);
    return t130 ^ 1;
L_2f8de0:
    return sub_308EA4(0x1b, (u32)(u16)r2);
L_2f8df0:
    t132 = (u32)sub_308EA4(0x1b, (u32)(u16)r2);
    return t132 ^ 1;
L_2f8e04:
    return sub_308EA4(0x1c, (u32)(u16)r2);
L_2f8e14:
    t134 = (u32)sub_308EA4(0x1c, (u32)(u16)r2);
    return t134 ^ 1;
L_2f8e28:
    return sub_308EA4(0x1d, (u32)(u16)r2);
L_2f8e38:
    t136 = (u32)sub_308EA4(0x1d, (u32)(u16)r2);
    return t136 ^ 1;
L_2f8e4c:
    return sub_308EA4(0x1e, (u32)(u16)r2);
L_2f8e5c:
    t138 = (u32)sub_308EA4(0x1e, (u32)(u16)r2);
    return t138 ^ 1;
L_2f8e70:
    return sub_308EA4(0x1f, (u32)(u16)r2);
L_2f8e80:
    t140 = (u32)sub_308EA4(0x1f, (u32)(u16)r2);
    return t140 ^ 1;
L_2f8e94:
    return sub_308EA4(0x20, (u32)(u16)r2);
L_2f8ea4:
    t142 = (u32)sub_308EA4(0x20, (u32)(u16)r2);
    return t142 ^ 1;
L_2f8eb8:
    return sub_308EA4(0x21, (u32)(u16)r2);
L_2f8ec8:
    t144 = (u32)sub_308EA4(0x21, (u32)(u16)r2);
    return t144 ^ 1;
L_2f8edc:
    return sub_308EA4(0x22, (u32)(u16)r2);
L_2f8eec:
    t146 = (u32)sub_308EA4(0x22, (u32)(u16)r2);
    return t146 ^ 1;
L_2f8f00:
    return sub_308EA4(0x23, (u32)(u16)r2);
L_2f8f10:
    t148 = (u32)sub_308EA4(0x23, (u32)(u16)r2);
    return t148 ^ 1;
L_2f8f24:
    return sub_308EA4(0x24, (u32)(u16)r2);
L_2f8f34:
    t150 = (u32)sub_308EA4(0x24, (u32)(u16)r2);
    return t150 ^ 1;
L_2f8f48:
    return sub_308EA4(0x26, (u32)(u16)r2);
L_2f8f58:
    t152 = (u32)sub_308EA4(0x26, (u32)(u16)r2);
    return t152 ^ 1;
L_2f8f6c:
    return sub_308EA4(0x27, (u32)(u16)r2);
L_2f8f7c:
    t154 = (u32)sub_308EA4(0x27, (u32)(u16)r2);
    return t154 ^ 1;
L_2f8f90:
    return sub_308EA4(0x28, (u32)(u16)r2);
L_2f8fa0:
    t156 = (u32)sub_308EA4(0x28, (u32)(u16)r2);
    return t156 ^ 1;
L_2f8fb4:
    return sub_308EA4(1, (u32)(u16)r2);
L_2f8fc4:
    t158 = (u32)sub_308EA4(1, (u32)(u16)r2);
    return t158 ^ 1;
L_2f8fd8:
    return sub_308EA4(2, (u32)(u16)r2);
L_2f8fe8:
    t160 = (u32)sub_308EA4(2, (u32)(u16)r2);
    return t160 ^ 1;
L_2f8ffc:
    return sub_308EA4(3, (u32)(u16)r2);
L_2f900c:
    t162 = (u32)sub_308EA4(3, (u32)(u16)r2);
    return t162 ^ 1;
L_2f9020:
    return sub_308EA4(4, (u32)(u16)r2);
L_2f9030:
    t164 = (u32)sub_308EA4(4, (u32)(u16)r2);
    return t164 ^ 1;
L_2f9044:
    return sub_308EA4(5, (u32)(u16)r2);
L_2f9054:
    t166 = (u32)sub_308EA4(5, (u32)(u16)r2);
    return t166 ^ 1;
L_2f9068:
    return sub_308EA4(6, (u32)(u16)r2);
L_2f9078:
    t168 = (u32)sub_308EA4(6, (u32)(u16)r2);
    return t168 ^ 1;
L_2f908c:
    return sub_308EA4(7, (u32)(u16)r2);
L_2f909c:
    t170 = (u32)sub_308EA4(7, (u32)(u16)r2);
    return t170 ^ 1;
L_2f90b0:
    return sub_308EA4(8, (u32)(u16)r2);
L_2f90c0:
    t172 = (u32)sub_308EA4(8, (u32)(u16)r2);
    return t172 ^ 1;
L_2f90d4:
    return sub_308EA4(9, (u32)(u16)r2);
L_2f90e4:
    t174 = (u32)sub_308EA4(9, (u32)(u16)r2);
    return t174 ^ 1;
L_2f90f8:
    return sub_308EA4(0xa, (u32)(u16)r2);
L_2f9108:
    t176 = (u32)sub_308EA4(0xa, (u32)(u16)r2);
    return t176 ^ 1;
L_2f911c:
    return sub_308EA4(0xf, (u32)(u16)r2);
L_2f912c:
    t178 = (u32)sub_308EA4(0xf, (u32)(u16)r2);
    return t178 ^ 1;
L_2f9140:
    return sub_308EA4(0x10, (u32)(u16)r2);
L_2f9150:
    t180 = (u32)sub_308EA4(0x10, (u32)(u16)r2);
    return t180 ^ 1;
L_2f9164:
    return sub_308EA4(0x11, (u32)(u16)r2);
L_2f9174:
    t182 = (u32)sub_308EA4(0x11, (u32)(u16)r2);
    return t182 ^ 1;
L_2f9188:
    return sub_308EA4(0x12, (u32)(u16)r2);
L_2f9198:
    t184 = (u32)sub_308EA4(0x12, (u32)(u16)r2);
    return t184 ^ 1;
L_2f91ac:
    return sub_308EA4(0xb, (u32)(u16)r2);
L_2f91bc:
    t186 = (u32)sub_308EA4(0xb, (u32)(u16)r2);
    return t186 ^ 1;
L_2f91d0:
    return sub_308EA4(0xc, (u32)(u16)r2);
L_2f91e0:
    t188 = (u32)sub_308EA4(0xc, (u32)(u16)r2);
    return t188 ^ 1;
L_2f91f4:
    return sub_308EA4(0xd, (u32)(u16)r2);
L_2f9204:
    t190 = (u32)sub_308EA4(0xd, (u32)(u16)r2);
    return t190 ^ 1;
L_2f9218:
    return sub_308EA4(0xe, (u32)(u16)r2);
L_2f9228:
    t192 = (u32)sub_308EA4(0xe, (u32)(u16)r2);
    return t192 ^ 1;
L_2f923c:
    return sub_308EA4(0x29, (u32)(u16)r2);
L_2f924c:
    t194 = (u32)sub_308EA4(0x29, (u32)(u16)r2);
    return t194 ^ 1;
L_2f9260:
    return sub_308EA4(0x2a, (u32)(u16)r2);
L_2f9270:
    t196 = (u32)sub_308EA4(0x2a, (u32)(u16)r2);
    return t196 ^ 1;
L_2f9284:
    return sub_308EA4(0x2b, (u32)(u16)r2);
L_2f9294:
    t198 = (u32)sub_308EA4(0x2b, (u32)(u16)r2);
    return t198 ^ 1;
L_2f92a8:
    return sub_308EA4(0x2c, (u32)(u16)r2);
L_2f92b8:
    t200 = (u32)sub_308EA4(0x2c, (u32)(u16)r2);
    return t200 ^ 1;
L_2f92cc:
    return sub_308EA4(0x2d, (u32)(u16)r2);
L_2f92dc:
    t202 = (u32)sub_308EA4(0x2d, (u32)(u16)r2);
    return t202 ^ 1;
L_2f92f0:
    return sub_308EA4(0x2e, (u32)(u16)r2);
L_2f9300:
    t204 = (u32)sub_308EA4(0x2e, (u32)(u16)r2);
    return t204 ^ 1;
L_2f9314:
    return sub_308EA4(0x2f, (u32)(u16)r2);
L_2f9324:
    t206 = (u32)sub_308EA4(0x2f, (u32)(u16)r2);
    return t206 ^ 1;
L_2f9338:
    return sub_308EA4(0x30, (u32)(u16)r2);
L_2f9348:
    t208 = (u32)sub_308EA4(0x30, (u32)(u16)r2);
    return t208 ^ 1;
L_2f935c:
    return sub_308EA4(0x31, (u32)(u16)r2);
L_2f936c:
    t210 = (u32)sub_308EA4(0x31, (u32)(u16)r2);
    return t210 ^ 1;
L_2f9380:
    return sub_308EA4(0x32, (u32)(u16)r2);
L_2f9390:
    t212 = (u32)sub_308EA4(0x32, (u32)(u16)r2);
    return t212 ^ 1;
L_2f93a4:
    return sub_308EA4(0x33, (u32)(u16)r2);
L_2f93b4:
    t214 = (u32)sub_308EA4(0x33, (u32)(u16)r2);
    return t214 ^ 1;
L_2f93c8:
    return sub_308EA4(0x38, (u32)(u16)r2);
L_2f93d8:
    r1 = (u32)(u16)r2;
    r0 = 0x38;
    goto L_2f9404;
L_2f93e4:
    return r0 ^ 1;
L_2f93ec:
    return sub_308EA4(0x39, (u32)(u16)r2);
L_2f93fc:
    r1 = (u32)(u16)r2;
    r0 = 0x39;
L_2f9404:
    t216 = (u32)sub_308EA4(r0, r1);
    t217 = xr.r1;
    r0 = t216;
    r1 = t217;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_2f93e4;
L_2f940c:
    t218 = (u32)sub_2CC718((u32)(u16)r2);
    r0 = t218;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t218 == 0) goto L_2f9590;
    goto L_2f9588;
L_2f9424:
    t219 = (u32)sub_2CC718((u32)(u16)r2);
    r0 = t219;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t219 == 1) goto L_2f8c98;
    goto L_2f9588;
L_2f943c:
    t220 = (u32)sub_2CC718((u32)(u16)r2);
    r0 = t220;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t220 == 2) goto L_2f9590;
    goto L_2f9588;
L_2f9454:
    t221 = (u32)sub_2CC718((u32)(u16)r2);
    r0 = t221;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t221 == 3) goto L_2f9590;
    goto L_2f9588;
L_2f946c:
    t222 = (u32)sub_2CC718((u32)(u16)r2);
    r0 = t222;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t222 == 4) goto L_2f9590;
    goto L_2f9588;
L_2f9484:
    t223 = (u32)sub_2CC718((u32)(u16)r2);
    r0 = t223;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t223 == 5) goto L_2f9590;
    goto L_2f9588;
L_2f949c:
    return sub_30616C((u32)(u16)r2);
L_2f94a8:
    t224 = (u32)sub_30616C((u32)(u16)r2);
    r0 = t224;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_2f93e4;
L_2f94bc:
    t225 = (u32)sub_30A218((u32)(u16)r2);
    r0 = t225;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t225 == 0) goto L_2f9590;
    goto L_2f9588;
L_2f94d4:
    t226 = (u32)sub_30A218((u32)(u16)r2);
    r0 = t226;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t226 == 1) goto L_2f8c98;
    goto L_2f9588;
L_2f94ec:
    t227 = (u32)sub_30A218((u32)(u16)r2);
    r0 = t227;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t227 == 2) goto L_2f9590;
    goto L_2f9588;
L_2f9504:
    t228 = (u32)sub_30A218((u32)(u16)r2);
    r0 = t228;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t228 == 3) goto L_2f9590;
    goto L_2f9588;
L_2f951c:
    t229 = (u32)sub_30A218((u32)(u16)r2);
    r0 = t229;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t229 == 4) goto L_2f9590;
    goto L_2f9588;
L_2f9534:
    t230 = (u32)sub_30A218((u32)(u16)r2);
    r0 = t230;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t230 == 5) goto L_2f9590;
    goto L_2f9588;
L_2f954c:
    t232 = (u32)sub_26F0B4(*G<u32>(0x530640), r2);
    t233 = xr.r1;
    r0 = t232;
    r1 = t233;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t232 == 0) goto L_2f8c98;
    goto L_2f9590;
L_2f956c:
    t235 = (u32)sub_26F0B4(*G<u32>(0x530640), r2);
    t236 = xr.r1;
    r0 = t235;
    r1 = t236;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t235 == 0) goto L_2f9590;
L_2f9588:
    return 0;
L_2f9590:
    return 1;
}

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
    if (t8 != 0) { t10 = (u32)sub_1CBDDC(t8); }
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
    *G<u32>((r0 + 0xc) + ((u32)*G<u16>(r0 + 0x19c) << 2)) = r1;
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
    t17 = (u32)sub_321408(0x5b1e78, r1, r2, r3);
    t18 = xr.s0;
    r0 = t17;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t18;
    if (t17 != 0) {
        *G<u32>(fr + 0xc) = 0x60af14;
        *G<u32>(fr + 0) = 0x60af14;
        t19 = (u32)sub_313D0C(0, r1, r2, r3);
        t21 = (u32)sub_31C880(*G<u32>(fr + 0), t19);
        t22 = *G<u32>(fr + 0xc);
        *G<float>(t22 + 0x30) = f16;
        *G<float>(t22 + 0x34) = f16;
        *G<float>(t22 + 0x38) = f16;
        *G<u32>(*G<u32>(fr + 0xc) + 0x3c) = r11;
        r0 = 0x5b1e78;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_2fa058:
    t24 = *G<u32>(r9);
    *G<u32>(fr + 4) = 0x60af14;
    r1 = 0x60af14;
    r0 = t24;
    if ((t24 & 1) == 0) {
        t25 = (u32)sub_321408(0x5b1e78, r1, r2, r3);
        t26 = xr.s0;
        r0 = t25;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t26;
        if (t25 != 0) {
            *G<u32>(fr + 0x10) = 0x60af14;
            *G<u32>(fr + 0) = 0x60af14;
            t27 = (u32)sub_313D0C(0, r1, r2, r3);
            t29 = (u32)sub_31C880(*G<u32>(fr + 0), t27);
            t30 = *G<u32>(fr + 0x10);
            *G<float>(t30 + 0x30) = f16;
            *G<float>(t30 + 0x34) = f16;
            *G<float>(t30 + 0x38) = f16;
            *G<u32>(*G<u32>(fr + 0x10) + 0x3c) = r11;
            r0 = 0x5b1e78;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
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

// 0x2fb70c: machine-generated draft
// not decompiled yet: sub_2DA604
GFUNC(0x2fb70c, u32, sub_2FB70C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    const Frame fr(8);   // 8 bytes of locals
    *G<u32>(fr + 0) = 0;
    t1 = (u32)sub_2DA604(fr + 0);
    return *G<u32>(fr + 0);
}

// 0x2fb728: machine-generated draft
// not decompiled yet: sub_2766AC, sub_27678C, sub_2AF3DC, sub_2E6334, sub_31C1A4
GFUNC(0x2fb728, u32, sub_2FB728, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t4{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_2fb75c{}, cnd_2fb87c{}, cnd_2fb8c0{}, cnd_2fb908{}, cnd_2fb928{}, cnd_2fb938{};
    const Frame fr(72);   // 72 bytes of locals
    r7 = r0;
    r3 = r1;
    r0 = 0;
L_2fb73c:
    t1 = *G<u32>((r7 + ((((r0 << 5) - r0) + (r0 << 6)) << 3)) + 0xed84);
    r1 = t1;
    r4 = (r7 + ((((r0 << 5) - r0) + (r0 << 6)) << 3)) + 0xed80;
    if (t1 != 0) {
        cnd_2fb75c = ((r0 + 1) & 0xff) < 8;
        r0 = (r0 + 1) & 0xff;
        if (cnd_2fb75c) goto L_2fb73c;
    } else {
        if (r0 < 8) goto L_2fb784;
    }
    return 8;
L_2fb784:
    t2 = *G<u8>(r7 + 0xbdac);
    *G<u32>((r7 + (t2 << 2)) + 0xbdc0) = r4;
    *G<u8>(r7 + 0xbdac) = *G<u8>(r7 + 0xbdac) + 1;
    t4 = (u32)sub_27678C(r4, r3, 0);
    *G<u8>(r4 + 0x2f5) = t2;
    t6 = (u32)sub_2E6334(*G<u32>(r4 + 4), 0, 0, 0);
    t7 = *G<u32>(r4 + 0x2f0);
    *G<u8>(r4 + 0x1ac) = 1;
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 0xc) = 0;
    *G<u32>(fr + 0x10) = 0;
    *G<u32>(fr + 0x14) = 0;
    *G<u32>(fr + 0x18) = 0;
    *G<u32>(fr + 0x1c) = 0;
    *G<u16>(t7 + 4) = 8;
    t8 = *G<u8>(r7 + 0xbdac);
    r6 = r7 + 0xbdac;
    r2 = 0;
    r8 = t2;
    r1 = 8;
    r0 = t8 - 1;
    r3 = 0;
    r14 = 0;
    r5 = t7;
    r10 = 1;
    r4 = 0;
    r9 = fr + 0;
    r11 = (((s32)(t8 - 1) > (s32)0) ? (fr + 0x10) : r11);
    if ((s32)(t8 - 1) <= (s32)0) goto L_2fb8e0;
L_2fb820:
    t9 = (u32)sub_2AF3DC(r7, r4);
    t10 = *G<u16>(t9 + 4);
    *G<u16>(r9 + (r4 << 1)) = t10;
    t11 = *G<u16>(t9);
    t12 = *G<u16>(r5);
    r1 = t10;
    r0 = t9;
    r2 = t11;
    r3 = t12;
    r14 = 0;
    if (t12 == t11) {
        *G<u16>(r11 + (r4 << 1)) = *G<u16>(r0 + 6);
        t14 = *G<u16>(r5 + 4);
        r3 = t14;
        r2 = r11 + (r4 << 1);
        if (t14 == 8) {
            if (r1 != 8) {
                *G<u16>(r5 + 4) = r1;
                t15 = *G<u16>(r0 + 6);
                if (t15 == 0) { *G<u16>(r0 + 6) = r10; }
                if (t15 == 0) { *G<u16>(r2) = r10; }
                r1 = t15;
            }
        }
    }
    t16 = *G<u8>(r6);
    cnd_2fb87c = (s32)(t16 - 1) > (s32)((r4 + 1) & 0xff);
    r0 = t16;
    r1 = r4 + 1;
    r2 = t16 - 1;
    r4 = (r4 + 1) & 0xff;
    if (cnd_2fb87c) goto L_2fb820;
    t17 = *G<u16>(r5 + 4);
    r0 = ((t17 != 8) ? 1 : t17);
    if (t17 == 8) goto L_2fb8e0;
L_2fb8a4:
    r1 = 0;
    if ((s32)r2 > (s32)0) {
    L_2fb8b0:
        t18 = *G<u16>(r11 + (r1 << 1));
        r3 = t18;
        if (t18 != r0) {
            cnd_2fb8c0 = (s32)r2 > (s32)((r1 + 1) & 0xff);
            r1 = (r1 + 1) & 0xff;
            if (cnd_2fb8c0) goto L_2fb8b0;
        }
    }
    if (r2 != r1) goto L_2fb938;
    *G<u16>(r5 + 6) = r0;
    goto L_2fb944;
L_2fb8e0:
    t19 = *G<u8>(r6);
    r1 = t19;
    r0 = 0;
    r3 = t19 - 1;
L_2fb8ec:
    r1 = 0;
    if ((s32)r3 > (s32)0) {
    L_2fb8f8:
        t20 = *G<u16>(r9 + (r1 << 1));
        r2 = t20;
        if (t20 != r0) {
            cnd_2fb908 = (s32)r3 > (s32)((r1 + 1) & 0xff);
            r1 = (r1 + 1) & 0xff;
            if (cnd_2fb908) goto L_2fb8f8;
        }
    }
    if (r3 == r1) {
        *G<u16>(r5 + 4) = r0;
        goto L_2fb944;
    }
    cnd_2fb928 = (s32)(r0 + 1) < (s32)8;
    r0 = r0 + 1;
    if (cnd_2fb928) goto L_2fb8ec;
    goto L_2fb944;
L_2fb938:
    cnd_2fb938 = (s32)(r0 + 1) < (s32)9;
    r0 = r0 + 1;
    if (cnd_2fb938) goto L_2fb8a4;
L_2fb944:
    t21 = (u32)sub_2766AC(r7, r8);
    t22 = (u32)sub_31C1A4((r7 + ((((r8 << 3) - r8) + (r8 << 9)) << 2)) + 0x3be8, r5, 0x81c, 0);
    return r8;
}

// 0x2fb980: machine-generated draft
// not decompiled yet: sub_2FC524, sub_309A20, sub_30A1DC
GFUNC(0x2fb980, u32, sub_2FB980, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t18{}, t19{}, t2{}, t21{}, t22{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t32{}, t5{}, t6{}, t8{}, t9{};
    u64 t31{}, t33{};
    bool cnd_2fba54{}, cnd_2fbaf8{};
    const Frame fr(56);   // 56 bytes of locals
    t1 = (u32)sub_2FC524(0);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 0xc) = 0;
    *G<u32>(fr + 0x10) = 0;
    r0 = 0;
    r9 = r1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r7 = t1;
    r11 = 0x4ec440;
    r8 = 0;
    r4 = 0;
    r10 = 1;
    r1 = 0;
L_2fb9c0:
    t2 = *G<u16>(r7 + (r4 << 2));
    r0 = r7 + (r4 << 2);
    r5 = t2;
    if (t2 != 0) {
        t3 = *G<u32>(r11);
        t5 = *G<u32>(*G<u32>(t3 + 0x950));
        if (t5 > r5) { *G<u32>(t3 + 0x958) = r5; }
        if (t5 > r5) { *G<u8>(t3 + 0x960) = r10; }
        t6 = (u32)sub_309A20(t3 + 0x94c, ((t5 <= r5) ? 0xffffffff : r5));
        *G<u32>(t3 + 0x95c) = t6;
        t8 = *G<u32>(r11);
        t9 = *G<u8>(t6 + 0x4c);
        t11 = *G<u32>(*G<u32>(t8 + 0x918));
        if (t11 > t9) { *G<u32>(t8 + 0x920) = t9; }
        if (t11 > t9) { *G<u8>(t8 + 0x928) = r10; }
        t12 = (u32)sub_309A20(t8 + 0x914, ((t11 <= t9) ? 0xffffffff : t9));
        t13 = xr.r1;
        *G<u32>(t8 + 0x924) = t12;
        t14 = *G<u8>(t12 + 0x6e);
        r0 = t14;
        r1 = t13;
        r6 = t8 + 0x914;
        r2 = 0;
        r14 = 0;
        if (t14 <= r9) {
            *G<u16>((fr + 0) + (r8 << 1)) = r5;
            r0 = (fr + 0) + (r8 << 1);
            r8 = r8 + 1;
        }
    }
    cnd_2fba54 = (s32)(r4 + 1) < (s32)5;
    r4 = r4 + 1;
    if (cnd_2fba54) goto L_2fb9c0;
    r4 = 0;
L_2fba64:
    t15 = *G<u16>((r7 + (r4 << 2)) + 0x14);
    r0 = r7 + (r4 << 2);
    r5 = t15;
    if (t15 != 0) {
        t16 = *G<u32>(r11);
        t18 = *G<u32>(*G<u32>(t16 + 0x950));
        if (t18 > r5) { *G<u32>(t16 + 0x958) = r5; }
        if (t18 > r5) { *G<u8>(t16 + 0x960) = r10; }
        t19 = (u32)sub_309A20(t16 + 0x94c, ((t18 <= r5) ? 0xffffffff : r5));
        *G<u32>(t16 + 0x95c) = t19;
        t21 = *G<u32>(r11);
        t22 = *G<u8>(t19 + 0x4c);
        t24 = *G<u32>(*G<u32>(t21 + 0x918));
        if (t24 > t22) { *G<u32>(t21 + 0x920) = t22; }
        if (t24 > t22) { *G<u8>(t21 + 0x928) = r10; }
        t25 = (u32)sub_309A20(t21 + 0x914, ((t24 <= t22) ? 0xffffffff : t22));
        t26 = xr.r1;
        *G<u32>(t21 + 0x924) = t25;
        t27 = *G<u8>(t25 + 0x6e);
        r0 = t27;
        r1 = t26;
        r6 = t21 + 0x914;
        r2 = 0;
        r14 = 0;
        if (t27 <= r9) {
            *G<u16>((fr + 0) + (r8 << 1)) = r5;
            r0 = (fr + 0) + (r8 << 1);
            r8 = r8 + 1;
        }
    }
    cnd_2fbaf8 = (s32)(r4 + 1) < (s32)5;
    r4 = r4 + 1;
    if (cnd_2fbaf8) goto L_2fba64;
    r0 = ((r8 == 0) ? 0 : r0);
    if (r8 != 0) {
        t28 = (u32)sub_30A1DC();
        t29 = *G<u32>(t28);
        t30 = *G<u32>(t28 + 4);
        t31 = (u64)t29 * (u64)0x6c078965;
        t32 = (((t29 * 0x5d588b65) + ((t30 * 0x6c078965) + (u32)(t31 >> 32))) + 0) + ((((u32)t31 + 0x269ec3) < (u32)t31) ? 1 : 0);
        *G<u32>(t28 + 4) = t32;
        *G<u32>(t28) = (u32)t31 + 0x269ec3;
        t33 = (u64)t32 * (u64)r8;
        r0 = *G<u16>((fr + 0) + ((u32)(t33 >> 32) << 1));
        r14 = 0;
        r3 = (t30 * 0x6c078965) + (u32)(t31 >> 32);
        r2 = (u32)t31 + 0x269ec3;
        r12 = t30;
        r1 = fr + 0;
        r5 = 0x269ec3;
        r4 = (u32)t31;
        r6 = (u32)(t31 >> 32);
    }
    return r0;
}

// 0x2fbb68: machine-generated draft
// not decompiled yet: sub_2AF3DC, sub_305300, sub_309A20
GFUNC(0x2fbb68, u32, sub_2FBB68, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t2{}, t3{}, t4{}, t5{}, t6{}, t8{}, t9{};
    bool cnd_2fbc04{};
    t1 = *G<u8>(r0 + 0xbdac);
    r6 = 0;
    r8 = r0 + 0xbdac;
    r7 = r0;
    r4 = 0;
    r9 = (((s32)t1 > (s32)0) ? 0x4ec440 : r9);
    r10 = (((s32)t1 > (s32)0) ? 1 : r10);
    r0 = t1;
    if ((s32)t1 <= (s32)0) goto L_2fbc20;
L_2fbb94:
    t2 = *G<u32>(r7 + 4);
    r0 = t2;
    if (t2 == 3) goto L_2fbc2c;
    t3 = (u32)sub_2AF3DC(r7, r4);
    r1 = 0;
    r0 = t3;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_2fbbac:
    t4 = (u32)(s32)*G<s16>(r0 + 0x5c);
    r1 = t4;
    if ((s32)t4 > (s32)0) {
        t5 = *G<u32>(r9);
        t6 = *G<u16>(r0 + 2);
        t8 = *G<u32>(*G<u32>(t5 + 0x918));
        if (t8 > t6) { *G<u32>(t5 + 0x920) = t6; }
        if (t8 > t6) { *G<u8>(t5 + 0x928) = r10; }
        t9 = (u32)sub_309A20(t5 + 0x914, ((t8 <= t6) ? 0xffffffff : t6));
        t10 = xr.r1;
        *G<u32>(t5 + 0x924) = t9;
        t11 = *G<u8>(t9 + 0x6e);
        r2 = 0;
        r1 = t10;
        r5 = t5 + 0x914;
        r0 = (((t11 > 8) ? 8 : t11) + r6) + 1;
        r14 = 0;
        r6 = ((((t11 > 8) ? 8 : t11) + r6) + 1) & 0xff;
    }
    t12 = *G<u8>(r8);
    cnd_2fbc04 = (s32)t12 > (s32)(r4 + 1);
    r0 = t12;
    r4 = r4 + 1;
    if (cnd_2fbc04) goto L_2fbb94;
    r0 = ((r6 > 0x1a) ? 0 : r0);
    if (r6 > 0x1a) goto L_2fbc28;
L_2fbc20:
    r0 = (0x1a - r6) & 0xff;
L_2fbc28:
    return r0;
L_2fbc2c:
    t13 = (u32)sub_305300(r7, 0, r4);
    t14 = xr.r1;
    r2 = 0;
    r1 = t14;
    r0 = t13;
    r3 = 0;
    r14 = 0;
    goto L_2fbbac;
}

// 0x2fbc4c: machine-generated draft
// not decompiled yet: sub_2F1610
GFUNC(0x2fbc4c, u32, sub_2FBC4C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{}, t4{}, t5{};
    const Frame fr(16);   // 16 bytes of locals
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    t2 = (u32)sub_2F1610(*G<u32>(0x530640), 0x3f, 0, fr + 0);
    t4 = *G<u32>(fr + 0);
    t5 = *G<u32>(fr + 4);
    *G<u32>(r0) = t4;
    *G<u32>(r0 + 4) = t5;
    return t4;
}

// 0x2fbc90: machine-generated draft
// not decompiled yet: sub_2F7B60
GFUNC(0x2fbc90, u32, sub_2FBC90, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    r0 = ((r1 >= 0x5e) ? 0 : r0);
    if (r1 < 0x5e) {
        return sub_2F7B60((r0 + ((r1 + (r1 << 2)) << 2)) + 0xb0);
    }
    return r0;
}

// 0x2fbcb0: machine-generated draft
// not decompiled yet: sub_2FC5B8, sub_2FC8B8, sub_2FC974, sub_2FCA24, sub_2FCA80, sub_309A20, sub_30A1DC, sub_321E1C
GFUNC(0x2fbcb0, u32, sub_2FBCB0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 sv_2fbf7c_r7{}, t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t42{}, t43{}, t44{}, t46{}, t48{}, t5{}, t50{}, t51{}, t52{}, t53{}, t55{}, t56{}, t58{}, t59{}, t60{}, t63{}, t7{}, t8{}, t9{};
    u64 t54{}, t57{};
    float t40{};
    const Frame fr(60, 4);   // 56 bytes of locals, 1 stack arguments
    *G<u32>(fr + 56) = a4;
    *G<u32>(fr + 4) = r0;
    *G<u32>(fr + 8) = r1;
    *G<u32>(fr + 12) = r2;
    *G<u32>(fr + 16) = r3;
    t1 = *G<u32>(fr + 0x38);
    t2 = *G<u32>(0x4ec440);
    t4 = *G<u32>(*G<u32>(t2 + 0xe4));
    if (t4 > r1) { *G<u32>(t2 + 0xec) = r1; }
    if (t4 > r1) { *G<u8>(t2 + 0xf4) = 1; }
    t5 = (u32)sub_309A20(t2 + 0xe0, ((t4 <= r1) ? 0xffffffff : r1));
    *G<u32>(t2 + 0xf0) = t5;
    t7 = *G<u32>(t1);
    t8 = *G<u32>(t1 + 0x14);
    r8 = r3;
    r9 = 1;
    r11 = r2;
    r7 = 0x4ec440;
    r4 = t1;
    r0 = t8;
    r5 = t2 + 0xe0;
    r1 = t7;
    r14 = 0;
    r6 = t5;
    r2 = 0;
    if (t7 == 0) {
        t9 = *G<u32>(r6);
        *G<u32>(r4 + 0x14) = (r0 & 0xfffff9ff) | (0x600 & (t9 << 8));
        t10 = *G<u32>(r6);
        t11 = (((r0 & 0xfffff9ff) | (0x600 & (t9 << 8))) & 0xffff87ff) | (0x7800 & (t10 << 8));
        *G<u32>(r4 + 0x14) = t11;
        r1 = 0x7800 & (t10 << 8);
        r2 = 0x7800;
        r0 = t11;
    }
    t12 = *G<u8>(r6 + 0x32);
    t13 = *G<u32>(r7);
    t14 = ((r9 == ((r0 << 0x15) >> 0x1e)) ? 0 : ((r9 != ((r0 << 0x15) >> 0x1e)) ? 1 : r10));
    t16 = *G<u32>(*G<u32>(t13 + 0x1e0));
    if (t16 > t12) { *G<u32>(t13 + 0x1e8) = t12; }
    if (t16 > t12) { *G<u8>(t13 + 0x1f0) = r9; }
    t17 = (u32)sub_309A20(t13 + 0x1dc, ((t16 <= t12) ? 0xffffffff : t12));
    t18 = xr.r1;
    *G<u32>(t13 + 0x1ec) = t17;
    r0 = t17;
    r1 = t18;
    r10 = t14;
    r7 = t13 + 0x1dc;
    r5 = t12;
    r2 = 0;
    r14 = 0;
    if (t12 != 0) {
        if (r10 == 0) {
            t19 = *G<u32>(r4);
            r0 = t19;
            if (t19 != 0) {
                t20 = (u32)sub_2FCA80(r8, 0x32);
                t21 = xr.r1;
                r1 = t21;
                r0 = t20;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t20 != 0) {
                    t22 = (u32)sub_2FCA24(r8, 0x22);
                    r1 = 0;
                    r0 = t22;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    if (t22 == 0) {
                        t23 = *G<u32>(r4 + 0x14);
                        *G<u32>(r4 + 0x14) = t23 | 0x1000000;
                        r0 = t23 | 0x1000000;
                    }
                    if (r5 == 0x23) goto L_2fbed4;
                }
            }
        }
        *G<u8>(r4 + 4) = r5;
        *G<u16>(r4 + 6) = 0;
        t24 = (u32)(s32)*G<s16>(r8 + 0x5c);
        r0 = t24;
        if ((s32)t24 > (s32)0) {
            if (r5 == 0x5a) {
                t25 = (u32)sub_2FC974(r8);
                t26 = xr.r1;
                r0 = t25;
                r1 = t26;
                r2 = 0;
                r14 = 0;
                if (t25 == 0) goto L_2fbed4;
            }
            t27 = (u32)sub_2FCA80(r11, 0x5a);
            t28 = xr.r1;
            r1 = t28;
            r0 = t27;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t27 != 0) {
                t29 = *G<u32>(r6);
                r1 = t29 << 0x19;
                r0 = 3;
                if (3 == ((t29 << 0x19) >> 0x1c)) {
                    r0 = *G<u32>(r4 + 0x14) | 0x880000;
                    goto L_2fbed0;
                }
            }
            t31 = (u32)sub_2FCA80(r8, 0x17);
            t32 = xr.r1;
            r1 = t32;
            r0 = t31;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t31 == 0) goto L_2fbedc;
            t33 = (u32)sub_2FCA80(r11, 0x1a);
            t34 = xr.r1;
            r1 = t34;
            r0 = t33;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t33 != 0) goto L_2fbedc;
            t35 = *G<u16>(r11 + 2);
            t36 = *G<u16>(r8 + 2);
            t37 = ((t35 != 0xffff) ? 0 : ((t35 == 0xffff) ? 1 : t35)) == ((t36 != 0xffff) ? 0 : ((t36 == 0xffff) ? 1 : 0xffff));
            r1 = ((t35 != 0xffff) ? 0 : ((t35 == 0xffff) ? 1 : t35));
            r0 = ((t36 != 0xffff) ? 0 : ((t36 == 0xffff) ? 1 : 0xffff));
            r2 = t36;
            if (t37 != 0) goto L_2fbedc;
            t38 = *G<u32>(r4 + 0x14);
            r0 = t38;
            r1 = t38 << 0x15;
            if (r9 == ((t38 << 0x15) >> 0x1e)) {
                if ((r0 & 0x7800) == 0) goto L_2fbedc;
                r1 = r0 << 0x11;
                if (r9 == ((r0 << 0x11) >> 0x1c)) goto L_2fbedc;
            }
            r0 = r0 | 0x480000;
        L_2fbed0:
            *G<u32>(r4 + 0x14) = r0;
        }
    }
L_2fbed4:
    return r0;
L_2fbedc:
    t39 = (u32)sub_2FCA24(r8, r5);
    r1 = 0;
    r0 = t39;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t39 != 0) goto L_2fbed4;
    t40 = subf_2FC918(r8, r5);
    t42 = *G<u32>(r6);
    t43 = *G<u32>(0x4e676c);
    t44 = *G<u8>(t43 + 0x5f);
    t46 = (u32)sub_321E1C(*G<u8>((t43 + ((t42 << 0x10) >> 0x1d)) + 0x60) * ((r5 == 0x57) ? 0x64 : (ftou((t40 * 100.0f)) & 0xff)), t44);
    t48 = (u32)sub_2FC8B8(t46);
    r0 = t48;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = u2f(ftou((t40 * 100.0f)));
    f1 = 100.0f;
    if (t48 == 0) goto L_2fbed4;
    *G<u16>(r4 + 6) = *G<u16>(r6 + 0x16);
    t50 = *G<u32>(r6);
    r0 = (t50 << 8) >> 0x1c;
    r1 = t50 << 0xc;
    r7 = (t50 << 0xc) >> 0x1c;
    if (((t50 << 0xc) >> 0x1c) > ((t50 << 8) >> 0x1c)) {
        r1 = r7;
        sv_2fbf7c_r7 = r0;
        r0 = r7;
        r7 = sv_2fbf7c_r7;
    }
    t51 = (u32)sub_30A1DC();
    *G<u32>(fr + 0) = (r0 - r7) + 1;
    t52 = *G<u32>(t51);
    t53 = *G<u32>(t51 + 4);
    t54 = (u64)t52 * (u64)0x6c078965;
    t55 = (((t52 * 0x5d588b65) + ((t53 * 0x6c078965) + (u32)(t54 >> 32))) + 0) + ((((u32)t54 + 0x269ec3) < (u32)t54) ? 1 : 0);
    *G<u32>(t51 + 4) = t55;
    *G<u32>(t51) = (u32)t54 + 0x269ec3;
    t56 = *G<u32>(fr + 0);
    t57 = (u64)t55 * (u64)t56;
    *G<u8>(r4 + 5) = ((u32)(t57 >> 32) + r7) & 0xff;
    r0 = ((u32)(t57 >> 32) + r7) & 0xff;
    r10 = t56;
    r14 = 0x269ec3;
    r2 = (u32)t54 + 0x269ec3;
    r1 = (u32)t57;
    r3 = t53;
    r12 = 0x5d588b65;
    r11 = (u32)(t54 >> 32);
    if (!((r5 != 0xc) || ((((u32)(t57 >> 32) + r7) & 0xff) != 0))) {
        t58 = *G<u32>(r4 + 0x14);
        *G<u32>(r4 + 0x14) = t58 | 0xa0000000;
        t59 = (u32)(s32)*G<s16>(r8 + 0x5c);
        *G<u32>(r4) = t59;
        *G<u16>(r4 + 6) = 0;
        *G<u8>(r4 + 4) = 0;
        *G<u32>(r4 + 0x14) = ((t58 | 0xa0000000) & 0xfffffff8) & 0xe1ffffff;
        r1 = ((t58 | 0xa0000000) & 0xfffffff8) & 0xe1ffffff;
        r0 = 0;
        r2 = t59;
    }
    t60 = *G<u32>(r4);
    r0 = t60;
    if (t60 != 0) goto L_2fbed4;
    *G<u32>(fr + 0) = r9;
    t63 = (u32)sub_2FC5B8(0, (*G<u32>(r6) << 4) >> 0x1c, r8, r4, 0.0f, 0.0f, *G<u32>(fr + 0));
    return t63;
}

// 0x2fc060: machine-generated draft
// not decompiled yet: sub_30A1DC
GFUNC(0x2fc060, u32, sub_2FC060, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{}, r14{};
    u32 t1{}, t11{}, t13{}, t14{}, t15{}, t17{}, t19{}, t2{}, t20{}, t21{}, t23{}, t25{}, t26{}, t27{}, t29{}, t3{}, t31{}, t32{}, t33{}, t35{}, t37{}, t38{}, t39{}, t41{}, t43{}, t44{}, t45{}, t47{}, t49{}, t5{}, t50{}, t51{}, t53{}, t55{}, t56{}, t57{}, t59{}, t7{}, t8{}, t9{};
    u64 t10{}, t12{}, t16{}, t18{}, t22{}, t24{}, t28{}, t30{}, t34{}, t36{}, t4{}, t40{}, t42{}, t46{}, t48{}, t52{}, t54{}, t58{}, t6{}, t60{};
    switch (r0) {
        case 0: goto L_2fc38c;
        case 1: goto L_2fc0ac;
        case 2: goto L_2fc0b4;
        case 3: goto L_2fc0bc;
        case 4: goto L_2fc0c4;
        case 5: goto L_2fc0cc;
        case 6: goto L_2fc114;
        case 7: goto L_2fc15c;
        case 8: goto L_2fc1a4;
        case 9: goto L_2fc1ec;
        case 10: goto L_2fc230;
        case 11: goto L_2fc27c;
        case 12: goto L_2fc2c0;
        case 13: goto L_2fc304;
        case 14: goto L_2fc348;
    }
    goto L_2fc38c;
L_2fc0ac:
    return 2;
L_2fc0b4:
    return 3;
L_2fc0bc:
    return 4;
L_2fc0c4:
    return 8;
L_2fc0cc:
    t1 = (u32)sub_30A1DC();
    t2 = *G<u32>(t1);
    t3 = *G<u32>(t1 + 4);
    t4 = (u64)t2 * (u64)0x6c078965;
    t5 = (((t2 * 0x5d588b65) + ((t3 * 0x6c078965) + (u32)(t4 >> 32))) + 0) + ((((u32)t4 + 0x269ec3) < (u32)t4) ? 1 : 0);
    *G<u32>(t1 + 4) = t5;
    *G<u32>(t1) = (u32)t4 + 0x269ec3;
    t6 = (u64)t5 * (u64)2;
    return ((u32)(t6 >> 32) + 1) & 0xff;
L_2fc114:
    t7 = (u32)sub_30A1DC();
    t8 = *G<u32>(t7);
    t9 = *G<u32>(t7 + 4);
    t10 = (u64)t8 * (u64)0x6c078965;
    t11 = (((t8 * 0x5d588b65) + ((t9 * 0x6c078965) + (u32)(t10 >> 32))) + 0) + ((((u32)t10 + 0x269ec3) < (u32)t10) ? 1 : 0);
    *G<u32>(t7 + 4) = t11;
    *G<u32>(t7) = (u32)t10 + 0x269ec3;
    t12 = (u64)t11 * (u64)3;
    return ((u32)(t12 >> 32) + 1) & 0xff;
L_2fc15c:
    t13 = (u32)sub_30A1DC();
    t14 = *G<u32>(t13);
    t15 = *G<u32>(t13 + 4);
    t16 = (u64)t14 * (u64)0x6c078965;
    t17 = (((t14 * 0x5d588b65) + ((t15 * 0x6c078965) + (u32)(t16 >> 32))) + 0) + ((((u32)t16 + 0x269ec3) < (u32)t16) ? 1 : 0);
    *G<u32>(t13 + 4) = t17;
    *G<u32>(t13) = (u32)t16 + 0x269ec3;
    t18 = (u64)t17 * (u64)4;
    return ((u32)(t18 >> 32) + 1) & 0xff;
L_2fc1a4:
    t19 = (u32)sub_30A1DC();
    t20 = *G<u32>(t19);
    t21 = *G<u32>(t19 + 4);
    t22 = (u64)t20 * (u64)0x6c078965;
    t23 = (((t20 * 0x5d588b65) + ((t21 * 0x6c078965) + (u32)(t22 >> 32))) + 0) + ((((u32)t22 + 0x269ec3) < (u32)t22) ? 1 : 0);
    *G<u32>(t19 + 4) = t23;
    *G<u32>(t19) = (u32)t22 + 0x269ec3;
    t24 = (u64)t23 * (u64)5;
    return ((u32)(t24 >> 32) + 1) & 0xff;
L_2fc1ec:
    t25 = (u32)sub_30A1DC();
    t26 = *G<u32>(t25);
    t27 = *G<u32>(t25 + 4);
    t28 = (u64)t26 * (u64)0x6c078965;
    t29 = (((t26 * 0x5d588b65) + ((t27 * 0x6c078965) + (u32)(t28 >> 32))) + 0) + ((((u32)t28 + 0x269ec3) < (u32)t28) ? 1 : 0);
    *G<u32>(t25 + 4) = t29;
    *G<u32>(t25) = (u32)t28 + 0x269ec3;
    t30 = (u64)t29 * (u64)8;
    r0 = (u32)(t30 >> 32) + 1;
    r14 = 0;
    r12 = (t27 * 0x6c078965) + (u32)(t28 >> 32);
    r2 = t29;
    r4 = t27;
    r1 = (u32)t30;
    r3 = (u32)t28 + 0x269ec3;
    r6 = 0x269ec3;
    r5 = (u32)t28;
    r7 = (u32)(t28 >> 32);
    goto L_2fc274;
L_2fc230:
    t31 = (u32)sub_30A1DC();
    t32 = *G<u32>(t31);
    t33 = *G<u32>(t31 + 4);
    t34 = (u64)t32 * (u64)0x6c078965;
    t35 = (((t32 * 0x5d588b65) + ((t33 * 0x6c078965) + (u32)(t34 >> 32))) + 0) + ((((u32)t34 + 0x269ec3) < (u32)t34) ? 1 : 0);
    *G<u32>(t31 + 4) = t35;
    *G<u32>(t31) = (u32)t34 + 0x269ec3;
    t36 = (u64)t35 * (u64)2;
    r0 = (u32)(t36 >> 32) + 2;
    r14 = 0;
    r3 = (u32)t34 + 0x269ec3;
    r4 = 0x6c078965;
    r2 = t35;
    r12 = 0x5d588b65;
    r6 = 0x269ec3;
    r5 = (u32)t34;
    r7 = (u32)(t34 >> 32);
    r1 = (u32)t36;
L_2fc274:
    return r0 & 0xff;
L_2fc27c:
    t37 = (u32)sub_30A1DC();
    t38 = *G<u32>(t37);
    t39 = *G<u32>(t37 + 4);
    t40 = (u64)t38 * (u64)0x6c078965;
    t41 = (((t38 * 0x5d588b65) + ((t39 * 0x6c078965) + (u32)(t40 >> 32))) + 0) + ((((u32)t40 + 0x269ec3) < (u32)t40) ? 1 : 0);
    *G<u32>(t37 + 4) = t41;
    *G<u32>(t37) = (u32)t40 + 0x269ec3;
    t42 = (u64)t41 * (u64)3;
    r0 = (u32)(t42 >> 32) + 2;
    r14 = 0;
    r12 = (t39 * 0x6c078965) + (u32)(t40 >> 32);
    r3 = (u32)t40 + 0x269ec3;
    r4 = t39;
    r1 = (u32)t42;
    r2 = t41;
    r6 = 0x269ec3;
    r5 = (u32)t40;
    r7 = (u32)(t40 >> 32);
    goto L_2fc274;
L_2fc2c0:
    t43 = (u32)sub_30A1DC();
    t44 = *G<u32>(t43);
    t45 = *G<u32>(t43 + 4);
    t46 = (u64)t44 * (u64)0x6c078965;
    t47 = (((t44 * 0x5d588b65) + ((t45 * 0x6c078965) + (u32)(t46 >> 32))) + 0) + ((((u32)t46 + 0x269ec3) < (u32)t46) ? 1 : 0);
    *G<u32>(t43 + 4) = t47;
    *G<u32>(t43) = (u32)t46 + 0x269ec3;
    t48 = (u64)t47 * (u64)2;
    r0 = (u32)(t48 >> 32) + 3;
    r14 = 0;
    r2 = t47;
    r3 = (u32)t46 + 0x269ec3;
    r4 = t45;
    r1 = (u32)t48;
    r12 = 0x5d588b65;
    r6 = 0x269ec3;
    r5 = (u32)t46;
    r7 = (u32)(t46 >> 32);
    goto L_2fc274;
L_2fc304:
    t49 = (u32)sub_30A1DC();
    t50 = *G<u32>(t49);
    t51 = *G<u32>(t49 + 4);
    t52 = (u64)t50 * (u64)0x6c078965;
    t53 = (((t50 * 0x5d588b65) + ((t51 * 0x6c078965) + (u32)(t52 >> 32))) + 0) + ((((u32)t52 + 0x269ec3) < (u32)t52) ? 1 : 0);
    *G<u32>(t49 + 4) = t53;
    *G<u32>(t49) = (u32)t52 + 0x269ec3;
    t54 = (u64)t53 * (u64)4;
    r0 = (u32)(t54 >> 32) + 3;
    r14 = 0;
    r2 = t53;
    r3 = (u32)t52 + 0x269ec3;
    r12 = t51;
    r1 = (u32)t54;
    r4 = 0x5d588b65;
    r6 = 0x269ec3;
    r5 = (u32)t52;
    r7 = (u32)(t52 >> 32);
    goto L_2fc274;
L_2fc348:
    t55 = (u32)sub_30A1DC();
    t56 = *G<u32>(t55);
    t57 = *G<u32>(t55 + 4);
    t58 = (u64)t56 * (u64)0x6c078965;
    t59 = (((t56 * 0x5d588b65) + ((t57 * 0x6c078965) + (u32)(t58 >> 32))) + 0) + ((((u32)t58 + 0x269ec3) < (u32)t58) ? 1 : 0);
    *G<u32>(t55 + 4) = t59;
    *G<u32>(t55) = (u32)t58 + 0x269ec3;
    t60 = (u64)t59 * (u64)5;
    r0 = (u32)(t60 >> 32) + 4;
    r14 = 0;
    r2 = t59;
    r4 = t56;
    r12 = t57;
    r1 = (u32)t60;
    r3 = (u32)t58 + 0x269ec3;
    r6 = 0x269ec3;
    r5 = (u32)t58;
    r7 = (u32)(t58 >> 32);
    goto L_2fc274;
L_2fc38c:
    return 1;
}

// 0x2fc3a0: machine-generated draft
// not decompiled yet: sub_26F0B4
GFUNC(0x2fc3a0, u32, sub_2FC3A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_26F0B4(*G<u32>(0x530640), 0x40);
}

// 0x2fc3b4: machine-generated draft
// not decompiled yet: sub_2F7DC4
GFUNC(0x2fc3b4, u32, sub_2FC3B4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    t2 = (u32)sub_2F7DC4(0, 0x113, 1);
    return ((t2 != 0) ? 1 : t2);
}

// 0x2fc3e4: machine-generated draft
// not decompiled yet: sub_26CC1C, sub_2F64CC, sub_2FB198, sub_2FCA80, sub_30A05C
GFUNC(0x2fc3e4, u32, sub_2FC3E4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t2{}, t3{}, t4{}, t5{}, t7{}, t8{};
    bool cnd_2fc468{};
    t1 = (u32)sub_2FB198(r0, r1);
    r4 = r0;
    r6 = r1;
    r14 = 0;
    r0 = t1;
    if (t1 == 0) goto L_2fc464;
    t2 = (u32)sub_26CC1C(r0);
    t3 = xr.r1;
    r0 = t2;
    r1 = t3;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t2 != 0) goto L_2fc460;
    t4 = *G<u8>(r4 + 1);
    t5 = *G<u8>(r4);
    r0 = t4;
    r7 = 0x530640;
    r5 = t5;
    if (t4 != 0) {
        t7 = (u32)sub_2F64CC();
        t8 = xr.r1;
        r0 = t7;
        r1 = t8;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = t7;
    }
    r4 = 0;
    if ((s32)r5 <= (s32)0) goto L_2fc474;
L_2fc434:
    t10 = (u32)sub_30A05C(*G<u32>(r7) + 0xba8, r4, 0, 0, f0, f1, 0, 0, f2, f3);
    t11 = (u32)sub_2FCA80(t10, r6);
    t12 = xr.r1;
    r0 = t11;
    r1 = t12;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t11 == 0) goto L_2fc468;
L_2fc460:
    r0 = 1;
L_2fc464:
    return r0;
L_2fc468:
    cnd_2fc468 = (s32)(r4 + 1) < (s32)r5;
    r4 = r4 + 1;
    if (cnd_2fc468) goto L_2fc434;
L_2fc474:
    return 0;
}

// 0x2fc480: machine-generated draft
// not decompiled yet: sub_309A20
GFUNC(0x2fc480, u32, sub_2FC480, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t10{}, t3{}, t4{}, t7{}, t8{}, t9{};
    t1 = *G<u32>(0x4ec440);
    t3 = *G<u32>(*G<u32>(t1 + 0xe4));
    if (t3 > r0) { *G<u32>(t1 + 0xec) = r0; }
    if (t3 > r0) { *G<u8>(t1 + 0xf4) = ((t3 > r0) ? 1 : t3); }
    t4 = (u32)sub_309A20(t1 + 0xe0, ((t3 <= r0) ? 0xffffffff : r0));
    *G<u32>(t1 + 0xf0) = t4;
    t7 = *G<u32>(*G<u32>(0x540948) + 8);
    r1 = t7;
    r4 = t1 + 0xe0;
    r0 = t4;
    r2 = 0;
    r14 = 0;
    if (t7 != 5) {
        if (r1 == 4) goto L_2fc4f4;
        if (r1 == 7) goto L_2fc508;
        goto L_2fc500;
    }
    t8 = *G<u32>(r0);
    r0 = t8 & 0x20000000;
    if ((t8 & 0x20000000) == 0) goto L_2fc504;
    goto L_2fc514;
L_2fc4f4:
    t9 = *G<u32>(r0);
    r0 = t9;
    if ((s32)t9 < (s32)0) goto L_2fc514;
L_2fc500:
    r0 = 0;
L_2fc504:
    return r0;
L_2fc508:
    t10 = *G<u32>(r0);
    r0 = t10 & 0x40000000;
    if ((t10 & 0x40000000) == 0) goto L_2fc504;
L_2fc514:
    return 1;
}

// 0x2fc524: machine-generated draft
// not decompiled yet: sub_307264, sub_309A20
GFUNC(0x2fc524, u32, sub_2FC524, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{};
    u32 t1{}, t11{}, t13{}, t14{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    r4 = 0x4ec440;
    if (r0 != 0) {
        t1 = *G<u32>(r4);
        t2 = *G<u8>(t1 + 0x998);
        if (t2 == 3) { t3 = *G<u32>(t1 + 0x98c); }
        if ((t2 == 3) && (r0 == ((t2 == 3) ? t3 : t2))) { t4 = *G<u32>(t1 + 0x990); }
        t5 = (((t2 == 3) && (r0 == ((t2 == 3) ? t3 : t2))) ? t4 : ((t2 == 3) ? t3 : t2));
        t6 = (((t2 != 3) || (r0 != ((t2 == 3) ? t3 : t2))) ? (t1 + 0x984) : t5);
        if ((t2 != 3) || (r0 != ((t2 == 3) ? t3 : t2))) { t7 = (u32)sub_307264(t6, r0); }
        t8 = (((t2 != 3) || (r0 != ((t2 == 3) ? t3 : t2))) ? t7 : t6) != 0;
        r1 = r0;
        r2 = t1 + 0x984;
        r0 = (((t2 != 3) || (r0 != ((t2 == 3) ? t3 : t2))) ? t7 : t6);
        if (t8 != 0) goto L_2fc574;
    }
    r0 = *G<u32>(*G<u32>(0x530640) + 0x3d4);
L_2fc574:
    t11 = *G<u32>(r4);
    t13 = *G<u32>(*G<u32>(t11 + 0x988));
    if (t13 > r0) { *G<u32>(t11 + 0x990) = r0; }
    if (t13 > r0) { *G<u8>(t11 + 0x998) = ((t13 > r0) ? 1 : t13); }
    t14 = (u32)sub_309A20(t11 + 0x984, ((t13 <= r0) ? 0xffffffff : r0));
    *G<u32>(t11 + 0x994) = t14;
    return t14;
}

// 0x2fc5b8: machine-generated draft
// not decompiled yet: sub_2FB268, sub_2FCA80
GFUNC(0x2fc5b8, u32, sub_2FC5B8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t38{}, t39{}, t4{}, t42{}, t43{}, t45{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(28, 4);   // 24 bytes of locals, 1 stack arguments
    *G<u32>(fr + 24) = a4;
    t1 = *G<u32>(r3);
    t2 = *G<u32>(fr + 0x18);
    r5 = r1;
    r7 = r2;
    r0 = t1;
    r6 = t2;
    r4 = r3;
    if (t1 != 0) {
        t3 = (u32)sub_2FCA80(r2, 9);
        t4 = xr.r1;
        r1 = t4;
        r0 = t3;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t3 != 0) {
            if (r5 == 1) {
                t5 = *G<u32>(r4 + 0x14);
                *G<u32>(r4 + 0x14) = t5 | 0x8000;
                r0 = t5 | 0x8000;
            }
        }
        t6 = (u32)sub_2FCA80(r7, 7);
        t7 = xr.r1;
        r1 = t7;
        r0 = t6;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t6 != 0) {
            if (r5 == 7) {
                t8 = *G<u32>(r4 + 0x14);
                *G<u32>(r4 + 0x14) = t8 | 0x10000;
                r0 = t8 | 0x10000;
            }
        }
        t9 = (u32)sub_2FCA80(r7, 0xb);
        t10 = xr.r1;
        r1 = t10;
        r0 = t9;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t9 != 0) {
            t11 = *G<u32>(r4 + 0x14);
            if (1 == ((t11 << 0x15) >> 0x1e)) { *G<u32>(r4 + 0x14) = ((1 == ((t11 << 0x15) >> 0x1e)) ? (t11 | 0x20000) : t11); }
            r0 = ((1 == ((t11 << 0x15) >> 0x1e)) ? (t11 | 0x20000) : t11);
            r1 = 1;
            r2 = t11 << 0x15;
        }
    }
    t12 = (u32)sub_2FB268(r7);
    r0 = t12;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    switch (t12) {
        case 0: goto L_2fc66c;
        case 1: goto L_2fc6a8;
        case 2: goto L_2fc6d8;
        case 3: goto L_2fc708;
        case 4: goto L_2fc72c;
        case 5: goto L_2fc750;
        case 6: goto L_2fc774;
        case 7: goto L_2fc798;
        case 8: goto L_2fc7bc;
        case 9: goto L_2fc7e0;
        case 10: goto L_2fc804;
        case 11: goto L_2fc81c;
        case 12: goto L_2fc84c;
        case 13: goto L_2fc880;
    }
L_2fc66c:
    return r0;
L_2fc6a8:
    t13 = *G<u32>(r4);
    r0 = t13;
    if (t13 == 0) goto L_2fc66c;
    t14 = *G<u32>(r4 + 0x14);
    r0 = t14;
    if ((t14 & 0x80000000) == 0) goto L_2fc66c;
    t15 = *G<u8>(r4 + 0x1a);
    *G<u32>(r4 + 0x14) = r0 & 0x7fffffff;
    *G<u8>(r4 + 0x1a) = t15 | 2;
    return r0 & 0x7fffffff;
L_2fc6d8:
    t16 = *G<u32>(r4 + 0x14);
    r0 = t16;
    if ((t16 & 0x80000000) != 0) goto L_2fc66c;
    t17 = *G<u32>(r4);
    r0 = t17;
    if (t17 == 0) goto L_2fc66c;
    if (r5 != 1) goto L_2fc66c;
L_2fc6f8:
    t18 = *G<u8>(r4 + 0x1a);
    *G<u8>(r4 + 0x1a) = t18 | 2;
    return t18 | 2;
L_2fc708:
    t19 = *G<u32>(r4 + 0x14);
    r0 = t19;
    if ((t19 & 0x80000000) != 0) goto L_2fc66c;
    t20 = *G<u32>(r4);
    r0 = t20;
    if (t20 == 0) goto L_2fc66c;
    if (r5 != 2) goto L_2fc66c;
    goto L_2fc6f8;
L_2fc72c:
    t21 = *G<u32>(r4 + 0x14);
    r0 = t21;
    if ((t21 & 0x80000000) != 0) goto L_2fc66c;
    t22 = *G<u32>(r4);
    r0 = t22;
    if (t22 == 0) goto L_2fc66c;
    if (r5 != 3) goto L_2fc66c;
    goto L_2fc6f8;
L_2fc750:
    t23 = *G<u32>(r4 + 0x14);
    r0 = t23;
    if ((t23 & 0x80000000) != 0) goto L_2fc66c;
    t24 = *G<u32>(r4);
    r0 = t24;
    if (t24 == 0) goto L_2fc66c;
    if (r5 != 4) goto L_2fc66c;
    goto L_2fc6f8;
L_2fc774:
    t25 = *G<u32>(r4 + 0x14);
    r0 = t25;
    if ((t25 & 0x80000000) != 0) goto L_2fc66c;
    t26 = *G<u32>(r4);
    r0 = t26;
    if (t26 == 0) goto L_2fc66c;
    if (r5 != 5) goto L_2fc66c;
    goto L_2fc6f8;
L_2fc798:
    t27 = *G<u32>(r4 + 0x14);
    r0 = t27;
    if ((t27 & 0x80000000) != 0) goto L_2fc66c;
    t28 = *G<u32>(r4);
    r0 = t28;
    if (t28 == 0) goto L_2fc66c;
    if (r5 != 6) goto L_2fc66c;
    goto L_2fc6f8;
L_2fc7bc:
    t29 = *G<u32>(r4 + 0x14);
    r0 = t29;
    if ((t29 & 0x80000000) != 0) goto L_2fc66c;
    t30 = *G<u32>(r4);
    r0 = t30;
    if (t30 == 0) goto L_2fc66c;
    if (r5 != 7) goto L_2fc66c;
    goto L_2fc6f8;
L_2fc7e0:
    t31 = *G<u32>(r4 + 0x14);
    r0 = t31;
    if ((t31 & 0x80000000) != 0) goto L_2fc66c;
    t32 = *G<u32>(r4);
    r0 = t32;
    if (t32 == 0) goto L_2fc66c;
    if (r5 != 8) goto L_2fc66c;
    goto L_2fc6f8;
L_2fc804:
    t33 = *G<u32>(r4 + 0x14);
    r0 = t33;
    if ((t33 & 0x80000000) != 0) goto L_2fc66c;
    if (r6 != 0) goto L_2fc6f8;
    return r0;
L_2fc81c:
    if (r6 != 0) goto L_2fc66c;
    t34 = *G<u32>(r4 + 0x14);
    r0 = t34;
    if ((t34 & 0x80000000) != 0) goto L_2fc66c;
    t35 = *G<u32>(r4);
    r0 = t35;
    if (t35 == 0) goto L_2fc66c;
    r0 = *G<u8>(*G<u32>(0x4e676c) + 0x139);
    goto L_2fc878;
L_2fc84c:
    if (r6 != 0) goto L_2fc66c;
    t38 = *G<u32>(r4 + 0x14);
    r0 = t38;
    if ((t38 & 0x80000000) != 0) goto L_2fc66c;
    t39 = *G<u32>(r4);
    r0 = t39;
    if (t39 == 0) goto L_2fc66c;
    r0 = *G<u8>(*G<u32>(0x4e676c) + 0x13a);
L_2fc878:
    *G<u8>(r4 + 0x19) = r0;
    return r0;
L_2fc880:
    if (r6 != 0) goto L_2fc66c;
    t42 = *G<u32>(r4 + 0x14);
    r0 = t42;
    if ((t42 & 0x80000000) != 0) goto L_2fc66c;
    t43 = *G<u32>(r4);
    r0 = t43;
    if (t43 == 0) goto L_2fc66c;
    t45 = *G<u8>(*G<u32>(0x4e676c) + 0x13b);
    *G<u8>(r4 + 0x19) = t45;
    return t45;
}

// 0x2fc8b8: machine-generated draft
// not decompiled yet: sub_30A1DC
GFUNC(0x2fc8b8, u32, sub_2FC8B8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t5{}, t7{};
    u64 t4{}, t6{};
    t1 = (u32)sub_30A1DC();
    t2 = *G<u32>(t1);
    t3 = *G<u32>(t1 + 4);
    t4 = (u64)t2 * (u64)0x6c078965;
    t5 = (((t2 * 0x5d588b65) + ((t3 * 0x6c078965) + (u32)(t4 >> 32))) + 0) + ((((u32)t4 + 0x269ec3) < (u32)t4) ? 1 : 0);
    *G<u32>(t1 + 4) = t5;
    *G<u32>(t1) = (u32)t4 + 0x269ec3;
    t6 = (u64)t5 * (u64)0x64;
    t7 = ((r0 < ((u32)(t6 >> 32) + 1)) ? 0 : ((r0 >= ((u32)(t6 >> 32) + 1)) ? 1 : ((u32)(t6 >> 32) + 1)));
    return t7;
}

// 0x2fc918: machine-generated draft
// not decompiled yet: sub_2F6E78
EXTRA_RESULTS(0x2fc918, 2)
GFUNC(0x2fc918, float, sub_2FC918, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{}, t2{};
    t1 = (u32)sub_2F6E78(r0, r1);
    r0 = t1;
    r1 = 0xfffffff7;
    r2 = 9;
    r3 = 0;
    r14 = 0;
    if ((s32)(t1 + 9) >= (s32)0) {
        r1 = (((s32)r0 > (s32)9) ? r2 : r0);
        r0 = (((s32)r0 > (s32)9) ? r2 : r0);
    }
    t2 = *G<u32>(0x4e676c);
    return (xr.r1 = t2, (float)*G<u8>(((((s32)(r1 + 9) >= (s32)0x13) ? 0x12 : (r1 + 9)) + t2) + 0x67) * 0.009999999776482582f);
}

// 0x2fc974: machine-generated draft
// not decompiled yet: sub_309A20
EXTRA_RESULTS(0x2fc974, 2)
GFUNC(0x2fc974, u32, sub_2FC974, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t10{}, t11{}, t2{}, t3{}, t5{}, t6{}, t7{}, t9{};
    bool cnd_2fc98c{}, cnd_2fca0c{};
    t1 = *G<u16>(r0 + 2);
    r6 = r0;
    r1 = t1 - 0xffff;
    r0 = t1;
    if ((t1 - 0xff00) != 0xff) {
        cnd_2fc98c = (r0 - 0xfff0) < 8;
        r0 = r0 - 0xfff0;
        if (!(cnd_2fc98c)) {
            r8 = 0x4ec440;
            r5 = 2;
            r7 = 1;
            r9 = 3;
        L_2fc9ac:
            if (r5 < 8) { t2 = *G<u16>(((r5 < 8) ? (r6 + (r5 << 1)) : r0) + 0xe); }
            t3 = *G<u32>(r8);
            t5 = *G<u32>(*G<u32>(t3 + 0xe4));
            if (t5 > ((r5 < 8) ? t2 : ((r5 >= 8) ? 0 : r1))) { *G<u32>(t3 + 0xec) = ((r5 < 8) ? t2 : ((r5 >= 8) ? 0 : r1)); }
            t6 = ((t5 <= ((r5 < 8) ? t2 : ((r5 >= 8) ? 0 : r1))) ? 0xffffffff : ((r5 < 8) ? t2 : ((r5 >= 8) ? 0 : r1)));
            if (t5 > ((r5 < 8) ? t2 : ((r5 >= 8) ? 0 : r1))) { *G<u8>(t3 + 0xf4) = r7; }
            t7 = (u32)sub_309A20(t3 + 0xe0, t6);
            *G<u32>(t3 + 0xf0) = t7;
            t9 = *G<u32>(t7);
            t10 = (((r7 == ((t9 << 0x1d) >> 0x1e)) || ((t9 & 6) == 0)) ? (t9 << 0x19) : t9);
            t11 = (((r7 == ((t9 << 0x1d) >> 0x1e)) || ((t9 & 6) == 0)) ? (r9 != (t10 >> 0x1c)) : ((r7 != ((t9 << 0x1d) >> 0x1e)) && ((t9 & 6) != 0)));
            r0 = t10;
            r1 = t9 << 0x1d;
            r4 = t3 + 0xe0;
            r2 = 0;
            r14 = 0;
            if (t11 == 0) {
                return (xr.r1 = r1, 1);
            }
            cnd_2fca0c = (s32)(r5 + 1) < (s32)8;
            r5 = r5 + 1;
            if (cnd_2fca0c) goto L_2fc9ac;
        }
    }
    return (xr.r1 = r1, 0);
}

// 0x2fca24: machine-generated draft
// not decompiled yet: sub_2F7B60
GFUNC(0x2fca24, u32, sub_2FCA24, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{};
    r5 = r0;
    r4 = r1;
    if (r1 < 0x5e) {
        if (r4 == 1) {
            t1 = (u32)sub_2F7B60(r5 + 0xd8);
            t2 = (u32)(s32)*G<s16>(r5 + 0xda);
            r0 = t1;
            r1 = t2;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t1 == t2) goto L_2fca70;
        }
        t3 = (u32)sub_2F7B60((r5 + ((r4 + (r4 << 2)) << 2)) + 0xb0);
        t4 = (u32)(s32)*G<s16>((r5 + ((r4 + (r4 << 2)) << 2)) + 0xb2);
        r0 = t3;
        r4 = r5 + ((r4 + (r4 << 2)) << 2);
        r1 = t4;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t3 != t4) goto L_2fca78;
    L_2fca70:
        return 1;
    }
L_2fca78:
    return 0;
}

// 0x2fca80: machine-generated draft
// not decompiled yet: sub_2F7B60, sub_309A20
EXTRA_RESULTS(0x2fca80, 2)
GFUNC(0x2fca80, u32, sub_2FCA80, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t2{}, t3{}, t5{}, t6{}, t8{}, t9{};
    r5 = r0;
    if (r1 < 0x5e) {
        if (r1 == 0x10) goto L_2fcad4;
        t1 = (u32)sub_2F7B60((r5 + ((r1 + (r1 << 2)) << 2)) + 0xb0);
        t2 = *G<u8>((r5 + ((r1 + (r1 << 2)) << 2)) + 0xc3);
        r0 = t1;
        r4 = r5 + ((r1 + (r1 << 2)) << 2);
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r1 = ((t2 == 3) ? 1 : t2);
        if (t2 != 3) {
            r1 = ((r1 == 4) ? 0x64 : ((r1 != 4) ? 0 : r1));
        }
        if (r0 == r1) goto L_2fcb4c;
    L_2fcacc:
        return (xr.r1 = r1, 1);
    L_2fcad4:
        t3 = *G<u32>(0x4ec440);
        t5 = *G<u32>(*G<u32>(t3 + 0x1e0));
        if (t5 > 0x10) { *G<u32>(t3 + 0x1e8) = 0x10; }
        if (t5 > 0x10) { *G<u8>(t3 + 0x1f0) = ((t5 > 0x10) ? 1 : t5); }
        t6 = (u32)sub_309A20(t3 + 0x1dc, ((t5 <= 0x10) ? 0xffffffff : 0x10));
        *G<u32>(t3 + 0x1ec) = t6;
        t8 = *G<u16>(r5 + 2);
        r0 = r5 + 0x1f0;
        r1 = t8;
        r4 = t3 + 0x1dc;
        r2 = t8 - 0xffff;
        r14 = 0;
        r6 = t6;
        if ((t8 - 0xff00) == 0xff) {
            t9 = (u32)sub_2F7B60(r0);
            t10 = (u32)(s32)*G<s16>(r6 + 0xa);
            r0 = t9;
            r1 = t10;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t9 != t10) goto L_2fcacc;
        } else {
            t11 = (u32)sub_2F7B60(r0);
            t12 = (u32)(s32)*G<s16>(r6 + 8);
            r0 = t11;
            r1 = t12;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t11 != t12) goto L_2fcacc;
        }
    }
L_2fcb4c:
    return (xr.r1 = r1, 0);
}

// 0x2fcb58: machine-generated draft
// not decompiled yet: sub_16A48C, sub_16B0A0, sub_1735C8, sub_173630, sub_2F7F20, sub_2FCA80, sub_2FCC80, sub_2FCDA8
GFUNC(0x2fcb58, u32, sub_2FCB58, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t2{}, t3{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_2fcbe0{};
    u32 fl_2fccc0a{}, fl_2fccc0b{}, fl_2fccd0a{}, fl_2fccd0b{};
    t1 = *G<u32>(r1 + 0x14);
    r4 = r1;
    r5 = r2;
    r3 = t1 << 0x15;
    r1 = t1;
    r2 = (t1 << 0x15) >> 0x1e;
    if (!((((t1 << 0x15) >> 0x1e) == 0) || (((t1 << 0x15) >> 0x1e) == 1))) {
        if (r2 == 2) goto L_2fcba8;
        if (r2 != 3) goto L_2fcbf8;
        return sub_16A48C(0, r4, r5, 0, f0, f1, 0, 0, f2, f3);
    }
    return sub_16B0A0(0, r4, r5);
L_2fcba8:
    r0 = (r1 << 0x11) >> 0x1c;
    if (((r1 << 0x11) >> 0x1c) == 0) goto L_2fcbfc;
    if (r0 == 1) goto L_2fcc0c;
    if (r0 == 2) goto L_2fcc1c;
    if (r0 == 3) {
        if ((r1 & 0x80000000) != 0) {
            t2 = (u32)sub_2FCDA8(r5);
            r0 = t2;
            r1 = 0;
            r14 = 0;
            r4 = 0;
        L_2fcbe0:
            t3 = (u32)sub_2FCC80(r5, r4);
            cnd_2fcbe0 = (s32)(r4 + 1) < (s32)0x5e;
            r1 = 0;
            r0 = t3;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r4 = r4 + 1;
            if (cnd_2fcbe0) goto L_2fcbe0;
        }
    }
L_2fcbf8:
    return r0;
L_2fcbfc:
    return sub_173630(r5, *G<u32>(r4), 0, r3);
L_2fcc0c:
    return sub_1735C8(r5, *G<u32>(r4));
L_2fcc1c:
    t6 = *G<u8>(r4 + 4);
    r1 = t6;
    if (t6 != 0) {
        t7 = (u32)sub_2FCC80(r5, r1);
        t8 = *G<u8>(r4 + 4);
        r0 = t8;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t8 != 7) goto L_2fcbf8;
        r0 = r5;
        r1 = 0xc;
    } else {
        t9 = (u32)sub_2FCC80(r5, 0x21);
        t10 = (u32)sub_2FCC80(r5, 0x23);
        t11 = (u32)sub_2FCC80(r5, 0x25);
        r1 = 0x27;
        r0 = r5;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_2fcc80:
    if (r1 >= 0x5e) return r0;
    *G<u8>((r0 + ((r1 + (r1 << 2)) << 2)) + 0xc2) = 0;
    t12 = *G<u8>((r0 + ((r1 + (r1 << 2)) << 2)) + 0xc3);
    r4 = r0;
    r2 = ((t12 == 3) ? 1 : t12);
    r0 = (r0 + ((r1 + (r1 << 2)) << 2)) + 0xb0;
    if (t12 != 3) {
        r2 = ((r2 == 4) ? 0x64 : ((r2 != 4) ? 0 : r2));
    }
    *G<u16>(r0 + 0x10) = r2;
    fl_2fccc0a = r1;
    fl_2fccc0b = 0x23;
    if (r1 != 0x23) {
        if ((s32)fl_2fccc0a > (s32)fl_2fccc0b) goto L_2fcd34;
        fl_2fccd0a = r1;
        fl_2fccd0b = 0x20;
        if (r1 == 0x20) goto L_2fcd84;
        if ((s32)fl_2fccd0a <= (s32)fl_2fccd0b) {
            if (r1 == 1) goto L_2fcd5c;
            if (r1 != 2) goto L_2fcda4;
            t13 = (u32)sub_2FCA80(r4, 1);
            t14 = xr.r1;
            r1 = t14;
            r0 = t13;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t13 == 0) goto L_2fcda4;
            r0 = r4;
            r1 = 1;
            goto L_2fcc80;
        }
        if (r1 == 0x21) goto L_2fcd84;
        if (r1 != 0x22) goto L_2fcda4;
    }
    return sub_2F7F20(r4, 3);
L_2fcd34:
    if ((r1 == 0x24) || (r1 == 0x25)) goto L_2fcd94;
    if ((r1 != 0x26) && (r1 != 0x27)) goto L_2fcda4;
    return sub_2F7F20(r4, 5);
L_2fcd5c:
    t15 = (u32)sub_2FCA80(r4, 2);
    t16 = xr.r1;
    r1 = t16;
    r0 = t15;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t15 == 0) goto L_2fcda4;
    r0 = r4;
    r1 = 2;
    goto L_2fcc80;
L_2fcd84:
    return sub_2F7F20(r4, 2);
L_2fcd94:
    return sub_2F7F20(r4, 4);
L_2fcda4:
    return r0;
}

// 0x2fcc80: machine-generated draft
// not decompiled yet: sub_2F7F20, sub_2FCA80
GFUNC(0x2fcc80, u32, sub_2FCC80, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    u32 fl_2fccc0a{}, fl_2fccc0b{}, fl_2fccd0a{}, fl_2fccd0b{};
L_2fcc80:
    if (r1 >= 0x5e) return r0;
    *G<u8>((r0 + ((r1 + (r1 << 2)) << 2)) + 0xc2) = 0;
    t1 = *G<u8>((r0 + ((r1 + (r1 << 2)) << 2)) + 0xc3);
    r4 = r0;
    r2 = ((t1 == 3) ? 1 : t1);
    r0 = (r0 + ((r1 + (r1 << 2)) << 2)) + 0xb0;
    if (t1 != 3) {
        r2 = ((r2 == 4) ? 0x64 : ((r2 != 4) ? 0 : r2));
    }
    *G<u16>(r0 + 0x10) = r2;
    fl_2fccc0a = r1;
    fl_2fccc0b = 0x23;
    if (r1 != 0x23) {
        if ((s32)fl_2fccc0a > (s32)fl_2fccc0b) goto L_2fcd34;
        fl_2fccd0a = r1;
        fl_2fccd0b = 0x20;
        if (r1 == 0x20) goto L_2fcd84;
        if ((s32)fl_2fccd0a <= (s32)fl_2fccd0b) {
            if (r1 == 1) goto L_2fcd5c;
            if (r1 != 2) goto L_2fcda4;
            t2 = (u32)sub_2FCA80(r4, 1);
            t3 = xr.r1;
            r1 = t3;
            r0 = t2;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t2 == 0) goto L_2fcda4;
            r0 = r4;
            r1 = 1;
            goto L_2fcc80;
        }
        if (r1 == 0x21) goto L_2fcd84;
        if (r1 != 0x22) goto L_2fcda4;
    }
    return sub_2F7F20(r4, 3);
L_2fcd34:
    if ((r1 == 0x24) || (r1 == 0x25)) goto L_2fcd94;
    if ((r1 != 0x26) && (r1 != 0x27)) goto L_2fcda4;
    return sub_2F7F20(r4, 5);
L_2fcd5c:
    t4 = (u32)sub_2FCA80(r4, 2);
    t5 = xr.r1;
    r1 = t5;
    r0 = t4;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t4 == 0) goto L_2fcda4;
    r0 = r4;
    r1 = 2;
    goto L_2fcc80;
L_2fcd84:
    return sub_2F7F20(r4, 2);
L_2fcd94:
    return sub_2F7F20(r4, 4);
L_2fcda4:
    return r0;
}

// 0x2fcda8: machine-generated draft
GFUNC(0x2fcda8, u32, sub_2FCDA8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u16>(r0 + 0x5e) = *G<u16>(r0 + 0x5c);
    *G<u16>(r0 + 0x5c) = *G<u16>(r0 + 0x60);
    return r0;
}

// 0x2fcdbc: machine-generated draft
// not decompiled yet: sub_2BB16C
GFUNC(0x2fcdbc, u32, sub_2FCDBC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    const Frame fr(56, 32);   // 24 bytes of locals, 8 stack arguments
    *G<u32>(fr + 24) = a4;
    *G<u32>(fr + 28) = a5;
    *G<u32>(fr + 32) = a6;
    *G<u32>(fr + 36) = a7;
    *G<u32>(fr + 40) = a8;
    *G<u32>(fr + 44) = a9;
    *G<u32>(fr + 48) = a10;
    *G<u32>(fr + 52) = a11;
    if ((s32)r1 < (s32)0x10) { t1 = *G<u32>(r0 + 4); }
    t2 = *G<u32>(fr + 0x18);
    t3 = *G<u32>(fr + 0x1c);
    t4 = *G<u32>(fr + 0x20);
    t5 = (((s32)r1 < (s32)0x10) ? ((((s32)r1 < (s32)0x10) ? t1 : r0) + (r1 << 5)) : (((s32)r1 < (s32)0x10) ? t1 : r0));
    r8 = r2;
    r0 = t5;
    r4 = t2;
    r5 = t3;
    r6 = t4;
    r7 = r3;
    r2 = fr + 0x18;
    if ((s32)r1 >= (s32)0x10) {
        t6 = *G<u32>(r0);
        if (t6 != 0) { t7 = (u32)sub_2BB16C(t6, ((t6 != 0) ? (r1 - 0x10) : r1)); }
        r0 = ((t6 != 0) ? t7 : t6);
        r1 = ((t6 != 0) ? (r1 - 0x10) : r1);
    }
    *G<u16>(r0 + (r8 << 1)) = (((r7 << 0xc) | (r4 << 8)) | (r5 << 4)) | r6;
    return (((r7 << 0xc) | (r4 << 8)) | (r5 << 4)) | r6;
}

// 0x2fce0c: machine-generated draft
// not decompiled yet: sub_2DA6A4
GFUNC(0x2fce0c, u32, sub_2FCE0C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_2DA6A4(r1);
    return *G<u32>(t1 + 0xc);
}

// 0x2fce20: machine-generated draft
GFUNC(0x2fce20, u32, sub_2FCE20, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t3{}, t4{}, t5{};
    u32 fl_2fcea8a{}, fl_2fcea8b{}, fl_2fcee4a{}, fl_2fcee4b{};
    t1 = *G<u16>(r0);
    r2 = 0;
    r3 = t1;
    if (t1 == 0) goto L_2fce84;
    r3 = *G<u8>(0x4e6460);
    r8 = 0x113;
    r4 = 0x25cf;
    r9 = 0x114;
    r11 = 0x113 | (u32)((s32)0x113 >> 6);
    r10 = 0x115;
    r6 = 0x119;
    r7 = 0x11c;
    r12 = 1;
    r5 = (0x113 | (u32)((s32)0x113 >> 6)) | (u32)((s32)0x25cf >> 0xa);
L_2fce60:
    t3 = *G<u16>(r0);
    r14 = t3;
    if (t3 == 1) goto L_2fce8c;
    if (r1 != 0) { *G<u16>(r1) = r14; }
    r2 = r2 + 1;
    r1 = ((r1 != 0) ? (r1 + 2) : r1);
L_2fce78:
    t4 = *G<u16>(r0 + 2);
    r14 = t4;
    r0 = r0 + 2;
    if (t4 != 0) goto L_2fce60;
L_2fce84:
    return r2;
L_2fce8c:
    t5 = *G<u16>(r0 + 2);
    r14 = t5 - 0x112;
    if ((t5 - 0x100) == 0x12) {
        r2 = ((r1 == 0) ? (r2 + 5) : r2);
        if (r1 != 0) {
            *G<u16>(r1) = r12;
            if (r3 == 6) { *G<u16>(r1 + 2) = r6; }
            fl_2fcea8a = r3;
            fl_2fcea8b = 6;
            r1 = r1 + 2;
            r2 = r2 + 1;
            if (r3 != 6) {
                if ((s32)fl_2fcea8a <= (s32)fl_2fcea8b) {
                    switch (r3) {
                        case 0: goto L_2fcf2c;
                        case 1: goto L_2fcf34;
                        case 2: goto L_2fcf3c;
                        case 3: goto L_2fcf44;
                        case 4: goto L_2fcf4c;
                        case 5: goto L_2fcf54;
                    }
                    goto L_2fcf5c;
                }
                if (r3 == 0x1e) { *G<u16>(r1) = r7; }
                fl_2fcee4a = r3;
                fl_2fcee4b = 0x1e;
                if (r3 == 0x1e) goto L_2fcf5c;
                if ((s32)fl_2fcee4a <= (s32)fl_2fcee4b) {
                    r14 = ((r3 == 7) ? 0x11a : r14);
                    if (r3 == 7) goto L_2fcf58;
                    r14 = ((r3 == 0x1d) ? 0x11b : r14);
                    if (r3 == 0x1d) goto L_2fcf58;
                    goto L_2fcf5c;
                }
                r14 = ((r3 == 0x1f) ? 0x11d : r14);
                if (r3 == 0x1f) goto L_2fcf58;
                r14 = ((r3 == 0x20) ? 0x11e : r14);
                if (r3 == 0x20) goto L_2fcf58;
                goto L_2fcf5c;
            L_2fcf2c:
                *G<u16>(r1) = r8;
                goto L_2fcf5c;
            L_2fcf34:
                *G<u16>(r1) = r9;
                goto L_2fcf5c;
            L_2fcf3c:
                *G<u16>(r1) = r10;
                goto L_2fcf5c;
            L_2fcf44:
                r14 = 0x116;
                goto L_2fcf58;
            L_2fcf4c:
                *G<u16>(r1) = r11;
                goto L_2fcf5c;
            L_2fcf54:
                r14 = 0x118;
            L_2fcf58:
                *G<u16>(r1) = r14;
            }
        L_2fcf5c:
            *G<u16>(r1 + 2) = r4;
            *G<u16>(r1 + 4) = r12;
            *G<u16>(r1 + 6) = r5;
            r1 = r1 + 8;
            r2 = r2 + 3;
        }
    }
    r0 = r0 + 2;
    r2 = r2 + 1;
    goto L_2fce78;
}

// 0x2fcf9c: machine-generated draft
GFUNC(0x2fcf9c, u32, sub_2FCF9C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t6{};
    *G<u32>(r1) = *G<u32>(r0 + 0x42);
    *G<u32>(r1 + 4) = *G<u32>(r0 + 0x46);
    *G<u32>(r1 + 8) = *G<u32>(r0 + 0x4a);
    *G<u32>(r1 + 0xc) = *G<u32>(r0 + 0x4e);
    *G<u32>(r1 + 0x10) = *G<u32>(r0 + 0x52);
    t6 = *G<u32>(r0 + 0x56);
    *G<u32>(r1 + 0x14) = t6;
    *G<u16>(r1 + 0x18) = 0;
    return t6;
}

// 0x2fcfd8: machine-generated draft
// not decompiled yet: sub_40CF60, sub_40CFA4
GFUNC(0x2fcfd8, u32, sub_2FCFD8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t2{}, t4{}, t6{};
    bool cnd_2fd038{};
    t1 = *G<u32>(r0 + 0xc);
    if ((r2 + 1) == 0) { t2 = *G<u32>(r0 + 0x10); }
    r5 = r0;
    r6 = (((r2 + 1) == 0) ? t2 : r2);
    r7 = r1;
    r4 = 0;
    r0 = t1;
    if (t1 > 0) {
    L_2fd000:
        t4 = (u32)sub_40CF60(*G<u32>(r5 + 4) + (r4 << 2), r7, r6);
        r0 = t4;
        r2 = 0;
        r1 = r7;
        r3 = 0;
        r14 = 0;
        if (t4 != 0) {
            return sub_40CFA4(*G<u32>(r5 + 4) + (r4 << 2), r7);
        }
        t6 = *G<u32>(r5 + 0xc);
        cnd_2fd038 = t6 > (r4 + 1);
        r0 = t6;
        r4 = r4 + 1;
        if (cnd_2fd038) goto L_2fd000;
    }
    return 0;
}

// 0x2fd050: machine-generated draft
// not decompiled yet: sub_2F0D24, sub_2FCE0C, sub_2FDF24, sub_2FDFAC, sub_303FB4
GFUNC(0x2fd050, u32, sub_2FD050, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{}, r14{};
    float f16{};
    u32 t10{}, t12{}, t13{}, t14{}, t16{}, t17{}, t18{}, t19{}, t2{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool fc_2fd0f4_ge{};
    u32 fl_2fd148a{}, fl_2fd148b{};
    const Frame fr(56);   // 56 bytes of locals
    t2 = (u32)sub_2FCE0C(0, r0);
    *G<u32>(fr + 0) = 0;
    t4 = (u32)sub_2FDFAC(0, ((t2 == 0) ? 0x140 : r0), r1, fr + 0);
    t5 = xr.r1;
    t6 = *G<u32>(fr + 0);
    fc_2fd0f4_ge = (s32)t6 >= (s32)0;
    r5 = r1;
    r4 = ((t2 == 0) ? 0x140 : r0);
    r7 = t6;
    r6 = r2;
    r14 = 0;
    r3 = 0;
    f16 = 0.20000000298023224f;
    r1 = t5;
    r0 = t4;
    r2 = 0;
    if ((s32)t6 > (s32)0) {
        t7 = (u32)sub_2FDF24(1, 0, 0, 0, 0.0f, f1);
        *G<u32>(fr + 0xc) = 0;
        *G<u32>(fr + 8) = r7;
        *G<u32>(fr + 0x10) = 0;
        *G<u32>(fr + 0x14) = 0;
        r4 = 0;
        r6 = 0x1ac;
        r5 = fr + 0x10;
        r0 = 0x1ac;
        r1 = fr + 8;
        r2 = 0;
        r3 = 0;
        r12 = 0;
        r14 = 0;
        f0 = f16;
    } else {
        if (!fc_2fd0f4_ge) {
            t8 = (u32)sub_2FDF24(1, 0, 0, 0, 0.0f, f1);
            *G<u32>(fr + 0x10) = 0;
            *G<u32>(fr + 0x14) = 0;
            *G<u32>(fr + 8) = 0 - r7;
            *G<u32>(fr + 0xc) = 0;
            t9 = (u32)sub_2F0D24(0x1ae, fr + 8, 0, 0, f16, 0.0f, 0, 0, 0.0f, 0.0f);
            r5 = 0;
            r8 = 0x1ae;
            r6 = fr + 0x10;
            r4 = 0 - r7;
            r0 = t9;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            goto L_2fd22c;
        }
        fl_2fd148a = r5;
        fl_2fd148b = 1;
        if (r5 == 1) goto L_2fd19c;
        if ((s32)fl_2fd148a <= (s32)fl_2fd148b) goto L_2fd1f0;
        if (r6 != 0) { t10 = (u32)sub_303FB4(((r6 != 0) ? 0x23 : r0), 0, 0, 0, 0.0f, f1, 0, 0, f2, f3); }
        t12 = (u32)sub_2FDF24(1, 0, 0, 0, 0.0f, f1);
        *G<u32>(fr + 0x10) = 0;
        *G<u32>(fr + 0x14) = 0;
        *G<u32>(fr + 8) = r4;
        *G<u32>(fr + 0xc) = r5;
        r0 = 0x1a9;
        r1 = fr + 8;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = f16;
        r7 = 0x1a9;
        r6 = fr + 0x10;
    }
    t13 = (u32)sub_2F0D24(r0, r1, r2, 0, f0, f1, 0, 0, f2, f3);
    r0 = t13;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_2fd22c;
L_2fd19c:
    if (r6 != 0) { t14 = (u32)sub_303FB4(((r6 != 0) ? 0x23 : r0), 0, 0, 0, 0.0f, f1, 0, 0, f2, f3); }
    t16 = (u32)sub_2FDF24(1, 0, 0, 0, 0.0f, f1);
    *G<u32>(fr + 0x10) = 0;
    *G<u32>(fr + 0x14) = 0;
    *G<u32>(fr + 8) = r4;
    *G<u32>(fr + 0xc) = 0;
    t17 = (u32)sub_2F0D24(0x1a8, fr + 8, 0, 0, f16, 0.0f, 0, 0, 0.0f, 0.0f);
    r0 = t17;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = 0;
    r6 = fr + 0x10;
    r7 = 0;
    goto L_2fd22c;
L_2fd1f0:
    t18 = (u32)sub_2FDF24(1, 0, 0, 0, 0.0f, f1);
    *G<u32>(fr + 0x10) = 0;
    *G<u32>(fr + 0x14) = 0;
    *G<u32>(fr + 8) = r4;
    *G<u32>(fr + 0xc) = 0;
    t19 = (u32)sub_2F0D24(0x1ad, fr + 8, 0, 0, f16, 0.0f, 0, 0, 0.0f, 0.0f);
    r5 = 0;
    r7 = 0x1ad;
    r6 = fr + 0x10;
    r0 = t19;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_2fd22c:
    return 1;
}

// 0x2fd250: machine-generated draft
GFUNC(0x2fd250, u32, sub_2FD250, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    t1 = *G<u8>(r0 + 0xb);
    t2 = ((t1 != 0) ? (((t1 != 0) ? (t1 - 1) : r0) & 0xff) : ((t1 != 0) ? (t1 - 1) : r0));
    if (t1 == 0) { t3 = *G<u8>(t2 + 0x5e); }
    return ((t1 == 0) ? t3 : t2);
}

// 0x2fd268: machine-generated draft
GFUNC(0x2fd268, u32, sub_2FD268, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u8>(r0 + 0xa);
    if (t1 == 0) { t2 = *G<u8>(r0 + 0x5d); }
    return ((t1 != 0) ? t1 : ((t1 == 0) ? t2 : r0));
}

// 0x2fd27c: machine-generated draft
// not decompiled yet: sub_1E15A8, sub_2C29D8, sub_2C2DAC
GFUNC(0x2fd27c, u32, sub_2FD27C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t5{}, t6{};
    const Frame fr(16);   // 16 bytes of locals
    *G<u32>(fr + 0) = r0;
    *G<u32>(fr + 4) = r1;
    t1 = (u32)sub_2C2DAC(fr + 4);
    if (t1 == 0) { *G<u32>(r0) = ((t1 == 0) ? 0xffffffff : t1); }
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = ((t1 == 0) ? 0xffffffff : t1);
    if (t1 != 0) {
        *G<u32>(r4) = *G<u32>(fr + 4);
        *G<u8>(r4 + 4) = 1;
        *G<u8>(r4 + 5) = *G<u8>(0x52ef98);
        *G<u8>(r4 + 6) = *G<u8>(0x52ef99);
        t5 = (u32)sub_2C29D8(r4 + 8, r4, 0, 0, f0, f1, 0, 0, f2, f3);
        t6 = (u32)sub_1E15A8(r4 + 8);
        r1 = 0;
        r0 = t6;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x2fd2e8: machine-generated draft
// not decompiled yet: sub_31CE30
GFUNC(0x2fd2e8, u32, sub_2FD2E8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_31CE30(r0);
    return r0;
}

// 0x2fd2fc: machine-generated draft
GFUNC(0x2fd2fc, u32, sub_2FD2FC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0) = *G<u8>(0x4e4da0);
    *G<u8>(r0 + 1) = *G<u8>(0x4e4da1);
    *G<u8>(r0 + 2) = *G<u8>(0x4e4da2);
    *G<u8>(r0 + 3) = *G<u8>(0x4e4da3);
    *G<u8>(r0 + 4) = *G<u8>(0x4e4da4);
    *G<u8>(r0 + 5) = *G<u8>(0x4e4da5);
    return r0;
}

// 0x2fd338: machine-generated draft
// not decompiled yet: sub_2F0D24, sub_2FDF24
GFUNC(0x2fd338, u32, sub_2FD338, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t2{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = (u32)sub_2FDF24(0, 0, 0, 0, 0.0f, f1);
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 0xc) = 0;
    *G<u32>(fr + 0) = r1;
    *G<u32>(fr + 4) = r2;
    t2 = (u32)sub_2F0D24(r0, fr + 0, r3, 0, f0, 0.0f, 0, 0, 0.0f, 0.0f);
    return t2;
}

// 0x2fd394: machine-generated draft
// not decompiled yet: sub_309A20
GFUNC(0x2fd394, u32, sub_2FD394, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t3{}, t4{}, t6{}, t7{}, t9{};
    bool cnd_2fd3e8{}, cnd_2fd498{}, cnd_2fd4bc{};
    const Frame fr(64);   // 64 bytes of locals
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 0xc) = 0;
    *G<u32>(fr + 0x10) = 0;
    *G<u32>(fr + 0x14) = 0;
    *G<u32>(fr + 0x18) = 0;
    r7 = r0;
    r8 = 0x48fec0;
    r9 = 0x4ec440;
    r5 = r1;
    r4 = 0;
    r10 = 1;
    r0 = 0;
L_2fd3d4:
    t1 = *G<u8>(r8 + (r4 << 1));
    t2 = *G<u8>((r8 + (r4 << 1)) + 1);
    r0 = t2;
    r1 = t1;
    if (t1 != t2) {
        t3 = *G<u8>((r7 + r4) + 0x78);
        cnd_2fd3e8 = (s32)(r1 + t3) > (s32)r0;
        r2 = t3;
        r1 = r1 + t3;
        if (!(cnd_2fd3e8)) {
            t4 = *G<u32>(r9);
            t6 = *G<u32>(*G<u32>(t4 + 0x1fc));
            if (t6 > r1) { *G<u32>(t4 + 0x204) = r1; }
            if (t6 > r1) { *G<u8>(t4 + 0x20c) = r10; }
            t7 = (u32)sub_309A20(t4 + 0x1f8, ((t6 <= r1) ? 0xffffffff : r1));
            *G<u32>(t4 + 0x208) = t7;
            t9 = *G<u32>(fr + 0);
            t10 = (u32)(s32)*G<s8>(t7);
            *G<u32>(fr + 0) = t9 + t10;
            t11 = *G<u32>(fr + 4);
            t12 = (u32)(s32)*G<s8>(t7 + 1);
            *G<u32>(fr + 4) = t11 + t12;
            t13 = *G<u32>(fr + 8);
            t14 = (u32)(s32)*G<s8>(t7 + 2);
            *G<u32>(fr + 8) = t13 + t14;
            t15 = *G<u32>(fr + 0xc);
            t16 = (u32)(s32)*G<s8>(t7 + 3);
            *G<u32>(fr + 0xc) = t15 + t16;
            t17 = *G<u32>(fr + 0x10);
            t18 = (u32)(s32)*G<s8>(t7 + 4);
            *G<u32>(fr + 0x10) = t17 + t18;
            t19 = *G<u32>(fr + 0x14);
            t20 = (u32)(s32)*G<s8>(t7 + 5);
            *G<u32>(fr + 0x14) = t19 + t20;
            t21 = *G<u32>(fr + 0x18);
            t22 = (u32)(s32)*G<s8>(t7 + 6);
            *G<u32>(fr + 0x18) = t22 + t21;
            r0 = t22 + t21;
            r6 = t4 + 0x1f8;
            r1 = t21;
            r2 = t20;
            r14 = 0;
        }
    }
    cnd_2fd498 = (s32)(r4 + 1) < (s32)8;
    r4 = r4 + 1;
    if (cnd_2fd498) goto L_2fd3d4;
    r1 = 0xfffe7960;
    r6 = 0;
    r3 = fr + 0;
    r2 = r5;
    r0 = 0;
    r12 = 7;
L_2fd4bc:
    t23 = *G<u32>(r3);
    if (r5 != 0) { *G<u32>(r2) = t23; }
    cnd_2fd4bc = r12 != 1;
    r4 = t23;
    r3 = r3 + 4;
    r6 = (((s32)t23 > (s32)r1) ? r0 : r6);
    r12 = r12 - 1;
    r2 = r2 + 4;
    r1 = (((s32)t23 > (s32)r1) ? t23 : r1);
    r0 = r0 + 1;
    if (cnd_2fd4bc) goto L_2fd4bc;
    return r6 & 0xff;
}

// 0x2fd500: machine-generated draft
// not decompiled yet: sub_17D0DC, sub_17D2A0, sub_1C8B04, sub_2CEB80, sub_2CEBC0, sub_2CECEC, sub_2CED88, sub_2CF270, sub_2CF2D8, sub_2CF330, sub_30A1DC, sub_31F940, sub_320130, sub_322B4C, sub_40C3B0, sub_40C3C4
GFUNC(0x2fd500, u32, sub_2FD500, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t100{}, t101{}, t102{}, t103{}, t104{}, t105{}, t107{}, t108{}, t109{}, t110{}, t111{}, t112{}, t114{}, t117{}, t118{}, t119{}, t12{}, t121{}, t122{}, t123{}, t124{}, t125{}, t127{}, t129{}, t130{}, t131{}, t133{}, t134{}, t135{}, t136{}, t137{}, t138{}, t14{}, t140{}, t143{}, t144{}, t146{}, t148{}, t149{}, t151{}, t17{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t3{}, t30{}, t31{}, t32{}, t33{}, t35{}, t36{}, t38{}, t39{}, t4{}, t41{}, t42{}, t43{}, t45{}, t47{}, t49{}, t5{}, t50{}, t51{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t69{}, t7{}, t70{}, t71{}, t72{}, t73{}, t74{}, t75{}, t76{}, t77{}, t79{}, t8{}, t81{}, t82{}, t83{}, t85{}, t87{}, t88{}, t89{}, t90{}, t91{}, t92{}, t95{}, t96{}, t97{}, t98{}, t99{};
    u64 t113{}, t116{}, t126{}, t128{}, t78{}, t80{};
    bool cnd_2fd884{}, cnd_2fd898{}, cnd_2fd8ac{}, cnd_2fd8ec{}, cnd_2fd9ec{}, cnd_2fdb00{}, cnd_2fdb14{}, cnd_2fdb28{}, cnd_2fdc24{}, cnd_2fdca0{}, fc_2fdc00_ne{};
    const Frame fr(544);   // 544 bytes of locals
    *G<u32>(fr + 496) = r0;
    *G<u32>(fr + 500) = r1;
    *G<u32>(fr + 504) = r2;
    *G<u32>(fr + 0x17c) = 0xffffffff;
    t1 = (u32)sub_320130(fr + 8);
    t2 = *G<u32>(fr + 8);
    t3 = *G<u32>(fr + 0xc);
    *G<u32>(fr + 0) = t2;
    *G<u32>(fr + 4) = t3;
    t4 = (u32)sub_2CF330(fr + 0);
    *G<u32>(fr + 0x1a4) = t4;
    t5 = (u32)sub_2CF2D8(fr + 0);
    *G<u32>(fr + 0x1a8) = t5;
    t6 = (u32)sub_2CF270(fr + 0);
    *G<u32>(fr + 0x1ac) = t6;
    *G<u32>(fr + 0x180) = 0;
    t7 = *G<u8>(r1 + 4);
    r0 = t7;
    r8 = r1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r1 = 0;
    switch (t7) {
        case 0: goto L_2fd5a8;
        case 1: goto L_2fd598;
        case 2: goto L_2fd598;
        case 3: goto L_2fd5a8;
        case 4: goto L_2fd5a8;
        case 5: goto L_2fd598;
        case 6: goto L_2fd598;
        case 7: goto L_2fd598;
        case 8: goto L_2fd598;
        case 9: goto L_2fd598;
        case 10: goto L_2fd5a0;
        case 11: goto L_2fd598;
    }
    goto L_2fd5a8;
L_2fd598:
    r0 = 1;
    goto L_2fd5ac;
L_2fd5a0:
    r0 = 2;
    goto L_2fd5ac;
L_2fd5a8:
    r0 = 0;
L_2fd5ac:
    *G<u32>(fr + 0x178) = r0;
    *G<u32>(fr + 0x1e8) = 0;
    *G<u32>(fr + 0x190) = 0xffffffff;
    r9 = 0xffffffff;
    r0 = 0;
L_2fd5c0:
    t8 = *G<u32>(fr + 0x178);
    r0 = t8;
    if (t8 != 0) {
        if (r0 == 1) goto L_2fd5f8;
        if (r0 != 2) goto L_2fd980;
        goto L_2fd610;
    }
    t10 = *G<u32>(*G<u32>(0x4ec440) + 0x9a4);
    r0 = t10;
    if (t10 != 0) goto L_2fd624;
    goto L_2fd6b4;
L_2fd5f8:
    t12 = *G<u32>(*G<u32>(0x4ec440) + 0x9c0);
    r0 = t12;
    if (t12 != 0) goto L_2fd624;
    goto L_2fd6b4;
L_2fd610:
    t14 = *G<u32>(*G<u32>(0x4ec440) + 0x9dc);
    r0 = t14;
    if (t14 == 0) goto L_2fd6b4;
L_2fd624:
    r11 = *G<u32>(r0);
L_2fd628:
    *G<u32>(fr + 0x188) = 0;
    r0 = 0;
    r10 = (((s32)r11 > (s32)0) ? (fr + 0x174) : r10);
    if ((s32)r11 <= (s32)0) goto L_2fd980;
L_2fd63c:
    *G<u32>(fr + 0x1c) = fr + 0x1c0;
    *G<u32>(fr + 0x18) = fr + 0x1e4;
    *G<u32>(fr + 0x14) = fr + 0x1b0;
    *G<u32>(fr + 0x10) = fr + 0x18c;
    *G<u32>(fr + 4) = fr + 0x19c;
    *G<u32>(fr + 0) = r10;
    *G<u32>(fr + 8) = fr + 0x1e0;
    *G<u32>(fr + 0xc) = fr + 0x1a0;
    t17 = *G<u32>(fr + 0x188);
    t19 = (u32)sub_1C8B04(0, t17, *G<u32>(fr + 0x178), fr + 0x184, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t20 = *G<u32>(fr + 0x1e8);
    r0 = t20;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r5 = fr + 0x19c;
    r4 = fr + 0x1e0;
    r14 = 0;
    if (t20 == 0) goto L_2fd6bc;
    t21 = *G<u32>(fr + 0x184);
    t22 = *G<u8>(fr + 0x174);
    t23 = *G<u8>(fr + 0x18c);
    r0 = (t21 | t22) | t23;
    r1 = t22;
    r2 = t23;
    if (((t21 | t22) | t23) == 0) goto L_2fd6bc;
    goto L_2fd96c;
L_2fd6b4:
    r11 = 0;
    goto L_2fd628;
L_2fd6bc:
    t24 = *G<u8>(r8 + 4);
    t25 = *G<u8>(fr + 0x19c);
    r0 = t24;
    r3 = t25;
    if (t24 == t25) {
        t26 = *G<u8>(fr + 0x1e0);
        t27 = *G<u8>(r8 + 6);
        r0 = t26;
        r1 = t27;
        if (t26 != 0xff) {
            if (r1 != r0) {
                if (r0 != 0xc8) goto L_2fd96c;
                if ((r1 != 0) && (r1 != 1)) goto L_2fd96c;
            }
        }
        t28 = *G<u8>(fr + 0x174);
        t30 = (u32)sub_40C3C4(*G<u32>(0x530640) + 0x44, r3, t28, r3);
        r4 = 0x530640;
        r2 = t28;
        r1 = 0;
        r0 = t30;
        r3 = 0;
        r14 = 0;
        if (t30 == 0) {
            t31 = *G<u8>(fr + 0x1a0);
            r0 = t31;
            if (t31 != 0) {
                t32 = *G<u32>(fr + 0x178);
                r0 = t32;
                if (t32 == 0) {
                    t33 = *G<u32>(fr + 0x188);
                    t35 = (u32)sub_40C3B0(*G<u32>(r4) + 0x44, (u32)(u16)t33);
                    r0 = t35;
                    r1 = (u32)(u16)t33;
                    r14 = 0;
                    if (t35 != 0) goto L_2fd96c;
                }
            }
            t36 = *G<u8>(fr + 0x18c);
            *G<u32>(fr + 0) = fr + 0x1a4;
            t38 = (u32)sub_2CED88(0, r8, t36, fr + 0x1b0, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
            r4 = fr + 0x1a4;
            r2 = 0;
            r0 = t38;
            r3 = 0;
            r1 = 0;
            r14 = 0;
            if (t38 != 0) {
                t39 = *G<u8>(fr + 0x1e4);
                *G<u32>(fr + 0) = r4;
                t41 = (u32)sub_2CED88(0, r8, t39, fr + 0x1c0, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
                r2 = 0;
                r0 = t41;
                r3 = 0;
                r1 = 0;
                r14 = 0;
                if (t41 != 0) {
                    *G<u32>(fr + 0x1d4) = 0;
                    t42 = *G<u32>(fr + 0x184);
                    t43 = *G<u32>(fr + 0x17c);
                    if ((s32)t42 > (s32)t43) { *G<u32>(fr + 0x1d4) = (((s32)t42 > (s32)t43) ? 1 : t42); }
                    r0 = (((s32)t42 > (s32)t43) ? 1 : t42);
                    r1 = t43;
                    if ((s32)t42 >= (s32)t43) {
                        *G<u32>(fr + 0) = fr + 0xc;
                        *G<u32>(fr + 4) = 0;
                        t45 = *G<u32>(fr + 0x188);
                        t47 = (u32)sub_2CEBC0(0, t45, *G<u32>(fr + 0x178), fr + 8, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
                        *G<u32>(fr + 0x1c) = *G<u32>(fr + 0x1f0);
                        t49 = *G<u16>(fr + 8);
                        t50 = *G<u16>(fr + 0xc);
                        t51 = *G<u8>(r8 + 4);
                        r1 = 0;
                        r0 = t51;
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                        r7 = 0;
                        r6 = t49;
                        r5 = (t50 - t49) + 1;
                        switch (t51) {
                            case 0: goto L_2fd84c;
                            case 1: goto L_2fd83c;
                            case 2: goto L_2fd83c;
                            case 3: goto L_2fd84c;
                            case 4: goto L_2fd84c;
                            case 5: goto L_2fd83c;
                            case 6: goto L_2fd83c;
                            case 7: goto L_2fd83c;
                            case 8: goto L_2fd83c;
                            case 9: goto L_2fd83c;
                            case 10: goto L_2fd844;
                            case 11: goto L_2fd83c;
                        }
                        goto L_2fd84c;
                    L_2fd83c:
                        r2 = 1;
                        goto L_2fd850;
                    L_2fd844:
                        r2 = 2;
                        goto L_2fd850;
                    L_2fd84c:
                        r2 = 0;
                    L_2fd850:
                        *G<u32>(fr + 0x1d0) = r2;
                        r4 = 0;
                        if ((s32)r5 > (s32)0) {
                        L_2fd860:
                            t54 = (u32)sub_2CECEC(0, (u32)(u16)(r6 + r4), *G<u32>(fr + 0x1d0));
                            if (t54 != 0) { t55 = *G<u8>(t54 + 4); }
                            r0 = t54;
                            r2 = 0;
                            r1 = t55;
                            r3 = 0;
                            r14 = 0;
                            if (!((t54 == 0) || (t55 == 0))) {
                                t56 = *G<u8>(r0 + 6);
                                if (t56 != 0xff) { t57 = *G<u8>(r8 + 7); }
                                cnd_2fd884 = (t56 != 0xff) && (((t56 != 0xff) ? t57 : r2) != t56);
                                r1 = t56;
                                r2 = ((t56 != 0xff) ? t57 : r2);
                                if (!(cnd_2fd884)) {
                                    t58 = *G<u8>(r0 + 7);
                                    if (t58 != 0xff) { t59 = *G<u8>(r8 + 8); }
                                    cnd_2fd898 = (t58 != 0xff) && (((t58 != 0xff) ? t59 : r2) != t58);
                                    r1 = t58;
                                    r2 = ((t58 != 0xff) ? t59 : r2);
                                    if (!(cnd_2fd898)) {
                                        t60 = *G<u8>(r0 + 8);
                                        if (t60 != 0xff) { t61 = *G<u8>(r8 + 9); }
                                        cnd_2fd8ac = (t60 != 0xff) && (t60 != ((t60 != 0xff) ? t61 : r2));
                                        r1 = t60;
                                        r2 = ((t60 != 0xff) ? t61 : r2);
                                        if (!(cnd_2fd8ac)) {
                                            t62 = *G<u8>(r0 + 5);
                                            t63 = *G<u8>(r8 + 6);
                                            r0 = t62;
                                            r1 = t63;
                                            if (!((t62 == 0xff) || (t63 == t62))) {
                                                if (r0 != 0xc8) goto L_2fd8ec;
                                                if ((r1 != 0) && (r1 != 1)) goto L_2fd8ec;
                                            }
                                            r7 = r7 + 1;
                                        }
                                    }
                                }
                            }
                        L_2fd8ec:
                            cnd_2fd8ec = (s32)(r4 + 1) < (s32)r5;
                            r4 = r4 + 1;
                            if (cnd_2fd8ec) goto L_2fd860;
                            if ((s32)r7 > (s32)0) {
                                t64 = *G<u32>(fr + 0x1d4);
                                r0 = t64;
                                if (t64 != 0) {
                                    t65 = *G<u32>(fr + 0x184);
                                    *G<u32>(fr + 0x180) = 0;
                                    *G<u32>(fr + 0x17c) = t65;
                                    r1 = t65;
                                    r0 = 0;
                                } else {
                                    t66 = *G<u32>(fr + 0x180);
                                    t67 = *G<u32>(fr + 0x184);
                                    *G<u32>(fr + 0x17c) = t67;
                                    r2 = t66;
                                    r1 = t67;
                                    r0 = 0;
                                    if ((s32)t66 > (s32)0) {
                                        r0 = *G<u16>(((fr + 0x20) + (r2 << 2)) - 2);
                                    }
                                }
                                t69 = *G<u32>(fr + 0x188);
                                t70 = *G<u32>(fr + 0x180);
                                t71 = *G<u32>(fr + 0x180);
                                *G<u32>(fr + 0x180) = t71 + 1;
                                *G<u16>((fr + 0x20) + (t70 << 2)) = t69;
                                *G<u16>(((fr + 0x20) + (t70 << 2)) + 2) = r0 + r7;
                                r1 = t71 + 1;
                                r3 = t69;
                                r2 = r0 + r7;
                                r0 = (fr + 0x20) + (t70 << 2);
                            }
                        }
                    }
                }
            }
        }
    }
L_2fd96c:
    t72 = *G<u32>(fr + 0x188);
    *G<u32>(fr + 0x188) = t72 + 1;
    r0 = t72 + 1;
    if ((s32)r11 > (s32)(t72 + 1)) goto L_2fd63c;
L_2fd980:
    t73 = *G<u32>(fr + 0x180);
    r0 = t73;
    if ((s32)t73 > (s32)0) {
        t74 = *G<u16>(((fr + 0x20) + (r0 << 2)) - 2);
        t75 = (u32)sub_30A1DC();
        t76 = *G<u32>(t75);
        t77 = *G<u32>(t75 + 4);
        t78 = (u64)t76 * (u64)0x6c078965;
        t79 = (((t76 * 0x5d588b65) + ((t77 * 0x6c078965) + (u32)(t78 >> 32))) + 0) + ((((u32)t78 + 0x269ec3) < (u32)t78) ? 1 : 0);
        *G<u32>(t75 + 4) = t79;
        *G<u32>(t75) = (u32)t78 + 0x269ec3;
        t80 = (u64)t79 * (u64)t74;
        r9 = fr + 0x20;
        r0 = 0;
        r10 = 0;
        r7 = t74;
        r14 = 0;
        r2 = (u32)t78 + 0x269ec3;
        r1 = (u32)(t80 >> 32);
        r3 = t77;
        r12 = 0x5d588b65;
        r6 = 0x269ec3;
        r4 = (u32)t78;
        r5 = (u32)(t78 >> 32);
    L_2fd9d4:
        t81 = *G<u16>((r9 + (r0 << 2)) + 2);
        r2 = t81;
        if ((s32)t81 > (s32)r1) {
            r10 = r0;
        } else {
            t82 = *G<u32>(fr + 0x180);
            cnd_2fd9ec = (s32)t82 > (s32)(r0 + 1);
            r2 = t82;
            r0 = r0 + 1;
            if (cnd_2fd9ec) goto L_2fd9d4;
        }
        *G<u32>(fr + 0x1d0) = r10;
    L_2fda00:
        t83 = *G<u16>((fr + 0x20) + (r10 << 2));
        *G<u32>(fr + 0) = fr + 8;
        *G<u32>(fr + 0x190) = t83;
        *G<u32>(fr + 4) = fr + 0x174;
        t85 = *G<u32>(fr + 0x190);
        t87 = (u32)sub_2CEBC0(0, t85, *G<u32>(fr + 0x178), fr + 0xc, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        t88 = *G<u16>(fr + 8);
        t89 = *G<u16>(fr + 0xc);
        t90 = *G<u32>(fr + 0x1f0);
        *G<u32>(fr + 0x17c) = 0xffffffff;
        *G<u32>(fr + 0x1d4) = t90;
        *G<u32>(fr + 0x188) = 0x3e8;
        r2 = 0;
        r1 = t90;
        r0 = 0x3e8;
        r3 = 0;
        r14 = 0;
        r7 = t89;
        r6 = (t88 - t89) + 1;
        r9 = (((s32)((t88 - t89) + 1) <= (s32)0) ? 0xffffffff : r9);
        if ((s32)((t88 - t89) + 1) > (s32)0) {
            *G<u32>(fr + 0x14) = 0;
            t91 = (u32)sub_31F940(r6 << 2, 0, 0, r3);
            *G<u32>(fr + 4) = t91;
            t92 = *G<u8>(r8 + 4);
            r0 = t91;
            r1 = t92;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            switch (t92) {
                case 0: goto L_2fdacc;
                case 1: goto L_2fdabc;
                case 2: goto L_2fdabc;
                case 3: goto L_2fdacc;
                case 4: goto L_2fdacc;
                case 5: goto L_2fdabc;
                case 6: goto L_2fdabc;
                case 7: goto L_2fdabc;
                case 8: goto L_2fdabc;
                case 9: goto L_2fdabc;
                case 10: goto L_2fdac4;
                case 11: goto L_2fdabc;
            }
            goto L_2fdacc;
        L_2fdabc:
            r2 = 1;
            goto L_2fdad0;
        L_2fdac4:
            r2 = 2;
            goto L_2fdad0;
        L_2fdacc:
            r2 = 0;
        L_2fdad0:
            *G<u32>(fr + 0x1d8) = r2;
            r4 = 0;
        L_2fdad8:
            t95 = (u32)sub_2CECEC(0, (u32)(u16)(r7 + r4), *G<u32>(fr + 0x1d8));
            if (t95 != 0) { t96 = *G<u8>(t95 + 4); }
            r1 = 0;
            r3 = 0;
            r9 = (u32)(u16)(r7 + r4);
            r0 = ((t95 != 0) ? t96 : t95);
            r2 = 0;
            r14 = 0;
            r5 = t95;
            if (!((t95 == 0) || (((t95 != 0) ? t96 : t95) == 0))) {
                t97 = *G<u8>(r5 + 6);
                if (t97 != 0xff) { t98 = *G<u8>(r8 + 7); }
                cnd_2fdb00 = (t97 != 0xff) && (((t97 != 0xff) ? t98 : r1) != t97);
                r0 = t97;
                r1 = ((t97 != 0xff) ? t98 : r1);
                if (!(cnd_2fdb00)) {
                    t99 = *G<u8>(r5 + 7);
                    if (t99 != 0xff) { t100 = *G<u8>(r8 + 8); }
                    cnd_2fdb14 = (t99 != 0xff) && (((t99 != 0xff) ? t100 : r1) != t99);
                    r0 = t99;
                    r1 = ((t99 != 0xff) ? t100 : r1);
                    if (!(cnd_2fdb14)) {
                        t101 = *G<u8>(r5 + 8);
                        if (t101 != 0xff) { t102 = *G<u8>(r8 + 9); }
                        cnd_2fdb28 = (t101 != 0xff) && (t101 != ((t101 != 0xff) ? t102 : r1));
                        r0 = t101;
                        r1 = ((t101 != 0xff) ? t102 : r1);
                        if (!(cnd_2fdb28)) {
                            t103 = *G<u8>(r5 + 5);
                            t104 = *G<u8>(r8 + 6);
                            r0 = t103;
                            r1 = t104;
                            if (!((t103 == 0xff) || (t104 == t103))) {
                                if (r0 != 0xc8) goto L_2fdc24;
                                if ((r1 != 0) && (r1 != 1)) goto L_2fdc24;
                            }
                            t105 = *G<u8>(r8 + 4);
                            t107 = (u32)sub_2CEB80(*G<u32>(0x530640) + 0x44, t105, r9);
                            t108 = *G<u32>(fr + 0x188);
                            if ((s32)t107 < (s32)t108) { *G<u32>(fr + 0x188) = t107; }
                            if ((s32)t107 < (s32)t108) { *G<u32>(fr + 0x14) = (((s32)t107 < (s32)t108) ? 0 : t108); }
                            r0 = t107;
                            r1 = (((s32)t107 < (s32)t108) ? 0 : t108);
                            r2 = r9;
                            r3 = 0;
                            r14 = 0;
                            if ((s32)t107 <= (s32)t108) {
                                t109 = *G<u8>(r5 + 9);
                                r0 = t109;
                                if (t109 != 0) {
                                    t110 = (u32)sub_30A1DC();
                                    *G<u32>(fr + 0x1dc) = r0;
                                    t111 = *G<u32>(t110);
                                    t112 = *G<u32>(t110 + 4);
                                    t113 = (u64)t111 * (u64)0x6c078965;
                                    t114 = (((t111 * 0x5d588b65) + ((t112 * 0x6c078965) + (u32)(t113 >> 32))) + 0) + ((((u32)t113 + 0x269ec3) < (u32)t113) ? 1 : 0);
                                    *G<u32>(t110 + 4) = t114;
                                    *G<u32>(t110) = (u32)t113 + 0x269ec3;
                                    t116 = (u64)t114 * (u64)*G<u32>(fr + 0x1dc);
                                    r5 = (u32)t113;
                                    r0 = (u32)(t116 >> 32);
                                    r14 = 0x269ec3;
                                    r2 = (u32)t113 + 0x269ec3;
                                    r1 = (u32)t116;
                                    r3 = t112;
                                    r12 = 0x5d588b65;
                                    r11 = (u32)(t113 >> 32);
                                }
                                t117 = *G<u32>(fr + 0x17c);
                                fc_2fdc00_ne = r0 != t117;
                                r1 = t117;
                                if ((s32)r0 > (s32)t117) {
                                    *G<u32>(fr + 0x17c) = r0;
                                    t118 = *G<u32>(fr + 4);
                                    *G<u32>(t118) = r9;
                                    r0 = t118;
                                    r1 = 1;
                                } else {
                                    if (fc_2fdc00_ne) goto L_2fdc24;
                                    *G<u32>(fr + 0x17c) = r0;
                                    t119 = *G<u32>(fr + 4);
                                    *G<u32>(t119 + (*G<u32>(fr + 0x14) << 2)) = r9;
                                    t121 = *G<u32>(fr + 0x14);
                                    r0 = t119;
                                    r1 = t121 + 1;
                                }
                                *G<u32>(fr + 0x14) = r1;
                            }
                        }
                    }
                }
            }
        L_2fdc24:
            cnd_2fdc24 = (s32)r6 > (s32)(r4 + 1);
            r4 = r4 + 1;
            if (cnd_2fdc24) goto L_2fdad8;
            t122 = *G<u32>(fr + 0x14);
            r0 = t122;
            r9 = 0xffffffff;
            if ((s32)t122 > (s32)0) {
                t123 = (u32)sub_30A1DC();
                t124 = *G<u32>(t123);
                t125 = *G<u32>(t123 + 4);
                t126 = (u64)t124 * (u64)0x6c078965;
                t127 = (((t124 * 0x5d588b65) + ((t125 * 0x6c078965) + (u32)(t126 >> 32))) + 0) + (((0x269ec3 + (u32)t126) < 0x269ec3) ? 1 : 0);
                *G<u32>(t123) = 0x269ec3 + (u32)t126;
                *G<u32>(t123 + 4) = t127;
                t128 = (u64)t127 * (u64)r0;
                t129 = *G<u32>(fr + 4);
                t130 = *G<u32>(t129 + ((u32)(t128 >> 32) << 2));
                t131 = (u32)sub_322B4C(t129, 0, 0, t127);
                r7 = r0;
                r14 = 0;
                r2 = 0;
                r5 = t125;
                r1 = 0;
                r3 = 0;
                r4 = (u32)t126;
                r6 = (u32)(t126 >> 32);
                r9 = t130;
                r0 = t131;
                if ((s32)t130 >= (s32)0) goto L_2fdcfc;
            } else {
                t133 = (u32)sub_322B4C(*G<u32>(fr + 4), 0, 0, r3);
                r0 = t133;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
        }
        t134 = *G<u32>(fr + 0x180);
        t135 = *G<u32>(fr + 0x1d0);
        cnd_2fdca0 = (((r10 + 1) == t134) ? 0 : (r10 + 1)) != t135;
        r0 = t135;
        r10 = (((r10 + 1) == t134) ? 0 : (r10 + 1));
        if (cnd_2fdca0) goto L_2fda00;
        if ((s32)r9 >= (s32)0) goto L_2fdcfc;
        *G<u32>(fr + 0x180) = 0;
        *G<u32>(fr + 0x17c) = 0xffffffff;
        r0 = 0xffffffff;
    }
    t136 = *G<u32>(fr + 0x1e8);
    *G<u32>(fr + 0x1e8) = t136 + 1;
    r0 = t136 + 1;
    if ((s32)(t136 + 1) < (s32)2) goto L_2fd5c0;
    if ((s32)r9 < (s32)0) {
        *G<u32>(fr + 0x190) = 0;
        r0 = 0;
        r9 = 0;
    }
L_2fdcfc:
    t137 = *G<u32>(fr + 0x178);
    r0 = t137;
    if (t137 == 0) {
        t138 = *G<u32>(fr + 0x190);
        t140 = (u32)sub_17D2A0(*G<u32>(0x530640) + 0x44, (u32)(u16)t138);
        r0 = t140;
        r1 = (u32)(u16)t138;
        r2 = 0;
        r14 = 0;
    }
    t143 = (u32)sub_2CECEC(0, r9, *G<u32>(fr + 0x178));
    r0 = t143;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    if (t143 != 0) {
        t144 = *G<u32>(fr + 0x1f8);
        *G<u16>(t144 + 2) = *G<u16>(r0);
        t146 = *G<u16>(r0 + 2);
        *G<u16>(*G<u32>(fr + 0x1f8)) = t146;
        t148 = *G<u8>(r8 + 4);
        t149 = *G<u8>(fr + 0x174);
        t151 = (u32)sub_17D0DC(*G<u32>(0x530640) + 0x44, t148, (u32)(u16)r9, t149);
        r1 = 0;
        r2 = 0;
        r0 = t151;
        r3 = 0;
        r14 = 0;
    }
    return 1;
}

// 0x2fdd90: machine-generated draft
// not decompiled yet: sub_2FD268
GFUNC(0x2fdd90, u32, sub_2FDD90, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t7{};
    *G<u8>(r0 + 4) = r2;
    t1 = (u32)sub_2FD268(r1);
    *G<u8>(r0 + 5) = t1;
    *G<u8>(r0 + 6) = *G<u8>(r1 + 0x5c);
    *G<u8>(r0 + 7) = ((u32)*G<u8>(r1 + 0x5a) << 0x1b) >> 0x1e;
    *G<u8>(r0 + 8) = *G<u8>(r1 + 0x5a) >> 5;
    *G<u8>(r0 + 9) = *G<u8>(r1 + 3);
    *G<u8>(r0 + 0xa) = *G<u8>(r1 + 0x5a) & 7;
    t7 = *G<u8>(r1 + 0x34);
    *G<u8>(r0 + 0xb) = t7;
    return t7;
}

// 0x2fddf0: machine-generated draft
// not decompiled yet: sub_2F0D24
GFUNC(0x2fddf0, u32, sub_2FDDF0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    const Frame fr(24);   // 24 bytes of locals
    *G<u32>(fr + 0) = r1;
    *G<u32>(fr + 4) = r2;
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 0xc) = 0;
    t1 = (u32)sub_2F0D24(r0, fr + 0, r3, 0, f0, f1, 0, 0, f2, f3);
    return t1;
}

// 0x2fde20: machine-generated draft
// not decompiled yet: sub_2F5220, sub_30949C, sub_309588, sub_3095D4, sub_320DD4, sub_40CD80
GFUNC(0x2fde20, u32, sub_2FDE20, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{}, r14{};
    float f16{};
    u32 t1{}, t11{}, t13{}, t2{}, t3{}, t4{}, t5{}, t7{}, t9{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u32>(0x538f00);
    r4 = r3;
    r6 = 0x538f00;
    f16 = f0;
    r12 = t1;
    r3 = r2;
    if (t1 != 0) {
        *G<u32>(fr + 8) = 0;
        *G<u32>(fr + 0) = 0;
        *G<u32>(fr + 4) = 0;
        t2 = (u32)sub_3095D4(r12, r0, r1, r3, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t3 = xr.r1;
        t4 = *G<u32>(r6);
        t5 = (u32)(s32)*G<s8>(t4 + 0x39a);
        r5 = t5;
        r2 = 0;
        r1 = t3;
        r0 = t4;
        r3 = 0;
        r14 = 0;
        r7 = 0x5408e8;
    L_2fde78:
        t7 = (u32)sub_309588(*G<u32>(r6));
        r0 = t7;
        r14 = 0;
        if (t7 != 0) {
            t9 = (u32)sub_320DD4(*G<u32>(r7));
            r0 = t9;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            goto L_2fde78;
        }
        if (r4 != 0) {
            r4 = ((r5 != 0) ? 0x4e64a0 : r4);
            if (r5 != 0) {
            L_2fdeb4:
                t11 = (u32)sub_40CD80(*G<u32>(r4));
                r0 = t11;
                r14 = 0;
                if (t11 != 0) {
                    t13 = (u32)sub_320DD4(*G<u32>(r7));
                    r0 = t13;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    goto L_2fdeb4;
                }
            }
            return sub_2F5220(0, 0, 0, 0, f16);
        }
        return sub_30949C(*G<u32>(r6), 1, 0, 0, f0, f1, 0, 0, f2, f3);
    }
    return r0;
}

// 0x2fdf24: machine-generated draft
// not decompiled yet: sub_30985C
GFUNC(0x2fdf24, u32, sub_2FDF24, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r14{};
    u32 t1{}, t3{}, t4{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = *G<u32>(0x538f00);
    r4 = 0x538f00;
    r2 = r0;
    r0 = t1;
    if (t1 == 0) {
        r0 = *G<u32>(0x540a10);
        r1 = 0;
        if (r2 == 0) goto L_2fdf80;
        if (r2 == 1) {
            *G<u32>(fr + 0) = r1;
            *G<u32>(fr + 4) = r1;
            t3 = (u32)sub_30985C(r0, 9, 0, 0, 0.0f, f1, *G<u32>(fr + 0), *G<u32>(fr + 4));
            *G<u32>(r4) = t3;
            r3 = 0;
            r2 = 0;
            r1 = 0;
            r0 = t3;
            r14 = 0;
        }
    }
    return r0;
L_2fdf80:
    *G<u32>(fr + 0) = r1;
    *G<u32>(fr + 4) = r1;
    t4 = (u32)sub_30985C(r0, 8, 0, 0, 0.0f, f1, *G<u32>(fr + 0), *G<u32>(fr + 4));
    *G<u32>(r4) = t4;
    return t4;
}

// 0x2fdfac: machine-generated draft
// not decompiled yet: sub_26EEA0, sub_26F0B4, sub_2DA5CC, sub_2DA604, sub_2DA62C, sub_2DA6A4, sub_30A1DC, sub_3FB1FC
EXTRA_RESULTS(0x2fdfac, 2)
GFUNC(0x2fdfac, u32, sub_2FDFAC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 sv_2fe048_r4{}, t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t17{}, t19{}, t2{}, t20{}, t22{}, t23{}, t24{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t33{}, t34{}, t4{}, t6{}, t7{}, t8{}, t9{};
    u64 t16{}, t18{};
    bool fc_2fe0dc_ge{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = (u32)sub_2DA6A4(r1);
    t2 = xr.r1;
    t3 = *G<u8>(t1 + 0x2c);
    r6 = r1;
    r4 = r2;
    r7 = r3;
    r0 = t3 & 0xf;
    r14 = 0;
    r5 = t1;
    r8 = 0;
    r1 = t2;
    r2 = 0;
    if ((t3 & 0xf) != 2) {
        fc_2fe0dc_ge = (s32)r4 >= (s32)0;
        if ((s32)r4 <= (s32)0) goto L_2fe0dc;
        t4 = (u32)sub_2DA6A4(r6);
        t6 = *G<u8>(t4 + 0x2f);
        *G<u8>(fr + 0) = r8;
        t7 = (u32)sub_2DA62C(r6, fr + 0, 1);
        t8 = xr.r1;
        t9 = *G<u8>(fr + 0);
        t10 = (((s32)((((s32)t6 <= (s32)0) ? 0x63 : t6) - t9) < (s32)0) ? 0 : ((((s32)t6 <= (s32)0) ? 0x63 : t6) - t9));
        r0 = t10 & 0xff;
        r1 = t8;
        r2 = 0;
        r14 = 0;
        r5 = (((s32)t6 <= (s32)0) ? 0x63 : t6);
        r3 = 0;
        r4 = (((s32)r4 > (s32)(t10 & 0xff)) ? (t10 & 0xff) : r4);
        goto L_2fe138;
    }
    if ((s32)r4 >= (s32)0) {
        t11 = *G<u32>(r5 + 4);
        t12 = *G<u32>(r5);
        r0 = t11;
        r4 = t12;
        if (t11 < t12) {
            r1 = r4;
            sv_2fe048_r4 = r0;
            r0 = r4;
            r4 = sv_2fe048_r4;
        }
        t13 = (u32)sub_30A1DC();
        t14 = *G<u32>(t13);
        t15 = *G<u32>(t13 + 4);
        t16 = (u64)t14 * (u64)0x6c078965;
        t17 = (((t14 * 0x5d588b65) + ((t15 * 0x6c078965) + (u32)(t16 >> 32))) + 0) + ((((u32)t16 + 0x269ec3) < (u32)t16) ? 1 : 0);
        *G<u32>(t13 + 4) = t17;
        *G<u32>(t13) = (u32)t16 + 0x269ec3;
        t18 = (u64)t17 * (u64)((r0 - r4) + 1);
        t19 = *G<u32>(r5 + 8);
        *G<u32>(fr + 0) = r8;
        t20 = (u32)sub_2DA604(fr + 0);
        t22 = *G<u32>(fr + 0) + (((t19 & 1) != 0) ? (0 - (r4 + (u32)(t18 >> 32))) : (r4 + (u32)(t18 >> 32)));
        *G<u32>(fr + 4) = (((s32)t22 < (s32)0) ? 0 : t22);
        t23 = (u32)sub_2DA5CC(fr + 4);
        t24 = xr.r1;
        if (r7 != 0) { *G<u32>(r7) = (((t19 & 1) != 0) ? (0 - (r4 + (u32)(t18 >> 32))) : (r4 + (u32)(t18 >> 32))); }
        r6 = (r0 - r4) + 1;
        r14 = 0;
        r1 = t24;
        r2 = 0;
        r3 = 0;
        r9 = 0x269ec3;
        r10 = (u32)t16;
        r11 = (u32)(t16 >> 32);
        r0 = t23;
        r4 = (((t19 & 1) != 0) ? (0 - (r4 + (u32)(t18 >> 32))) : (r4 + (u32)(t18 >> 32)));
    }
    return (xr.r1 = r1, r0);
L_2fe0dc:
    if (!fc_2fe0dc_ge) {
        t26 = (u32)sub_26F0B4(*G<u32>(0x530640), 0x89);
        t27 = xr.r1;
        t28 = ((t26 != 0) ? (((t26 != 0) ? (t26 + 0x100) : t26) + 0x2e) : ((t26 != 0) ? (t26 + 0x100) : t26));
        r5 = 0x530640;
        r1 = t27;
        r0 = t28;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t28 == r6) {
            t29 = (u32)sub_2DA62C(r6, fr + 0, 1);
            t30 = xr.r1;
            t31 = *G<u8>(fr + 0);
            r2 = 0;
            r1 = t30;
            r0 = t31 + r4;
            r3 = 0;
            r14 = 0;
            if ((s32)(t31 + r4) <= (s32)0) {
                t33 = (u32)sub_26EEA0(*G<u32>(r5), 0x89, 0);
                t34 = xr.r1;
                r0 = t33;
                r2 = 0;
                r1 = t34;
                r3 = 0;
                r14 = 0;
            }
        }
    }
L_2fe138:
    return sub_3FB1FC(r6, r4);
}

// 0x2fe15c: machine-generated draft
// not decompiled yet: sub_26F0B4
GFUNC(0x2fe15c, u32, sub_2FE15C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t2{}, t3{}, t5{}, t7{};
    t2 = (u32)sub_26F0B4(*G<u32>(0x530640), 0x2b);
    t3 = xr.r1;
    r4 = 0x530640;
    r1 = t3;
    r0 = (u32)(u16)(((s32)t2 >= (s32)0xbc) ? 0xffffffff : t2);
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((u32)(u16)(((s32)t2 >= (s32)0xbc) ? 0xffffffff : t2) < 8) {
        t5 = *G<u32>(*G<u32>(r4) + 0xd0c);
        r2 = t5;
        r0 = (8 + (((r0 << 4) - r0) << 3)) + t5;
        r1 = 8;
    } else {
        t7 = *G<u32>(*G<u32>(r4) + 0xd0c);
        r1 = t7;
        r3 = r0 + (r0 << 1);
        r2 = 0x58;
        r0 = (0x58 + (((r0 << 5) - (r0 + (r0 << 1))) << 2)) + t7;
    }
    return *G<u8>(r0 + 0x34);
}

// 0x2fe1c8: machine-generated draft
// not decompiled yet: sub_1F9C50, sub_2FF2D8, sub_3014AC, sub_30E688, sub_320C24, sub_323270
GFUNC(0x2fe1c8, u32, sub_2FE1C8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t11{}, t12{}, t13{}, t14{}, t15{}, t18{}, t2{}, t21{}, t3{}, t4{}, t5{}, t8{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = (u32)sub_1F9C50(fr + 8);
    t2 = (u32)sub_320C24(0x14, 0, 0, r3);
    t3 = xr.r1;
    r5 = r0;
    r6 = r1;
    r2 = 0;
    r14 = 0;
    r3 = 0;
    r4 = ((t2 == 0) ? 0 : r4);
    r0 = t2;
    r1 = t3;
    if (t2 != 0) {
        t4 = (u32)sub_323270(r0);
        r1 = 0;
        r2 = 0;
        r14 = 0;
        r0 = t4;
        r4 = t4;
    }
    *G<u8>(fr + 4) = 0;
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 8) = 0x10;
    t5 = *G<u16>(r5);
    if (t5 != 0) { *G<u32>(fr + 0x10) = r5; }
    if (t5 == 0) { *G<u32>(fr + 0x10) = r6; }
    *G<u32>(fr + 0x14) = 0x3c9714;
    t8 = vcallx(r4, 2, fr + 8, *G<u32>(*G<u32>(r4) + 8), r3, 0.0f, 0.0f, *G<u32>(fr + 0));
    t11 = vcallx(r4, 3, *G<u32>(*G<u32>(r4) + 0xc), 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0));
    t12 = (u32)sub_30E688(fr + 0, t11);
    t13 = *G<u32>(fr + 0);
    r0 = t13;
    r1 = t11;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = ((t13 == 0) ? 0 : ((t13 != 0) ? 1 : r6));
    if (t13 != 0) {
        t14 = (u32)sub_2FF2D8(r5, r0, r2, r3, f0, f1, 0, 0, f2, f3);
        t15 = (u32)sub_3014AC(r5, 0x3c971c);
        r1 = 0;
        r0 = t15;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t18 = vcallx(r4, 4, *G<u32>(*G<u32>(r4) + 0x10), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
    r0 = t18;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (r4 != 0) {
        t21 = vcallx(r4, 1, *G<u32>(*G<u32>(r4) + 4), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
        r0 = t21;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r6;
}

// 0x2fe2c4: machine-generated draft
// not decompiled yet: sub_3216CC
GFUNC(0x2fe2c4, u32, sub_2FE2C4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_3216CC(r1, r0 + 0xc, 0x20, r3);
    *G<u16>(r1 + 0x20) = 0;
    return 0;
}

// 0x2fe2e8: machine-generated draft
// not decompiled yet: sub_1A56D8, sub_2F6A14
GFUNC(0x2fe2e8, u32, sub_2FE2E8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{}, t11{}, t12{}, t13{}, t14{}, t16{}, t17{}, t19{}, t2{}, t20{}, t21{}, t23{}, t3{}, t4{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(8);   // 8 bytes of locals
    *G<u32>(fr + 0) = r0;
    t1 = (u32)sub_2F6A14(fr + 0);
    r0 = t1;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    if (t1 != 0) {
        t2 = *G<u8>(0x52ef98);
        r2 = 0x52ef98;
        r0 = 0x530640;
        r1 = 8;
        r3 = t2;
        switch (t2) {
            case 0: goto L_2fe338;
            case 1: goto L_2fe400;
            case 2: goto L_2fe378;
            case 3: goto L_2fe3a0;
            case 4: goto L_2fe3c8;
            case 5: goto L_2fe400;
            case 6: goto L_2fe3ec;
            case 7: goto L_2fe3e4;
        }
        goto L_2fe400;
    L_2fe338:
        t3 = *G<u16>(fr + 0);
        t4 = *G<u32>(r0);
        r2 = t3;
        r0 = t4;
        if (t3 >= 8) goto L_2fe35c;
        r0 = *G<u32>(r0 + 0xd0c) + (r1 + (((r2 << 4) - r2) << 3));
        r1 = r1 + (((r2 << 4) - r2) << 3);
        r2 = (r2 << 4) - r2;
    }
    return r0;
L_2fe35c:
    t6 = *G<u32>(r0 + 0xd0c);
    r3 = r2 + (r2 << 1);
    r0 = t6;
    r1 = 0x58 + (((r2 << 5) - (r2 + (r2 << 1))) << 2);
    r2 = (r2 << 5) - (r2 + (r2 << 1));
L_2fe370:
    return r0 + r1;
L_2fe378:
    t7 = *G<u32>(r0);
    t8 = *G<u16>(fr + 0);
    t9 = *G<u8>(r2 + 1);
    t11 = (r1 + (((t8 << 4) - t8) << 3)) + (*G<u32>(t7 + 0xd10) + (((t9 << 7) - t9) << 3));
    return t11;
L_2fe3a0:
    t12 = *G<u32>(r0);
    t13 = *G<u16>(fr + 0);
    t14 = *G<u8>(r2 + 1);
    t16 = (r1 + (((t13 << 4) - t13) << 3)) + (*G<u32>(t12 + 0xd14) + (((t14 << 7) - t14) << 3));
    return t16;
L_2fe3c8:
    t17 = *G<u16>(fr + 0);
    t19 = *G<u32>(*G<u32>(r0) + 0xd0c);
    r2 = t17 + (t17 << 5);
    r0 = t19;
    r1 = 0x5588 + ((t17 + (t17 << 5)) << 1);
    goto L_2fe370;
L_2fe3e4:
    return 0x5b8858;
L_2fe3ec:
    t20 = *G<u32>(r0);
    t21 = *G<u16>(fr + 0);
    t23 = (u32)sub_1A56D8(*G<u32>(t20 + 0xd18), t21);
    return t23;
L_2fe400:
    return 0;
}

// 0x2fe370: machine-generated draft
GFUNC(0x2fe370, u32, sub_2FE370, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0 + r1;
}

// 0x2fe418: machine-generated draft
// not decompiled yet: sub_26D024, sub_26D3F8, sub_2EC15C
GFUNC(0x2fe418, u32, sub_2FE418, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    float f16{};
    u32 t1{}, t3{}, t4{}, t6{}, t7{}, t9{};
    t1 = *G<u32>(r0 + 4);
    t3 = *G<u32>(*G<u32>(t1 + 0x9c) + 0x10);
    r0 = t3;
    r4 = t1;
    r5 = r1;
    f16 = f0;
    if (t3 != 0) {
        t4 = *G<u8>(r4 + 0xdd);
        r1 = t4;
        if (t4 != 0) {
            t6 = (u32)sub_26D024(*G<u32>(0x4ec3a8), r4, r0, r5);
            r2 = 0;
            r0 = t6;
            r1 = 0;
            r3 = 0;
            r14 = 0;
        } else {
            if (r5 != 6) {
                t7 = (u32)sub_2EC15C(r0, r5);
                r1 = 0;
                r0 = t7;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            } else {
                t9 = (u32)sub_26D3F8(r0, 1, *G<u8>(r4 + 0x79));
                r2 = 0;
                r1 = 0;
                r0 = t9;
                r3 = 0;
                r14 = 0;
            }
        }
    }
    *G<u8>(r4 + 0xe5) = r5;
    *G<float>(r4 + 0xe8) = f16;
    return r0;
}

// 0x2fe420: machine-generated draft
// not decompiled yet: sub_26D024, sub_26D3F8, sub_2EC15C
GFUNC(0x2fe420, u32, sub_2FE420, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    float f16{};
    u32 t2{}, t3{}, t5{}, t6{}, t8{};
    t2 = *G<u32>(*G<u32>(r0 + 0x9c) + 0x10);
    r4 = r0;
    r5 = r1;
    f16 = f0;
    r0 = t2;
    if (t2 != 0) {
        t3 = *G<u8>(r4 + 0xdd);
        r1 = t3;
        if (t3 != 0) {
            t5 = (u32)sub_26D024(*G<u32>(0x4ec3a8), r4, r0, r5);
            r2 = 0;
            r0 = t5;
            r1 = 0;
            r3 = 0;
            r14 = 0;
        } else {
            if (r5 != 6) {
                t6 = (u32)sub_2EC15C(r0, r5);
                r1 = 0;
                r0 = t6;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            } else {
                t8 = (u32)sub_26D3F8(r0, 1, *G<u8>(r4 + 0x79));
                r2 = 0;
                r1 = 0;
                r0 = t8;
                r3 = 0;
                r14 = 0;
            }
        }
    }
    *G<u8>(r4 + 0xe5) = r5;
    *G<float>(r4 + 0xe8) = f16;
    return r0;
}

// 0x2fe4a8: machine-generated draft
// not decompiled yet: sub_2E66EC, sub_305444
GFUNC(0x2fe4a8, u32, sub_2FE4A8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    float t2{};
    if (r1 != 0) {
        t1 = *G<u16>(r0 + 0x50);
        r3 = t1;
        if (t1 != r1) {
            *G<u16>(r0 + 0x50) = r1;
            return sub_305444(r0, r1, r2, r3, f0, f1, 0, 0, f2, f3);
        }
        t2 = *G<float>(r0 + 0x24);
        f1 = t2;
        if (t2 != f0) {
            return sub_2E66EC(r0, 0, r2, r3, f0, 0.0f, 0, 0, f2, f3);
        }
    }
    return r0;
}

// 0x2fe4dc: machine-generated draft
// not decompiled yet: sub_2691A0
EXTRA_RESULTS(0x2fe4dc, 2)
GFUNC(0x2fe4dc, u32, sub_2FE4DC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_2691A0(r0, 0xd);
    return (xr.r1 = 0xd, ((t1 != 0) ? 1 : t1));
}
