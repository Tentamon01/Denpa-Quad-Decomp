// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x375b38: machine-generated draft
GFUNC(0x375b38, u32, sub_375B38, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r12{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t8{};
    t1 = *G<u32>(r0 + 0x18);
    t2 = *G<u32>(r1);
    r3 = t1;
    r2 = t2;
    if ((s32)t1 > (s32)0) {
        t3 = *G<u32>(r0 + 0x10);
        t4 = *G<u32>(r0 + 0x14);
        r3 = t3;
        r12 = t4 - 1;
        if (t3 != (t4 - 1)) {
            t5 = *G<u32>(r0 + 0xc);
            t6 = *G<u16>(t5 + (2 + (r3 << 1)));
            r12 = t5;
            r4 = 2;
            r3 = t6;
            if (t6 == 0x26) goto L_375ba4;
        }
    }
    *G<u8>(r2 + 8) = 0;
    *G<u16>(*G<u32>(r1) + 0xa) = 0x26;
    t8 = *G<u32>(r0 + 0x10);
    r12 = 0;
    r1 = t8 + 1;
    r3 = 0x26;
L_375b94:
    *G<u32>(r0 + 0x10) = r1;
    return 0;
L_375ba4:
    *G<u8>(r2 + 8) = 6;
    r1 = *G<u32>(r0 + 0x10) + 2;
    goto L_375b94;
}

// 0x375bb8: machine-generated draft
GFUNC(0x375bb8, u32, sub_375BB8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t10{}, t11{}, t12{}, t2{}, t4{}, t5{}, t6{}, t7{}, t8{};
    t1 = *G<u32>(r0 + 0x10);
    t2 = *G<u32>(r0 + 0x14);
    *G<u32>(r0 + 0x10) = t1 + 1;
    r2 = t1 + 1;
    r3 = t2;
    r0 = (((t1 + 1) == t2) ? 4 : r0);
    if ((t1 + 1) != t2) {
        t4 = *G<u16>(*G<u32>(r0 + 0xc) + (r2 << 1));
        r3 = t4 - 0x20;
        r2 = t4;
        if ((t4 - 0x20) <= 0x5e) {
            t5 = *G<u32>((0x5ab398 + (r2 << 3)) - 0xfc);
            t6 = *G<u32>((0x5ab398 + (r2 << 3)) - 0x100);
            r3 = t5;
            r2 = t6;
            r0 = r0 + (u32)((s32)t5 >> 1);
            if ((t5 & 1) != 0) {
                t7 = *G<u32>(r0);
                t8 = *G<u32>(r2 + t7);
                r3 = t7;
                r2 = t8;
            }
            return fcallx(r2, r0, r1, 0, r3, f0, f1, 0, 0, f2, f3);
        }
    } else {
        return r0;
    }
    *G<u8>(*G<u32>(r1) + 8) = 0;
    t10 = *G<u32>(r0 + 0xc);
    t11 = *G<u32>(r0 + 0x10);
    t12 = *G<u32>(r1);
    *G<u16>(t12 + 0xa) = *G<u16>(t10 + (t11 << 1));
    *G<u32>(r0 + 0x10) = *G<u32>(r0 + 0x10) + 1;
    return 0;
}

// 0x375c24: machine-generated draft
GFUNC(0x375c24, u32, sub_375C24, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t24{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_375cc0{}, cnd_375d0c{}, cnd_375d54{}, fc_375dc8_ge{};
    t1 = *G<u32>(r0 + 0x18);
    r2 = t1;
    if ((s32)t1 > (s32)0) {
        *G<u8>(*G<u32>(r1) + 8) = 0;
        *G<u16>(*G<u32>(r1) + 0xa) = 0x7b;
        *G<u32>(r0 + 0x10) = *G<u32>(r0 + 0x10) + 1;
        return 0;
    }
    t5 = *G<u32>(r0 + 0x10);
    t6 = *G<u32>(r0 + 0x14);
    *G<u32>(r0 + 0x10) = t5 + 1;
    r2 = t5 + 1;
    r4 = t6;
    if ((t5 + 1) != t6) {
        t7 = *G<u32>(r0 + 0xc);
        t8 = *G<u16>(t7 + (r2 << 1));
        r12 = t7;
        r7 = 0xffffffff;
        r2 = (((t8 - 0x30) < 0xa) ? 0 : (t8 - 0x30));
        if ((t8 - 0x30) < 0xa) {
        L_375c9c:
            t9 = *G<u32>(r0 + 0x10);
            r5 = t9;
            if (t9 != r4) {
                t10 = *G<u16>(r12 + (r5 << 1));
                r3 = t10;
                if (t10 >= 0x30) {
                    if (r3 <= 0x39) {
                        t11 = (((s32)((((r2 + (r2 << 2)) << 1) - 0x30) + r3) < (s32)0x10000) ? (r5 + 1) : r3);
                        if ((s32)((((r2 + (r2 << 2)) << 1) - 0x30) + r3) < (s32)0x10000) { *G<u32>(r0 + 0x10) = t11; }
                        cnd_375cc0 = (s32)((((r2 + (r2 << 2)) << 1) - 0x30) + r3) < (s32)0x10000;
                        r2 = (((r2 + (r2 << 2)) << 1) - 0x30) + r3;
                        r3 = t11;
                        if (cnd_375cc0) goto L_375c9c;
                        goto L_375e14;
                    }
                }
            }
            if (!(((r2 + 1) == 0) || (r5 == r4))) {
                t12 = *G<u16>(r12 + (r5 << 1));
                r3 = t12;
                r8 = 0xe;
                if (t12 != 0x7d) {
                    if (r3 != 0x2c) goto L_375e14;
                    *G<u32>(r0 + 0x10) = r5 + 1;
                    cnd_375d0c = (r5 + 1) == r4;
                    r5 = r5 + 1;
                    if (cnd_375d0c) goto L_375e14;
                    t13 = *G<u16>(r12 + (r5 << 1));
                    r3 = (((t13 - 0x30) < 0xa) ? 0 : (t13 - 0x30));
                    if ((t13 - 0x30) < 0xa) {
                    L_375d34:
                        if (r5 == r4) goto L_375d78;
                        t14 = *G<u16>(r12 + (r5 << 1));
                        r6 = t14;
                        if (t14 < 0x30) goto L_375d78;
                        if (r6 > 0x39) goto L_375d78;
                        t15 = (((s32)((((r3 + (r3 << 2)) << 1) - 0x30) + r6) < (s32)0x10000) ? (r5 + 1) : r5);
                        if ((s32)((((r3 + (r3 << 2)) << 1) - 0x30) + r6) < (s32)0x10000) { *G<u32>(r0 + 0x10) = t15; }
                        cnd_375d54 = (s32)((((r3 + (r3 << 2)) << 1) - 0x30) + r6) < (s32)0x10000;
                        r3 = (((r3 + (r3 << 2)) << 1) - 0x30) + r6;
                        r5 = t15;
                        if (cnd_375d54) goto L_375d34;
                    }
                    r3 = r7;
                L_375d78:
                    if (r5 == r4) goto L_375e14;
                    if ((r3 + 1) == 0) goto L_375e04;
                    t16 = *G<u16>(r12 + (r5 << 1));
                    r12 = t16;
                    if (t16 != 0x7d) goto L_375e14;
                    fc_375dc8_ge = (s32)r2 >= (s32)r3;
                    if (r2 != r3) goto L_375dc8;
                }
                *G<u16>(*G<u32>(r1) + 0xa) = r2;
                *G<u8>(*G<u32>(r1) + 8) = r8;
                *G<u32>(r0 + 0x10) = *G<u32>(r0 + 0x10) + 1;
                return 0;
            L_375dc8:
                if (fc_375dc8_ge) goto L_375e14;
                *G<u16>(*G<u32>(r1) + 0xa) = r2;
                *G<u16>(*G<u32>(r1) + 0xc) = r3;
                *G<u8>(*G<u32>(r1) + 8) = 0x10;
                *G<u32>(r0 + 0x10) = *G<u32>(r0 + 0x10) + 1;
                return 0;
            L_375e04:
                t24 = *G<u16>(r12 + (r5 << 1));
                r3 = t24;
                if (t24 == 0x7d) goto L_375e20;
            }
        }
    }
L_375e14:
    return 3;
L_375e20:
    *G<u16>(*G<u32>(r1) + 0xa) = r2;
    *G<u8>(*G<u32>(r1) + 8) = 0xf;
    *G<u32>(r0 + 0x10) = *G<u32>(r0 + 0x10) + 1;
    return 0;
}

// 0x375e4c: machine-generated draft
GFUNC(0x375e4c, u32, sub_375E4C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    t1 = *G<u32>(r0 + 0x18);
    t2 = *G<u32>(r1);
    if ((s32)t1 > (s32)0) { *G<u8>(t2 + 8) = 0; }
    if ((s32)t1 <= (s32)0) { *G<u8>(t2 + 8) = (((s32)t1 <= (s32)0) ? 0x11 : t1); }
    t3 = *G<u32>(r1);
    if ((s32)t1 > (s32)0) { *G<u16>(t3 + 0xa) = (((s32)t1 > (s32)0) ? 0x5e : (((s32)t1 <= (s32)0) ? 0x11 : t1)); }
    if ((s32)t1 <= (s32)0) { *G<u8>(t3 + 0xa) = 0; }
    *G<u32>(r0 + 0x10) = *G<u32>(r0 + 0x10) + 1;
    return 0;
}

// 0x375e8c: machine-generated draft
GFUNC(0x375e8c, u32, sub_375E8C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t1{}, t2{}, t3{};
    t1 = *G<u32>(r0 + 0x18);
    t2 = *G<u32>(r1);
    if ((s32)t1 <= (s32)0) { *G<u8>(t2 + 8) = (((s32)t1 <= (s32)0) ? 1 : r1); }
    r3 = t1;
    r2 = t2;
    r1 = (((s32)t1 <= (s32)0) ? 1 : r1);
    if ((s32)t1 > (s32)0) {
        *G<u8>(r2 + 8) = 0;
        t3 = *G<u32>(r1);
        *G<u16>(t3 + 0xa) = 0x7c;
        r12 = 0;
        r1 = t3;
        r3 = 0x7c;
    }
    *G<u32>(r0 + 0x10) = *G<u32>(r0 + 0x10) + 1;
    return 0;
}

// 0x375ecc: machine-generated draft
GFUNC(0x375ecc, u32, sub_375ECC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{}, t3{}, t4{};
    *G<u8>(*G<u32>(r1) + 8) = 0;
    t2 = *G<u32>(r0 + 0xc);
    t3 = *G<u32>(r0 + 0x10);
    t4 = *G<u32>(r1);
    *G<u16>(t4 + 0xa) = *G<u16>(t2 + (t3 << 1));
    *G<u32>(r0 + 0x10) = *G<u32>(r0 + 0x10) + 1;
    return 0;
}

// 0x375f00: machine-generated draft
GFUNC(0x375f00, u32, sub_375F00, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 5;
}

// 0x375f08: machine-generated draft
GFUNC(0x375f08, u32, sub_375F08, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r12{};
    u32 t10{}, t11{}, t12{}, t3{}, t4{}, t5{}, t6{}, t8{}, t9{};
    bool cnd_375fb4{};
    *G<u8>(*G<u32>(r1) + 8) = 0;
    *G<u16>(*G<u32>(r1) + 0xa) = 0;
    r3 = 0;
    r12 = 0;
    r6 = (((s32)r2 > (s32)0) ? 0xffff : r6);
    if ((s32)r2 > (s32)0) {
    L_375f30:
        t3 = *G<u32>(r1);
        t4 = *G<u16>(t3 + 0xa);
        *G<u16>(t3 + 0xa) = r6 & (t4 << 4);
        t5 = *G<u32>(r0 + 0x10);
        t6 = *G<u32>(r0 + 0x14);
        r3 = t5;
        r4 = r6 & (t4 << 4);
        r5 = t6;
        if (t5 == t6) goto L_375fd8;
        t8 = *G<u16>(*G<u32>(r0 + 0xc) + (r3 << 1));
        r5 = t8 - 0x30;
        r3 = t8;
        if ((t8 - 0x30) <= 9) {
            t9 = *G<u32>(r1);
            *G<u16>(t9 + 0xa) = r4 | r5;
            r3 = t9;
            r4 = r4 | r5;
        } else {
            r5 = r3 - 0x61;
            if ((r3 - 0x61) <= 5) {
                t10 = *G<u32>(r1);
                *G<u16>(t10 + 0xa) = (r3 - 0x57) | r4;
                r5 = t10;
                r3 = (r3 - 0x57) | r4;
            } else {
                r5 = r3 - 0x41;
                if ((r3 - 0x41) > 5) goto L_375fd8;
                t11 = *G<u32>(r1);
                *G<u16>(t11 + 0xa) = (r3 - 0x37) | r4;
                r5 = t11;
                r3 = (r3 - 0x37) | r4;
            }
        }
        t12 = *G<u32>(r0 + 0x10);
        *G<u32>(r0 + 0x10) = t12 + 1;
        cnd_375fb4 = (s32)(r12 + 1) < (s32)r2;
        r3 = t12 + 1;
        r12 = r12 + 1;
        if (cnd_375fb4) goto L_375f30;
    }
    return 0;
L_375fd8:
    return 6;
}

// 0x375fe8: machine-generated draft
GFUNC(0x375fe8, u32, sub_375FE8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t1{}, t2{}, t3{};
    t1 = *G<u32>(r0 + 0x18);
    t2 = *G<u32>(r1);
    if ((s32)t1 <= (s32)0) { *G<u8>(t2 + 8) = (((s32)t1 <= (s32)0) ? 9 : r1); }
    r3 = t1;
    r2 = t2;
    r1 = (((s32)t1 <= (s32)0) ? 9 : r1);
    if ((s32)t1 > (s32)0) {
        *G<u8>(r2 + 8) = 0;
        t3 = *G<u32>(r1);
        *G<u16>(t3 + 0xa) = 0x28;
        r12 = 0;
        r1 = t3;
        r3 = 0x28;
    }
    *G<u32>(r0 + 0x10) = *G<u32>(r0 + 0x10) + 1;
    return 0;
}

// 0x376028: machine-generated draft
GFUNC(0x376028, u32, sub_376028, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t1{}, t2{}, t3{};
    t1 = *G<u32>(r0 + 0x18);
    t2 = *G<u32>(r1);
    if ((s32)t1 <= (s32)0) { *G<u8>(t2 + 8) = (((s32)t1 <= (s32)0) ? 0xa : r1); }
    r3 = t1;
    r2 = t2;
    r1 = (((s32)t1 <= (s32)0) ? 0xa : r1);
    if ((s32)t1 > (s32)0) {
        *G<u8>(r2 + 8) = 0;
        t3 = *G<u32>(r1);
        *G<u16>(t3 + 0xa) = 0x29;
        r12 = 0;
        r1 = t3;
        r3 = 0x29;
    }
    *G<u32>(r0 + 0x10) = *G<u32>(r0 + 0x10) + 1;
    return 0;
}

// 0x376068: machine-generated draft
GFUNC(0x376068, u32, sub_376068, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t8{};
    t1 = *G<u32>(r1);
    t2 = *G<u32>(r0 + 0x10);
    t3 = *G<u32>(r0 + 0x14);
    r2 = t2;
    r1 = t1;
    r12 = t3 - 1;
    r3 = 2;
    if (t2 != (t3 - 1)) {
        t4 = *G<u32>(r0 + 0xc);
        t5 = *G<u16>(t4 + (r3 + (r2 << 1)));
        r12 = t4;
        r2 = t5;
        if (t5 == 0x5e) goto L_3760bc;
    }
    *G<u8>(r1 + 8) = r3;
    r1 = *G<u32>(r0 + 0x10) + 1;
L_3760a4:
    *G<u32>(r0 + 0x10) = r1;
    *G<u32>(r0 + 0x18) = *G<u32>(r0 + 0x18) + 1;
    return 0;
L_3760bc:
    *G<u8>(r1 + 8) = 3;
    t8 = *G<u32>(r0 + 0x10);
    r2 = 3;
    r1 = t8 + 2;
    goto L_3760a4;
}

// 0x3760d0: machine-generated draft
GFUNC(0x3760d0, u32, sub_3760D0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(*G<u32>(r1) + 8) = 4;
    *G<u32>(r0 + 0x10) = *G<u32>(r0 + 0x10) + 1;
    *G<u32>(r0 + 0x18) = *G<u32>(r0 + 0x18) - 1;
    return 0;
}

// 0x3760fc: machine-generated draft
GFUNC(0x3760fc, u32, sub_3760FC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 8) = 0;
    *G<u32>(r0) = r0;
    *G<u32>(r0 + 0xc) = 0;
    *G<u32>(r0 + 0x10) = 0;
    *G<u32>(r0 + 0x14) = 0;
    *G<u32>(r0 + 0x18) = 0;
    *G<u32>(r0 + 4) = r0;
    return r0;
}

// 0x376120: machine-generated draft
// not decompiled yet: sub_292CE0
GFUNC(0x376120, u32, sub_376120, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t4{};
    bool cnd_376180{};
    *G<u32>(r0 + 0x18) = r1;
    *G<u32>(r0 + 0x20) = r2;
    t1 = (u32)sub_292CE0(r1, (r2 + 0xf) >> 4);
    *G<u32>(r0 + 0x1c) = t1;
    r4 = r0;
    r1 = t1;
    r5 = r2;
    r6 = r3;
    r14 = 0;
    r0 = t1;
    r2 = 0;
    r3 = 0;
    if (t1 != 0) {
        if (!((r6 == 0) || (r5 == 0))) {
            if ((r5 & 1) == 1) { *G<u8>(r1) = 0; }
            r3 = (((r5 & 1) == 1) ? 1 : 0);
            r0 = r5 & 1;
            r2 = 0;
            if ((r5 & 1) < r5) {
            L_376180:
                *G<u8>(*G<u32>(r4 + 0x1c) + r3) = r2;
                *G<u8>(*G<u32>(r4 + 0x1c) + (r3 + 1)) = r2;
                cnd_376180 = (r0 + 2) < r5;
                r1 = r3 + 1;
                r0 = r0 + 2;
                r3 = r3 + 2;
                if (cnd_376180) goto L_376180;
            }
        }
        t4 = *G<u32>(r4 + 0x18);
        *G<u32>(r4 + 8) = t4;
        *G<u32>(r4 + 0x14) = t4;
        r0 = 1;
    }
    return r0;
}

// 0x3761b8: machine-generated draft
GFUNC(0x3761b8, u32, sub_3761B8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 8) = 0;
    *G<u32>(r0) = r0;
    *G<u32>(r0 + 0x14) = 0;
    *G<u32>(r0 + 0xc) = r0 + 0xc;
    *G<u32>(r0 + 4) = r0;
    *G<u32>(r0 + 0x18) = 0;
    *G<u32>(r0 + 0x10) = r0 + 0xc;
    *G<u32>(r0 + 0x1c) = 0;
    *G<u32>(r0 + 0x20) = 0;
    *G<u8>(r0 + 0x24) = 0;
    return r0;
}

// 0x3761ec: machine-generated draft
GFUNC(0x3761ec, u32, sub_3761EC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{}, r14{};
    u32 t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t19{}, t2{}, t20{}, t3{}, t4{}, t5{}, t6{}, t7{}, t9{};
    const Frame fr(40);   // 40 bytes of locals
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    r4 = r0;
    r6 = 0x5aaf60;
    r8 = r1;
    r5 = r2;
    r7 = 0x5aaff8;
    r0 = 0;
L_376214:
    t2 = *G<u8>(*G<u32>(r4) + 8);
    t3 = *G<u32>((r6 + (t2 << 3)) + 4);
    if ((t3 & 1) == 0) { t4 = *G<u32>(r6 + (t2 << 3)); }
    r0 = r4 + (u32)((s32)t3 >> 1);
    r1 = r6 + (t2 << 3);
    r3 = (((t3 & 1) == 0) ? t4 : r3);
    if ((t3 & 1) != 0) {
        t5 = *G<u32>(r0);
        t6 = *G<u32>(r1);
        t7 = *G<u32>(t5 + t6);
        r2 = t5;
        r1 = t6;
        r3 = t7;
    }
    *G<u32>(fr + 0) = *G<u32>(r5);
    t9 = fcallx(r3, r0, fr + 8, fr + 0, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    r1 = 0;
    r2 = 0;
    r0 = t9;
    r3 = 0;
    r14 = 0;
    if (t9 != 1) {
        if (r0 == 0) {
            t11 = *G<u8>(*G<u32>(r4) + 8);
            t12 = *G<u32>((r7 + (t11 << 3)) + 4);
            if ((t12 & 1) == 0) { t13 = *G<u32>(r7 + (t11 << 3)); }
            r0 = r4 + (u32)((s32)t12 >> 1);
            r1 = r7 + (t11 << 3);
            r12 = (((t12 & 1) == 0) ? t13 : r12);
            if ((t12 & 1) != 0) {
                t14 = *G<u32>(r0);
                t15 = *G<u32>(r1);
                t16 = *G<u32>(t14 + t15);
                r2 = t14;
                r1 = t15;
                r12 = t16;
            }
            *G<u32>(fr + 0) = *G<u32>(r5);
            *G<u32>(fr + 0xc) = *G<u32>(fr + 8);
            t19 = fcallx(r12, r0, fr + 4, fr + 0, fr + 0xc, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
            if ((t19 == 1) || (t19 == 0)) { t20 = *G<u32>(fr + 4); }
            if ((t19 == 1) || (t19 == 0)) { *G<u32>(r5) = (((t19 == 1) || (t19 == 0)) ? t20 : t19); }
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r0 = (((t19 == 1) || (t19 == 0)) ? t20 : t19);
            r14 = 0;
            if ((t19 == 1) || (t19 == 0)) goto L_376214;
        }
        return r0;
    }
    *G<u32>(r8) = *G<u32>(r5);
    return 0;
}

// 0x3762e4: machine-generated draft
// not decompiled yet: sub_292050, sub_292064, sub_292CE0, sub_3761EC
GFUNC(0x3762e4, u32, sub_3762E4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t12{}, t14{}, t15{}, t18{}, t19{}, t2{}, t20{}, t21{}, t23{}, t25{}, t26{}, t27{}, t28{}, t29{}, t30{}, t32{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t42{}, t43{}, t44{}, t46{}, t47{}, t49{}, t5{}, t50{}, t6{}, t8{};
    const Frame fr(104);   // 104 bytes of locals
    *G<u32>(fr + 56) = r0;
    *G<u32>(fr + 60) = r1;
    *G<u32>(fr + 64) = r2;
    *G<u32>(fr + 0x20) = 0;
    *G<u32>(fr + 0x24) = *G<u32>(r2);
    t2 = (u32)sub_3761EC(r0, fr + 0x20, fr + 0x24, r3, f0, f1);
    r5 = 0;
    r4 = r0;
    r9 = r2;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    r2 = 0;
    r0 = t2;
    if (t2 != 0) goto L_376400;
    t4 = *G<u8>(*G<u32>(r4) + 8);
    r0 = t4;
    if (t4 != 1) {
        t5 = *G<u32>(fr + 0x3c);
        t6 = *G<u32>(fr + 0x20);
        *G<u32>(t5) = t6;
        r0 = t5;
        r1 = t6;
        goto L_3763fc;
    }
    t8 = (u32)sub_292CE0(*G<u32>(r4 + 0xc), 2);
    r0 = t8;
    r6 = r4 + 4;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t8 == 0) goto L_37653c;
    r1 = r0 + 8;
    if ((r0 + 8) != 0) {
        *G<u32>(r1 + 8) = r5;
        *G<u32>(r1) = r1;
        *G<u32>(r1 + 0xc) = r5;
        *G<u32>(r1 + 4) = r1;
    }
    *G<u32>(r0) = *G<u32>(r6);
    *G<u32>(r0 + 4) = r6;
    *G<u32>(r6) = r0;
    *G<u32>(*G<u32>(r0) + 4) = r0;
    *G<u32>(r0 + 0x10) = *G<u32>(r4 + 0x14);
    t12 = *G<u32>(fr + 0x20);
    t14 = (u32)sub_292CE0(*G<u32>(t12 + 0x10), 2);
    r1 = 0;
    r8 = r0;
    r7 = t12 + 8;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = t14;
    r0 = t14;
    if (t14 == 0) goto L_37653c;
    if ((r6 + 8) != 0) { t15 = (u32)sub_292064(r6 + 8); }
    *G<u32>(r6) = *G<u32>(r7);
    *G<u32>(r6 + 4) = r7;
    *G<u32>(r7) = r6;
    *G<u32>(*G<u32>(r6) + 4) = r6;
    *G<u32>(fr + 0x10) = r8;
    t18 = (u32)sub_292050(r6 + 8, fr + 0x10);
    r0 = t18;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    r6 = 0x5aaf60;
    r7 = 0x5aaff8;
L_3763e4:
    t19 = *G<u32>(r4);
    t20 = *G<u8>(t19 + 8);
    r0 = t19;
    r1 = t20;
    if (t20 == 1) goto L_376408;
    t21 = *G<u32>(fr + 0x3c);
    *G<u32>(t21) = r8;
    r0 = t21;
L_3763fc:
    r0 = 0;
L_376400:
    return r0;
L_376408:
    *G<u32>(r4) = *G<u32>(r0 + 4);
    t23 = *G<u32>(r9);
    *G<u32>(fr + 0x30) = r5;
    *G<u32>(fr + 0x18) = t23;
    *G<u32>(fr + 0x2c) = r5;
    r0 = t23;
L_376420:
    t25 = *G<u8>(*G<u32>(r4) + 8);
    t26 = *G<u32>((r6 + (t25 << 3)) + 4);
    if ((t26 & 1) == 0) { t27 = *G<u32>(r6 + (t25 << 3)); }
    r0 = r4 + (u32)((s32)t26 >> 1);
    r1 = r6 + (t25 << 3);
    r3 = (((t26 & 1) == 0) ? t27 : r3);
    if ((t26 & 1) != 0) {
        t28 = *G<u32>(r0);
        t29 = *G<u32>(r1);
        t30 = *G<u32>(t28 + t29);
        r2 = t28;
        r1 = t29;
        r3 = t30;
    }
    *G<u32>(fr + 4) = *G<u32>(fr + 0x18);
    t32 = fcall(r3, r0, fr + 0x30, fr + 4, r3);
    r1 = 0;
    r2 = 0;
    r0 = t32;
    r3 = 0;
    r14 = 0;
    if (t32 != 1) {
        if (r0 != 0) goto L_376400;
        t34 = *G<u8>(*G<u32>(r4) + 8);
        t35 = *G<u32>((r7 + (t34 << 3)) + 4);
        if ((t35 & 1) == 0) { t36 = *G<u32>(r7 + (t34 << 3)); }
        r0 = r4 + (u32)((s32)t35 >> 1);
        r1 = r7 + (t34 << 3);
        r12 = (((t35 & 1) == 0) ? t36 : r12);
        if ((t35 & 1) != 0) {
            t37 = *G<u32>(r0);
            t38 = *G<u32>(r1);
            t39 = *G<u32>(t37 + t38);
            r2 = t37;
            r1 = t38;
            r12 = t39;
        }
        *G<u32>(fr + 4) = *G<u32>(fr + 0x18);
        *G<u32>(fr + 0x34) = *G<u32>(fr + 0x30);
        t42 = fcall(r12, r0, fr + 0x2c, fr + 4, fr + 0x34);
        if ((t42 == 1) || (t42 == 0)) { t43 = *G<u32>(fr + 0x2c); }
        if ((t42 == 1) || (t42 == 0)) { *G<u32>(fr + 0x18) = (((t42 == 1) || (t42 == 0)) ? t43 : t42); }
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r0 = (((t42 == 1) || (t42 == 0)) ? t43 : t42);
        r14 = 0;
        if ((t42 == 1) || (t42 == 0)) goto L_376420;
        return r0;
    }
    t44 = *G<u32>(fr + 0x18);
    *G<u32>(fr + 0x20) = t44;
    t46 = (u32)sub_292CE0(*G<u32>(t44 + 0x10), 2);
    r0 = t46;
    r1 = 0;
    r11 = t44 + 8;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r10 = ((t46 == 0) ? r5 : t46);
    if (t46 != 0) {
        if ((r10 + 8) != 0) { t47 = (u32)sub_292064(r10 + 8); }
        *G<u32>(r10) = *G<u32>(r11);
        *G<u32>(r10 + 4) = r11;
        *G<u32>(r11) = r10;
        t49 = *G<u32>(r10);
        *G<u32>(t49 + 4) = r10;
        r0 = t49;
    }
    if (r10 != 0) {
        *G<u32>(fr + 0x18) = r8;
        t50 = (u32)sub_292050(r10 + 8, fr + 0x18);
        r1 = 0;
        r0 = t50;
        r2 = 0;
        r14 = 0;
        goto L_3763e4;
    }
L_37653c:
    return 2;
}

// 0x37654c: machine-generated draft
// not decompiled yet: sub_291D28, sub_291D70, sub_291DA8, sub_291FC8, sub_291FE8, sub_292050, sub_292064, sub_29245C, sub_292CE0
GFUNC(0x37654c, u32, sub_37654C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t12{}, t13{}, t17{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t25{}, t26{}, t3{}, t30{}, t31{}, t32{}, t33{}, t35{}, t37{}, t39{}, t4{}, t40{}, t41{}, t42{}, t44{}, t45{}, t46{}, t47{}, t49{}, t5{}, t50{}, t51{}, t52{}, t54{}, t56{}, t57{}, t59{}, t60{}, t61{}, t62{}, t64{}, t65{}, t67{}, t68{}, t7{};
    bool cnd_3766e8{};
    const Frame fr(112);   // 112 bytes of locals
    *G<u32>(fr + 60) = r0;
    *G<u32>(fr + 64) = r1;
    *G<u32>(fr + 68) = r2;
    *G<u32>(fr + 72) = r3;
    t1 = (u32)sub_291FE8(fr + 0x28, r0);
    t2 = *G<u32>(fr + 0x28);
    r1 = 0;
    r5 = r0;
    r8 = r3;
    r11 = r2;
    r14 = 0;
    r0 = t2;
    r2 = 0;
    r3 = 0;
    if (t2 != 0) {
        t3 = *G<u32>(r5);
        t4 = *G<u32>(r8);
        t5 = *G<u16>(t3 + 0xc);
        r0 = t5;
        r10 = t4;
        r9 = 1;
        r7 = ((t5 > 1) ? 0 : r7);
        if (t5 > 1) {
        L_376594:
            t7 = (u32)sub_291FC8(fr + 0, r5 + 4, *G<u32>(r5 + 0x14));
            *G<u32>(fr + 0x20) = r7;
            *G<u32>(fr + 0x2c) = *G<u32>(r11);
            *G<u32>(fr + 0x1c) = *G<u32>(r8);
            t10 = (u32)sub_291DA8(fr + 0, fr + 0x20, fr + 0x2c, fr + 0x1c);
            r2 = 0;
            r1 = 0;
            r0 = t10;
            r3 = 0;
            r14 = 0;
            if (t10 == 0) goto L_376710;
            t12 = (u32)sub_292CE0(*G<u32>(r10 + 0x10), 2);
            r0 = t12;
            r6 = r10 + 8;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r4 = t12;
            if (t12 == 0) goto L_37675c;
            if ((r4 + 8) != 0) { t13 = (u32)sub_292064(r4 + 8); }
            *G<u32>(r4) = *G<u32>(r6);
            *G<u32>(r4 + 4) = r6;
            *G<u32>(r6) = r4;
            *G<u32>(*G<u32>(r4) + 4) = r4;
            *G<u32>(fr + 0x18) = *G<u32>(fr + 0x20);
            t17 = (u32)sub_292050(r4 + 8, fr + 0x18);
            *G<u32>(fr + 0x1c) = *G<u32>(r8);
            t19 = (u32)sub_291D70(fr + 0x30, fr + 0, fr + 0x1c);
            t20 = *G<u32>(r5);
            t21 = *G<u32>(fr + 0x30);
            t22 = *G<u16>(t20 + 0xa);
            t23 = *G<u32>(t21 + 0xc);
            r0 = r9 + 1;
            r1 = t21;
            r2 = t22;
            r14 = 0;
            r3 = 0;
            r10 = t23;
            if (t22 <= (r9 + 1)) {
                t25 = (u32)sub_292CE0(*G<u32>(r10 + 0x10), 2);
                r0 = t25;
                r6 = r10 + 8;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r4 = t25;
                if (t25 == 0) goto L_37679c;
                if ((r4 + 8) != 0) { t26 = (u32)sub_292064(r4 + 8); }
                *G<u32>(r4) = *G<u32>(r6);
                *G<u32>(r4 + 4) = r6;
                *G<u32>(r6) = r4;
                *G<u32>(*G<u32>(r4) + 4) = r4;
                *G<u32>(fr + 0x24) = *G<u32>(fr + 0x28);
                t30 = (u32)sub_292050(r4 + 8, fr + 0x24);
                r0 = t30;
                r1 = 0;
                r2 = 0;
                r14 = 0;
            }
            t31 = *G<u32>(fr + 8);
            r0 = t31;
            r6 = fr + 0;
            if (t31 != 0) {
                t32 = *G<u32>(fr + 4);
                r4 = t32;
                if (t32 != r6) {
                L_3766c0:
                    t33 = *G<u32>(r4 + 4);
                    t35 = (u32)sub_29245C(*G<u32>(fr + 8), r4, 1);
                    r1 = 0;
                    r4 = t33;
                    r0 = t35;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    if (t33 != r6) goto L_3766c0;
                }
                *G<u32>(fr + 0) = r6;
                *G<u32>(fr + 4) = r6;
                *G<u32>(fr + 8) = r7;
            }
            t37 = *G<u16>(*G<u32>(r5) + 0xc);
            cnd_3766e8 = t37 > (r9 + 1);
            r0 = t37;
            r9 = r9 + 1;
            if (cnd_3766e8) goto L_376594;
        }
        t39 = *G<u16>(*G<u32>(r5) + 0xa);
        r0 = t39;
        if (t39 == 0) goto L_3767e8;
        goto L_376818;
    L_376710:
        t40 = *G<u32>(fr + 8);
        r0 = t40;
        r4 = fr + 0;
        if (t40 == 0) goto L_376888;
        t41 = *G<u32>(fr + 4);
        r5 = t41;
        if (t41 != r4) {
        L_37672c:
            t42 = *G<u32>(r5 + 4);
            t44 = (u32)sub_29245C(*G<u32>(fr + 8), r5, 1);
            r1 = 0;
            r5 = t42;
            r0 = t44;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t42 != r4) goto L_37672c;
        }
    L_37674c:
        *G<u32>(fr + 0) = r4;
        *G<u32>(fr + 4) = r4;
        *G<u32>(fr + 8) = r7;
        r0 = fr + 4;
        goto L_376888;
    L_37675c:
        t45 = *G<u32>(fr + 8);
        r0 = t45;
        r4 = fr + 0;
        if (t45 == 0) goto L_376888;
        t46 = *G<u32>(fr + 4);
        r5 = t46;
        if (t46 == r4) goto L_37674c;
    L_376778:
        t47 = *G<u32>(r5 + 4);
        t49 = (u32)sub_29245C(*G<u32>(fr + 8), r5, 1);
        r1 = 0;
        r5 = t47;
        r0 = t49;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t47 != r4) goto L_376778;
        goto L_37674c;
    L_37679c:
        t50 = *G<u32>(fr + 8);
        r0 = t50;
        r5 = fr + 0;
        if (t50 == 0) goto L_376888;
        t51 = *G<u32>(fr + 4);
        r4 = t51;
        if (t51 != r5) {
        L_3767b8:
            t52 = *G<u32>(r4 + 4);
            t54 = (u32)sub_29245C(*G<u32>(fr + 8), r4, 1);
            r1 = 0;
            r4 = t52;
            r0 = t54;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t52 != r5) goto L_3767b8;
        }
        *G<u32>(fr + 0) = r5;
        *G<u32>(fr + 4) = r5;
        *G<u32>(fr + 8) = r7;
        r0 = fr + 4;
        goto L_376888;
    L_3767e8:
        t56 = (u32)sub_291D28(fr + 4, *G<u32>(r11) + 8);
        t57 = *G<u32>(fr + 4);
        r0 = t57;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t57 == 0) goto L_376888;
        *G<u32>(fr + 0) = *G<u32>(fr + 0x28);
        t59 = (u32)sub_292050(r0 + 8, fr + 0);
        r2 = 0;
        r1 = 0;
        r0 = t59;
        r14 = 0;
    L_376818:
        t60 = *G<u32>(r5);
        t61 = *G<u16>(t60 + 0xa);
        r0 = t60;
        r1 = t61;
        if (t61 <= 1) {
            t62 = *G<u16>(r0 + 0xc);
            r0 = t62;
            if (t62 != 0) {
                t64 = (u32)sub_291D28(fr + 4, *G<u32>(r8) + 8);
                t65 = *G<u32>(fr + 4);
                r0 = t65;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t65 == 0) goto L_376888;
                *G<u32>(fr + 0) = *G<u32>(fr + 0x28);
                t67 = (u32)sub_292050(r0 + 8, fr + 0);
                r2 = 0;
                r1 = 0;
                r0 = t67;
                r14 = 0;
            }
        }
        t68 = *G<u32>(fr + 0x40);
        *G<u32>(t68) = *G<u32>(fr + 0x28);
        *G<u32>(r5) = *G<u32>(*G<u32>(r5) + 4);
        return 0;
    }
L_376888:
    return 2;
}

// 0x376894: machine-generated draft
// not decompiled yet: sub_292AE4, sub_292B40
GFUNC(0x376894, u32, sub_376894, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{};
    bool cnd_3768f0{};
    t1 = (u32)sub_292B40(r1, r2, r2);
    r6 = r1;
    r4 = r2;
    r0 = t1;
    r3 = 0;
    r14 = 0;
    r1 = 0;
    r2 = 0;
    if (t1 != 0) {
        t2 = (u32)sub_292AE4(r4);
        r0 = t2;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = t2;
        r4 = ((t2 != 0) ? 0 : r4);
        if (t2 != 0) {
        L_3768c8:
            t3 = *G<u16>((r5 + (r4 << 1)) + 2);
            r0 = r5 + (r4 << 1);
            r1 = t3;
            if (t3 != 0) {
                t4 = (u32)sub_292B40(r6, r1, r1);
                r2 = 0;
                r0 = t4;
                r1 = 0;
                r3 = 0;
                r14 = 0;
                if (t4 == 0) goto L_376904;
                cnd_3768f0 = (s32)(r4 + 1) < (s32)3;
                r4 = r4 + 1;
                if (cnd_3768f0) goto L_3768c8;
            }
        }
        return 0;
    }
L_376904:
    return 2;
}

// 0x37690c: machine-generated draft
GFUNC(0x37690c, u32, sub_37690C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r1) = *G<u32>(r3);
    return 1;
}

// 0x37691c: machine-generated draft
// not decompiled yet: sub_291D28, sub_291D70, sub_291DA8, sub_291FC8, sub_292050, sub_292064, sub_29245C, sub_292CE0
GFUNC(0x37691c, u32, sub_37691C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t11{}, t13{}, t14{}, t18{}, t2{}, t21{}, t23{}, t24{}, t25{}, t26{}, t28{}, t30{}, t31{}, t32{}, t34{}, t35{}, t39{}, t4{}, t40{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t49{}, t5{}, t50{}, t51{}, t52{}, t54{}, t6{}, t8{};
    bool cnd_376a60{};
    const Frame fr(128);   // 128 bytes of locals
    *G<u32>(fr + 76) = r0;
    *G<u32>(fr + 80) = r1;
    *G<u32>(fr + 84) = r2;
    *G<u32>(fr + 88) = r3;
    t2 = *G<u16>(*G<u32>(r0) + 0xa);
    r5 = r0;
    r8 = r3;
    r9 = r2;
    r0 = t2;
    if (t2 == 0) goto L_376ac0;
    *G<u32>(fr + 0x44) = *G<u32>(r9);
    t4 = *G<u32>(r5);
    t5 = *G<u32>(r8);
    t6 = *G<u16>(t4 + 0xa);
    r0 = t6;
    r11 = 1;
    r10 = t5;
    r7 = (((s32)t6 > (s32)1) ? 0 : r7);
    if ((s32)t6 > (s32)1) {
    L_376964:
        t8 = (u32)sub_291FC8(fr + 0xc, r5 + 4, *G<u32>(r5 + 0x14));
        *G<u32>(fr + 0x20) = r7;
        *G<u32>(fr + 0x34) = *G<u32>(r9);
        *G<u32>(fr + 0) = *G<u32>(r8);
        t11 = (u32)sub_291DA8(fr + 0xc, fr + 0x20, fr + 0x34, fr + 0);
        r2 = 0;
        r1 = 0;
        r0 = t11;
        r3 = 0;
        r14 = 0;
        if (t11 == 0) goto L_376b00;
        t13 = (u32)sub_292CE0(*G<u32>(r10 + 0x10), 2);
        r0 = t13;
        r6 = r10 + 8;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = t13;
        if (t13 == 0) goto L_376b4c;
        if ((r4 + 8) != 0) { t14 = (u32)sub_292064(r4 + 8); }
        *G<u32>(r4) = *G<u32>(r6);
        *G<u32>(r4 + 4) = r6;
        *G<u32>(r6) = r4;
        *G<u32>(*G<u32>(r4) + 4) = r4;
        *G<u32>(fr + 0) = *G<u32>(fr + 0x20);
        t18 = (u32)sub_292050(r4 + 8, fr + 0);
        *G<u32>(fr + 0x44) = *G<u32>(fr + 0x20);
        *G<u32>(fr + 0) = *G<u32>(r8);
        t21 = (u32)sub_291D70(fr + 0x38, fr + 0xc, fr + 0);
        t23 = *G<u32>(*G<u32>(fr + 0x38) + 0xc);
        t24 = *G<u32>(fr + 0x14);
        r0 = t24;
        r1 = fr + 0xc;
        r2 = fr + 0;
        r14 = 0;
        r3 = 0;
        r6 = fr + 0xc;
        r10 = t23;
        if (t24 != 0) {
            t25 = *G<u32>(fr + 0x10);
            r4 = t25;
            if (t25 != r6) {
            L_376a38:
                t26 = *G<u32>(r4 + 4);
                t28 = (u32)sub_29245C(*G<u32>(fr + 0x14), r4, 1);
                r1 = 0;
                r4 = t26;
                r0 = t28;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t26 != r6) goto L_376a38;
            }
            *G<u32>(fr + 0x10) = r6;
            *G<u32>(fr + 0x14) = r7;
            *G<u32>(fr + 0xc) = r6;
        }
        t30 = *G<u16>(*G<u32>(r5) + 0xa);
        cnd_376a60 = (s32)t30 > (s32)(r11 + 1);
        r0 = t30;
        r11 = r11 + 1;
        if (cnd_376a60) goto L_376964;
    }
    t31 = (u32)sub_291D28(fr + 0x30, r10 + 8);
    t32 = *G<u32>(fr + 0x30);
    r1 = 0;
    r0 = t32;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t32 == 0) goto L_376b8c;
    *G<u32>(fr + 0x24) = *G<u32>(fr + 0x44);
    t34 = (u32)sub_292050(r0 + 8, fr + 0x24);
    t35 = *G<u32>(fr + 0x50);
    *G<u32>(t35) = r10;
    r2 = 0;
    r1 = 0;
    r0 = t35;
    r14 = 0;
L_376aa8:
    *G<u32>(r5) = *G<u32>(*G<u32>(r5) + 4);
    return 0;
L_376ac0:
    t39 = (u32)sub_291D28(fr + 4, *G<u32>(r3) + 8);
    t40 = *G<u32>(fr + 4);
    r0 = t40;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t40 == 0) goto L_376b8c;
    *G<u32>(fr + 0) = *G<u32>(r9);
    t42 = (u32)sub_292050(r0 + 8, fr + 0);
    t43 = *G<u32>(fr + 0x50);
    t44 = *G<u32>(r9);
    *G<u32>(t43) = t44;
    r2 = 0;
    r1 = t44;
    r0 = t43;
    r14 = 0;
    goto L_376aa8;
L_376b00:
    t45 = *G<u32>(fr + 0x14);
    r0 = t45;
    r5 = fr + 0xc;
    if (t45 == 0) goto L_376b8c;
    t46 = *G<u32>(fr + 0x10);
    r4 = t46;
    if (t46 != r5) {
    L_376b1c:
        t47 = *G<u32>(r4 + 4);
        t49 = (u32)sub_29245C(*G<u32>(fr + 0x14), r4, 1);
        r1 = 0;
        r4 = t47;
        r0 = t49;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t47 != r5) goto L_376b1c;
    }
L_376b3c:
    *G<u32>(fr + 0xc) = r5;
    *G<u32>(fr + 0x10) = r5;
    *G<u32>(fr + 0x14) = r7;
    r0 = fr + 0x10;
    goto L_376b8c;
L_376b4c:
    t50 = *G<u32>(fr + 0x14);
    r0 = t50;
    r5 = fr + 0xc;
    if (t50 != 0) {
        t51 = *G<u32>(fr + 0x10);
        r4 = t51;
        if (t51 == r5) goto L_376b3c;
    L_376b68:
        t52 = *G<u32>(r4 + 4);
        t54 = (u32)sub_29245C(*G<u32>(fr + 0x14), r4, 1);
        r1 = 0;
        r4 = t52;
        r0 = t54;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t52 != r5) goto L_376b68;
        goto L_376b3c;
    }
L_376b8c:
    return 2;
}

// 0x376b98: machine-generated draft
// not decompiled yet: sub_291D10, sub_291D28, sub_291FE8, sub_292490
GFUNC(0x376b98, u32, sub_376B98, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t12{}, t2{}, t4{}, t5{}, t8{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = (u32)sub_291FE8(fr + 4, r0);
    t2 = *G<u32>(fr + 4);
    r5 = r1;
    r4 = r0;
    r6 = r2;
    r3 = 0;
    r14 = 0;
    r1 = 0;
    r0 = t2;
    r2 = 0;
    if (t2 != 0) {
        t4 = (u32)sub_291D28(fr + 8, *G<u32>(r6) + 8);
        t5 = *G<u32>(fr + 8);
        r0 = t5;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t5 != 0) {
            *G<u32>(fr + 0) = *G<u32>(fr + 4);
            t8 = (u32)sub_291D10(r0 + 8, fr + 0, *G<u32>(r4 + 0x14));
            *G<u32>(r4) = *G<u32>(*G<u32>(r4) + 4);
            t12 = (u32)sub_292490(r4, *G<u32>(fr + 8) + 0x10);
            r2 = 0;
            r1 = 0;
            r0 = t12;
            r3 = 0;
            r14 = 0;
            if (t12 == 0) {
                *G<u32>(r5) = *G<u32>(fr + 4);
                *G<u32>(r4) = *G<u32>(*G<u32>(r4) + 4);
                r0 = 0;
            }
            return r0;
        }
    }
    return 2;
}

// 0x376c48: machine-generated draft
// not decompiled yet: sub_291D28, sub_292050
GFUNC(0x376c48, u32, sub_376C48, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t2{}, t3{}, t5{};
    const Frame fr(24);   // 24 bytes of locals
    t2 = (u32)sub_291D28(fr + 4, *G<u32>(r2) + 8);
    t3 = *G<u32>(fr + 4);
    r4 = r0;
    r6 = r1;
    r5 = r3;
    r2 = 0;
    r14 = 0;
    r0 = ((t3 == 0) ? 2 : t3);
    r1 = 0;
    r3 = 0;
    if (t3 != 0) {
        *G<u32>(fr + 0) = *G<u32>(r5);
        t5 = (u32)sub_292050(r0 + 8, fr + 0);
        *G<u32>(r6) = *G<u32>(r5);
        *G<u32>(r4) = *G<u32>(*G<u32>(r4) + 4);
        r2 = 0;
        r1 = 0;
        r0 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x376cb0: machine-generated draft
// not decompiled yet: sub_291D10, sub_291D28, sub_291FE8, sub_2920F0, sub_292490
GFUNC(0x376cb0, u32, sub_376CB0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t12{}, t14{}, t2{}, t4{}, t5{}, t8{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = (u32)sub_291FE8(fr + 8, r0);
    t2 = *G<u32>(fr + 8);
    r5 = r1;
    r4 = r0;
    r6 = r2;
    r3 = 0;
    r14 = 0;
    r1 = 0;
    r0 = t2;
    r2 = 0;
    if (t2 != 0) {
        t4 = (u32)sub_291D28(fr + 0xc, *G<u32>(r6) + 8);
        t5 = *G<u32>(fr + 0xc);
        r0 = t5;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t5 != 0) {
            *G<u32>(fr + 0) = *G<u32>(fr + 8);
            t8 = (u32)sub_291D10(r0 + 8, fr + 0, *G<u32>(r4 + 0x14));
            *G<u32>(r4) = *G<u32>(*G<u32>(r4) + 4);
            t12 = (u32)sub_292490(r4, *G<u32>(fr + 0xc) + 0x10);
            r2 = 0;
            r1 = 0;
            r0 = t12;
            r3 = 0;
            r14 = 0;
            if (t12 == 0) {
                t14 = (u32)sub_2920F0(*G<u32>(fr + 0xc) + 0x10, 0, r2);
                r0 = t14;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t14 == 0) goto L_376d68;
                *G<u32>(r5) = *G<u32>(fr + 8);
                *G<u32>(r4) = *G<u32>(*G<u32>(r4) + 4);
                r0 = 0;
            }
            return r0;
        }
    }
L_376d68:
    return 2;
}

// 0x376d74: machine-generated draft
GFUNC(0x376d74, u32, sub_376D74, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r1) = *G<u32>(r2);
    return 1;
}

// 0x376d84: machine-generated draft
GFUNC(0x376d84, u32, sub_376D84, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 8;
}

// 0x376d8c: machine-generated draft
// not decompiled yet: sub_291D28, sub_292050
GFUNC(0x376d8c, u32, sub_376D8C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t2{}, t3{}, t5{};
    const Frame fr(32);   // 32 bytes of locals
    t2 = (u32)sub_291D28(fr + 4, *G<u32>(r3) + 8);
    t3 = *G<u32>(fr + 4);
    r4 = r0;
    r6 = r1;
    r7 = r2;
    r5 = r3;
    r14 = 0;
    r0 = ((t3 == 0) ? 2 : t3);
    r1 = 0;
    r2 = 0;
    r3 = 0;
    if (t3 != 0) {
        *G<u32>(fr + 0) = *G<u32>(r7);
        t5 = (u32)sub_292050(r0 + 8, fr + 0);
        *G<u32>(r6) = *G<u32>(r5);
        *G<u32>(r4) = *G<u32>(*G<u32>(r4) + 4);
        r2 = 0;
        r1 = 0;
        r0 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x376df8: machine-generated draft
GFUNC(0x376df8, u32, sub_376DF8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 5;
}

// 0x376e00: machine-generated draft
GFUNC(0x376e00, u32, sub_376E00, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(r0 + 0x18);
    return ((t1 != 0) ? 1 : ((t1 == 0) ? 3 : t1));
}

// 0x376e14: machine-generated draft
// not decompiled yet: sub_291D28, sub_292050
GFUNC(0x376e14, u32, sub_376E14, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t2{}, t3{}, t5{};
    const Frame fr(24);   // 24 bytes of locals
    t2 = (u32)sub_291D28(fr + 4, *G<u32>(r3) + 8);
    t3 = *G<u32>(fr + 4);
    r4 = r0;
    r6 = r1;
    r5 = r2;
    r3 = 0;
    r14 = 0;
    r0 = ((t3 == 0) ? 2 : t3);
    r1 = 0;
    r2 = 0;
    if (t3 != 0) {
        *G<u32>(fr + 0) = *G<u32>(r5);
        t5 = (u32)sub_292050(r0 + 8, fr + 0);
        *G<u32>(r6) = *G<u32>(r5);
        *G<u32>(r4) = *G<u32>(*G<u32>(r4) + 4);
        r2 = 0;
        r1 = 0;
        r0 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x376e7c: machine-generated draft
// not decompiled yet: sub_291CB4, sub_291D28, sub_291D70, sub_291DA8, sub_291FC8, sub_292050, sub_292064, sub_29245C, sub_292CE0
GFUNC(0x376e7c, u32, sub_376E7C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t10{}, t12{}, t13{}, t17{}, t19{}, t2{}, t21{}, t22{}, t23{}, t24{}, t26{}, t28{}, t29{}, t3{}, t32{}, t33{}, t34{}, t36{}, t38{}, t4{}, t40{}, t41{}, t42{}, t43{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t52{}, t53{}, t54{}, t55{}, t57{}, t7{};
    bool cnd_376fb4{};
    const Frame fr(88);   // 88 bytes of locals
    *G<u32>(fr + 36) = r0;
    *G<u32>(fr + 40) = r1;
    *G<u32>(fr + 44) = r2;
    *G<u32>(fr + 48) = r3;
    t2 = *G<u16>(*G<u32>(r0) + 0xa);
    r6 = r0;
    r7 = r3;
    r11 = r2;
    r0 = t2;
    if (t2 == 0) goto L_376fe8;
    t3 = *G<u32>(r6);
    t4 = *G<u32>(r7);
    t5 = *G<u16>(t3 + 0xa);
    r0 = t5;
    r9 = t4;
    r10 = 1;
    r8 = (((s32)t5 > (s32)1) ? 0 : r8);
    if ((s32)t5 > (s32)1) {
    L_376ebc:
        t7 = (u32)sub_291FC8(fr + 0, r6 + 4, *G<u32>(r6 + 0x14));
        *G<u32>(fr + 0x18) = r8;
        *G<u32>(fr + 0x1c) = *G<u32>(r11);
        *G<u32>(fr + 0x14) = *G<u32>(r7);
        t10 = (u32)sub_291DA8(fr + 0, fr + 0x18, fr + 0x1c, fr + 0x14);
        r2 = 0;
        r1 = 0;
        r0 = t10;
        r3 = 0;
        r14 = 0;
        if (t10 == 0) goto L_377078;
        t12 = (u32)sub_292CE0(*G<u32>(r9 + 0x10), 2);
        r0 = t12;
        r5 = r9 + 8;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = t12;
        if (t12 == 0) goto L_3770c4;
        if ((r4 + 8) != 0) { t13 = (u32)sub_292064(r4 + 8); }
        *G<u32>(r4) = *G<u32>(r5);
        *G<u32>(r4 + 4) = r5;
        *G<u32>(r5) = r4;
        *G<u32>(*G<u32>(r4) + 4) = r4;
        *G<u32>(fr + 0x14) = *G<u32>(fr + 0x18);
        t17 = (u32)sub_292050(r4 + 8, fr + 0x14);
        *G<u32>(fr + 0x14) = *G<u32>(r7);
        t19 = (u32)sub_291D70(fr + 0x20, fr + 0, fr + 0x14);
        t21 = *G<u32>(*G<u32>(fr + 0x20) + 0xc);
        t22 = *G<u32>(fr + 8);
        r0 = t22;
        r1 = fr + 0;
        r2 = fr + 0x14;
        r14 = 0;
        r3 = 0;
        r5 = fr + 0;
        r9 = t21;
        if (t22 != 0) {
            t23 = *G<u32>(fr + 4);
            r4 = t23;
            if (t23 != r5) {
            L_376f88:
                t24 = *G<u32>(r4 + 4);
                t26 = (u32)sub_29245C(*G<u32>(fr + 8), r4, 1);
                r1 = 0;
                r4 = t24;
                r0 = t26;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t24 != r5) goto L_376f88;
            }
            *G<u32>(fr + 0) = r5;
            *G<u32>(fr + 4) = r5;
            *G<u32>(fr + 8) = r8;
            r0 = fr + 4;
        }
        t28 = *G<u16>(*G<u32>(r6) + 0xa);
        cnd_376fb4 = (s32)t28 > (s32)(r10 + 1);
        r10 = r10 + 1;
        r0 = t28;
        if (cnd_376fb4) goto L_376ebc;
    }
    t29 = *G<u32>(fr + 0x28);
    *G<u32>(t29) = r9;
    r0 = t29;
L_376fd0:
    *G<u32>(r6) = *G<u32>(*G<u32>(r6) + 4);
    return 0;
L_376fe8:
    t32 = *G<u32>(r2);
    t33 = *G<u32>(t32 + 0xc);
    r0 = t33;
    r5 = t32 + 8;
    if (t33 != (t32 + 8)) {
    L_376ffc:
        t34 = *G<u32>(r0);
        *G<u32>(t34 + 4) = *G<u32>(r0 + 4);
        t36 = *G<u32>(r0);
        *G<u32>(*G<u32>(r0 + 4)) = t36;
        t38 = (u32)sub_291CB4(r0 + 8);
        t40 = (u32)sub_29245C(*G<u32>(r5 + 8), r0, 2);
        t41 = *G<u32>(r5 + 4);
        r2 = 0;
        r1 = 0;
        r4 = r0;
        r3 = 0;
        r14 = 0;
        r0 = t41;
        if (t41 != r5) goto L_376ffc;
    }
    t42 = (u32)sub_291D28(fr + 4, r5);
    t43 = *G<u32>(fr + 4);
    r1 = 0;
    r0 = t43;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t43 == 0) goto L_377104;
    *G<u32>(fr + 0) = *G<u32>(r7);
    t45 = (u32)sub_292050(r0 + 8, fr + 0);
    t46 = *G<u32>(fr + 0x28);
    t47 = *G<u32>(r7);
    *G<u32>(t46) = t47;
    r2 = 0;
    r1 = t47;
    r0 = t46;
    r14 = 0;
    goto L_376fd0;
L_377078:
    t48 = *G<u32>(fr + 8);
    r0 = t48;
    r5 = fr + 0;
    if (t48 == 0) goto L_377104;
    t49 = *G<u32>(fr + 4);
    r4 = t49;
    if (t49 != r5) {
    L_377094:
        t50 = *G<u32>(r4 + 4);
        t52 = (u32)sub_29245C(*G<u32>(fr + 8), r4, 1);
        r1 = 0;
        r4 = t50;
        r0 = t52;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t50 != r5) goto L_377094;
    }
L_3770b4:
    *G<u32>(fr + 0) = r5;
    *G<u32>(fr + 4) = r5;
    *G<u32>(fr + 8) = r8;
    r0 = fr + 4;
    goto L_377104;
L_3770c4:
    t53 = *G<u32>(fr + 8);
    r0 = t53;
    r5 = fr + 0;
    if (t53 != 0) {
        t54 = *G<u32>(fr + 4);
        r4 = t54;
        if (t54 == r5) goto L_3770b4;
    L_3770e0:
        t55 = *G<u32>(r4 + 4);
        t57 = (u32)sub_29245C(*G<u32>(fr + 8), r4, 1);
        r1 = 0;
        r4 = t55;
        r0 = t57;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t55 != r5) goto L_3770e0;
        goto L_3770b4;
    }
L_377104:
    return 2;
}

// 0x377110: machine-generated draft
// not decompiled yet: sub_291D28, sub_291FE8, sub_292064, sub_292AE4, sub_292CE0, sub_47A4F0
GFUNC(0x377110, u32, sub_377110, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t11{}, t12{}, t13{}, t14{}, t16{}, t17{}, t19{}, t2{}, t21{}, t22{}, t23{}, t5{}, t7{}, t8{};
    bool cnd_3771e8{};
    const Frame fr(64);   // 64 bytes of locals
    *G<u32>(fr + 16) = r0;
    *G<u32>(fr + 20) = r1;
    *G<u32>(fr + 24) = r2;
    t1 = (u32)sub_291FE8(fr + 0, r0);
    t2 = *G<u32>(fr + 0);
    r1 = 0;
    r6 = r0;
    r11 = r2;
    r3 = 0;
    r14 = 0;
    r0 = t2;
    r2 = 0;
    if (t2 != 0) {
        t5 = (u32)sub_292AE4(*G<u16>(*G<u32>(r6) + 0xa));
        t7 = (u32)sub_291D28(fr + 4, *G<u32>(r11) + 8);
        t8 = *G<u32>(fr + 4);
        r0 = t8;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r8 = t5;
        if (t8 != 0) {
            *G<u32>(fr + 8) = *G<u32>(fr + 0);
            t11 = *G<u16>(*G<u32>(r6) + 0xa);
            t12 = (u32)sub_47A4F0(r0 + 8, fr + 8, t11);
            r2 = t11;
            r1 = 0;
            r0 = t12;
            r3 = 0;
            r14 = 0;
            r10 = ((r8 != 0) ? ((r8 != 0) ? 0 : r7) : r10);
            r7 = ((r8 != 0) ? 0 : r7);
            if (r8 != 0) {
            L_377190:
                t13 = *G<u16>((r8 + (r7 << 1)) + 2);
                r9 = r8 + (r7 << 1);
                r0 = t13;
                if (t13 != 0) {
                    t14 = *G<u32>(r11);
                    t16 = (u32)sub_292CE0(*G<u32>(t14 + 0x10), 2);
                    r0 = t16;
                    r1 = 0;
                    r5 = t14 + 8;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    r4 = ((t16 == 0) ? r10 : t16);
                    if (t16 != 0) {
                        if ((r4 + 8) != 0) { t17 = (u32)sub_292064(r4 + 8); }
                        *G<u32>(r4) = *G<u32>(r5);
                        *G<u32>(r4 + 4) = r5;
                        *G<u32>(r5) = r4;
                        t19 = *G<u32>(r4);
                        *G<u32>(t19 + 4) = r4;
                        r0 = t19;
                    }
                    *G<u32>(fr + 4) = r4;
                    if (r4 == 0) goto L_377230;
                    *G<u32>(fr + 0xc) = *G<u32>(fr + 0);
                    t21 = *G<u16>(r9 + 2);
                    t22 = (u32)sub_47A4F0(r4 + 8, fr + 0xc, t21);
                    cnd_3771e8 = (s32)(r7 + 1) < (s32)3;
                    r0 = t22;
                    r1 = 0;
                    r2 = t21;
                    r3 = 0;
                    r14 = 0;
                    r7 = r7 + 1;
                    if (cnd_3771e8) goto L_377190;
                }
            }
            t23 = *G<u32>(fr + 0x14);
            *G<u32>(t23) = *G<u32>(fr + 0);
            *G<u32>(r6) = *G<u32>(*G<u32>(r6) + 4);
            return 0;
        }
    }
L_377230:
    return 2;
}

// 0x37723c: machine-generated draft
// not decompiled yet: sub_3762E4
GFUNC(0x37723c, u32, sub_37723C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r14{};
    u32 t5{}, t6{}, t7{}, t8{};
    const Frame fr(16);   // 16 bytes of locals
    *G<u32>(r0) = *G<u32>(*G<u32>(r0) + 4);
    *G<u32>(r0 + 0x18) = *G<u32>(r0 + 0x18) + 1;
    *G<u32>(fr + 0) = *G<u32>(r2);
    t5 = (u32)sub_3762E4(r0, r1, fr + 0, r3, f0, f1);
    r4 = r0;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t5;
    if (t5 == 0) {
        t6 = *G<u32>(r4);
        t7 = *G<u8>(t6 + 8);
        r0 = ((t7 != 0xa) ? 3 : t6);
        r1 = t7;
        if (t7 == 0xa) {
            t8 = *G<u32>(r4 + 0x18);
            *G<u32>(r4 + 0x18) = t8 - 1;
            *G<u32>(r4) = *G<u32>(r0 + 4);
            r1 = t8 - 1;
            r0 = 0;
        }
    }
    return r0;
}

// 0x3772a8: machine-generated draft
GFUNC(0x3772a8, u32, sub_3772A8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 4;
}

// 0x3772b0: machine-generated draft
// not decompiled yet: sub_291D28, sub_291FE8, sub_47A4D8
GFUNC(0x3772b0, u32, sub_3772B0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{}, t4{}, t5{}, t9{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = (u32)sub_291FE8(fr + 4, r0);
    t2 = *G<u32>(fr + 4);
    r5 = r1;
    r4 = r0;
    r6 = r2;
    r3 = 0;
    r14 = 0;
    r1 = 0;
    r0 = t2;
    r2 = 0;
    if (t2 != 0) {
        t4 = (u32)sub_291D28(fr + 8, *G<u32>(r6) + 8);
        t5 = *G<u32>(fr + 8);
        r0 = t5;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t5 != 0) {
            *G<u32>(fr + 0) = *G<u32>(fr + 4);
            t9 = (u32)sub_47A4D8(r0 + 8, fr + 0, *G<u8>(*G<u32>(r4) + 0xa));
            *G<u32>(r5) = *G<u32>(fr + 4);
            *G<u32>(r4) = *G<u32>(*G<u32>(r4) + 4);
            return 0;
        }
    }
    return 2;
}

// 0x377340: machine-generated draft
// not decompiled yet: sub_291D10, sub_291D28, sub_291FE8, sub_292088, sub_2920F0
GFUNC(0x377340, u32, sub_377340, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t12{}, t14{}, t2{}, t4{}, t5{}, t8{}, t9{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = (u32)sub_291FE8(fr + 8, r0);
    t2 = *G<u32>(fr + 8);
    r5 = r1;
    r4 = r0;
    r6 = r2;
    r3 = 0;
    r14 = 0;
    r1 = 0;
    r0 = t2;
    r2 = 0;
    if (t2 != 0) {
        t4 = (u32)sub_291D28(fr + 0xc, *G<u32>(r6) + 8);
        t5 = *G<u32>(fr + 0xc);
        r0 = t5;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t5 != 0) {
            *G<u32>(fr + 4) = *G<u32>(fr + 8);
            t8 = (u32)sub_291D10(r0 + 8, fr + 4, *G<u32>(r4 + 0x14));
            t9 = *G<u32>(r4);
            t10 = *G<u32>(fr + 0xc);
            t12 = (u32)sub_292088(t10 + 0x10, *G<u8>(t9 + 0xa));
            r2 = 0;
            r1 = 0;
            r0 = t12;
            r3 = 0;
            r14 = 0;
            if (t12 != 0) {
                t14 = (u32)sub_2920F0(*G<u32>(fr + 0xc) + 0x10, 0, r2);
                r0 = t14;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t14 != 0) {
                    *G<u32>(r5) = *G<u32>(fr + 8);
                    *G<u32>(r4) = *G<u32>(*G<u32>(r4) + 4);
                    return 0;
                }
            }
        }
    }
    return 2;
}

// 0x3773fc: machine-generated draft
// not decompiled yet: sub_291D10, sub_291D28, sub_291FE8, sub_292088
GFUNC(0x3773fc, u32, sub_3773FC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t12{}, t2{}, t4{}, t5{}, t8{}, t9{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = (u32)sub_291FE8(fr + 4, r0);
    t2 = *G<u32>(fr + 4);
    r5 = r1;
    r4 = r0;
    r6 = r2;
    r3 = 0;
    r14 = 0;
    r1 = 0;
    r0 = t2;
    r2 = 0;
    if (t2 != 0) {
        t4 = (u32)sub_291D28(fr + 8, *G<u32>(r6) + 8);
        t5 = *G<u32>(fr + 8);
        r0 = t5;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t5 != 0) {
            *G<u32>(fr + 0) = *G<u32>(fr + 4);
            t8 = (u32)sub_291D10(r0 + 8, fr + 0, *G<u32>(r4 + 0x14));
            t9 = *G<u32>(r4);
            t10 = *G<u32>(fr + 8);
            t12 = (u32)sub_292088(t10 + 0x10, *G<u8>(t9 + 0xa));
            r2 = 0;
            r1 = 0;
            r0 = t12;
            r3 = 0;
            r14 = 0;
            if (t12 != 0) {
                *G<u32>(r5) = *G<u32>(fr + 4);
                *G<u32>(r4) = *G<u32>(*G<u32>(r4) + 4);
                return 0;
            }
        }
    }
    return 2;
}

// 0x3774a4: machine-generated draft
// not decompiled yet: sub_292CE0, sub_3762E4
GFUNC(0x3774a4, u32, sub_3774A4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r14{};
    u32 t2{}, t6{}, t7{}, t8{};
    const Frame fr(16);   // 16 bytes of locals
    *G<u32>(r0) = *G<u32>(r2 + 4);
    *G<u32>(r0 + 0xc) = r1;
    *G<u32>(r0 + 0x14) = r1;
    t2 = (u32)sub_292CE0(r1, 2);
    r4 = r0;
    r5 = r0 + 4;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = ((t2 == 0) ? 2 : t2);
    if (t2 != 0) {
        r1 = r0 + 8;
        if ((r0 + 8) != 0) {
            *G<u32>(r1 + 8) = r2;
            *G<u32>(r1) = r1;
            *G<u32>(r1 + 0xc) = r2;
            *G<u32>(r1 + 4) = r1;
        }
        *G<u32>(r0) = *G<u32>(r5);
        *G<u32>(r0 + 4) = r5;
        *G<u32>(r5) = r0;
        *G<u32>(*G<u32>(r0) + 4) = r0;
        *G<u32>(r0 + 0x10) = *G<u32>(r4 + 0x14);
        *G<u32>(fr + 0) = r0;
        t6 = (u32)sub_3762E4(r4, r4 + 0x10, fr + 0, r3, f0, f1);
        r1 = 0;
        r2 = 0;
        r0 = t6;
        r3 = 0;
        r14 = 0;
        if (t6 == 0) {
            t7 = *G<u32>(r4 + 8);
            r0 = t7;
            r1 = r4 + 4;
            r2 = 0;
            if (t7 != (r4 + 4)) {
            L_377544:
                *G<u32>(r0 + 0x14) = r2;
                t8 = *G<u32>(r0 + 4);
                r0 = t8;
                r2 = r2 + 1;
                if (t8 != r1) goto L_377544;
            }
            r0 = 0;
        }
    }
    return r0;
}

// 0x377560: machine-generated draft
GFUNC(0x377560, u32, sub_377560, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0;
    *G<u32>(r0 + 4) = r0 + 4;
    *G<u32>(r0 + 0xc) = 0;
    *G<u32>(r0 + 8) = r0 + 4;
    *G<u32>(r0 + 0x10) = 0;
    *G<u32>(r0 + 0x14) = 0;
    *G<u32>(r0 + 0x18) = 0;
    return r0;
}

// 0x377588: machine-generated draft
// not decompiled yet: sub_291B18, sub_291B3C, sub_291C30, sub_291CB4, sub_29245C, sub_292CE0, sub_378254, sub_378498, sub_411390, sub_47A48C
GFUNC(0x377588, u32, sub_377588, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t10{}, t100{}, t101{}, t103{}, t11{}, t14{}, t15{}, t17{}, t18{}, t2{}, t20{}, t21{}, t23{}, t24{}, t25{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t35{}, t36{}, t37{}, t38{}, t4{}, t40{}, t42{}, t43{}, t44{}, t45{}, t47{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t55{}, t57{}, t59{}, t60{}, t64{}, t65{}, t66{}, t67{}, t68{}, t7{}, t70{}, t75{}, t76{}, t77{}, t78{}, t79{}, t81{}, t83{}, t84{}, t85{}, t86{}, t88{}, t89{}, t9{}, t90{}, t91{}, t93{}, t94{}, t95{}, t96{}, t98{}, t99{};
    bool cnd_37761c{}, cnd_3776fc{};
    const Frame fr(72);   // 72 bytes of locals
    *G<u32>(fr + 28) = r0;
    *G<u32>(fr + 32) = r1;
    t2 = *G<u32>(*G<u32>(fr + 0x20));
    t3 = *G<u32>(t2 + 0x18);
    r10 = r0;
    r9 = 0;
    r5 = t2 + 0x14;
    r4 = t3;
    r0 = t2;
    goto L_3775bc;
L_3775ac:
    t4 = *G<u8>(r4 + 0xc);
    if (t4 != 3) { t5 = *G<u32>(r4 + 4); }
    r0 = t4;
    r4 = ((t4 != 3) ? t5 : r4);
    if (t4 == 3) goto L_3775d0;
L_3775bc:
    if (r4 != r5) goto L_3775ac;
    return 1;
L_3775d0:
    *G<u32>(fr + 0xc) = (*G<u32>(r10 + 0x10) + 0xf) >> 4;
    t7 = *G<u32>(r10);
    t9 = (u32)sub_292CE0(t7, *G<u32>(fr + 0xc));
    r0 = t9;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r11 = t9;
    if (t9 != 0) {
        t10 = *G<u32>(r10 + 0x10);
        r0 = t10;
        if (t10 != 0) {
            if ((r0 & 1) != 0) { *G<u8>(r11) = r9; }
            t11 = *G<u32>(r10 + 0x10);
            r0 = (((r0 & 1) != 0) ? r11 : (r11 - 1));
            r1 = t11 >> 1;
            if ((t11 >> 1) != 0) {
            L_37761c:
                *G<u8>(r0 + 1) = r9;
                *G<u8>(r0 + 2) = r9;
                cnd_37761c = r1 != 1;
                r1 = r1 - 1;
                r0 = r0 + 2;
                if (cnd_37761c) goto L_37761c;
            }
        }
        *G<u8>(*G<u32>(*G<u32>(r4 + 8) + 0x14) + r11) = 1;
        *G<u32>(fr + 0) = fr + 0;
        *G<u32>(fr + 4) = fr + 0;
        *G<u32>(fr + 8) = r9;
        t14 = *G<u32>(r4 + 0x18);
        *G<u32>(fr + 8) = t14;
        t15 = *G<u32>(r4 + 0x14);
        r0 = t14;
        r1 = fr + 4;
        r6 = fr + 0;
        r7 = r4 + 0x10;
        r8 = t15;
    L_377660:
        if (r8 != r7) {
            t17 = (u32)sub_292CE0(*G<u32>(fr + 8), 1);
            r0 = t17;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t17 == 0) goto L_3776b0;
            t18 = *G<u32>(r6);
            *G<u32>(r0) = t18;
            *G<u32>(r0 + 4) = r6;
            *G<u32>(r6) = r0;
            *G<u32>(*G<u32>(r0) + 4) = r0;
            t20 = *G<u32>(r8 + 8);
            *G<u32>(r0 + 8) = t20;
            t21 = *G<u32>(r8 + 4);
            r2 = t18;
            r1 = t20;
            r8 = t21;
            goto L_377660;
        }
        r6 = *G<u32>(r5 + 4);
        r8 = 1;
        goto L_377804;
    L_3776b0:
        t23 = *G<u32>(fr + 8);
        r0 = t23;
        r5 = fr + 0;
        if (t23 == 0) goto L_377a80;
        t24 = *G<u32>(fr + 4);
        r4 = t24;
        if (t24 != r5) {
        L_3776cc:
            t25 = *G<u32>(r4 + 4);
            t27 = (u32)sub_29245C(*G<u32>(fr + 8), r4, 1);
            r1 = 0;
            r4 = t25;
            r0 = t27;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t25 != r5) goto L_3776cc;
        }
    L_3776ec:
        *G<u32>(fr + 0) = r5;
        *G<u32>(fr + 4) = r5;
        *G<u32>(fr + 8) = r9;
        r0 = fr + 4;
        goto L_377a80;
    L_3776fc:
        if (r6 == r4) { t28 = *G<u32>(r6 + 4); }
        cnd_3776fc = r6 == r4;
        r0 = r6;
        r6 = ((r6 == r4) ? t28 : r6);
        if (!(cnd_3776fc)) {
            t29 = *G<u8>(r6 + 0xc);
            r0 = t29;
            if (t29 == 3) {
                t30 = (u32)sub_411390(r6 + 0x10, fr + 0);
                r1 = fr + 0;
                r0 = t30;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t30 != 0) {
                    t31 = (u32)sub_378498(fr + 0, r6 + 0x10);
                    r1 = 0;
                    r0 = t31;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    if (t31 != 0) {
                        t32 = (u32)sub_378254(r6 + 0x10, fr + 0);
                        r1 = 0;
                        r0 = t32;
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                        if (t32 != 0) {
                            *G<u8>(*G<u32>(*G<u32>(r6 + 8) + 0x14) + r11) = r8;
                            t35 = *G<u32>(r6 + 0x14);
                            r0 = r6 + 0x10;
                            r1 = r6;
                            r2 = t35;
                            if (t35 != (r6 + 0x10)) goto L_377800;
                            t36 = *G<u32>(r1);
                            t37 = *G<u32>(r1 + 4);
                            *G<u32>(t36 + 4) = t37;
                            t38 = *G<u32>(r1);
                            *G<u32>(*G<u32>(r6 + 4)) = t38;
                            t40 = (u32)sub_291CB4(r6 + 8);
                            t42 = (u32)sub_29245C(*G<u32>(r5 + 8), r6, 2);
                            r7 = r6;
                            r0 = t42;
                            r1 = 0;
                            r2 = 0;
                            r3 = 0;
                            r14 = 0;
                            r6 = t37;
                            goto L_377804;
                        }
                    }
                    t43 = *G<u32>(fr + 8);
                    r0 = t43;
                    r5 = fr + 0;
                    if (t43 == 0) goto L_377a80;
                    t44 = *G<u32>(fr + 4);
                    r4 = t44;
                    if (t44 == r5) goto L_3776ec;
                L_3777dc:
                    t45 = *G<u32>(r4 + 4);
                    t47 = (u32)sub_29245C(*G<u32>(fr + 8), r4, 1);
                    r1 = 0;
                    r4 = t45;
                    r0 = t47;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    if (t45 != r5) goto L_3777dc;
                    goto L_3776ec;
                }
            }
        L_377800:
            r6 = *G<u32>(r6 + 4);
        }
    L_377804:
        if (r6 != r5) goto L_3776fc;
        t49 = (u32)sub_378254(r4 + 0x10, fr + 0);
        r1 = 0;
        r0 = t49;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t49 != 0) {
            t50 = (u32)sub_291C30(r10, r11);
            t51 = (u32)sub_291B3C(fr + 0x10, r10, r11, 0);
            t52 = *G<u32>(fr + 0x10);
            r1 = 0;
            r0 = t52;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t52 == 0) goto L_377a00;
            t53 = *G<u32>(r10);
            t55 = (u32)sub_29245C(t53, r11, *G<u32>(fr + 0xc));
            t57 = *G<u32>(*G<u32>(fr + 0x20));
            t59 = (u32)sub_292CE0(*G<u32>(t57 + 0x10), 2);
            r0 = t59;
            r2 = 0;
            r1 = 0;
            r3 = 0;
            r14 = 0;
            r7 = t57 + 8;
            r6 = t59;
            if (t59 == 0) goto L_377a40;
            if ((r6 + 8) != 0) { t60 = (u32)sub_291B18(r6 + 8); }
            *G<u32>(r6) = *G<u32>(r7);
            *G<u32>(r6 + 4) = r7;
            *G<u32>(r7) = r6;
            *G<u32>(*G<u32>(r6) + 4) = r6;
            *G<u32>(fr + 0x14) = *G<u32>(fr + 0x10);
            t64 = *G<u32>(r10);
            t65 = (u32)sub_47A48C(r6 + 8, fr + 0x14, t64);
            t66 = *G<u32>(r6 + 0x18);
            r0 = t66;
            r1 = 0;
            r2 = t64;
            r14 = 0;
            r3 = 0;
            r6 = r6 + 0x10;
            r8 = fr + 0;
            if (t66 != 0) {
                t67 = *G<u32>(r6 + 4);
                r7 = t67;
                if (t67 != r6) {
                L_3778d4:
                    t68 = *G<u32>(r7 + 4);
                    t70 = (u32)sub_29245C(*G<u32>(r6 + 8), r7, 1);
                    r1 = 0;
                    r7 = t68;
                    r0 = t70;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    if (t68 != r6) goto L_3778d4;
                }
                *G<u32>(r6 + 8) = r9;
                *G<u32>(r6) = r6;
                *G<u32>(r6 + 4) = r6;
            }
            *G<u32>(r6 + 4) = *G<u32>(fr + 4);
            *G<u32>(*G<u32>(fr + 4)) = r6;
            *G<u32>(r6) = *G<u32>(fr + 0);
            *G<u32>(*G<u32>(fr + 0) + 4) = r6;
            t75 = *G<u32>(fr + 8);
            *G<u32>(fr + 4) = r8;
            *G<u32>(fr + 0) = r8;
            *G<u32>(r6 + 8) = t75;
            t76 = *G<u32>(r4 + 0x14);
            r0 = r4 + 0x10;
            r1 = r4;
            r2 = t76;
            if (t76 == (r4 + 0x10)) {
                t77 = *G<u32>(r1);
                t78 = *G<u32>(r1 + 4);
                *G<u32>(t77 + 4) = t78;
                t79 = *G<u32>(r1);
                *G<u32>(*G<u32>(r4 + 4)) = t79;
                t81 = (u32)sub_291CB4(r4 + 8);
                t83 = (u32)sub_29245C(*G<u32>(r5 + 8), r4, 2);
                r6 = r4;
                r0 = t83;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r4 = t78;
            }
            t84 = *G<u32>(fr + 8);
            r0 = t84;
            r7 = fr + 0;
            if (t84 == 0) goto L_3775bc;
            t85 = *G<u32>(fr + 4);
            r6 = t85;
            if (t85 != r7) {
            L_377990:
                t86 = *G<u32>(r6 + 4);
                t88 = (u32)sub_29245C(*G<u32>(fr + 8), r6, 1);
                r1 = 0;
                r6 = t86;
                r0 = t88;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t86 != r7) goto L_377990;
            }
            *G<u32>(fr + 0) = r7;
            *G<u32>(fr + 4) = r7;
            *G<u32>(fr + 8) = r9;
            r0 = fr + 4;
            goto L_3775bc;
        }
        t89 = *G<u32>(fr + 8);
        r0 = t89;
        r5 = fr + 0;
        if (t89 == 0) goto L_377a80;
        t90 = *G<u32>(fr + 4);
        r4 = t90;
        if (t90 == r5) goto L_3776ec;
    L_3779dc:
        t91 = *G<u32>(r4 + 4);
        t93 = (u32)sub_29245C(*G<u32>(fr + 8), r4, 1);
        r1 = 0;
        r4 = t91;
        r0 = t93;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t91 != r5) goto L_3779dc;
        goto L_3776ec;
    L_377a00:
        t94 = *G<u32>(fr + 8);
        r0 = t94;
        r5 = fr + 0;
        if (t94 == 0) goto L_377a80;
        t95 = *G<u32>(fr + 4);
        r4 = t95;
        if (t95 == r5) goto L_3776ec;
    L_377a1c:
        t96 = *G<u32>(r4 + 4);
        t98 = (u32)sub_29245C(*G<u32>(fr + 8), r4, 1);
        r1 = 0;
        r4 = t96;
        r0 = t98;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t96 != r5) goto L_377a1c;
        goto L_3776ec;
    L_377a40:
        t99 = *G<u32>(fr + 8);
        r0 = t99;
        r5 = fr + 0;
        if (t99 != 0) {
            t100 = *G<u32>(fr + 4);
            r4 = t100;
            if (t100 == r5) goto L_3776ec;
        L_377a5c:
            t101 = *G<u32>(r4 + 4);
            t103 = (u32)sub_29245C(*G<u32>(fr + 8), r4, 1);
            r1 = 0;
            r4 = t101;
            r0 = t103;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t101 != r5) goto L_377a5c;
            goto L_3776ec;
        }
    }
L_377a80:
    return 0;
}

// 0x377a8c: machine-generated draft
// not decompiled yet: sub_291B18, sub_291B3C, sub_291C30, sub_291CB4, sub_29245C, sub_292CE0, sub_37836C, sub_47A4A4, sub_48C12C
GFUNC(0x377a8c, u32, sub_377A8C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t10{}, t11{}, t13{}, t14{}, t15{}, t16{}, t17{}, t2{}, t20{}, t21{}, t22{}, t24{}, t26{}, t27{}, t28{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t36{}, t38{}, t4{}, t40{}, t41{}, t42{}, t43{}, t45{}, t47{}, t49{}, t5{}, t50{}, t54{}, t55{}, t56{}, t57{}, t59{}, t6{}, t61{}, t7{}, t9{};
    bool cnd_377b08{}, cnd_377b2c{}, cnd_377b50{};
    const Frame fr(56);   // 56 bytes of locals
    *G<u32>(fr + 12) = r0;
    *G<u32>(fr + 16) = r1;
    t2 = *G<u32>(*G<u32>(fr + 0x10));
    t3 = *G<u32>(t2 + 0x18);
    r9 = r0;
    r10 = 1;
    r4 = t2 + 0x14;
    r7 = t3;
    r0 = t2;
    goto L_377ac0;
L_377ab0:
    t4 = *G<u8>(r7 + 0xc);
    if (t4 != 2) { t5 = *G<u32>(r7 + 4); }
    r0 = t4;
    r7 = ((t4 != 2) ? t5 : r7);
    if (t4 == 2) goto L_377ad4;
L_377ac0:
    if (r7 != r4) goto L_377ab0;
    r0 = 1;
L_377acc:
    return r0;
L_377ad4:
    t6 = *G<u32>(r9 + 0x10);
    *G<u32>(fr + 0) = (t6 + 0xf) >> 4;
    t7 = *G<u16>(r7 + 0xe);
    t9 = (u32)sub_292CE0(*G<u32>(r9), (t6 + 0xf) >> 4);
    r0 = t9;
    r1 = 0;
    r11 = t7;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r8 = t9;
    if (t9 != 0) {
        t10 = *G<u32>(r9 + 0x10);
        r0 = t10;
        if (t10 != 0) {
            cnd_377b08 = (r0 & 1) == 0;
            r0 = r8 - 1;
            if (!(cnd_377b08)) {
                *G<u8>(r0 + 1) = 0;
                r1 = 0;
                r0 = r0 + 1;
            }
            t11 = *G<u32>(r9 + 0x10);
            r1 = t11 >> 1;
            r2 = (((t11 >> 1) != 0) ? 0 : r2);
            if ((t11 >> 1) != 0) {
            L_377b2c:
                *G<u8>(r0 + 1) = r2;
                *G<u8>(r0 + 2) = r2;
                cnd_377b2c = r1 != 1;
                r1 = r1 - 1;
                r0 = r0 + 2;
                if (cnd_377b2c) goto L_377b2c;
            }
        }
        t13 = *G<u32>(*G<u32>(r7 + 8) + 0x14);
        *G<u8>(t13 + r8) = r10;
        t14 = *G<u32>(r4 + 4);
        r0 = t13;
        r5 = t14;
        goto L_377c58;
    L_377b50:
        if (r5 == r7) { t15 = *G<u32>(r5 + 4); }
        cnd_377b50 = r5 == r7;
        r0 = r5;
        r5 = ((r5 == r7) ? t15 : r5);
        if (!(cnd_377b50)) {
            t16 = *G<u8>(r5 + 0xc);
            r0 = t16;
            if (t16 != 2) {
                if (r0 == 3) goto L_377bc8;
                goto L_377c54;
            }
            t17 = *G<u16>(r5 + 0xe);
            r0 = t17;
            if (t17 != r11) goto L_377c54;
            *G<u8>(*G<u32>(*G<u32>(r5 + 8) + 0x14) + r8) = r10;
            t20 = *G<u32>(r5);
            t21 = *G<u32>(r5 + 4);
            *G<u32>(t20 + 4) = t21;
            t22 = *G<u32>(r5);
            *G<u32>(*G<u32>(r5 + 4)) = t22;
            t24 = (u32)sub_291CB4(r5 + 8);
            t26 = (u32)sub_29245C(*G<u32>(r4 + 8), r5, 2);
            r0 = t26;
            r6 = r5;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r5 = t21;
            goto L_377c58;
        L_377bc8:
            t27 = (u32)sub_48C12C(r5 + 8, r11);
            r0 = t27;
            r1 = r11;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t27 != 0) {
                t28 = (u32)sub_37836C(r5 + 0x10, r11);
                r1 = 0;
                r0 = t28;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t28 == 0) goto L_377acc;
                t30 = *G<u32>(*G<u32>(r5 + 8) + 0x14);
                *G<u8>(t30 + r8) = r10;
                t31 = *G<u32>(r5 + 0x14);
                r0 = r5 + 0x10;
                r1 = r5;
                r3 = t30;
                r2 = t31;
                if (t31 == (r5 + 0x10)) {
                    t32 = *G<u32>(r1);
                    t33 = *G<u32>(r1 + 4);
                    *G<u32>(t32 + 4) = t33;
                    t34 = *G<u32>(r1);
                    *G<u32>(*G<u32>(r5 + 4)) = t34;
                    t36 = (u32)sub_291CB4(r5 + 8);
                    t38 = (u32)sub_29245C(*G<u32>(r4 + 8), r5, 2);
                    r6 = r5;
                    r0 = t38;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    r5 = t33;
                    goto L_377c58;
                }
            }
        L_377c54:
            r5 = *G<u32>(r5 + 4);
        }
    L_377c58:
        if (r5 != r4) goto L_377b50;
        t40 = (u32)sub_291C30(r9, r8);
        t41 = (u32)sub_291B3C(fr + 4, r9, r8, 0);
        t42 = *G<u32>(fr + 4);
        r1 = 0;
        r0 = t42;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t42 == 0) goto L_377acc;
        t43 = *G<u32>(r9);
        t45 = (u32)sub_29245C(t43, r8, *G<u32>(fr + 0));
        t47 = *G<u32>(*G<u32>(fr + 0x10));
        t49 = (u32)sub_292CE0(*G<u32>(t47 + 0x10), 2);
        r0 = t49;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        r6 = t47 + 8;
        r5 = t49;
        if (t49 != 0) {
            if ((r5 + 8) != 0) { t50 = (u32)sub_291B18(r5 + 8); }
            *G<u32>(r5) = *G<u32>(r6);
            *G<u32>(r5 + 4) = r6;
            *G<u32>(r6) = r5;
            *G<u32>(*G<u32>(r5) + 4) = r5;
            *G<u32>(fr + 8) = *G<u32>(fr + 4);
            t54 = (u32)sub_47A4A4(r5 + 8, fr + 8, r11);
            t55 = *G<u32>(r7);
            t56 = *G<u32>(r7 + 4);
            *G<u32>(t55 + 4) = t56;
            t57 = *G<u32>(r7);
            *G<u32>(*G<u32>(r7 + 4)) = t57;
            t59 = (u32)sub_291CB4(r7 + 8);
            t61 = (u32)sub_29245C(*G<u32>(r4 + 8), r7, 2);
            r0 = t61;
            r1 = 0;
            r2 = 0;
            r14 = 0;
            r3 = 0;
            r5 = r7;
            r7 = t56;
            goto L_377ac0;
        }
    }
    return 0;
}

// 0x377d3c: machine-generated draft
// not decompiled yet: sub_292064, sub_292CE0, sub_47A4BC
GFUNC(0x377d3c, u32, sub_377D3C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t1{}, t11{}, t12{}, t16{}, t18{}, t4{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_377df0{};
    t1 = *G<u32>(r0 + 0x10);
    r8 = 0;
    r9 = r0;
    r10 = r1;
    r0 = t1;
    if (t1 > 0) {
    L_377d58:
        t4 = *G<u8>(*G<u32>(*G<u32>(r10) + 0x24) + r8);
        r0 = t4;
        if (t4 != 0) {
            t6 = *G<u32>(*G<u32>(r9 + 0x14) + (r8 << 2));
            t7 = *G<u32>(t6 + 0xc);
            r0 = t6;
            r5 = t6 + 8;
            r7 = t7;
            goto L_377de8;
        L_377d80:
            t8 = *G<u8>(r7 + 0xc);
            r0 = t8;
            if (t8 != 1) {
                t9 = *G<u32>(r10);
                t11 = (u32)sub_292CE0(*G<u32>(t9 + 0x1c), 2);
                r0 = t11;
                r1 = 0;
                r6 = t9 + 0x14;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r4 = t11;
                if (t11 == 0) goto L_377e08;
                if ((r4 + 8) != 0) { t12 = (u32)sub_292064(r4 + 8); }
                *G<u32>(r4) = *G<u32>(r6);
                *G<u32>(r4 + 4) = r6;
                *G<u32>(r6) = r4;
                *G<u32>(*G<u32>(r4) + 4) = r4;
                t16 = (u32)sub_47A4BC(r4 + 8, r7 + 8, *G<u32>(r9));
                r0 = t16;
                r1 = 0;
                r2 = 0;
                r14 = 0;
                r3 = 0;
                if (t16 == 0) goto L_377e08;
            }
            r7 = *G<u32>(r7 + 4);
        L_377de8:
            if (r7 != r5) goto L_377d80;
        }
        t18 = *G<u32>(r9 + 0x10);
        cnd_377df0 = t18 > (r8 + 1);
        r0 = t18;
        r8 = r8 + 1;
        if (cnd_377df0) goto L_377d58;
    }
    return 1;
L_377e08:
    return 0;
}

// 0x377e10: machine-generated draft
// not decompiled yet: sub_291B18, sub_291B3C, sub_291C30, sub_291CB4, sub_29245C, sub_292CE0, sub_2FF23C, sub_3216CC, sub_47A474
GFUNC(0x377e10, u32, sub_377E10, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t2{}, t21{}, t22{}, t23{}, t25{}, t27{}, t28{}, t29{}, t30{}, t32{}, t33{}, t34{}, t35{}, t37{}, t38{}, t4{}, t42{}, t43{}, t44{}, t46{}, t47{}, t48{}, t49{}, t51{}, t53{}, t6{}, t7{}, t8{};
    bool cnd_377e84{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = *G<u32>(r1);
    t2 = *G<u32>(t1 + 0x18);
    r9 = r0;
    r11 = r1;
    r10 = 1;
    r7 = t1 + 0x14;
    r6 = t2;
    r0 = t1;
    goto L_377fc4;
L_377e34:
    *G<u32>(fr + 0) = (*G<u32>(r9 + 0x10) + 0xf) >> 4;
    t4 = *G<u32>(r9);
    t6 = (u32)sub_292CE0(t4, *G<u32>(fr + 0));
    r0 = t6;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r8 = t6;
    if (t6 == 0) goto L_377fd8;
    t7 = *G<u32>(r11);
    t8 = *G<u32>(r9 + 0x10);
    t10 = (u32)sub_3216CC(r8, *G<u32>(t7 + 0x24), t8, r3);
    t13 = *G<u32>(*G<u32>(r6 + 8) + 0x14);
    *G<u8>(r8 + t13) = r10;
    t14 = *G<u32>(r7 + 4);
    r0 = t13;
    r2 = 0;
    r1 = t14;
    r3 = 0;
    r14 = 0;
    goto L_377ee4;
L_377e84:
    if (r1 == r6) { t15 = *G<u32>(r1 + 4); }
    cnd_377e84 = r1 == r6;
    r0 = r1;
    r1 = ((r1 == r6) ? t15 : r1);
    if (!(cnd_377e84)) {
        t16 = *G<u8>(r6 + 0xe);
        t17 = *G<u8>(r1 + 0xe);
        if (t16 != t17) { t18 = *G<u32>(r1 + 4); }
        r0 = t16;
        r2 = t17;
        r1 = ((t16 != t17) ? t18 : r1);
        if (t16 == t17) {
            *G<u8>(r8 + *G<u32>(*G<u32>(r1 + 8) + 0x14)) = r10;
            t21 = *G<u32>(r1);
            t22 = *G<u32>(r1 + 4);
            *G<u32>(t21 + 4) = t22;
            t23 = *G<u32>(r1);
            *G<u32>(*G<u32>(r1 + 4)) = t23;
            t25 = (u32)sub_291CB4(r1 + 8);
            t27 = (u32)sub_29245C(*G<u32>(r7 + 8), r1, 2);
            r5 = r1;
            r0 = t27;
            r4 = t22;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r1 = t22;
        }
    }
L_377ee4:
    if (r1 != r7) goto L_377e84;
    t28 = (u32)sub_291C30(r9, r8);
    t29 = *G<u32>(r11);
    t30 = *G<u32>(r9 + 0x10);
    t32 = (u32)sub_2FF23C(r8, *G<u32>(t29 + 0x24), t30, 0);
    r1 = 0;
    r0 = t32;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t32 != 0) {
        t33 = (u32)sub_291B3C(fr + 4, r9, r8, r3);
        t34 = *G<u32>(fr + 4);
        r2 = 0;
        r1 = 0;
        r0 = t34;
        r3 = 0;
        r14 = 0;
        if (t34 == 0) goto L_377fd0;
        t35 = *G<u32>(r11);
        t37 = (u32)sub_292CE0(*G<u32>(t35 + 0x10), 2);
        r0 = t37;
        r1 = 0;
        r5 = t35 + 8;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = t37;
        if (t37 == 0) goto L_377fd8;
        if ((r4 + 8) != 0) { t38 = (u32)sub_291B18(r4 + 8); }
        *G<u32>(r4) = *G<u32>(r5);
        *G<u32>(r4 + 4) = r5;
        *G<u32>(r5) = r4;
        *G<u32>(*G<u32>(r4) + 4) = r4;
        *G<u32>(fr + 8) = *G<u32>(fr + 4);
        t42 = *G<u8>(r6 + 0xe);
        t43 = (u32)sub_47A474(r4 + 8, fr + 8, t42);
        r0 = t43;
        r1 = 0;
        r2 = t42;
        r14 = 0;
        r3 = 0;
    }
    t44 = *G<u32>(r9);
    t46 = (u32)sub_29245C(t44, r8, *G<u32>(fr + 0));
    t47 = *G<u32>(r6);
    t48 = *G<u32>(r6 + 4);
    *G<u32>(t47 + 4) = t48;
    t49 = *G<u32>(r6);
    *G<u32>(*G<u32>(r6 + 4)) = t49;
    t51 = (u32)sub_291CB4(r6 + 8);
    t53 = (u32)sub_29245C(*G<u32>(r7 + 8), r6, 2);
    r0 = t53;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t48;
    r6 = t48;
L_377fc4:
    if (r6 != r7) goto L_377e34;
    r0 = 1;
L_377fd0:
    return r0;
L_377fd8:
    return 0;
}

// 0x377fe4: machine-generated draft
// not decompiled yet: sub_291C30, sub_292CE0, sub_376120, sub_3761B8, sub_377588, sub_377A8C, sub_377D3C, sub_377E10
GFUNC(0x377fe4, u32, sub_377FE4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{}, r14{};
    u32 t1{}, t12{}, t14{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t27{}, t28{}, t3{}, t30{}, t31{}, t32{}, t34{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_3781a4{}, cnd_378204{};
    const Frame fr(32);   // 32 bytes of locals
    *G<u32>(r0) = r1;
    t1 = *G<u32>(r2 + 4);
    r6 = r3;
    r4 = r0;
    r12 = r1;
    r5 = r2;
    r3 = t1;
    r0 = 0;
    if (t1 != r2) {
    L_378010:
        t2 = *G<u32>(r3 + 4);
        r3 = t2;
        r0 = r0 + 1;
        if (t2 != r2) goto L_378010;
    }
    *G<u32>(r4 + 0x10) = r0;
    t3 = (u32)sub_292CE0(r12, (0xf + (r0 << 2)) >> 4);
    *G<u32>(r4 + 0x14) = t3;
    r1 = 0;
    r0 = t3;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t3 != 0) {
        t4 = *G<u32>(r5 + 4);
        r0 = t4;
        r1 = 0;
        r7 = 1;
        if (t4 != r5) {
        L_378058:
            t5 = *G<u32>(r4 + 0x14);
            *G<u32>(t5 + (r1 << 2)) = r0;
            t6 = *G<u32>(r0 + 4);
            r2 = t5 + (r1 << 2);
            r0 = t6;
            r1 = r1 + 1;
            if (t6 != r5) goto L_378058;
        }
        t7 = *G<u32>(r4);
        *G<u32>(r4 + 0xc) = t7;
        t8 = (u32)sub_292CE0(t7, 3);
        r0 = t8;
        r8 = r4 + 4;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = t8;
        if (t8 != 0) {
            if ((r5 + 8) != 0) { t9 = (u32)sub_3761B8(r5 + 8); }
            *G<u32>(r5) = *G<u32>(r8);
            *G<u32>(r5 + 4) = r8;
            *G<u32>(r8) = r5;
            *G<u32>(*G<u32>(r5) + 4) = r5;
            t12 = *G<u32>(r4);
            t14 = (u32)sub_376120(r5 + 8, t12, *G<u32>(r4 + 0x10), 1);
            r0 = t14;
            r1 = 0;
            r2 = 0;
            r14 = 0;
            r3 = 0;
            if (t14 != 0) {
                *G<u8>(*G<u32>(r5 + 0x24)) = r7;
                t17 = (u32)sub_291C30(r4, *G<u32>(r5 + 0x24));
                *G<u32>(fr + 4) = r5;
                t18 = (u32)sub_377D3C(r4, fr + 4);
                if (t18 != 0) { t19 = *G<u32>(r4 + 8); }
                r1 = 0;
                r0 = t18;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r7 = ((t18 != 0) ? t19 : r7);
                if (t18 == 0) goto L_3781c0;
                goto L_37818c;
            L_378104:
                t20 = *G<u32>(r5 + 0x18);
                r1 = t20;
                r0 = r5 + 0x14;
                if (t20 != (r5 + 0x14)) {
                    *G<u32>(fr + 0) = r7;
                    t21 = (u32)sub_377A8C(r4, fr + 0);
                    r1 = 0;
                    r0 = t21;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    if (t21 == 0) goto L_3781bc;
                    t22 = *G<u32>(r5 + 0x18);
                    r1 = t22;
                    r0 = r5 + 0x14;
                    if (t22 != (r5 + 0x14)) {
                        *G<u32>(fr + 0) = r5;
                        t23 = (u32)sub_377588(r4, fr + 0);
                        r1 = 0;
                        r0 = t23;
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                        if (t23 == 0) goto L_3781bc;
                        t24 = *G<u32>(r5 + 0x18);
                        r1 = t24;
                        r0 = r5 + 0x14;
                        if (t24 != (r5 + 0x14)) {
                            *G<u32>(fr + 0) = r5;
                            t25 = (u32)sub_377E10(r4, fr + 0);
                            r1 = 0;
                            r0 = t25;
                            r2 = 0;
                            r3 = 0;
                            r14 = 0;
                            if (t25 == 0) goto L_3781bc;
                        }
                    }
                }
                r7 = *G<u32>(r7 + 4);
            L_37818c:
                r0 = r4 + 4;
                r5 = r7;
                if (r7 != (r4 + 4)) goto L_378104;
                t27 = *G<u32>(r4 + 8);
                r12 = t27;
                r0 = t27;
            L_3781a4:
                if (r0 != (r4 + 4)) { t28 = *G<u32>(r0 + 4); }
                cnd_3781a4 = r0 != (r4 + 4);
                r1 = r4 + 4;
                r0 = ((r0 != (r4 + 4)) ? t28 : r0);
                if (cnd_3781a4) goto L_3781a4;
                r5 = *G<u32>(r6);
                goto L_378218;
            }
        }
    L_3781bc:
        r0 = 0;
    }
L_3781c0:
    return r0;
L_3781c8:
    t30 = *G<u32>(r4 + 0x10);
    if (t30 > 0) { t31 = *G<u32>(r12 + 0x24); }
    r2 = t30;
    r6 = 0;
    r0 = 0;
    r1 = ((t30 > 0) ? t31 : r1);
    if (t30 > 0) {
    L_3781e0:
        t32 = *G<u8>(r1 + r0);
        r3 = t32;
        if (t32 != 0) {
            t34 = *G<u32>(*G<u32>(r4 + 0x14) + (r0 << 2));
            r3 = t34;
            if (t34 == r5) {
                r6 = 1;
                goto L_378210;
            }
        }
        cnd_378204 = r2 > (r0 + 1);
        r0 = r0 + 1;
        if (cnd_378204) goto L_3781e0;
    }
L_378210:
    *G<u8>(r12 + 0x2c) = r6;
    r12 = *G<u32>(r12 + 4);
L_378218:
    r0 = r4 + 4;
    if (r12 != (r4 + 4)) goto L_3781c8;
    return 1;
}

// 0x378230: machine-generated draft
GFUNC(0x378230, u32, sub_378230, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0;
    *G<u32>(r0 + 4) = r0 + 4;
    *G<u32>(r0 + 0xc) = 0;
    *G<u32>(r0 + 8) = r0 + 4;
    *G<u32>(r0 + 0x10) = 0;
    *G<u32>(r0 + 0x14) = 0;
    return r0;
}

// 0x378254: machine-generated draft
// not decompiled yet: sub_29245C, sub_292CE0
GFUNC(0x378254, u32, sub_378254, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t1{}, t12{}, t13{}, t14{}, t15{}, t17{}, t19{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool fc_3782dc_hi{};
    t1 = *G<u32>(r0 + 4);
    t2 = *G<u32>(r1 + 4);
    r5 = r0;
    r6 = r1;
    r8 = 0;
    r4 = t2;
    r0 = t1;
L_37826c:
    if ((r0 != r5) && (r4 != r6)) goto L_378280;
    r0 = 1;
L_37827c:
    return r0;
L_378280:
    t3 = *G<u16>(r0 + 8);
    t4 = *G<u16>(r4 + 8);
    t5 = *G<u16>(r0 + 0xa);
    t6 = *G<u16>(r4 + 0xa);
    fc_3782dc_hi = t3 > t4;
    r2 = t3;
    r1 = t4;
    r9 = t5;
    r7 = t6;
    if (t3 != t4) goto L_3782dc;
    if (r9 > r7) goto L_3782d0;
L_3782a0:
    t7 = *G<u32>(r0);
    t8 = *G<u32>(r0 + 4);
    *G<u32>(t7 + 4) = t8;
    t9 = *G<u32>(r0);
    *G<u32>(*G<u32>(r0 + 4)) = t9;
    t12 = (u32)sub_29245C(*G<u32>(r5 + 8), r0, 1);
    r1 = 0;
    r7 = t8;
    r2 = 0;
    r3 = 0;
    r0 = t8;
    r14 = 0;
    goto L_37826c;
L_3782d0:
    *G<u16>(r0 + 8) = r7 + 1;
    r1 = r7 + 1;
    goto L_378348;
L_3782dc:
    if (fc_3782dc_hi) goto L_378350;
    if (r9 < r1) { t13 = *G<u32>(r0 + 4); }
    r0 = ((r9 < r1) ? t13 : r0);
    if (r9 < r1) goto L_37826c;
    *G<u16>(r0 + 0xa) = r1 - 1;
    if (r9 <= r7) { t14 = *G<u32>(r0 + 4); }
    r1 = r1 - 1;
    r0 = ((r9 <= r7) ? t14 : r0);
    if (r9 <= r7) goto L_37826c;
    t15 = *G<u32>(r0 + 4);
    t17 = (u32)sub_292CE0(*G<u32>(r5 + 8), 1);
    r1 = 0;
    r10 = t15;
    r0 = ((t17 == 0) ? r8 : t17);
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t17 != 0) {
        *G<u32>(r0) = *G<u32>(r10);
        *G<u32>(r0 + 4) = r10;
        *G<u32>(r10) = r0;
        t19 = *G<u32>(r0);
        *G<u32>(t19 + 4) = r0;
        r1 = t19;
    }
    if (r0 == 0) goto L_37827c;
    *G<u16>(r0 + 8) = r7 + 1;
    *G<u16>(r0 + 0xa) = r9;
    r2 = r7 + 1;
L_378348:
    r4 = *G<u32>(r4 + 4);
    goto L_37826c;
L_378350:
    if (r2 > r7) goto L_378348;
    if (r7 >= r9) goto L_3782a0;
    *G<u16>(r0 + 8) = r7 + 1;
    r2 = r7 + 1;
    goto L_37826c;
}

// 0x37836c: machine-generated draft
// not decompiled yet: sub_29245C, sub_292CE0
GFUNC(0x37836c, u32, sub_37836C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r12{}, r14{};
    u32 t1{}, t10{}, t12{}, t15{}, t2{}, t3{}, t4{}, t6{}, t9{};
    t1 = *G<u32>(r0 + 4);
    r4 = r1;
    r1 = t1;
    if (t1 != r0) {
    L_378380:
        t2 = *G<u16>(r1 + 8);
        t3 = *G<u16>(r1 + 0xa);
        r2 = t2;
        r5 = t3;
        r12 = r1;
        if (t2 == r4) {
            if (r5 == r4) {
                t4 = *G<u32>(r12);
                *G<u32>(t4 + 4) = *G<u32>(r12 + 4);
                t6 = *G<u32>(r1 + 4);
                *G<u32>(t6) = *G<u32>(r12);
                t9 = (u32)sub_29245C(*G<u32>(r0 + 8), r1, 1);
                r2 = 0;
                r3 = 0;
                r0 = t9;
                r1 = 0;
                r14 = 0;
                goto L_378450;
            }
            *G<u16>(r12 + 8) = r2 + 1;
            r0 = r2 + 1;
        } else {
            r3 = r5;
            if (r5 == r4) {
                *G<u16>(r12 + 0xa) = r3 - 1;
                r0 = r3 - 1;
            } else {
                if (r2 <= r4) {
                    if (r4 <= r3) {
                        *G<u16>(r12 + 0xa) = r4 - 1;
                        t10 = *G<u32>(r12 + 4);
                        t12 = (u32)sub_292CE0(*G<u32>(r0 + 8), 1);
                        r2 = 0;
                        r6 = t10;
                        r0 = t12;
                        r1 = 0;
                        r3 = 0;
                        r14 = 0;
                        if (t12 == 0) goto L_378454;
                        *G<u32>(r0) = *G<u32>(r6);
                        *G<u32>(r0 + 4) = r6;
                        *G<u32>(r6) = r0;
                        *G<u32>(*G<u32>(r0) + 4) = r0;
                        *G<u16>(r0 + 8) = r4 + 1;
                        *G<u16>(r0 + 0xa) = r5;
                        r1 = r4 + 1;
                        goto L_378450;
                    }
                }
                t15 = *G<u32>(r1 + 4);
                r1 = t15;
                if (t15 != r0) goto L_378380;
            }
        }
    }
L_378450:
    r0 = 1;
L_378454:
    return r0;
}

// 0x378458: machine-generated draft
// not decompiled yet: sub_292B40
GFUNC(0x378458, u32, sub_378458, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{}, t4{}, t5{};
    t1 = *G<u32>(r1 + 4);
    r6 = r0;
    r4 = t1;
    r5 = r1;
L_378468:
    if (r4 != r5) {
        t2 = *G<u16>(r4 + 0xa);
        t4 = (u32)sub_292B40(r6, *G<u16>(r4 + 8), t2);
        if (t4 != 0) { t5 = *G<u32>(r4 + 4); }
        r2 = 0;
        r1 = 0;
        r0 = t4;
        r3 = 0;
        r14 = 0;
        r4 = ((t4 != 0) ? t5 : r4);
        if (t4 != 0) goto L_378468;
        return r0;
    }
    return 1;
}

// 0x378498: machine-generated draft
// not decompiled yet: sub_29245C, sub_292CE0
GFUNC(0x378498, u32, sub_378498, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t15{}, t17{}, t19{}, t2{}, t21{}, t22{}, t23{}, t26{}, t27{}, t28{}, t3{}, t30{}, t32{}, t33{}, t34{}, t36{}, t38{}, t4{}, t5{}, t8{}, t9{};
    bool fc_378578_hs{};
    u32 fl_378510a{}, fl_378510b{};
    t1 = *G<u32>(r0 + 4);
    t2 = *G<u32>(r1 + 4);
    r5 = r0;
    r7 = r1;
    r8 = 0;
    r4 = t2;
    r0 = t1;
L_3784b0:
    if (r0 != r5) {
        if (r4 != r7) goto L_3784f8;
    L_3784c0:
        t3 = *G<u32>(r0);
        t4 = *G<u32>(r0 + 4);
        *G<u32>(t3 + 4) = t4;
        t5 = *G<u32>(r0);
        *G<u32>(*G<u32>(r0 + 4)) = t5;
        t8 = (u32)sub_29245C(*G<u32>(r5 + 8), r0, 1);
        r1 = 0;
        r4 = t4;
        r2 = 0;
        r3 = 0;
        r0 = t4;
        r14 = 0;
        if (t4 != r5) goto L_3784c0;
    }
    r0 = 1;
L_3784f4:
    return r0;
L_3784f8:
    t9 = *G<u16>(r0 + 8);
    t10 = *G<u16>(r4 + 8);
    t11 = *G<u16>(r0 + 0xa);
    t12 = *G<u16>(r4 + 0xa);
    fc_378578_hs = t9 >= t10;
    r2 = t9;
    r1 = t10;
    r9 = t11;
    r6 = t12;
    if (t9 != t10) goto L_378578;
    if (r9 == r6) { t13 = *G<u32>(r0 + 4); }
    fl_378510a = r9;
    fl_378510b = r6;
    r0 = ((r9 == r6) ? t13 : r0);
    if (r9 == r6) goto L_378570;
    if (fl_378510a >= fl_378510b) goto L_378528;
L_378520:
    r0 = *G<u32>(r0 + 4);
    goto L_3784b0;
L_378528:
    *G<u16>(r0 + 0xa) = r6;
    t15 = *G<u32>(r0 + 4);
    t17 = (u32)sub_292CE0(*G<u32>(r5 + 8), 1);
    r10 = t15;
    r0 = ((t17 == 0) ? r8 : t17);
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t17 != 0) {
        *G<u32>(r0) = *G<u32>(r10);
        *G<u32>(r0 + 4) = r10;
        *G<u32>(r10) = r0;
        t19 = *G<u32>(r0);
        *G<u32>(t19 + 4) = r0;
        r1 = t19;
    }
    if (r0 == 0) goto L_3784f4;
    *G<u16>(r0 + 8) = r6 + 1;
    *G<u16>(r0 + 0xa) = r9;
    r2 = r6 + 1;
L_378570:
    r4 = *G<u32>(r4 + 4);
    goto L_3784b0;
L_378578:
    if (fc_378578_hs) goto L_37861c;
    if (r9 < r1) {
        t21 = *G<u32>(r0);
        t22 = *G<u32>(r0 + 4);
        *G<u32>(t21 + 4) = t22;
        t23 = *G<u32>(r0);
        *G<u32>(*G<u32>(r0 + 4)) = t23;
        t26 = (u32)sub_29245C(*G<u32>(r5 + 8), r0, 1);
        r1 = 0;
        r6 = t22;
        r2 = 0;
        r3 = 0;
        r0 = t22;
        r14 = 0;
        goto L_3784b0;
    }
    *G<u16>(r0 + 8) = r1;
    if (r9 <= r6) { t27 = *G<u32>(r0 + 4); }
    r2 = r0 + 8;
    r0 = ((r9 <= r6) ? t27 : r0);
    if (r9 <= r6) goto L_3784b0;
    *G<u16>(r2 + 2) = r6;
    t28 = *G<u32>(r0 + 4);
    t30 = (u32)sub_292CE0(*G<u32>(r5 + 8), 1);
    r10 = t28;
    r0 = ((t30 == 0) ? r8 : t30);
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t30 != 0) {
        *G<u32>(r0) = *G<u32>(r10);
        *G<u32>(r0 + 4) = r10;
        *G<u32>(r10) = r0;
        t32 = *G<u32>(r0);
        *G<u32>(t32 + 4) = r0;
        r1 = t32;
    }
    if (r0 == 0) goto L_3784f4;
L_378608:
    *G<u16>(r0 + 8) = r6 + 1;
    *G<u16>(r0 + 0xa) = r9;
    t33 = *G<u32>(r4 + 4);
    r2 = r6 + 1;
    r4 = t33;
    goto L_3784b0;
L_37861c:
    if (r6 < r2) goto L_378570;
    if (r6 >= r9) goto L_378520;
    *G<u16>(r0 + 0xa) = r6;
    t34 = *G<u32>(r0 + 4);
    t36 = (u32)sub_292CE0(*G<u32>(r5 + 8), 1);
    r10 = t34;
    r0 = ((t36 == 0) ? r8 : t36);
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t36 != 0) {
        *G<u32>(r0) = *G<u32>(r10);
        *G<u32>(r0 + 4) = r10;
        *G<u32>(r10) = r0;
        t38 = *G<u32>(r0);
        *G<u32>(t38 + 4) = r0;
        r1 = t38;
    }
    if (r0 != 0) goto L_378608;
    return r0;
}

// 0x37866c: machine-generated draft
// not decompiled yet: sub_2919C8
GFUNC(0x37866c, u32, sub_37866C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t2{}, t3{};
    bool cnd_3786b4{};
    r6 = r1;
    r7 = r2;
    r9 = r0;
    r8 = 0x4c30e8;
    r4 = 0;
L_378684:
    t1 = *G<u32>(r8 + (r4 << 3));
    r5 = r8 + (r4 << 3);
    r1 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r5 + 4);
        r2 = t2;
        if (t2 <= r6) {
            t3 = (u32)sub_2919C8(r9, r1, r2, r3);
            r0 = t3;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t3 == 0) goto L_3786c8;
        }
    }
    cnd_3786b4 = (s32)(r4 + 1) < (s32)0x84;
    r4 = r4 + 1;
    if (cnd_3786b4) goto L_378684;
    return 0x85;
L_3786c8:
    *G<u32>(r7) = *G<u32>(r5 + 4);
    return r4 & 0xff;
}

// 0x3786dc: machine-generated draft
// not decompiled yet: sub_31F33C
GFUNC(0x3786dc, u32, sub_3786DC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = r1;
    *G<u32>(r0 + 4) = r1 + 0xc00;
    *G<u32>(r0 + 8) = 0;
    return sub_31F33C(r1, 0xc00);
}

// 0x3786fc: machine-generated draft
GFUNC(0x3786fc, u32, sub_3786FC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0;
    *G<u32>(r0 + 4) = 0;
    *G<u32>(r0 + 8) = 0;
    return r0;
}

// 0x378710: machine-generated draft
// not decompiled yet: sub_320798, sub_37877C
GFUNC(0x378710, u32, sub_378710, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = *G<u8>(r0 + 0x18);
    r4 = r0;
    r0 = ((t1 != 0) ? 0xe0e0ebeb : t1);
    if (t1 == 0) {
        t2 = (u32)sub_320798(r4 + 4, 0x10000);
        t3 = *G<u32>(r4 + 0xc);
        *G<u32>(r4 + 0x1c) = t3;
        *G<u8>(r4 + 0x18) = 1;
        *G<u32>(r4 + 0x20) = t3;
        *G<u32>(r4 + 0x24) = t3 + 0xb000;
        *G<u32>(r4 + 0x2c) = t3 + 0xf800;
        *G<u32>(r4 + 0x28) = t3 + 0xf000;
        t4 = (u32)sub_37877C(r4);
        r1 = t4 & 0x80000000;
        r0 = (((s32)(t4 & 0x80000000) >= (s32)0) ? 0 : t4);
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x37877c: machine-generated draft
// not decompiled yet: sub_2A7EA4, sub_2A7F4C
GFUNC(0x37877c, u32, sub_37877C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t2{}, t3{};
    const Frame fr(48);   // 48 bytes of locals
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 1;
    *G<u32>(fr + 8) = 1;
    t1 = (u32)sub_2A7F4C(0, 0, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    r4 = 1;
    r7 = 0x10302;
    r8 = 0x400db;
    r5 = 0;
    r6 = r0;
    r2 = 0x10302;
    r3 = 0x400db;
    r1 = 0;
    r14 = 0;
    r0 = (((s32)t1 > (s32)0x800) ? 0xd820ebec : t1);
    if ((s32)t1 <= (s32)0x800) {
        t2 = *G<u32>(r6 + 0x28);
        *G<u32>(fr + 8) = r4;
        *G<u32>(fr + 0xc) = t2;
        *G<u32>(fr + 0x10) = 0x800;
        *G<u32>(fr + 0x14) = r5;
        *G<u32>(fr + 4) = r4;
        *G<u32>(fr + 0) = r5;
        t3 = (u32)sub_2A7EA4(0x4a6284, 0, r7, r8, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        if ((s32)(t3 & 0x80000000) >= (s32)0) { *G<u8>(r6 + 0x19) = r4; }
        r0 = (((s32)(t3 & 0x80000000) >= (s32)0) ? 0 : t3);
        r2 = 0;
        r1 = t3 & 0x80000000;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x378818: machine-generated draft
// not decompiled yet: sub_12F5F8, sub_2A5C4C, sub_31FE98, sub_320024, sub_378A20, sub_378C68, sub_378F08
EXTRA_RESULTS(0x378818, 2)
GFUNC(0x378818, u32, sub_378818, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t15{}, t17{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t27{}, t28{}, t29{}, t3{}, t33{}, t34{}, t4{}, t5{}, t6{}, t7{}, t9{};
    float t26{}, t31{};
    bool cnd_3789d8{};
    const Frame fr(248);   // 248 bytes of locals
    *G<u32>(fr + 196) = r0;
    *G<u32>(fr + 200) = r1;
    *G<u32>(fr + 204) = r2;
    *G<u32>(fr + 208) = r3;
    t1 = *G<u32>(r0 + 0x1c);
    t2 = *G<u32>(fr + 0xd0);
    r9 = r0;
    r11 = r1;
    r5 = r2;
    r1 = t1;
    r0 = ((t1 == 0) ? 0xd820ebf8 : t2);
    if (t1 != 0) {
        r0 = ((r0 != 0) ? 0 : ((r0 == 0) ? 0xe0e0ebf6 : r0));
    }
    r1 = r0 & 0x80000000;
    if (((s32)(r0 & 0x80000000) < 0)) goto L_378948;
    if (r11 != 0) { *G<u32>(r11) = 0; }
    t3 = *G<u32>(r9 + 0x2c);
    t4 = *G<u32>(fr + 0xd0);
    *G<u32>(fr + 0x24) = t3;
    t5 = (u32)sub_378C68(t3, t3 + 0x600, 0x200, t4);
    t6 = (u32)sub_378F08(r9, fr + 0xc0, fr + 0x2c);
    t7 = *G<u32>(fr + 0x2c);
    r4 = 0;
    r0 = t7;
    r3 = 0;
    r2 = 0;
    r10 = t3 + 0x600;
    r1 = 0;
    r14 = 0;
    r5 = 0;
    r6 = (((s32)t7 > (s32)0) ? (fr + 0xc0) : r6);
    r7 = (((s32)t7 > (s32)0) ? (fr + 8) : r7);
    if ((s32)t7 <= (s32)0) goto L_3789e8;
L_3788a8:
    t9 = (u32)sub_2A5C4C(fr + 0x30, 0x40, 0x3789fc, *G<u8>(r6 + r5), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    *G<u32>(fr + 0xc) = r4;
    *G<u32>(fr + 0x10) = r4;
    *G<u32>(fr + 0x14) = r4;
    *G<u32>(fr + 0x18) = r4;
    *G<u32>(fr + 0x1c) = r4;
    t10 = *G<u32>(0x4cd850);
    *G<u32>(fr + 8) = t10;
    t11 = *G<u32>(t10 - 0x30);
    *G<u32>((fr + 8) + t11) = *G<u32>(0x4cd85c);
    *G<u32>(fr + 0x18) = r4;
    *G<u32>(fr + 0x1c) = r4;
    *G<u32>(fr + 0x10) = r4;
    *G<u32>(fr + 0x14) = r4;
    t13 = (u32)sub_320024(r7 + 4, fr + 0x30, 1);
    r3 = 0;
    r2 = 0;
    r1 = t13 >> 0x1f;
    r0 = t13;
    r14 = 0;
    r8 = t11;
    if ((t13 >> 0x1f) == 0) goto L_378950;
    t14 = *G<u32>(fr + 0xc);
    r5 = r0;
    r0 = t14 & 0xfffffffe;
    if ((t14 & 0xfffffffe) == 0) goto L_378944;
    t15 = *G<u32>(fr + 0xc);
    r0 = t15;
    if ((t15 & 1) != 0) goto L_37899c;
L_378934:
    t17 = (u32)sub_31FE98(*G<u32>(fr + 0xc) & 0xfffffffe, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(fr + 0xc) = r4;
    r0 = t17;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_378944:
    r0 = r5;
L_378948:
    return (xr.r1 = r1, r0);
L_378950:
    *G<u8>(r9 + 0x1b) = *G<u8>(r6 + r5);
    t19 = *G<u32>(fr + 0xd0);
    t20 = *G<u32>(fr + 0x24);
    *G<u32>(fr + 4) = r7;
    *G<u32>(fr + 0) = r10;
    t21 = (u32)sub_378A20(r9, r11, t19, t20, f0, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    r0 = t21;
    r1 = t21 >> 0x1f;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((t21 >> 0x1f) == 0) goto L_3789b0;
    t22 = *G<u32>(fr + 0xc);
    r5 = r0;
    r0 = t22 & 0xfffffffe;
    if ((t22 & 0xfffffffe) == 0) goto L_378944;
    t23 = *G<u32>(fr + 0xc);
    r0 = t23;
    if ((t23 & 1) == 0) goto L_378934;
L_37899c:
    t24 = (u32)sub_12F5F8(0, 0, r2, 0, f0, f1, 0, 0, f2, f3);
    t25 = xr.r1;
    t26 = xr.s0;
    r0 = t24;
    r1 = t25;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t26;
    goto L_378934;
L_3789b0:
    t27 = *G<u32>(fr + 0xc);
    r0 = t27 & 0xfffffffe;
    if ((t27 & 0xfffffffe) != 0) {
        t28 = *G<u32>(fr + 0xc);
        if ((t28 & 1) != 0) { t29 = (u32)sub_12F5F8(0, 0, r2, 0, f0, f1, 0, 0, f2, f3); }
        if ((t28 & 1) != 0) { t31 = xr.s0; }
        t33 = (u32)sub_31FE98(*G<u32>(fr + 0xc) & 0xfffffffe, 0, r2, r3, (((t28 & 1) != 0) ? t31 : f0), f1, 0, 0, f2, f3);
        *G<u32>(fr + 0xc) = r4;
        r0 = t33;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t34 = *G<u32>(fr + 0x2c);
    cnd_3789d8 = (s32)(r5 + 1) < (s32)t34;
    r0 = t34;
    r5 = r5 + 1;
    if (cnd_3789d8) goto L_3788a8;
L_3789e8:
    return (xr.r1 = r1, 0);
}

// 0x378a20: machine-generated draft
// not decompiled yet: sub_29163C, sub_379170
GFUNC(0x378a20, u32, sub_378A20, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t11{}, t12{}, t13{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t23{}, t24{}, t25{}, t26{}, t28{}, t3{}, t4{}, t5{}, t6{}, t8{};
    bool cnd_378b48{};
    const Frame fr(72, 8);   // 64 bytes of locals, 2 stack arguments
    *G<u32>(fr + 64) = a4;
    *G<u32>(fr + 68) = a5;
    *G<u32>(fr + 12) = r0;
    *G<u32>(fr + 16) = r1;
    *G<u32>(fr + 20) = r2;
    *G<u32>(fr + 24) = r3;
    t1 = *G<u32>(r0 + 0x2c);
    t2 = *G<u8>(r0 + 0x1a);
    t3 = *G<u32>(fr + 0x44);
    t4 = *G<u32>(fr + 0x40);
    r1 = 0;
    r7 = r0;
    r2 = t1;
    r3 = t2;
    r6 = t3;
    r9 = t4;
    r8 = t1 + 0x400;
    r0 = 0x4a628c;
    if (t2 == 0) {
        *G<u32>(fr + 0) = r9;
        *G<u32>(fr + 4) = r0;
        *G<u32>(fr + 8) = r1;
        t5 = *G<u32>(fr + 0x10);
        t6 = *G<u32>(fr + 0x14);
        t8 = (u32)sub_29163C(r7, t5, t6, *G<u32>(fr + 0x18), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        r4 = fr + 0x10;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r0 = t8;
        r14 = 0;
    }
    t11 = vcallx(r6, 9, *G<u32>(*G<u32>(r6) + 0x24), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24));
    r0 = t11;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = 0xd820ebec;
    r5 = t11;
    if (t11 >= 2) {
        if ((s32)r5 <= (s32)0x4000) {
            t12 = *G<u32>(r6);
            t13 = *G<u32>(r7 + 0x24);
            t15 = vcallx(r6, 11, t13, r5, *G<u32>(t12 + 0x2c), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24));
            r0 = t15;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t15 == r5) goto L_378abc;
        }
    }
    return r4;
L_378abc:
    t16 = *G<u32>(r7 + 0x24);
    t17 = *G<u16>(t16);
    r6 = t16;
    r10 = 0xf820ebf0;
    r1 = t17;
    r0 = t17 - 0xfeff;
    if ((t17 - 0xfe00) == 0xff) {
        r11 = 1;
        r4 = 1;
        r0 = 1;
        if (r5 > 2) {
        L_378ae8:
            t18 = *G<u16>(r6 + (r4 << 1));
            r1 = t18;
            r4 = ((t18 == 0xa) ? (r4 + 1) : r4);
            if (t18 != 0xa) {
                if (r1 == 0) goto L_378ba4;
            } else {
                t19 = (u32)sub_379170(r8, r6 + (r0 << 1), (r4 - r0) - 1);
                r1 = 0;
                r2 = (r4 - r0) - 1;
                r3 = 0;
                r14 = 0;
                r0 = t19;
                if (t19 != 0) {
                    *G<u32>(fr + 0) = r9;
                    *G<u32>(fr + 4) = r8;
                    *G<u32>(fr + 8) = r11;
                    t20 = *G<u32>(fr + 0x10);
                    t21 = *G<u32>(fr + 0x14);
                    t23 = (u32)sub_29163C(r7, t20, t21, *G<u32>(fr + 0x18), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
                    r0 = t23;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                }
                r0 = r4;
            }
            cnd_378b48 = r5 > ((r4 + 1) << 1);
            r4 = r4 + 1;
            if (cnd_378b48) goto L_378ae8;
            r1 = r4 - 1;
            if ((r4 - 1) == r0) goto L_378b98;
        }
        t24 = (u32)sub_379170(r8, r6 + (r0 << 1), r4 - r0);
        r2 = r4 - r0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        r0 = t24;
        if (t24 != 0) {
            *G<u32>(fr + 0) = r9;
            *G<u32>(fr + 4) = r8;
            *G<u32>(fr + 8) = r11;
            t25 = *G<u32>(fr + 0x10);
            t26 = *G<u32>(fr + 0x14);
            t28 = (u32)sub_29163C(r7, t25, t26, *G<u32>(fr + 0x18), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            r0 = t28;
            r4 = fr + 0x10;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    L_378b98:
        return 0;
    }
L_378ba4:
    return r10;
}

// 0x378bbc: machine-generated draft
// not decompiled yet: sub_2DA00C, sub_32112C
GFUNC(0x378bbc, u32, sub_378BBC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = *G<u8>(r0 + 0x19);
    if (t1 != 0) { t2 = (u32)sub_2DA00C(((t1 != 0) ? 0x4a6284 : t1), 0, 0, 0, f0, f1, 0, 0, f2, f3); }
    t3 = *G<u8>(r0 + 0x18);
    if (t3 != 0) { t4 = (u32)sub_32112C(((t3 != 0) ? (r0 + 4) : t3), 0, 0, r3); }
    *G<u8>(r0 + 0x18) = 0;
    *G<u8>(r0 + 0x19) = 0;
    *G<u8>(r0 + 0x1a) = 0;
    *G<u32>(r0 + 0x1c) = 0;
    *G<u32>(r0 + 0x20) = 0;
    *G<u32>(r0 + 0x24) = 0;
    *G<u32>(r0 + 0x28) = 0;
    *G<u32>(r0 + 0x2c) = 0;
    *G<u8>(r0 + 0x30) = 1;
    return 0;
}

// 0x378c18: machine-generated draft
GFUNC(0x378c18, u32, sub_378C18, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0x4cfd80;
    *G<u32>(r0 + 4) = 0;
    *G<u32>(r0 + 8) = 0;
    *G<u32>(r0 + 0xc) = 0;
    *G<u32>(r0 + 0x10) = 0;
    *G<u8>(r0 + 0x14) = 0;
    *G<u8>(r0 + 0x18) = 0;
    *G<u8>(r0 + 0x19) = 0;
    *G<u8>(r0 + 0x1a) = 0;
    *G<u32>(r0 + 0x1c) = 0;
    *G<u32>(r0 + 0x20) = 0;
    *G<u32>(r0 + 0x24) = 0;
    *G<u32>(r0 + 0x28) = 0;
    *G<u32>(r0 + 0x2c) = 0;
    *G<u8>(r0 + 0x30) = 1;
    return r0;
}

// 0x378c68: machine-generated draft
GFUNC(0x378c68, u32, sub_378C68, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t15{}, t17{}, t18{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_378d40{}, cnd_378d98{}, cnd_378df8{}, cnd_378e58{}, cnd_378e94{}, cnd_378ec8{};
    const Frame fr(40);   // 40 bytes of locals
    r5 = 0;
    r6 = 0;
    r8 = 1;
    r9 = r2 - 1;
    r10 = 0x4b77a0;
L_378c80:
    if (r5 != r9) goto L_378c98;
    *G<u16>(r0 + (r5 << 1)) = 0;
    r1 = r0 + (r5 << 1);
    r0 = 0;
L_378c94:
    return r0;
L_378c98:
    t1 = *G<u16>(r3 + (r6 << 1));
    r12 = r3 + (r6 << 1);
    r2 = t1;
    r4 = t1 - 0xff41;
    if ((t1 - 0xff41) > 0x19) goto L_378cc8;
    *G<u16>(r0 + (r5 << 1)) = r2 + 0x120;
    r12 = r0 + (r5 << 1);
    r2 = r2 + 0x120;
    r6 = r6 + 1;
L_378cc0:
    *G<u8>(r1 + r5) = r8;
    goto L_378d50;
L_378cc8:
    t2 = (((r2 - 0xff21) > 0x19) ? ((((r2 - 0xff21) > 0x19) ? (r2 - 0xf000) : (r2 - 0xff21)) - 0xf10) : (((r2 - 0xff21) > 0x19) ? (r2 - 0xf000) : (r2 - 0xff21)));
    r4 = t2;
    if (!(((r2 - 0xff21) > 0x19) && (t2 > 9))) {
        *G<u16>(r0 + (r5 << 1)) = r2 + 0x120;
        *G<u8>(r1 + r5) = r8;
        r12 = r0 + (r5 << 1);
        r2 = r2 + 0x120;
        r6 = r6 + 1;
    } else {
        r4 = r2 - 0x3041;
        if ((r2 - 0x3041) > 0x55) goto L_378d58;
        *G<u16>(r0 + (r5 << 1)) = r2 + 0x60;
        t3 = *G<u16>(r0 + (r5 << 1));
        r4 = r0 + (r5 << 1);
        r2 = 0;
        r12 = t3;
    L_378d20:
        t4 = *G<u16>(r10 + (r2 << 2));
        r7 = t4;
        if (t4 == r12) {
            t5 = *G<u16>((r10 + (r2 << 2)) + 2);
            *G<u16>(r4) = t5;
            r2 = t5;
            goto L_378ed4;
        }
        cnd_378d40 = (s32)(r2 + 1) < (s32)0xc;
        r2 = r2 + 1;
        if (cnd_378d40) goto L_378d20;
        goto L_378ed4;
    }
L_378d50:
    r5 = r5 + 1;
    goto L_378c80;
L_378d58:
    r4 = r2 - 0x30a1;
    if ((r2 - 0x30a1) <= 0x59) {
        *G<u16>(r0 + (r5 << 1)) = r2;
        t6 = *G<u16>(r0 + (r5 << 1));
        r12 = r0 + (r5 << 1);
        r4 = t6;
        r2 = 0;
    L_378d78:
        t7 = *G<u16>(r10 + (r2 << 2));
        r7 = t7;
        if (t7 == r4) {
            t8 = *G<u16>((r10 + (r2 << 2)) + 2);
            *G<u16>(r12) = t8;
            r2 = t8;
        } else {
            cnd_378d98 = (s32)(r2 + 1) < (s32)0xc;
            r2 = r2 + 1;
            if (cnd_378d98) goto L_378d78;
        }
        *G<u8>(r1 + r5) = r8;
        r6 = r6 + 1;
        r5 = r5 + 1;
        goto L_378c80;
    }
    r4 = r2 - 0xff66;
    if ((r2 - 0xff66) > 0x39) goto L_378ee0;
    t9 = *G<u16>(r12 + 2);
    r12 = t9;
    r4 = t9 - 0xff9e;
    if ((t9 - 0xff00) == 0x9e) {
        *G<u32>(fr + 0) = r0 + (r5 << 1);
        r4 = 0x4b78b8;
        r12 = 0;
        r7 = 0x15;
    L_378de8:
        t10 = *G<u16>(r4 + (r12 << 2));
        r11 = t10;
        if (t10 == r2) goto L_378e38;
        cnd_378df8 = (s32)r7 > (s32)(r12 + 1);
        r12 = r12 + 1;
        if (cnd_378df8) goto L_378de8;
        goto L_378e64;
    }
    r4 = r12 - 0xff9f;
    if ((r12 - 0xff00) != 0x9f) goto L_378e64;
    *G<u32>(fr + 0) = r0 + (r5 << 1);
    r4 = 0x4b790c;
    r12 = 0;
    r7 = 5;
L_378e28:
    t11 = *G<u16>(r4 + (r12 << 2));
    r11 = t11;
    if (t11 != r2) goto L_378e58;
L_378e38:
    t12 = *G<u16>((r4 + (r12 << 2)) + 2);
    *G<u16>(*G<u32>(fr + 0)) = t12;
    *G<u8>(r1 + r5) = 2;
    r2 = 2;
    r6 = r6 + 2;
    r12 = t12;
    goto L_378d50;
L_378e58:
    cnd_378e58 = (s32)r7 > (s32)(r12 + 1);
    r12 = r12 + 1;
    if (cnd_378e58) goto L_378e28;
L_378e64:
    r4 = 0x4b77d0;
    r11 = r0 + (r5 << 1);
    r7 = 0x3a;
    r12 = 0;
L_378e74:
    t14 = *G<u16>(r4 + (r12 << 2));
    r14 = t14;
    if (t14 == r2) {
        t15 = *G<u16>((r4 + (r12 << 2)) + 2);
        *G<u16>(r11) = t15;
        r2 = r4 + (r12 << 2);
        r12 = t15;
    } else {
        cnd_378e94 = (s32)r7 > (s32)(r12 + 1);
        r12 = r12 + 1;
        if (cnd_378e94) goto L_378e74;
    }
    r12 = *G<u16>(r11);
    r2 = 0;
L_378ea8:
    t17 = *G<u16>(r10 + (r2 << 2));
    r4 = t17;
    if (t17 == r12) {
        t18 = *G<u16>((r10 + (r2 << 2)) + 2);
        *G<u16>(r11) = t18;
        r2 = t18;
    } else {
        cnd_378ec8 = (s32)(r2 + 1) < (s32)0xc;
        r2 = r2 + 1;
        if (cnd_378ec8) goto L_378ea8;
    }
L_378ed4:
    *G<u8>(r1 + r5) = r8;
    r6 = r6 + 1;
    goto L_378d50;
L_378ee0:
    *G<u16>(r0 + (r5 << 1)) = r2;
    r12 = r0 + (r5 << 1);
    r6 = ((r2 != 0) ? (r6 + 1) : r6);
    if (r2 == 0) goto L_378c94;
    goto L_378cc0;
}

// 0x378f08: machine-generated draft
// not decompiled yet: sub_291600, sub_335710
GFUNC(0x378f08, u32, sub_378F08, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_37915c{};
    *G<u32>(r2) = 1;
    t1 = (u32)sub_335710(r0);
    r6 = 1;
    r4 = r1;
    r5 = r2;
    r0 = t1;
    r3 = 0;
    r14 = 0;
    r7 = 0;
    r1 = 0;
    r2 = 0;
    switch (t1) {
        case 0: goto L_378f4c;
        case 1: goto L_378f64;
        case 2: goto L_378fe8;
        case 3: goto L_379168;
        case 4: goto L_379114;
        case 5: goto L_37912c;
        case 6: goto L_379148;
    }
    goto L_379168;
L_378f4c:
    t2 = (u32)sub_291600();
    if (t2 == 0) { *G<u8>(r4) = r7; }
    r0 = t2;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t2 == 0) goto L_378fac;
    goto L_379168;
L_378f64:
    t3 = (u32)sub_291600();
    if (t3 == 1) { *G<u8>(r4) = r6; }
    r0 = t3;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t3 != 1) {
        if (r0 != 2) {
            if (r0 == 5) goto L_378fb0;
            if (r0 != 9) goto L_379168;
            goto L_378fcc;
        }
        *G<u8>(r4) = 2;
        *G<u8>(r4 + 1) = r6;
        t4 = *G<u32>(r5);
        *G<u32>(r5) = t4 + 1;
        r0 = t4 + 1;
    }
L_378fac:
    return r0;
L_378fb0:
    *G<u8>(r4) = 3;
    *G<u8>(r4 + 1) = r6;
    t5 = *G<u32>(r5);
    *G<u32>(r5) = t5 + 1;
    return t5 + 1;
L_378fcc:
    *G<u8>(r4) = 0xe;
    *G<u8>(r4 + 1) = r6;
    t6 = *G<u32>(r5);
    *G<u32>(r5) = t6 + 1;
    return t6 + 1;
L_378fe8:
    t7 = (u32)sub_291600();
    r0 = t7;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    switch (t7) {
        case 0: goto L_379168;
        case 1: goto L_379028;
        case 2: goto L_379034;
        case 3: goto L_379074;
        case 4: goto L_379094;
        case 5: goto L_379054;
        case 6: goto L_379168;
        case 7: goto L_379168;
        case 8: goto L_3790f4;
        case 9: goto L_3790b4;
        case 10: goto L_3790d4;
    }
    goto L_379168;
L_379028:
    *G<u8>(r4) = 4;
    return 4;
L_379034:
    *G<u8>(r4) = 5;
    *G<u8>(r4 + 1) = 4;
    t8 = *G<u32>(r5);
    *G<u32>(r5) = t8 + 1;
    return t8 + 1;
L_379054:
    *G<u8>(r4) = 8;
    *G<u8>(r4 + 1) = 4;
    t9 = *G<u32>(r5);
    *G<u32>(r5) = t9 + 1;
    return t9 + 1;
L_379074:
    *G<u8>(r4) = 6;
    *G<u8>(r4 + 1) = 4;
    t10 = *G<u32>(r5);
    *G<u32>(r5) = t10 + 1;
    return t10 + 1;
L_379094:
    *G<u8>(r4) = 7;
    *G<u8>(r4 + 1) = 4;
    t11 = *G<u32>(r5);
    *G<u32>(r5) = t11 + 1;
    return t11 + 1;
L_3790b4:
    *G<u8>(r4) = 0xc;
    *G<u8>(r4 + 1) = 4;
    t12 = *G<u32>(r5);
    *G<u32>(r5) = t12 + 1;
    return t12 + 1;
L_3790d4:
    *G<u8>(r4) = 0xd;
    *G<u8>(r4 + 1) = 4;
    t13 = *G<u32>(r5);
    *G<u32>(r5) = t13 + 1;
    return t13 + 1;
L_3790f4:
    *G<u8>(r4) = 9;
    *G<u8>(r4 + 1) = 4;
    t14 = *G<u32>(r5);
    *G<u32>(r5) = t14 + 1;
    return t14 + 1;
L_379114:
    t15 = (u32)sub_291600();
    r0 = ((t15 == 6) ? 0xb : t15);
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t15 == 6) goto L_379140;
    goto L_379168;
L_37912c:
    t16 = (u32)sub_291600();
    r0 = ((t16 == 7) ? 0xa : t16);
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t16 != 7) goto L_379168;
L_379140:
    *G<u8>(r4) = r0;
    return r0;
L_379148:
    t17 = (u32)sub_291600();
    r0 = ((t17 == 1) ? 0x10 : t17);
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t17 == 1) goto L_379140;
    cnd_37915c = r0 == 0xb;
    r0 = ((r0 == 0xb) ? 0xf : r0);
    if (cnd_37915c) goto L_379140;
L_379168:
    *G<u32>(r5) = r7;
    return r0;
}

// 0x379170: machine-generated draft
GFUNC(0x379170, u32, sub_379170, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r12{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t26{}, t27{}, t29{}, t3{}, t30{}, t32{}, t33{}, t35{}, t36{}, t38{}, t39{}, t4{}, t41{}, t42{}, t44{}, t5{}, t6{}, t8{}, t9{};
    bool cnd_379210{}, cnd_379218{}, cnd_379268{}, cnd_379288{}, cnd_379388{}, cnd_3793bc{}, cnd_3793d8{}, cnd_37942c{}, cnd_379494{}, cnd_3794f8{}, cnd_37954c{}, cnd_3795a0{};
    r3 = r2 - 5;
    r6 = 0;
    r12 = r2 - 4;
    r7 = r1 + (r2 << 1);
    if ((r2 - 5) < 0xff) {
        t1 = *G<u16>(r1);
        if (t1 == 0x2e) { t2 = *G<u16>(r1 + 2); }
        r3 = ((t1 == 0x2e) ? t2 : t1);
        if (!((t1 != 0x2e) || (((t1 == 0x2e) ? t2 : t1) != 0x2a))) {
            t3 = *G<u16>(r7 - 4);
            if (t3 == 0x2e) { t4 = *G<u16>(r7 - 2); }
            r3 = ((t3 == 0x2e) ? t4 : t3);
            if ((t3 == 0x2e) && (((t3 == 0x2e) ? t4 : t3) == 0x2a)) goto L_3791ec;
        }
    }
    r4 = 0x5c;
    r5 = 0x62;
    r8 = r2 - 3;
    if (r12 >= 0xfd) goto L_3792cc;
    t5 = *G<u16>(r1);
    r9 = t5;
    r3 = 0xfffffffd ^ r2;
    r12 = r8 >> 1;
    if (t5 == 0x2e) goto L_379248;
    if (r9 == 0x5e) goto L_3792b8;
    goto L_3792cc;
L_3791ec:
    r3 = 0;
    if (r2 != 4) {
        r3 = r1 + 2;
        r1 = r0 - 2;
        if ((r2 & 1) != 0) {
            t6 = *G<u16>(r3 + 2);
            *G<u16>(r1 + 2) = t6;
            r4 = t6;
            r3 = r3 + 2;
            r1 = r1 + 2;
        }
        cnd_379210 = (r12 >> 1) == 0;
        r12 = r12 >> 1;
        if (!(cnd_379210)) {
        L_379218:
            *G<u16>(r1 + 2) = *G<u16>(r3 + 2);
            t8 = *G<u16>(r3 + 4);
            *G<u16>(r1 + 4) = t8;
            cnd_379218 = r12 != 1;
            r4 = t8;
            r12 = r12 - 1;
            r3 = r3 + 4;
            r1 = r1 + 4;
            if (cnd_379218) goto L_379218;
        }
        r3 = r2 - 4;
    }
    *G<u16>(r0 + (r3 << 1)) = r6;
    r0 = 1;
L_379240:
    return r0;
L_379248:
    t9 = *G<u16>(r1 + 2);
    if (t9 == 0x2a) { t10 = *G<u16>(r7 - 2); }
    r9 = ((t9 == 0x2a) ? t10 : t9);
    if ((t9 != 0x2a) || (((t9 == 0x2a) ? t10 : t9) != 0x24)) goto L_3792cc;
    r7 = 0;
    if (r2 != 3) {
        cnd_379268 = (r3 & 1) == 0;
        r3 = r1 + 2;
        r1 = r0 - 2;
        if (!(cnd_379268)) {
            t11 = *G<u16>(r3 + 2);
            *G<u16>(r1 + 2) = t11;
            r7 = t11;
            r3 = r3 + 2;
            r1 = r1 + 2;
        }
        if (r12 != 0) {
        L_379288:
            *G<u16>(r1 + 2) = *G<u16>(r3 + 2);
            t13 = *G<u16>(r3 + 4);
            *G<u16>(r1 + 4) = t13;
            cnd_379288 = r12 != 1;
            r7 = t13;
            r12 = r12 - 1;
            r3 = r3 + 4;
            r1 = r1 + 4;
            if (cnd_379288) goto L_379288;
        }
        r7 = r8;
    }
    *G<u16>((r0 + (r7 << 1)) + 2) = r5;
    *G<u16>((r0 + (r7 << 1)) + 4) = r6;
    *G<u16>(r0 + (r7 << 1)) = r4;
    r0 = r0 + (r7 << 1);
    goto L_379458;
L_3792b8:
    t14 = *G<u16>(r7 - 4);
    if (t14 == 0x2e) { t15 = *G<u16>(r7 - 2); }
    r9 = ((t14 == 0x2e) ? t15 : t14);
    if ((t14 == 0x2e) && (((t14 == 0x2e) ? t15 : t14) == 0x2a)) goto L_3793a8;
L_3792cc:
    r12 = r2 - 2;
    r3 = (r2 - 2) >> 1;
    if (r8 < 0xfb) {
        t16 = *G<u16>(r1);
        if (t16 == 0x5e) { t17 = *G<u16>(r7 - 2); }
        r9 = ((t16 == 0x5e) ? t17 : t16);
        if ((t16 == 0x5e) && (((t16 == 0x5e) ? t17 : t16) == 0x24)) goto L_3793fc;
    }
    if (r12 < 0xfb) {
        t18 = *G<u16>(r1);
        r9 = t18;
        r12 = (r2 - 1) >> 1;
        if (t18 == 0x5e) goto L_379464;
        t19 = *G<u16>(r7 - 2);
        r9 = t19;
        if (t19 == 0x24) goto L_3794c4;
    }
    if (r8 < 0xfd) {
        t20 = *G<u16>(r7 - 4);
        if (t20 == 0x2e) { t21 = *G<u16>(r7 - 2); }
        r12 = ((t20 == 0x2e) ? t21 : t20);
        if ((t20 == 0x2e) && (((t20 == 0x2e) ? t21 : t20) == 0x2a)) goto L_379518;
        t22 = *G<u16>(r1);
        if (t22 == 0x2e) { t23 = *G<u16>(r1 + 2); }
        r12 = ((t22 == 0x2e) ? t23 : t22);
        if ((t22 == 0x2e) && (((t22 == 0x2e) ? t23 : t22) == 0x2a)) goto L_379574;
    }
    r0 = ((r2 >= 0xfc) ? 0 : r0);
    if (r2 >= 0xfc) goto L_379240;
    *G<u16>(r0) = r4;
    *G<u16>(r0 + 2) = r5;
    r3 = 0;
    if (r2 == 0) goto L_3794b0;
    r1 = r1 - 2;
    r3 = r0 + 2;
    if ((r2 & 1) != 0) {
        t24 = *G<u16>(r1 + 2);
        *G<u16>(r3 + 2) = t24;
        r12 = t24;
        r1 = r1 + 2;
        r3 = r3 + 2;
    }
    r12 = r2 >> 1;
    if ((r2 >> 1) != 0) {
    L_379388:
        *G<u16>(r3 + 2) = *G<u16>(r1 + 2);
        t26 = *G<u16>(r1 + 4);
        *G<u16>(r3 + 4) = t26;
        cnd_379388 = r12 != 1;
        r7 = t26;
        r12 = r12 - 1;
        r1 = r1 + 4;
        r3 = r3 + 4;
        if (cnd_379388) goto L_379388;
    }
    r3 = r2;
    goto L_3794b0;
L_3793a8:
    *G<u16>(r0) = r4;
    *G<u16>(r0 + 2) = r5;
    r4 = 0;
    if (r2 != 3) {
        cnd_3793bc = (r3 & 1) == 0;
        r3 = r0 + 2;
        if (!(cnd_3793bc)) {
            t27 = *G<u16>(r1 + 2);
            *G<u16>(r3 + 2) = t27;
            r4 = t27;
            r1 = r1 + 2;
            r3 = r3 + 2;
        }
        if (r12 != 0) {
        L_3793d8:
            *G<u16>(r3 + 2) = *G<u16>(r1 + 2);
            t29 = *G<u16>(r1 + 4);
            *G<u16>(r3 + 4) = t29;
            cnd_3793d8 = r12 != 1;
            r4 = t29;
            r12 = r12 - 1;
            r1 = r1 + 4;
            r3 = r3 + 4;
            if (cnd_3793d8) goto L_3793d8;
        }
        r4 = r8;
    }
    r0 = r0 + (r4 << 1);
    goto L_37956c;
L_3793fc:
    *G<u16>(r0) = r4;
    *G<u16>(r0 + 2) = r5;
    r12 = 0;
    if (r2 != 2) {
        r12 = r0 + 2;
        if ((r2 & 1) != 0) {
            t30 = *G<u16>(r1 + 2);
            *G<u16>(r12 + 2) = t30;
            r7 = t30;
            r1 = r1 + 2;
            r12 = r12 + 2;
        }
        if (r3 != 0) {
        L_37942c:
            *G<u16>(r12 + 2) = *G<u16>(r1 + 2);
            t32 = *G<u16>(r1 + 4);
            *G<u16>(r12 + 4) = t32;
            cnd_37942c = r3 != 1;
            r7 = t32;
            r3 = r3 - 1;
            r1 = r1 + 4;
            r12 = r12 + 4;
            if (cnd_37942c) goto L_37942c;
        }
        r12 = r2 - 2;
    }
    *G<u16>((r0 + (r12 << 1)) + 6) = r5;
    *G<u16>((r0 + (r12 << 1)) + 8) = r6;
    *G<u16>((r0 + (r12 << 1)) + 4) = r4;
    r0 = r0 + (r12 << 1);
L_379458:
    return 1;
L_379464:
    *G<u16>(r0) = r4;
    *G<u16>(r0 + 2) = r5;
    r3 = 0;
    if (r2 != 1) {
        r3 = r0 + 2;
        if ((r2 & 1) == 0) {
            t33 = *G<u16>(r1 + 2);
            *G<u16>(r3 + 2) = t33;
            r7 = t33;
            r1 = r1 + 2;
            r3 = r3 + 2;
        }
        if (r12 == 0) goto L_379510;
    L_379494:
        *G<u16>(r3 + 2) = *G<u16>(r1 + 2);
        t35 = *G<u16>(r1 + 4);
        *G<u16>(r3 + 4) = t35;
        cnd_379494 = r12 != 1;
        r7 = t35;
        r12 = r12 - 1;
        r1 = r1 + 4;
        r3 = r3 + 4;
        if (cnd_379494) goto L_379494;
        goto L_379510;
    }
L_3794b0:
    *G<u16>((r0 + (r3 << 1)) + 6) = r5;
    *G<u16>((r0 + (r3 << 1)) + 8) = r6;
    *G<u16>((r0 + (r3 << 1)) + 4) = r4;
    r0 = r0 + (r3 << 1);
    goto L_379458;
L_3794c4:
    *G<u16>(r0) = r4;
    *G<u16>(r0 + 2) = r5;
    r3 = 0;
    if (r2 == 1) goto L_3794b0;
    r1 = r1 - 2;
    r3 = r0 + 2;
    if ((r2 & 1) == 0) {
        t36 = *G<u16>(r1 + 2);
        *G<u16>(r3 + 2) = t36;
        r7 = t36;
        r1 = r1 + 2;
        r3 = r3 + 2;
    }
    if (r12 != 0) {
    L_3794f8:
        *G<u16>(r3 + 2) = *G<u16>(r1 + 2);
        t38 = *G<u16>(r1 + 4);
        *G<u16>(r3 + 4) = t38;
        cnd_3794f8 = r12 != 1;
        r7 = t38;
        r12 = r12 - 1;
        r1 = r1 + 4;
        r3 = r3 + 4;
        if (cnd_3794f8) goto L_3794f8;
    }
L_379510:
    r3 = r2 - 1;
    goto L_3794b0;
L_379518:
    *G<u16>(r0) = r4;
    *G<u16>(r0 + 2) = r5;
    r12 = 0;
    if (r2 != 2) {
        r12 = r1 - 2;
        r1 = r0 + 2;
        if ((r2 & 1) != 0) {
            t39 = *G<u16>(r12 + 2);
            *G<u16>(r1 + 2) = t39;
            r4 = t39;
            r12 = r12 + 2;
            r1 = r1 + 2;
        }
        if (r3 != 0) {
        L_37954c:
            *G<u16>(r1 + 2) = *G<u16>(r12 + 2);
            t41 = *G<u16>(r12 + 4);
            *G<u16>(r1 + 4) = t41;
            cnd_37954c = r3 != 1;
            r4 = t41;
            r3 = r3 - 1;
            r12 = r12 + 4;
            r1 = r1 + 4;
            if (cnd_37954c) goto L_37954c;
        }
        r12 = r2 - 2;
    }
    r0 = r0 + (r12 << 1);
L_37956c:
    *G<u16>(r0 + 4) = r6;
    goto L_379458;
L_379574:
    r12 = 0;
    if (r2 != 2) {
        r1 = r1 + 2;
        r12 = r0 - 2;
        if ((r2 & 1) != 0) {
            t42 = *G<u16>(r1 + 2);
            *G<u16>(r12 + 2) = t42;
            r7 = t42;
            r1 = r1 + 2;
            r12 = r12 + 2;
        }
        if (r3 != 0) {
        L_3795a0:
            *G<u16>(r12 + 2) = *G<u16>(r1 + 2);
            t44 = *G<u16>(r1 + 4);
            *G<u16>(r12 + 4) = t44;
            cnd_3795a0 = r3 != 1;
            r7 = t44;
            r3 = r3 - 1;
            r1 = r1 + 4;
            r12 = r12 + 4;
            if (cnd_3795a0) goto L_3795a0;
        }
        r12 = r2 - 2;
    }
    *G<u16>((r0 + (r12 << 1)) + 2) = r5;
    *G<u16>((r0 + (r12 << 1)) + 4) = r6;
    *G<u16>(r0 + (r12 << 1)) = r4;
    r0 = r0 + (r12 << 1);
    goto L_379458;
}

// 0x3795d0: machine-generated draft
// not decompiled yet: sub_37A07C
GFUNC(0x3795d0, u32, sub_3795D0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_37A07C(0x602740, r0, r1, r2);
}

// 0x3795e8: machine-generated draft
GFUNC(0x3795e8, u32, sub_3795E8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = *G<u8>(r0 + 0xe);
    r1 = t1;
    if (t1 == 0) {
        t2 = *G<u8>(0x602454);
        r1 = 0x60243c;
        r2 = t2;
        if (t2 != 0) {
            t3 = *G<u8>(r1 + 0x19);
            t4 = *G<u8>(r0 + 0xf);
            r1 = t3;
            r0 = (u32)(s32)(s8)(t3 - t4);
            if ((s32)(u32)(s32)(s8)(t3 - t4) <= (s32)2) goto L_379624;
        }
        return 0;
    }
L_379624:
    return 1;
}

// 0x379630: machine-generated draft
// not decompiled yet: sub_2915F4, sub_37A038, sub_37B578
GFUNC(0x379630, u32, sub_379630, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u8>(r0 + 0xc);
    r5 = r0;
    r4 = r1;
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)(s32)*G<s8>(r5 + 0xd);
        r0 = t2;
        if ((t2 + 1) == 0) goto L_379664;
    }
L_379658:
    r0 = 0;
L_37965c:
    return r0;
L_379664:
    if ((r4 != 0) && (r4 != 1)) goto L_379658;
    t3 = (u32)sub_2915F4();
    t4 = (u32)sub_37A038(t3, 0, r4);
    r0 = t4;
    r14 = 0;
    r2 = r4;
    r1 = 0;
    if (t4 == 0) goto L_37965c;
    t5 = *G<u32>(r5 + 4);
    *G<u16>(fr + 0) = 2;
    *G<u32>(fr + 8) = ror32(t5, 0x10);
    t6 = (u32)sub_2915F4();
    t7 = (u32)sub_37B578(t6, r4, fr + 0);
    if (t7 != 0) { *G<u8>(r5 + 0xd) = r4; }
    return t7;
}

// 0x3796c0: machine-generated draft
// not decompiled yet: sub_2915F4, sub_37B578
GFUNC(0x3796c0, u32, sub_3796C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = (u32)(s32)*G<s8>(r0 + 0xd);
    r4 = r0;
    r5 = r1;
    r0 = t1;
    if (!((t1 != 0) && (t1 != 1))) {
        t2 = *G<u32>(r4);
        if (t2 != 0) { t3 = *G<u32>(r4 + 8); }
        r0 = ((t2 != 0) ? t3 : t2);
        if (!((t2 == 0) || (((t2 != 0) ? t3 : t2) == 0))) {
            *G<u16>(fr + 2) = r5;
            *G<u16>(fr + 0) = 1;
            t4 = (u32)(s32)*G<s8>(r4 + 0xd);
            t5 = (u32)sub_2915F4();
            t6 = (u32)sub_37B578(t5, t4, fr + 0);
            if (t6 != 0) { *G<u8>(r4 + 0xe) = r5; }
            t7 = *G<u8>(r4 + 0xe);
            r0 = t6;
            r6 = t4;
            r14 = 0;
            r2 = 0;
            r1 = t7;
            r3 = 0;
            if (t7 == 0) {
                t8 = *G<u8>(0x602455);
                *G<u8>(r4 + 0xf) = t8;
                r1 = t8;
            }
            return r0;
        }
    }
    return 0;
}

// 0x37974c: machine-generated draft
// not decompiled yet: sub_2915F4, sub_37A058, sub_37B578
GFUNC(0x37974c, u32, sub_37974C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    u32 fl_37979ca{}, fl_37979cb{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u8>(r0 + 0xc);
    r5 = r0;
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)(s32)*G<s8>(r5 + 0xd);
        r0 = t2;
        r4 = r5;
        if (!((t2 != 0) && (t2 != 1))) {
            r6 = 0;
            if (!((r0 != 0) && (r0 != 1))) {
                t3 = *G<u32>(r5);
                if (t3 != 0) { t4 = *G<u32>(r4 + 8); }
                r0 = ((t3 != 0) ? t4 : t3);
                if (!((t3 == 0) || (((t3 != 0) ? t4 : t3) == 0))) {
                    *G<u16>(fr + 2) = r6;
                    *G<u16>(fr + 0) = 1;
                    t5 = (u32)(s32)*G<s8>(r4 + 0xd);
                    t6 = (u32)sub_2915F4();
                    t7 = (u32)sub_37B578(t6, t5, fr + 0);
                    if (t7 != 0) { *G<u8>(r4 + 0xe) = r6; }
                    t8 = *G<u8>(r4 + 0xe);
                    fl_37979ca = t8;
                    fl_37979cb = 0;
                    r0 = t8;
                    r7 = t5;
                    r14 = 0;
                    r2 = 0;
                    r1 = 0;
                    r3 = 0;
                    if (t8 == 0) {
                        t9 = *G<u8>(0x602455);
                        *G<u8>(r4 + 0xf) = t9;
                        r0 = 0x60243c;
                        r1 = t9;
                    }
                }
            }
            t10 = (u32)(s32)*G<s8>(r4 + 0xd);
            t11 = (u32)sub_2915F4();
            t12 = (u32)sub_37A058(t11, 0, t10);
            *G<u8>(r4 + 0xd) = 0xff;
            r6 = t10;
            r0 = 0xff;
            r14 = 0;
            r2 = t10;
            r1 = 0;
            r3 = 0;
        }
        *G<u32>(r5) = 0;
        *G<u32>(r5 + 4) = 0;
        *G<u32>(r5 + 8) = 0;
        *G<u8>(r5 + 0xc) = 0;
        r0 = 0;
    }
    return r0;
}

// 0x379818: machine-generated draft
// not decompiled yet: sub_2915B8, sub_2915F4, sub_31F33C, sub_37B578
GFUNC(0x379818, u32, sub_379818, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r12{};
    float f1{};
    u32 t1{}, t12{}, t14{}, t15{}, t17{}, t18{}, t19{}, t2{}, t20{}, t3{}, t8{}, t9{};
    u64 t7{};
    float t11{}, t4{}, t5{};
    bool cnd_379834{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = (u32)(s32)*G<s8>(r0 + 0xd);
    r4 = r0;
    r0 = t1;
    if (!((t1 != 0) && (t1 != 1))) {
        t2 = *G<u32>(r4);
        if (t2 != 0) { t3 = *G<u32>(r4 + 8); }
        cnd_379834 = (t2 == 0) || (((t2 != 0) ? t3 : r3) == 0);
        r0 = t2;
        r3 = ((t2 != 0) ? t3 : r3);
        if (!(cnd_379834)) {
            t4 = *G<float>(r1 + 8);
            f0 = t4;
            f1 = 0.0f;
            if (!(t4 < 0.0f)) {
                r0 = f2u(f0);
                if ((s32)f2u(f0) <= (s32)0x3f800000) {
                    t5 = *G<float>(r1 + 4);
                    f0 = t5;
                    if (!(t5 < f1)) {
                        r0 = f2u(f0);
                        if ((s32)f2u(f0) <= (s32)0x3f800000) {
                            t7 = (u64)0xd6853cc1 * (u64)(*G<u32>(r1) * 0x3e8);
                            t8 = *G<u8>(r1 + 0xc);
                            t9 = ((t8 == 0) ? 2 : ((t8 != 0) ? 4 : t8)) * ((((u32)(t7 >> 32) >> 0xc) == 0) ? 1 : ((u32)(t7 >> 32) >> 0xc));
                            r2 = ((t8 == 0) ? 2 : ((t8 != 0) ? 4 : t8));
                            r12 = t9 + (t9 << 2);
                            r0 = ((((u32)(t7 >> 32) >> 0xc) == 0) ? 1 : ((u32)(t7 >> 32) >> 0xc));
                            if (r3 >= ((t9 + (t9 << 2)) << 7)) goto L_3798cc;
                        }
                    }
                }
            }
        }
    }
    return 0;
L_3798cc:
    *G<u16>(fr + 0xc) = r0;
    *G<u16>(fr + 6) = r2;
    *G<u16>(fr + 0xe) = ftou((*G<float>(r1 + 4) * 128.0f));
    t11 = *G<float>(r1 + 8);
    *G<u16>(fr + 0) = 4;
    *G<u16>(fr + 0x10) = ftos(((1.0f - (((s32)f2u(t11) > (s32)0x3f733333) ? 0.949999988079071f : t11)) * 128.0f));
    *G<u16>(fr + 0x12) = ftos(((((s32)f2u(t11) > (s32)0x3f733333) ? 0.949999988079071f : t11) * 128.0f));
    t12 = *G<u32>(r4);
    t14 = (u32)sub_31F33C(t12, *G<u32>(r4 + 8));
    t15 = *G<u32>(r4);
    t17 = (u32)sub_2915B8(t15, *G<u32>(r4 + 8));
    t18 = (u32)(s32)*G<s8>(r4 + 0xd);
    t19 = (u32)sub_2915F4();
    t20 = (u32)sub_37B578(t19, t18, fr + 0);
    return t20;
}

// 0x379980: machine-generated draft
// not decompiled yet: sub_2915A4, sub_2915F4, sub_320F64, sub_335CA8, sub_37A210, sub_37A5DC, sub_37B368, sub_37BF98
EXTRA_RESULTS(0x379980, 2)
GFUNC(0x379980, u32, sub_379980, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t10{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u8>(0x54d2b8);
    r4 = 0x54d2b8;
    r0 = ((t1 != 0) ? 0x820abf9 : t1);
    if (t1 == 0) {
        t2 = (u32)sub_320F64(0, 0, 0, r3);
        r0 = t2;
        r1 = t2 >> 0x1f;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if ((t2 >> 0x1f) == 0) {
            t3 = (u32)sub_37BF98(0x60113c, 0, r2, r3);
            r0 = t3;
            r1 = t3 >> 0x1f;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if ((t3 >> 0x1f) == 0) {
                t4 = (u32)(s32)*G<s8>(0x1ff810c0);
                *G<u8>(r4 + 4) = t4;
                t5 = (u32)sub_2915A4(0x6010ec, t4);
                t6 = (u32)sub_37A210(0x602740, 0, 0, r3);
                t7 = (u32)sub_37A5DC(0x6010ec, 0, 0, r3);
                t8 = (u32)sub_2915F4();
                t9 = (u32)sub_37B368(t8);
                t10 = (u32)sub_335CA8(0x37bd34, 0x37d248, 0x37bcf8);
                *G<u8>(r4 + 1) = 0;
                *G<u8>(r4 + 2) = 0;
                *G<u8>(r4 + 3) = 0;
                *G<u8>(r4 + 5) = 1;
                *G<u8>(r4) = 1;
                r0 = 0;
                r1 = 1;
                r14 = 0;
                r2 = 0x37bcf8;
                r3 = 0;
            }
        }
    }
    return (xr.r1 = r1, r0);
}

// 0x379a38: machine-generated draft
GFUNC(0x379a38, u32, sub_379A38, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x379a3c: machine-generated draft
// not decompiled yet: sub_37A6BC
GFUNC(0x379a3c, u32, sub_379A3C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_37A6BC(0x6010ec, r0, 0, r3);
}

// 0x379a4c: machine-generated draft
GFUNC(0x379a4c, u32, sub_379A4C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = *G<u8>(r0 + 0xe);
    r1 = t1;
    if (t1 == 0) {
        t2 = *G<u8>(0x602454);
        r1 = 0x60243c;
        r2 = t2;
        if (t2 != 0) {
            t3 = *G<u8>(r1 + 0x19);
            t4 = *G<u8>(r0 + 0xf);
            r1 = t3;
            r0 = (u32)(s32)(s8)(t3 - t4);
            if ((s32)(u32)(s32)(s8)(t3 - t4) <= (s32)2) goto L_379a88;
        }
        return 0;
    }
L_379a88:
    return 1;
}

// 0x379a94: machine-generated draft
// not decompiled yet: sub_2915F4, sub_37A038
GFUNC(0x379a94, u32, sub_379A94, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{};
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = *G<u8>(r0 + 0xc);
    r5 = r0;
    r4 = r1;
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)(s32)*G<s8>(r5 + 0xd);
        r0 = t2;
        if ((t2 + 1) == 0) goto L_379ac0;
    }
L_379ab8:
    return 0;
L_379ac0:
    if ((r4 != 0) && (r4 != 1)) goto L_379ab8;
    t3 = (u32)sub_2915F4();
    t4 = (u32)sub_37A038(t3, 1, r4);
    if (t4 != 0) { *G<u8>(r5 + 0xd) = r4; }
    return ((t4 != 0) ? 1 : t4);
}

// 0x379aec: machine-generated draft
// not decompiled yet: sub_2915F4, sub_37B614
GFUNC(0x379aec, u32, sub_379AEC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    const Frame fr(72);   // 72 bytes of locals
    t1 = (u32)(s32)*G<s8>(r0 + 0xd);
    r4 = r0;
    r5 = r1;
    r0 = t1;
    if (!((t1 != 0) && (t1 != 1))) {
        t2 = *G<u32>(r4);
        if (t2 != 0) { t3 = *G<u32>(r4 + 8); }
        r0 = ((t2 != 0) ? t3 : t2);
        if (!((t2 == 0) || (((t2 != 0) ? t3 : t2) == 0))) {
            *G<u16>(fr + 2) = r5;
            *G<u16>(fr + 0) = 1;
            t4 = (u32)(s32)*G<s8>(r4 + 0xd);
            t5 = (u32)sub_2915F4();
            t6 = (u32)sub_37B614(t5, t4, fr + 0);
            if (t6 != 0) { *G<u8>(r4 + 0xe) = r5; }
            t7 = *G<u8>(r4 + 0xe);
            r0 = t6;
            r6 = t4;
            r14 = 0;
            r2 = 0;
            r1 = t7;
            r3 = 0;
            if (t7 == 0) {
                t8 = *G<u8>(0x602455);
                *G<u8>(r4 + 0xf) = t8;
                r1 = t8;
            }
            return r0;
        }
    }
    return 0;
}

// 0x379b78: machine-generated draft
// not decompiled yet: sub_2915F4, sub_37A058, sub_37B614
GFUNC(0x379b78, u32, sub_379B78, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    u32 fl_379bc8a{}, fl_379bc8b{};
    const Frame fr(72);   // 72 bytes of locals
    t1 = *G<u8>(r0 + 0xc);
    r5 = r0;
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)(s32)*G<s8>(r5 + 0xd);
        r0 = t2;
        r4 = r5;
        if (!((t2 != 0) && (t2 != 1))) {
            r6 = 0;
            if (!((r0 != 0) && (r0 != 1))) {
                t3 = *G<u32>(r5);
                if (t3 != 0) { t4 = *G<u32>(r4 + 8); }
                r0 = ((t3 != 0) ? t4 : t3);
                if (!((t3 == 0) || (((t3 != 0) ? t4 : t3) == 0))) {
                    *G<u16>(fr + 2) = r6;
                    *G<u16>(fr + 0) = 1;
                    t5 = (u32)(s32)*G<s8>(r4 + 0xd);
                    t6 = (u32)sub_2915F4();
                    t7 = (u32)sub_37B614(t6, t5, fr + 0);
                    if (t7 != 0) { *G<u8>(r4 + 0xe) = r6; }
                    t8 = *G<u8>(r4 + 0xe);
                    fl_379bc8a = t8;
                    fl_379bc8b = 0;
                    r0 = t8;
                    r7 = t5;
                    r14 = 0;
                    r2 = 0;
                    r1 = 0;
                    r3 = 0;
                    if (t8 == 0) {
                        t9 = *G<u8>(0x602455);
                        *G<u8>(r4 + 0xf) = t9;
                        r0 = 0x60243c;
                        r1 = t9;
                    }
                }
            }
            t10 = (u32)(s32)*G<s8>(r4 + 0xd);
            t11 = (u32)sub_2915F4();
            t12 = (u32)sub_37A058(t11, 1, t10);
            *G<u8>(r4 + 0xd) = 0xff;
            r6 = t10;
            r0 = 0xff;
            r14 = 0;
            r2 = t10;
            r1 = 1;
            r3 = 0;
        }
        *G<u32>(r5) = 0;
        *G<u32>(r5 + 4) = 0;
        *G<u32>(r5 + 8) = 0;
        *G<u8>(r5 + 0xc) = 0;
        r0 = 0;
    }
    return r0;
}

// 0x379c44: machine-generated draft
// not decompiled yet: sub_2915B8, sub_2915F4, sub_31F33C, sub_37B614
GFUNC(0x379c44, u32, sub_379C44, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f1{}, f2{}, f16{}, f17{}, f18{}, f19{};
    u32 sv_379f2c_r0{}, t1{}, t10{}, t12{}, t13{}, t18{}, t2{}, t20{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t38{}, t39{}, t41{}, t42{}, t43{}, t44{};
    u64 t11{}, t15{}, t17{}, t25{}, t9{};
    float sv_379e68_f1{}, t19{}, t26{}, t4{}, t5{}, t6{}, t7{};
    bool cnd_379dac{}, cnd_379eb8{};
    const Frame fr(104);   // 104 bytes of locals
    t1 = (u32)(s32)*G<s8>(r0 + 0xd);
    r5 = r0;
    r4 = r1;
    r0 = t1;
    if (!((t1 != 0) && (t1 != 1))) {
        t2 = *G<u32>(r5);
        if (t2 != 0) { t3 = *G<u32>(r5 + 8); }
        r0 = ((t2 != 0) ? t3 : t2);
        if (!((t2 == 0) || (((t2 != 0) ? t3 : t2) == 0))) {
            t4 = *G<float>(r4 + 0xc);
            f1 = t4;
            f0 = 0.0f;
            if (!(t4 < 0.0f)) {
                r0 = f2u(f1);
                if ((s32)f2u(f1) <= (s32)0x3f800000) {
                    t5 = *G<float>(r4 + 0x10);
                    f1 = t5;
                    if (!(t5 < f0)) {
                        r0 = f2u(f1);
                        if ((s32)f2u(f1) <= (s32)0x3f800000) {
                            t6 = *G<float>(r4 + 0x18);
                            f1 = t6;
                            if (!(t6 < f0)) {
                                r0 = f2u(f1);
                                if ((s32)f2u(f1) <= (s32)0x3f800000) {
                                    t7 = *G<float>(r4 + 0x1c);
                                    f1 = t7;
                                    if (!(t7 < f0)) {
                                        r0 = f2u(f1);
                                        if ((s32)f2u(f1) <= (s32)0x3f800000) goto L_379d00;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    return 0;
L_379d00:
    t9 = (u64)0xd6853cc1 * (u64)(*G<u32>(r4) * 0x3e8);
    t10 = *G<u32>(r4 + 8);
    *G<u16>(fr + 0x1c) = (((s32)((u32)(t9 >> 32) >> 0xc) < (s32)1) ? 1 : ((u32)(t9 >> 32) >> 0xc));
    t11 = (u64)0xd6853cc1 * (u64)(t10 * 0x3e8);
    *G<u16>(fr + 0x1e) = (((s32)((u32)(t11 >> 32) >> 0xc) < (s32)1) ? 1 : ((u32)(t11 >> 32) >> 0xc));
    *G<u16>(fr + 6) = 2;
    t12 = *G<u32>(r4 + 4);
    t13 = *G<u32>(r4 + 0x14);
    t15 = (u64)0xcccccccd * (u64)*G<u32>(((t13 == 0) ? 0x5b19b8 : t13));
    *G<u16>(fr + 0x20) = (u32)(t15 >> 32) >> 7;
    t17 = (u64)0xcccccccd * (u64)*G<u32>(((t13 == 0) ? 0x5b19b8 : t13) + 4);
    *G<u16>(fr + 0x22) = (u32)(t17 >> 32) >> 7;
    r1 = (u32)t17;
    r2 = (u32)t15;
    r0 = (u32)(t17 >> 32) >> 7;
    f1 = 32728.0f;
    f18 = -3.0f;
    f19 = 10.0f;
    f16 = 128.0f;
    r6 = 0;
    r11 = fr + 0;
    r10 = (((s32)((u32)(t9 >> 32) >> 0xc) < (s32)1) ? 1 : ((u32)(t9 >> 32) >> 0xc));
    r9 = (((s32)((u32)(t11 >> 32) >> 0xc) < (s32)1) ? 1 : ((u32)(t11 >> 32) >> 0xc));
    r7 = ((t13 == 0) ? 0x5b19b8 : t13);
    f0 = (float)t12 * 0.0010000000474974513f;
    f17 = ((float)t12 * 0.0010000000474974513f) * 32728.0f;
L_379dac:
    t18 = (u32)(s32)*G<s16>((r11 + (r6 << 1)) + 0x20);
    t19 = subf_2C9728(0, 0, 0, 0, f19, ((float)(s32)((t18 + (t18 << 2)) << 5) * f18) / f17);
    t20 = xr.r1;
    *G<u16>((r11 + (r6 << 1)) + 0x2c) = ftos((t19 * f16));
    cnd_379dac = (s32)(r6 + 1) < (s32)2;
    r8 = r11 + (r6 << 1);
    r0 = ftos((t19 * f16));
    f0 = u2f(ftos((t19 * f16)));
    r1 = t20;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = r6 + 1;
    if (cnd_379dac) goto L_379dac;
    *G<u16>(fr + 0x26) = ftou((*G<float>(r4 + 0x18) * f16));
    *G<u16>(fr + 0x28) = ftou((*G<float>(r4 + 0x1c) * f16));
    *G<u16>(fr + 0x2a) = ftou((*G<float>(r4 + 0xc) * f16));
    t25 = (u64)0xcccccccd * (u64)*G<u32>(r7 + 8);
    *G<u16>(fr + 0x24) = (u32)(t25 >> 32) >> 7;
    t26 = *G<float>(r4 + 0x10);
    t27 = *G<u8>(r4 + 0x20);
    f0 = (((s32)f2u(t26) > (s32)0x3f733333) ? 0.949999988079071f : t26);
    r1 = (u32)t25;
    r2 = 0x3f733333;
    f1 = ((t27 != 1) ? (1.0f - (((s32)f2u(t26) > (s32)0x3f733333) ? 0.949999988079071f : t26)) : 1.0f);
    r0 = t27;
    if (t27 == 1) goto L_379fb4;
L_379e68:
    *G<u16>(fr + 0) = 4;
    *G<u16>(fr + 0x30) = ftos((f1 * f16));
    *G<u16>(fr + 0x32) = ftos((f0 * f16));
    t28 = *G<u32>(r5);
    *G<u32>(fr + 8) = ((t28 + 0xc000000) >> 0x10) | (t28 << 0x10);
    t29 = *G<u32>(r5 + 8);
    f2 = f0 * f16;
    r0 = t28;
    r3 = 4;
    r1 = (r10 + (r10 << 2)) << 8;
    r2 = t29;
    sv_379e68_f1 = u2f(ftos((f0 * f16)));
    f0 = u2f(ftos((f1 * f16)));
    f1 = sv_379e68_f1;
    if (t29 >= ((r10 + (r10 << 2)) << 8)) {
        *G<u32>(fr + 0xc) = (((r0 + r1) + 0xc000000) >> 0x10) | ((r0 + r1) << 0x10);
        t30 = *G<u32>(r5 + 8);
        cnd_379eb8 = t30 < (r1 + ((r9 + (r9 << 2)) << 8));
        r2 = t30;
        r3 = ((r0 + r1) + 0xc000000) >> 0x10;
        r12 = r9 + (r9 << 2);
        r1 = r1 + ((r9 + (r9 << 2)) << 8);
        if (!(cnd_379eb8)) {
            *G<u32>(fr + 0x10) = (((r0 + r1) + 0xc000000) >> 0x10) | ((r0 + r1) << 0x10);
            t31 = (u32)(s32)*G<s16>(fr + 0x20);
            t32 = (((r0 + (r1 + ((t31 + (t31 << 2)) << 8))) + 0xc000000) >> 0x10) | ((r0 + (r1 + ((t31 + (t31 << 2)) << 8))) << 0x10);
            t33 = (u32)(s32)*G<s16>(fr + 0x22);
            *G<u32>(fr + 0x14) = t32;
            t34 = *G<u32>(r5 + 8);
            t35 = (r1 + ((t31 + (t31 << 2)) << 8)) + ((t33 + (t33 << 2)) << 8);
            r2 = t34;
            r3 = t33 + (t33 << 2);
            r1 = t35;
            if (t34 >= t35) {
                *G<u32>(fr + 0x18) = (((r0 + r1) + 0xc000000) >> 0x10) | ((r0 + r1) << 0x10);
                sv_379f2c_r0 = (((r0 + r1) + 0xc000000) >> 0x10) | ((r0 + r1) << 0x10);
                r1 = ((r0 + r1) + 0xc000000) >> 0x10;
                r0 = sv_379f2c_r0;
            }
        }
    }
    *G<u16>(fr + 0) = 6;
    t36 = *G<u32>(r5);
    t38 = (u32)sub_31F33C(t36, *G<u32>(r5 + 8));
    t39 = *G<u32>(r5);
    t41 = (u32)sub_2915B8(t39, *G<u32>(r5 + 8));
    t42 = (u32)(s32)*G<s8>(r5 + 0xd);
    t43 = (u32)sub_2915F4();
    t44 = (u32)sub_37B614(t43, t42, fr + 0);
    return t44;
L_379fb4:
    f2 = f0;
    f1 = f0 - f1;
    f0 = -f0;
    goto L_379e68;
}

// 0x379fc4: machine-generated draft
GFUNC(0x379fc4, u32, sub_379FC4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r12{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    bool cnd_379fd4{};
    r2 = 0;
    r1 = 0;
    r3 = r0 + 2;
L_379fd4:
    t1 = *G<u8>(((u32)(s32)(s8)r1 + r0) + 4);
    if (t1 != 0) { t2 = (u32)(s32)*G<s8>(((u32)(s32)(s8)r1 + r0) + 8); }
    t3 = r2 + ((((t1 == 0) ? 0 : ((t1 != 0) ? t2 : ((u32)(s32)(s8)r1 + r0))) * 0x271) << 4);
    t4 = *G<u8>(((u32)(s32)(s8)r1 + r3) + 4);
    if (t4 != 0) { t5 = (u32)(s32)*G<s8>(((u32)(s32)(s8)r1 + r3) + 8); }
    t6 = t3 + ((((t4 == 0) ? 0 : ((t4 != 0) ? t5 : ((u32)(s32)(s8)r1 + r3))) * 0x271) << 6);
    cnd_379fd4 = (s32)(r1 + 1) < (s32)2;
    r12 = ((t4 == 0) ? 0 : ((t4 != 0) ? t5 : ((u32)(s32)(s8)r1 + r3))) * 0x271;
    r4 = 0x271;
    r2 = t6;
    r1 = r1 + 1;
    if (cnd_379fd4) goto L_379fd4;
    return r2;
}

// 0x37a038: machine-generated draft
GFUNC(0x37a038, u32, sub_37A038, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u8>((r0 + (r1 << 1)) + r2);
    if (t1 == 0) { *G<u8>((r0 + (r1 << 1)) + r2) = ((t1 == 0) ? 1 : t1); }
    t2 = ((t1 == 0) ? ((t1 == 0) ? 1 : t1) : ((t1 != 0) ? 0 : (r0 + (r1 << 1))));
    return t2;
}

// 0x37a058: machine-generated draft
GFUNC(0x37a058, u32, sub_37A058, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>((r0 + (r1 << 1)) + r2) = 0;
    return 1;
}

// 0x37a06c: machine-generated draft
GFUNC(0x37a06c, u32, sub_37A06C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u32>(0x602468);
}

// 0x37a07c: machine-generated draft
// not decompiled yet: sub_320240, sub_320294, sub_37A520, sub_37BD7C, sub_37E578, sub_38AB60
GFUNC(0x37a07c, u32, sub_37A07C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t15{}, t16{}, t17{}, t18{}, t19{}, t20{}, t21{}, t24{}, t25{}, t4{}, t5{}, t6{}, t7{}, t9{};
    if (r1 >= 0x8000) return ((r1 >= 0x8000) ? 0 : r0);
    r0 = ((r1 >= 0x8000) ? 0 : r0);
    t1 = (u32)sub_320294(r0 + 0x10, 0, 0, r3);
    t4 = (u32)sub_38AB60(*G<u32>(r0));
    r5 = r0;
    r6 = r1;
    r7 = r2;
    r8 = r3;
    r14 = 0;
    r0 = t4;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    if (t4 == 0x18) {
        t5 = *G<u32>(r5 + 8);
        t6 = *G<u32>(t5 + 0x20);
        r1 = t5;
        r0 = t6;
        r2 = t6 - 0x7fff;
        if ((t6 - 0x7f00) != 0xff) {
            if ((s32)r0 <= (s32)r6) goto L_37a0e0;
        }
        t7 = (u32)sub_320240(r5 + 0x10);
        return 0;
    L_37a0e0:
        t9 = *G<u32>(r1 + 0x2c);
        t10 = *G<u32>(r1 + 0x30);
        t11 = (u32)sub_37A520(r5, r1, 0, r3);
        r9 = t9;
        r4 = r1;
        r10 = t10;
        r0 = t11;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r1 = 0;
        if (t9 != 0) {
            t12 = fcall(r9, r4, r10, r2, r3);
            r1 = 0;
            r0 = t12;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    t13 = *G<u32>(r5);
    r1 = t13;
    r4 = 0;
    r0 = 0x1f - clz32(((t13 + 1) & ~t13));
    if (((0x1f - clz32(((t13 + 1) & ~t13))) + 1) != 0) {
        if ((s32)r0 < (s32)0x18) {
            *G<u32>(r5) = r1 | lslr(1, r0);
            *G<u16>(r5 + 0xc) = *G<u16>(r5 + 0xc) + 1;
            t15 = *G<u32>((r5 + (r0 << 2)) + 0x15dc);
            t16 = (u32)sub_37BD7C(t15);
            r3 = 1;
            r1 = 0;
            r2 = 0;
            r0 = t16;
            r4 = t15;
            r14 = 0;
        }
    }
    *G<u32>(r4 + 0x20) = r6;
    t17 = *G<u32>(r5 + 4);
    r0 = t17;
    r2 = 0;
    if (t17 != 0) {
    L_37a178:
        t18 = *G<u32>(r0 + 0x20);
        r1 = t18;
        if ((s32)t18 <= (s32)r6) {
            t19 = *G<u32>(r0 + 0x24);
            *G<u32>(r4 + 0x28) = r0;
            *G<u32>(r4 + 0x24) = t19;
            if (t19 != 0) { *G<u32>(t19 + 0x28) = r4; }
            if (t19 == 0) { *G<u32>(r4 + 0x24) = r2; }
            if (t19 == 0) { *G<u32>(r5 + 4) = r4; }
            *G<u32>(r0 + 0x24) = r4;
            r1 = t19;
            r3 = r4;
            goto L_37a1dc;
        }
        t20 = *G<u32>(r0 + 0x28);
        r1 = t20;
        r0 = ((t20 != 0) ? t20 : r0);
        if (t20 != 0) goto L_37a178;
        *G<u32>(r0 + 0x28) = r4;
        *G<u32>(r4 + 0x24) = r0;
        *G<u32>(r4 + 0x28) = r2;
    } else {
        *G<u32>(r4 + 0x24) = r2;
        *G<u32>(r5 + 4) = r4;
        *G<u32>(r4 + 0x28) = r2;
    }
    *G<u32>(r5 + 8) = r4;
L_37a1dc:
    t21 = (u32)sub_320240(r5 + 0x10);
    t24 = (u32)sub_37E578(*G<u32>(r4 + 0x68), 2);
    t25 = *G<u32>(r4 + 0x68);
    *G<u16>(t25 + 4) = *G<u16>(t25 + 4) + 1;
    *G<u32>(r4 + 0x2c) = r7;
    *G<u32>(r4 + 0x30) = r8;
    return r4;
}

// 0x37a210: machine-generated draft
// not decompiled yet: sub_3200BC
GFUNC(0x37a210, u32, sub_37A210, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 4) = 0;
    *G<u32>(r0 + 8) = 0;
    *G<u32>(r0) = 0;
    *G<u16>(r0 + 0xc) = 0;
    *G<u8>(r0 + 0xe) = 0;
    return sub_3200BC(r0 + 0x10, 0, 0, r3);
}

// 0x37a230: machine-generated draft
// not decompiled yet: sub_320240, sub_320294
GFUNC(0x37a230, u32, sub_37A230, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{}, r14{};
    u32 t1{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = (u32)sub_320294(r0 + 0x10, 0, 0, r3);
    t3 = *G<u32>(r1 + 0x24);
    t4 = *G<u32>(r1 + 0x28);
    if ((t3 | t4) == 0) { *G<u32>(r0 + 4) = 0; }
    if ((t3 | t4) == 0) { *G<u32>(r0 + 8) = 0; }
    r5 = r0;
    r4 = r1;
    r7 = r2;
    r6 = r0 + 0x10;
    r3 = 0;
    r12 = t3 | t4;
    r14 = 0;
    r0 = t3;
    r1 = t3;
    r2 = t4;
    if ((t3 | t4) != 0) {
        if (r2 != 0) {
            *G<u32>(r2 + 0x24) = r1;
            if (r1 == 0) { *G<u32>(r5 + 4) = r2; }
        }
        if (r0 != 0) {
            t5 = *G<u32>(r4 + 0x28);
            *G<u32>(r0 + 0x28) = t5;
            if (t5 == 0) { *G<u32>(r5 + 8) = r0; }
            r1 = t5;
        }
    }
    t6 = *G<u32>(r5 + 4);
    r1 = t6;
    if (t6 != 0) {
    L_37a2a4:
        t7 = *G<u32>(r1 + 0x20);
        r0 = t7;
        if ((s32)t7 <= (s32)r7) {
            t8 = *G<u32>(r1 + 0x24);
            *G<u32>(r4 + 0x24) = t8;
            *G<u32>(r4 + 0x28) = r1;
            if (t8 != 0) { *G<u32>(t8 + 0x28) = r4; }
            if (t8 == 0) { *G<u32>(r4 + 0x24) = r3; }
            if (t8 == 0) { *G<u32>(r5 + 4) = r4; }
            *G<u32>(r1 + 0x24) = r4;
            r0 = t8;
            goto L_37a300;
        }
        t9 = *G<u32>(r1 + 0x28);
        r0 = t9;
        r1 = ((t9 != 0) ? t9 : r1);
        if (t9 != 0) goto L_37a2a4;
        *G<u32>(r1 + 0x28) = r4;
        *G<u32>(r4 + 0x24) = r1;
        *G<u32>(r4 + 0x28) = r3;
        r0 = r4 + 0x24;
    } else {
        *G<u32>(r4 + 0x24) = r3;
        *G<u32>(r5 + 4) = r4;
        *G<u32>(r4 + 0x28) = r3;
    }
    *G<u32>(r5 + 8) = r4;
L_37a300:
    return sub_320240(r6);
}

// 0x37a30c: machine-generated draft
// not decompiled yet: sub_37DC44
GFUNC(0x37a30c, u32, sub_37A30C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t3{};
    bool cnd_37a318{};
    r5 = r0;
    r4 = 0;
L_37a318:
    t3 = (u32)sub_37DC44(*G<u32>(*G<u32>((r5 + (r4 << 2)) + 0x15dc) + 0x68));
    cnd_37a318 = (s32)(r4 + 1) < (s32)0x18;
    r0 = t3;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_37a318) goto L_37a318;
    return r0;
}

// 0x37a340: machine-generated draft
// not decompiled yet: sub_37DC38
GFUNC(0x37a340, u32, sub_37A340, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t3{};
    bool cnd_37a34c{};
    r5 = r0;
    r4 = 0;
L_37a34c:
    t3 = (u32)sub_37DC38(*G<u32>(*G<u32>((r5 + (r4 << 2)) + 0x15dc) + 0x68));
    cnd_37a34c = (s32)(r4 + 1) < (s32)0x18;
    r0 = t3;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_37a34c) goto L_37a34c;
    return r0;
}

// 0x37a374: machine-generated draft
// not decompiled yet: sub_320240, sub_320294, sub_37DBFC, sub_37E4FC, sub_37E54C
GFUNC(0x37a374, u32, sub_37A374, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t21{}, t22{}, t23{}, t24{}, t27{}, t28{}, t29{}, t3{}, t31{}, t32{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u8>(r0 + 0xe);
    r5 = r0;
    r7 = r1;
    r0 = t1;
    if (t1 == 1) {
        r0 = 0xfff6003c + r2;
        r7 = (((s32)(0xfff6003c + r2) > (s32)0) ? (r1 - (0xfff6003c + r2)) : r7);
    }
    t2 = (u32)sub_320294(r5 + 0x10, 0, 0, r3);
    t3 = xr.r1;
    t4 = *G<u32>(r5 + 4);
    r6 = r5 + 0x10;
    r0 = t2;
    r1 = t3;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t4;
    if (t4 != 0) {
        r10 = 0x7fff;
        r9 = 0;
        r8 = 1;
    L_37a3c0:
        t5 = *G<u32>(r4 + 0x68);
        t6 = *G<u8>(t5 + 0xd);
        r0 = t5;
        r1 = t6;
        if (t6 == 0) {
            t7 = *G<u32>(r0 + 0x30);
            r1 = t7;
            if (t7 != 0) {
                t8 = *G<u32>(r0 + 0x2c);
                r0 = t8;
                r11 = t8;
                if ((s32)t8 > (s32)r7) {
                    t9 = *G<u32>(r4 + 0x20);
                    r0 = t9;
                    if (t9 != r10) goto L_37a41c;
                }
                t11 = (u32)sub_37DBFC(*G<u32>(r4 + 0x68));
                t12 = *G<u32>(r4 + 0x68);
                t13 = *G<u8>(t12 + 0xc);
                if (t13 == 0) { t14 = (u32)sub_37E4FC(t12); }
                r0 = ((t13 == 0) ? t14 : t12);
                r1 = t13;
                r2 = 0;
                r14 = 0;
                r7 = r7 - r11;
                goto L_37a4cc;
            L_37a41c:
                t15 = *G<u32>(r4);
                t16 = *G<u32>(r5);
                r0 = t15;
                r1 = t16;
                if ((t16 & lslr(r8, t15)) != 0) {
                    t17 = *G<u8>(r4 + 4);
                    r0 = t17;
                    if (t17 != 1) {
                        t18 = (u32)sub_37E54C(r4, 1, 0, r3);
                        r1 = 0;
                        r0 = t18;
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                    }
                    t19 = (u32)sub_320294(r5 + 0x10, 0, 0, r3);
                    t21 = *G<u32>(r4 + 0x24);
                    t22 = *G<u32>(r4 + 0x28);
                    if ((t21 | t22) == 0) { *G<u32>(r5 + 4) = r9; }
                    if ((t21 | t22) == 0) { *G<u32>(r5 + 8) = r9; }
                    r0 = t21;
                    r11 = r5 + 0x10;
                    r1 = t22;
                    r2 = t21 | t22;
                    r3 = 0;
                    r14 = 0;
                    if ((t21 | t22) != 0) {
                        if (r1 != 0) {
                            *G<u32>(r1 + 0x24) = r0;
                            if (r0 == 0) { *G<u32>(r5 + 4) = r1; }
                        }
                        if (r0 != 0) {
                            t23 = *G<u32>(r4 + 0x28);
                            *G<u32>(r0 + 0x28) = t23;
                            if (t23 == 0) { *G<u32>(r5 + 8) = r0; }
                            r1 = t23;
                        }
                    }
                    t24 = *G<u32>(r4);
                    *G<u32>(r5) = *G<u32>(r5) & ~lslr(r8, t24);
                    *G<u16>(r5 + 0xc) = (u32)*G<u16>(r5 + 0xc) - 1;
                    t27 = (u32)sub_320240(r11);
                    t28 = xr.r1;
                    r1 = t28;
                    r0 = t27;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                }
                t29 = *G<u32>(r4 + 0x2c);
                r2 = t29;
                if (t29 != 0) {
                    t31 = fcall(r2, r4, *G<u32>(r4 + 0x30), r2, r3);
                    r1 = 0;
                    r0 = t31;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                }
            }
        }
    L_37a4cc:
        t32 = *G<u32>(r4 + 0x28);
        r4 = t32;
        if (t32 != 0) goto L_37a3c0;
    }
    return sub_320240(r6);
}

// 0x37a4ec: machine-generated draft
// not decompiled yet: sub_37E464
GFUNC(0x37a4ec, u32, sub_37A4EC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t3{};
    bool cnd_37a4f8{};
    r5 = r0;
    r4 = 0;
L_37a4f8:
    t3 = (u32)sub_37E464(*G<u32>(*G<u32>((r5 + (r4 << 2)) + 0x15dc) + 0x68), 0, 0, r3);
    cnd_37a4f8 = (s32)(r4 + 1) < (s32)0x18;
    r0 = t3;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_37a4f8) goto L_37a4f8;
    return r0;
}

// 0x37a520: machine-generated draft
// not decompiled yet: sub_320240, sub_320294, sub_37E54C
GFUNC(0x37a520, u32, sub_37A520, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t10{}, t2{}, t3{}, t4{}, t5{}, t7{}, t8{}, t9{};
    t1 = *G<u32>(r1);
    t2 = *G<u32>(r0);
    r4 = r0;
    r6 = r1;
    r7 = 1;
    r0 = t1;
    r1 = t2;
    if ((t2 & lslr(1, t1)) != 0) {
        t3 = *G<u8>(r6 + 4);
        r0 = t3;
        if (t3 != 1) {
            t4 = (u32)sub_37E54C(r6, 1, 0, r3);
            r1 = 0;
            r0 = t4;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t5 = (u32)sub_320294(r4 + 0x10, 0, 0, r3);
        t7 = *G<u32>(r6 + 0x24);
        t8 = *G<u32>(r6 + 0x28);
        r0 = t7;
        r5 = r4 + 0x10;
        r1 = t8;
        r2 = t7 | t8;
        r3 = 0;
        r14 = 0;
        if ((t7 | t8) == 0) goto L_37a5c4;
        if (r1 != 0) {
            *G<u32>(r1 + 0x24) = r0;
            if (r0 == 0) { *G<u32>(r4 + 4) = r1; }
        }
        if (r0 != 0) {
            t9 = *G<u32>(r6 + 0x28);
            *G<u32>(r0 + 0x28) = t9;
            if (t9 == 0) { *G<u32>(r4 + 8) = r0; }
            r1 = t9;
        }
    L_37a59c:
        t10 = *G<u32>(r6);
        *G<u32>(r4) = *G<u32>(r4) & ~lslr(r7, t10);
        *G<u16>(r4 + 0xc) = (u32)*G<u16>(r4 + 0xc) - 1;
        return sub_320240(r5);
    L_37a5c4:
        *G<u32>(r4 + 4) = 0;
        *G<u32>(r4 + 8) = 0;
        r0 = 0;
        goto L_37a59c;
    }
    return r0;
}

// 0x37a5d8: machine-generated draft
GFUNC(0x37a5d8, u32, sub_37A5D8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x37a5dc: machine-generated draft
// not decompiled yet: sub_116E64, sub_124824, sub_3200BC, sub_320C98, sub_37B758, sub_37B800, sub_37BAF4
GFUNC(0x37a5dc, u32, sub_37A5DC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t2{}, t3{}, t4{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = *G<u8>(r0);
    r4 = r0;
    r0 = t1;
    if (t1 == 0) {
        *G<u8>(r4) = 1;
        t2 = (u32)sub_37B758(0x609114, 0, 0, r3);
        *G<u8>(r4 + 2) = 1;
        *G<float>(r4 + 4) = 1.0f;
        *G<float>(r4 + 8) = 1.0f;
        *G<float>(r4 + 0xc) = 1.0f;
        *G<float>(r4 + 0x10) = 1.0f;
        *G<u32>(r4 + 0x14) = 0;
        *G<u32>(r4 + 0x18) = 0;
        *G<u32>(r4 + 0x1c) = 0;
        *G<u32>(r4 + 0x20) = 0;
        *G<u8>(r4 + 0x24) = 0;
        *G<u8>(r4 + 0x25) = 0;
        *G<float>(r4 + 0x2c) = 1.0f;
        *G<float>(r4 + 0x28) = 1.0f;
        t3 = (u32)sub_37B800(0x609114, 0, 0, r3);
        t4 = (u32)sub_320C98(0, 0, 0, 0);
        t6 = (u32)sub_124824(fr + 0, 1, 0x70001);
        t7 = (u32)sub_116E64(t6, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        r6 = t6;
        r0 = t6 & 0x80000000;
        r1 = 1;
        r2 = 0;
        r14 = 0;
        r5 = 0;
        r3 = 0;
        if (!((s32)(t6 & 0x80000000) < 0)) {
            t8 = *G<u8>(fr + 0);
            r0 = t8;
            r1 = ((t8 == 0) ? 0 : r1);
            if (!((t8 == 0) || (t8 == 1))) {
                r1 = ((r0 == 2) ? 2 : r1);
            }
        }
        *G<u8>(r4 + 3) = r1;
        t9 = (u32)sub_37BAF4(0x609114, r1);
        *G<u32>(r4 + 0x30) = r5;
        *G<u32>(r4 + 0x34) = r5;
        *G<u32>(r4 + 0x38) = r5;
        *G<u32>(r4 + 0x3c) = r5;
        *G<u32>(r4 + 0x40) = r5;
        t10 = (u32)sub_3200BC(r4 + 0x44, 0, 0, r3);
        r0 = t10;
        r1 = 0;
        r14 = 0;
        r2 = 0;
    }
    return r0;
}

// 0x37a6bc: machine-generated draft
// not decompiled yet: sub_2914A8, sub_29150C, sub_29154C, sub_320240, sub_320294
GFUNC(0x37a6bc, u32, sub_37A6BC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{}, t4{}, t5{}, t6{}, t7{};
    t1 = (u32)sub_320294(r0 + 0x44, 0, 0, r3);
    t3 = *G<u32>((r0 + (r1 << 3)) + 0x34);
    if (t3 != 0) { t4 = (u32)sub_29154C(t3, 0, 0, 0); }
    t5 = *G<u32>((r0 + (r1 << 3)) + 0x38);
    if (t5 != 0) { t6 = (u32)sub_29150C(t5); }
    *G<u32>((r0 + (r1 << 3)) + 0x34) = 0;
    *G<u32>((r0 + (r1 << 3)) + 0x38) = 0;
    t7 = (u32)sub_2914A8(0x609114, r1, 0, 0);
    return sub_320240(r0 + 0x44);
}

// 0x37a71c: machine-generated draft
// not decompiled yet: sub_37BBDC
GFUNC(0x37a71c, u32, sub_37A71C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    t1 = *G<u8>(r0 + 3);
    r1 = t1;
    r4 = r0;
    r0 = ((t1 == 0) ? 0xdf0c : 0xcd78);
    if (t1 != 0) {
        r0 = ((r1 == 1) ? 0xd930 : r0);
        if (r1 != 1) {
            if (r1 == 2) goto L_37a770;
        }
    }
L_37a74c:
    t2 = *G<u8>(r4 + 2);
    t3 = ((t2 == 0) ? (((t2 == 0) ? (r0 + 0x400) : r0) + 0x1dc) : ((t2 == 0) ? (r0 + 0x400) : r0));
    r1 = t2;
    r0 = t3;
    if (t2 != 0) {
        t4 = ((r1 == 1) ? (((r1 == 1) ? (r0 + 0x2000) : r0) + 0x710) : ((r1 == 1) ? (r0 + 0x2000) : r0));
        r0 = t4;
    }
    return r0;
L_37a770:
    t5 = (u32)sub_37BBDC();
    r0 = ((t5 == 0) ? 0x37140 : ((t5 != 0) ? 0x30bb0 : t5));
    r14 = 0;
    goto L_37a74c;
}

// 0x37a79c: machine-generated draft
// not decompiled yet: sub_320240, sub_320294, sub_37D358, sub_37D554
GFUNC(0x37a79c, u32, sub_37A79C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t3{}, t4{}, t5{}, t6{}, t7{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = (u32)sub_320294(r0 + 0x44, 0, 0, r3);
    *G<u32>(fr + 0) = r2;
    *G<u32>(fr + 4) = r2 + 0x280;
    *G<u32>(fr + 8) = r2 + 0x500;
    *G<u32>(fr + 0xc) = r2 + 0x780;
    t3 = *G<u32>((r0 + (r1 << 3)) + 0x34);
    r6 = r0;
    r4 = r0 + 0x44;
    r7 = r1;
    r5 = r2;
    r3 = fr + 4;
    r14 = 0;
    r1 = r0 + (r1 << 3);
    r2 = r2 + 0x780;
    r0 = t3;
    if (t3 != 0) {
        t4 = (u32)sub_37D358(r0, fr + 0);
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r0 = t4;
    } else {
        t5 = *G<u32>(r1 + 0x38);
        if (t5 != 0) { t6 = (u32)sub_37D554(t5, ((t5 != 0) ? (fr + 0) : r1)); }
        r0 = ((t5 != 0) ? t6 : t5);
        r1 = ((t5 != 0) ? (fr + 0) : r1);
    }
    t7 = (u32)sub_320240(r4);
    return t7;
}

// 0x37a810: machine-generated draft
// not decompiled yet: sub_37B9BC
GFUNC(0x37a810, u32, sub_37A810, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u8>(r0);
    r1 = t1;
    if (t1 != 0) {
        *G<float>(r0 + 4) = f0;
        return sub_37B9BC(0x609114, 0, 0, 0, f0);
    }
    return r0;
}

// 0x37a830: machine-generated draft
// not decompiled yet: sub_37BB28
GFUNC(0x37a830, u32, sub_37A830, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>((r0 + (r1 << 2)) + 0x14) = 0;
    *G<u32>((r0 + (r1 << 2)) + 0x1c) = 0;
    return sub_37BB28(0x609114, r1, 0, 0);
}

// 0x37a850: machine-generated draft
GFUNC(0x37a850, u32, sub_37A850, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u8>(r0 + 3);
}

// 0x37a858: machine-generated draft
// not decompiled yet: sub_37BAD0
GFUNC(0x37a858, u32, sub_37A858, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u8>(r0);
    r2 = t1;
    if (t1 != 0) {
        *G<float>((r0 + (r1 << 2)) + 0xc) = f0;
        return sub_37BAD0(0x609114, r1, 0, 0, f0);
    }
    return r0;
}

// 0x37a87c: machine-generated draft
// not decompiled yet: sub_37BB28
GFUNC(0x37a87c, u32, sub_37A87C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>((r0 + (r1 << 2)) + 0x14) = r2;
    *G<u32>((r0 + (r1 << 2)) + 0x1c) = r3;
    return sub_37BB28(0x609114, r1, r2, r3);
}

// 0x37a894: machine-generated draft
// not decompiled yet: sub_37BB94
GFUNC(0x37a894, u32, sub_37A894, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_37BB94(0x609114, r1);
}

// 0x37a8a0: machine-generated draft
// not decompiled yet: sub_37C914
GFUNC(0x37a8a0, u32, sub_37A8A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{};
    t1 = (u32)sub_37C914(0x60113c);
    t2 = xr.r1;
    r4 = r0;
    r14 = 0;
    r1 = t2;
    r0 = t1;
    if ((s32)t1 >= (s32)0) {
        t3 = *G<u32>(r4 + 0x30);
        *G<u32>(r4 + 0x30) = r0 + t3;
        r1 = t3;
        r0 = r0 + t3;
    }
    return r0;
}

// 0x37a8cc: machine-generated draft
// not decompiled yet: sub_2914A8, sub_29150C, sub_29154C, sub_320240, sub_320294, sub_37D2B0
GFUNC(0x37a8cc, u32, sub_37A8CC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t10{}, t12{}, t13{}, t14{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    if (r2 == 0) return ((r2 == 0) ? 0 : r0);
    r0 = ((r2 == 0) ? 0 : r0);
    t1 = (u32)sub_320294(r0 + 0x44, 0, 0, r3);
    t3 = *G<u32>((r0 + (r1 << 3)) + 0x34);
    if (t3 != 0) { t4 = (u32)sub_29154C(t3, 0, 0, 0); }
    t5 = *G<u32>((r0 + (r1 << 3)) + 0x38);
    if (t5 != 0) { t6 = (u32)sub_29150C(t5); }
    *G<u32>((r0 + (r1 << 3)) + 0x34) = 0;
    *G<u32>((r0 + (r1 << 3)) + 0x38) = 0;
    t7 = (u32)sub_2914A8(0x609114, r1, 0, 0);
    t8 = (u32)sub_320240(r0 + 0x44);
    t10 = (u32)sub_320294(r0 + 0x44, 0, 0, 0);
    *G<u32>((r0 + (r1 << 3)) + 0x34) = r2;
    t12 = (u32)sub_37D2B0(r2);
    t13 = (u32)sub_2914A8(0x609114, r1, 1, 0);
    t14 = (u32)sub_320240(r0 + 0x44);
    return 1;
}

// 0x37a970: machine-generated draft
// not decompiled yet: sub_2914A8, sub_29150C, sub_29154C, sub_320240, sub_320294, sub_37D448
GFUNC(0x37a970, u32, sub_37A970, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t10{}, t12{}, t13{}, t14{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    if (r2 == 0) return ((r2 == 0) ? 0 : r0);
    r0 = ((r2 == 0) ? 0 : r0);
    t1 = (u32)sub_320294(r0 + 0x44, 0, 0, r3);
    t3 = *G<u32>((r0 + (r1 << 3)) + 0x34);
    if (t3 != 0) { t4 = (u32)sub_29154C(t3, 0, 0, 0); }
    t5 = *G<u32>((r0 + (r1 << 3)) + 0x38);
    if (t5 != 0) { t6 = (u32)sub_29150C(t5); }
    *G<u32>((r0 + (r1 << 3)) + 0x34) = 0;
    *G<u32>((r0 + (r1 << 3)) + 0x38) = 0;
    t7 = (u32)sub_2914A8(0x609114, r1, 0, 0);
    t8 = (u32)sub_320240(r0 + 0x44);
    t10 = (u32)sub_320294(r0 + 0x44, 0, 0, 0);
    *G<u32>((r0 + (r1 << 3)) + 0x38) = r2;
    t12 = (u32)sub_37D448(r2);
    t13 = (u32)sub_2914A8(0x609114, r1, 1, 0);
    t14 = (u32)sub_320240(r0 + 0x44);
    return 1;
}

// 0x37aa14: machine-generated draft
GFUNC(0x37aa14, u32, sub_37AA14, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x37aa18: machine-generated draft
// not decompiled yet: sub_3216CC
GFUNC(0x37aa18, u32, sub_37AA18, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t5{}, t6{};
    t1 = *G<u32>(r0);
    t2 = *G<u32>(r0 + 0xc);
    t3 = (u32)sub_3216CC(t1 + (t2 << 2), r1, r2 << 2, t2);
    t5 = *G<u32>(r0 + 0xc);
    t6 = *G<u32>(r0 + 4);
    *G<u32>(r0 + 0xc) = t5 + r2;
    if ((s32)(t5 + r2) >= (s32)t6) { *G<u32>(r0 + 0xc) = (((s32)(t5 + r2) >= (s32)t6) ? 0 : (t5 + r2)); }
    return (((s32)(t5 + r2) >= (s32)t6) ? 0 : (t5 + r2));
}

// 0x37aa58: machine-generated draft
// not decompiled yet: sub_3164DC, sub_3200BC, sub_3204C0, sub_320530
GFUNC(0x37aa58, u32, sub_37AA58, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t1{}, t10{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(104, 32);   // 72 bytes of locals, 8 stack arguments
    *G<u32>(fr + 72) = a4;
    *G<u32>(fr + 76) = a5;
    *G<u32>(fr + 80) = a6;
    *G<u32>(fr + 84) = a7;
    *G<u32>(fr + 88) = a8;
    *G<u32>(fr + 92) = a9;
    *G<u32>(fr + 96) = a10;
    *G<u32>(fr + 100) = a11;
    t1 = *G<u32>(fr + 0x48);
    t2 = *G<u32>(fr + 0x4c);
    t3 = *G<u8>(r0 + 0xc);
    t4 = *G<u32>(fr + 0x50);
    r8 = r1;
    r4 = r0;
    r10 = t2;
    r9 = r2;
    r6 = t4;
    r1 = t3;
    r0 = ((t3 != 0) ? 0x820abf9 : t1);
    if (t3 == 0) {
        t5 = (u32)sub_3164DC();
        r5 = r3 + r0;
        r14 = 0;
        r0 = t5;
        if (t5 != 0) {
            r10 = ((r6 == 1) ? 0x5109d500 : r10);
        }
        t6 = (u32)sub_3200BC(r4 + 0x34, 0, 0, r3);
        *G<u32>(fr + 0x10) = 4;
        *G<u32>(fr + 0x14) = 0x478694;
        *G<u32>(fr + 0x18) = 0x1396a4;
        *G<u32>(fr + 0x1c) = 0x139698;
        *G<u32>(fr + 0x20) = 0;
        *G<u32>(fr + 0) = r5;
        *G<u32>(fr + 4) = r10;
        *G<u32>(fr + 8) = r6;
        *G<u32>(fr + 0xc) = 0;
        t7 = (u32)sub_320530(r4 + 0x10, fr + 0x10, 0x37ad58, fr + 0x20, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t8 = xr.r1;
        r0 = t7 & 0x7e00000;
        r1 = t8;
        r2 = 0;
        r14 = 0;
        r3 = 0;
        r7 = 0;
        r5 = t7;
        if ((t7 & 0x7e00000) != 0x600000) {
            if ((r5 >> 0x1f) != 0) { t9 = (u32)sub_3204C0(r5, 0, 0, 0, f0, f1, 0, 0, f2, f3); }
            if ((r5 >> 0x1f) != 0) { t10 = xr.r1; }
            r1 = (((r5 >> 0x1f) != 0) ? t10 : (r5 >> 0x1f));
            r0 = (((r5 >> 0x1f) != 0) ? t9 : r5);
        }
        if ((s32)(r5 & 0x80000000) < (s32)0) { *G<u32>(r4 + 0x3c) = (((s32)(r5 & 0x80000000) < (s32)0) ? 0xffffffff : (r5 & 0x80000000)); }
        r0 = (((s32)(r5 & 0x80000000) < (s32)0) ? 0xffffffff : (r5 & 0x80000000));
        if ((s32)(r5 & 0x80000000) >= (s32)0) {
            *G<u32>(r4 + 0x20) = r7;
            *G<u8>(r4 + 0xc) = 1;
            *G<u32>(r4 + 0x24) = r7;
            *G<u32>(r4 + 0x28) = r8;
            *G<u32>(r4 + 0x2c) = r9;
            *G<u8>(0x6026e8) = ((r6 != 0) ? 0 : ((r6 == 0) ? 1 : (r4 + 0x24)));
            *G<u32>(r4) = 0;
            *G<u32>(r4 + 4) = 0;
            *G<u8>(r4 + 0x30) = r6;
            r0 = 0;
            r1 = 0;
        }
        r0 = r5;
    }
    return r0;
}

// 0x37ab7c: machine-generated draft
// not decompiled yet: sub_37AA58, sub_37AC44, sub_37AEF4
EXTRA_RESULTS(0x37ab7c, 2)
GFUNC(0x37ab7c, u32, sub_37AB7C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t10{}, t12{}, t13{}, t2{}, t3{}, t4{}, t5{}, t6{}, t8{}, t9{};
    const Frame fr(72, 32);   // 40 bytes of locals, 8 stack arguments
    *G<u32>(fr + 40) = a4;
    *G<u32>(fr + 44) = a5;
    *G<u32>(fr + 48) = a6;
    *G<u32>(fr + 52) = a7;
    *G<u32>(fr + 56) = a8;
    *G<u32>(fr + 60) = a9;
    *G<u32>(fr + 64) = a10;
    *G<u32>(fr + 68) = a11;
    t1 = *G<u32>(fr + 0x34);
    t2 = *G<u32>(fr + 0x28);
    t3 = *G<u32>(fr + 0x2c);
    t4 = *G<u32>(fr + 0x30);
    t5 = *G<u32>(r1 + 4);
    t6 = *G<u32>(r1 + 8);
    *G<u32>(fr + 8) = t1;
    *G<u32>(fr + 0) = t5;
    *G<u32>(fr + 4) = t6;
    t8 = (u32)sub_37AA58(r0, t3, t4, *G<u32>(r1), f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    r6 = r2;
    r5 = r0;
    r4 = t2;
    r7 = r3;
    r8 = t4;
    r1 = t8 >> 0x1f;
    r14 = 0;
    r2 = 0;
    r0 = t8;
    r3 = 0;
    if ((t8 >> 0x1f) == 0) {
        *G<u32>(r5 + 0x20) = r6;
        *G<u32>(r5 + 0x24) = r7;
        if (r4 == 0) goto L_37ac00;
        t9 = *G<u32>(r4);
        t10 = *G<u32>(r4 + 4);
        t12 = (u32)sub_37AEF4(r5, t9, t10, *G<u32>(r4 + 8), f0, f1);
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r0 = t12 & 0x80000000;
        r14 = 0;
        r4 = t12;
        if (!((s32)(t12 & 0x80000000) < 0)) goto L_37ac00;
        t13 = (u32)sub_37AC44(r5);
        r0 = r4;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return (xr.r1 = r1, r0);
L_37ac00:
    return (xr.r1 = r1, 0);
}

// 0x37ac0c: machine-generated draft
// not decompiled yet: sub_2912E0
GFUNC(0x37ac0c, u32, sub_37AC0C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{}, t4{};
    t1 = (u32)sub_2912E0(0, r1, r2, r3);
    t3 = *G<u32>(t1);
    t4 = *G<u32>(t1 + 4);
    *G<u32>(r0) = t3;
    *G<u32>(r0 + 4) = t4;
    return r0;
}

// 0x37ac34: machine-generated draft
// not decompiled yet: sub_2912E0, sub_31EAE8, sub_31EC28, sub_31EC7C, sub_3204C0
GFUNC(0x37ac34, u32, sub_37AC34, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t17{}, t18{}, t19{}, t2{}, t3{}, t4{}, t5{}, t6{}, t8{}, t9{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = (u32)sub_2912E0(0, r1, r2, r3);
    t2 = xr.r1;
    t3 = *G<u8>(t1 + 0xe);
    r0 = t3;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t1;
    r6 = 1;
    r5 = 0;
    if (t3 != 0) {
        *G<u8>(r4 + 0xf) = r5;
        t4 = *G<u32>(r4 + 0x18);
        *G<u32>(fr + 0) = 0xffffffff;
        *G<u32>(fr + 4) = 0xffffffff;
        *G<u32>(fr + 8) = t4;
        t5 = (u32)sub_31EC7C(fr + 0xc, fr + 8, 1, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        if ((t5 >> 0x1f) != 0) { t6 = (u32)sub_3204C0(t5, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
        *G<u8>(r4 + 0x1c) = r6;
        t8 = (u32)sub_31EC28(r4 + 0x18);
        t9 = *G<u32>(r4 + 0x18);
        r2 = 0;
        r0 = t9;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        r7 = r4 + 0x18;
        if (t9 != 0) {
            t10 = os_close(r0);
            *G<u32>(r7) = r5;
            r0 = t10;
        }
        *G<u8>(r4 + 0xe) = r5;
        t11 = (u32)sub_31EAE8(r4 + 0x48, 0, 0, r3);
        r0 = t11;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t12 = *G<u8>(r4 + 0xc);
    r0 = t12;
    if (t12 != 0) {
        *G<u8>(r4 + 0xd) = r5;
        t13 = *G<u32>(r4 + 0x10);
        *G<u32>(fr + 0) = 0xffffffff;
        *G<u32>(fr + 4) = 0xffffffff;
        *G<u32>(fr + 8) = t13;
        t14 = (u32)sub_31EC7C(fr + 0xc, fr + 8, 1, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        if ((t14 >> 0x1f) != 0) { t15 = (u32)sub_3204C0(t14, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
        *G<u8>(r4 + 0x14) = r6;
        t17 = (u32)sub_31EC28(r4 + 0x10);
        t18 = *G<u32>(r4 + 0x10);
        r2 = 0;
        r0 = t18;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        r7 = r4 + 0x10;
        if (t18 != 0) {
            t19 = os_close(r0);
            *G<u32>(r7) = r5;
            r0 = t19;
        }
        *G<u32>(r4 + 0x20) = r5;
        *G<u32>(r4 + 0x28) = r5;
        *G<u8>(r4 + 0x30) = r5;
        *G<u32>(r4 + 0x3c) = 0xffffffff;
        *G<u8>(0x6026e8) = r6;
        *G<u8>(r4 + 0xc) = r5;
        r0 = 0x6026e8;
        r1 = 0xffffffff;
    }
    return r0;
}

// 0x37ac44: machine-generated draft
// not decompiled yet: sub_31EAE8, sub_31EC28, sub_31EC7C, sub_3204C0
GFUNC(0x37ac44, u32, sub_37AC44, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t15{}, t16{}, t17{}, t2{}, t3{}, t4{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u8>(r0 + 0xe);
    r4 = r0;
    r6 = 1;
    r5 = 0;
    r0 = t1;
    if (t1 != 0) {
        *G<u8>(r4 + 0xf) = r5;
        t2 = *G<u32>(r4 + 0x18);
        *G<u32>(fr + 0) = 0xffffffff;
        *G<u32>(fr + 4) = 0xffffffff;
        *G<u32>(fr + 8) = t2;
        t3 = (u32)sub_31EC7C(fr + 0xc, fr + 8, 1, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        if ((t3 >> 0x1f) != 0) { t4 = (u32)sub_3204C0(t3, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
        *G<u8>(r4 + 0x1c) = r6;
        t6 = (u32)sub_31EC28(r4 + 0x18);
        t7 = *G<u32>(r4 + 0x18);
        r2 = 0;
        r0 = t7;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        r7 = r4 + 0x18;
        if (t7 != 0) {
            t8 = os_close(r0);
            *G<u32>(r7) = r5;
            r0 = t8;
        }
        *G<u8>(r4 + 0xe) = r5;
        t9 = (u32)sub_31EAE8(r4 + 0x48, 0, 0, r3);
        r0 = t9;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t10 = *G<u8>(r4 + 0xc);
    r0 = t10;
    if (t10 != 0) {
        *G<u8>(r4 + 0xd) = r5;
        t11 = *G<u32>(r4 + 0x10);
        *G<u32>(fr + 0) = 0xffffffff;
        *G<u32>(fr + 4) = 0xffffffff;
        *G<u32>(fr + 8) = t11;
        t12 = (u32)sub_31EC7C(fr + 0xc, fr + 8, 1, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        if ((t12 >> 0x1f) != 0) { t13 = (u32)sub_3204C0(t12, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
        *G<u8>(r4 + 0x14) = r6;
        t15 = (u32)sub_31EC28(r4 + 0x10);
        t16 = *G<u32>(r4 + 0x10);
        r2 = 0;
        r0 = t16;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        r7 = r4 + 0x10;
        if (t16 != 0) {
            t17 = os_close(r0);
            *G<u32>(r7) = r5;
            r0 = t17;
        }
        *G<u32>(r4 + 0x20) = r5;
        *G<u32>(r4 + 0x28) = r5;
        *G<u8>(r4 + 0x30) = r5;
        *G<u32>(r4 + 0x3c) = 0xffffffff;
        *G<u8>(0x6026e8) = r6;
        *G<u8>(r4 + 0xc) = r5;
        r0 = 0x6026e8;
        r1 = 0xffffffff;
    }
    return r0;
}

// 0x37ad58: machine-generated draft
// not decompiled yet: sub_2912E0, sub_291490, sub_31E9E0, sub_31EAE8, sub_320240, sub_320294, sub_37B080, sub_37B17C, sub_37BBF8
GFUNC(0x37ad58, u32, sub_37AD58, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t20{}, t22{}, t24{}, t25{}, t26{}, t27{}, t29{}, t3{}, t31{}, t32{}, t33{}, t34{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t7{}, t8{}, t9{};
    u64 t35{}, t6{};
    bool cnd_37ae24{};
    const Frame fr(56);   // 56 bytes of locals
    t1 = (u32)sub_2912E0(0, r1, r2, r3);
    *G<u8>(t1 + 0xd) = 1;
    r4 = t1;
    r1 = r0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r7 = 0;
    r0 = 1;
L_37ad88:
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 0xc) = 0;
    t3 = *G<u8>(r4 + 8);
    r0 = t3;
    r1 = 0;
    r5 = 0;
    r6 = 0;
    if (t3 != 0) {
        t4 = (u32)sub_37B080(fr + 8, 0, 0, r3);
        t6 = os_ticks();
        r0 = (u32)t6;
        r1 = (u32)(t6 >> 32);
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = (u32)t6;
        r6 = (u32)(t6 >> 32);
    } else {
        t7 = (u32)sub_37B17C(0, 0, 0, r3);
        r0 = t7;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t8 = *G<u32>(r4 + 0x28);
    t9 = (u32)(s32)*G<s8>(r4 + 0xe);
    r0 = 0;
    r8 = t9;
    r9 = ((t8 == 0) ? 0 : ((t8 != 0) ? 1 : r9));
    if (t9 != 0) {
        t10 = (u32)sub_291490(0x6010ec, 0, fr + 0, fr + 0x10);
        t11 = (u32)sub_291490(0x6010ec, 1, fr + 4, fr + 0x14);
        t12 = *G<u32>(fr + 0);
        t13 = *G<u32>(fr + 4);
        r0 = (((t12 | t13) != 0) ? 1 : (t12 | t13));
        r3 = fr + 0x14;
        r2 = fr + 4;
        r1 = t13;
        r14 = 0;
    }
    cnd_37ae24 = (r8 & (r0 | r9)) == 0;
    r8 = r8 & (r0 | r9);
    r0 = r0 | r9;
    if (!(cnd_37ae24)) {
        t14 = (u32)sub_31EAE8(r4 + 0x40, 0, 0, r3);
        r0 = t14;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t15 = *G<u8>(r4 + 0x30);
    r0 = t15;
    if (t15 == 0) {
        t16 = *G<u32>(r4 + 0x28);
        if (t16 != 0) { t17 = *G<u32>(r4 + 0x2c); }
        if (t16 != 0) { t18 = fcall(t16, ((t16 != 0) ? t17 : r0), t16, r2, r3); }
        r1 = t16;
        r0 = ((t16 != 0) ? t18 : ((t16 != 0) ? t17 : r0));
    }
    t19 = *G<u32>(r4 + 0x20);
    r0 = t19;
    if (t19 != 0) {
        t20 = (u32)sub_320294(r4 + 0x34, 0, 0, r3);
        t22 = *G<u32>(r4 + 0x20);
        t24 = fcall(t22, *G<u32>(r4 + 0x24));
        t25 = (u32)sub_320240(r4 + 0x34);
        t26 = xr.r1;
        r0 = t25;
        r1 = t26;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    if (r8 != 0) { t27 = (u32)sub_31E9E0(((r8 != 0) ? (r4 + 0x48) : r0), 0, 0, r3); }
    t29 = (u32)sub_320294(r4 + 0x34, 0, 0, r3);
    t31 = (u32)sub_37BBF8(0, 0, 0, 0);
    t32 = (u32)sub_320240(r4 + 0x34);
    t33 = xr.r1;
    t34 = *G<u8>(r4 + 8);
    r0 = t34;
    r1 = t33;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t34 != 0) {
        t35 = os_ticks();
        t36 = *G<u32>(fr + 8);
        t37 = *G<u32>(fr + 0xc);
        t38 = (u32)(t35 >> 32);
        t39 = r6;
        t40 = (((u32)t35 >= r5) ? 0 : 1);
        t41 = (t37 + ((t38 - t39) - t40)) + (((t36 + ((u32)t35 - r5)) < t36) ? 1 : 0);
        *G<u32>(r4 + 4) = t41;
        *G<u32>(r4) = t36 + ((u32)t35 - r5);
        r0 = t41;
        r1 = (t38 - t39) - t40;
        r2 = t36 + ((u32)t35 - r5);
        r3 = t37;
    }
    t42 = *G<u8>(r4 + 0xd);
    r0 = t42;
    if (t42 != 0) goto L_37ad88;
    return r0;
}

// 0x37aef4: machine-generated draft
// not decompiled yet: sub_31E940, sub_3204C0, sub_320530
GFUNC(0x37aef4, u32, sub_37AEF4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f2{}, f3{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(56);   // 56 bytes of locals
    t1 = *G<u8>(r0 + 0xc);
    r6 = r1;
    r5 = r0;
    r7 = r2;
    r4 = r3;
    r1 = t1;
    r0 = 0xe0e0abee;
    if (t1 != 0) {
        t2 = *G<u8>(r5 + 0xe);
        r1 = t2;
        r0 = ((t2 != 0) ? 0x820abf9 : r0);
        if (t2 == 0) {
            t3 = *G<u8>(r5 + 0x30);
            r1 = t3;
            if (t3 == 1) {
                t4 = (u32)sub_31E940(r5 + 0x48, 0, 0, r3);
                t5 = (u32)sub_31E940(r5 + 0x40, 0, 0, r3);
                *G<u32>(fr + 0x10) = 4;
                *G<u32>(fr + 0x20) = 0;
                *G<u32>(fr + 0x14) = 0x478694;
                *G<u32>(fr + 0xc) = 0;
                *G<u32>(fr + 0x18) = 0x1396a4;
                *G<u32>(fr + 0x1c) = 0x139698;
                *G<u32>(fr + 8) = 0;
                *G<u32>(fr + 0) = r6 + r7;
                *G<u32>(fr + 4) = r4;
                t6 = (u32)sub_320530(r5 + 0x18, fr + 0x10, 0x37bc54, fr + 0x20, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
                t7 = xr.r1;
                r1 = t7;
                r0 = t6 & 0x7e00000;
                r2 = 0;
                r14 = 0;
                r3 = 0;
                r4 = t6;
                if ((t6 & 0x7e00000) != 0x600000) {
                    if ((r4 >> 0x1f) != 0) { t8 = (u32)sub_3204C0(r4, 0, 0, 0, f0, f1, 0, 0, f2, f3); }
                    if ((r4 >> 0x1f) != 0) { t9 = xr.r1; }
                    r1 = (((r4 >> 0x1f) != 0) ? t9 : (r4 >> 0x1f));
                    r0 = (((r4 >> 0x1f) != 0) ? t8 : r4);
                }
                *G<u8>(r5 + 0xe) = (r4 >> 0x1f) ^ 1;
                r1 = (r4 >> 0x1f) ^ 1;
                r0 = r4;
            }
        }
    }
    return r0;
}
