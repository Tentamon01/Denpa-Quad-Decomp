// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x26936c: machine-generated draft
// not decompiled yet: sub_1BC7F8, sub_1BC860
GFUNC(0x26936c, u32, sub_26936C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u32>(r0 + 4);
    r2 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r0 + 8);
        t3 = *G<u32>(t2 - 0x18);
        r0 = t3;
        r4 = t2 - 0x58;
        if ((s32)t3 <= (s32)r1) goto L_269398;
    }
    return 0;
L_269398:
    t4 = *G<u32>(r4 + 8);
    t5 = *G<u32>(r4 + 0xc);
    t6 = *G<u32>(r4 + 0x10);
    t7 = (u32)sub_1BC860(r4, r1, 0, r3);
    t8 = (u32)sub_1BC7F8(r4, 0, 0, 0);
    r5 = t5;
    r7 = t4;
    r6 = t6;
    r0 = t8;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t5 != 0) {
        t9 = fcall(r5, r4, 2, r6, r3);
        r2 = 0;
        r1 = 0;
        r0 = t9;
        r3 = 0;
        r14 = 0;
    }
    return r7;
}

// 0x2693dc: machine-generated draft
// not decompiled yet: sub_1BC7F8, sub_1BC860, sub_207734, sub_26E934
GFUNC(0x2693dc, u32, sub_2693DC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t2{}, t3{}, t4{}, t5{}, t7{}, t8{}, t9{};
    t1 = *G<u8>(r0);
    r4 = r0;
    r0 = t1;
    if (t1 != 0) {
    L_2693f0:
        t2 = *G<u32>(r4 + 4);
        r0 = t2;
        if (t2 != 0) {
            t3 = *G<u32>(r4 + 8);
            t4 = (u32)sub_1BC860(t3 - 0x58, r1, 0, r3);
            t5 = *G<u32>(t3 - 0x4c);
            r0 = t4;
            r5 = t3 - 0x58;
            r1 = 0;
            r2 = 0;
            r3 = t5;
            r14 = 0;
            if (t5 != 0) {
                t7 = fcall(r3, r5, 1, *G<u32>(r5 + 0x10), r3);
                r2 = 0;
                r1 = 0;
                r0 = t7;
                r3 = 0;
                r14 = 0;
            }
            t8 = (u32)sub_1BC7F8(r5, 0, 0, r3);
            r0 = t8;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            goto L_2693f0;
        }
    L_26943c:
        t9 = *G<u32>(r4 + 0x10);
        r0 = t9;
        if (t9 != 0) {
            t10 = *G<u32>(r4 + 0x14);
            t11 = (u32)sub_207734(r4 + 0x10, t10);
            t12 = (u32)sub_26E934(t10 - 0x58, 0, 0, 0);
            r1 = 0;
            r0 = t12;
            r5 = t10 - 0x58;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            goto L_26943c;
        }
        *G<u8>(r4) = 0;
        r0 = 0;
    }
    return r0;
}

// 0x269690: machine-generated draft
// not decompiled yet: sub_1BC7C0
GFUNC(0x269690, u32, sub_269690, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t5{}, t6{};
    t1 = *G<u32>(r0 + 0xc4);
    r5 = r1;
    r4 = t1;
    if (t1 != 0) {
    L_2696a4:
        t2 = *G<u8>(r4 + 0xc6);
        r0 = t2;
        if (t2 != 0) {
            t3 = *G<u8>(r4 + 0xc5);
            r0 = ((t3 != 0) ? 1 : t3);
            if (((t3 != 0) ? 1 : t3) != r5) {
                *G<u8>(r4 + 0xc5) = r5;
                t5 = (u32)sub_1BC7C0(*G<u32>(r4 + 0x134), r5);
                r0 = t5;
                r1 = 0;
                r2 = 0;
                r14 = 0;
            }
        }
        t6 = *G<u32>(r4 + 0x138);
        r4 = t6;
        if (t6 != 0) goto L_2696a4;
    }
    return r0;
}

// 0x2696f0: machine-generated draft
GFUNC(0x2696f0, u32, sub_2696F0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u16>((r0 + (r1 << 1)) + 0xa0) = r2;
    return r0 + (r1 << 1);
}

// 0x26a0f4: machine-generated draft
// not decompiled yet: sub_1BC0CC, sub_1BC15C
GFUNC(0x26a0f4, u32, sub_26A0F4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f16{};
    u32 t2{}, t3{}, t4{}, t5{}, t6{};
    u64 t1{};
    r4 = r0 + (r1 << 4);
    f16 = 0.0f;
    if (r2 == 0) goto L_26a130;
    t1 = (u64)0xcccccccd * (u64)(r2 + 4);
    t2 = (u32)sub_1BC15C(r4 + 0x24, (u32)(t1 >> 32) >> 2, 0, 0, f16);
    r0 = t2;
    r1 = (u32)(t1 >> 32) >> 2;
    f0 = f16;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_26a128:
    return r0;
L_26a130:
    t3 = (u32)sub_1BC0CC(r0, r1, 0, r3);
    t4 = *G<u32>(r4 + 0x2c);
    t5 = *G<u32>(r4 + 0x30);
    r0 = t4;
    r1 = t5;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if ((s32)t5 < (s32)t4) goto L_26a128;
    t6 = (u32)sub_1BC15C(r4 + 0x24, 0, 0, 0, f16);
    return t6;
}

// 0x26a168: machine-generated draft
// not decompiled yet: sub_1BC0BC, sub_1BC0CC, sub_1BC15C, sub_23FC54
GFUNC(0x26a168, u32, sub_26A168, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    t1 = *G<u32>((r0 + (r1 << 4)) + 0x2c);
    t2 = *G<u32>((r0 + (r1 << 4)) + 0x30);
    if ((s32)t2 < (s32)t1) { t3 = (u32)sub_1BC0CC(r0, (((s32)t2 < (s32)t1) ? r1 : t1), 0, r3); }
    t4 = (u32)sub_1BC15C((r0 + (r1 << 4)) + 0x24, 0, 0, 0, 1.0f);
    t5 = (u32)sub_1BC0BC((u32)(s32)(s8)r1, 0, 0, 0, 1.0f);
    return sub_23FC54((u32)(s32)(s8)r1, r2, 0, 0);
}

// 0x26a1cc: machine-generated draft
// not decompiled yet: sub_1BC0BC, sub_1BC0CC, sub_1BC15C, sub_23FC68
GFUNC(0x26a1cc, u32, sub_26A1CC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    t1 = *G<u32>((r0 + (r1 << 4)) + 0x2c);
    t2 = *G<u32>((r0 + (r1 << 4)) + 0x30);
    if ((s32)t2 < (s32)t1) { t3 = (u32)sub_1BC0CC(r0, (((s32)t2 < (s32)t1) ? r1 : t1), 0, r3); }
    t4 = (u32)sub_1BC15C((r0 + (r1 << 4)) + 0x24, 0, 0, 0, 1.0f);
    t5 = (u32)sub_1BC0BC((u32)(s32)(s8)r1, 0, 0, 0, 1.0f);
    return sub_23FC68((u32)(s32)(s8)r1, r2, 0, 0);
}

// 0x26a230: machine-generated draft
// not decompiled yet: sub_1BC0BC, sub_1BC0CC, sub_1BC15C, sub_1BC1AC
GFUNC(0x26a230, u32, sub_26A230, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f16{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    t1 = *G<u32>((r0 + (r1 << 4)) + 0x2c);
    t2 = *G<u32>((r0 + (r1 << 4)) + 0x30);
    r4 = r1;
    r5 = r0;
    r6 = r0 + (r1 << 4);
    r7 = r2;
    r0 = t1;
    r1 = t2;
    if ((s32)t2 < (s32)t1) {
        t3 = (u32)sub_1BC0CC(r5, r4, 0, r3);
        r1 = 0;
        r0 = t3;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t4 = (u32)sub_1BC15C(r6 + 0x24, 0, 0, 0, 1.0f);
    t5 = (u32)sub_1BC0BC((u32)(s32)(s8)r4, 0, 0, 0, 1.0f);
    t6 = *G<u32>((r5 + ((r4 + (r4 << 1)) << 2)) + 0x64);
    f16 = 1.0f;
    r0 = t6;
    r1 = 0;
    f0 = 1.0f;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = (u32)(s32)(s8)r4;
    r5 = (r5 + ((r4 + (r4 << 1)) << 2)) + 0x64;
    if (t6 == 0) {
        t7 = (u32)sub_1BC1AC(r6, 0x26a2d0, r4);
        r1 = 0;
        r2 = 0;
        r0 = t7;
        r3 = 0;
        r14 = 0;
    }
    t8 = (u32)HAND(List_InsertBefore(r5, r5 + 4, r7 + 4));
    return 1;
}

// 0x26a704: machine-generated draft
// not decompiled yet: sub_1BC0CC, sub_1BC1AC
GFUNC(0x26a704, u32, sub_26A704, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t2{}, t3{}, t5{};
    bool cnd_26a720{};
    t1 = *G<u8>(r0);
    r6 = r0;
    r7 = ((t1 != 0) ? ((t1 != 0) ? 0 : r4) : r7);
    r0 = t1;
    r4 = ((t1 != 0) ? 0 : r4);
    if (t1 != 0) {
    L_26a720:
        t2 = (u32)sub_1BC0CC(r6, r4 & 0xff, 0, r3);
        t3 = *G<u32>((r6 + (r4 << 2)) + 0x7c);
        t5 = (u32)sub_1BC1AC((u32)(s32)(s8)r4, t3, *G<u32>((r6 + (r4 << 2)) + 0x284));
        *G<u32>((r6 + (r4 << 2)) + 0x7c) = r7;
        *G<u32>((r6 + (r4 << 2)) + 0x284) = r7;
        cnd_26a720 = (s32)(r4 + 1) < (s32)2;
        r1 = 0;
        r0 = t5;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = r6 + (r4 << 2);
        r4 = r4 + 1;
        if (cnd_26a720) goto L_26a720;
        *G<u8>(r6) = r7;
    }
    return r0;
}

// 0x26ab5c: machine-generated draft
GFUNC(0x26ab5c, u32, sub_26AB5C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 0x40) = r1;
    *G<u8>(r0 + 0x5e) = 1;
    return r0;
}

// 0x26b2d4: machine-generated draft
GFUNC(0x26b2d4, u32, sub_26B2D4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    r2 = 0;
    goto L_26b2f8;
L_26b2dc:
    if ((r1 & 1) != 0) {
        *G<float>((r0 + (r2 << 5)) + 0x1fcc) = f0;
        r3 = (r0 + (r2 << 5)) + 0x1c00;
    }
    r2 = r2 + 1;
    r1 = r1 >> 1;
L_26b2f8:
    t1 = *G<u32>(r0 + 0xeac);
    r3 = t1;
    if ((s32)t1 > (s32)r2) {
        if (r1 != 0) goto L_26b2dc;
    }
    return r0;
}

// 0x26bd70: machine-generated draft
GFUNC(0x26bd70, u32, sub_26BD70, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    r2 = 0;
    goto L_26bd94;
L_26bd78:
    if ((r1 & 1) != 0) {
        *G<float>((r0 + (r2 << 5)) + 0x1fd0) = f0;
        r3 = (r0 + (r2 << 5)) + 0x1c00;
    }
    r2 = r2 + 1;
    r1 = r1 >> 1;
L_26bd94:
    t1 = *G<u32>(r0 + 0xeac);
    r3 = t1;
    if ((s32)t1 > (s32)r2) {
        if (r1 != 0) goto L_26bd78;
    }
    return r0;
}

// 0x26cc34: machine-generated draft
// not decompiled yet: sub_1BBCC8
GFUNC(0x26cc34, u32, sub_26CC34, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{};
    t1 = *G<u32>(0x2d7f78);
    t3 = (u32)sub_1BBCC8(r0, r1, t1, *G<u32>(0x2d7f7c), f0);
    return t3;
}

// 0x26ccc0: machine-generated draft
GFUNC(0x26ccc0, u32, sub_26CCC0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    bool cnd_26cd2c{};
    t1 = *G<u32>(0x2d7f5c);
    t2 = *G<u32>(0x2d7f58);
    r6 = r0;
    r4 = r1;
    r9 = r2;
    r5 = 0;
    r7 = t1;
    r8 = t2;
    r0 = 0x2d7f58;
L_26cce0:
    if (r4 != 0) {
        if ((r4 & 1) != 0) {
            if ((s32)r5 <= (s32)0xf) {
                t3 = *G<u32>((r6 + (r5 << 2)) + 0x8c);
                r0 = t3;
                if (t3 != 0) {
                    if ((r7 & 1) != 0) { t4 = *G<u32>(r0 + (u32)((s32)r7 >> 1)); }
                    if ((r7 & 1) != 0) { t5 = *G<u32>((((r7 & 1) == 0) ? r8 : (((r7 & 1) != 0) ? t4 : r0)) + r8); }
                    t6 = (((r7 & 1) != 0) ? t5 : (((r7 & 1) == 0) ? r8 : (((r7 & 1) != 0) ? t4 : r0)));
                    t7 = fcall(t6, r0 + (u32)((s32)r7 >> 1), r9, r0 + (u32)((s32)r7 >> 1));
                    r2 = 0;
                    r0 = t7;
                    r1 = 0;
                    r3 = 0;
                    r14 = 0;
                }
            }
        }
        cnd_26cd2c = (s32)(r5 + 1) < (s32)0x10;
        r5 = r5 + 1;
        r4 = r4 >> 1;
        if (cnd_26cd2c) goto L_26cce0;
    }
    return r0;
}

// 0x26cd44: machine-generated draft
// not decompiled yet: sub_1BBCC8
GFUNC(0x26cd44, u32, sub_26CD44, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{};
    t1 = *G<u32>(0x2d7f70);
    t3 = (u32)sub_1BBCC8(r0, r1, t1, *G<u32>(0x2d7f74), f0);
    return t3;
}

// 0x26cd70: machine-generated draft
// not decompiled yet: sub_1BBCC8
GFUNC(0x26cd70, u32, sub_26CD70, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{};
    t1 = *G<u32>(0x2d7f68);
    t3 = (u32)sub_1BBCC8(r0, r1, t1, *G<u32>(0x2d7f6c), f0);
    return t3;
}

// 0x26cd8c: machine-generated draft
// not decompiled yet: sub_1BBCC8
GFUNC(0x26cd8c, u32, sub_26CD8C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{};
    t1 = *G<u32>(0x2d7f88);
    t3 = (u32)sub_1BBCC8(r0, r1, t1, *G<u32>(0x2d7f8c), f0);
    return t3;
}

// 0x26cda4: machine-generated draft
GFUNC(0x26cda4, u32, sub_26CDA4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    bool cnd_26ce14{};
    t1 = *G<u32>(0x2d7f60);
    t2 = *G<u32>(0x2d7f64);
    r6 = r0;
    r4 = r1;
    r10 = r2;
    r9 = r3;
    r5 = 0;
    r8 = t1;
    r7 = t2;
    r0 = 0x2d7f60;
L_26cdc8:
    if (r4 != 0) {
        if ((r4 & 1) != 0) {
            if ((s32)r5 <= (s32)0xf) {
                t3 = *G<u32>((r6 + (r5 << 2)) + 0x8c);
                r0 = t3;
                if (t3 != 0) {
                    if ((r7 & 1) != 0) { t4 = *G<u32>(r0 + (u32)((s32)r7 >> 1)); }
                    if ((r7 & 1) != 0) { t5 = *G<u32>((((r7 & 1) == 0) ? r8 : (((r7 & 1) != 0) ? t4 : r1)) + r8); }
                    t6 = (((r7 & 1) != 0) ? t5 : (((r7 & 1) == 0) ? r8 : (((r7 & 1) != 0) ? t4 : r1)));
                    t7 = fcall(t6, r0 + (u32)((s32)r7 >> 1), r10, r9);
                    r0 = t7;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                }
            }
        }
        cnd_26ce14 = (s32)(r5 + 1) < (s32)0x10;
        r5 = r5 + 1;
        r4 = r4 >> 1;
        if (cnd_26ce14) goto L_26cdc8;
    }
    return r0;
}

// 0x26ce2c: machine-generated draft
GFUNC(0x26ce2c, u32, sub_26CE2C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u16>((r0 + (r1 << 1)) + 0xcc) = r2;
    return r0 + (r1 << 1);
}

// 0x26ce38: machine-generated draft
// not decompiled yet: sub_1BBCC8
GFUNC(0x26ce38, u32, sub_26CE38, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{};
    t1 = *G<u32>(0x2d7fa0);
    t3 = (u32)sub_1BBCC8(r0, r1, t1, *G<u32>(0x2d7fa4), f0);
    return t3;
}

// 0x26ce50: machine-generated draft
// not decompiled yet: sub_1BBCC8
GFUNC(0x26ce50, u32, sub_26CE50, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{};
    t1 = *G<u32>(0x2d7fa8);
    t3 = (u32)sub_1BBCC8(r0, r1, t1, *G<u32>(0x2d7fac), f0);
    return t3;
}

// 0x26ce68: machine-generated draft
// not decompiled yet: sub_1BBCC8
GFUNC(0x26ce68, u32, sub_26CE68, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{};
    t1 = *G<u32>(0x2d7f98);
    t3 = (u32)sub_1BBCC8(r0, r1, t1, *G<u32>(0x2d7f9c), f0);
    return t3;
}

// 0x26ce80: machine-generated draft
GFUNC(0x26ce80, u32, sub_26CE80, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u16>(0x3431a0 + (r0 << 1)) = r1;
    return 0x3431a0 + (r0 << 1);
}

// 0x26ce94: machine-generated draft
GFUNC(0x26ce94, u32, sub_26CE94, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    bool cnd_26cf0c{};
    t1 = *G<u32>((r0 + (r2 << 2)) + 0xf0);
    r6 = r0;
    r4 = r1;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(0x2d7fb0);
        t3 = *G<u32>(0x2d7fb4);
        r0 = 0x2d7fb0;
        r9 = r2;
        r5 = 0;
        r8 = t2;
        r7 = t3;
    L_26cec4:
        if (r4 != 0) {
            if ((r4 & 1) != 0) {
                if ((s32)r5 <= (s32)0xf) {
                    t4 = *G<u32>((r6 + (r5 << 2)) + 0x8c);
                    r0 = t4;
                    if (t4 != 0) {
                        if ((r7 & 1) != 0) { t5 = *G<u32>(r0 + (u32)((s32)r7 >> 1)); }
                        if ((r7 & 1) != 0) { t6 = *G<u32>((((r7 & 1) == 0) ? r8 : (((r7 & 1) != 0) ? t5 : r1)) + r8); }
                        t7 = (((r7 & 1) != 0) ? t6 : (((r7 & 1) == 0) ? r8 : (((r7 & 1) != 0) ? t5 : r1)));
                        t8 = fcall(t7, r0 + (u32)((s32)r7 >> 1), r9, t7, r3);
                        r0 = t8;
                        r1 = 0;
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                    }
                }
            }
            cnd_26cf0c = (s32)(r5 + 1) < (s32)0x10;
            r5 = r5 + 1;
            r4 = r4 >> 1;
            if (cnd_26cf0c) goto L_26cec4;
        }
        r0 = 1;
    }
    return r0;
}

// 0x26cf28: machine-generated draft
GFUNC(0x26cf28, u32, sub_26CF28, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    bool cnd_26cf94{};
    t1 = *G<u32>(0x2d7fb8);
    t2 = *G<u32>(0x2d7fbc);
    r6 = r0;
    r4 = r1;
    r9 = r2;
    r5 = 0;
    r8 = t1;
    r7 = t2;
    r0 = 0x2d7fb8;
L_26cf48:
    if (r4 != 0) {
        if ((r4 & 1) != 0) {
            if ((s32)r5 <= (s32)0xf) {
                t3 = *G<u32>((r6 + (r5 << 2)) + 0x8c);
                r0 = t3;
                if (t3 != 0) {
                    if ((r7 & 1) != 0) { t4 = *G<u32>(r0 + (u32)((s32)r7 >> 1)); }
                    if ((r7 & 1) != 0) { t5 = *G<u32>((((r7 & 1) == 0) ? r8 : (((r7 & 1) != 0) ? t4 : r0)) + r8); }
                    t6 = (((r7 & 1) != 0) ? t5 : (((r7 & 1) == 0) ? r8 : (((r7 & 1) != 0) ? t4 : r0)));
                    t7 = fcall(t6, r0 + (u32)((s32)r7 >> 1), r9, r0 + (u32)((s32)r7 >> 1));
                    r2 = 0;
                    r0 = t7;
                    r1 = 0;
                    r3 = 0;
                    r14 = 0;
                }
            }
        }
        cnd_26cf94 = (s32)(r5 + 1) < (s32)0x10;
        r5 = r5 + 1;
        r4 = r4 >> 1;
        if (cnd_26cf94) goto L_26cf48;
    }
    return r0;
}

// 0x26cfac: machine-generated draft
// not decompiled yet: sub_1BBCC8
GFUNC(0x26cfac, u32, sub_26CFAC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{};
    t1 = *G<u32>(0x2d7f80);
    t3 = (u32)sub_1BBCC8(r0, r1, t1, *G<u32>(0x2d7f84), f0);
    return t3;
}

// 0x26cfc4: machine-generated draft
GFUNC(0x26cfc4, u32, sub_26CFC4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f16{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    bool cnd_26d038{};
    t1 = *G<u32>(0x2d7f90);
    t2 = *G<u32>(0x2d7f94);
    r6 = r0;
    r4 = r1;
    r9 = r2;
    r5 = 0;
    f16 = f0;
    r8 = t1;
    r7 = t2;
    r0 = 0x2d7f90;
L_26cfec:
    if (r4 != 0) {
        if ((r4 & 1) != 0) {
            if ((s32)r5 <= (s32)0xf) {
                t3 = *G<u32>((r6 + (r5 << 2)) + 0x8c);
                r0 = t3;
                if (t3 != 0) {
                    if ((r7 & 1) != 0) { t4 = *G<u32>(r0 + (u32)((s32)r7 >> 1)); }
                    if ((r7 & 1) != 0) { t5 = *G<u32>((((r7 & 1) == 0) ? r8 : (((r7 & 1) != 0) ? t4 : r1)) + r8); }
                    t6 = (((r7 & 1) != 0) ? t5 : (((r7 & 1) == 0) ? r8 : (((r7 & 1) != 0) ? t4 : r1)));
                    t7 = fcallx(t6, r0 + (u32)((s32)r7 >> 1), r9, t6, r3, f16);
                    r0 = t7;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                }
            }
        }
        cnd_26d038 = (s32)(r5 + 1) < (s32)0x10;
        r5 = r5 + 1;
        r4 = r4 >> 1;
        if (cnd_26d038) goto L_26cfec;
    }
    return r0;
}

// 0x26d054: machine-generated draft
GFUNC(0x26d054, u32, sub_26D054, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    bool cnd_26d0c0{};
    t1 = *G<u32>(0x2d7fc0);
    t2 = *G<u32>(0x2d7fc4);
    r6 = r0;
    r4 = r1;
    r9 = r2;
    r5 = 0;
    r8 = t1;
    r7 = t2;
    r0 = 0x2d7fc0;
L_26d074:
    if (r4 != 0) {
        if ((r4 & 1) != 0) {
            if ((s32)r5 <= (s32)0xf) {
                t3 = *G<u32>((r6 + (r5 << 2)) + 0x8c);
                r0 = t3;
                if (t3 != 0) {
                    if ((r7 & 1) != 0) { t4 = *G<u32>(r0 + (u32)((s32)r7 >> 1)); }
                    if ((r7 & 1) != 0) { t5 = *G<u32>((((r7 & 1) == 0) ? r8 : (((r7 & 1) != 0) ? t4 : r0)) + r8); }
                    t6 = (((r7 & 1) != 0) ? t5 : (((r7 & 1) == 0) ? r8 : (((r7 & 1) != 0) ? t4 : r0)));
                    t7 = fcall(t6, r0 + (u32)((s32)r7 >> 1), r9, r0 + (u32)((s32)r7 >> 1));
                    r2 = 0;
                    r0 = t7;
                    r1 = 0;
                    r3 = 0;
                    r14 = 0;
                }
            }
        }
        cnd_26d0c0 = (s32)(r5 + 1) < (s32)0x10;
        r5 = r5 + 1;
        r4 = r4 >> 1;
        if (cnd_26d0c0) goto L_26d074;
    }
    return r0;
}

// 0x26d104: machine-generated draft
GFUNC(0x26d104, u32, sub_26D104, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 0x40) = r1;
    *G<u8>(r0 + 0x5d) = 1;
    return r0;
}

// 0x26d114: machine-generated draft
GFUNC(0x26d114, u32, sub_26D114, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 0x84) = r1;
    *G<u32>(r0 + 0x88) = r2;
    return r0 + 0x84;
}

// 0x26d190: machine-generated draft
GFUNC(0x26d190, u32, sub_26D190, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float f1{};
    u32 t1{};
    float t2{};
    t1 = *G<u8>(r0 + 0xc);
    r3 = t1;
    if (t1 != 0) {
        if (r1 == 0) goto L_26d1c4;
        if (r1 == 1) {
            t2 = *G<float>(r0 + 0x70);
            *G<float>(r0 + 0x70) = t2 + (float)(s32)r2;
            f0 = t2 + (float)(s32)r2;
            f1 = t2;
        }
    }
    return r0;
L_26d1c4:
    *G<u32>(r0 + 0x6c) = *G<u32>(r0 + 0x6c) + r2;
    return r0;
}

// 0x26e7a4: machine-generated draft
// not decompiled yet: sub_23FD84, sub_26DA74
GFUNC(0x26e7a4, u32, sub_26E7A4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    bool cnd_26e850{};
    const Frame fr(64);   // 64 bytes of locals
    *G<float>(fr + 0x20) = 0.0f;
    *G<float>(fr + 0x10) = 0.0f;
    *G<float>(fr + 0) = 0.0f;
    *G<float>(fr + 0x24) = 0.0f;
    *G<float>(fr + 0x14) = 0.0f;
    *G<float>(fr + 4) = 0.0f;
    *G<float>(fr + 0x28) = 0.0f;
    *G<float>(fr + 0x18) = 0.0f;
    *G<float>(fr + 8) = 0.0f;
    *G<float>(fr + 0x2c) = 0.0f;
    *G<float>(fr + 0x1c) = 0.0f;
    *G<float>(fr + 0xc) = 0.0f;
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 0xc) = 0;
    *G<u32>(fr + 0x10) = 0;
    *G<u32>(fr + 0x14) = 0;
    *G<u32>(fr + 0x18) = 0;
    *G<u32>(fr + 0x1c) = 0;
    *G<u32>(fr + 0x20) = 0;
    *G<u32>(fr + 0x24) = 0;
    *G<u32>(fr + 0x28) = 0;
    *G<u32>(fr + 0x2c) = 0;
    t1 = *G<u32>(r0 + 8);
    f0 = 0.0f;
    r5 = r0;
    r4 = 0;
    r0 = t1;
    if ((s32)t1 > (s32)0) {
    L_26e828:
        t2 = *G<u32>(r5 + (r4 << 2));
        r6 = t2;
        if (t2 != 0) {
            t3 = (u32)sub_26DA74(r5, r4, fr + 0, 0, 0.0f, f1, 0, 0, f2, f3);
            t4 = (u32)sub_23FD84(r6, fr + 0);
            r2 = 0;
            r1 = 0;
            r0 = t4;
            r3 = 0;
            r14 = 0;
        }
        t5 = *G<u32>(r5 + 8);
        cnd_26e850 = (s32)t5 > (s32)(r4 + 1);
        r0 = t5;
        r4 = r4 + 1;
        if (cnd_26e850) goto L_26e828;
    }
    return r0;
}

// 0x26e934: machine-generated draft
// not decompiled yet: sub_1BBA98
GFUNC(0x26e934, u32, sub_26E934, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{};
    u32 t1{}, t2{};
    bool cnd_26e940{};
    r5 = r0;
    r4 = 0;
L_26e940:
    t1 = *G<u32>(r5 + (r4 << 2));
    if (t1 != 0) { t2 = (u32)sub_1BBA98(t1, 0, 0, r3); }
    cnd_26e940 = (s32)(r4 + 1) < (s32)2;
    r0 = ((t1 != 0) ? t2 : t1);
    r4 = r4 + 1;
    if (cnd_26e940) goto L_26e940;
    return r5;
}

// 0x26f41c: machine-generated draft
GFUNC(0x26f41c, u32, sub_26F41C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    t1 = *G<u8>(r0 + r1);
    if (t1 != 0xfe) { *G<u32>(r2) = ((t1 != 0xfe) ? 1 : t1); }
    r3 = r0 + r1;
    r0 = r1;
    r1 = ((t1 != 0xfe) ? 1 : t1);
    if (t1 == 0xfe) {
        t2 = *G<u8>(r3 + 1);
        t3 = *G<u8>(r3 + 2);
        *G<u32>(r2) = t3 | (t2 << 8);
        r1 = t3 | (t2 << 8);
        r3 = t3;
        r0 = r0 + 3;
    }
    return r0;
}

// 0x26f4c8: machine-generated draft
GFUNC(0x26f4c8, u32, sub_26F4C8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t1{}, t2{}, t3{};
    t1 = *G<u32>(r0);
    r3 = t1;
    r2 = r2 + r1;
    if (t1 != 0) {
    L_26f4d8:
        if (((r1 <= r3) ? (r3 < r2) : (r1 < r3))) { t2 = *G<u32>(r3); }
        if (((r1 <= r3) ? (r3 < r2) : (r1 < r3))) { *G<u32>((((r1 <= r3) ? (r3 >= r2) : (r1 >= r3)) ? r3 : r0)) = (((r1 <= r3) ? (r3 < r2) : (r1 < r3)) ? t2 : r12); }
        t3 = *G<u32>(r3);
        r12 = (((r1 <= r3) ? (r3 < r2) : (r1 < r3)) ? t2 : r12);
        r0 = (((r1 <= r3) ? (r3 >= r2) : (r1 >= r3)) ? r3 : r0);
        r3 = t3;
        if (t3 != 0) goto L_26f4d8;
    }
    return r0;
}

// 0x26f5f0: machine-generated draft
// not decompiled yet: sub_129CE0, sub_12B318, sub_1FFE3C, sub_20450C, sub_204598, sub_242790, sub_242834
GFUNC(0x26f5f0, u32, sub_26F5F0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t11{}, t12{}, t14{}, t16{}, t18{}, t19{}, t2{}, t21{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    r6 = r0;
    r7 = r1;
    if (r1 == 0) goto L_26f660;
    t1 = (u32)sub_12B318(r0, r1, r2, 0, f0);
    r0 = t1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r8 = t1;
    r9 = 0;
L_26f60c:
    t2 = *G<u32>(r6 + 4);
    r0 = t2;
    if ((s32)t2 <= (s32)r7) goto L_26f6a8;
    t3 = *G<u32>(r6 + 0xc);
    if (r8 != 0) { *G<u8>(t3 + 0x14) = r9; }
    t4 = *G<u8>(t3 + 0x14);
    r5 = t3;
    r0 = t4;
    r4 = ((t4 != 0) ? (t3 + 0xc) : r4);
    if (t4 == 0) goto L_26f680;
L_26f634:
    t5 = *G<u32>(r5 + 0xc);
    r0 = t5;
    if (r4 == t5) goto L_26f680;
    t6 = *G<u32>(r4 + 4);
    t7 = *G<u32>(t6 + 0x10);
    r4 = t6;
    r3 = t7;
    if (t7 == 0) goto L_26f634;
    t8 = *G<u32>(r4 + 0x14);
    t9 = *G<u32>(r4 + 8);
    t11 = fcall(r3, t9, *G<u32>(r4 + 0xc), t8, r3);
    r2 = 0;
    r0 = t11;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    goto L_26f634;
L_26f660:
    t12 = (u32)sub_204598(r0, 0, r2, 0, f0);
    t14 = (u32)sub_129CE0(*G<u32>(r6), 3);
    return sub_20450C(r6);
L_26f680:
    t16 = (u32)sub_1FFE3C(r5 + 8, *G<u32>(r5 + 0xc), r5 + 0xc);
    HAND(List_Remove(r6 + 4, r5));
    r1 = r5;
    r2 = 0;
    r0 = 0;
    r3 = 0;
    r14 = 0;
    goto L_26f60c;
L_26f6a8:
    t18 = (u32)sub_242790(*G<u32>(r6), r7);
    t19 = *G<u32>(r6);
    t21 = (u32)sub_242834(t19, *G<u32>(r6 + 4));
    return sub_20450C(r6);
}

// 0x26fb40: machine-generated draft
// not decompiled yet: sub_1BD24C, sub_1BD7E4, sub_2681C4, sub_26ACF8
GFUNC(0x26fb40, u32, sub_26FB40, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = (u32)sub_1BD7E4(r0);
    *G<u32>(t1) = 0x2e24ac;
    t2 = (u32)sub_26ACF8(t1 + 0xf4, 0, 0, r3);
    *G<u32>(t2 + 0xa4) = r1;
    t3 = (u32)sub_1BD24C(t2 + 0xa8, 0, 0, 0);
    *G<u32>(t3) = 0x2e2498;
    *G<u32>(t3 + 0x1c) = 0;
    *G<u32>(t3 + 0x20) = 0;
    *G<u32>(t3 + 0x24) = 0;
    *G<u32>(t3 + 0x34) = 0xffffffff;
    *G<u32>(t3 + 0x28) = 0;
    *G<u32>(t3 + 0x38) = 0;
    t4 = (u32)sub_2681C4(t3 + 0x40);
    *G<u8>(t4 + 0x279) = 0;
    return t4 - 0x1dc;
}

// 0x26fc94: machine-generated draft
// not decompiled yet: sub_112AB4, sub_2044E8, sub_207588, sub_2075EC, sub_2076A8, sub_209040, sub_209060
GFUNC(0x26fc94, u32, sub_26FC94, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t10{}, t11{}, t2{}, t3{}, t4{}, t5{}, t7{}, t9{};
    t1 = (u32)sub_209060(r0 + 4, 0, 0, r3);
    t2 = *G<u32>(r0 + 0x10);
    r4 = r0;
    r5 = r0 + 4;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t2;
    if (t2 != 0) {
        t3 = (u32)sub_209060(r4 + 4, 0, 0, r3);
        t4 = (u32)sub_2044E8(r4 + 0x10, 0, 0, 0, 0.0f);
        t5 = (u32)sub_209040(r4 + 4);
        t7 = (u32)sub_2076A8();
        t9 = (u32)sub_2075EC(t7, 1, 0, 0);
        t10 = (u32)sub_207588(t7, t9, 0, 0);
        t11 = (u32)sub_112AB4(r4 + 0x10, 0, 0, 0, 0.0f);
        return sub_209040(r5);
    }
    return sub_209040(r5);
}

// 0x26fd0c: machine-generated draft
// not decompiled yet: sub_207588, sub_2075EC, sub_2076A8, sub_209040, sub_209060, sub_26F5F0
GFUNC(0x26fd0c, u32, sub_26FD0C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t5{}, t6{};
    t1 = (u32)sub_209060(r0 + 4, 0, 0, r3);
    t2 = (u32)sub_26F5F0(r0 + 0x10, r1, 0, 0, 0.0f);
    t3 = (u32)sub_2076A8();
    t5 = (u32)sub_2075EC(t3, 1, 0, 0);
    t6 = (u32)sub_207588(t3, t5, 0, 0);
    return sub_209040(r0 + 4);
}

// 0x27005c: machine-generated draft
// not decompiled yet: sub_1C2A24, sub_1C3260, sub_272250, sub_2B9394, sub_2BA370
GFUNC(0x27005c, u32, sub_27005C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r12{}, r14{};
    float f1{}, f2{}, f3{}, f4{}, f5{}, f6{}, f7{}, f8{}, f9{}, f10{}, f11{}, f12{}, f13{}, f14{};
    u32 t1{}, t11{}, t12{}, t13{}, t16{}, t17{}, t2{}, t22{}, t23{}, t24{}, t25{}, t26{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t37{}, t4{}, t41{}, t42{}, t43{}, t44{}, t46{}, t47{}, t5{}, t50{}, t51{}, t52{}, t55{}, t56{}, t57{}, t58{}, t6{}, t7{};
    float t10{}, t48{}, t8{}, t9{};
    bool cnd_270250{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u8>(r1 + 7);
    t2 = *G<u16>(r1 + 0xe);
    t3 = *G<u16>(r1 + 0xc);
    t4 = *G<u16>(r1 + 8);
    t5 = *G<u16>(r1 + 0xa);
    t6 = *G<u8>(r1 + 5);
    t7 = *G<u32>(r0 + 0x44);
    t8 = *G<float>(r0 + 0x24);
    t9 = *G<float>(r0 + 0x28);
    t10 = *G<float>(r0 + 0x30);
    r5 = r1;
    r4 = r0;
    r3 = t1;
    r7 = t5 - (t2 + t1);
    r6 = t3;
    r12 = t4;
    f2 = (float)(s32)(t5 - t2);
    r8 = t5 - t2;
    r9 = t3 + t6;
    f1 = t10;
    f5 = (float)(s32)(t5 - t2) / (float)t5;
    f4 = (float)(t3 + t6) / (float)t4;
    f13 = (float)t4;
    f11 = (float)t4;
    f3 = (float)t3 / (float)t4;
    f6 = (float)(s32)(t5 - (t2 + t1)) / (float)t5;
    f12 = (float)t5;
    f9 = (float)t5;
    f10 = (float)t3;
    f14 = (float)(s32)(t5 - (t2 + t1));
    r2 = t7;
    f7 = t8;
    f8 = t9;
    r0 = r0 + 0x24;
    r1 = t6;
    if (t7 != 0) {
        t11 = *G<u32>(r2);
        t12 = *G<u16>(r2 + 4);
        r0 = t12;
        f2 = (float)r1 * f7;
        f9 = (float)(s32)(0 - r3);
        f7 = (float)(s32)(0 - r3) * f8;
        r3 = t11;
        if (t11 > t12) {
            *G<u16>(r2 + 4) = r0 + 1;
            t13 = *G<u32>(r4 + 0x44);
            *G<float>((t13 + (((r0 + (r0 << 1)) + (r0 << 3)) << 2)) + 0x20) = f2;
            *G<float>((t13 + (((r0 + (r0 << 1)) + (r0 << 3)) << 2)) + 0x24) = f7;
            *G<float>((t13 + (((r0 + (r0 << 1)) + (r0 << 3)) << 2)) + 0x28) = f0;
            *G<float>((t13 + (((r0 + (r0 << 1)) + (r0 << 3)) << 2)) + 0x2c) = f1;
            *G<u32>((t13 + (((r0 + (r0 << 1)) + (r0 << 3)) << 2)) + 0x30) = *G<u32>(r4 + 0x18);
            *G<u32>((t13 + (((r0 + (r0 << 1)) + (r0 << 3)) << 2)) + 0x34) = *G<u32>(r4 + 0x1c);
            *G<float>((t13 + (((r0 + (r0 << 1)) + (r0 << 3)) << 2)) + 0x38) = f3;
            *G<float>((t13 + (((r0 + (r0 << 1)) + (r0 << 3)) << 2)) + 0x3c) = f5;
            *G<float>((t13 + (((r0 + (r0 << 1)) + (r0 << 3)) << 2)) + 0x40) = f4;
            *G<float>((t13 + (((r0 + (r0 << 1)) + (r0 << 3)) << 2)) + 0x44) = f6;
            t16 = *G<u32>(r5 + 0x14);
            *G<u32>((t13 + (((r0 + (r0 << 1)) + (r0 << 3)) << 2)) + 0x48) = t16;
            r1 = t16;
            r3 = r0 + (r0 << 1);
            r0 = (t13 + (((r0 + (r0 << 1)) + (r0 << 3)) << 2)) + 0x20;
        }
        return r0;
    }
    t17 = *G<u32>(r4 + 0x40);
    *G<float>(t17 + 8) = f0 + (float)r1 * f7;
    *G<float>(t17 + 0xc) = f1;
    *G<float>(t17 + 0x1c) = f0;
    *G<float>(t17 + 0x20) = f1;
    *G<float>(t17 + 0x30) = f0;
    *G<float>(t17 + 0x34) = f1 + (float)r3 * f8;
    *G<float>(t17 + 0x44) = f0 + (float)r1 * f7;
    *G<float>(t17 + 0x48) = f1 + (float)r3 * f8;
    *G<u32>(t17 + 0x10) = *G<u32>(r4 + 8);
    *G<u32>(t17 + 0x24) = *G<u32>(r4 + 0xc);
    *G<u32>(t17 + 0x38) = *G<u32>(r4 + 0x10);
    *G<u32>(t17 + 0x4c) = *G<u32>(r4 + 0x14);
    *G<float>(t17 + 0x14) = f4;
    *G<float>(t17 + 0x18) = f5;
    *G<float>(t17 + 0x28) = f3;
    *G<float>(t17 + 0x2c) = f5;
    *G<float>(t17 + 0x3c) = f3;
    *G<float>(t17 + 0x40) = f6;
    *G<float>(t17 + 0x50) = f4;
    *G<float>(t17 + 0x54) = f6;
    *G<u32>(fr + 8) = 0;
    t22 = *G<u32>(r5 + 0x14);
    f9 = (float)r3;
    f2 = f0 + (float)r1 * f7;
    r0 = t22;
    r7 = 0xde1;
    f10 = (float)r1;
    f7 = f1 + (float)r3 * f8;
    r1 = t17 + 0x14;
    if (t22 != 0) {
        t23 = *G<u32>(r0);
        *G<u32>(fr + 8) = t23;
        r1 = t23;
        if (t23 == 0) goto L_2702fc;
        t24 = *G<u8>(r5 + 0x12);
        r0 = r7;
        if (t24 == 0) goto L_27032c;
        t25 = (u32)sub_1C2A24(r0, r1, 0, 0, f0, f1, 0, 0, f2, f3);
        t26 = xr.r1;
        r0 = t25;
        r1 = t26;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        t28 = *G<u32>(*G<u32>(r4 + 0x40) + 4);
        *G<u32>(fr + 8) = t28;
        t29 = *G<u32>(r4 + 0x40);
        t30 = *G<u32>(r5);
        t31 = *G<u32>(t29 + 0xdc);
        *G<u32>(t29 + 0xdc) = t30;
        t32 = (u32)sub_1C2A24(r7, t28, 0, 0, f0, f1, 0, 0, f2, f3);
        t33 = xr.r1;
        cnd_270250 = ((t31 == t30) ? 0 : ((t31 != t30) ? 1 : r6)) == 0;
        r0 = t32;
        r2 = 0;
        r1 = t33;
        r3 = 0;
        r6 = ((t31 == t30) ? 0 : ((t31 != t30) ? 1 : r6));
        r14 = 0;
        if (cnd_270250) goto L_2702cc;
    }
L_270290:
    t34 = *G<u32>(r4 + 0x3c);
    t37 = vcall(t34, 24, *G<u32>(*G<u32>(t34) + 0x60), r2, r3);
    t41 = vcall(*G<u32>(r4 + 0x3c), 23);
    *G<u32>(fr + 0) = t41;
    *G<u32>(fr + 4) = t37;
    t42 = *G<u32>(r5);
    t43 = *G<u16>(r5 + 0x10);
    t44 = *G<u16>(r5 + 0xa);
    t46 = (u32)sub_272250(*G<u16>(r5 + 8), t44, t43, t42, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    r0 = t46;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = t37;
L_2702cc:
    t47 = *G<u32>(r4 + 0x40);
    t48 = *G<float>(r4 + 0x34);
    if (*G<float>(t47 + 0xe0) != t48) { t50 = (u32)sub_2BA370(t47, 0, 0, 0, t48); }
    return sub_2B9394(6, 0, 4, r3, t48, 0.0f, 0, 0, f2, f3);
L_2702fc:
    t51 = (u32)sub_1C3260(1, fr + 8, 0, 0, f0);
    t52 = *G<u32>(r5 + 0x14);
    *G<u32>(t52) = *G<u32>(fr + 8);
    t55 = (u32)sub_1C2A24(r7, *G<u32>(fr + 8), 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t56 = xr.r1;
    r1 = t56;
    r0 = t55;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_270290;
L_27032c:
    t57 = (u32)sub_1C2A24(r0, r1, 0, 0, f0, f1, 0, 0, f2, f3);
    t58 = xr.r1;
    r0 = t57;
    r1 = t58;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_2702cc;
}

// 0x270344: machine-generated draft
GFUNC(0x270344, u32, sub_270344, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    *G<u16>(*G<u32>(r0 + 0x44) + 4) = 0;
    t2 = *G<u32>(r0 + 0x44);
    *G<u8>(t2 + 8) = 0;
    return t2;
}

// 0x27035c: machine-generated draft
GFUNC(0x27035c, u32, sub_27035C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t4{}, t5{}, t8{};
    t1 = *G<u32>(r0 + 0x3c);
    t4 = vcallx(t1, 2, *G<u32>(*G<u32>(t1) + 8), r2, r3, f0, f1);
    t5 = *G<u32>(r0 + 0x3c);
    t8 = vcallx(t5, 3, *G<u32>(*G<u32>(t5) + 0xc), 0, 0, (float)(s32)t4);
    *G<float>(r0 + 0x24) = f0 / (float)(s32)t4;
    *G<float>(r0 + 0x28) = f1 / (float)(s32)t8;
    return t8;
}

// 0x2703b8: machine-generated draft
// not decompiled yet: sub_1BB80C, sub_209FA8
GFUNC(0x2703b8, u32, sub_2703B8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f16{};
    u32 t1{}, t10{}, t11{}, t12{}, t15{}, t17{}, t18{}, t19{}, t2{}, t21{}, t22{}, t23{}, t24{}, t3{}, t4{}, t5{}, t7{}, t9{};
    u64 t13{}, t14{};
    float t6{};
    t1 = *G<u32>(r0 + 0x44);
    t2 = *G<u32>(t1 + 0x14);
    r4 = r0;
    r1 = t2;
    r0 = t1;
    if (t2 != 0) {
        t3 = *G<u32>(r0 + 0x10);
        t4 = *G<u32>(r0 + 0x1c);
        t5 = *G<u8>(r4 + 0x20);
        t6 = *G<float>((t3 + (t4 << 2)) + 0xc);
        t7 = (u32)sub_1BB80C((t3 + (t4 << 2)) + 0xc, r4 + 0x18, t5);
        *G<u32>((t3 + (t4 << 2)) + 8) = *G<u32>((t3 + (t4 << 2)) + 0xc);
        *G<float>((t3 + (t4 << 2)) + 0xc) = t6;
        t9 = *G<u32>(r4 + 4);
        t10 = *G<u8>(r4 + 0x49);
        t11 = *G<u32>(r4);
        t12 = *G<u32>(r4 + 0x44);
        t13 = (u64)0x80808081 * (u64)(u32)((s32)(s16)((t9 >> 0x18)) * (s32)(s16)(t10));
        t14 = (u64)0x80808081 * (u64)(u32)((s32)(s16)((t11 >> 0x18)) * (s32)(s16)(t10));
        t15 = *G<u32>(t12 + 0x10);
        *G<u32>(t15 + 0x70) = (t9 & 0xffffff) | (((u32)(t13 >> 32) >> 7) << 0x18);
        *G<u32>(((t15 + 0x60) + (*G<u32>(0x2f0830) << 2)) + 0x10) = (((u32)(t14 >> 32) >> 7) << 0x18) | (t11 & 0xffffff);
        t17 = *G<u32>(r4 + 0x44);
        t18 = *G<u32>(t17 + 0x10);
        t19 = *G<u32>(t17 + 0x14);
        t21 = (u32)sub_209FA8(*G<u32>(0x2f01a8), t18, t19 << 2, ((u32)(t13 >> 32) >> 7) << 0x18);
        t22 = *G<u32>(r4 + 0x44);
        t23 = *G<u32>(0x2f01a8);
        t24 = *G<u32>(t22 + 0x14);
        *G<u32>(0x2f01a8) = t23 + (t24 << 2);
        r1 = t23;
        r0 = t23 + (t24 << 2);
        r2 = 0;
        r5 = 0x2f01a8;
        f16 = t6;
        r3 = 0;
        r14 = 0;
        r6 = t11 & 0xffffff;
        r7 = t11 >> 0x18;
    }
    return r0;
}

// 0x2704ac: machine-generated draft
// not decompiled yet: sub_27191C
GFUNC(0x2704ac, u32, sub_2704AC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    if (r0 != 0) {
        return sub_27191C(r0, r1);
    }
    return r0;
}

// 0x2704bc: machine-generated draft
// not decompiled yet: sub_27190C
GFUNC(0x2704bc, u32, sub_2704BC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = ((((r0 + 7) >> 3) + 3) & 0xfffffffc) + (((r0 + (r0 << 1)) + (r0 << 3)) << 2);
    t2 = (u32)sub_27190C(r0);
    return (t1 + (t2 << 2)) + 0x20;
}

// 0x2704ec: machine-generated draft
// not decompiled yet: sub_27005C, sub_271FD4
GFUNC(0x2704ec, float, sub_2704EC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2)) {
    u32 r4{}, r5{}, r14{};
    float f3{}, f4{}, f16{};
    u32 t1{}, t10{}, t11{}, t12{}, t15{}, t5{}, t6{}, t7{};
    float t13{}, t8{}, t9{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = (u32)sub_271FD4(fr + 0);
    t5 = vcall(*G<u32>(r0 + 0x3c), 16, fr + 0, r1);
    t6 = *G<u8>(r0 + 0x48);
    r4 = r0;
    r5 = r1;
    r14 = 0;
    r2 = 0;
    r3 = 0;
    r0 = t6;
    r1 = 0;
    if (t6 != 0) {
        t7 = (u32)(s32)*G<s8>(fr + 6);
        t8 = *G<float>(r4 + 0x38);
        t9 = *G<float>(r4 + 0x24);
        t10 = (u32)(s32)*G<s8>(fr + 4);
        r0 = t7;
        f16 = t8;
        f1 = t9;
        f0 = ((t8 - (float)(s32)t7 * t9) * 0.5f) + (float)(s32)t10 * t9;
        r1 = t10;
        f3 = 0.5f;
        f2 = (float)(s32)t10;
        f4 = (float)(s32)t7;
    } else {
        t11 = (u32)(s32)*G<s8>(fr + 6);
        t12 = (u32)(s32)*G<s8>(fr + 4);
        t13 = *G<float>(r4 + 0x24);
        r1 = t11;
        r0 = t12;
        f0 = (float)(s32)t12 * t13;
        f1 = (float)(s32)t12;
        f2 = u2f(t12);
        f3 = (float)(s32)t11;
        f16 = (float)(s32)t11 * t13;
    }
    t15 = (u32)sub_27005C(r4, fr + 0, 0, 0, *G<float>(r4 + 0x2c) + f0);
    *G<float>(r4 + 0x2c) = *G<float>(r4 + 0x2c) + f16;
    return f16;
}

// 0x2706c4: machine-generated draft
// not decompiled yet: sub_270764
GFUNC(0x2706c4, u32, sub_2706C4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 t2{};
    const Frame fr(20, 4);   // 16 bytes of locals, 1 stack arguments
    *G<u32>(fr + 16) = a4;
    *G<u32>(fr + 0) = *G<u32>(fr + 0x10);
    *G<u32>(fr + 4) = 0;
    t2 = (u32)sub_270764(r0, r1, r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    return t2;
}

// 0x271834: machine-generated draft
GFUNC(0x271834, u32, sub_271834, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 4) = r1;
    *G<u32>(r0 + 8) = r2;
    return r0 + 4;
}

// 0x27190c: machine-generated draft
GFUNC(0x27190c, u32, sub_27190C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return (r0 * 0x4e) + 0x34;
}

// 0x271984: machine-generated draft
// not decompiled yet: sub_1BF69C, sub_1C1138, sub_1C1284, sub_1C1374, sub_1C1430, sub_1C263C, sub_1C275C, sub_1C2874, sub_1C3260
GFUNC(0x271984, u32, sub_271984, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t10{}, t12{}, t14{}, t16{}, t18{}, t2{}, t20{}, t21{}, t23{}, t25{}, t27{}, t29{}, t3{}, t31{}, t33{}, t35{}, t37{}, t39{}, t4{}, t41{}, t43{}, t45{}, t47{}, t49{}, t51{}, t53{}, t55{}, t57{}, t59{}, t6{}, t61{}, t63{}, t65{}, t67{}, t69{}, t71{}, t73{}, t75{}, t77{}, t79{}, t8{}, t81{}, t83{}, t85{}, t87{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = (u32)sub_1C275C(0, 0, 0, 0, f0);
    *G<u32>(r0) = t1;
    t2 = (u32)sub_1C263C(0x8b31, 0, 0, 0, 0.0f);
    *G<u32>(fr + 4) = t2;
    *G<u32>(fr + 0) = r2;
    t3 = (u32)sub_1C1430(1, fr + 4, 0x6000, r1, 0.0f);
    t4 = *G<u32>(r0);
    t6 = (u32)sub_1C1374(t4, *G<u32>(fr + 4));
    t8 = (u32)sub_1C1284(*G<u32>(fr + 4), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t10 = (u32)sub_1C1374(*G<u32>(r0), 0xffffffff);
    t12 = (u32)sub_1C1138(*G<u32>(r0), 0, 0x271c5c, 0, 0.0f);
    t14 = (u32)sub_1C1138(*G<u32>(r0), 1, 0x271c68, 0, 0.0f);
    t16 = (u32)sub_1C1138(*G<u32>(r0), 2, 0x271c74, 0, 0.0f);
    t18 = (u32)sub_1C1138(*G<u32>(r0), 3, 0x271c7c, 0, 0.0f);
    t20 = (u32)sub_1BF69C(*G<u32>(r0), 0, 0, 0, 0.0f);
    t21 = (u32)sub_1C3260(1, r0 + 4, 0, 0, 0.0f);
    t23 = (u32)sub_1C2874(*G<u32>(r0), 0x271c88);
    *G<u32>(r0 + 0x58) = t23;
    t25 = (u32)sub_1C2874(*G<u32>(r0), 0x271c94);
    *G<u32>(r0 + 0x5c) = t25;
    t27 = (u32)sub_1C2874(*G<u32>(r0), 0x271ca0);
    *G<u32>(r0 + 0x60) = t27;
    t29 = (u32)sub_1C2874(*G<u32>(r0), 0x271cc0);
    *G<u32>(r0 + 0x64) = t29;
    t31 = (u32)sub_1C2874(*G<u32>(r0), 0x271cdc);
    *G<u32>(r0 + 0x68) = t31;
    t33 = (u32)sub_1C2874(*G<u32>(r0), 0x271cec);
    *G<u32>(r0 + 0x6c) = t33;
    t35 = (u32)sub_1C2874(*G<u32>(r0), 0x271d10);
    *G<u32>(r0 + 0x70) = t35;
    t37 = (u32)sub_1C2874(*G<u32>(r0), 0x271d28);
    *G<u32>(r0 + 0x74) = t37;
    t39 = (u32)sub_1C2874(*G<u32>(r0), 0x271d40);
    *G<u32>(r0 + 0x78) = t39;
    t41 = (u32)sub_1C2874(*G<u32>(r0), 0x271d5c);
    *G<u32>(r0 + 0x7c) = t41;
    t43 = (u32)sub_1C2874(*G<u32>(r0), 0x271d78);
    *G<u32>(r0 + 0x80) = t43;
    t45 = (u32)sub_1C2874(*G<u32>(r0), 0x271d94);
    *G<u32>(r0 + 0x84) = t45;
    t47 = (u32)sub_1C2874(*G<u32>(r0), 0x271db0);
    *G<u32>(r0 + 0x88) = t47;
    t49 = (u32)sub_1C2874(*G<u32>(r0), 0x271dc8);
    *G<u32>(r0 + 0x8c) = t49;
    t51 = (u32)sub_1C2874(*G<u32>(r0), 0x271de4);
    *G<u32>(r0 + 0x90) = t51;
    t53 = (u32)sub_1C2874(*G<u32>(r0), 0x271dfc);
    *G<u32>(r0 + 0x94) = t53;
    t55 = (u32)sub_1C2874(*G<u32>(r0), 0x271e14);
    *G<u32>(r0 + 0x98) = t55;
    t57 = (u32)sub_1C2874(*G<u32>(r0), 0x271e2c);
    *G<u32>(r0 + 0x9c) = t57;
    t59 = (u32)sub_1C2874(*G<u32>(r0), 0x271e48);
    *G<u32>(r0 + 0xa0) = t59;
    t61 = (u32)sub_1C2874(*G<u32>(r0), 0x271e64);
    *G<u32>(r0 + 0xa4) = t61;
    t63 = (u32)sub_1C2874(*G<u32>(r0), 0x271e80);
    *G<u32>(r0 + 0xa8) = t63;
    t65 = (u32)sub_1C2874(*G<u32>(r0), 0x271e9c);
    *G<u32>(r0 + 0xac) = t65;
    t67 = (u32)sub_1C2874(*G<u32>(r0), 0x271eb4);
    *G<u32>(r0 + 0xb0) = t67;
    t69 = (u32)sub_1C2874(*G<u32>(r0), 0x271ed0);
    *G<u32>(r0 + 0xb4) = t69;
    t71 = (u32)sub_1C2874(*G<u32>(r0), 0x271ee8);
    *G<u32>(r0 + 0xb8) = t71;
    t73 = (u32)sub_1C2874(*G<u32>(r0), 0x271f00);
    *G<u32>(r0 + 0xbc) = t73;
    t75 = (u32)sub_1C2874(*G<u32>(r0), 0x271f18);
    *G<u32>(r0 + 0xc0) = t75;
    t77 = (u32)sub_1C2874(*G<u32>(r0), 0x271f34);
    *G<u32>(r0 + 0xc4) = t77;
    t79 = (u32)sub_1C2874(*G<u32>(r0), 0x271f50);
    *G<u32>(r0 + 0xc8) = t79;
    t81 = (u32)sub_1C2874(*G<u32>(r0), 0x271f6c);
    *G<u32>(r0 + 0xcc) = t81;
    t83 = (u32)sub_1C2874(*G<u32>(r0), 0x271f88);
    *G<u32>(r0 + 0xd0) = t83;
    t85 = (u32)sub_1C2874(*G<u32>(r0), 0x271fa0);
    *G<u32>(r0 + 0xd4) = t85;
    t87 = (u32)sub_1C2874(*G<u32>(r0), 0x271fbc);
    *G<u32>(r0 + 0xd8) = t87;
    *G<u8>(r0 + 0xe4) = 1;
    return t87;
}

// 0x271fd4: machine-generated draft
GFUNC(0x271fd4, u32, sub_271FD4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 0x12) = 0;
    return r0;
}

// 0x2721b8: machine-generated draft
// not decompiled yet: sub_1FCFB0
GFUNC(0x2721b8, u32, sub_2721B8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r12{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    bool cnd_272214{}, cnd_27222c{};
    t1 = *G<u32>(r0);
    r4 = r0;
    r1 = 0x554e4643;
    r0 = t1;
    if (t1 != 0x554e4643) {
        t2 = (u32)sub_1FCFB0(r4, r1 - 0x1000000, 0x3000000, 2);
        r3 = 2;
        r2 = 0;
        r1 = 0;
        r0 = t2;
        r14 = 0;
        if (t2 == 0) goto L_272228;
    }
    t3 = *G<u16>(r4 + 0x10);
    t4 = *G<u16>(r4 + 6);
    r2 = t3;
    r0 = t4 + r4;
    r1 = 0;
    r3 = (((s32)t3 > (s32)0) ? 0x504c4754 : r3);
    if ((s32)t3 <= (s32)0) goto L_272240;
L_272208:
    t5 = *G<u32>(r0);
    r12 = t5;
    if (t5 != r3) goto L_27222c;
    cnd_272214 = (r0 + 8) == 0;
    r0 = r0 + 8;
    if (cnd_272214) goto L_272240;
    t6 = *G<u16>(r0 + 8);
    r0 = (t6 + (t6 << 2)) << 2;
L_272228:
    return r0;
L_27222c:
    t7 = *G<u32>(r0 + 4);
    cnd_27222c = (s32)r2 > (s32)(r1 + 1);
    r12 = t7;
    r1 = r1 + 1;
    r0 = r0 + t7;
    if (cnd_27222c) goto L_272208;
L_272240:
    return 0;
}

// 0x272920: machine-generated draft
// not decompiled yet: sub_206974
GFUNC(0x272920, u32, sub_272920, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    float f1{};
    u32 t1{}, t3{}, t4{}, t6{}, t7{}, t9{};
    float t2{};
    u32 fl_272944a{}, fl_272944b{}, fl_272974a{}, fl_272974b{};
    t1 = *G<u32>(r0 + 8);
    r1 = t1;
    if (t1 != 0) {
        t2 = *G<float>(r1 + 0x24);
        f0 = t2;
        f1 = 0.0f;
        if (0.0f <= t2) {
            t3 = *G<u8>(r0 + 0xd);
            t4 = (u32)(s32)*G<s8>(r0 + 0xc);
            fl_272944a = t4;
            fl_272944b = t3 - 1;
            r2 = t3 - 1;
            r0 = t4;
            if ((s32)t4 < (s32)(t3 - 1)) goto L_27299c;
            if (fl_272944a != fl_272944b) goto L_2729a4;
            t6 = (u32)sub_206974(*G<u32>(r1 + 0x10), 0x10);
            r0 = t6;
            r1 = 0;
            r14 = 0;
            if (t6 != 0) goto L_27299c;
            goto L_2729a4;
        }
        t7 = (u32)(s32)*G<s8>(r0 + 0xc);
        fl_272974a = t7;
        fl_272974b = 0;
        r0 = t7;
        if ((s32)t7 <= (s32)0) {
            if (fl_272974a != fl_272974b) goto L_2729a4;
            t9 = (u32)sub_206974(*G<u32>(r1 + 0x10), 0x10);
            r0 = t9;
            r1 = 0;
            r14 = 0;
            if (t9 == 0) goto L_2729a4;
        }
    L_27299c:
        return 1;
    }
L_2729a4:
    return 0;
}

// 0x2729b0: machine-generated draft
// not decompiled yet: sub_1DFEC8
GFUNC(0x2729b0, u32, sub_2729B0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = *G<u32>(r0 + 8);
    r0 = t1;
    if (t1 != 0) {
        return sub_1DFEC8(r0, 0, r2, r3, f0, 0.0f, 0, 0, f2, f3);
    }
    return r0;
}

// 0x2729c4: machine-generated draft
GFUNC(0x2729c4, u32, sub_2729C4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 0x1a) = r1;
    *G<u8>(r0 + 0x1b) = r2;
    return r0;
}

// 0x2731ec: machine-generated draft
GFUNC(0x2731ec, u32, sub_2731EC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 4) = 9;
    *G<u32>(r0 + 8) = r1;
    *G<u32>(r0) = 0x2e0658;
    *G<u32>(r0 + 0xc) = *G<u32>(r2);
    *G<u32>(r0 + 0x10) = *G<u32>(r2 + 4);
    *G<u32>(r0 + 0x14) = *G<u32>(r2 + 8);
    return r0;
}

// 0x274fb0: machine-generated draft
// not decompiled yet: sub_1BB3B0, sub_1E7FCC, sub_1F2834, sub_1F293C
GFUNC(0x274fb0, u32, sub_274FB0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t9{};
    bool cnd_275050{};
    const Frame fr(184);   // 184 bytes of locals
    t1 = (u32)sub_1F293C(fr + 0x18);
    *G<u32>(t1 + 0x38) = 0;
    *G<u32>(t1 + 0x3c) = 0;
    t2 = *G<u32>(0x2ef478);
    t3 = (u32)sub_1F2834(0, (u32)(u16)r1, fr + 8, 0, f0, f1, 0, 0, f2, f3);
    r4 = r1;
    r6 = r2;
    r0 = t3;
    r14 = 0;
    r11 = 0x2ef478;
    r8 = (u32)(u16)r1;
    r10 = t2;
    r7 = fr + 8;
    r9 = 0;
    r5 = 1;
    r3 = 0;
    r1 = 0;
    r2 = 0;
    if (t3 != 0) {
        *G<u32>(fr + 0) = r5;
        t4 = (u32)sub_1BB3B0(r10, r8, r7, r9, 0.0f, 0.0f, *G<u32>(fr + 0));
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r0 = t4;
        r14 = 0;
        if (t4 != 0) {
            t5 = *G<u16>(fr + 0x5a);
            t6 = (u32)(s32)*G<s16>(fr + 0x58);
            if ((s32)t6 < (s32)(u32)(u16)(t5 + r6)) { t7 = *G<u16>(fr + 0x58); }
            r0 = *G<u32>(r11);
            r2 = r4;
            r1 = (((s32)t6 < (s32)(u32)(u16)(t5 + r6)) ? t7 : (u32)(u16)(t5 + r6));
            if (r4 < 8) {
                cnd_275050 = (s32)r1 < (s32)0;
                r1 = (((s32)r1 < (s32)0) ? 0 : r1);
                if (!(cnd_275050)) {
                    r1 = (((s32)r1 >= (s32)0x3e8) ? 0x3e7 : r1);
                }
                *G<u16>(fr + 0) = r1;
                t9 = (u32)sub_1E7FCC(r0, 0x2a, r2, fr + 0);
                r3 = 0;
                r1 = 0;
                r0 = t9;
                r2 = 0;
                r14 = 0;
            }
        }
    }
    return r0;
}

// 0x2753bc: machine-generated draft
// not decompiled yet: sub_1B5BA0, sub_1BAF14, sub_1BAFE0, sub_1F2834
GFUNC(0x2753bc, u32, sub_2753BC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t11{}, t13{}, t15{}, t17{}, t18{}, t3{}, t5{}, t7{}, t9{};
    bool cnd_2753f8{}, cnd_275420{};
    const Frame fr(200);   // 200 bytes of locals
    t1 = (u32)HAND(VecCtor(fr + 0, 0x18c7f4, 0x50, 2));
    *G<u32>(fr + 0xa0) = r1;
    *G<u32>(fr + 0xa4) = r2;
    r7 = r0;
    r5 = r1;
    r6 = r2;
    r3 = 0;
    r14 = 0;
    r4 = 0;
    r9 = fr + 0;
    r8 = fr + 0xa0;
    r1 = fr + 0xa0;
    r2 = 0;
    r0 = t1;
L_2753f8:
    t3 = (u32)sub_1F2834(0, (u32)(u16)*G<u32>(r8 + (r4 << 2)), r9 + ((r4 + (r4 << 2)) << 4), 0, f0, f1, 0, 0, f2, f3);
    cnd_2753f8 = (s32)(r4 + 1) < (s32)2;
    r1 = 0;
    r0 = t3;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_2753f8) goto L_2753f8;
    r4 = 0;
L_275420:
    t5 = (u32)sub_1BAFE0(r7, (u32)(u16)*G<u32>(r8 + (r4 << 2)), r9 + (((1 - r4) + ((1 - r4) << 2)) << 4), 0, f0, f1, 0, 0, f2, f3);
    cnd_275420 = (s32)(r4 + 1) < (s32)2;
    r1 = 0;
    r0 = t5;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_275420) goto L_275420;
    t7 = (u32)HAND(Object_Lookup(*G<u32>(0x2ef478), 0xd));
    r8 = 0x2ef478;
    r1 = 0;
    r0 = t7;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t7;
    if (t7 == r5) {
        t9 = (u32)sub_1B5BA0(*G<u32>(r8), 0xd, r6);
        r0 = t9;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    if (r4 == r6) {
        t11 = (u32)sub_1B5BA0(*G<u32>(r8), 0xd, r5);
        r0 = t11;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    t13 = (u32)HAND(Object_Lookup(*G<u32>(r8), 0xe));
    r0 = t13;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t13;
    if (t13 == r5) {
        t15 = (u32)sub_1B5BA0(*G<u32>(r8), 0xe, r6);
        r0 = t15;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    if (r4 == r6) {
        t17 = (u32)sub_1B5BA0(*G<u32>(r8), 0xe, r5);
        r0 = t17;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    t18 = (u32)sub_1BAF14(r7);
    return t18;
}

// 0x2755d0: machine-generated draft
// not decompiled yet: sub_1B5BA0
GFUNC(0x2755d0, u32, sub_2755D0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    if (r1 > 3) return ((r1 > 3) ? 0 : r0);
    r0 = ((r1 > 3) ? 0 : r0);
    t2 = (u32)sub_1B5BA0(*G<u32>(0x2ef478), 0x25, r1);
    return 1;
}

// 0x275600: machine-generated draft
// not decompiled yet: sub_1B5BA0
GFUNC(0x275600, u32, sub_275600, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)HAND(Object_Lookup(r0, 0xc));
    return sub_1B5BA0(r0, 0xc, (((s32)(t1 + r1) > (s32)0x63) ? 0x63 : (t1 + r1)));
}

// 0x275630: machine-generated draft
GFUNC(0x275630, u32, sub_275630, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    const Frame fr(8);   // 8 bytes of locals
    *G<u32>(fr + 0) = 0;
    HAND(Table_ReadWords(*G<u32>(0x2ef478), 0x55, 0, fr + 0));
    t2 = *G<u32>(fr + 0);
    return (((t2 & 4) != 0) ? 1 : (t2 & 4));
}

// 0x275668: machine-generated draft
GFUNC(0x275668, u32, sub_275668, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return HAND(Object_Lookup(r0, 0xc));
}

// 0x275670: machine-generated draft
// not decompiled yet: sub_1BB16C
GFUNC(0x275670, u32, sub_275670, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_1BB16C(r1, 4, 0);
}

// 0x275680: machine-generated draft
// not decompiled yet: sub_1BB16C
GFUNC(0x275680, u32, sub_275680, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_1BB16C(r1, 0x40, 0);
}

// 0x275690: machine-generated draft
GFUNC(0x275690, u32, sub_275690, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    if ((s32)r1 >= (s32)0xc) { t1 = *G<u32>((((s32)r1 >= (s32)0xc) ? (r0 + 0x1000) : r0) + 0x134); }
    t2 = (((s32)r1 < (s32)0xc) ? ((((s32)r1 >= (s32)0xc) ? t1 : (((s32)r1 >= (s32)0xc) ? (r0 + 0x1000) : r0)) + ((((s32)r1 < (s32)0xc) ? (r1 - 1) : r1) << 2)) : (((s32)r1 >= (s32)0xc) ? t1 : (((s32)r1 >= (s32)0xc) ? (r0 + 0x1000) : r0)));
    if ((s32)r1 < (s32)0xc) { t3 = *G<u32>(t2 + 0x404); }
    return (((s32)r1 < (s32)0xc) ? t3 : t2);
}

// 0x2756ac: machine-generated draft
GFUNC(0x2756ac, u32, sub_2756AC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    const Frame fr(8);   // 8 bytes of locals
    *G<u32>(fr + 0) = 0;
    HAND(Table_ReadWords(*G<u32>(0x2ef478), 0x55, 0, fr + 0));
    t2 = *G<u32>(fr + 0);
    return (((t2 & 0x10) != 0) ? 1 : (t2 & 0x10));
}

// 0x2756e4: machine-generated draft
GFUNC(0x2756e4, u32, sub_2756E4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    t1 = *G<u32>(r1 + 0x1130);
    t2 = *G<u32>(t1);
    t3 = *G<u32>(t1 + 4);
    *G<u32>(r0) = t2;
    *G<u32>(r0 + 4) = t3;
    return r0;
}

// 0x2756f8: machine-generated draft
// not decompiled yet: sub_1BB16C
GFUNC(0x2756f8, u32, sub_2756F8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_1BB16C(r1, 0x10, 0);
}

// 0x275dd4: machine-generated draft
// not decompiled yet: sub_1BAF14
GFUNC(0x275dd4, u32, sub_275DD4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r12{};
    u32 t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    bool cnd_275e20{}, cnd_275e2c{}, cnd_275e60{};
    t2 = *G<u8>(*G<u32>(r0 + 0x110c) + 0x21);
    if (t2 == 0) { t3 = (u32)sub_1BAF14(r0); }
    t4 = *G<u32>(r0 + 0x110c);
    t5 = *G<u8>(t4 + 0x20);
    r5 = r0 + 0x1000;
    r4 = r1;
    r2 = t4;
    r3 = t5;
    r1 = ((t5 == 0) ? 0 : t2);
    r0 = ((t2 == 0) ? t3 : r0);
    if (t5 != 0) {
        r1 = r3 & 1;
        r0 = 0;
        if ((s32)(r3 & 1) > (s32)0) {
        L_275e14:
            t6 = *G<u32>(r2 + (r0 << 2));
            r12 = t6;
            if (t6 == r4) goto L_275e5c;
            cnd_275e20 = (s32)r1 > (s32)(r0 + 1);
            r0 = r0 + 1;
            if (cnd_275e20) goto L_275e14;
        }
    }
    cnd_275e2c = (s32)r1 >= (s32)r3;
    r0 = r1;
    r1 = (((s32)r1 < (s32)r3) ? 4 : r1);
    if (cnd_275e2c) goto L_275e6c;
L_275e3c:
    t7 = *G<u32>(r2 + (r0 << 2));
    r12 = t7;
    if (t7 != r4) {
        t8 = *G<u32>(r2 + (r1 + (r0 << 2)));
        r12 = t8;
        if (t8 != r4) goto L_275e60;
        r0 = r0 + 1;
    }
L_275e5c:
    return r0;
L_275e60:
    cnd_275e60 = (s32)r3 > (s32)(r0 + 2);
    r0 = r0 + 2;
    if (cnd_275e60) goto L_275e3c;
L_275e6c:
    return 0xffffffff;
}

// 0x275e74: machine-generated draft
GFUNC(0x275e74, u32, sub_275E74, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return HAND(Object_Lookup(*G<u32>(0x2ef478), 0xd));
}

// 0x275f2c: machine-generated draft
// not decompiled yet: sub_1B5BA0
GFUNC(0x275f2c, u32, sub_275F2C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    if (r1 > 0xa) return ((r1 > 0xa) ? 0 : r0);
    r0 = ((r1 > 0xa) ? 0 : r0);
    t2 = (u32)sub_1B5BA0(*G<u32>(0x2ef478), 0x24, r1);
    return 1;
}

// 0x2760b8: machine-generated draft
GFUNC(0x2760b8, u32, sub_2760B8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    const Frame fr(8);   // 8 bytes of locals
    *G<u32>(fr + 0) = 0;
    HAND(Table_ReadWords(*G<u32>(0x2ef478), 0x55, 0, fr + 0));
    t2 = *G<u32>(fr + 0);
    return (((t2 & 0x80) != 0) ? 1 : (t2 & 0x80));
}

// 0x2760f0: machine-generated draft
GFUNC(0x2760f0, u32, sub_2760F0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    const Frame fr(8);   // 8 bytes of locals
    *G<u32>(fr + 0) = 0;
    HAND(Table_ReadWords(*G<u32>(0x2ef478), 0x55, 0, fr + 0));
    t2 = *G<u32>(fr + 0);
    return (((t2 & 0x100) != 0) ? 1 : (t2 & 0x100));
}

// 0x276128: machine-generated draft
// not decompiled yet: sub_1B5BA0
GFUNC(0x276128, u32, sub_276128, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    if (r1 > 8) return ((r1 > 8) ? 0 : r0);
    r0 = ((r1 > 8) ? 0 : r0);
    t2 = (u32)sub_1B5BA0(*G<u32>(0x2ef478), 0x22, r1);
    return 1;
}

// 0x27627c: machine-generated draft
GFUNC(0x27627c, u32, sub_27627C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{}, t3{};
    t2 = (u32)HAND(Object_Lookup(*G<u32>(0x2ef478), 0xe));
    t3 = ((((t2 == 0xff) ? 0xffffffff : t2) != r1) ? 0 : ((((t2 == 0xff) ? 0xffffffff : t2) == r1) ? 1 : ((t2 == 0xff) ? 0xffffffff : t2)));
    return t3;
}

// 0x2762b0: machine-generated draft
// not decompiled yet: sub_1BB16C
GFUNC(0x2762b0, u32, sub_2762B0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_1BB16C(r1, 0x80, 0);
}

// 0x2762c0: machine-generated draft
// not decompiled yet: sub_1BB16C
GFUNC(0x2762c0, u32, sub_2762C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_1BB16C(r1, 0x100, 0);
}

// 0x2762d0: machine-generated draft
GFUNC(0x2762d0, u32, sub_2762D0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    const Frame fr(8);   // 8 bytes of locals
    *G<u8>(fr + 0) = 0;
    HAND(Table_ReadBytes(*G<u32>(0x2ef478), 0x27, r1, fr + 0));
    t2 = *G<u8>(fr + 0);
    return ((t2 != 0) ? 1 : t2);
}

// 0x276308: machine-generated draft
GFUNC(0x276308, u32, sub_276308, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    const Frame fr(8);   // 8 bytes of locals
    *G<u32>(fr + 0) = 0;
    HAND(Table_ReadWords(*G<u32>(0x2ef478), 0x55, 0, fr + 0));
    t2 = *G<u32>(fr + 0);
    return (((t2 & 0x20) != 0) ? 1 : (t2 & 0x20));
}

// 0x276340: machine-generated draft
// not decompiled yet: sub_1BAF14
GFUNC(0x276340, u32, sub_276340, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t10{}, t11{}, t13{}, t14{}, t15{}, t16{}, t2{}, t3{}, t5{}, t7{}, t8{}, t9{};
    bool cnd_2763d4{}, cnd_276400{};
    const Frame fr(40);   // 40 bytes of locals
    t2 = *G<u8>(*G<u32>(r0 + 0x110c) + 0x21);
    if (t2 == 0) { t3 = (u32)sub_1BAF14(((t2 == 0) ? r0 : t2)); }
    t5 = (u32)HAND(Object_Lookup(*G<u32>(0x2ef478), 0x22));
    t7 = *G<u8>(*G<u32>(r0 + 0x110c) + 0x20);
    if ((s32)t7 > (s32)(t5 & 0xff)) { t8 = (u32)sub_1BAF14((((s32)t7 > (s32)(t5 & 0xff)) ? r0 : (t5 & 0xff))); }
    t9 = (((s32)t7 > (s32)(t5 & 0xff)) ? t8 : (((s32)t7 > (s32)(t5 & 0xff)) ? r0 : (t5 & 0xff)));
    t10 = *G<u32>(r0 + 0x110c);
    t11 = *G<u8>(t10 + 0x20);
    r5 = r0 + 0x1000;
    r7 = r0;
    r8 = 0;
    r1 = t7;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r9 = 0x2ef478;
    r4 = 0;
    r6 = t11;
    r10 = (((s32)t11 > (s32)0) ? 0 : r10);
    r0 = t10;
    if ((s32)t11 > (s32)0) {
    L_2763a4:
        t13 = *G<u8>(*G<u32>(r5 + 0x10c) + 0x21);
        if (t13 == 0) { t14 = (u32)sub_1BAF14(r7); }
        r1 = t13;
        r0 = ((t13 == 0) ? t14 : r7);
        if (r4 < 8) {
            t15 = *G<u32>(r5 + 0x10c);
            t16 = *G<u32>(t15 + (r4 << 2));
            r1 = t15;
            r0 = t16;
            if ((s32)t16 >= (s32)0) {
                cnd_2763d4 = (u32)(u16)r0 >= 0x9e;
                r2 = (u32)(u16)r0;
                r0 = (((u32)(u16)r0 >= 0x9e) ? r10 : r0);
                if (!(cnd_2763d4)) {
                    HAND(Table_ReadBytes(*G<u32>(r9), 0x14, r2, fr + 0));
                    r0 = *G<u8>(fr + 0);
                    r3 = 0;
                    r1 = 0;
                    r2 = 0;
                    r14 = 0;
                }
                r8 = ((r8 < r0) ? r0 : r8);
            }
        }
        cnd_276400 = (s32)(r4 + 1) < (s32)r6;
        r4 = r4 + 1;
        if (cnd_276400) goto L_2763a4;
    }
    return r8;
}

// 0x2765b8: machine-generated draft
// not decompiled yet: sub_1BB16C
GFUNC(0x2765b8, u32, sub_2765B8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_1BB16C(r1, 0x20, 0);
}

// 0x27673c: machine-generated draft
GFUNC(0x27673c, u32, sub_27673C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    const Frame fr(8);   // 8 bytes of locals
    *G<u8>(fr + 0) = r2;
    HAND(Table_WriteBytes(*G<u32>(0x2ef478), 0x27, r1, fr + 0));
    return 0;
}

// 0x276828: machine-generated draft
GFUNC(0x276828, u32, sub_276828, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 0x464) = 0;
    *G<u32>(r0 + 0x468) = 0;
    *G<u32>(r0 + 0x46c) = 0;
    return r0;
}

// 0x27683c: machine-generated draft
GFUNC(0x27683c, u32, sub_27683C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return ((r1 >= 8) ? 0xffffffff : r1);
}

// 0x27684c: machine-generated draft
GFUNC(0x27684c, u32, sub_27684C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    const Frame fr(8);   // 8 bytes of locals
    *G<u32>(fr + 0) = 0;
    HAND(Table_ReadWords(*G<u32>(0x2ef478), 0x55, 0, fr + 0));
    t2 = *G<u32>(fr + 0);
    return (((t2 & 8) != 0) ? 1 : (t2 & 8));
}

// 0x276918: machine-generated draft
// not decompiled yet: sub_1BB16C
GFUNC(0x276918, u32, sub_276918, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_1BB16C(r1, 8, 0);
}

// 0x276928: machine-generated draft
// not decompiled yet: sub_1BB3B0, sub_1E7FCC, sub_1F2834, sub_1F293C
GFUNC(0x276928, u32, sub_276928, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t1{}, t10{}, t2{}, t3{}, t4{}, t5{}, t7{}, t8{};
    const Frame fr(176);   // 176 bytes of locals
    r5 = r1;
    r10 = 0x2ef478;
    r4 = r1;
    if (r1 < 8) {
        if ((s32)r4 >= (s32)0) {
            t1 = (u32)sub_1F293C(fr + 0x18);
            *G<u32>(t1 + 0x38) = 0;
            *G<u32>(t1 + 0x3c) = 0;
            t2 = *G<u32>(r10);
            t3 = (u32)sub_1F2834(0, r5, fr + 8, 0, f0, f1, 0, 0, f2, f3);
            r0 = t3;
            r1 = 0;
            r2 = 0;
            r14 = 0;
            r6 = r5;
            r9 = t2;
            r8 = fr + 8;
            r7 = 0;
            r3 = 0;
            r5 = 1;
            if (t3 != 0) {
                *G<u32>(fr + 0) = r5;
                t4 = (u32)sub_1BB3B0(r9, r6, r8, r7, 0.0f, 0.0f, *G<u32>(fr + 0));
                r3 = 0;
                r2 = 0;
                r1 = 0;
                r0 = t4;
                r14 = 0;
            }
            t5 = (u32)(s32)*G<s16>(fr + 0x5a);
            r5 = (((s32)t5 < (s32)0) ? 0 : t5);
            r7 = 0x3e7;
            r2 = r4;
            if ((s32)t5 >= (s32)0) {
                r5 = (((s32)r5 >= (s32)0x3e8) ? r7 : r5);
            }
            *G<u16>(fr + 0) = r5;
            t7 = (u32)sub_1E7FCC(*G<u32>(r10), 0x2a, r2, fr + 0);
            t8 = (u32)(s32)*G<s16>(fr + 0x60);
            r0 = t7;
            r3 = 0;
            r1 = 0;
            r2 = r4;
            r14 = 0;
            r6 = (((s32)t8 < (s32)0) ? 0 : t8);
            if ((s32)t8 >= (s32)0) {
                r6 = (((s32)r6 >= (s32)0x3e8) ? r7 : r6);
            }
            *G<u16>(fr + 0) = r6;
            t10 = (u32)sub_1E7FCC(*G<u32>(r10), 0x2b, r2, fr + 0);
            r0 = t10;
            r3 = 0;
            r1 = 0;
            r2 = 0;
            r14 = 0;
        }
    }
    return r0;
}

// 0x276a1c: machine-generated draft
GFUNC(0x276a1c, u32, sub_276A1C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{};
    const Frame fr(8);   // 8 bytes of locals
    t1 = (u32)HAND(Object_Lookup(r0, 0xd));
    r1 = 0;
    r0 = (((u32)(u16)t1 >= 0x9e) ? 0 : t1);
    r2 = (u32)(u16)t1;
    r3 = 0;
    r14 = 0;
    if ((u32)(u16)t1 < 0x9e) {
        HAND(Table_ReadBytes(*G<u32>(0x2ef478), 0x14, r2, fr + 0));
        r0 = *G<u8>(fr + 0);
        r3 = 0;
        r1 = 0;
        r2 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x276a58: machine-generated draft
// not decompiled yet: sub_1B5BA0
GFUNC(0x276a58, u32, sub_276A58, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{};
    bool cnd_276a58{};
    t1 = (u32)HAND(Object_Lookup(r0, 9));
    cnd_276a58 = (s32)(t1 - r1) < (s32)0;
    r5 = r1;
    r4 = r0;
    r2 = (((s32)(t1 - r1) < (s32)0) ? 0 : (t1 - r1));
    r3 = 0;
    r14 = 0;
    r1 = 0;
    r0 = t1;
    if (!(cnd_276a58)) {
        r0 = 0xf423f;
        r2 = (((s32)0xf423f < (s32)r2) ? 0xf423f : r2);
    }
    return sub_1B5BA0(r4, 9, r2);
}

// 0x276d6c: machine-generated draft
// not decompiled yet: sub_1768D4
GFUNC(0x276d6c, u32, sub_276D6C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    return sub_1768D4(*G<u32>(0x2efa8c), 0, 0, 0, f0, f1);
}

// 0x276d7c: machine-generated draft
GFUNC(0x276d7c, u32, sub_276D7C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 4) = (*G<u32>(r0 + 4) & 0xfffffff6) | 6;
    return r0;
}

// 0x27736c: machine-generated draft
// not decompiled yet: sub_1B5BA0, sub_1CE8C4, sub_1F82C4, sub_1F82F8, sub_208E08, sub_208E4C, sub_208E7C, sub_208EAC, sub_20BF18, sub_20C08C, sub_275ECC
GFUNC(0x27736c, u32, sub_27736C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t16{}, t18{}, t19{}, t2{}, t20{}, t21{}, t23{}, t26{}, t28{}, t29{}, t3{}, t30{}, t4{}, t6{}, t7{}, t9{};
    bool cnd_277410{};
    const Frame fr(56);   // 56 bytes of locals
    t1 = *G<u8>(r0 + 0x148);
    t2 = (((t1 & 1) == 0) ? 0 : (((t1 & 1) != 0) ? (t1 & 2) : t1));
    r5 = r0;
    r0 = t2;
    if (!(((t1 & 1) == 0) || (t2 == 0))) {
        t3 = (u32)sub_20C08C(fr + 0);
        t4 = (u32)sub_208E08(fr + 0, r5 + 0x108, 3, 0, f0, f1);
        r0 = t4;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t4 == 0) goto L_2774a8;
        t6 = (u32)sub_208E7C(fr + 0, *G<u32>(r5 + 0x78), 0, 0, f0, f1, 0, 0, f2, f3);
        t7 = *G<u32>(r5 + 0x98);
        t9 = (u32)sub_208EAC(fr + 0, t7, *G<u32>(r5 + 0x9c));
        r1 = 0;
        r2 = 0;
        r0 = t9;
        r3 = 0;
        r14 = 0;
        r4 = 0;
    L_2773d4:
        t10 = *G<u32>((r5 + (r4 << 2)) + 0x88);
        r0 = r5 + (r4 << 2);
        r1 = t10;
        if (t10 != 0) {
            t11 = *G<u32>(r0 + 0x90);
            t13 = (u32)sub_208E7C(fr + 0, *G<u32>(r0 + 0x80), 0, 0, f0, f1, 0, 0, f2, f3);
            t14 = *G<u32>((r5 + ((u32)(u16)t11 << 2)) + 0xa0);
            t16 = (u32)sub_208EAC(fr + 0, t14, *G<u32>((r5 + ((u32)(u16)t11 << 2)) + 0xd0));
            r1 = 0;
            r2 = 0;
            r6 = (u32)(u16)t11;
            r0 = t16;
            r3 = 0;
            r14 = 0;
        }
        cnd_277410 = (s32)(r4 + 1) < (s32)2;
        r4 = r4 + 1;
        if (cnd_277410) goto L_2773d4;
        *G<u32>(r5 + 4) = *G<u32>(r5 + 4) & 0xfffffffe;
        t18 = (u32)sub_208E7C(fr + 0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
        t19 = (u32)sub_1CE8C4(fr + 0, r5, 0x98, 1);
        t20 = (u32)sub_1F82F8(fr + 0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t21 = (u32)sub_208E4C(fr + 0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t23 = (u32)sub_1F82C4();
        t26 = (u32)sub_1B5BA0(*G<u32>(0x2ef478), 0x32, 1);
        t28 = (u32)sub_275ECC(*G<u32>(0x2ef478));
        t29 = (u32)sub_20BF18(fr + 0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        r0 = 1;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        r4 = 0x2ef478;
    }
    return r0;
L_2774a8:
    t30 = (u32)sub_20BF18(fr + 0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return 0;
}

// 0x2774c4: machine-generated draft
// not decompiled yet: sub_1768D4
GFUNC(0x2774c4, u32, sub_2774C4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r14{};
    u32 t2{};
    bool cnd_2774f8{};
    t2 = (u32)sub_1768D4(*G<u32>(0x2efa8c), 0, 0, 0, f0, f1);
    *G<u8>(r0 + 0x148) = *G<u8>(r0 + 0x148) & 0xfffffffc;
    *G<u32>(r0 + 0x98) = 0;
    *G<u32>(r0 + 0x9c) = 0;
    r4 = r0 + 0x98;
    r1 = 0;
    r2 = 0xc;
    r3 = 0;
    r14 = 0;
    r0 = 0;
L_2774f8:
    *G<u32>((r4 + (r1 << 2)) + 8) = r0;
    *G<u32>((r4 + (r1 << 2)) + 0x38) = r0;
    cnd_2774f8 = r2 != 1;
    r3 = r4 + (r1 << 2);
    r2 = r2 - 1;
    r1 = r1 + 1;
    if (cnd_2774f8) goto L_2774f8;
    *G<u32>(r4 + 0x68) = r0;
    *G<u32>(r4 + 0x6c) = r0;
    return r0;
}

// 0x277588: machine-generated draft
// not decompiled yet: sub_1CDB6C, sub_277588
GFUNC(0x277588, u32, sub_277588, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_2775d0{}, cnd_277614{}, cnd_277660{}, cnd_277694{};
    t1 = (u32)(s32)*G<s16>(r2 + 4);
    t2 = (u32)(s32)*G<s16>(r2 + 6);
    t3 = *G<u16>(r0 + 4);
    t4 = *G<u16>(r0 + 6);
    if ((s32)(u32)(s32)(s16)(t1 - t3) >= (s32)0) { t5 = (u32)(s32)*G<s16>(r0); }
    t6 = (((s32)(u32)(s32)(s16)(t1 - t3) >= (s32)0) ? ((s32)(((s32)(u32)(s32)(s16)(t1 - t3) >= (s32)0) ? t5 : t2) <= (s32)(u32)(s32)(s16)(t1 - t3)) : ((s32)(u32)(s32)(s16)(t1 - t3) <= (s32)0));
    r5 = r0;
    r7 = r1;
    r6 = r2;
    r3 = t4;
    r0 = (u32)(s32)(s16)(t1 - t3);
    r1 = (u32)(s32)(s16)(t2 - t4);
    r2 = (((s32)(u32)(s32)(s16)(t1 - t3) >= (s32)0) ? t5 : t2);
    if (t6 == 0) {
        if ((s32)r1 >= (s32)0) { t7 = (u32)(s32)*G<s16>(r5 + 2); }
        cnd_2775d0 = (((s32)r1 >= (s32)0) ? ((s32)(((s32)r1 >= (s32)0) ? t7 : r3) <= (s32)r1) : ((s32)r1 <= (s32)0));
        r3 = (((s32)r1 >= (s32)0) ? t7 : r3);
        if (!(cnd_2775d0)) {
            t8 = *G<u32>(r5 + 8);
            t9 = *G<u8>(r0 + ((r2 * r1) + t8));
            r3 = t8;
            r1 = (r2 * r1) + t8;
            r0 = t9;
            if (t9 != 0xff) goto L_2776c8;
        }
    }
    t10 = *G<u32>(r6 + 0x2c);
    t11 = *G<u8>(t10);
    if (t11 == 0x70) { t12 = *G<u8>(t10 + 1); }
    r0 = t10;
    r1 = ((t11 == 0x70) ? t12 : t11);
    if (!((t11 != 0x70) || (((t11 == 0x70) ? t12 : t11) != 0x61))) {
        t13 = *G<u8>(r0 + 2);
        if (t13 == 0x74) { t14 = *G<u8>(r0 + 3); }
        cnd_277614 = (t13 == 0x74) && (((t13 == 0x74) ? t14 : r0) == 0x68);
        r1 = t13;
        r0 = ((t13 == 0x74) ? t14 : r0);
        if (cnd_277614) goto L_2776c8;
    }
    t15 = (u32)(s32)*G<s16>(r6 + 4);
    t16 = (u32)(s32)*G<s16>(r6 + 6);
    t17 = *G<u16>(r5 + 4);
    t18 = *G<u16>(r5 + 6);
    if ((s32)(u32)(s32)(s16)(t15 - t17) >= (s32)0) { t19 = (u32)(s32)*G<s16>(r5); }
    t20 = (((s32)(u32)(s32)(s16)(t15 - t17) >= (s32)0) ? ((s32)(((s32)(u32)(s32)(s16)(t15 - t17) >= (s32)0) ? t19 : t16) <= (s32)(u32)(s32)(s16)(t15 - t17)) : ((s32)(u32)(s32)(s16)(t15 - t17) <= (s32)0));
    r0 = (u32)(s32)(s16)(t15 - t17);
    r1 = (u32)(s32)(s16)(t16 - t18);
    r2 = (((s32)(u32)(s32)(s16)(t15 - t17) >= (s32)0) ? t19 : t16);
    r3 = t18;
    if (t20 == 0) {
        if ((s32)r1 >= (s32)0) { t21 = (u32)(s32)*G<s16>(r5 + 2); }
        cnd_277660 = (((s32)r1 >= (s32)0) ? ((s32)(((s32)r1 >= (s32)0) ? t21 : r3) <= (s32)r1) : ((s32)r1 <= (s32)0));
        r3 = (((s32)r1 >= (s32)0) ? t21 : r3);
        if (!(cnd_277660)) {
            t22 = *G<u32>(r5 + 8);
            *G<u8>(r0 + ((r2 * r1) + t22)) = r7;
            r12 = t22;
            r1 = (r2 * r1) + t22;
        }
    }
    t23 = *G<u32>(r6 + 0x48);
    r4 = 0;
    r0 = t23;
    if (t23 > 0) {
    L_277694:
        t24 = (u32)sub_1CDB6C(r6, r4);
        t25 = (u32)sub_277588(r5, r7, t24);
        t26 = *G<u32>(r6 + 0x48);
        cnd_277694 = t26 > (r4 + 1);
        r1 = 0;
        r0 = t26;
        r14 = 0;
        r2 = 0;
        r3 = 0;
        r4 = r4 + 1;
        if (cnd_277694) goto L_277694;
    }
L_2776c8:
    return r0;
}

// 0x277a30: machine-generated draft
// not decompiled yet: sub_1ED434
GFUNC(0x277a30, u32, sub_277A30, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    float f16{};
    u32 t2{}, t3{}, t4{}, t5{};
    t2 = *G<u32>(*G<u32>(0x2ef784));
    t3 = (u32)sub_1ED434(t2, 0);
    r0 = t3;
    r1 = 0;
    f16 = 1.0f;
    r4 = t2;
    r14 = 0;
    if (t3 == 0) {
        t4 = (u32)HAND(Channel_Set2(r4, 2, 1, 0, f16));
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r0 = t4;
        r14 = 0;
    }
    t5 = (u32)sub_1ED434(r4, 1);
    r1 = 0;
    r0 = t5;
    r14 = 0;
    if (t5 == 0) {
        return HAND(Channel_Set2(r4, 0, 1, 1, f16));
    }
    return r0;
}

// 0x27865c: machine-generated draft
// not decompiled yet: sub_16763C
GFUNC(0x27865c, u32, sub_27865C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t4{}, t5{};
    bool cnd_278674{};
    t1 = *G<u32>(r0 + 8);
    r5 = r0;
    r4 = 0;
    r0 = t1;
    if ((s32)t1 > (s32)0) {
    L_278674:
        t4 = (u32)sub_16763C(*G<u32>(*G<u32>(r5 + 4) + (r4 << 2)));
        t5 = *G<u32>(r5 + 8);
        cnd_278674 = (s32)t5 > (s32)(r4 + 1);
        r0 = t5;
        r14 = 0;
        r4 = r4 + 1;
        if (cnd_278674) goto L_278674;
    }
    return r0;
}

// 0x278694: machine-generated draft
// not decompiled yet: sub_17258C, sub_186AD4, sub_195CAC
GFUNC(0x278694, u32, sub_278694, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t2{}, t4{};
    t2 = (u32)sub_195CAC(*G<u32>(r0 + 0x20), 0, r2, r3, 0.0f, f1, 0, 0, f2, f3);
    t4 = (u32)sub_17258C(*G<u32>(r0 + 0x14), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_186AD4(*G<u32>(0x2ef708), 1);
}

// 0x2786c4: machine-generated draft
// not decompiled yet: sub_173184, sub_1ED66C
GFUNC(0x2786c4, u32, sub_2786C4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t10{}, t11{}, t13{}, t3{}, t4{}, t9{};
    bool cnd_27873c{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u32>(r0 + 8);
    r6 = r0;
    r4 = 0;
    r7 = (((s32)t1 > (s32)0) ? 0x2ef478 : r7);
    r0 = t1;
    if ((s32)t1 > (s32)0) {
    L_2786e4:
        t3 = *G<u32>(*G<u32>(r6) + ((r4 + (r4 << 1)) << 6));
        t4 = *G<u32>(t3 + 0x10);
        *G<u32>(fr + 0) = *G<u32>(t4 + 0x14);
        *G<u32>(fr + 4) = *G<u32>(t4 + 0x18);
        *G<u32>(fr + 8) = *G<u32>(t4 + 0x1c);
        HAND(Table_WriteWords(*G<u32>(r7), 0x34, r4, fr + 0));
        t9 = *G<u32>(t3 + 0x10);
        t10 = *G<u32>(t9 + 0x10);
        r0 = t10;
        r1 = 0;
        r3 = 0;
        r5 = t9;
        r2 = 0;
        r14 = 0;
        if ((t10 & 8) != 0) {
            t11 = (u32)sub_1ED66C(r5 + 0x30, r5 + 0x20);
            r1 = 0;
            r0 = t11;
            r2 = 0;
            r14 = 0;
        }
        HAND(Table_WriteWords(*G<u32>(r7), 0x35, r4, r5 + 0x34));
        t13 = *G<u32>(r6 + 8);
        cnd_27873c = (s32)t13 > (s32)(r4 + 1);
        r0 = t13;
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r14 = 0;
        r4 = r4 + 1;
        if (cnd_27873c) goto L_2786e4;
    }
    return sub_173184(*G<u32>(r6 + 0x14), 0, r2, r3, f0);
}

// 0x278864: machine-generated draft
GFUNC(0x278864, u32, sub_278864, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r12{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    bool cnd_2788ac{}, cnd_278910{};
    t1 = *G<u32>(r0 + 8);
    t2 = *G<u32>(r0);
    r4 = 4;
    r12 = t1;
    r0 = t2;
    r2 = (((s32)t1 <= (s32)0) ? 0 : r2);
    if ((s32)t1 > (s32)0) {
        r2 = r12 & 1;
        r3 = 0;
        if ((s32)(r12 & 1) > (s32)0) {
        L_278890:
            t3 = *G<u8>(r0 + (r4 + ((r3 + (r3 << 1)) << 6)));
            r5 = t3;
            if (t3 == r1) {
                r1 = r3 + (r3 << 1);
                goto L_2788dc;
            }
            cnd_2788ac = (s32)r2 > (s32)(r3 + 1);
            r3 = r3 + 1;
            if (cnd_2788ac) goto L_278890;
        }
    }
    r5 = (((s32)r2 < (s32)r12) ? 0xc4 : r5);
    if ((s32)r2 >= (s32)r12) goto L_2788e0;
L_2788c4:
    t4 = *G<u8>(r0 + (r4 + ((r2 + (r2 << 1)) << 6)));
    r3 = r2 + (r2 << 1);
    r6 = t4;
    if (t4 != r1) goto L_2788e8;
    r1 = r2 + (r2 << 1);
L_2788dc:
    r0 = r0 + (r1 << 6);
L_2788e0:
    return r0;
L_2788e8:
    t5 = *G<u8>(r0 + (r5 + (r3 << 6)));
    r3 = t5;
    if (t5 == r1) {
        return r0 + (0xc0 + ((r2 + (r2 << 1)) << 6));
    }
    cnd_278910 = (s32)r12 > (s32)(r2 + 2);
    r2 = r2 + 2;
    if (cnd_278910) goto L_2788c4;
    return r0;
}

// 0x278924: machine-generated draft
// not decompiled yet: sub_1E2430
GFUNC(0x278924, u32, sub_278924, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t4{}, t5{};
    bool cnd_27893c{};
    t1 = *G<u32>(r0 + 8);
    r5 = r0;
    r4 = 0;
    r0 = t1;
    if ((s32)t1 > (s32)0) {
    L_27893c:
        t4 = (u32)sub_1E2430(*G<u32>(*G<u32>(r5) + ((r4 + (r4 << 1)) << 6)), 1);
        t5 = *G<u32>(r5 + 8);
        cnd_27893c = (s32)t5 > (s32)(r4 + 1);
        r0 = t5;
        r1 = 0;
        r14 = 0;
        r4 = r4 + 1;
        if (cnd_27893c) goto L_27893c;
    }
    return r0;
}

// 0x278e78: machine-generated draft
// not decompiled yet: sub_166C2C, sub_175004, sub_18C2E4, sub_18C778, sub_196E88, sub_278964, sub_2941DC
GFUNC(0x278e78, u32, sub_278E78, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r6{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t2{}, t20{}, t22{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    *G<u32>(r0) = 0;
    *G<u32>(r0 + 0xc) = 0;
    *G<u8>(r0 + 0x28) = 1;
    *G<u8>(r0 + 0x29) = 1;
    *G<u8>(r0 + 0x2a) = 1;
    *G<u8>(r0 + 0x2b) = 0;
    *G<u8>(r0 + 0x2c) = 0;
    *G<u8>(r0 + 0x2d) = 1;
    *G<u32>(r0 + 0x3c) = 0xffffffff;
    *G<float>(r0 + 0x40) = 0.0f;
    *G<u32>(r0 + 8) = 0;
    t1 = (u32)HAND(Game_Alloc(0x608));
    r4 = r0;
    r6 = 0;
    r1 = 0;
    f0 = 0.0f;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 != 0) {
        *G<u32>(r0) = 0xc0;
        *G<u32>(r0 + 4) = 8;
        t2 = (u32)HAND(VecCtor(r0 + 8, 0x168194, 0xc0, 8));
        r0 = t2;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r4) = r0;
    t3 = (u32)HAND(Game_Alloc(0x20));
    *G<u32>(r4 + 4) = t3;
    t4 = (u32)HAND(Game_Alloc_B(0x14));
    if (t4 != 0) { t5 = (u32)sub_166C2C(t4); }
    *G<u32>(r4 + 0xc) = ((t4 != 0) ? t5 : t4);
    t6 = (u32)HAND(Game_Alloc_B(0x84));
    if (t6 != 0) { t7 = (u32)sub_18C778(t6); }
    *G<u32>(r4 + 0x10) = ((t6 != 0) ? t7 : t6);
    t8 = (u32)HAND(Game_Alloc_B(0xdc0));
    if (t8 != 0) { t9 = (u32)sub_175004(t8); }
    *G<u32>(r4 + 0x14) = ((t8 != 0) ? t9 : t8);
    t10 = (u32)HAND(Game_Alloc_B(0x4f38));
    if (t10 != 0) { t11 = (u32)sub_2941DC(t10, 0, 0, 0, f0, f1, 0, 0, f2, f3); }
    *G<u32>(r4 + 0x1c) = ((t10 != 0) ? t11 : t10);
    t12 = (u32)HAND(Game_Alloc_B(0x24));
    if (t12 != 0) { t13 = (u32)HAND(SmallList_Init(t12)); }
    *G<u32>(r4 + 0x18) = ((t12 != 0) ? t13 : t12);
    t14 = (u32)HAND(Game_Alloc_B(0xe8));
    if (t14 != 0) { t15 = (u32)sub_18C2E4(t14, 0, 0, 0, f0, f1, 0, 0, f2, f3); }
    *G<u32>(r4 + 0x24) = ((t14 != 0) ? t15 : t14);
    t16 = (u32)HAND(Game_Alloc_B(0x444));
    r1 = 0;
    r0 = t16;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t16 != 0) {
        t17 = *G<u32>(r4 + 0x10);
        t18 = *G<u32>(0x2ecb04);
        t20 = (u32)sub_196E88(r0, *G<u32>(0x2ef720), t17, t18, 0.0f, f1, 0, 0, f2, f3);
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r0 = t20;
        r14 = 0;
    }
    *G<u32>(r4 + 0x20) = r0;
    *G<u32>(*G<u32>(r4) + 0xbc) = r0;
    t22 = (u32)sub_278964(r4, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(r4 + 0x44) = r6;
    *G<float>(r4 + 0x48) = 0.20000000298023224f;
    return r4;
}

// 0x279028: machine-generated draft
// not decompiled yet: sub_166C44, sub_16764C, sub_16D088, sub_16D1B8, sub_16FC58, sub_173184, sub_175074, sub_18C20C, sub_18C2F8, sub_19546C, sub_196FF0, sub_1E1674, sub_1ED66C, sub_20C2A4, sub_292B60, sub_29428C
GFUNC(0x279028, u32, sub_279028, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t13{}, t15{}, t17{}, t20{}, t21{}, t23{}, t24{}, t26{}, t27{}, t29{}, t3{}, t31{}, t33{}, t35{}, t37{}, t38{}, t4{}, t41{}, t42{}, t44{}, t45{}, t47{}, t49{}, t50{}, t51{}, t52{}, t53{}, t56{}, t57{}, t58{}, t59{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{}, t70{}, t71{}, t9{};
    float t72{}, t73{}, t74{}, t75{};
    bool cnd_2790a0{}, cnd_2791a0{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u32>(r0 + 8);
    r4 = r0;
    r7 = 0x2ef478;
    r5 = 0;
    r0 = t1;
    if ((s32)t1 > (s32)0) {
    L_279048:
        t3 = *G<u32>(*G<u32>(r4) + ((r5 + (r5 << 1)) << 6));
        t4 = *G<u32>(t3 + 0x10);
        *G<u32>(fr + 0) = *G<u32>(t4 + 0x14);
        *G<u32>(fr + 4) = *G<u32>(t4 + 0x18);
        *G<u32>(fr + 8) = *G<u32>(t4 + 0x1c);
        HAND(Table_WriteWords(*G<u32>(r7), 0x34, r5, fr + 0));
        t9 = *G<u32>(t3 + 0x10);
        t10 = *G<u32>(t9 + 0x10);
        r0 = t10;
        r1 = 0;
        r3 = 0;
        r6 = t9;
        r2 = 0;
        r14 = 0;
        if ((t10 & 8) != 0) {
            t11 = (u32)sub_1ED66C(r6 + 0x30, r6 + 0x20);
            r1 = 0;
            r0 = t11;
            r2 = 0;
            r14 = 0;
        }
        HAND(Table_WriteWords(*G<u32>(r7), 0x35, r5, r6 + 0x34));
        t13 = *G<u32>(r4 + 8);
        cnd_2790a0 = (s32)t13 > (s32)(r5 + 1);
        r0 = t13;
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r14 = 0;
        r5 = r5 + 1;
        if (cnd_2790a0) goto L_279048;
    }
    t15 = (u32)sub_173184(*G<u32>(r4 + 0x14), 0, r2, r3, f0);
    t17 = (u32)HAND(Party_Member(*G<u32>(0x2efa10), 0));
    if (*G<u8>(t17 + 0x6ec) != 0) { *G<u8>(t17 + 0x6ec) = 0; }
    t20 = (u32)HAND(App_Field2d(*G<u32>(r7) + 0x3fc));
    r0 = t20;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = 0;
    if (t20 != 0xd) {
        t21 = *G<u32>(r4 + 0x3c);
        r0 = 0;
        if (t21 == 3) {
            t23 = *G<u8>(*G<u32>(0x2ecb04) + 0xb15c);
            t24 = *G<u32>(0x2ec8d0);
            t26 = *G<u32>(*G<u32>(t24 + 0x3d8));
            if (t26 > t23) { *G<u32>(t24 + 0x3e0) = t23; }
            if (t26 > t23) { *G<u8>(t24 + 0x3e8) = ((t26 > t23) ? 1 : t26); }
            t27 = (u32)HAND(Cursor_ElementAddr(t24 + 0x3d4, ((t26 <= t23) ? 0xffffffff : t23)));
            *G<u32>(t24 + 0x3e4) = t27;
            r0 = *G<u8>(t27 + 7);
            r1 = 0;
            r5 = t24 + 0x3d4;
            r2 = 0;
            r14 = 0;
        }
        t29 = (u32)sub_1E1674(r0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, f3);
        r0 = t29;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t31 = (u32)sub_19546C(*G<u32>(r4 + 0x20), 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
    t33 = (u32)sub_18C20C(*G<u32>(r4 + 0x24), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t35 = (u32)sub_16FC58(*G<u32>(r4 + 0x14), 0, 0, 0, 0.0f);
    t37 = (u32)sub_292B60(*G<u32>(r4 + 0x1c));
    t38 = *G<u32>(r4 + 8);
    r0 = t38;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = 0;
    if ((s32)t38 > (s32)0) {
    L_2791a0:
        t41 = (u32)sub_16764C(*G<u32>(*G<u32>(r4 + 4) + (r5 << 2)), 0, r2, r3, f0, f1, 0, 0, f2, f3);
        t42 = *G<u32>(r4 + 8);
        cnd_2791a0 = (s32)t42 > (s32)(r5 + 1);
        r0 = t42;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = r5 + 1;
        if (cnd_2791a0) goto L_2791a0;
    }
    *G<u32>(*G<u32>(0x2ef708) + 0x18) = r6;
    t44 = (u32)sub_16D088();
    t45 = (u32)sub_16D1B8();
    t47 = (u32)sub_20C2A4(*G<u32>(r4), 0x168234, 0, 0, f0, f1);
    t49 = (u32)HAND(Game_Free_B(*G<u32>(r4 + 4)));
    t50 = *G<u32>(r4 + 0xc);
    r0 = t50;
    r1 = 0;
    r14 = 0;
    r2 = 0;
    r3 = 0;
    if (t50 != 0) {
        t51 = (u32)sub_166C44(r0, 0, 0, r3, f0, f1);
        t52 = (u32)HAND(Game_Free(t51));
        r0 = t52;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t53 = *G<u32>(r4 + 0x10);
    r0 = t53;
    if (t53 != 0) {
        t56 = vcallx(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
        t75 = xr.s3;
        t74 = xr.s2;
        t73 = xr.s1;
        t72 = xr.s0;
        r1 = 0;
        r0 = t56;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t72;
        f1 = t73;
        f2 = t74;
        f3 = t75;
    }
    t57 = *G<u32>(r4 + 0x14);
    r0 = t57;
    if (t57 != 0) {
        t58 = (u32)sub_175074(r0);
        t59 = (u32)HAND(Game_Free(t58));
        r0 = t59;
        r14 = 0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
    }
    t60 = *G<u32>(r4 + 0x1c);
    r0 = t60;
    if (t60 != 0) {
        t61 = (u32)sub_29428C(r0, 0, r2, r3, f0, f1);
        t62 = (u32)HAND(Game_Free(t61));
        r0 = t62;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t63 = *G<u32>(r4 + 0x18);
    r0 = t63;
    if (t63 != 0) {
        t64 = (u32)HAND(SmallList_Destroy(r0));
        t65 = (u32)HAND(Game_Free(t64));
        r0 = t65;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t66 = *G<u32>(r4 + 0x24);
    r0 = t66;
    if (t66 != 0) {
        t67 = (u32)sub_18C2F8(r0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
        t68 = (u32)HAND(Game_Free(t67));
        r0 = t68;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t69 = *G<u32>(r4 + 0x20);
    r0 = t69;
    if (t69 != 0) {
        t70 = (u32)sub_196FF0(r0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        t71 = (u32)HAND(Game_Free(t70));
        r0 = t71;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r4;
}

// 0x2792d4: machine-generated draft
// not decompiled yet: sub_1FCA5C
GFUNC(0x2792d4, u32, sub_2792D4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_1FCA5C(r0, r1, r0);
    return sub_1FCA5C(r0 + 0xc, r1, r0 + 0xc);
}

// 0x2792fc: machine-generated draft
// not decompiled yet: sub_1D25EC, sub_1EB470, sub_202490, sub_20344C, sub_20A618, sub_2AD178
GFUNC(0x2792fc, u32, sub_2792FC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t10{}, t11{}, t15{}, t16{}, t18{}, t19{}, t2{}, t3{};
    float t17{};
    const Frame fr(152);   // 152 bytes of locals
    t1 = (u32)sub_202490();
    t2 = (u32)sub_20A618(r0, t1);
    t3 = (u32)sub_1EB470(r0, r0, r1 + 4);
    *G<u32>(fr + 0x48) = *G<u32>(r1 + 0x1c);
    *G<u32>(fr + 0x4c) = *G<u32>(r1 + 0x20);
    *G<u32>(fr + 0x50) = *G<u32>(r1 + 0x24);
    *G<u32>(fr + 8) = *G<u32>(r1 + 0x10);
    *G<u32>(fr + 0xc) = *G<u32>(r1 + 0x14);
    *G<u32>(fr + 0x10) = *G<u32>(r1 + 0x18);
    t10 = (u32)sub_1D25EC(fr + 0x18, 0x2fe9c4, fr + 8, fr + 0x48);
    t11 = (u32)sub_20344C(r0, r0, fr + 0x18);
    *G<u32>(fr + 8) = *G<u32>(r1 + 0x10);
    *G<u32>(fr + 0xc) = *G<u32>(r1 + 0x14);
    *G<u32>(fr + 0x10) = *G<u32>(r1 + 0x18);
    t15 = (u32)sub_1D25EC(fr + 0x58, fr + 8, 0x2fe9c4, fr + 0x48);
    t16 = (u32)sub_2AD178(fr + 0x58, fr + 0x48);
    t17 = *G<float>(fr + 0x4c);
    if ((s32)f2u(fabsf(t17)) > (s32)0x38d1b717) { *G<float>(fr + 0x4c) = (((s32)f2u(fabsf(t17)) > (s32)0x38d1b717) ? 0.0f : fabsf(t17)); }
    t18 = (u32)sub_1D25EC(fr + 0x18, 0x2fe9b8, fr + 0x48, 0x2fe9c4);
    t19 = (u32)sub_20344C(r0, r0, fr + 0x18);
    return t19;
}

// 0x279410: machine-generated draft
// not decompiled yet: sub_2054A8, sub_209394
GFUNC(0x279410, u32, sub_279410, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t2{}, t3{}, t6{}, t7{};
    bool cnd_279430{}, cnd_279450{};
    t1 = *G<u32>(r0);
    t2 = *G<u32>(t1 + 0x40);
    r5 = r0;
    r6 = 0;
    r7 = t2;
    r0 = t1;
    if ((s32)t2 > (s32)0) {
    L_27942c:
        r4 = 0;
    L_279430:
        t3 = (u32)(s32)*G<s8>(r5 + 0x10);
        t6 = (u32)sub_209394(*G<u32>(*G<u32>((r5 + (r4 << 2)) + 8) + (r6 << 4)), t3);
        cnd_279430 = (s32)(r4 + 1) < (s32)2;
        r1 = 0;
        r0 = t6;
        r14 = 0;
        r4 = r4 + 1;
        if (cnd_279430) goto L_279430;
        cnd_279450 = (s32)(r6 + 1) < (s32)r7;
        r6 = r6 + 1;
        if (cnd_279450) goto L_27942c;
    }
    t7 = (u32)(s32)*G<s8>(r5 + 0x10);
    return sub_2054A8(*G<u32>(r5 + 4), t7);
}

// 0x2797ec: machine-generated draft
// not decompiled yet: sub_23A600
GFUNC(0x2797ec, u32, sub_2797EC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = (u32)sub_23A600(fr + 0);
    t2 = (u32)(s32)*G<s8>(fr + 0);
    *G<u32>(r0) = t2;
    t3 = (u32)(s32)*G<s8>(fr + 1);
    *G<u32>(r1) = t3;
    return t3;
}

// 0x27a230: machine-generated draft
// not decompiled yet: sub_113674, sub_164918, sub_1E2B40, sub_1E71B0, sub_1ED190, sub_1ED230, sub_20A514
GFUNC(0x27a230, u32, sub_27A230, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t10{}, t11{}, t12{}, t15{}, t2{}, t20{}, t22{}, t24{}, t26{}, t27{}, t28{}, t29{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t39{}, t4{}, t44{}, t45{}, t46{}, t47{}, t49{}, t6{}, t9{};
    t2 = (u32)HAND(Party_Member(*G<u32>(0x2efa10), 0));
    HAND(Ptr_Destroy(t2));
    *G<u32>(r0 + 0x6178) = 0;
    *G<u32>(r0 + 0x617c) = 0;
    t4 = (u32)sub_1E2B40(0, 0, 0, 0, 0.7853981852531433f);
    t6 = (u32)sub_20A514(*G<u32>(0x2efa10), 0);
    t9 = (u32)sub_113674(t6, 0, 0, 0, *G<float>(r0 + 0x6188), 1.0f);
    t10 = (u32)(s32)*G<s8>(0x618c + r0);
    t11 = *G<u16>(t6);
    t12 = ((t10 != 0) ? (((t10 == 0) ? (t11 | 4) : t11) & 0xfffffffb) : ((t10 == 0) ? (t11 | 4) : t11));
    *G<u16>(t6) = t12;
    *G<u32>(t6 + 4) = *G<u32>(r0 + 0x6180);
    *G<u16>(t6) = (u32)(u16)t12 | 1;
    t15 = (u32)sub_20A514(*G<u32>(0x2efa10), 1);
    *G<u32>(t15 + 4) = *G<u32>(r0 + 0x6184);
    *G<u16>(t15) = *G<u16>(t15) | 1;
    t20 = (u32)sub_1ED230(*G<u32>(0x2ed2a0), 0, 0, 0, 0.0f, 1.0f, 0, 0, 0.0f, 0.0f);
    t22 = (u32)sub_164918(*G<u32>(0x2ec890), 0, 0, 0, 0.0f);
    t24 = (u32)sub_1ED190(*G<u32>(0x2efa58), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t26 = (u32)HAND(NodeOwner_SetVisible(*G<u32>(r0 + 0x6174), 0));
    t27 = *G<u32>(r0 + 0x6140);
    r4 = t27;
    r1 = 0;
    r9 = 0x2efa10;
    r2 = 0;
    r14 = 0;
    r3 = 0;
    r8 = 0x2efa58;
    r7 = 0;
    r5 = r0 + 0x6000;
    r6 = t6;
    r0 = t26;
    if (t27 == 0) goto L_27a378;
L_27a318:
    t28 = *G<u32>(r4);
    t29 = *G<u32>(t28 + 4);
    t30 = *G<u32>(t28 + 8);
    r6 = t28;
    r0 = t29;
    r1 = t30;
    if (t30 != t29) goto L_27a3e8;
    if (r6 != 0) {
        t31 = *G<u32>(r6 + 0xc);
        if (t31 != 0) { t32 = (u32)HAND(Game_Free_B(t31)); }
        t33 = (u32)HAND(Game_Free(r6));
        r0 = t33;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t34 = (u32)HAND(VecDtor(r4 + 0x14, 0x19007c, 0x60, 2));
    t35 = (u32)HAND(SubObj_Dtor(r4 + 4));
    t36 = (u32)HAND(Game_Free(t35 - 4));
    *G<u32>(r5 + 0x140) = r7;
    r1 = 0;
    r3 = 0;
    r2 = 0;
    r0 = t36;
    r14 = 0;
L_27a378:
    t37 = *G<u32>(0x2ec8d0);
    t39 = (u32)sub_1E71B0(t37 + 0x604, *G<u32>(t37 + 0x61c), 0, r3, f0, f1);
    *G<u32>(t37 + 0x61c) = r7;
    HAND(Pack_Release(*G<u32>(0x2ef998), 0x91b0619d));
    HAND(Pack_Release(*G<u32>(0x2ef998), 0x4bdfd901));
    HAND(Pack_Release(*G<u32>(0x2ef998), 0x8f6a296b));
    HAND(Pack_Release(*G<u32>(0x2ef998), 0x2713402f));
    t44 = *G<u8>(0x2ec778);
    t45 = *G<u32>(0x2ef870);
    HAND(App_SetTargetFps(t45, t44));
    *G<u32>(0x2ec77c) = r7;
    return t45;
L_27a3e8:
    t46 = *G<u32>(r6);
    t47 = *G<u32>(r6 + 0xc);
    *G<u32>(r6 + 4) = (((s32)t46 <= (s32)(r0 + 1)) ? 0 : (r0 + 1));
    t49 = (u32)HAND(Game_Free(*G<u32>(t47 + (r0 << 2))));
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r0 = t49;
    r14 = 0;
    goto L_27a318;
}

// 0x27ce64: machine-generated draft
// not decompiled yet: sub_18FA78, sub_18FAD8, sub_1CA3A0, sub_1CFA2C, sub_1E6788, sub_1EAAAC, sub_2054A8
GFUNC(0x27ce64, u32, sub_27CE64, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f2{}, f16{};
    u32 t10{}, t11{}, t13{}, t14{}, t15{}, t16{}, t18{}, t19{}, t20{}, t21{}, t22{}, t23{}, t27{}, t28{}, t29{}, t30{}, t31{}, t32{}, t33{}, t34{}, t36{}, t38{}, t39{}, t4{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t50{}, t51{}, t52{}, t53{}, t6{}, t7{}, t8{}, t9{};
    float t2{}, t5{}, t54{}, t55{};
    bool cnd_27cf18{}, cnd_27d09c{}, cnd_27d0cc{}, cnd_27d0ec{};
    t2 = *G<float>(*G<u32>(0x2ef744));
    HAND(HandlePool_UpdateAll(*G<u32>(0x2ed2a0), t2));
    t4 = *G<u32>(0x6140 + r0);
    r7 = r0;
    f16 = t2;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t4;
    r0 = 0x6140;
    if (t4 != 0) {
        t5 = *G<float>(r4 + 0xd4);
        f0 = t5;
        f1 = 0.0f;
        if (t5 > 0.0f) {
            *G<float>(r4 + 0xd4) = f0 - f16;
            f2 = f16;
            f0 = f0 - f16;
        }
        if (f0 <= f1) {
            t6 = *G<u32>(r4);
            t7 = *G<u32>(t6 + 4);
            t8 = *G<u32>(t6 + 8);
            r1 = t6;
            r0 = t7;
            r2 = t8;
            if (t8 != t7) {
                t9 = *G<u32>(r1 + 0xc);
                t10 = *G<u32>(r1);
                *G<u32>(r1 + 4) = (((s32)t10 <= (s32)(r0 + 1)) ? 0 : (r0 + 1));
                t11 = *G<u32>(t9 + (r0 << 2));
                *G<u32>(r4 + 0xd4) = *G<u32>(t11 + 0x14);
                t13 = *G<u32>(t11);
                r3 = t10;
                r2 = t9 + (r0 << 2);
                r5 = t11;
                r0 = t13;
                if ((t13 + 3) != 0) {
                    if ((r0 + 2) != 0) {
                        t14 = *G<u8>(r4 + 0xd8);
                        cnd_27cf18 = (r0 + 1) == 0;
                        r0 = t14;
                        if (!(cnd_27cf18)) {
                            if (r0 == 0) {
                                t15 = *G<u8>(r4 + 0xd9);
                                t16 = (((t15 & 0xf) != 2) ? (r4 + 0x74) : (((t15 & 0xf) == 2) ? (r4 + 0x14) : (t15 & 0xf)));
                                *G<u8>(t16 + 0x5c) = (*G<u8>(t16 + 0x5c) & 0xfffffffe) | ((t15 & 0x10) >> 4);
                                t18 = *G<u8>(r4 + 0xd9);
                                t19 = (((t18 & 0xf) != 2) ? (r4 + 0x74) : (((t18 & 0xf) == 2) ? (r4 + 0x14) : (t18 & 0xf)));
                                t20 = (u32)sub_18FA78(t19, 0, 0, r3, f0, f1, 0, 0, f2);
                                t21 = (u32)sub_1EAAAC(r4 + 4, 1);
                                *G<u8>(r4 + 0xd8) = 1;
                                r0 = 1;
                                r1 = 0;
                                r2 = 0;
                                r3 = 0;
                                r14 = 0;
                            }
                            t22 = *G<u8>(r4 + 0xd9);
                            t23 = (((t22 & 0xf) != 2) ? (r4 + 0x74) : (((t22 & 0xf) == 2) ? (r4 + 0x14) : (t22 & 0xf)));
                            t27 = vcall(t23, 2, *G<u32>(r5), r5 + 4, 0);
                            t55 = xr.s1;
                            t54 = xr.s0;
                            *G<u8>(t27 + 0x2e) = 0xfe;
                            r0 = t27;
                            r3 = 0;
                            r2 = 0;
                            r1 = 0xfe;
                            r14 = 0;
                            f0 = t54;
                            f1 = t55;
                            goto L_27d06c;
                        }
                        if (r0 == 0) goto L_27d06c;
                        t28 = *G<u8>(r4 + 0xd9);
                        t29 = (((t28 & 0xf) != 2) ? (r4 + 0x74) : (((t28 & 0xf) == 2) ? (r4 + 0x14) : r0));
                        t30 = (u32)sub_1E6788(t29, 0, r2, r3, f0, f1);
                        t31 = (u32)sub_1EAAAC(r4 + 4, 0);
                        *G<u8>(r4 + 0xd8) = 0;
                        r1 = 0;
                        r0 = t31;
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                        goto L_27d06c;
                    }
                    t32 = *G<u8>(r4 + 0xd9);
                    t33 = *G<u32>(r5 + 4);
                    *G<u8>(r4 + 0xd9) = (t32 & 0xfffffff0) | (t33 & 0xf);
                    t34 = (((((t32 & 0xfffffff0) | (t33 & 0xf)) & 0xf) != 2) ? (r4 + 0x74) : (((t32 & 0xfffffff0) | (t33 & 0xf)) & 0xf));
                    t36 = (u32)sub_2054A8(*G<u32>((((((t32 & 0xfffffff0) | (t33 & 0xf)) & 0xf) == 2) ? (r4 + 0x14) : t34) + 0x44), 1);
                    t38 = *G<u8>(r4 + 0xd9);
                    t39 = (((t38 & 0xf) != 2) ? (r4 + 0x14) : (((t38 & 0xf) == 2) ? (r4 + 0x74) : (t38 & 0xf)));
                    t41 = (u32)sub_2054A8(*G<u32>(t39 + 0x44), 0);
                    t42 = xr.r1;
                    r0 = t41;
                    r1 = t42;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                } else {
                    t43 = *G<u32>(r5 + 4);
                    t44 = *G<u8>(r4 + 0xd9);
                    t45 = ((t43 == 0) ? (((t43 != 0) ? (t44 | 0x10) : t44) & 0xffffffef) : ((t43 != 0) ? (t44 | 0x10) : t44));
                    *G<u8>(r4 + 0xd9) = t45;
                    r0 = t45;
                }
            L_27d06c:
                t46 = (u32)HAND(Game_Free(r5));
                r0 = t46;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
        }
        t47 = *G<u8>(r4 + 0xd8);
        r0 = t47;
        if (t47 != 0) {
            t48 = *G<u8>(r4 + 0xd9);
            t49 = (((t48 & 0xf) != 2) ? (r4 + 0x74) : (((t48 & 0xf) == 2) ? (r4 + 0x14) : (t48 & 0xf)));
            t50 = (u32)sub_18FAD8(t49, 0, r2, r3, f0, f1);
            r0 = t50;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    r4 = 0;
L_27d09c:
    t51 = (u32)sub_1CFA2C((r7 + (((r4 << 4) - r4) << 2)) + 0x6190, 0, 0, 0, f16);
    cnd_27d09c = (s32)(r4 + 1) < (s32)8;
    r0 = t51;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_27d09c) goto L_27d09c;
    r6 = 0;
L_27d0c4:
    r4 = 0;
    r5 = r7 + (r6 << 5);
L_27d0cc:
    t52 = *G<u32>((r5 + (r4 << 2)) + 0x1ec0);
    if (t52 != 0) { t53 = (u32)sub_1CA3A0(t52); }
    cnd_27d0cc = (s32)(r4 + 1) < (s32)8;
    r0 = ((t52 != 0) ? t53 : t52);
    r4 = r4 + 1;
    if (cnd_27d0cc) goto L_27d0cc;
    cnd_27d0ec = (s32)(r6 + 1) < (s32)2;
    r6 = r6 + 1;
    if (cnd_27d0ec) goto L_27d0c4;
    return 0;
}

// 0x27e188: machine-generated draft
GFUNC(0x27e188, u32, sub_27E188, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    if (r1 < 2) {
        if ((s32)r2 < (s32)8) {
            if ((s32)r2 >= (s32)0) {
                t1 = *G<u8>((r0 + r1) + 0x1eac);
                r3 = t1;
                if ((s32)t1 > (s32)r2) {
                    t2 = *G<u32>(((r0 + (r1 << 5)) + (r2 << 2)) + 0x1ec0);
                    if (t2 != 0) { t3 = *G<u32>(t2 + 4); }
                    r0 = ((t2 != 0) ? t3 : t2);
                    if (t2 != 0) goto L_27e1d8;
                }
            }
        }
    }
    r0 = 0;
L_27e1d8:
    return r0;
}

// 0x27e1dc: machine-generated draft
// not decompiled yet: sub_15F5CC
GFUNC(0x27e1dc, u32, sub_27E1DC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = *G<u32>(r0 + 0x6138);
    r0 = t1;
    if (t1 != 0) {
        return sub_15F5CC(r0, r1, 0, 0, f0, f1, 0, 0, f2, f3);
    }
    return r0;
}

// 0x27e1f8: machine-generated draft
GFUNC(0x27e1f8, u32, sub_27E1F8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float f1{};
    bool cnd_27e208{};
    f0 = 0.10000000149011612f;
    f1 = 0.0f;
    r1 = 0;
    r3 = 1;
L_27e208:
    *G<u8>((r0 + (((r1 << 4) - r1) << 2)) + 0x61af) = r3;
    *G<float>((r0 + (((r1 << 4) - r1) << 2)) + 0x61b0) = f0;
    *G<float>((r0 + (((r1 << 4) - r1) << 2)) + 0x61b4) = f1;
    cnd_27e208 = (s32)(r1 + 1) < (s32)8;
    r2 = (r0 + (((r1 << 4) - r1) << 2)) + 0x61b0;
    r1 = r1 + 1;
    if (cnd_27e208) goto L_27e208;
    return r0;
}

// 0x27efd0: machine-generated draft
// not decompiled yet: sub_1BA650
GFUNC(0x27efd0, u32, sub_27EFD0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{};
    u32 t1{}, t2{}, t3{}, t4{};
    bool cnd_27eff4{};
    t1 = *G<u8>(r0 + 0x1eac);
    r6 = r0 + 0x1eac;
    r5 = r0;
    r7 = r1;
    r4 = 0;
    r0 = t1;
    if ((s32)t1 > (s32)0) {
    L_27eff4:
        t2 = *G<u32>((r5 + (r4 << 2)) + 0x1ec0);
        if (t2 != 0) { t3 = (u32)sub_1BA650(t2, ((t2 != 0) ? r7 : r1)); }
        t4 = *G<u8>(r6);
        cnd_27eff4 = (s32)t4 > (s32)(r4 + 1);
        r0 = t4;
        r1 = ((t2 != 0) ? r7 : r1);
        r4 = r4 + 1;
        if (cnd_27eff4) goto L_27eff4;
    }
    return r0;
}

// 0x27f020: machine-generated draft
// not decompiled yet: sub_1B8FB8, sub_1B9014, sub_1B9120, sub_1BA1BC, sub_1BA650, sub_1BA6A0, sub_1CF0A4, sub_1D515C, sub_20BDE8, sub_2729C4
GFUNC(0x27f020, u32, sub_27F020, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f16{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t3{}, t7{};
    bool cnd_27f0ec{}, cnd_27f138{};
    const Frame fr(48);   // 48 bytes of locals
    r7 = r0;
    f16 = f0;
    if (r1 != 4) {
        t1 = *G<u8>(r7 + 0x1ead);
        r5 = r7 + 0x1ead;
        r4 = ((t1 >= 7) ? 0x77e01400 : 0xb7e5a400);
        r0 = t1;
        if (t1 < 7) {
            r4 = ((r0 >= 4) ? 0xc83bb000 : r4);
        }
        t2 = (u32)sub_1B9120(r4, 0, 0, 0, f0, f1, 0, 0, f2, f3);
        *G<u32>(fr + 0) = 0;
        t3 = (u32)sub_1BA6A0(r7, r4, 0, 1, f16, 0.0f, *G<u32>(fr + 0));
        *G<float>(fr + 4) = 0.0f;
        *G<float>(fr + 8) = 0.0f;
        *G<float>(fr + 0xc) = 0.0f;
        *G<u32>(fr + 0xc) = *G<u32>(*G<u32>(0x2ec780) + 0x64);
        t7 = (u32)sub_20BDE8(*G<u32>(r7 + 0x617c) + 0x1c, fr + 4);
        t10 = (u32)sub_2729C4(*G<u32>(r7 + 0x617c), 1, 1);
        t11 = *G<u32>(r7 + 0x617c);
        if (t11 != 0) { t12 = (u32)sub_1BA1BC(t11, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
        t13 = *G<u8>(r5);
        r0 = t13;
        r1 = 1;
        r2 = 1;
        r3 = 0;
        r14 = 0;
        f0 = 0.0f;
        r4 = 0;
        r6 = 1;
        if ((s32)t13 > (s32)0) {
        L_27f0ec:
            t14 = *G<u32>((r7 + (r4 << 2)) + 0x1ee0);
            if (t14 != 0) { t15 = (u32)sub_1BA650(t14, ((t14 != 0) ? r6 : r1)); }
            t16 = *G<u8>(r5);
            cnd_27f0ec = (s32)t16 > (s32)(r4 + 1);
            r0 = t16;
            r1 = ((t14 != 0) ? r6 : r1);
            r4 = r4 + 1;
            if (cnd_27f0ec) goto L_27f0ec;
        }
        t17 = *G<u8>(r7 + 0x1eac);
        r6 = r7 + 0x1eac;
        r8 = 0;
        r0 = t17;
        r5 = r7;
        r4 = 0;
        if ((s32)t17 > (s32)0) {
        L_27f138:
            t18 = *G<u32>((r5 + (r4 << 2)) + 0x1ec0);
            if (t18 != 0) { t19 = (u32)sub_1BA650(t18, ((t18 != 0) ? r8 : r1)); }
            t20 = *G<u8>(r6);
            cnd_27f138 = (s32)t20 > (s32)(r4 + 1);
            r0 = t20;
            r1 = ((t18 != 0) ? r8 : r1);
            r4 = r4 + 1;
            if (cnd_27f138) goto L_27f138;
        }
        t21 = (u32)sub_1B9014(r7, 0, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
        t22 = (u32)sub_1D515C(r7);
        t23 = (u32)sub_1B8FB8(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        return t23;
    }
    t24 = (u32)sub_1CF0A4(r0, 0, 0, 0, f16, f1, 0, 0, f2, f3);
    t25 = (u32)sub_1D515C(r7);
    return t25;
}

// 0x27f1c4: machine-generated draft
// not decompiled yet: sub_1BA650, sub_1DE8A8, sub_1E52AC, sub_1F7C2C, sub_1F83FC, sub_202EB8, sub_209FA8, sub_27D7A8, sub_27E4D0, sub_280A10
GFUNC(0x27f1c4, u32, sub_27F1C4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f16{};
    u32 t12{}, t13{}, t14{}, t15{}, t16{}, t18{}, t19{}, t2{}, t20{}, t23{}, t24{}, t25{}, t26{}, t27{}, t29{}, t3{}, t30{}, t31{}, t32{}, t34{}, t36{}, t37{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t47{}, t49{}, t5{}, t50{}, t51{}, t52{}, t54{}, t55{}, t57{}, t58{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{}, t7{}, t70{}, t71{}, t72{}, t73{}, t74{}, t75{}, t76{}, t77{}, t78{}, t79{}, t81{}, t9{};
    float t82{}, t83{}, t84{}, t85{};
    bool cnd_27f29c{}, cnd_27f3ac{}, cnd_27f3c4{}, cnd_27f6b8{}, cnd_27f6d0{}, cnd_27f744{}, cnd_27f7dc{};
    u32 fl_27f56ca{}, fl_27f56cb{};
    const Frame fr(104);   // 104 bytes of locals
    t2 = (u32)HAND(NodeOwner_SetVisible(*G<u32>(r0 + 0x6174), 0));
    t3 = *G<u8>(r0 + 0x1ead);
    r1 = 0;
    r10 = r0;
    r14 = 0;
    r6 = r0 + 0x1ead;
    r4 = 0;
    r0 = t3;
    if ((s32)t3 > (s32)0) {
        r11 = 0x2ef478;
        f16 = 0.0f;
        r8 = r10 + 0x1ead;
        r9 = r10 + 0x20;
    L_27f210:
        if ((s32)r4 < (s32)8) {
            if ((s32)r4 >= (s32)0) {
                t4 = *G<u8>(r8);
                r1 = t4;
                if ((s32)t4 > (s32)r4) goto L_27f234;
            }
        }
        r5 = 0;
        goto L_27f240;
    L_27f234:
        t5 = *G<u32>((r9 + (r4 << 2)) + 0x1ec0);
        r0 = (r9 + (r4 << 2)) + 0x1ec0;
        r5 = t5;
    L_27f240:
        t6 = (u32)sub_1DE8A8(r10, 1, r4);
        t7 = (u32)sub_1BA650(r5, 0);
        t9 = (u32)sub_1F7C2C(0, t6, 0);
        r0 = t9;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        r7 = t6;
        if (t9 != 0) {
            t12 = vcallx(r5, 6, 1, 0, *G<u32>(*G<u32>(r5) + 0x18), f16);
            t85 = xr.s3;
            t84 = xr.s2;
            t83 = xr.s1;
            t82 = xr.s0;
            r0 = t12;
            f0 = t82;
            r2 = 0;
            r1 = 0;
            r3 = 0;
            r14 = 0;
            f1 = t83;
            f2 = t84;
            f3 = t85;
        }
        t13 = *G<u8>(r6);
        cnd_27f29c = (s32)t13 > (s32)(r4 + 1);
        r0 = t13;
        r4 = r4 + 1;
        if (cnd_27f29c) goto L_27f210;
    }
    t14 = (u32)sub_27D7A8(r10);
    r0 = t14;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r9 = 0x2fd958;
    r5 = 0;
    r11 = 0;
L_27f2c0:
    t15 = *G<u8>((r10 + r5) + 0x1eac);
    r6 = (r10 + r5) + 0x1eac;
    r4 = 0;
    r0 = t15;
    if ((s32)t15 > (s32)0) {
        *G<u32>(fr + 0) = r10 + ((r5 & 0xff) << 5);
        r1 = r10 + (r5 & 0xff);
        r2 = (r5 << 5) - (r5 + (r5 << 1));
        r0 = r10 + ((r5 & 0xff) << 5);
        r8 = (r10 + (r5 & 0xff)) + 0x1eac;
        r7 = r10 + (((r5 << 5) - (r5 + (r5 << 1))) << 6);
    L_27f300:
        r0 = r5 & 0xff;
        if ((r5 & 0xff) >= 2) goto L_27f390;
        if ((s32)r4 >= (s32)8) goto L_27f390;
        if ((s32)r4 < (s32)0) goto L_27f390;
        t16 = *G<u8>(r8);
        r1 = t16;
        if ((s32)t16 <= (s32)r4) goto L_27f390;
        t18 = *G<u32>((*G<u32>(fr + 0) + (r4 << 2)) + 0x1ec0);
        r0 = t18;
        r1 = ((t18 != 0) ? (t18 + 0x330) : r1);
        if (t18 == 0) goto L_27f390;
    L_27f344:
        t19 = (u32)sub_209FA8((r7 + (((r4 << 5) - (r4 + (r4 << 1))) << 3)) + 0x1028, r1, 0xe8, r3);
        r0 = r5 & 0xff;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        if ((r5 & 0xff) < 2) {
            if ((s32)r4 < (s32)8) {
                if ((s32)r4 >= (s32)0) {
                    t20 = *G<u8>(r8);
                    r1 = t20;
                    if ((s32)t20 > (s32)r4) goto L_27f39c;
                }
            }
        }
        r0 = 0;
        goto L_27f3ac;
    L_27f390:
        *G<u8>(r9) = r11;
        r1 = r9;
        goto L_27f344;
    L_27f39c:
        r0 = *G<u32>((*G<u32>(fr + 0) + (r4 << 2)) + 0x1ec0);
    L_27f3ac:
        t23 = (u32)sub_1E52AC(r0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        t24 = *G<u8>(r6);
        cnd_27f3ac = (s32)t24 > (s32)(r4 + 1);
        r1 = 0;
        r0 = t24;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = r4 + 1;
        if (cnd_27f3ac) goto L_27f300;
    }
    cnd_27f3c4 = (s32)(r5 + 1) < (s32)2;
    r5 = r5 + 1;
    if (cnd_27f3c4) goto L_27f2c0;
    t25 = (u32)sub_202EB8(r10 + 0x611a, r10 + 0x6100, 0x1a, r3);
    t26 = *G<u8>(r10 + 0x4f);
    *G<u8>(r10 + 0x4d) = 0;
    *G<u8>(r10 + 0x42) = 0xff;
    *G<u8>(r10 + 0x4e) = 0;
    r0 = 0;
    r2 = t26;
    r1 = 0xff;
    r3 = 0;
    r14 = 0;
    if (t26 > 0) {
        *G<u32>(fr + 0x18) = r10 + 0x1e00;
        *G<u32>(fr + 0x1c) = r10 + 0x1ea8;
        r0 = r10 + 0x1ea8;
        r11 = 0x2ef478;
    L_27f41c:
        t27 = (u32)sub_1F83FC();
        *G<u32>(r10 + 0x48) = *G<u32>(t27);
        t29 = *G<u8>(r10 + 0x4e);
        *G<u32>(fr + 0x14) = (r10 + ((t29 + (t29 << 4)) << 3)) + 0xb4;
        t30 = *G<u32>((r10 + ((t29 + (t29 << 4)) << 3)) + 0xb4);
        t31 = *G<u8>(((t30 & 1) + r10) + 0xffc);
        r0 = t30;
        r14 = 0;
        r4 = 1;
        r2 = t29;
        r3 = t31;
        r1 = (t30 << 0x1c) >> 0x1d;
        if ((t31 & lslr(1, ((t30 << 0x1c) >> 0x1d))) != 0) {
            if ((r0 & 1) != 0) {
                t32 = (u32)sub_280A10(r10, r2, 0, 0, f0, f1, 0, 0, f2, f3);
                r1 = 0;
                r0 = t32;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                goto L_27f4bc;
            }
            t34 = (u32)sub_27E4D0(r10, *G<u32>(fr + 0x14), 0, 0, 0.0f, f1, 0, 0, f2, f3);
            t36 = *G<u32>(*G<u32>(fr + 0x14));
            if (((t36 << 0xb) >> 0x17) != 0) { *G<u8>(r10 + 0x42) = ((((t36 << 0xb) >> 0x17) != 0) ? 0xff : ((t36 << 0xb) >> 0x17)); }
            r1 = 0;
            r0 = ((((t36 << 0xb) >> 0x17) != 0) ? 0xff : ((t36 << 0xb) >> 0x17));
            r2 = 0;
            r3 = 0;
            r14 = 0;
        } else {
            t37 = *G<u32>(fr + 0x14);
            *G<u32>(t37) = (r0 & 0xffefffff) & 0xfff00fff;
            r1 = (r0 & 0xffefffff) & 0xfff00fff;
            r0 = t37;
        }
    L_27f4bc:
        t39 = *G<u32>(*G<u32>(fr + 0x14));
        r0 = t39 & 1;
        r1 = (t39 << 0x1c) >> 0x1d;
        if ((t39 & 1) < 2) {
            t40 = *G<u8>((r10 + r0) + 0x1eac);
            r2 = t40;
            if ((s32)t40 > (s32)r1) goto L_27f510;
        }
        *G<u8>(0x2fd958) = 0;
        r0 = 0x2fd958;
        r1 = 0;
        r2 = 0x2fd958;
        goto L_27f530;
    L_27f510:
        t41 = (r10 + (((r0 << 5) - (r0 + (r0 << 1))) << 6)) + (((r1 << 5) - (r1 + (r1 << 1))) << 3);
        r2 = (r0 << 5) - (r0 + (r0 << 1));
        r3 = r1 + (r1 << 1);
        r1 = (r1 << 5) - (r1 + (r1 << 1));
        r0 = t41 + 0x1028;
    L_27f530:
        t42 = *G<u8>(r0 + 0x99);
        t43 = *G<u32>(r0 + 0xe4);
        t44 = *G<u8>(r0 + 0xe1);
        *G<u32>(r0 + 0xe4) = ror32((0xc0000000 + ror32(t43, 0x15)), 0xb);
        *G<u8>(r0 + 0xe1) = (0xf0 & (t44 << 4)) | (t44 & 0xffffff0f);
        t45 = (((t42 & 0x40) == 0) ? (((0xf0 & (t44 << 4)) | (t44 & 0xffffff0f)) & 0xfffffff0) : ((0xf0 & (t44 << 4)) | (t44 & 0xffffff0f)));
        r3 = 0xc0000000 + ror32(t43, 0x15);
        r5 = t44 & 0xffffff0f;
        r12 = t43;
        r1 = t45;
        r2 = ror32((0xc0000000 + ror32(t43, 0x15)), 0xb);
        if ((t42 & 0x40) != 0) {
            t47 = *G<u32>(*G<u32>(fr + 0x14));
            *G<u32>(*G<u32>(fr + 0x14)) = t47 | 0x80000000;
            t49 = *G<u8>(r0 + 0xe1);
            fl_27f56ca = t49 & 0xf;
            fl_27f56cb = 5;
            r1 = t49;
            r2 = t49 & 0xf;
            if ((t49 & 0xf) >= 5) goto L_27f5a0;
            r2 = 0x10000000;
            r1 = ror32((0x10000000 + ror32(r1, 4)), 0x1c);
        }
        *G<u8>(r0 + 0xe1) = r1;
    L_27f5a0:
        t50 = *G<u32>(fr + 0x14);
        *G<u32>(fr + 8) = t50 + 0x40;
        r0 = t50 + 0x40;
        r5 = 0;
    L_27f5b0:
        t51 = *G<u8>((r10 + r5) + 0x1eac);
        r8 = r10 + r5;
        r7 = (r10 + r5) + 0x1eac;
        r6 = 0;
        r0 = t51;
        r4 = 0;
        if ((s32)t51 <= (s32)0) goto L_27f710;
        *G<u32>(fr + 0x28) = (r10 + (r5 & 0xff)) + 0x1eac;
        t52 = r10 + ((((r5 & 0xff) << 5) - ((r5 & 0xff) + ((r5 & 0xff) << 1))) << 6);
        *G<u32>(fr + 0x34) = t52;
        r1 = ((r5 & 0xff) << 5) - ((r5 & 0xff) + ((r5 & 0xff) << 1));
        r0 = t52;
        r2 = (r5 & 0xff) + ((r5 & 0xff) << 1);
        r9 = r8 + 0xffc;
    L_27f5fc:
        r0 = r5 & 0xff;
        if ((r5 & 0xff) < 2) {
            if ((s32)r4 >= (s32)0) {
                t54 = *G<u8>(*G<u32>(fr + 0x28));
                r1 = r4;
                r0 = t54;
                if ((s32)t54 > (s32)r4) goto L_27f638;
            }
        }
        *G<u8>(0x2fd958) = 0;
        r1 = 0x2fd958;
        r0 = 0;
        r2 = 0x2fd958;
        goto L_27f650;
    L_27f638:
        t55 = *G<u32>(fr + 0x34);
        r3 = t55;
        r2 = r1 + (r1 << 1);
        r1 = (t55 + (((r4 << 5) - (r1 + (r1 << 1))) << 3)) + 0x1028;
    L_27f650:
        t57 = (u32)sub_1F7C2C(0, r1, 0);
        r0 = ((t57 != 0) ? (r6 + 1) : t57);
        r2 = 0;
        r1 = 0;
        r14 = 0;
        r6 = ((t57 != 0) ? (((t57 != 0) ? (r6 + 1) : t57) & 0xff) : r6);
        if (t57 == 0) {
            t58 = *G<u8>(r8 + 0xffc);
            *G<u8>(r9) = t58 & ~lslr(1, r4);
            r1 = t58 & ~lslr(1, r4);
            r0 = 1;
            if (r5 == 1) {
                t60 = *G<u32>((*G<u32>(fr + 8) + (r4 << 3)) + 0xc);
                r1 = t60;
                if ((t60 & 0x100) != 0) {
                    t61 = *G<u32>(fr + 0x18);
                    t62 = (u32)(s32)*G<s8>(t61 + 0xa8);
                    r0 = t61;
                    r1 = t62;
                    if (t62 == r4) {
                        t63 = *G<u32>(fr + 0x1c);
                        *G<u8>(t63) = 0xff;
                        r0 = t63;
                        r1 = 0xff;
                    }
                }
            }
        }
        t64 = *G<u8>(r7);
        cnd_27f6b8 = (s32)t64 > (s32)(r4 + 1);
        r1 = t64;
        r4 = r4 + 1;
        if (cnd_27f6b8) goto L_27f5fc;
        if (r6 == 0) goto L_27f710;
        cnd_27f6d0 = (s32)(r5 + 1) < (s32)2;
        r5 = r5 + 1;
        if (cnd_27f6d0) goto L_27f5b0;
    L_27f6dc:
        t65 = *G<u32>(fr + 0x14);
        t66 = *G<u32>(fr + 0x14);
        t67 = *G<u32>(t65);
        t68 = *G<u16>(((t66 + (0x40 & (t67 >> 0x13))) + (0x38 & (t67 >> 0x17))) + 0xa);
        r0 = t67;
        r1 = t68;
        r2 = 0x40;
        r3 = 0x38;
        r12 = 0x40 & (t67 >> 0x13);
        r4 = 0x38 & (t67 >> 0x17);
        if (t68 != 8) goto L_27f778;
        goto L_27f730;
    L_27f710:
        t69 = *G<u32>(fr + 0x14);
        *G<u32>(t69 + 4) = 0;
        *G<u8>(r10 + 0x4d) = ((r5 != 0) ? 4 : ((r5 == 0) ? 3 : t69));
        r0 = ((r5 != 0) ? 4 : ((r5 == 0) ? 3 : t69));
        r1 = 0;
        goto L_27f6dc;
    L_27f730:
        t70 = *G<u8>(r10 + 0x4f);
        t71 = *G<u8>(r10 + 0x4e);
        r12 = t70 - 1;
        r1 = t71;
        if ((s32)t71 < (s32)(t70 - 1)) {
            t72 = *G<u32>((r10 + ((r1 + (r1 << 4)) << 3)) + 0x13c);
            cnd_27f744 = (t72 & 1) != (r0 & 1);
            r4 = t72 & 1;
            r12 = r0 & 1;
            r0 = (r10 + ((r1 + (r1 << 4)) << 3)) + 0x13c;
            if (!(cnd_27f744)) {
                *G<u8>(r10 + 0x4e) = r1 + 1;
                t73 = *G<u32>(r0);
                *G<u32>(r0) = (t73 & 0xffefffff) & 0xfff00fff;
                r1 = (t73 & 0xffefffff) & 0xfff00fff;
            }
        }
    L_27f778:
        t74 = *G<u32>(fr + 0x14);
        t75 = *G<u32>(fr + 0x14);
        t76 = *G<u32>(t74);
        t77 = *G<u32>(((t75 + (r2 & (t76 >> 0x13))) + (r3 & (t76 >> 0x17))) + 0xc);
        r0 = t76;
        r1 = t77;
        r2 = r2 & (t76 >> 0x13);
        r3 = r3 & (t76 >> 0x17);
        if ((t77 & 0x200) != 0) {
            t78 = *G<u8>((r10 + ((r0 << 6) >> 0x1f)) + 0xffc);
            *G<u8>((r10 + ((r0 << 6) >> 0x1f)) + 0xffc) = t78 & ~lslr(1, ((r0 << 3) >> 0x1d));
            r1 = t78 & ~lslr(1, ((r0 << 3) >> 0x1d));
            r2 = (r0 << 3) >> 0x1d;
            r3 = t78;
            r0 = r10 + ((r0 << 6) >> 0x1f);
        }
        t79 = *G<u8>(r10 + 0x4d);
        r0 = *G<u8>(r10 + 0x4e);
        if (t79 != 0) {
            *G<u8>(r10 + 0x4e) = r0 + 1;
            r0 = r0 + 1;
        } else {
            t81 = *G<u8>(r10 + 0x4f);
            *G<u8>(r10 + 0x4e) = (r0 + 1) & 0xff;
            cnd_27f7dc = ((r0 + 1) & 0xff) < t81;
            r1 = t81;
            r0 = (r0 + 1) & 0xff;
            if (cnd_27f7dc) goto L_27f41c;
        }
    }
    *G<u8>(r10 + 0x4f) = r0 & 0xff;
    *G<u8>(r10 + 0x4e) = 0;
    *G<u32>(r10 + 8) = 0;
    *G<u32>(r10 + 4) = 4;
    *G<u32>(r10 + 0xc) = 0;
    return 0;
}

// 0x27fd70: machine-generated draft
// not decompiled yet: sub_1B8E1C, sub_1B8EEC, sub_1F0908, sub_1F7A44, sub_1F7C2C, sub_1F83FC
GFUNC(0x27fd70, u32, sub_27FD70, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f1{}, f2{}, f16{}, f17{}, f18{}, f19{}, f20{};
    u32 t11{}, t12{}, t13{}, t14{}, t16{}, t17{}, t19{}, t2{}, t20{}, t24{}, t25{}, t26{}, t29{}, t31{}, t32{}, t35{}, t4{}, t5{}, t7{}, t9{};
    float t21{}, t23{}, t30{};
    bool cnd_27feb4{}, cnd_27ffd8{};
    const Frame fr(168);   // 168 bytes of locals
    *G<u32>(fr + 124) = r0;
    *G<u32>(fr + 128) = r1;
    t2 = (u32)sub_1B8EEC(*G<u32>(fr + 0x7c));
    t4 = *G<u8>(*G<u32>(fr + 0x80) + 0x99);
    t5 = *G<u32>(fr + 0x7c);
    *G<u32>(fr + 0x28) = 0;
    r0 = t2;
    r1 = t5;
    r2 = t4;
    r3 = 0;
    r14 = 0;
    r7 = 0;
    r8 = 0;
    r9 = 0;
    r5 = t5 + 0x1ead;
    if ((t4 & 8) != 0) {
        r1 = *G<u8>(r5);
        if ((s32)r0 > (s32)2) {
            *G<u32>(fr + 0x28) = ((r1 + 7) << 0x18) >> 0x1b;
            r0 = ((r1 + 7) << 0x18) >> 0x1b;
            goto L_27fdec;
        }
        *G<u32>(fr + 0x28) = ((r1 + 3) << 0x18) >> 0x1a;
        r1 = ((r1 + 3) << 0x18) >> 0x1a;
        goto L_27fdf4;
    }
    if ((s32)r0 <= (s32)2) goto L_27fdf4;
L_27fdec:
    r0 = 2;
    goto L_27fdfc;
L_27fdf4:
    r0 = (((s32)(r0 + 2) < (s32)0) ? 0xfffffffe : r0);
L_27fdfc:
    t7 = *G<u8>(r5);
    f0 = (float)(s32)r0;
    f2 = -0.20000000298023224f;
    f1 = 3.0f + (float)(s32)r0 * -0.20000000298023224f;
    f18 = 1.0f;
    r4 = 0;
    f16 = 1.0f / (3.0f + (float)(s32)r0 * -0.20000000298023224f);
    r0 = t7;
    if ((s32)t7 > (s32)0) {
        r10 = 0x2ef478;
        f17 = 0.0f;
        r11 = fr + 0;
    L_27fe34:
        t9 = (u32)sub_1F7A44(*G<u32>(fr + 0x7c), 1, r4);
        t11 = (u32)sub_1F7C2C(0, t9, 0);
        t12 = (u32)(s32)*G<s16>(t9 + 0x52);
        t13 = (u32)(s32)*G<s16>(t9 + 0x50);
        *G<float>(r11 + (r4 << 2)) = (float)(s32)t12 / (float)(s32)t13;
        if (((float)(s32)t12 / (float)(s32)t13) > f16) { *G<float>(r11 + (r4 << 2)) = f17; }
        r0 = r11 + (r4 << 2);
        r2 = 0;
        r1 = t13;
        r3 = 0;
        r14 = 0;
        r6 = t9;
        r8 = ((t11 == 0) ? (((t11 == 0) ? (r8 + 1) : t11) & 0xff) : r8);
        f0 = ((((float)(s32)t12 / (float)(s32)t13) > f16) ? f17 : ((float)(s32)t12 / (float)(s32)t13));
        f1 = (float)(s32)t13;
        f2 = (float)(s32)t12;
        if (((((float)(s32)t12 / (float)(s32)t13) > f16) ? f17 : ((float)(s32)t12 / (float)(s32)t13)) != f17) {
            r0 = r7 + 1;
            r9 = r4 & 0xff;
            r7 = (r7 + 1) & 0xff;
        }
        t14 = *G<u8>(r5);
        cnd_27feb4 = (s32)t14 > (s32)(r4 + 1);
        r0 = t14;
        r4 = r4 + 1;
        if (cnd_27feb4) goto L_27fe34;
        if (r7 != 0) {
            t16 = *G<u8>(*G<u32>(fr + 0x80) + 0x99);
            r0 = t16;
            if ((t16 & 8) == 0) goto L_27ff00;
            t17 = *G<u32>(fr + 0x28);
            r0 = t17;
            r1 = r7 + r8;
            if ((r7 + r8) >= t17) goto L_27ffe8;
        }
    }
    r0 = 0xffffffff;
L_27fef0:
    return r0;
L_27ff00:
    t19 = (u32)sub_1B8E1C(*G<u32>(fr + 0x7c), fr + 0x38);
    t20 = *G<u8>(r5);
    r0 = t20;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = 0;
    if ((s32)t20 > (s32)0) {
        f16 = f17;
        f20 = 0.800000011920929f;
        r7 = 0;
        r8 = fr + 0x38;
    L_27ff2c:
        t21 = *G<float>(r11 + (r4 << 2));
        r6 = r11 + (r4 << 2);
        f0 = t21;
        if (t21 != f16) {
            t23 = *G<float>(*G<u32>(fr + 0x7c) + 0x48);
            t24 = (u32)sub_1F83FC();
            *G<float>(t24) = t23;
            *G<u32>(fr + 0x2c) = r7;
            t25 = *G<u32>(fr + 0x7c);
            *G<u32>(fr + 0x28) = r7;
            t26 = (u32)sub_1F7A44(t25, 1, r4);
            t29 = (u32)sub_1F0908(0, *G<u32>(fr + 0x80) + 0x98, t26, fr + 0x28);
            t30 = *G<float>(r6);
            t31 = *G<u32>(r8 + (r4 << 2));
            t32 = *G<u16>(fr + 0x28);
            *G<float>(r6) = ((f18 / t30) * (float)(s32)t31) * (float)t32;
            r0 = t31;
            f19 = t23;
            r14 = 0;
            r2 = 0;
            r1 = t32;
            r3 = 0;
            f0 = ((f18 / t30) * (float)(s32)t31) * (float)t32;
            f2 = f18 / t30;
            f1 = (float)t32;
            if (r4 == 0) {
                *G<float>(fr + 0) = *G<float>(fr + 0) * f20;
                f0 = *G<float>(r6);
            }
            r9 = ((f0 > f17) ? (r4 & 0xff) : r9);
            f17 = fselect((f0 > f17), f0, f17);
        }
        t35 = *G<u8>(r5);
        cnd_27ffd8 = (s32)t35 > (s32)(r4 + 1);
        r0 = t35;
        r4 = r4 + 1;
        if (cnd_27ffd8) goto L_27ff2c;
    }
L_27ffe8:
    r0 = (u32)(s32)(s8)r9;
    goto L_27fef0;
}

// 0x2802f8: machine-generated draft
// not decompiled yet: sub_1F7A44, sub_1F7C2C
GFUNC(0x2802f8, u32, sub_2802F8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t11{}, t12{}, t13{}, t14{}, t16{}, t17{}, t19{}, t2{}, t4{}, t6{}, t7{}, t8{}, t9{};
    u64 t15{}, t18{};
    bool cnd_28043c{};
    const Frame fr(48);   // 48 bytes of locals
    *G<u32>(fr + 0) = r0;
    *G<u32>(fr + 4) = r1;
    *G<u32>(fr + 8) = r2;
    *G<u32>(r1) = 0;
    *G<u32>(r1 + 4) = 0;
    *G<u32>(r1 + 8) = 0;
    *G<u32>(r1 + 0xc) = 0;
    *G<u32>(r1 + 0x10) = 0;
    *G<u32>(r1 + 0x14) = 0;
    *G<u32>(r1 + 0x18) = 0;
    *G<u32>(r1 + 0x1c) = 0;
    t1 = *G<u32>(fr + 0);
    t2 = *G<u8>(t1 + 0x1eac);
    r0 = t2;
    r4 = 0;
    r8 = 0;
    r9 = r1;
    r7 = t1 + 0x1eac;
    r10 = r2;
    r11 = (((s32)t2 > (s32)0) ? 0x2ef478 : r11);
    if ((s32)t2 > (s32)0) {
    L_28034c:
        t4 = (u32)sub_1F7A44(*G<u32>(fr + 0), 0, r4);
        t6 = (u32)sub_1F7C2C(0, t4, 0);
        r0 = t6;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        r6 = t4;
        if (t6 != 0) {
            if ((s32)r10 >= (s32)0) {
                t7 = *G<u16>(r6 + 0x8c);
                r0 = t7;
                if (t7 != r10) goto L_28043c;
            }
            t8 = *G<u16>(r6 + 0x88);
            t9 = *G<u32>(0x2ec8d0);
            t11 = *G<u32>(*G<u32>(t9 + 0x50c));
            if (t11 > t8) { *G<u32>(t9 + 0x514) = t8; }
            if (t11 > t8) { *G<u8>(t9 + 0x51c) = ((t11 > t8) ? 1 : t11); }
            t12 = (u32)HAND(Cursor_ElementAddr(t9 + 0x508, ((t11 <= t8) ? 0xffffffff : t8)));
            *G<u32>(t9 + 0x518) = t12;
            t13 = *G<u16>(t12 + 0x18);
            *G<u32>(r9 + (r4 << 2)) = t13;
            t14 = *G<u8>(r6 + 0x74);
            r0 = t13;
            r1 = t14;
            r2 = 0;
            r8 = (r8 + 1) & 0xff;
            r5 = t9 + 0x508;
            r14 = 0;
            if (t14 != 0) {
                t15 = (u64)(s64)(s32)0x51eb851f * (s64)(s32)(r0 * 0x5a);
                *G<u32>(r9 + (r4 << 2)) = (u32)((s32)(u32)(t15 >> 32) >> 5) - (u32)((s32)(u32)(t15 >> 32) >> 0x1f);
                r2 = 0x5a;
                r1 = (u32)((s32)(u32)(t15 >> 32) >> 5);
                r0 = (u32)((s32)(u32)(t15 >> 32) >> 5) - (u32)((s32)(u32)(t15 >> 32) >> 0x1f);
            } else {
                t16 = *G<u8>(r6 + 0x75);
                if (t16 == 0) { t17 = *G<u8>(r6 + 0x76); }
                r1 = ((t16 == 0) ? t17 : t16);
                if (!((t16 == 0) && (((t16 == 0) ? t17 : t16) == 0))) {
                    t18 = (u64)(s64)(s32)0x51eb851f * (s64)(s32)((r0 + (r0 << 2)) << 4);
                    *G<u32>(r9 + (r4 << 2)) = (u32)((s32)(u32)(t18 >> 32) >> 5) - (u32)((s32)(u32)(t18 >> 32) >> 0x1f);
                    r1 = (u32)((s32)(u32)(t18 >> 32) >> 5);
                    r0 = (u32)((s32)(u32)(t18 >> 32) >> 5) - (u32)((s32)(u32)(t18 >> 32) >> 0x1f);
                }
            }
        }
    L_28043c:
        t19 = *G<u8>(r7);
        cnd_28043c = (s32)t19 > (s32)(r4 + 1);
        r0 = t19;
        r4 = r4 + 1;
        if (cnd_28043c) goto L_28034c;
    }
    return r8;
}

// 0x280ef4: machine-generated draft
// not decompiled yet: sub_1B8FB8, sub_1B9014, sub_1B9120, sub_1BA1BC, sub_1BA650, sub_1BA6A0, sub_20BDE8
GFUNC(0x280ef4, u32, sub_280EF4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f16{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t3{}, t4{}, t5{}, t6{};
    bool cnd_280fa8{}, cnd_280ff0{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = *G<u8>(r0 + 0x1ead);
    t2 = (u32)sub_1B9120(((t1 >= 7) ? 0xe5419400 : 0x42e3b800), 0, 0, 0, f0, f1, 0, 0, f2, f3);
    *G<u32>(fr + 0) = 0;
    t3 = (u32)sub_1BA6A0(r0, ((t1 >= 7) ? 0xe5419400 : 0x42e3b800), 0, 0, f0, 0.0f, *G<u32>(fr + 0));
    t4 = (u32)sub_1B9014(r0, 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t5 = *G<u32>(r0 + 0x617c);
    if (t5 != 0) { t6 = (u32)sub_1BA1BC(t5, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    *G<float>(fr + 4) = 0.0f;
    *G<float>(fr + 8) = 0.0f;
    *G<float>(fr + 0xc) = 0.0f;
    *G<u32>(fr + 0xc) = *G<u32>(*G<u32>(0x2ec780) + 0x64);
    t10 = (u32)sub_20BDE8(*G<u32>(r0 + 0x617c) + 0x1c, fr + 4);
    t11 = xr.r1;
    t12 = *G<u8>(r0 + 0x1ead);
    r6 = r0 + 0x1ead;
    r5 = r0;
    f16 = f0;
    r4 = 0;
    r1 = t11;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r7 = 1;
    r0 = t12;
    f0 = 0.0f;
    if ((s32)t12 > (s32)0) {
    L_280fa8:
        t13 = *G<u32>((r5 + (r4 << 2)) + 0x1ee0);
        if (t13 != 0) { t14 = (u32)sub_1BA650(t13, ((t13 != 0) ? r7 : r1)); }
        t15 = *G<u8>(r6);
        cnd_280fa8 = (s32)t15 > (s32)(r4 + 1);
        r0 = t15;
        r1 = ((t13 != 0) ? r7 : r1);
        r4 = r4 + 1;
        if (cnd_280fa8) goto L_280fa8;
    }
    t16 = *G<u8>(r5 + 0x1eac);
    r7 = r5 + 0x1eac;
    r6 = 0;
    r0 = t16;
    r4 = 0;
    if ((s32)t16 > (s32)0) {
    L_280ff0:
        t17 = *G<u32>((r5 + (r4 << 2)) + 0x1ec0);
        if (t17 != 0) { t18 = (u32)sub_1BA650(t17, ((t17 != 0) ? r6 : r1)); }
        t19 = *G<u8>(r7);
        cnd_280ff0 = (s32)t19 > (s32)(r4 + 1);
        r0 = t19;
        r1 = ((t17 != 0) ? r6 : r1);
        r4 = r4 + 1;
        if (cnd_280ff0) goto L_280ff0;
    }
    t20 = (u32)sub_1B8FB8(0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return t20;
}

// 0x28103c: machine-generated draft
// not decompiled yet: sub_1B9D6C, sub_1B9E24
GFUNC(0x28103c, u32, sub_28103C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    t1 = *G<u8>(r0 + 0x618f);
    t2 = (u32)sub_1B9E24((r0 + (((t1 << 4) - t1) << 2)) + 0x6190, r1, 0, 0, f0, f1, 0, 0, f2, f3);
    t3 = *G<u8>(r0 + 0x618f);
    *G<float>((r0 + (((t3 << 4) - t3) << 2)) + 0x61c4) = 0.0f;
    *G<float>((r0 + (((t3 << 4) - t3) << 2)) + 0x61c8) = f0;
    t4 = *G<u8>(r0 + 0x618f);
    t5 = (u32)sub_1B9D6C((r0 + (((t4 << 4) - t4) << 2)) + 0x6190, r2, 1, 0, 80.0f);
    t6 = *G<u8>(r0 + 0x618f);
    *G<u8>(r0 + 0x618f) = (t6 + 1) & 7;
    return (t6 + 1) & 7;
}

// 0x2810d8: machine-generated draft
// not decompiled yet: sub_1B8E1C, sub_1B8EEC, sub_1F7A44, sub_1F7C2C
GFUNC(0x2810d8, u32, sub_2810D8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t10{}, t11{}, t12{}, t14{}, t16{}, t18{}, t19{}, t2{}, t20{}, t21{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t3{}, t30{}, t31{}, t32{}, t34{}, t35{}, t36{}, t37{}, t38{}, t4{}, t6{}, t7{}, t9{};
    bool cnd_281178{}, cnd_2811dc{}, cnd_281294{};
    const Frame fr(80);   // 80 bytes of locals
    *G<u32>(fr + 36) = r0;
    *G<u32>(fr + 40) = r1;
    t2 = (u32)sub_1B8EEC(*G<u32>(fr + 0x24));
    t3 = *G<u32>(r1 + 0x9c);
    t4 = *G<u32>(fr + 0x24);
    r8 = r1;
    r0 = t3 << 9;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r11 = fr + 0;
    r5 = t4 + 0x1ead;
    r7 = (t3 << 9) >> 0x1b;
    r1 = t3;
    if (((t3 << 9) >> 0x1b) == 0xe) goto L_281168;
    t6 = (u32)sub_1B8E1C(*G<u32>(fr + 0x24), r11);
    r0 = t6;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_28111c:
    t7 = *G<u8>(r5);
    r0 = t7;
    r6 = 0;
    r10 = 0;
    r9 = 0;
    r4 = 0;
    if ((s32)t7 <= (s32)0) goto L_281308;
L_281138:
    t9 = (u32)sub_1F7A44(*G<u32>(fr + 0x24), 1, r4);
    t10 = *G<u8>((t9 + r7) + 0x70);
    if (t10 == 0) { t11 = *G<u8>(t9 + 0x77); }
    r0 = ((t10 == 0) ? t11 : t10);
    r2 = 0;
    r1 = t9;
    r3 = 0;
    r14 = 0;
    if ((t10 != 0) || (((t10 == 0) ? t11 : t10) != 0)) goto L_2811dc;
    goto L_2811a4;
L_281168:
    t12 = *G<u8>(r5);
    r0 = t12;
    r4 = 0;
    if ((s32)t12 <= (s32)0) goto L_28111c;
L_281178:
    t14 = (u32)sub_1F7A44(*G<u32>(fr + 0x24), 1, r4);
    *G<u32>(r11 + (r4 << 2)) = *G<u16>(t14 + 0x90);
    t16 = *G<u8>(r5);
    cnd_281178 = (s32)t16 > (s32)(r4 + 1);
    r0 = t16;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_281178) goto L_281178;
    goto L_28111c;
L_2811a4:
    t18 = (u32)sub_1F7C2C(0, r1, 0);
    r0 = t18;
    r2 = 0;
    r1 = 0;
    r14 = 0;
    if (t18 != 0) {
        t19 = *G<u32>(r11 + (r4 << 2));
        r0 = t19;
        r1 = r6 + 1;
        r10 = (((s32)t19 > (s32)r9) ? (r4 & 0xff) : r10);
        r6 = (r6 + 1) & 0xff;
        r9 = (((s32)t19 > (s32)r9) ? t19 : r9);
    }
L_2811dc:
    t20 = *G<u8>(r5);
    cnd_2811dc = (s32)t20 > (s32)(r4 + 1);
    r0 = t20;
    r4 = r4 + 1;
    if (cnd_2811dc) goto L_281138;
    if (r6 != 0) {
        t21 = *G<u32>(0x2ec8d0);
        t23 = *G<u32>(*G<u32>(t21 + 0x218));
        if (t23 > r7) { *G<u32>(t21 + 0x220) = r7; }
        if (t23 > r7) { *G<u8>(t21 + 0x228) = 1; }
        t24 = (u32)HAND(Cursor_ElementAddr(t21 + 0x214, ((t23 <= r7) ? 0xffffffff : r7)));
        *G<u32>(t21 + 0x224) = t24;
        t25 = *G<u8>(t24 + 0x27);
        r9 = 0x2ec8d0;
        r1 = 0;
        r11 = 1;
        r6 = 4;
        r0 = (t25 << 0x1c) >> 0x1d;
        r4 = t21 + 0x214;
        r2 = 0;
        r14 = 0;
        if (((t25 << 0x1c) >> 0x1d) == 3) {
            t26 = *G<u32>(r8 + 0x9c);
            r0 = (t26 << 0x1b) >> 0x1e;
            r6 = ((((t26 << 0x1b) >> 0x1e) == 1) ? 1 : r6);
            if (((t26 << 0x1b) >> 0x1e) == 1) goto L_281274;
            r6 = ((r0 == 2) ? 2 : r6);
            if (r0 == 2) goto L_281274;
            if (r0 != 3) goto L_281274;
        }
        r6 = 3;
    L_281274:
        t27 = *G<u32>(fr + 0x24);
        t28 = *G<u8>(t27 + 0x1eac);
        r8 = t27 + 0x1eac;
        r7 = 0;
        r5 = 0;
        r0 = t28;
        if ((s32)t28 > (s32)0) {
        L_281294:
            t30 = (u32)sub_1F7A44(*G<u32>(fr + 0x24), 0, r5);
            t31 = *G<u32>(r9);
            t32 = *G<u16>(t30 + 0x88);
            t34 = *G<u32>(*G<u32>(t31 + 0x50c));
            if (t34 > t32) { *G<u32>(t31 + 0x514) = t32; }
            if (t34 > t32) { *G<u8>(t31 + 0x51c) = r11; }
            t35 = (u32)HAND(Cursor_ElementAddr(t31 + 0x508, ((t34 <= t32) ? 0xffffffff : t32)));
            *G<u32>(t31 + 0x518) = t35;
            t36 = *G<u16>(t35 + 0x1a);
            t37 = (((t36 & 3) >= r6) ? ((((t36 & 3) >= r6) ? (r7 + 1) : (t36 & 3)) & 0xff) : r7);
            t38 = *G<u8>(r8);
            cnd_281294 = (s32)t38 > (s32)(r5 + 1);
            r0 = t38;
            r2 = 0;
            r1 = 0;
            r3 = 0;
            r14 = 0;
            r4 = t31 + 0x508;
            r5 = r5 + 1;
            r7 = t37;
            if (cnd_281294) goto L_281294;
            r0 = ((r7 != 0) ? (u32)(s32)(s8)r10 : r0);
            if (r7 != 0) goto L_28130c;
        }
    }
L_281308:
    r0 = 0xffffffff;
L_28130c:
    return r0;
}

// 0x281b50: machine-generated draft
// not decompiled yet: sub_1B7D48, sub_1B836C, sub_1B8438, sub_1B9204, sub_1DE90C, sub_1F0A80, sub_1F7A44, sub_1F7C2C
GFUNC(0x281b50, u32, sub_281B50, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t19{}, t2{}, t21{}, t22{}, t23{}, t25{}, t26{}, t27{}, t28{}, t3{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t38{}, t39{}, t4{}, t40{}, t42{}, t43{}, t44{}, t46{}, t48{}, t49{}, t51{}, t53{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t67{}, t68{}, t69{}, t7{}, t70{}, t71{}, t72{}, t73{}, t74{}, t75{}, t76{}, t77{}, t78{}, t79{}, t8{}, t80{}, t81{}, t83{}, t84{}, t85{}, t86{}, t87{}, t88{}, t9{}, t90{};
    bool cnd_281c1c{}, cnd_281c48{}, cnd_281f78{}, cnd_282100{};
    const Frame fr(88);   // 88 bytes of locals
    *G<u32>(fr + 44) = r0;
    *G<u32>(fr + 48) = r1;
    t1 = *G<u32>(fr + 0x30);
    t2 = *G<u32>((r0 + ((t1 + (t1 << 4)) << 3)) + 0xb4);
    t3 = *G<u8>((r0 + ((t2 << 0x1c) >> 0x1d)) + 0x32);
    t4 = (u32)sub_1F7A44(r0, 1, (t2 << 0x1c) >> 0x1d);
    t6 = (u32)sub_1F7C2C(0, t4, 1);
    r4 = r0;
    r1 = 0;
    r7 = (r0 + ((t1 + (t1 << 4)) << 3)) + 0xb4;
    r9 = (t2 << 0x1c) >> 0x1d;
    r11 = r0 + ((t2 << 0x1c) >> 0x1d);
    r2 = 0;
    r8 = t3;
    r3 = 0;
    r14 = 0;
    r6 = 0x2ef478;
    r10 = 7;
    r0 = t6;
    if (t6 == 0) goto L_281d00;
    t7 = *G<u32>(fr + 0x30);
    r0 = t7;
    if (t7 == 0) goto L_281c50;
    *G<u32>(fr + 0) = lslr(1, r9) & 0xff;
    t8 = *G<u32>(fr + 0x30);
    r0 = 1;
    r1 = t8;
    r5 = t8 - 1;
    if (((s32)(t8 - 1) < 0)) goto L_281c50;
L_281bd8:
    t9 = *G<u32>((r4 + ((r5 + (r5 << 4)) << 3)) + 0xb4);
    r0 = (r4 + ((r5 + (r5 << 4)) << 3)) + 0xb4;
    r1 = t9;
    if ((t9 & 1) == 0) goto L_281dbc;
    t10 = *G<u8>((r4 + ((r1 << 0x1c) >> 0x1d)) + 0x19);
    t11 = (((t10 != 5) && (t10 != 6)) ? (t10 == 7) : ((t10 == 5) || (t10 == 6)));
    r12 = r1 << 0x1c;
    r3 = r4 + ((r1 << 0x1c) >> 0x1d);
    r2 = t10;
    if (t11 != 0) goto L_281c50;
    t12 = *G<u8>(r3 + 0x32);
    if (t12 != r8) { t13 = *G<u8>(r3 + 0x3a); }
    r2 = ((t12 != r8) ? t13 : t12);
    if (!((t12 == r8) || (((t12 != r8) ? t13 : t12) == r8))) {
        t14 = *G<u8>(r4 + 0x43);
        cnd_281c1c = (t14 & lslr(1, (r12 >> 0x1d))) == 0;
        r2 = t14;
        r12 = r12 >> 0x1d;
        r3 = 1;
        if (cnd_281c1c) goto L_281c50;
        t15 = *G<u32>(fr + 0);
        r3 = t15;
        if ((r2 & t15) == 0) goto L_281c50;
    }
    t16 = *G<u32>(fr + 0);
    *G<u32>(r0) = r1 | (t16 << 4);
    r2 = t16;
    r1 = r1 | (t16 << 4);
L_281c48:
    cnd_281c48 = !((s32)(r5 - 1) < 0);
    r5 = r5 - 1;
    if (cnd_281c48) goto L_281bd8;
L_281c50:
    t17 = (u32)(s32)*G<s8>(r4 + 0x42);
    r0 = t17;
    if ((s32)t17 < (s32)0) goto L_281e1c;
    t19 = (u32)sub_1F7A44(r4, 0, (*G<u32>((r4 + ((r0 + (r0 << 4)) << 3)) + 0xb4) << 3) >> 0x1d);
    t21 = (u32)sub_1F7C2C(0, t19, 0);
    r0 = t21;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t21 != 0) {
        t22 = (u32)(s32)*G<s8>(r4 + 0x42);
        r0 = t22;
        if ((s32)t22 < (s32)0) goto L_281e1c;
        t23 = (u32)sub_1F7A44(r4, 0, r8);
        t25 = (u32)sub_1F7C2C(0, t23, 0);
        r2 = 0;
        r1 = 0;
        r0 = t25;
        r3 = 0;
        r14 = 0;
        if (t25 == 0) goto L_281df4;
        t26 = (u32)(s32)*G<s8>(r4 + 0x42);
        t27 = *G<u32>((r4 + ((t26 + (t26 << 4)) << 3)) + 0xb4);
        r0 = t27 << 3;
        if (r8 == ((t27 << 3) >> 0x1d)) goto L_281df4;
    }
    *G<u8>(r4 + 0x42) = 0xff;
    r0 = 0xff;
    goto L_281e1c;
L_281d00:
    t28 = (u32)sub_1B836C(r4, r9);
    *G<u32>(fr + 0) = r10;
    t31 = (u32)sub_1F0A80(0, fr + 0x18, *G<u16>((r4 + (r9 << 1)) + 0x22) & 0xff, 7, 0.0f, 0.0f, *G<u32>(fr + 0));
    t32 = *G<u16>((r4 + (r9 << 1)) + 0x22);
    t33 = *G<u32>(r7);
    *G<u32>(r7) = (0xf01fffff & (t32 << 0xc)) | ((t33 & 0xffefffff) & 0xfff00fff);
    t34 = *G<u8>(fr + 0x19);
    t35 = (((0xf01fffff & (t32 << 0xc)) | ((t33 & 0xffefffff) & 0xfff00fff)) & 0xff1fffff) | (0x600000 & (t34 << 0x11));
    *G<u32>(r7) = t35 | 0x1000000;
    t36 = *G<u8>(fr + 0x19);
    *G<u32>(r7) = ((t35 | 0x1000000) & 0xfdffffff) | (0x2000000 & (t36 << 0x17));
    t38 = ((((t35 | 0x1000000) & 0xfdffffff) | (0x2000000 & (t36 << 0x17))) & 0xe3ffffff) | (0x1c000000 & ((u32)*G<u8>(r11 + 0x3a) << 0x1a));
    *G<u32>(r7) = t38;
    t39 = *G<u8>(fr + 0x19);
    *G<u32>(r7) = (t38 & 0xdfffffff) | (0x20000000 & (t39 << 0x1a));
    r1 = 0x20000000 & (t39 << 0x1a);
    r0 = (t38 & 0xdfffffff) | (0x20000000 & (t39 << 0x1a));
    r2 = 0x1c000000;
    r3 = 0x20000000;
    r12 = t36;
    r14 = 0;
    r4 = t34;
L_281db4:
    return r0;
L_281dbc:
    t40 = (u32)sub_1F7A44(r4, 0, (r1 << 0x1c) >> 0x1d);
    t42 = (u32)sub_1F7C2C(0, t40, 0);
    r0 = t42;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t42 != 0) goto L_281c50;
    goto L_281c48;
L_281df4:
    t43 = (u32)(s32)*G<s8>(r4 + 0x42);
    r0 = t43;
    if ((s32)t43 >= (s32)0) {
        t44 = *G<u32>((r4 + ((r0 + (r0 << 4)) << 3)) + 0xb4);
        *G<u8>(r11 + 0x3a) = (t44 << 3) >> 0x1d;
        r0 = t44 << 3;
        r8 = (t44 << 3) >> 0x1d;
        goto L_281e50;
    }
L_281e1c:
    t46 = (u32)sub_1B8438(r4, r8, (*G<u32>(fr + 0x30) + 1) & 0xff);
    r0 = t46;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (r8 != t46) {
        r8 = ((r0 != 0xff) ? r0 : r8);
        if (r0 == 0xff) goto L_281fd4;
    }
    *G<u8>(r11 + 0x3a) = r8;
L_281e50:
    *G<u32>(fr + 0) = r10;
    t48 = (u32)sub_1F0A80(0, fr + 8, 0x74, 7, 0.0f, 0.0f, *G<u32>(fr + 0));
    t49 = *G<u32>(r7);
    *G<u32>(r7) = ((t49 & 0xffefffff) & 0xfff00fff) | 0x74000;
    t51 = ((0x600000 & ((u32)*G<u8>(fr + 9) << 0x11)) | ((((t49 & 0xffefffff) & 0xfff00fff) | 0x74000) & 0xff1fffff)) & 0xfeffffff;
    *G<u32>(r7) = t51;
    t53 = (((t51 & 0xfdffffff) | (0x2000000 & ((u32)*G<u8>(fr + 9) << 0x17))) & 0xe3ffffff) | (0x1c000000 & (r8 << 0x1a));
    *G<u32>(r7) = t53;
    t55 = (((t53 & 0xdfffffff) | (0x20000000 & ((u32)*G<u8>(fr + 9) << 0x1a))) & 0xfffff00f) | (0xff0 & (lslr(1, r9) << 4));
    *G<u32>(r7) = t55;
    *G<u32>(r7 + 4) = 1;
    t56 = (u32)sub_1B9204(r4, r7, 0, 0, f0, f1, 0, 0, f2, f3);
    t57 = (u32)(s32)*G<s8>(r4 + 0x42);
    r0 = t57;
    r3 = 0;
    r2 = 0;
    r1 = r7 + (r8 << 3);
    r14 = 0;
    r5 = 0x1c000000 & (r8 << 0x1a);
    r6 = r4 + 0x1eac;
    r10 = (r7 + (r8 << 3)) + 8;
    if ((s32)t57 >= (s32)0) goto L_281ff0;
    t58 = *G<u32>(r10);
    t59 = *G<u32>(r10 + 4);
    *G<u32>(((r4 + (r9 << 6)) + (r9 << 3)) + 0xdfc) = t58;
    *G<u32>(((r4 + (r9 << 6)) + (r9 << 3)) + 0xe00) = t59;
    *G<u8>(r11 + 0x19) = 4;
    *G<u16>((r4 + (r9 << 1)) + 0x22) = 0x74;
    *G<u8>(r11 + 0x3a) = r8;
    t60 = *G<u32>(r10 + 4);
    if ((t60 & 0x100) == 0) { t61 = *G<u32>(fr + 0x30); }
    if ((t60 & 0x100) == 0) { *G<u8>(r4 + 0x42) = (((t60 & 0x100) == 0) ? t61 : t60); }
    r0 = (((t60 & 0x100) == 0) ? t61 : t60);
    r3 = t58;
    r5 = t59;
    r1 = 4;
    r12 = r4 + (r9 << 1);
    r2 = 0x74;
    if ((t60 & 0x100) == 0) goto L_281db4;
    t62 = *G<u8>(r6);
    r0 = t62;
    r8 = 0;
    r5 = 0;
    if ((s32)t62 > (s32)0) {
    L_281f78:
        t63 = (u32)sub_1F7A44(r4, 0, r5);
        t64 = (u32)sub_1DE90C(t63, 0, 0);
        t65 = *G<u8>(r6);
        cnd_281f78 = (s32)t65 > (s32)(r5 + 1);
        r2 = 0;
        r1 = 0;
        r0 = t65;
        r3 = 0;
        r14 = 0;
        r8 = ((t64 != 0) ? (((t64 != 0) ? (r8 + 1) : t64) & 0xff) : r8);
        r5 = r5 + 1;
        if (cnd_281f78) goto L_281f78;
        if (r8 != 0) goto L_281db4;
    }
    *G<u32>(r7 + 4) = 0;
    t67 = (u32)sub_1B7D48(r4, *G<u32>(fr + 0x30));
    return t67;
L_281fd4:
    *G<u8>(r11 + 0x19) = 0;
    *G<u16>((r4 + (r9 << 1)) + 0x22) = 0;
    *G<u8>(r11 + 0x3a) = 0;
    return 0;
L_281ff0:
    t68 = *G<u32>(r10);
    t69 = *G<u32>(r10 + 4);
    t70 = *G<u32>((r4 + ((r0 + (r0 << 4)) << 3)) + 0xb4);
    *G<u32>(((r4 + (((t70 << 0x1c) >> 0x1d) << 6)) + (r9 << 3)) + 0xdfc) = t68;
    *G<u32>(((r4 + (((t70 << 0x1c) >> 0x1d) << 6)) + (r9 << 3)) + 0xe00) = t69;
    t71 = *G<u16>((((r4 + ((r0 + (r0 << 4)) << 3)) + 0xb4) + (r8 << 3)) + 8);
    t72 = (((r4 + ((r0 + (r0 << 4)) << 3)) + 0xb4) + (r8 << 3)) + 8;
    t73 = *G<u16>(r10);
    if ((u32)(u16)(t71 + t73) >= 0x270f) { *G<u16>(t72) = 0x270f; }
    if ((u32)(u16)(t71 + t73) < 0x270f) { *G<u16>(t72) = (u32)(u16)(t71 + t73); }
    t74 = *G<u32>(r10 + 4);
    r0 = t72;
    r3 = t73;
    r12 = t69;
    r1 = t74;
    r2 = 0x270f;
    if ((t74 & 0x100) != 0) {
        t75 = *G<u32>(r0 + 4);
        *G<u32>(r0 + 4) = t75 | 0x100;
        r1 = t75 | 0x100;
    }
    t76 = *G<u32>(r10 + 4);
    r1 = t76;
    if ((t76 & 0x200) != 0) {
        t77 = *G<u32>(r0 + 4);
        *G<u32>(r0 + 4) = t77 | 0x200;
        r1 = t77 | 0x200;
    }
    t78 = *G<u32>(r10 + 4);
    r1 = t78;
    if ((t78 & 0x800000) != 0) {
        t79 = *G<u32>(r0 + 4);
        *G<u32>(r0 + 4) = t79 | 0x800000;
        r1 = t79 | 0x800000;
    }
    t80 = *G<u32>(r10 + 4);
    t81 = *G<u32>(r0 + 4);
    if ((t80 & 0x1000000) != 0) { *G<u32>(r0 + 4) = (((t80 & 0x1000000) != 0) ? (t81 | 0x1000000) : t81); }
    r1 = (((t80 & 0x1000000) != 0) ? (t81 | 0x1000000) : t81);
    if (((((t80 & 0x1000000) != 0) ? (t81 | 0x1000000) : t81) & 0x100) != 0) {
        *G<u32>(r0 + 4) = r1 & 0xfe7fffff;
        r1 = r1 & 0xfe7fffff;
    }
    *G<u8>(r11 + 0x19) = 0;
    *G<u16>((r4 + (r9 << 1)) + 0x22) = 0;
    *G<u8>(r11 + 0x3a) = r8;
    *G<u32>(r7) = (((((*G<u32>(r7) & 0xfd0fffff) & 0xfff00fff) & 0xe3ffffff) | 0x1200000) | r5) & 0xdfffffff;
    t83 = *G<u32>(r10 + 4);
    r1 = r4 + (r9 << 1);
    r0 = t83;
    if ((t83 & 0x300) != 0) {
        t84 = *G<u8>(r6);
        r0 = t84;
        r7 = 0;
        r5 = 0;
        if ((s32)t84 > (s32)0) {
        L_282100:
            t85 = (u32)sub_1F7A44(r4, 0, r5);
            t86 = (u32)sub_1DE90C(t85, 0, 0);
            t87 = *G<u8>(r6);
            cnd_282100 = (s32)t87 > (s32)(r5 + 1);
            r2 = 0;
            r1 = 0;
            r0 = t87;
            r3 = 0;
            r14 = 0;
            r7 = ((t86 != 0) ? (((t86 != 0) ? (r7 + 1) : t86) & 0xff) : r7);
            r5 = r5 + 1;
            if (cnd_282100) goto L_282100;
            if (r7 != 0) goto L_282160;
        }
        t88 = (u32)(s32)*G<s8>(r4 + 0x42);
        *G<u32>((r4 + ((t88 + (t88 << 4)) << 3)) + 0xb8) = 0;
        t90 = (u32)sub_1B7D48(r4, *G<u32>(fr + 0x30));
        r1 = 0;
        r0 = t90;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    L_282160:
        *G<u8>(r4 + 0x42) = 0xff;
        r0 = 0xff;
    }
    *G<u32>(r10) = 0;
    *G<u32>(r10 + 4) = 0;
    return 0;
}

// 0x282184: machine-generated draft
// not decompiled yet: sub_1B7AD4, sub_1DE8A8, sub_209FA8
GFUNC(0x282184, u32, sub_282184, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_2821ac{}, cnd_2822e0{}, cnd_282324{}, cnd_28236c{}, cnd_28238c{}, cnd_28239c{};
    const Frame fr(72);   // 72 bytes of locals
    r5 = r0;
    r0 = 0;
L_282194:
    t1 = *G<u32>((r5 + ((r0 + (r0 << 5)) << 5)) + 0x4004);
    r2 = t1;
    r4 = (r5 + ((r0 + (r0 << 5)) << 5)) + 0x4000;
    if (t1 != 0) {
        cnd_2821ac = ((r0 + 1) & 0xff) < 8;
        r0 = (r0 + 1) & 0xff;
        if (cnd_2821ac) goto L_282194;
    } else {
        if (r0 < 8) goto L_2821d4;
    }
    return 8;
L_2821d4:
    t2 = *G<u8>(r5 + 0x1eac);
    *G<u32>((r5 + (t2 << 2)) + 0x1ec0) = r4;
    *G<u8>(r5 + 0x1eac) = *G<u8>(r5 + 0x1eac) + 1;
    t4 = (u32)sub_1B7AD4(r4, r1, 0, 0, f0, f1, 0, 0, f2, f3);
    t5 = (u32)sub_209FA8((r5 + (((t2 << 5) - (t2 + (t2 << 1))) << 3)) + 0x1028, r4 + 0x330, 0xe8, 0);
    t6 = *G<u32>(r4 + 0x414);
    *G<u32>(r4 + 0x414) = t6 | 0x200000;
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 0xc) = 0;
    *G<u32>(fr + 0x10) = 0;
    *G<u32>(fr + 0x14) = 0;
    *G<u32>(fr + 0x18) = 0;
    *G<u32>(fr + 0x1c) = 0;
    *G<u16>(r4 + 0x3bc) = 8;
    t7 = *G<u8>(r5 + 0x1eac);
    r6 = r5 + 0x1eac;
    r2 = t6 | 0x200000;
    r7 = t2;
    r0 = t7 - 1;
    r1 = 8;
    r3 = 0;
    r14 = 0;
    r4 = r4 + 0x330;
    r8 = 0;
    r9 = fr + 0;
    r11 = (((s32)(t7 - 1) > (s32)0) ? 1 : r11);
    r10 = (((s32)(t7 - 1) > (s32)0) ? (fr + 0x10) : r10);
    if ((s32)(t7 - 1) <= (s32)0) goto L_282344;
L_282280:
    t8 = (u32)sub_1DE8A8(r5, 0, r8);
    t9 = *G<u16>(t8 + 0x8c);
    *G<u16>(r9 + (r8 << 1)) = t9;
    t10 = *G<u16>(t8 + 0x88);
    t11 = *G<u16>(r4 + 0x88);
    r0 = t8;
    r2 = t11;
    r1 = t9;
    r3 = t10;
    r14 = 0;
    if (t11 == t10) {
        *G<u16>(r10 + (r8 << 1)) = *G<u16>(r0 + 0x8e);
        t13 = *G<u16>(r4 + 0x8c);
        r3 = t13;
        r2 = r10 + (r8 << 1);
        if (t13 == 8) {
            if (r1 != 8) {
                *G<u16>(r4 + 0x8c) = r1;
                t14 = *G<u16>(r0 + 0x8e);
                if (t14 == 0) { *G<u16>(r0 + 0x8e) = r11; }
                if (t14 == 0) { *G<u16>(r2) = r11; }
                r1 = t14;
            }
        }
    }
    t15 = *G<u8>(r6);
    cnd_2822e0 = (s32)(t15 - 1) > (s32)((r8 + 1) & 0xff);
    r0 = t15;
    r1 = r8 + 1;
    r2 = t15 - 1;
    r8 = (r8 + 1) & 0xff;
    if (cnd_2822e0) goto L_282280;
    t16 = *G<u16>(r4 + 0x8c);
    r0 = ((t16 != 8) ? 1 : t16);
    if (t16 == 8) goto L_282344;
L_282308:
    r1 = 0;
    if ((s32)r2 > (s32)0) {
    L_282314:
        t17 = *G<u16>(r10 + (r1 << 1));
        r3 = t17;
        if (t17 != r0) {
            cnd_282324 = (s32)r2 > (s32)((r1 + 1) & 0xff);
            r1 = (r1 + 1) & 0xff;
            if (cnd_282324) goto L_282314;
        }
    }
    if (r2 != r1) goto L_28239c;
    *G<u16>(r4 + 0x8e) = r0;
    goto L_2823a8;
L_282344:
    t18 = *G<u8>(r6);
    r1 = t18;
    r0 = 0;
    r3 = t18 - 1;
L_282350:
    r1 = 0;
    if ((s32)r3 > (s32)0) {
    L_28235c:
        t19 = *G<u16>(r9 + (r1 << 1));
        r2 = t19;
        if (t19 != r0) {
            cnd_28236c = (s32)r3 > (s32)((r1 + 1) & 0xff);
            r1 = (r1 + 1) & 0xff;
            if (cnd_28236c) goto L_28235c;
        }
    }
    if (r3 == r1) {
        *G<u16>(r4 + 0x8c) = r0;
        goto L_2823a8;
    }
    cnd_28238c = (s32)(r0 + 1) < (s32)8;
    r0 = r0 + 1;
    if (cnd_28238c) goto L_282350;
    goto L_2823a8;
L_28239c:
    cnd_28239c = (s32)(r0 + 1) < (s32)9;
    r0 = r0 + 1;
    if (cnd_28239c) goto L_282308;
L_2823a8:
    return r7;
}

// 0x284414: machine-generated draft
GFUNC(0x284414, u32, sub_284414, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t5{}, t6{}, t7{}, t8{};
    t1 = (u32)HAND(NodeOwner_SetVisible(r0, r1));
    t2 = *G<u32>(r0 + 0xc);
    t3 = ((r1 == 0) ? (((r1 != 0) ? (t2 | 0x80) : t2) & 0xffffff7f) : ((r1 != 0) ? (t2 | 0x80) : t2));
    *G<u32>(r0 + 0xc) = t3;
    t5 = (u32)HAND(NodeOwner_SetVisible(*G<u32>(r0 + 0x64), r1));
    t6 = *G<u32>(r0 + 0x64);
    t7 = *G<u32>(t6 + 0xc);
    t8 = ((r1 == 0) ? (((r1 != 0) ? (t7 | 0x80) : t7) & 0xffffff7f) : ((r1 != 0) ? (t7 | 0x80) : t7));
    *G<u32>(t6 + 0xc) = t8;
    return t6;
}

// 0x2844ac: machine-generated draft
// not decompiled yet: sub_1EF0CC, sub_1EF3A4
GFUNC(0x2844ac, u32, sub_2844AC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t3{}, t4{}, t5{}, t6{};
    t1 = *G<u32>(r0 + 0x3c);
    t3 = (u32)sub_1EF3A4(*G<u32>(0x2ef720), t1);
    t4 = *G<u32>(r0 + 0x3c);
    r1 = 0;
    r4 = r0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t4;
    if (t4 != 0) {
        t5 = (u32)sub_1EF0CC(r0);
        t6 = (u32)HAND(Game_Free(t5));
        r0 = t6;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r4 + 0x3c) = 0;
    return 0;
}

// 0x284514: machine-generated draft
// not decompiled yet: sub_29461C
GFUNC(0x284514, u32, sub_284514, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = *G<u32>(r0 + 0x7c);
    r2 = t1;
    r3 = 0x3727c5ac;
    if ((s32)t1 > (s32)0x3727c5ac) {
        return sub_29461C(r0 + 0x6c, r1, 0, 0, f0, 0.0f, 0, 0, 0.0f, f3);
    }
    return r0;
}

// 0x284588: machine-generated draft
// not decompiled yet: sub_1F3C04
GFUNC(0x284588, u32, sub_284588, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{};
    t1 = (u32)sub_1F3C04(r0, r1);
    t2 = *G<u32>(r0 + 0x64);
    r4 = r0;
    r5 = r1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t2;
    r1 = 0;
    if (t2 != 0) {
        return sub_1F3C04(r0, r5);
    }
    return r0;
}

// 0x284644: machine-generated draft
// not decompiled yet: sub_2009A0, sub_2054A8, sub_205580
GFUNC(0x284644, u32, sub_284644, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f1{};
    u32 t1{}, t12{}, t13{}, t15{}, t16{}, t17{}, t2{}, t3{}, t6{}, t9{};
    float t14{};
    const Frame fr(32);   // 32 bytes of locals
    *G<u32>(r0 + 4) = r1;
    *G<u32>(r0 + 8) = r2;
    *G<float>(r0 + 0x10) = 0.0f;
    *G<float>(r0 + 0x14) = -10.0f;
    t1 = *G<u32>(r0 + 0xc);
    r4 = r0;
    r6 = r1;
    f0 = 0.0f;
    f1 = -10.0f;
    r5 = r2;
    r1 = t1;
    r0 = r2;
    if (!((t1 != 0) && (t1 != r2))) {
        t2 = *G<u8>(r4 + 0x18);
        r1 = t2;
        if (t2 != 0) {
            t3 = (u32)sub_2054A8(r0, 0);
            t6 = (u32)sub_2054A8(*G<u32>(r4 + 4), 1);
            *G<u32>(r4 + 0xc) = *G<u32>(r4 + 4);
            t9 = *G<u32>(r4 + 0x14);
            *G<float>(fr + 0) = *G<float>(r4 + 0x10);
            *G<u32>(fr + 4) = t9;
            *G<float>(fr + 8) = 0.05000000074505806f;
            t12 = (u32)sub_205580(*G<u32>(r4 + 0xc), fr + 0);
            t13 = xr.r1;
            t14 = xr.s0;
            r1 = t13;
            r0 = t12;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t14;
        }
    }
    t15 = (u32)sub_2009A0(r6, 0, 0, 0, 0.6000000238418579f);
    t16 = (u32)sub_2009A0(r5, 0, 0, 0, 0.699999988079071f);
    t17 = *G<u32>(r4 + 0xc);
    *G<u8>(r4 + 0x18) = 1;
    r0 = t17;
    r1 = 1;
    r2 = 0;
    r14 = 0;
    if (t17 != 0) {
        return sub_2054A8(r0, r1);
    }
    return r0;
}

// 0x284724: machine-generated draft
GFUNC(0x284724, u32, sub_284724, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{};
    t1 = (u32)HAND(Game_Alloc_B(0x18));
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)HAND(VecCtor(r0, 0x284640, 0xc, 2));
        *G<float>(t2) = -81.0f;
        *G<float>(t2 + 4) = -13.0f;
        *G<float>(t2 + 8) = 99.0f;
        *G<float>(t2 + 0xc) = 81.0f;
        *G<float>(t2 + 0x10) = -13.0f;
        *G<float>(t2 + 0x14) = 99.0f;
        r1 = t2 + 0x10;
        r3 = 0;
        r2 = 0;
        r0 = t2;
        r14 = 0;
        f0 = -13.0f;
        f1 = 99.0f;
        f2 = 81.0f;
    }
    *G<u32>(r4) = r0;
    *G<u32>(r4 + 4) = 0;
    *G<u32>(r4 + 8) = 0;
    *G<u32>(r4 + 0xc) = 0;
    *G<u8>(r4 + 0x19) = 0;
    return r4;
}

// 0x2847a0: machine-generated draft
GFUNC(0x2847a0, u32, sub_2847A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    t2 = (u32)HAND(Game_Free(*G<u32>(r0)));
    return r0;
}

// 0x284ad0: machine-generated draft
// not decompiled yet: sub_104378, sub_1C6FCC, sub_1C6FD8, sub_20B134, sub_20BDBC, sub_20D308, sub_23A564, sub_23B338, sub_23B344, sub_23B350, sub_23B35C, sub_23B368, sub_23B374, sub_23B38C, sub_23B3A0, sub_23B708, sub_23B94C, sub_23BC70
GFUNC(0x284ad0, u32, sub_284AD0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t10{}, t12{}, t13{}, t15{}, t17{}, t19{}, t2{}, t21{}, t23{}, t25{}, t27{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t5{}, t7{}, t8{}, t9{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = (u32)sub_23A564();
    *G<u8>(r0 + 0x51) = ((t1 != 2) ? 1 : ((t1 == 2) ? 0 : t1));
    r4 = r0;
    r6 = r1;
    r5 = r2;
    r14 = 0;
    r8 = 0;
    r0 = ((t1 != 2) ? 1 : ((t1 == 2) ? 0 : t1));
    if (((t1 != 2) ? 1 : ((t1 == 2) ? 0 : t1)) != 0) {
        t2 = *G<u32>(r4 + 4);
        r0 = t2;
        if (t2 == 0) goto L_284b80;
        goto L_284ba8;
    }
    *G<float>(r4 + 0x14) = 0.0005600000149570405f;
    *G<float>(r4 + 0x18) = -0.0021430000197142363f;
    *G<float>(r4 + 0x1c) = 0.001661999966017902f;
    *G<float>(r4 + 0x20) = 0.999908983707428f;
    *G<float>(r4 + 0x24) = 0.012129000388085842f;
    *G<float>(r4 + 0x28) = 0.00585199985653162f;
    *G<float>(r4 + 0x2c) = -0.006008000113070011f;
    *G<float>(r4 + 0x30) = 0.7906739711761475f;
    *G<float>(r4 + 0x34) = -0.6122080087661743f;
    *G<float>(r4 + 0x38) = -0.012052999809384346f;
    *G<float>(r4 + 0x3c) = 0.6121169924736023f;
    *G<float>(r4 + 0x40) = 0.7906749844551086f;
    *G<float>(r4 + 8) = 0.0007340000011026859f;
    *G<float>(r4 + 0xc) = -0.006831000093370676f;
    *G<float>(r4 + 0x10) = -0.0034759999252855778f;
    f0 = 0.0007340000011026859f;
    f1 = -0.006831000093370676f;
    f2 = -0.0034759999252855778f;
    r0 = r4 + 0x38;
    r4 = r4 + 8;
L_284b78:
    return r0;
L_284b80:
    t3 = (u32)HAND(Game_Alloc_B(0x58));
    r0 = t3;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r7 = t3;
    if (t3 != 0) {
        t4 = (u32)sub_1C6FCC();
        t5 = (u32)sub_23BC70(r7, t4);
        r0 = t5;
        r14 = 0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
    }
    *G<u32>(r4 + 4) = r0;
L_284ba8:
    r0 = *G<u32>(r4);
    if (r5 != 0) {
        if (r0 != 0) {
            t7 = (u32)sub_20B134(r0);
            t8 = (u32)HAND(Game_Free(t7));
            r0 = t8;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        *G<u32>(r4) = r8;
    } else {
        if (r0 == 0) {
            t9 = (u32)HAND(Game_Alloc_B(0x1500));
            r0 = t9;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r7 = t9;
            if (t9 != 0) {
                t10 = (u32)sub_23B338();
                t12 = (u32)sub_23B708(r7, *G<u32>(r4 + 4), t10, 0, f0, f1, 0, 0, f2, f3);
                r0 = t12;
                r14 = 0;
                r2 = 0;
                r1 = 0;
                r3 = 0;
            }
            *G<u32>(r4) = r0;
            t13 = (u32)sub_23B38C(r0);
            t15 = (u32)sub_23B344(*G<u32>(r4));
            t17 = (u32)sub_23B368(*G<u32>(r4), 0, 0, 0, 0.019999999552965164f);
            t19 = (u32)sub_23B35C(*G<u32>(r4));
            t21 = (u32)sub_23B374(*G<u32>(r4));
            *G<u8>(fr + 0) = r8;
            t23 = (u32)sub_1C6FD8(*G<u32>(r4), fr + 0);
            t25 = (u32)sub_23B350(*G<u32>(r4));
            t27 = (u32)sub_23B3A0(*G<u32>(r4));
            t29 = (u32)sub_23B94C(*G<u32>(r4));
            r0 = t29;
            r14 = 0;
            r1 = 0;
            r2 = 0;
        }
    }
    if (r6 == 0) goto L_284b78;
    t30 = (u32)sub_1C6FCC();
    t31 = *G<u32>(t30);
    *G<u32>(fr + 0) = 0xffffffff;
    *G<u32>(fr + 4) = 0xffffffff;
    *G<u32>(fr + 8) = t31;
    t32 = (u32)sub_20BDBC(fr + 0xc, fr + 8, 1, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    if ((t32 >> 0x1f) != 0) { t33 = (u32)sub_20D308(t32); }
    if ((t32 >> 0x1f) != 0) { t34 = xr.r1; }
    r0 = (((t32 >> 0x1f) != 0) ? t33 : t32);
    r14 = 0;
    r2 = 0;
    r1 = (((t32 >> 0x1f) != 0) ? t34 : (t32 >> 0x1f));
    r6 = fr + 4;
    r3 = 0;
    if (r5 == 0) {
        t35 = (u32)sub_23B338();
        t36 = *G<u32>(t35 + 4);
        *G<u32>(fr + 0) = 0xffffffff;
        *G<u32>(fr + 4) = 0xffffffff;
        *G<u32>(fr + 8) = t36;
        t37 = (u32)sub_20BDBC(fr + 0xc, fr + 8, 1, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        if ((t37 >> 0x1f) != 0) { t38 = (u32)sub_20D308(t37); }
        if ((t37 >> 0x1f) != 0) { t39 = xr.r1; }
        r0 = (((t37 >> 0x1f) != 0) ? t38 : t37);
        r14 = 0;
        r2 = 0;
        r1 = (((t37 >> 0x1f) != 0) ? t39 : (t37 >> 0x1f));
        r5 = fr + 4;
        r3 = 0;
    }
    return sub_104378(r4, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
}

// 0x284d54: machine-generated draft
// not decompiled yet: sub_20BDE8, sub_23B6F8
GFUNC(0x284d54, u32, sub_284D54, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2)) {
    u32 t1{}, t5{};
    float t2{}, t3{}, t4{};
    t1 = *G<u32>(r0);
    if (t1 != 0) { t2 = *G<float>(r1); }
    if (t1 != 0) { t3 = *G<float>(r1 + 4); }
    if (t1 != 0) { t4 = *G<float>(r1 + 8); }
    if (t1 != 0) { t5 = (u32)sub_23B6F8(t1, 0, 0, 0, ((t1 != 0) ? t2 : f0), ((t1 != 0) ? t3 : f1), 0, 0, ((t1 != 0) ? t4 : f2)); }
    return sub_20BDE8(r0 + 0x14, r1);
}

// 0x28500c: machine-generated draft
// not decompiled yet: sub_1B7368, sub_1B739C, sub_1B74C4, sub_1B7940, sub_1D7BF8
GFUNC(0x28500c, u32, sub_28500C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r7{}, r8{}, r14{};
    u32 t10{}, t11{}, t2{}, t4{}, t5{}, t8{};
    float t6{}, t7{};
    const Frame fr(32);   // 32 bytes of locals
    t2 = (u32)sub_1B7368(*G<u32>(r0 + 4), r1, 0, r3, f0, f1, 0, 0, f2, f3);
    r4 = r0;
    r7 = r2;
    r8 = r3;
    r1 = 0;
    r14 = 0;
    r5 = t2;
    r0 = t2;
    r2 = 0;
    r3 = 0;
    if (t2 != 0) {
        t4 = (u32)sub_1B7940(r4, *G<u8>(r4 + 0x32) & 1, 0, 0, f0, f1, 0, 0, f2, f3);
        r0 = t4;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t4 != 0) {
            *G<u32>(r0 + 8) = r5;
            *G<u32>(r0 + 0xc) = 0;
            *G<u32>(r0 + 0x10) = r5;
            t5 = *G<u32>(r4 + 0x18);
            *G<u32>(fr + 0) = r7;
            *G<u32>(fr + 4) = (t5 & 0x8000000) >> 0x1b;
            t6 = *G<float>(r5 + 0x4c);
            t7 = *G<float>(r5 + 0x48);
            t8 = (u32)sub_1B74C4(r0 + 0x364, (u32)(u16)ftou(t7), (u32)(u16)ftou(t6), r8, u2f(ftou(t6)), u2f(ftou(t7)), *G<u32>(fr + 0), *G<u32>(fr + 4), f2);
            t10 = (u32)sub_1D7BF8(r5, *G<u32>(r0 + 0x498));
            t11 = (u32)sub_1B739C(r0 + 0x364, r7);
            return *G<u32>(r4 + 0xc) - 1;
        }
    }
    return 0xffffffff;
}

// 0x2850d0: machine-generated draft
// not decompiled yet: sub_1B7368, sub_1B739C, sub_1B74C4, sub_1B7940, sub_1D7BF8, sub_205640
GFUNC(0x2850d0, u32, sub_2850D0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t1{}, t11{}, t13{}, t14{}, t3{}, t5{}, t6{}, t8{}, t9{};
    float t10{}, t7{};
    const Frame fr(52, 4);   // 48 bytes of locals, 1 stack arguments
    *G<u32>(fr + 48) = a4;
    t1 = *G<u32>(fr + 0x30);
    t3 = (u32)sub_1B7368(*G<u32>(r0 + 4), r1, 0, r3, f0, f1, 0, 0, f2, f3);
    r5 = r0;
    r9 = r1;
    r10 = t1;
    r7 = r2;
    r8 = r3;
    r14 = 0;
    r6 = t3;
    r0 = t3;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    if (t3 != 0) {
        t5 = (u32)sub_1B7940(r5, *G<u8>(r5 + 0x32) & 1, 0, 0, f0, f1, 0, 0, f2, f3);
        r0 = t5;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = t5;
        if (t5 != 0) {
            *G<u32>(r4 + 8) = r6;
            *G<u32>(r4 + 0x598) = r8;
            *G<u32>(r4 + 0x10) = r6;
            *G<u32>(r4 + 0xc) = r9;
            t6 = (u32)sub_205640(fr + 8, r0, 0);
            t7 = *G<float>(fr + 8);
            r1 = 0x3727c5ac;
            r2 = 0;
            r0 = f2u(t7);
            r14 = 0;
            f0 = t7;
            if ((s32)f2u(t7) < (s32)0x3727c5ac) {
                r0 = f2u(f0);
                r2 = r1 | (r1 << 0x1a);
                if (f2u(f0) < (r1 | (r1 << 0x1a))) {
                    t8 = *G<u32>(fr + 0xc);
                    r0 = t8;
                    if ((s32)t8 < (s32)r1) {
                        if (r0 < r2) goto L_2851d0;
                    }
                }
            }
            t9 = *G<u32>(r5 + 0x18);
            *G<u32>(fr + 0) = r7;
            *G<u32>(fr + 4) = (t9 & 0x8000000) >> 0x1b;
            t10 = *G<float>(fr + 0xc);
            t11 = (u32)sub_1B74C4(r4 + 0x364, (u32)(u16)ftou((f0 + 0.5f)), (u32)(u16)ftou((t10 + 0.5f)), r10, u2f(ftou((t10 + 0.5f))), u2f(ftou((f0 + 0.5f))), *G<u32>(fr + 0), *G<u32>(fr + 4), t10 + 0.5f);
            t13 = (u32)sub_1D7BF8(r6, *G<u32>(r4 + 0x498));
            t14 = (u32)sub_1B739C(r4 + 0x364, r7);
            r0 = t14;
            r4 = r4 + 0x364;
            r3 = 0;
            r1 = 0;
            r2 = 0;
            r14 = 0;
        L_2851d0:
            return *G<u32>(r5 + 0xc) - 1;
        }
    }
    return 0xffffffff;
}

// 0x286c9c: machine-generated draft
// not decompiled yet: sub_1EAA14, sub_1EAAAC, sub_1ED230, sub_20DC54
GFUNC(0x286c9c, u32, sub_286C9C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t10{}, t11{}, t2{}, t4{}, t6{}, t7{}, t8{}, t9{};
    t2 = (u32)sub_1ED230(*G<u32>(0x2ed2a0), 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t4 = (u32)sub_20DC54(*G<u32>(0x2ef708));
    t6 = (u32)HAND(Party_Member(*G<u32>(0x2efa10), 0));
    HAND(Ptr_Destroy(t6));
    *G<u32>(r0 + 0x7c) = 0;
    t7 = (u32)sub_1EAAAC(r0 + 0x48, 0);
    t8 = (u32)sub_1EAA14(r0 + 0x48);
    t9 = (u32)sub_1EAAAC(r0 + 0x58, 0);
    t10 = (u32)sub_1EAA14(r0 + 0x58);
    t11 = (u32)sub_1EAAAC(r0 + 0x68, 0);
    return sub_1EAA14(r0 + 0x68);
}

// 0x286d24: machine-generated draft
// not decompiled yet: sub_1F4C48
GFUNC(0x286d24, u32, sub_286D24, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{};
    *G<u32>(r0) = 0x2e06f0;
    *G<u32>(r0 + 4) = 0;
    *G<u32>(r0 + 8) = 0;
    *G<u32>(r0 + 0xc) = 0;
    *G<u32>(r0 + 0x10) = 0;
    *G<u32>(r0 + 0x14) = 0;
    *G<u32>(r0 + 0x18) = 0;
    *G<u32>(r0 + 0x3c) = 0;
    *G<u32>(r0 + 0x40) = 0;
    *G<u32>(r0 + 0x44) = 0;
    t1 = (u32)HAND(Obj_Zero16(r0 + 0x48));
    t2 = (u32)HAND(Obj_Zero16(t1 + 0x10));
    t3 = (u32)HAND(Obj_Zero16(t2 + 0x10));
    *G<u8>(t3 + 0x10) = 0;
    *G<u32>(t3 + 0x14) = 0;
    *G<u32>(t3 + 0x18) = 0;
    *G<u32>(t3 + 0x1c) = 0;
    t4 = (u32)sub_1F4C48(t3 + 0x24, 0, 0);
    *G<u32>(t4 - 0x70) = 0;
    *G<u32>(t4 - 0x6c) = 0;
    *G<u32>(t4 - 0x68) = 0;
    *G<u32>(t4 - 0x64) = 0;
    *G<u32>(t4 - 0x60) = 0;
    *G<u32>(t4 - 0x5c) = 0;
    *G<u32>(t4 - 0x58) = 0;
    *G<u32>(t4 - 0x54) = 0;
    return t4 - 0x8c;
}

// 0x286dbc: machine-generated draft
// not decompiled yet: sub_197B4C, sub_1F3EAC
GFUNC(0x286dbc, u32, sub_286DBC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t2{}, t3{}, t7{}, t8{}, t9{};
    *G<u32>(r0) = 0x2e06f0;
    t2 = (u32)sub_197B4C(*G<u32>(0x2ed2a0), 0, r2, r3, f0, f1);
    t3 = (u32)sub_1F3EAC(r0 + 0x8c, 0, 0, 0, 0.0f, 0.0f);
    t7 = (u32)HAND(SubObj_Dtor(t3 - 0x24));
    t8 = (u32)HAND(SubObj_Dtor(t7 - 0x10));
    t9 = (u32)HAND(SubObj_Dtor(t8 - 0x10));
    return t9 - 0x48;
}

// 0x288004: machine-generated draft
// not decompiled yet: sub_1B702C, sub_1B7050
GFUNC(0x288004, u32, sub_288004, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t10{}, t11{}, t12{}, t13{}, t15{}, t17{}, t19{}, t2{}, t20{}, t23{}, t4{}, t5{}, t6{}, t8{};
    bool cnd_288094{};
    const Frame fr(48);   // 48 bytes of locals
    t2 = (u32)HAND(Object_Lookup(*G<u32>(0x2ef478), 0x3e));
    r7 = r0;
    r1 = 0;
    r10 = 0x2ef478;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t2;
    if (t2 < 4) {
        t4 = (u32)HAND(Object_Lookup(*G<u32>(r10), 0x13));
        r0 = t4;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r8 = ((t4 >= 4) ? 1 : r8);
        if (t4 >= 4) goto L_288044;
    }
    r8 = 0;
L_288044:
    t5 = (u32)(s32)*G<s8>(r7 + 0x13bf);
    t6 = (u32)(s32)*G<s8>(r7 + 0x13c0);
    t8 = (u32)HAND(Object_Lookup(*G<u32>(r10), 0x4f));
    t10 = (u32)HAND(Object_Lookup(*G<u32>(r10), 0x50));
    t11 = ((u32)(s32)(s8)((t8 != 0) ? 0 : t5) | r8) | (u32)(s32)(s8)((t10 != 0) ? 0 : t6);
    r0 = t11;
    r1 = (u32)(s32)(s8)((t10 != 0) ? 0 : t6);
    r4 = ((t8 != 0) ? 0 : t5);
    r5 = ((t10 != 0) ? 0 : t6);
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r9 = 0;
    if (t11 != 0) {
        t12 = (u32)HAND(Game_Alloc_B(0x60));
        if (t12 != 0) { t13 = (u32)sub_1B7050(t12, r7, 0, 0, f0, f1, 0, 0, f2, f3); }
        *G<u32>(r7 + 0x13c4) = ((t12 != 0) ? t13 : t12);
        cnd_288094 = (u32)(s32)(s8)r4 == 0;
        r1 = (u32)(s32)(s8)r4;
        r0 = ((t12 != 0) ? t13 : t12);
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r6 = r7 + 0x1000;
        r4 = 1;
        if (!(cnd_288094)) {
            *G<u32>(fr + 0) = 0xc2f;
            *G<u32>(fr + 4) = 0x4f;
            *G<u32>(fr + 8) = r4;
            *G<u8>(fr + 0xc) = r9;
            t15 = (u32)sub_1B702C(*G<u32>(r6 + 0x3c4), fr + 0);
            r0 = t15;
            r1 = 0;
            r2 = 0;
            r14 = 0;
        }
        r0 = (u32)(s32)(s8)r5;
        if ((u32)(s32)(s8)r5 != 0) {
            *G<u32>(fr + 0) = 0xc2e;
            *G<u32>(fr + 4) = 0x50;
            *G<u32>(fr + 8) = r4;
            *G<u8>(fr + 0xc) = r9;
            t17 = (u32)sub_1B702C(*G<u32>(r6 + 0x3c4), fr + 0);
            r0 = t17;
            r1 = 0;
            r2 = 0;
            r14 = 0;
        }
        if (r8 != 0) {
            *G<u32>(fr + 0) = 0xc2b;
            *G<u32>(fr + 4) = 0x3e;
            *G<u32>(fr + 8) = 4;
            *G<u8>(fr + 0xc) = r9;
            t19 = (u32)sub_1B702C(*G<u32>(r6 + 0x3c4), fr + 0);
            r0 = t19;
            r1 = 0;
            r2 = 0;
            r14 = 0;
        }
        t20 = *G<u32>(r7 + 0xfd8);
        t23 = vcallx(t20, 11, 1, *G<u32>(*G<u32>(t20) + 0x2c), r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
        r0 = 1;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x2883c4: machine-generated draft
// not decompiled yet: sub_14D1F4
GFUNC(0x2883c4, u32, sub_2883C4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t5{};
    t1 = (u32)sub_14D1F4(r0 + 0x1378, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 != 0) {
        *G<u8>(0x1430 + r4) = 1;
        r0 = 0x1430;
        r1 = 1;
    }
    t2 = *G<u32>(0x13c4 + r4);
    r0 = t2;
    if (t2 != 0) {
        t5 = vcall(r0, 3, *G<u32>(*G<u32>(r0) + 0xc), r2, r3);
        r1 = 0;
        r0 = t5;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return 0;
}

// 0x288418: machine-generated draft
// not decompiled yet: sub_1B6DD4, sub_1B700C
GFUNC(0x288418, u32, sub_288418, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t2{}, t4{}, t5{}, t6{}, t8{}, t9{};
    t1 = *G<u32>(r0 + 0x12c4);
    t2 = *G<u32>(0x2ec8d0);
    t4 = *G<u32>(*G<u32>(t2 + 0x138));
    if (t4 > t1) { *G<u32>(t2 + 0x140) = ((t4 <= t1) ? 0xffffffff : t1); }
    if (t4 > t1) { *G<u8>(t2 + 0x148) = 1; }
    t5 = (u32)HAND(Cursor_ElementAddr(t2 + 0x134, ((t4 <= t1) ? 0xffffffff : t1)));
    *G<u32>(t2 + 0x144) = t5;
    t6 = *G<u8>(t5 + 0x19);
    t8 = *G<u32>(*G<u32>(r0 + 0x13ec));
    if (t8 > t6) { *G<u32>(r0 + 0x13f4) = t6; }
    if (t8 > t6) { *G<u8>(r0 + 0x13fc) = 1; }
    t9 = (u32)HAND(Cursor_ElementAddr(r0 + 0x13e8, ((t8 <= t6) ? 0xffffffff : t6)));
    *G<u32>(r0 + 0x13f8) = t9;
    t10 = *G<u8>(t9 + 4);
    r5 = r0;
    r1 = 0;
    r6 = 1;
    r4 = r0 + 0x13e8;
    r2 = 0;
    r14 = 0;
    r0 = r0 + 0x1134;
    if ((t10 & 1) != 0) {
        return sub_1B700C(r0);
    }
    return sub_1B6DD4(r0);
}

// 0x2884bc: machine-generated draft
// not decompiled yet: sub_1E545C, sub_1F6BA0, sub_284724, sub_2969D0
GFUNC(0x2884bc, u32, sub_2884BC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    *G<u32>(r0) = 0x2e0700;
    t1 = (u32)sub_1F6BA0(r0 + 4, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
    t2 = (u32)HAND(Obj_Zero16(t1 + 0xfe0));
    t3 = (u32)HAND(VecCtor(t2 + 0x10, 0x1f6b88, 0x10, 0x14));
    t4 = (u32)sub_284724(t3 + 0x140, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t5 = (u32)sub_2969D0(t4 + 0x1c);
    *G<u32>(t5 + 0x264) = 0;
    *G<u32>(0x2ec5f8) = t5 + 0x228;
    *G<u32>(0x13c4 + (t5 - 0x1150)) = 0;
    t6 = (u32)sub_1E545C(t5 + 0x278);
    *G<u32>(t6 + 0x18) = 0;
    *G<u32>(t6 + 0x1c) = 0;
    t7 = (u32)sub_1E545C(t6 + 0x20);
    *G<u32>(t7 + 0x18) = 0;
    *G<float>(t7 + 0x3c) = 10.0f;
    *G<u8>(t7 + 0x40) = 1;
    return t7 - 0x13e8;
}

// 0x289680: machine-generated draft
// not decompiled yet: sub_1B623C, sub_1DFC1C, sub_1EE478, sub_1F3300, sub_1F3C04, sub_1FAB28, sub_1FB164, sub_1FCA48, sub_1FCA5C, sub_20A514, sub_20BDE8
GFUNC(0x289680, u32, sub_289680, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f16{}, f17{}, f18{}, f19{};
    u32 t1{}, t10{}, t12{}, t14{}, t17{}, t19{}, t2{}, t20{}, t21{}, t22{}, t25{}, t27{}, t28{}, t3{}, t31{}, t33{}, t34{}, t35{}, t36{}, t38{}, t44{}, t46{}, t5{}, t51{}, t56{}, t57{}, t58{}, t59{}, t6{}, t67{}, t68{}, t69{}, t71{}, t74{}, t75{}, t76{}, t80{}, t81{}, t83{};
    float t39{}, t40{}, t41{}, t45{}, t60{}, t63{}, t7{}, t72{}, t77{}, t78{}, t8{}, t9{};
    const Frame fr(120);   // 120 bytes of locals
    t1 = *G<u32>(r0 + 0x50);
    r4 = r0;
    r5 = r0 + 0x100;
    f18 = f0;
    f16 = 0.0f;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r4 + 0x4c);
        t3 = *G<u16>(r5 + 0xc);
        t5 = (u32)sub_1EE478(*G<u32>(t2 + 0x10), t3, fr + 4, r3, f0, f1, 0, 0, f2, f3);
        t6 = xr.r1;
        t7 = *G<float>(fr + 4);
        if (t7 == f16) { t8 = *G<float>(fr + 8); }
        r0 = t5;
        r1 = t6;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = ((t7 == f16) ? t8 : t7);
        if (!((t7 != f16) || ((t7 != f16) || (((t7 == f16) ? t8 : t7) != f16)))) {
            t9 = *G<float>(fr + 0xc);
            if (t9 == f16) { t10 = *G<u32>(r4 + 0x50); }
            f0 = t9;
            r0 = ((t9 == f16) ? t10 : r0);
            r1 = ((t9 == f16) ? 0 : r1);
            if (t9 == f16) goto L_2896f8;
        }
        r0 = *G<u32>(r4 + 0x50);
        r1 = 1;
    L_2896f8:
        t12 = (u32)HAND(NodeOwner_SetVisible(r0, r1));
        t14 = (u32)sub_1F3C04(*G<u32>(r4 + 0x50), fr + 4);
        t17 = (u32)sub_1FAB28(fr + 0x10, *G<u32>(*G<u32>(r4 + 0x4c) + 0x10) + 0x3c, 0, 0, 0.5f);
        t19 = (u32)sub_1DFC1C(*G<u32>(r4 + 0x50), fr + 0x10);
        r0 = t19;
        r1 = 0;
        r14 = 0;
        r2 = 0;
        r3 = 0;
    }
    t20 = *G<u32>(r4 + 0x54);
    f19 = 1.0f;
    r0 = t20;
    f17 = 1.0f;
    if (t20 != 0) {
        t21 = *G<u32>(r4 + 0x4c);
        t22 = *G<u16>(r5 + 0x10);
        t25 = (u32)sub_1EE478(*G<u32>(*G<u32>(t21 + 0x78) + 0x10), t22, fr + 0x24, r3, f0, f1, 0, 0, f2, f3);
        t27 = *G<u32>(r4 + 0x4c);
        t28 = *G<u16>(r5 + 0x12);
        t31 = (u32)sub_1EE478(*G<u32>(*G<u32>(t27 + 0x78) + 0x10), t28, fr + 0x18, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t33 = (u32)sub_1FB164(fr + 4, fr + 0x24, fr + 0x18);
        t34 = (u32)sub_1FAB28(fr + 0x48, fr + 4, 0, 0, 0.30000001192092896f);
        t35 = (u32)sub_1FCA48(fr + 0x3c, fr + 0x18, fr + 0x48);
        t36 = (u32)sub_20BDE8(fr + 0x30, fr + 0x3c);
        t38 = (u32)sub_1FB164(fr + 4, fr + 0x24, fr + 0x18);
        t39 = *G<float>(fr + 4);
        t40 = *G<float>(fr + 8);
        t41 = *G<float>(fr + 0xc);
        t44 = *G<u32>(*G<u32>(*G<u32>(r4 + 0x4c) + 0x78) + 0x10);
        t45 = *G<float>(t44 + 0x3c);
        r0 = t44;
        r1 = 0;
        r6 = fr + 0x18;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = sqrtf((((t39 * t39) + t40 * t40) + t41 * t41)) * 0.017999999225139618f;
        f1 = t45;
        f2 = sqrtf((((t39 * t39) + t40 * t40) + t41 * t41));
        f17 = (sqrtf((((t39 * t39) + t40 * t40) + t41 * t41)) * 0.017999999225139618f) / t45;
    }
    t46 = *G<u32>(r4 + 0x54);
    r0 = t46;
    if (t46 != 0) {
        *G<u32>(fr + 0x14) = *G<u32>(fr + 0x30);
        *G<u32>(fr + 0x18) = *G<u32>(fr + 0x34);
        *G<u32>(fr + 0x1c) = *G<u32>(fr + 0x38);
        t51 = (u32)sub_20A514(*G<u32>(0x2efa10), 0);
        *G<u32>(fr + 0x20) = *G<u32>(t51 + 0x1c);
        *G<u32>(fr + 0x24) = *G<u32>(t51 + 0x20);
        *G<u32>(fr + 0x28) = *G<u32>(t51 + 0x24);
        t56 = (u32)sub_1FB164(fr + 4, fr + 0x20, fr + 0x14);
        t57 = *G<u32>(fr + 4);
        r0 = t56;
        r1 = t57;
        r2 = 0x3727c5ac;
        r14 = 0;
        r3 = fr + 4;
        if ((s32)t57 < (s32)0x3727c5ac) {
            r0 = r2 | (r2 << 0x1a);
            if (r1 < (r2 | (r2 << 0x1a))) {
                t58 = *G<u32>(fr + 8);
                r1 = t58;
                if ((s32)t58 < (s32)r2) {
                    if (r1 < r0) {
                        t59 = *G<u32>(fr + 0xc);
                        r1 = t59;
                        if ((s32)t59 < (s32)r2) {
                            if (r1 < r0) goto L_2898d8;
                        }
                    }
                }
            }
        }
        t60 = subf_203950(r3);
        *G<float>(fr + 4) = *G<float>(fr + 4) * (f19 / (!(t60 <= f16) ? sqrtf(t60) : f16));
        *G<float>(fr + 8) = *G<float>(fr + 8) * (f19 / (!(t60 <= f16) ? sqrtf(t60) : f16));
        t63 = *G<float>(fr + 0xc);
        *G<float>(fr + 0xc) = t63 * (f19 / (!(t60 <= f16) ? sqrtf(t60) : f16));
        r0 = 0;
        r14 = 0;
        f0 = t63 * (f19 / (!(t60 <= f16) ? sqrtf(t60) : f16));
        f1 = t63;
        f16 = (!(t60 <= f16) ? sqrtf(t60) : f16);
    L_2898d8:
        *G<u32>(fr + 0x3c) = *G<u32>(fr + 4);
        *G<u32>(fr + 0x40) = *G<u32>(fr + 8);
        *G<u32>(fr + 0x44) = *G<u32>(fr + 0xc);
        t67 = (u32)sub_1FCA5C(fr + 0x14, r4 + 0xe4, fr + 0x14);
        t68 = (u32)sub_1FAB28(fr + 4, fr + 0x3c, 0, 0, 10.0f);
        t69 = (u32)sub_1FCA5C(fr + 0x14, fr + 4, fr + 0x14);
        t71 = (u32)sub_1F3C04(*G<u32>(r4 + 0x54), fr + 0x14);
        t72 = *G<float>(r4 + 0xfc);
        t74 = (u32)sub_1F3300(*G<u32>(r4 + 0x54), 0, 0, 0, (t72 * 0.4000000059604645f) * f17);
        r0 = t74;
        r2 = 0;
        r1 = 0;
        r14 = 0;
        r3 = 0;
    }
    t75 = *G<u32>(r4 + 0x58);
    r0 = t75;
    if (t75 != 0) {
        t76 = (u32)HAND(Tween_Update(r4 + 0xb4, f18));
        t77 = *G<float>(r4 + 0xb0);
        t78 = *G<float>(r4 + 0xfc);
        t80 = (u32)sub_1F3300(*G<u32>(r4 + 0x58), 0, 0, 0, t77 * t78);
        t81 = (u32)sub_1B623C(fr + 0, r4, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t83 = (u32)sub_1F3C04(*G<u32>(r4 + 0x58), fr + 0);
        r0 = t83;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x289f98: machine-generated draft
// not decompiled yet: sub_28865C, sub_289680
GFUNC(0x289f98, u32, sub_289F98, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2)) {
    u32 r4{}, r5{}, r12{}, r14{};
    float f3{}, f16{};
    u32 t1{}, t2{}, t5{}, t6{}, t7{}, t8{};
    float t3{}, t4{};
    t1 = *G<u32>(r0 + 0x4c);
    r4 = r0;
    f16 = f0;
    r0 = ((t1 == 0) ? 1 : t1);
    if (t1 != 0) {
        t2 = *G<u32>(r4 + 0x5c);
        r0 = t2;
        if (t2 != 0) {
            t3 = *G<float>(r4 + 0xf0);
            t4 = *G<float>(r0 + 0x30);
            f1 = t3;
            f0 = t4;
            if (t4 != t3) {
                *G<float>(r4 + 0xf0) = f0;
                t5 = (u32)(s32)*G<s8>(r0 + 0x36);
                *G<u32>(r4 + 0x68) = 1;
                t6 = *G<u32>(r4 + 0x60);
                *G<u32>(r4 + 0x6c) = t6;
                *G<float>(r4 + 0x70) = (((s32)t5 >= (s32)0x14) ? 1.7000000476837158f : (((s32)t5 < (s32)0x14) ? 0.6000000238418579f : f2));
                *G<float>(r4 + 0x78) = 1.0f;
                *G<float>(r4 + 0x7c) = 0.0f;
                *G<float>(r4 + 0x80) = 0.0f;
                *G<u8>(r4 + 0x84) = 0;
                *G<u32>(r4 + 0x74) = r4 + 0x60;
                *G<u8>(r4 + 0x85) = 0;
                r0 = t5;
                f0 = 0.0f;
                r12 = t6;
                f3 = 0.0f;
                f2 = (((s32)t5 >= (s32)0x14) ? 1.7000000476837158f : (((s32)t5 < (s32)0x14) ? 0.6000000238418579f : f2));
                f1 = 1.0f;
                r2 = 0;
                r1 = r4 + 0x60;
            }
        }
        t7 = (u32)sub_28865C(r4, 0, 0, 0, f16);
        t8 = (u32)sub_289680(r4, 0, 0, 0, f16, 0.0f, 0, 0, 0.0f, 0.0f);
        r0 = t7;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = t7;
    }
    return r0;
}

// 0x28a064: machine-generated draft
// not decompiled yet: sub_1B61C4, sub_1C76E4, sub_1FAB28, sub_20BDE8
GFUNC(0x28a064, u32, sub_28A064, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f16{};
    u32 t1{}, t10{}, t12{}, t16{}, t17{}, t18{}, t21{}, t22{}, t24{}, t6{}, t7{}, t8{}, t9{};
    float t19{}, t2{}, t20{}, t25{}, t3{}, t4{}, t5{};
    const Frame fr(72);   // 72 bytes of locals
    t1 = *G<u8>(r0 + 0x48);
    if (t1 != 0) { t2 = *G<float>(r0); }
    if (t1 != 0) { *G<float>(r0) = ((t1 != 0) ? (((t1 != 0) ? t2 : f1) + f0) : f0); }
    if (t1 == 0) { t3 = *G<float>(r0); }
    t4 = ((t1 == 0) ? t3 : ((t1 != 0) ? (((t1 != 0) ? t2 : f1) + f0) : f0));
    t5 = *G<float>(r0 + 4);
    r4 = r0;
    r5 = r1;
    f16 = ((t4 > t5) ? 1.0f : 0.0f);
    r6 = ((t4 > t5) ? 0 : 1);
    f1 = t5;
    f0 = t4;
    r0 = 0x3727c5ac;
    r1 = 0xb727c5ac;
    if (!(t4 > t5)) {
        r2 = f2u(f0);
        if ((s32)f2u(f0) < (s32)r0) {
            r2 = f2u(f0);
            if (f2u(f0) < r1) goto L_28a0d4;
        }
        f16 = f0 / f1;
    }
L_28a0d4:
    t6 = *G<u32>(r4 + 8);
    r2 = t6;
    if ((s32)t6 < (s32)r0) {
        if (r2 < r1) {
            t7 = *G<u32>(r4 + 0xc);
            r2 = t7;
            if ((s32)t7 < (s32)r0) {
                if (r2 < r1) {
                    t8 = *G<u32>(r4 + 0x10);
                    r2 = t8;
                    if ((s32)t8 < (s32)r0) {
                        if (r2 < r1) {
                            t9 = (u32)sub_20BDE8(r4 + 0x30, r4 + 0x24);
                            t10 = xr.r1;
                            r1 = t10;
                            r0 = t9;
                            r2 = 0;
                            r14 = 0;
                            goto L_28a16c;
                        }
                    }
                }
            }
        }
    }
    t12 = (u32)sub_1B61C4(fr + 0x10, r4 + 8, 0, 0, *G<float>(r4 + 0x14) * f16);
    *G<u32>(fr + 0) = *G<u32>(r4 + 0x18);
    *G<u32>(fr + 4) = *G<u32>(r4 + 0x1c);
    *G<u32>(fr + 8) = *G<u32>(r4 + 0x20);
    t16 = (u32)sub_1C76E4(fr + 0, fr + 0x10);
    t17 = (u32)sub_20BDE8(r4 + 0x30, fr + 0);
    t18 = xr.r1;
    r0 = t17;
    r1 = t18;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_28a16c:
    t19 = *G<float>(r4 + 0x3c);
    t20 = *G<float>(r4 + 0x40);
    *G<float>(r4 + 0x44) = t19 + (t20 - t19) * f16;
    t21 = (u32)sub_1FAB28(fr + 0x20, r4 + 0x30, 0, 0, t19 + (t20 - t19) * f16);
    t22 = (u32)sub_20BDE8(r5, fr + 0x20);
    t24 = *G<u32>(r4 + 0x4c);
    t25 = *G<float>(r5 + 4);
    *G<float>(r5 + 4) = t25 - *G<float>(*G<u32>(t24 + 0x10) + 0x40) * 32.5f;
    return r6;
}

// 0x28a1d4: machine-generated draft
GFUNC(0x28a1d4, u32, sub_28A1D4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u8>(r0 + 0x14e);
    r1 = t1;
    if (!((t1 == 0xa) || (t1 == 1))) {
        r2 = r1 - 4;
        if ((r1 - 4) > 4) {
            *G<u8>(r0 + 0x14f) = r1;
            *G<u8>(r0 + 0x151) = 0;
            *G<u8>(r0 + 0x14e) = 0xa;
            r2 = 0;
            r1 = 0xa;
        }
    }
    return r0;
}

// 0x28a208: machine-generated draft
// not decompiled yet: sub_1FB164, sub_20A514, sub_2AD2B0
GFUNC(0x28a208, float, sub_28A208, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f16{};
    u32 t1{}, t11{}, t2{}, t4{};
    float t12{}, t13{}, t14{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u8>(r0 + 0x14e);
    r4 = r0;
    f16 = 0.0f;
    r0 = t1;
    if (!((t1 != 2) && (t1 != 3))) {
        t2 = (u32)sub_2AD2B0(r4);
        r0 = t2;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t2 != 0) {
            t4 = (u32)sub_20A514(*G<u32>(0x2efa10), 0);
            *G<u32>(fr + 0xc) = *G<u32>(t4 + 0x1c);
            *G<u32>(fr + 0x10) = *G<u32>(t4 + 0x20);
            *G<u32>(fr + 0x14) = *G<u32>(t4 + 0x24);
            t11 = (u32)sub_1FB164(fr + 0, fr + 0xc, *G<u32>(*G<u32>(r4 + 0x4c) + 0x10) + 0x14);
            t12 = *G<float>(fr + 0);
            t13 = *G<float>(fr + 4);
            t14 = *G<float>(fr + 8);
            return 100000.0f - sqrtf((((t12 * t12) + t13 * t13) + t14 * t14));
        }
    }
    return f16;
}

// 0x28a2c8: machine-generated draft
// not decompiled yet: sub_1F293C, sub_20DE98
GFUNC(0x28a2c8, u32, sub_28A2C8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    *G<u32>(r0 + 0x4c) = 0;
    *G<u32>(r0 + 0x50) = 0;
    *G<u32>(r0 + 0x58) = 0;
    *G<u32>(r0 + 0x64) = 0x2df0d4;
    *G<u32>(r0 + 0x5c) = 0;
    *G<u32>(r0 + 0x68) = 0;
    *G<u32>(r0 + 0x8c) = 0x2df0d4;
    *G<u32>(r0 + 0x90) = 0;
    *G<u32>(r0 + 0xb4) = 0x2df0d4;
    *G<u32>(r0 + 0xb8) = 0;
    *G<float>(r0 + 0xf0) = 0.0f;
    *G<float>(r0 + 0xf4) = 0.0f;
    *G<float>(r0 + 0xfc) = 1.0f;
    *G<u32>(r0 + 0x100) = 0xffffffff;
    *G<u16>(r0 + 0x10c) = 0;
    *G<u16>(r0 + 0x10e) = 0;
    t1 = (u32)sub_1F293C(r0 + 0x114);
    *G<u8>(t1 + 0x34) = 1;
    *G<u8>(t1 + 0x35) = 0;
    *G<u8>(t1 + 0x36) = 0;
    *G<u8>(t1 + 0x37) = 0;
    *G<u8>(t1 + 0x3a) = 0;
    *G<u8>(t1 + 0x3b) = 0;
    *G<u8>(t1 + 0x3c) = 0;
    t2 = (u32)sub_20DE98(t1 - 0x114, 0x4c);
    *G<u32>(t1 - 0xc0) = 0;
    return t1 - 0x114;
}

// 0x28a55c: machine-generated draft
// not decompiled yet: sub_1BA830
GFUNC(0x28a55c, u32, sub_28A55C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{}, t3{};
    t2 = (u32)sub_1BA830(*G<u32>(0x2ef77c), 0, 0, 0, 0.3333333432674408f, 0.10000000149011612f);
    t3 = *G<u32>(0x2ef77c);
    *G<u8>(t3 + 0x6d) = 1;
    return t3;
}

// 0x28ad90: machine-generated draft
// not decompiled yet: sub_197F28, sub_1B5FFC
GFUNC(0x28ad90, u32, sub_28AD90, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t11{}, t12{}, t13{}, t14{}, t16{}, t17{}, t19{}, t20{}, t21{}, t22{}, t24{}, t25{}, t27{}, t28{}, t29{}, t3{}, t30{}, t32{}, t33{}, t35{}, t36{}, t37{}, t38{}, t4{}, t40{}, t42{}, t5{}, t6{}, t8{}, t9{};
    t1 = *G<u32>(0x2ec8d0);
    t3 = *G<u32>(*G<u32>(t1 + 0x2f8));
    if (t3 > 0) { *G<u32>(t1 + 0x300) = 0; }
    if (t3 > 0) { *G<u8>(t1 + 0x308) = 1; }
    t4 = (u32)HAND(Cursor_ElementAddr(t1 + 0x2f4, ((t3 <= 0) ? 0xffffffff : 0)));
    *G<u32>(t1 + 0x304) = t4;
    t5 = *G<u8>(t4 + 4);
    t6 = *G<u32>(t4);
    t8 = (u32)sub_1B5FFC(*G<u32>(0x2ef850), 0, t6, t5 & 1, f0, f1);
    t9 = *G<u32>(0x2ec8d0);
    t11 = *G<u32>(*G<u32>(t9 + 0x2f8));
    if (t11 > 1) { *G<u8>(t9 + 0x308) = 1; }
    if (t11 > 1) { *G<u32>(t9 + 0x300) = 1; }
    t12 = (u32)HAND(Cursor_ElementAddr(t9 + 0x2f4, ((t11 > 1) ? 1 : 0xffffffff)));
    *G<u32>(t9 + 0x304) = t12;
    t13 = *G<u8>(t12 + 4);
    t14 = *G<u32>(t12);
    t16 = (u32)sub_1B5FFC(*G<u32>(0x2ef850), 1, t14, t13 & 1, 0.0f, 0.0f);
    t17 = *G<u32>(0x2ec8d0);
    t19 = *G<u32>(*G<u32>(t17 + 0x2f8));
    if (t19 > 2) { *G<u32>(t17 + 0x300) = 2; }
    if (t19 > 2) { *G<u8>(t17 + 0x308) = 1; }
    t20 = (u32)HAND(Cursor_ElementAddr(t17 + 0x2f4, ((t19 <= 2) ? 0xffffffff : 2)));
    *G<u32>(t17 + 0x304) = t20;
    t21 = *G<u8>(t20 + 4);
    t22 = *G<u32>(t20);
    t24 = (u32)sub_1B5FFC(*G<u32>(0x2ef850), 2, t22, t21 & 1, 0.0f, 0.0f);
    t25 = *G<u32>(0x2ec8d0);
    t27 = *G<u32>(*G<u32>(t25 + 0x2f8));
    if (t27 > 3) { *G<u32>(t25 + 0x300) = 3; }
    if (t27 > 3) { *G<u8>(t25 + 0x308) = 1; }
    t28 = (u32)HAND(Cursor_ElementAddr(t25 + 0x2f4, ((t27 <= 3) ? 0xffffffff : 3)));
    *G<u32>(t25 + 0x304) = t28;
    t29 = *G<u8>(t28 + 4);
    t30 = *G<u32>(t28);
    t32 = (u32)sub_1B5FFC(*G<u32>(0x2ef850), 3, t30, t29 & 1, 0.0f, 0.0f);
    t33 = *G<u32>(0x2ec8d0);
    t35 = *G<u32>(*G<u32>(t33 + 0x2f8));
    if (t35 > 4) { *G<u32>(t33 + 0x300) = 4; }
    if (t35 > 4) { *G<u8>(t33 + 0x308) = 1; }
    t36 = (u32)HAND(Cursor_ElementAddr(t33 + 0x2f4, ((t35 <= 4) ? 0xffffffff : 4)));
    *G<u32>(t33 + 0x304) = t36;
    t37 = *G<u8>(t36 + 4);
    t38 = *G<u32>(t36);
    t40 = (u32)sub_1B5FFC(*G<u32>(0x2ef850), 4, t38, t37 & 1, 0.0f, 0.0f);
    t42 = (u32)sub_197F28(*G<u32>(0x2ef850), 0xda494400, 0, 0, 0.0f, 0.0f);
    return sub_197F28(*G<u32>(0x2ef850), 0x3af5b400, 1, 0, 0.0f, 0.0f);
}

// 0x28af50: machine-generated draft
GFUNC(0x28af50, u32, sub_28AF50, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float f1{}, f2{};
    float t1{}, t10{}, t11{}, t12{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_28afc8{};
    t1 = *G<float>(r1 + 0xc);
    t2 = *G<float>(r0);
    f2 = t1 + f0;
    f1 = t2;
    if (t2 < (t1 + f0)) {
        t3 = *G<float>(r0 + 0xc);
        t4 = *G<float>(r1);
        f2 = t3 + f0;
        f1 = t4;
        if (t4 < (t3 + f0)) {
            t5 = *G<float>(r1 + 0x10);
            t6 = *G<float>(r0 + 4);
            f2 = t5 + f0;
            f1 = t6;
            if (t6 < (t5 + f0)) {
                t7 = *G<float>(r0 + 0x10);
                t8 = *G<float>(r1 + 4);
                f2 = t7 + f0;
                f1 = t8;
                if (t8 < (t7 + f0)) {
                    t9 = *G<float>(r1 + 0x14);
                    t10 = *G<float>(r0 + 8);
                    f2 = t9 + f0;
                    f1 = t10;
                    if (t10 < (t9 + f0)) {
                        t11 = *G<float>(r0 + 0x14);
                        t12 = *G<float>(r1 + 8);
                        cnd_28afc8 = t12 < (t11 + f0);
                        f2 = t11;
                        f1 = t12;
                        r0 = ((t12 < (t11 + f0)) ? 1 : r0);
                        f0 = t11 + f0;
                        if (cnd_28afc8) goto L_28afe8;
                    }
                }
            }
        }
    }
    r0 = 0;
L_28afe8:
    return r0;
}

// 0x28afec: machine-generated draft
// not decompiled yet: sub_1FAB28, sub_1FCA48, sub_203968, sub_20A514, sub_20BDE8
GFUNC(0x28afec, u32, sub_28AFEC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{}, r14{};
    float f1{}, f16{}, f17{}, f18{};
    u32 t1{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t20{}, t21{}, t22{}, t23{}, t3{}, t4{}, t5{}, t6{}, t7{};
    float t11{};
    const Frame fr(88);   // 88 bytes of locals
    if (r1 != 0) { *G<u8>(r0 + 0x40) = 1; }
    r4 = r0;
    r5 = r1;
    r8 = 1;
    f17 = f0;
    r7 = r3;
    if (r1 == 0) goto L_28b150;
L_28b014:
    *G<u8>(r4 + 0x41) = r2;
    r3 = 0x3727c5ac;
    r0 = f2u(f17);
    r1 = r2;
    if ((s32)f2u(f17) <= (s32)0x3727c5ac) goto L_28b17c;
    t1 = *G<u32>(r4 + 0x44);
    r0 = t1;
    if (t1 == 0) goto L_28b17c;
    if (r5 == 0) { *G<u8>(r4 + 0x40) = ((r5 == 0) ? 2 : r0); }
    t3 = (u32)sub_20A514(*G<u32>(0x2efa10), r1);
    t4 = xr.r1;
    t5 = *G<u32>(r4 + 0x10);
    t6 = *G<u32>(r4 + 0x44);
    t7 = *G<u32>(t5 + 0x120);
    r0 = t5;
    r1 = t4;
    r2 = r5;
    r14 = 0;
    r3 = t3 + 0x1c;
    r6 = t7;
    r5 = t6;
    if (t7 == 0) goto L_28b17c;
    *G<u8>(r5) = r2;
    if (f17 == 0.0f) { *G<float>(r5 + 0x28) = ((f17 == 0.0f) ? 1.0f : f0); }
    r1 = r5 + 0x28;
    f16 = 0.0f;
    f18 = 1.0f;
    r12 = 0;
    r0 = r5 + 4;
    f0 = ((f17 == 0.0f) ? 1.0f : f0);
    if (f17 != 0.0f) {
        *G<float>(r0 + 8) = f16;
        *G<float>(r0 + 0xc) = f18;
        *G<float>(r0 + 0x14) = f17;
        *G<float>(r0 + 0x1c) = f16;
        *G<u8>(r0 + 0x20) = r7;
        *G<u32>(r0 + 4) = r8;
        *G<float>(r0 + 0x18) = f16;
        *G<u32>(r0 + 0x10) = r1;
        *G<u8>(r0 + 0x21) = r12;
        f1 = f16;
        f0 = f16;
    }
    if (r2 == 0) goto L_28b170;
    *G<u32>(fr + 0xc) = *G<u32>(r6 + 0xc);
    *G<u32>(fr + 0x10) = *G<u32>(r6 + 0x1c);
    *G<u32>(fr + 0x14) = *G<u32>(r6 + 0x2c);
    t11 = subf_1269A4(r3, fr + 0xc);
    *G<float>(fr + 0) = f16;
    *G<float>(fr + 4) = f16;
    *G<float>(fr + 8) = f18;
    t12 = (u32)sub_203968(r6, fr + 0, fr + 0);
    t13 = (u32)sub_1FAB28(fr + 0x24, fr + 0, 0, 0, t11);
    t14 = (u32)sub_1FCA48(fr + 0x18, fr + 0xc, fr + 0x24);
    t15 = (u32)sub_20BDE8(r5 + 0x2c, fr + 0x18);
    t16 = xr.r1;
    r0 = t15;
    r1 = t16;
    r14 = 0;
    f17 = t11;
    r2 = 0;
    r3 = 0;
    goto L_28b17c;
L_28b150:
    t17 = *G<u8>(r4 + 0x40);
    if (t17 != 0) { *G<u8>(r4 + 0x40) = ((t17 != 0) ? 0 : t17); }
    r0 = ((t17 != 0) ? 0 : t17);
    if (t17 != 0) goto L_28b014;
    return r0;
L_28b170:
    t18 = (u32)sub_20BDE8(r5 + 0x2c, r3);
    t19 = xr.r1;
    r1 = t19;
    r0 = t18;
    r2 = 0;
    r14 = 0;
L_28b17c:
    t20 = *G<u8>(r4 + 0x40);
    t21 = *G<u32>(r4 + 0x10);
    t22 = *G<u32>(t21 + 0x48);
    t23 = ((t20 == 0) ? (((t20 != 0) ? (t22 | 0x80) : t22) & 0xffffff7f) : ((t20 != 0) ? (t22 | 0x80) : t22));
    *G<u32>(t21 + 0x48) = t23;
    return t21;
}

// 0x28b1b4: machine-generated draft
GFUNC(0x28b1b4, u32, sub_28B1B4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    t1 = *G<u32>(r0 + 4);
    t2 = *G<u32>(t1 + 0xc);
    t3 = ((r1 == 0) ? (((r1 != 0) ? (t2 | 1) : t2) & 0xfffffffe) : ((r1 != 0) ? (t2 | 1) : t2));
    *G<u32>(t1 + 0xc) = t3;
    return t1;
}

// 0x28b218: machine-generated draft
GFUNC(0x28b218, u32, sub_28B218, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{};
    t1 = *G<u32>(r0 + 0x44);
    r4 = r0;
    r0 = t1;
    if (t1 == 0) {
        t2 = (u32)HAND(Game_Alloc_B(0x38));
        r0 = t2;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t2 != 0) {
            *G<u8>(r0) = 0;
            *G<u32>(r0 + 4) = 0x2df0d4;
            *G<u32>(r0 + 8) = 0;
            *G<float>(r0 + 0x28) = 0.0f;
            r2 = 0x2df0d4;
            r3 = 0;
            r1 = r0 + 4;
            f0 = 0.0f;
        }
        *G<u32>(r4 + 0x44) = r0;
    }
    return r0;
}

// 0x28b284: machine-generated draft
// not decompiled yet: sub_15BF68
GFUNC(0x28b284, u32, sub_28B284, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f1{};
    u32 t1{}, t2{};
    float t3{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u32>(r0 + 0x10);
    *G<float>(fr + 0) = 0.0f;
    *G<float>(fr + 4) = 0.0f;
    *G<float>(fr + 8) = 0.0f;
    *G<float>(fr + 0xc) = 0.0f;
    *G<float>(fr + 0x10) = 0.0f;
    *G<float>(fr + 0x14) = 0.0f;
    t2 = (u32)sub_15BF68(t1, fr + 0, r2, r3);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t2;
    if (t2 != 0) {
        t3 = subf_2AD160(fr + 0);
        *G<float>(r4 + 0x34) = t3 * 0.5f;
        r0 = 0;
        r1 = 0;
        r14 = 0;
        f0 = t3 * 0.5f;
        f1 = 0.5f;
    }
    return r0;
}

// 0x28b2e4: machine-generated draft
// not decompiled yet: sub_1FCA5C, sub_20BDE8
GFUNC(0x28b2e4, u32, sub_28B2E4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f1{};
    u32 t1{}, t13{}, t14{}, t15{}, t5{}, t6{};
    float t10{}, t11{}, t12{}, t7{}, t8{}, t9{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = *G<u32>(r0 + 0x10);
    *G<u32>(fr + 0) = *G<u32>(t1 + 0x14);
    *G<u32>(fr + 4) = *G<u32>(t1 + 0x18);
    *G<u32>(fr + 8) = *G<u32>(t1 + 0x1c);
    t5 = (u32)sub_1FCA5C(fr + 0, r1, fr + 0);
    t6 = *G<u32>(r0 + 0x10);
    t7 = *G<float>(fr + 0);
    t8 = *G<float>(t6 + 0x14);
    r4 = t6;
    r0 = f2u((t8 - t7));
    r2 = 0x3727c5ac;
    r14 = 0;
    f0 = t8 - t7;
    f1 = t7;
    r1 = fr + 0;
    if ((s32)f2u((t8 - t7)) < (s32)0x3727c5ac) {
        r3 = f2u(f0);
        r0 = r2 | (r2 << 0x1a);
        if (f2u(f0) < (r2 | (r2 << 0x1a))) {
            t9 = *G<float>(r4 + 0x18);
            t10 = *G<float>(fr + 4);
            f0 = t9 - t10;
            f1 = t10;
            r3 = f2u((t9 - t10));
            if ((s32)f2u((t9 - t10)) < (s32)r2) {
                r3 = f2u(f0);
                if (f2u(f0) < r0) {
                    t11 = *G<float>(r4 + 0x1c);
                    t12 = *G<float>(fr + 8);
                    f0 = t11 - t12;
                    f1 = t12;
                    r3 = f2u((t11 - t12));
                    if ((s32)f2u((t11 - t12)) < (s32)r2) {
                        r2 = f2u(f0);
                        if (f2u(f0) < r0) goto L_28b3a8;
                    }
                }
            }
        }
    }
    t13 = (u32)sub_20BDE8(r4 + 0x14, r1);
    t14 = xr.r1;
    t15 = *G<u32>(r4 + 0x10);
    *G<u32>(r4 + 0x10) = t15 | 1;
    r0 = t15 | 1;
    r1 = t14;
    r2 = 0;
    r14 = 0;
L_28b3a8:
    return r0;
}

// 0x28b510: machine-generated draft
// not decompiled yet: sub_18E9C8, sub_20C4B0
GFUNC(0x28b510, u32, sub_28B510, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t20{}, t21{}, t22{}, t24{}, t25{}, t26{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t27{}, t28{};
    t1 = *G<u32>(r0 + 0x10);
    *G<u32>(r0) = 0x2e0738;
    r4 = r0;
    r1 = 0x2e0738;
    r5 = 0;
    r0 = t1;
    if (t1 != 0) {
        t4 = vcallx(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3, f0, f1);
        t28 = xr.s1;
        t27 = xr.s0;
        *G<u32>(r4 + 0x10) = r5;
        r1 = 0;
        r0 = t4;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t27;
        f1 = t28;
    }
    t5 = *G<u32>(r4 + 0x30);
    r0 = t5;
    if (t5 != 0) {
        t6 = (u32)sub_18E9C8(r0);
        t7 = (u32)HAND(Game_Free(t6));
        *G<u32>(r4 + 0x30) = r5;
        r0 = t7;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t8 = *G<u32>(r4 + 0xc);
    if ((t8 & 0x200) != 0) { t9 = *G<u32>(r4 + 0x1c); }
    if (((t8 & 0x200) != 0) && ((((t8 & 0x200) != 0) ? t9 : r1) != 0)) { t10 = *G<u32>(0x2ef998); }
    t11 = ((((t8 & 0x200) != 0) && ((((t8 & 0x200) != 0) ? t9 : r1) != 0)) ? t10 : t8);
    if (((t8 & 0x200) != 0) && ((((t8 & 0x200) != 0) ? t9 : r1) != 0)) { t12 = (u32)sub_20C4B0(t11, (((t8 & 0x200) != 0) ? t9 : r1), 0, r3, f0, f1); }
    if (((t8 & 0x200) != 0) && ((((t8 & 0x200) != 0) ? t9 : r1) != 0)) { t13 = xr.r1; }
    t14 = ((((t8 & 0x200) != 0) && ((((t8 & 0x200) != 0) ? t9 : r1) != 0)) ? t12 : t11);
    t15 = ((((t8 & 0x200) != 0) && ((((t8 & 0x200) != 0) ? t9 : r1) != 0)) ? t13 : (((t8 & 0x200) != 0) ? t9 : r1));
    t16 = *G<u32>(r4 + 0x20);
    if (t16 != 0) { t17 = *G<u32>(0x2ef998); }
    if (t16 != 0) { t18 = (u32)sub_20C4B0(((t16 != 0) ? t17 : t14), t16, 0, r3, f0, f1); }
    t20 = *G<u32>(r4 + 0x1c);
    if (t20 != 0) { t21 = *G<u32>(0x2ef998); }
    if (t20 != 0) { t22 = (u32)sub_20C4B0(((t20 != 0) ? t21 : ((t16 != 0) ? t18 : ((t16 != 0) ? t17 : t14))), t20, 0, r3, f0, f1); }
    t24 = ((t20 != 0) ? t22 : ((t20 != 0) ? t21 : ((t16 != 0) ? t18 : ((t16 != 0) ? t17 : t14))));
    t25 = *G<u32>(r4 + 0x44);
    if (t25 != 0) { t26 = (u32)HAND(Game_Free(t25)); }
    return r4;
}

// 0x28b668: machine-generated draft
GFUNC(0x28b668, u32, sub_28B668, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float f1{}, f2{}, f3{}, f4{}, f5{}, f6{}, f7{}, f8{}, f9{}, f10{}, f11{}, f12{}, f13{}, f14{}, f15{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{}, f23{}, f24{}, f25{}, f26{}, f27{}, f28{}, f29{}, f30{}, f31{};
    float sv_28b790_f19{}, t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(88);   // 88 bytes of locals
    t1 = *G<float>(r0 + 0x14);
    t2 = *G<float>(r0 + 0x3c);
    t3 = *G<float>(r0 + 0x18);
    t4 = *G<float>(r0 + 0x2c);
    t5 = *G<float>(r0 + 0x1c);
    t6 = *G<float>(r0 + 0x10);
    t7 = *G<float>(r0 + 0x24);
    t8 = *G<float>(r0 + 0x28);
    t9 = *G<float>(r0 + 0x34);
    t10 = *G<float>(r0 + 0x38);
    t11 = *G<float>(r0);
    t12 = *G<float>(r0 + 0x20);
    t13 = *G<float>(r0 + 0x30);
    t14 = *G<float>(r0 + 4);
    t15 = *G<float>(r0 + 8);
    t16 = ((((t1 * t8) * t2) + (t3 * t4) * t9) + (t5 * t7) * t10) * t11;
    *G<float>(fr + 8) = t1 * t4;
    *G<float>(fr + 0xc) = t6 * t8;
    *G<float>(fr + 4) = t5 * t8;
    *G<float>(fr + 0x10) = t1 * t12;
    t17 = *G<float>(fr + 8);
    t18 = t16 + t14 * ((((t6 * t4) * t10) + (t3 * t12) * t2) + (t5 * t8) * t13);
    *G<float>(fr + 0x14) = t3 * t7;
    t19 = *G<float>(r0 + 0xc);
    t20 = *G<float>(fr + 4);
    t21 = t18 + t15 * ((((t6 * t7) * t2) + (t1 * t4) * t13) + (t5 * t12) * t9);
    t22 = t21 + t19 * ((((t6 * t8) * t9) + (t1 * t12) * t10) + (t3 * t7) * t13);
    t23 = (t22 - t11 * (((t17 * t10) + (t3 * t7) * t2) + t20 * t9)) - t14 * ((((t6 * t8) * t2) + (t3 * t4) * t13) + (t5 * t12) * t10);
    t24 = t23 - t15 * ((((t6 * t4) * t9) + (t1 * t12) * t2) + (t5 * t7) * t13);
    t25 = t24 - t19 * ((((t6 * t7) * t10) + (t1 * t8) * t13) + (t3 * t12) * t9);
    r1 = r0 + 4;
    f10 = t1;
    f25 = t2;
    f4 = t3;
    f12 = t4;
    f11 = t5;
    f6 = t6;
    f24 = (((t6 * t7) * t10) + (t1 * t8) * t13) + (t3 * t12) * t9;
    f13 = t7;
    f14 = t8;
    f27 = t6 * t4;
    f1 = t9;
    f2 = t10;
    f29 = t5 * t7;
    f28 = t1 * t8;
    f26 = t6 * t7;
    f5 = t11;
    f15 = t12;
    f3 = t13;
    f30 = t3 * t12;
    f16 = (((t6 * t4) * t9) + (t1 * t12) * t2) + (t5 * t7) * t13;
    f7 = t14;
    f8 = t15;
    f9 = t19;
    f0 = t20;
    f17 = (((t6 * t7) * t2) + (t1 * t4) * t13) + (t5 * t12) * t9;
    f22 = t1 * t12;
    f31 = t5 * t12;
    f23 = 0.0f;
    f18 = (((t6 * t8) * t9) + (t1 * t12) * t10) + (t3 * t7) * t13;
    f21 = (((t6 * t8) * t2) + (t3 * t4) * t13) + (t5 * t12) * t10;
    f19 = t25;
    f20 = ((t17 * t10) + (t3 * t7) * t2) + t20 * t9;
    r0 = ((t25 == 0.0f) ? 0 : r0);
    if (t25 != 0.0f) {
        *G<float>(fr + 0) = (f11 * f1) - f10 * f25;
        t26 = ((f10 * ((f14 * f25) - f12 * f2)) - f4 * ((f13 * f25) - f12 * f1)) - f11 * ((f14 * f1) - f13 * f2);
        t27 = ((f8 * ((f13 * f25) - f12 * f1)) + f9 * ((f14 * f1) - f13 * f2)) - f7 * ((f14 * f25) - f12 * f2);
        t28 = ((f5 * ((f14 * f25) - f12 * f2)) - f8 * ((f15 * f25) - f12 * f3)) - f9 * ((f14 * f3) - f15 * f2);
        t29 = ((f6 * ((f13 * f25) - f12 * f1)) - f10 * ((f15 * f25) - f12 * f3)) - f11 * ((f13 * f3) - f15 * f1);
        t30 = ((f8 * ((f6 * f25) - f11 * f3)) + f9 * ((f4 * f3) - f6 * f2)) - f5 * ((f4 * f25) - f11 * f2);
        *G<float>(r0) = t26 * (1.0f / f19);
        *G<float>(r0 + 4) = t27 * (1.0f / f19);
        *G<float>(r0 + 0x14) = t28 * (1.0f / f19);
        t31 = ((f7 * ((f14 * f3) - f15 * f2)) - f8 * ((f13 * f3) - f15 * f1)) - f5 * ((f14 * f1) - f13 * f2);
        t32 = ((f4 * ((f15 * f25) - f12 * f3)) + f11 * ((f14 * f3) - f15 * f2)) - f6 * ((f14 * f25) - f12 * f2);
        t33 = ((f6 * ((f14 * f1) - f13 * f2)) - f10 * ((f14 * f3) - f15 * f2)) + f4 * ((f13 * f3) - f15 * f1);
        t34 = ((f7 * ((f15 * f25) - f12 * f3)) + f9 * ((f13 * f3) - f15 * f1)) - f5 * ((f13 * f25) - f12 * f1);
        *G<float>(r0 + 0x10) = t32 * (1.0f / f19);
        t35 = *G<float>(fr + 0);
        *G<float>(r0 + 0x18) = t30 * (1.0f / f19);
        t37 = ((f9 * ((f6 * f1) - f10 * f3)) - f5 * *G<float>(fr + 0)) - f7 * ((f6 * f25) - f11 * f3);
        *G<float>(r0 + 0x28) = t37 * (1.0f / f19);
        *G<float>(r0 + 0x24) = t34 * (1.0f / f19);
        *G<float>(r0 + 0x20) = t29 * (1.0f / f19);
        t38 = -(f8 * ((f6 * f1) - f10 * f3)) - f5 * ((f10 * f2) - f4 * f1);
        t39 = ((f7 * ((f4 * f25) - f11 * f2)) + f8 * t35) + f9 * ((f10 * f2) - f4 * f1);
        *G<float>(r0 + 0x30) = t33 * (1.0f / f19);
        *G<float>(r0 + 0x34) = t31 * (1.0f / f19);
        *G<float>(r0 + 8) = t39 * (1.0f / f19);
        *G<float>(r0 + 0x38) = (t38 - f7 * ((f4 * f3) - f6 * f2)) * (1.0f / f19);
        t40 = *G<float>(fr + 4);
        t41 = *G<float>(fr + 0x10);
        t42 = *G<float>(fr + 0x14);
        t43 = *G<float>(fr + 8);
        t44 = *G<float>(fr + 0xc);
        t45 = ((f8 * (f31 - f6 * f12)) + f9 * (t44 - f4 * f15)) - f5 * (t40 - f4 * f12);
        t46 = ((f7 * (t40 - f4 * f12)) + f8 * (t43 - f11 * f13)) + f9 * (t42 - f10 * f14);
        t47 = ((f9 * (t41 - f6 * f13)) - f5 * (t43 - f11 * f13)) - f7 * (f31 - f6 * f12);
        t48 = (-(f8 * (t41 - f6 * f13)) - f5 * (t42 - f10 * f14)) - f7 * (t44 - f4 * f15);
        *G<float>(r0 + 0xc) = t46 * (1.0f / f19);
        *G<float>(r0 + 0x1c) = t45 * (1.0f / f19);
        *G<float>(r0 + 0x2c) = t47 * (1.0f / f19);
        *G<float>(r0 + 0x3c) = t48 * (1.0f / f19);
        f29 = (f14 * f25) - f12 * f2;
        f30 = (f13 * f25) - f12 * f1;
        f26 = t31;
        f16 = (f14 * f1) - f13 * f2;
        f18 = t39;
        f20 = (f4 * f25) - f11 * f2;
        f22 = (f6 * f25) - f11 * f3;
        f17 = t34;
        f21 = (f10 * f2) - f4 * f1;
        f24 = (f6 * f1) - f10 * f3;
        f0 = t48 * (1.0f / f19);
        f23 = (f4 * f3) - f6 * f2;
        f27 = t32;
        f28 = t29;
        f31 = f31 - f6 * f12;
        r0 = 1;
        f25 = t33;
        f2 = t45 * (1.0f / f19);
        f6 = t43 - f11 * f13;
        f10 = t44 - f4 * f15;
        f12 = t47;
        f4 = t47 * (1.0f / f19);
        f11 = t46;
        sv_28b790_f19 = (f13 * f3) - f15 * f1;
        f3 = t48;
        f1 = t46 * (1.0f / f19);
        f19 = sv_28b790_f19;
    }
    return r0;
}

// 0x28b988: machine-generated draft
GFUNC(0x28b988, u32, sub_28B988, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2)) {
    float t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<float>(r0 + 4);
    t2 = *G<float>(r0 + 0x14);
    t3 = *G<float>(r0 + 0x24);
    t4 = *G<float>(r0 + 0x34);
    t5 = *G<float>(r0 + 0xc);
    t6 = *G<float>(r0);
    t7 = *G<float>(r0 + 8);
    t8 = *G<float>(r0 + 0x1c);
    t9 = *G<float>(r0 + 0x10);
    t10 = *G<float>(r0 + 0x18);
    t11 = *G<float>(r0 + 0x2c);
    t12 = *G<float>(r0 + 0x20);
    t13 = *G<float>(r0 + 0x28);
    t14 = *G<float>(r0 + 0x3c);
    t15 = *G<float>(r0 + 0x30);
    t16 = *G<float>(r0 + 0x38);
    *G<float>(r0 + 0xc) = (t5 + t6 * f0) + ((t1 * f1) + t7 * f2);
    *G<float>(r0 + 0x1c) = (t8 + t9 * f0) + ((t2 * f1) + t10 * f2);
    *G<float>(r0 + 0x2c) = (t11 + t12 * f0) + ((t3 * f1) + t13 * f2);
    *G<float>(r0 + 0x3c) = (t14 + t15 * f0) + ((t4 * f1) + t16 * f2);
    return r0;
}

// 0x28ba24: machine-generated draft
GFUNC(0x28ba24, u32, sub_28BA24, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float t1{}, t10{}, t11{}, t12{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<float>(r1);
    t2 = *G<float>(r1 + 4);
    t3 = *G<float>(r1 + 8);
    t4 = *G<float>(r1 + 0xc);
    t5 = *G<float>(r1 + 0x10);
    t6 = *G<float>(r1 + 0x14);
    t7 = *G<float>(r1 + 0x18);
    t8 = *G<float>(r1 + 0x1c);
    *G<float>(r0) = t1;
    *G<float>(r0 + 4) = t2;
    *G<float>(r0 + 8) = t3;
    *G<float>(r0 + 0xc) = t4;
    *G<float>(r0 + 0x10) = t5;
    *G<float>(r0 + 0x14) = t6;
    *G<float>(r0 + 0x18) = t7;
    *G<float>(r0 + 0x1c) = t8;
    t9 = *G<float>(r1 + 0x20);
    t10 = *G<float>(r1 + 0x24);
    t11 = *G<float>(r1 + 0x28);
    t12 = *G<float>(r1 + 0x2c);
    *G<float>(r0 + 0x38) = 0.0f;
    *G<float>(r0 + 0x34) = 0.0f;
    *G<float>(r0 + 0x30) = 0.0f;
    *G<float>(r0 + 0x3c) = 1.0f;
    *G<float>(r0 + 0x20) = t9;
    *G<float>(r0 + 0x24) = t10;
    *G<float>(r0 + 0x28) = t11;
    *G<float>(r0 + 0x2c) = t12;
    return r0;
}

// 0x28ba60: machine-generated draft
// not decompiled yet: sub_1FF3A4
GFUNC(0x28ba60, u32, sub_28BA60, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t4{};
    float t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(48);   // 48 bytes of locals
    *G<u32>(fr + 0) = *G<u32>(r1);
    *G<u32>(fr + 4) = *G<u32>(r1 + 4);
    *G<u32>(fr + 8) = *G<u32>(r1 + 8);
    t4 = (u32)sub_1FF3A4(fr + 0);
    t5 = *G<float>(fr + 4);
    t6 = *G<float>(fr + 8);
    t7 = *G<float>(fr + 0);
    t8 = subf_20214C(0, 0, 0, 0, f0);
    t9 = subf_2022C8(0, 0, 0, 0, f0);
    *G<float>(r0) = (t7 * t7) + (1.0f - (t7 * t7)) * t8;
    *G<float>(r0 + 0x10) = ((t7 * t5) * (1.0f - t8)) + (t6 * t9);
    *G<float>(r0 + 0x20) = ((t6 * t7) * (1.0f - t8)) - (t5 * t9);
    *G<float>(r0 + 0x30) = 0.0f;
    *G<float>(r0 + 4) = ((t7 * t5) * (1.0f - t8)) - (t6 * t9);
    *G<float>(r0 + 0x14) = (t5 * t5) + (1.0f - (t5 * t5)) * t8;
    *G<float>(r0 + 0x24) = ((t5 * t6) * (1.0f - t8)) + (t7 * t9);
    *G<float>(r0 + 0x34) = 0.0f;
    *G<float>(r0 + 8) = ((t6 * t7) * (1.0f - t8)) + (t5 * t9);
    *G<float>(r0 + 0x28) = (t6 * t6) + (1.0f - (t6 * t6)) * t8;
    *G<float>(r0 + 0x38) = 0.0f;
    *G<float>(r0 + 0xc) = 0.0f;
    *G<float>(r0 + 0x18) = ((t5 * t6) * (1.0f - t8)) - (t7 * t9);
    *G<float>(r0 + 0x1c) = 0.0f;
    *G<float>(r0 + 0x2c) = 0.0f;
    *G<float>(r0 + 0x3c) = 1.0f;
    return r0;
}

// 0x28bb78: machine-generated draft
// not decompiled yet: sub_1B5E44, sub_1B5EA0, sub_28B988, sub_28BA60
GFUNC(0x28bb78, u32, sub_28BB78, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t11{}, t5{}, t6{}, t7{};
    float t2{}, t3{}, t8{}, t9{};
    const Frame fr(88);   // 88 bytes of locals
    t1 = (u32)sub_1B5E44(r0);
    t2 = *G<float>(r2);
    t3 = *G<float>(r2 + 4);
    t5 = (u32)sub_28B988(r0, 0, 0, 0, t2, t3, 0, 0, *G<float>(r2 + 8));
    t6 = (u32)sub_28BA60(fr + 0, r1, 0, 0, f0);
    t7 = (u32)sub_1B5EA0(r0, r0, fr + 0);
    t8 = *G<float>(r2);
    t9 = *G<float>(r2 + 4);
    t11 = (u32)sub_28B988(r0, 0, 0, 0, -t8, -t9, 0, 0, -*G<float>(r2 + 8));
    return r0;
}

// 0x28bce4: machine-generated draft
// not decompiled yet: sub_1EF55C
GFUNC(0x28bce4, u32, sub_28BCE4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t2{}, t3{}, t6{}, t7{};
    bool cnd_28bd34{};
    t2 = *G<u32>(*G<u32>(r0 + 0x14) + 8);
    r5 = r0;
    r7 = r1;
    r0 = t2;
    if ((t2 & 1) != 0) {
        t3 = *G<u16>(r5 + 0x10);
        r6 = t3;
        r4 = 0;
        if ((s32)t3 > (s32)0) {
        L_28bd10:
            t6 = *G<u32>(*G<u32>(*G<u32>(r5 + 0xc) + ((u32)(u16)r4 << 2)) + 0x10);
            r0 = t6;
            r1 = (u32)(u16)r4;
            if (t6 != 0) {
                t7 = (u32)sub_1EF55C(r0, r7, 0, r3, f0, f1);
                r2 = 0;
                r1 = 0;
                r0 = t7;
                r3 = 0;
                r14 = 0;
            }
            cnd_28bd34 = (s32)(r4 + 1) < (s32)r6;
            r4 = r4 + 1;
            if (cnd_28bd34) goto L_28bd10;
        }
    }
    return r0;
}

// 0x28c06c: machine-generated draft
// not decompiled yet: sub_28B2E4
GFUNC(0x28c06c, u32, sub_28C06C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t4{};
    bool cnd_28c088{};
    t1 = *G<u16>(r0 + 0x10);
    r6 = r0;
    r7 = r1;
    r5 = t1;
    r4 = 0;
    if ((s32)t1 > (s32)0) {
    L_28c088:
        t4 = (u32)sub_28B2E4(*G<u32>(*G<u32>(r6 + 0xc) + ((u32)(u16)r4 << 2)), r7);
        cnd_28c088 = (s32)r5 > (s32)(r4 + 1);
        r0 = t4;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = r4 + 1;
        if (cnd_28c088) goto L_28c088;
    }
    return r0;
}

// 0x28c1c8: machine-generated draft
GFUNC(0x28c1c8, u32, sub_28C1C8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>((r0 + ((r1 + (r1 << 3)) << 2)) + 0x498);
    return ((t1 != 0) ? 1 : t1);
}

// 0x28c1e0: machine-generated draft
// not decompiled yet: sub_209040, sub_209060, sub_20C2A4, sub_262EAC, sub_26FC94, sub_26FD0C, sub_2ABCD8
GFUNC(0x28c1e0, u32, sub_28C1E0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t10{}, t11{}, t14{}, t15{}, t16{}, t17{}, t19{}, t2{}, t21{}, t22{}, t23{}, t25{}, t27{}, t29{}, t3{}, t31{}, t33{}, t35{}, t37{}, t39{}, t4{}, t41{}, t43{}, t45{}, t47{}, t49{}, t5{}, t51{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_28c228{}, cnd_28c25c{}, cnd_28c288{}, cnd_28c390{};
    const Frame fr(48);   // 48 bytes of locals
    *G<u32>(fr + 8) = r0;
    t2 = *G<u8>(*G<u32>(fr + 8) + 0x531);
    *G<u32>(fr + 0) = 0;
    r0 = 0;
    if ((s32)t2 > (s32)0) {
    L_28c200:
        t3 = *G<u32>(fr + 8);
        t4 = *G<u32>((t3 + ((r0 + (r0 << 3)) << 2)) + 0x498);
        r7 = r0;
        r9 = t3;
        r10 = 0;
        r4 = t3 + ((r0 + (r0 << 3)) << 2);
        r6 = (t3 + ((r0 + (r0 << 3)) << 2)) + 0x498;
        r0 = t4;
        if (t4 > 0) {
        L_28c228:
            t5 = *G<u32>((r4 + (r0 << 2)) + 0x498);
            cnd_28c228 = r0 == 0;
            r2 = r0;
            r5 = t5;
            r0 = ((r0 == 0) ? 0 : (r4 + (r0 << 2)));
            if (!(cnd_28c228)) {
                r0 = r2 & 1;
                r1 = 0;
                if ((s32)(r2 & 1) > (s32)0) {
                L_28c24c:
                    t6 = *G<u32>((r6 + (r1 << 2)) + 4);
                    r3 = t6;
                    if (t6 == r5) goto L_28c298;
                    cnd_28c25c = (s32)r0 > (s32)(r1 + 1);
                    r1 = r1 + 1;
                    if (cnd_28c25c) goto L_28c24c;
                }
            }
            if (r2 <= r0) goto L_28c2f0;
        L_28c270:
            t7 = *G<u32>((r6 + (r0 << 2)) + 4);
            if (t7 != r5) { t8 = *G<u32>((r6 + (r0 << 2)) + 8); }
            r1 = ((t7 != r5) ? t8 : (r6 + (r0 << 2)));
            r3 = t7;
            if (!((t7 == r5) || (((t7 != r5) ? t8 : (r6 + (r0 << 2))) == r5))) {
                cnd_28c288 = r2 > (r0 + 2);
                r0 = r0 + 2;
                if (cnd_28c288) goto L_28c270;
                goto L_28c2f0;
            }
        L_28c298:
            *G<u32>(fr + 4) = (r9 + (r7 << 5)) + 0x434;
            t9 = (u32)sub_209060((r9 + (r7 << 5)) + 0x438, 0, 0, r3);
            t10 = (u32)sub_2ABCD8((r9 + (r7 << 5)) + 0x444);
            t11 = (u32)sub_209040((r9 + (r7 << 5)) + 0x438);
            t14 = (u32)sub_26FD0C(*G<u32>(fr + 4), t10 - 1, 0, 0);
            t15 = *G<u32>(r6);
            if (t15 != 0) { *G<u32>(r6) = ((t15 != 0) ? (t15 - 1) : t15); }
            r0 = r6;
            r8 = t10;
            r11 = (r9 + (r7 << 5)) + 0x438;
            r1 = ((t15 != 0) ? (t15 - 1) : t15);
            r2 = 0;
            r3 = 0;
            r14 = 0;
        L_28c2f0:
            t16 = *G<u32>(r4 + 0x498);
            r0 = t16;
            if (t16 > r10) goto L_28c228;
        }
        t17 = *G<u32>(fr + 0);
        t19 = (u32)sub_26FC94((*G<u32>(fr + 8) + (t17 << 5)) + 0x434, 0, 0, r3);
        t21 = *G<u8>(*G<u32>(fr + 8) + 0x531);
        t22 = *G<u32>(fr + 0);
        *G<u32>(fr + 0) = t22 + 1;
        r1 = t21;
        r0 = t22 + 1;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if ((s32)t21 > (s32)(t22 + 1)) goto L_28c200;
    }
    t23 = (u32)sub_262EAC(0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    t25 = *G<u32>(*G<u32>(fr + 8) + 0x50c);
    t27 = (u32)HAND(Heap_FreeNonNull(*G<u32>(0x2ef7e4), t25));
    t29 = *G<u32>(*G<u32>(fr + 8) + 0x510);
    t31 = (u32)HAND(Heap_FreeNonNull(*G<u32>(0x2ef7e4), t29));
    t33 = *G<u32>(*G<u32>(fr + 8) + 0x514);
    t35 = (u32)HAND(Heap_FreeNonNull(*G<u32>(0x2ef7e4), t33));
    t37 = *G<u32>(*G<u32>(fr + 8) + 0x518);
    t39 = (u32)HAND(Heap_FreeNonNull(*G<u32>(0x2ef7e4), t37));
    t41 = *G<u8>(*G<u32>(fr + 8) + 0x531);
    r0 = t41;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = 0x2ef7e4;
    r4 = 0;
    if ((s32)t41 > (s32)0) {
    L_28c390:
        t43 = *G<u32>((*G<u32>(fr + 8) + (r4 << 2)) + 0x51c);
        t45 = (u32)HAND(Heap_FreeNonNull(*G<u32>(r5), t43));
        t47 = *G<u8>(*G<u32>(fr + 8) + 0x531);
        cnd_28c390 = (s32)t47 > (s32)(r4 + 1);
        r0 = t47;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = r4 + 1;
        if (cnd_28c390) goto L_28c390;
    }
    t49 = *G<u32>(*G<u32>(fr + 8) + 0x528);
    t51 = (u32)HAND(Heap_FreeNonNull(*G<u32>(r5), t49));
    return sub_20C2A4(*G<u32>(*G<u32>(fr + 8) + 0x494), 0x17e348, 0, 0, f0, f1);
}

// 0x28c474: machine-generated draft
// not decompiled yet: sub_1BD29C, sub_264BE0, sub_266A44
GFUNC(0x28c474, u32, sub_28C474, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    float f16{};
    u32 t1{}, t3{}, t4{}, t5{}, t6{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = (u32)HAND(SoundPlayer_FindVoice(r0, r1));
    r5 = r0;
    r4 = r2;
    f16 = f0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    r2 = 0;
    if ((s32)t1 >= (s32)0) {
        t3 = (u32)sub_264BE0(fr + 0, *G<u32>(r5 + 0x494) + (r0 << 2), r2, r3, f0);
        t4 = *G<u32>(fr + 0);
        if (t4 != 0) { t5 = (u32)sub_266A44(t4, r4, 0, 0, f16); }
        t6 = (u32)sub_1BD29C(fr + 0);
        r1 = 0;
        r0 = t6;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = f16;
    }
    return r0;
}

// 0x28c874: machine-generated draft
// not decompiled yet: sub_1BD3B4, sub_26FD58
GFUNC(0x28c874, u32, sub_28C874, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    bool cnd_28c8b8{}, cnd_28c8d0{}, cnd_28c8e8{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u32>((r0 + ((r2 + (r2 << 3)) << 2)) + 0x498);
    r12 = r0;
    r5 = (r0 + ((r2 + (r2 << 3)) << 2)) + 0x498;
    r4 = r1;
    r3 = t1;
    r0 = ((t1 == 0) ? 0 : (r2 + (r2 << 3)));
    if (t1 != 0) {
        r0 = r3 & 1;
        r1 = 0;
        if ((s32)(r3 & 1) > (s32)0) {
        L_28c8a8:
            t2 = *G<u32>((r5 + (r1 << 2)) + 4);
            r6 = r5 + (r1 << 2);
            r7 = t2;
            if (t2 == r4) goto L_28c950;
            cnd_28c8b8 = (s32)r0 > (s32)(r1 + 1);
            r1 = r1 + 1;
            if (cnd_28c8b8) goto L_28c8a8;
        }
    }
    r7 = 0;
    if (r3 > r0) {
    L_28c8d0:
        t3 = *G<u32>((r5 + (r0 << 2)) + 4);
        if (t3 != r4) { t4 = *G<u32>((r5 + (r0 << 2)) + 8); }
        cnd_28c8d0 = (t3 == r4) || (((t3 != r4) ? t4 : r6) == r4);
        r1 = r5 + (r0 << 2);
        r8 = t3;
        r6 = ((t3 != r4) ? t4 : r6);
        if (cnd_28c8d0) goto L_28c950;
        cnd_28c8e8 = r3 > (r0 + 2);
        r0 = r0 + 2;
        if (cnd_28c8e8) goto L_28c8d0;
    }
    *G<u32>(fr + 0) = r7;
    t5 = (u32)sub_1BD3B4(r12 + 0x220, r4, (r12 + (r2 << 5)) + 0x434, 0xffffffff, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
    r0 = t5;
    r6 = (r12 + (r2 << 5)) + 0x434;
    r3 = 0;
    r1 = 0;
    r14 = 0;
    r2 = 0;
    if (t5 != 0) {
        t6 = *G<u32>(r5);
        r0 = t6;
        if (t6 < 8) {
            *G<u32>((r5 + (r0 << 2)) + 4) = r4;
            t7 = *G<u32>(r5);
            *G<u32>(r5) = t7 + 1;
            r0 = t7 + 1;
        }
        return sub_26FD58(r6, 0, 0, r3);
    }
L_28c950:
    return r0;
}

// 0x28cae8: machine-generated draft
// not decompiled yet: sub_200B48, sub_20A094
GFUNC(0x28cae8, u32, sub_28CAE8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = (u32)sub_20A094();
    t2 = (u32)sub_200B48(0x203, fr + 0);
    t3 = *G<u32>(fr + 0);
    t4 = *G<u32>(r1 + 0x130);
    *G<u32>(r0) = t3;
    *G<u32>(r0 + 4) = t4;
    return t3;
}

// 0x28cb18: machine-generated draft
// not decompiled yet: sub_200B48, sub_20ADEC
GFUNC(0x28cb18, u32, sub_28CB18, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t10{}, t11{}, t2{}, t4{}, t6{}, t9{};
    bool cnd_28cb90{};
    const Frame fr(32);   // 32 bytes of locals
    if (r1 == 0) return r0;
    t1 = *G<u32>(r0 + 0x130);
    r4 = r0;
    r6 = r1;
    r0 = t1;
    if (r2 != t1) {
        *G<u32>(fr + 0) = 0;
        r7 = 0x186a0;
        r8 = 0x20a;
        r0 = 0;
        r5 = 0;
    L_28cb4c:
        t2 = *G<u32>(r4 + 0xb8);
        t4 = (u32)sub_20ADEC(*G<u32>((r4 + (((t2 != 0) ? 0 : ((t2 == 0) ? 1 : t2)) << 2)) + 0xb0), 0, r2, 0, f0);
        t6 = (u32)sub_200B48(r8, fr + 0);
        t9 = (u32)sub_20ADEC(*G<u32>((r4 + (*G<u32>(r4 + 0xb8) << 2)) + 0xb0), 0, 0, 0, 0.0f);
        t10 = xr.r1;
        t11 = *G<u32>(fr + 0);
        r0 = t11;
        r1 = t10;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (r6 > t11) {
            cnd_28cb90 = (s32)(r5 + 1) < (s32)r7;
            r5 = r5 + 1;
            if (cnd_28cb90) goto L_28cb4c;
        }
    }
    return r0;
}

// 0x28cba8: machine-generated draft
GFUNC(0x28cba8, u32, sub_28CBA8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 0x62) = *G<u8>(r0 + 0x62) | lslr(1, r1);
    return r0;
}

// 0x28cbbc: machine-generated draft
GFUNC(0x28cbbc, u32, sub_28CBBC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{};
    t1 = r0 + (((((r1 + (r1 << 3)) + (r1 << 4)) + r2) >> 5) << 2);
    t3 = lsrr(*G<u32>(t1 + 4), ((((r1 + (r1 << 3)) + (r1 << 4)) + r2) & 0x1f)) & 1;
    return t3;
}

// 0x28cbe4: machine-generated draft
GFUNC(0x28cbe4, u32, sub_28CBE4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = r0 + (((((r1 + (r1 << 3)) + (r1 << 4)) + r2) >> 5) << 2);
    *G<u32>(t1 + 4) = *G<u32>(t1 + 4) | lslr(1, ((((r1 + (r1 << 3)) + (r1 << 4)) + r2) & 0x1f));
    return t1;
}

// 0x28cc10: machine-generated draft
GFUNC(0x28cc10, u32, sub_28CC10, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 0x54) = *G<u32>(r0 + 0x54) | lslr(1, r1);
    return r0;
}

// 0x28cc24: machine-generated draft
GFUNC(0x28cc24, u32, sub_28CC24, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u8>((r0 + r1) + 0x58);
    if (t1 < 4) { *G<u8>((r0 + r1) + 0x58) = ((t1 < 4) ? (t1 + 1) : t1); }
    return r0 + r1;
}

// 0x28cc3c: machine-generated draft
GFUNC(0x28cc3c, u32, sub_28CC3C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u16>(r0 + 0x60) = *G<u16>(r0 + 0x60) | lslr(1, r1);
    return r0;
}

// 0x28cc50: machine-generated draft
GFUNC(0x28cc50, u32, sub_28CC50, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u8>((r0 + r1) + 0x58);
}

// 0x28cc5c: machine-generated draft
// not decompiled yet: sub_1F1EB4, sub_205000
GFUNC(0x28cc5c, u32, sub_28CC5C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t3{}, t5{};
    t1 = *G<u8>(r0 + 4);
    r4 = r1;
    r0 = t1;
    if (t1 != 0) {
        t3 = (u32)sub_1F1EB4(*G<u32>(0x2ef850), r1, 1);
        r5 = 0x2ef850;
        r2 = 0;
        r0 = t3;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        if (t3 == 0) {
            t5 = (u32)sub_1F1EB4(*G<u32>(r5), r4, 0xffffffff);
            return sub_205000(t5);
        }
    }
    return r0;
}

// 0x28cca8: machine-generated draft
GFUNC(0x28cca8, u32, sub_28CCA8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t4{};
    t1 = *G<u8>(r0 + 4);
    r4 = r0;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r4);
        t4 = (u32)HAND(Game_Free_B(*G<u32>(t2)));
        *G<u32>(t2) = 0;
        *G<u8>(r4 + 4) = 0;
        r5 = t2;
        r0 = 0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x28cd38: machine-generated draft
GFUNC(0x28cd38, u32, sub_28CD38, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u32>(r0);
    if (t1 != 0) { t2 = (u32)HAND(Game_Free(t1)); }
    *G<u32>(r0) = 0;
    return r0;
}

// 0x28cd5c: machine-generated draft
// not decompiled yet: sub_1E71B0
GFUNC(0x28cd5c, u32, sub_28CD5C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{};
    t1 = (u32)sub_1E71B0(r0 + 0x24, 0x390b2c00, 0, r3, f0, f1);
    return sub_1E71B0(r0 + 0xc, 0xe4f94c00, 0, 0, 0.0f, 0.0f);
}

// 0x28d2cc: machine-generated draft
// not decompiled yet: sub_20C300, sub_238760, sub_238878
GFUNC(0x28d2cc, u32, sub_28D2CC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r9{}, r10{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u8>(r0 + 0x2f);
    r4 = r0;
    r5 = r1;
    r6 = r2;
    r10 = 1;
    r9 = 0;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r4 + 4);
        if (t2 == r5) { t3 = *G<u32>(r4 + 0x14); }
        r0 = ((t2 == r5) ? t3 : t2);
        if ((t2 == r5) && (((t2 == r5) ? t3 : t2) == r6)) goto L_28d394;
        t4 = *G<u32>(r4 + 0xc);
        *G<u8>(r4 + 0x2c) = r10;
        *G<u8>(r4 + 0x2d) = r9;
        r0 = t4;
        if (t4 != 0) {
            t5 = (u32)HAND(Game_Free_B(r0));
            *G<u32>(r4 + 0xc) = r9;
            r0 = t5;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t6 = *G<u32>(r4);
        r0 = t6;
        if (t6 != 0) {
            t7 = (u32)HAND(Game_Free_B(r0));
            *G<u32>(r4) = r9;
            r0 = t7;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        *G<u8>(r4 + 0x2f) = r9;
    }
    t8 = (u32)sub_238878(0, 0, 0, r3);
    if (t8 == 0) { t9 = (u32)sub_238760(0, 0, 0, 0); }
    t10 = (u32)HAND(Game_Alloc(((r5 << 4) - r5) << 2));
    *G<u32>(r4) = t10;
    *G<u32>(r4 + 4) = r5;
    *G<u32>(r4 + 8) = r9;
    t11 = (u32)sub_20C300(t10, ((r5 << 4) - r5) << 2);
    t12 = (u32)HAND(Game_Alloc(r6 << 2));
    *G<u32>(r4 + 0xc) = t12;
    *G<u32>(r4 + 0x14) = r6;
    t13 = (u32)sub_20C300(t12, r6 << 2);
    *G<u8>(r4 + 0x31) = r9;
    *G<u8>(r4 + 0x2f) = r10;
    r0 = t13;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r7 = ((r5 << 4) - r5) << 2;
    r5 = r6 << 2;
L_28d394:
    return r0;
}

// 0x28d398: machine-generated draft
// not decompiled yet: sub_112D98
GFUNC(0x28d398, u32, sub_28D398, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t3{};
    t1 = *G<u8>(r0 + 0x2d);
    *G<u8>(r0 + 0x2c) = 0;
    r4 = r0;
    r5 = 0;
    r0 = t1;
    if (t1 != 2) {
        t3 = (u32)sub_112D98(*G<u32>(0x2efac0), 6);
        *G<u8>(r4 + 0x2d) = ((t3 != 0) ? 2 : ((t3 == 0) ? 1 : t3));
        if (t3 == 0) { *G<u8>(((t3 == 0) ? 0x2efaa0 : ((t3 != 0) ? 2 : ((t3 == 0) ? 1 : t3)))) = r5; }
        r0 = ((t3 == 0) ? 0x2efaa0 : ((t3 != 0) ? 2 : ((t3 == 0) ? 1 : t3)));
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x28d3e8: machine-generated draft
GFUNC(0x28d3e8, u32, sub_28D3E8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    t1 = *G<u8>(r0 + 0x2f);
    r4 = r0;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r4 + 0xc);
        *G<u8>(r4 + 0x2c) = 1;
        *G<u8>(r4 + 0x2d) = 0;
        r0 = t2;
        r1 = 1;
        r5 = 0;
        if (t2 != 0) {
            t3 = (u32)HAND(Game_Free_B(r0));
            *G<u32>(r4 + 0xc) = r5;
            r0 = t3;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t4 = *G<u32>(r4);
        r0 = t4;
        if (t4 != 0) {
            t5 = (u32)HAND(Game_Free_B(r0));
            *G<u32>(r4) = r5;
            r0 = t5;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        *G<u8>(r4 + 0x2f) = r5;
    }
    return r0;
}

// 0x28d43c: machine-generated draft
GFUNC(0x28d43c, u32, sub_28D43C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u32>(*G<u32>(r0 + 0xc) + (r1 << 2));
}

// 0x28d448: machine-generated draft
GFUNC(0x28d448, u32, sub_28D448, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    bool cnd_28d448{};
    cnd_28d448 = (s32)r1 < (s32)0;
    r1 = (((s32)r1 < (s32)0) ? 0 : r1);
    if (!(cnd_28d448)) {
        r1 = (((s32)r1 > (s32)3) ? 3 : r1);
    }
    *G<u32>(r0 + 0x18) = r1;
    return r0;
}

// 0x28d4f4: machine-generated draft
// not decompiled yet: sub_1C6844, sub_1FCE94, sub_20A618
GFUNC(0x28d4f4, u32, sub_28D4F4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{};
    const Frame fr(56);   // 56 bytes of locals
    t1 = *G<u16>(r0);
    r4 = r0;
    r0 = t1;
    if ((t1 & 1) != 0) {
        t2 = (u32)sub_1C6844(r4 + 0x80, r4 + 0x1c, r4 + 0x34, r4 + 0x28);
        t3 = (u32)sub_1FCE94(fr + 0, r4 + 0x80);
        t4 = (u32)sub_20A618(r4 + 0xb0, fr + 0);
        r3 = r4 + 0x28;
        r2 = 0;
        r1 = 0;
        r0 = t4;
        r14 = 0;
    }
    return r0;
}

// 0x28d540: machine-generated draft
// not decompiled yet: sub_1EB260, sub_1FF3A4, sub_1FF448, sub_28BB78, sub_2AD3B0
GFUNC(0x28d540, u32, sub_28D540, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    float f1{}, f16{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t2{}, t9{};
    float t3{}, t5{}, t7{};
    const Frame fr(120);   // 120 bytes of locals
    *G<float>(r0 + 0x34) = 0.0f;
    *G<float>(r0 + 0x38) = 1.0f;
    *G<float>(r0 + 0x3c) = 0.0f;
    t1 = *G<u16>(r0);
    r1 = t1;
    f1 = 0.0f;
    r4 = r0;
    f16 = f0;
    r5 = fr + 0x58;
    f0 = 1.0f;
    if ((t1 & 2) != 0) {
        *G<u16>(r0) = r1 & 0xfffffffd;
        t2 = (u32)sub_1EB260(r0);
        r1 = 0;
        r0 = t2;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t3 = *G<float>(r4 + 0x28);
    *G<float>(fr + 8) = t3 - *G<float>(r4 + 0x1c);
    t5 = *G<float>(r4 + 0x2c);
    *G<float>(fr + 0xc) = t5 - *G<float>(r4 + 0x20);
    t7 = *G<float>(r4 + 0x30);
    *G<float>(fr + 0x10) = t7 - *G<float>(r4 + 0x24);
    t9 = (u32)sub_1FF3A4(fr + 8);
    t10 = (u32)sub_1FF448(r5, fr + 8, r4 + 0x34);
    t11 = (u32)sub_28BB78(fr + 0x18, fr + 0x58, r4 + 0x28, 0, -f16);
    t12 = (u32)sub_2AD3B0(fr + 0x18, r4 + 0x1c);
    t13 = *G<u16>(r4);
    *G<u16>(r4) = t13 | 1;
    return t13 | 1;
}

// 0x28d60c: machine-generated draft
// not decompiled yet: sub_1FCA5C
GFUNC(0x28d60c, u32, sub_28D60C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    t1 = (u32)sub_1FCA5C(r0 + 0x1c, r1, r0 + 0x1c);
    t2 = (u32)sub_1FCA5C(r0 + 0x28, r1, r0 + 0x28);
    t3 = *G<u16>(r0);
    *G<u16>(r0) = t3 | 1;
    return t3 | 1;
}

// 0x28d85c: machine-generated draft
GFUNC(0x28d85c, u32, sub_28D85C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t5{}, t9{};
    bool cnd_28d88c{};
    t1 = *G<u32>(r0);
    t2 = *G<u16>(t1 + 2);
    r3 = t1;
    r2 = t2;
    if (t2 != 0) {
        if ((r2 & 1) == 1) { t3 = *G<u32>(r3 + 4); }
        if ((r2 & 1) == 1) { *G<u16>((((r2 & 1) == 1) ? t3 : r3) + 0xa) = r1; }
        r3 = (((r2 & 1) == 1) ? t3 : r3);
        r2 = r2 & 1;
    }
    t5 = *G<u16>(*G<u32>(r0) + 2);
    r3 = t5;
    if ((s32)t5 > (s32)r2) {
    L_28d88c:
        *G<u16>(*G<u32>(*G<u32>(r0) + 4) + 0xa) = r1;
        t9 = *G<u16>(*G<u32>(r0) + 2);
        cnd_28d88c = (s32)t9 > (s32)(r2 + 2);
        r3 = t9;
        r2 = r2 + 2;
        if (cnd_28d88c) goto L_28d88c;
    }
    return r0;
}

// 0x28d8ec: machine-generated draft
// not decompiled yet: sub_1FCB3C, sub_20BDE8, sub_20C300, sub_28AF50
GFUNC(0x28d8ec, u32, sub_28D8EC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f16{};
    u32 t1{}, t11{}, t13{}, t14{}, t15{}, t16{}, t18{}, t19{}, t2{}, t20{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(88);   // 88 bytes of locals
    *G<u32>(fr + 40) = r0;
    *G<u32>(fr + 44) = r1;
    *G<u32>(fr + 48) = r2;
    *G<float>(fr + 32) = f0;
    *G<float>(fr + 36) = f1;
    t1 = *G<u32>(r0);
    t2 = *G<u32>(r0 + 4);
    t3 = *G<u16>(t1 + 2);
    r9 = r1;
    r8 = r0;
    f16 = f0;
    r5 = t3;
    r1 = t1;
    r0 = t2;
    if (t2 == 0) {
        t4 = (u32)HAND(Game_Alloc_B(0xc));
        r0 = t4;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = ((t4 == 0) ? 0 : r4);
        if (t4 != 0) {
            *G<u32>(r0) = 0;
            *G<u32>(r0 + 8) = r5;
            r1 = 0;
            r4 = r0;
            r0 = r0 + 8;
            if (r5 != 0) {
                t5 = (u32)HAND(Game_Alloc((r5 + 7) >> 3));
                *G<u32>(r4) = t5;
                t6 = (u32)sub_20C300(t5, (r5 + 7) >> 3);
                r0 = t6;
                r5 = (r5 + 7) >> 3;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
        }
        *G<u32>(r8 + 4) = r4;
    }
    t7 = *G<u32>(r8);
    t8 = *G<u32>(t7 + 4);
    r0 = t7;
    r5 = 0;
    r4 = t8;
    r10 = ((t8 != 0) ? (fr + 0) : r10);
    r11 = ((t8 != 0) ? 1 : r11);
    if (t8 != 0) {
    L_28d984:
        t9 = (u32)sub_20BDE8(fr + 0, r4 + 0xc);
        t11 = (u32)sub_20BDE8(fr + 0xc, r4 + 0x18);
        t13 = (u32)sub_1FCB3C(r9, fr + 0, fr + 0);
        t14 = (u32)sub_1FCB3C(r9, r10 + 0xc, r10 + 0xc);
        t15 = *G<u32>(fr + 0x30);
        t16 = (u32)sub_28AF50(fr + 0, t15, 0, 0, f16);
        r6 = fr + 0;
        r7 = r4 + 0xc;
        r1 = t15;
        r0 = t16;
        r2 = r10 + 0xc;
        r14 = 0;
        if (t16 != 0) {
            t18 = *G<u32>(*G<u32>(r8 + 4));
            t19 = *G<u8>(t18 + (u32)((s32)r5 >> 3));
            *G<u8>(t18 + (u32)((s32)r5 >> 3)) = t19 | lslr(r11, (r5 & 7));
            r1 = t18;
            r0 = (u32)((s32)r5 >> 3);
            r2 = t19 | lslr(r11, (r5 & 7));
            r3 = t19;
        }
        t20 = *G<u32>(r4);
        r4 = t20;
        r5 = r5 + 1;
        if (t20 != 0) goto L_28d984;
    }
    return r0;
}

// 0x28dac4: machine-generated draft
// not decompiled yet: sub_1F9968, sub_1FDFF4, sub_1FE040, sub_1FE0F0, sub_1FE290, sub_1FE600, sub_1FE90C, sub_200B48, sub_200D20, sub_20A638, sub_2AD530
GFUNC(0x28dac4, u32, sub_28DAC4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f1{}, f2{}, f3{}, f4{}, f5{}, f6{}, f7{}, f16{}, f17{}, f18{};
    u32 t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t23{}, t24{}, t25{}, t26{}, t3{}, t4{}, t40{}, t41{}, t43{}, t45{}, t46{}, t5{}, t6{}, t7{};
    float t10{}, t11{}, t12{}, t21{}, t22{}, t27{}, t28{}, t29{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t9{};
    const Frame fr(240);   // 240 bytes of locals
    t2 = (u32)sub_2AD530(*G<u32>(0x2ef870), r1);
    r4 = r0;
    r5 = r1;
    r14 = 0;
    r0 = t2;
    if (t2 != 0) {
        t3 = *G<u8>(r4 + 0x7d8);
        *G<u8>(r4 + 0x7d8) = ((t3 != 0) ? 0 : ((t3 == 0) ? 1 : t3));
        r0 = ((t3 != 0) ? 0 : ((t3 == 0) ? 1 : t3));
    }
    f0 = 240.0f;
    if (r5 != 0) {
        if (r5 != 1) goto L_28db2c;
    } else {
        *G<float>(r4 + 4) = 400.0f;
        *G<float>(r4 + 8) = f0;
        f1 = 400.0f;
        goto L_28db2c;
    }
    *G<float>(r4 + 4) = 320.0f;
    *G<float>(r4 + 8) = f0;
    f1 = 320.0f;
L_28db2c:
    *G<u8>(0x315e80) = 3;
    *G<u32>(fr + 0xd8) = 0;
    t4 = (u32)sub_200B48(0x208, fr + 0xd8);
    t5 = *G<u32>(fr + 0xd8);
    t6 = (u32)sub_1FE90C(0x315be8, t5);
    *G<u32>(fr + 0xd8) = t6;
    t7 = (u32)sub_200D20((t6 - t5) & 0xfffffffc);
    t9 = *G<float>(r4 + 4);
    t10 = *G<float>(r4 + 8);
    *G<u32>(0x3284d0) = 0;
    *G<u32>(0x3284d4) = 0;
    *G<float>(0x3284d8) = u2f(ftou(t10));
    *G<float>(0x3284dc) = u2f(ftou(t9));
    t11 = *G<float>(r4 + 4);
    t12 = *G<float>(r4 + 8);
    *G<u32>(0x3284e4) = 0;
    *G<u32>(0x3284e8) = 0;
    *G<float>(0x3284ec) = u2f(ftou(t12));
    *G<float>(0x3284f0) = u2f(ftou(t11));
    *G<u32>(fr + 0xd8) = 0;
    t13 = (u32)sub_200B48(0x208, fr + 0xd8);
    t14 = *G<u32>(fr + 0xd8);
    t15 = (u32)sub_1FE0F0(0x3284d0, t14);
    *G<u32>(fr + 0xd8) = t15;
    t16 = (u32)sub_1FE040(0x3284e0, t15);
    *G<u32>(fr + 0xd8) = t16;
    t17 = (u32)sub_1FE600(0x3284fc, t16, 1);
    *G<u32>(fr + 0xd8) = t17;
    t18 = (u32)sub_1FE290(0x328580, t17);
    *G<u32>(fr + 0xd8) = t18;
    t19 = (u32)sub_200D20((t18 - t14) & 0xfffffffc);
    t20 = xr.r1;
    *G<u32>(r4 + 0x14) = 0;
    r1 = t20;
    r0 = r4;
    r6 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t14;
    goto L_28dc4c;
L_28dc4c:
    t21 = *G<float>(r0 + 8);
    t22 = *G<float>(r0 + 4);
    *G<float>(fr + 0x24) = 0.0f;
    *G<float>(fr + 0x28) = 0.0f;
    *G<float>(fr + 0x30) = 0.0f;
    *G<float>(fr + 0x38) = 0.0f;
    *G<float>(fr + 0x40) = 0.0f;
    *G<float>(fr + 0x44) = 0.0f;
    *G<float>(fr + 0x50) = 0.0f;
    *G<float>(fr + 0x54) = 0.0f;
    *G<float>(fr + 0x20) = (1.0f / t22) * 2.0f;
    *G<float>(fr + 0x2c) = -(t22 * (1.0f / t22));
    *G<float>(fr + 0x34) = (1.0f / -t21) * 2.0f;
    *G<float>(fr + 0x3c) = -(t21 * (1.0f / -t21));
    *G<float>(fr + 0x48) = 0.004999999888241291f;
    *G<float>(fr + 0x4c) = -0.5f;
    *G<float>(fr + 0x58) = 0.0f;
    *G<float>(fr + 0x5c) = 1.0f;
    *G<float>(fr + 0x20) = 0.0f;
    *G<float>(fr + 0x24) = (1.0f / -t21) * 2.0f;
    *G<float>(fr + 0x2c) = -(t21 * (1.0f / -t21));
    *G<float>(fr + 0x30) = -((1.0f / t22) * 2.0f);
    *G<float>(fr + 0x34) = -0.0f;
    *G<float>(fr + 0x38) = -0.0f;
    *G<float>(fr + 0x3c) = -(-(t22 * (1.0f / t22)));
    t23 = *G<u32>(0x2fd868);
    f3 = (1.0f / -t21) * 2.0f;
    f1 = -0.0f;
    f5 = 0.0f;
    r1 = fr + 0x58;
    f18 = 1.0f;
    f2 = -((1.0f / t22) * 2.0f);
    f0 = -(-(t22 * (1.0f / t22)));
    f17 = 0.0f;
    f4 = (1.0f / t22) * 2.0f;
    f6 = 1.0f / t22;
    r0 = t23;
    f16 = 0.0f;
    f7 = 1.0f / -t21;
    if ((t23 & 1) == 0) {
        t24 = (u32)sub_20A638(0x2fd868);
        t25 = xr.r1;
        r0 = t24;
        r1 = t25;
        r14 = 0;
        if (t24 != 0) {
            *G<float>(0x347fec) = f18;
            *G<float>(0x347ff0) = f17;
            *G<float>(0x347ff4) = f17;
            *G<float>(0x347ff8) = f17;
            *G<float>(0x347ffc) = f17;
            *G<float>(0x348000) = f18;
            *G<float>(0x348004) = f17;
            *G<float>(0x348008) = f17;
            *G<float>(0x34800c) = f17;
            *G<float>(0x348010) = f17;
            *G<float>(0x348014) = f18;
            *G<float>(0x348018) = f17;
            *G<float>(0x34801c) = f17;
            *G<float>(0x348020) = f17;
            *G<float>(0x348024) = f17;
            *G<float>(0x348028) = f18;
            f0 = f18;
            r0 = 0x2fd868;
        }
    }
    t26 = (u32)sub_1F9968(fr + 0x70, 0x347fec);
    t27 = (((f16 - f16) * (f16 - f16)) + (f16 - f16) * (f16 - f16)) + (f18 - f16) * (f18 - f16);
    t28 = (f18 * ((f18 - f16) * (f18 / sqrtf(t27)))) - f16 * ((f16 - f16) * (f18 / sqrtf(t27)));
    t29 = (f16 * ((f16 - f16) * (f18 / sqrtf(t27)))) - f16 * ((f18 - f16) * (f18 / sqrtf(t27)));
    t30 = (f16 * ((f16 - f16) * (f18 / sqrtf(t27)))) - f18 * ((f16 - f16) * (f18 / sqrtf(t27)));
    t31 = (f16 * ((f16 - f16) * (f18 / sqrtf(t27)))) + f16 * ((f16 - f16) * (f18 / sqrtf(t27)));
    t32 = ((f16 - f16) * (f18 / sqrtf(t27))) * (t30 * (f18 / sqrtf((((t28 * t28) + t29 * t29) + t30 * t30))));
    t33 = ((f18 - f16) * (f18 / sqrtf(t27))) * (t28 * (f18 / sqrtf((((t28 * t28) + t29 * t29) + t30 * t30))));
    t34 = ((f16 - f16) * (f18 / sqrtf(t27))) * (t29 * (f18 / sqrtf((((t28 * t28) + t29 * t29) + t30 * t30))));
    *G<float>(fr + 0x70) = t28 * (f18 / sqrtf((((t28 * t28) + t29 * t29) + t30 * t30)));
    *G<float>(fr + 0x90) = (f16 - f16) * (f18 / sqrtf(t27));
    *G<float>(fr + 0x94) = (f16 - f16) * (f18 / sqrtf(t27));
    *G<float>(fr + 0x98) = (f18 - f16) * (f18 / sqrtf(t27));
    t35 = t32 - ((f18 - f16) * (f18 / sqrtf(t27))) * (t29 * (f18 / sqrtf((((t28 * t28) + t29 * t29) + t30 * t30))));
    t36 = t33 - ((f16 - f16) * (f18 / sqrtf(t27))) * (t30 * (f18 / sqrtf((((t28 * t28) + t29 * t29) + t30 * t30))));
    t37 = (f16 * (t28 * (f18 / sqrtf((((t28 * t28) + t29 * t29) + t30 * t30))))) + f16 * (t29 * (f18 / sqrtf((((t28 * t28) + t29 * t29) + t30 * t30))));
    t38 = t34 - ((f16 - f16) * (f18 / sqrtf(t27))) * (t28 * (f18 / sqrtf((((t28 * t28) + t29 * t29) + t30 * t30))));
    t39 = t37 + f18 * (t30 * (f18 / sqrtf((((t28 * t28) + t29 * t29) + t30 * t30))));
    *G<float>(fr + 0x8c) = -((f16 * t35) + f16 * t36) - f18 * t38;
    *G<float>(fr + 0x9c) = -(t31 + f18 * ((f18 - f16) * (f18 / sqrtf(t27))));
    *G<float>(fr + 0x7c) = -t39;
    *G<float>(fr + 0x80) = t35;
    *G<float>(fr + 0x74) = t29 * (f18 / sqrtf((((t28 * t28) + t29 * t29) + t30 * t30)));
    *G<float>(fr + 0x78) = t30 * (f18 / sqrtf((((t28 * t28) + t29 * t29) + t30 * t30)));
    *G<float>(fr + 0x84) = t36;
    *G<float>(fr + 0x88) = t38;
    *G<u32>(fr + 0x68) = 0;
    t40 = (u32)sub_200B48(0x208, fr + 0x68);
    t41 = *G<u32>(fr + 0x68);
    *G<u32>(t41) = *G<u8>(0x2f007e) | 0x80000000;
    *G<u32>(t41 + 4) = 0xf02c0;
    t43 = (u32)sub_1FDFF4(t41 + 8, fr + 0x20, 0xff02c1);
    *G<u32>(fr + 0x68) = t41 + 0x50;
    *G<u32>(t41 + 0x50) = *G<u8>(0x2f0086) | 0x80000000;
    *G<u32>(t41 + 0x54) = 0xf02c0;
    t45 = (u32)sub_1FDFF4(t41 + 0x58, fr + 0x70, 0xff02c1);
    *G<u32>(fr + 0x68) = t41 + 0xa0;
    t46 = (u32)sub_200D20(((t41 + 0xa0) - t41) & 0xfffffffc);
    return t46;
}

// 0x28ebf4: machine-generated draft
// not decompiled yet: sub_1A1F8C
GFUNC(0x28ebf4, u32, sub_28EBF4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t2{}, t4{}, t5{}, t6{};
    t2 = (u32)sub_1A1F8C(r1, *G<u32>(r1 + 0x20), r2, r3, f0, f1, 0, 0, f2, f3);
    t4 = *G<u32>(*G<u32>(0x2ef744));
    r5 = r1;
    r4 = r0;
    r6 = r3;
    r2 = 0;
    r14 = 0;
    r1 = 0x3727c5ac;
    r0 = t4;
    r3 = 0;
    if ((s32)t4 > (s32)0x3727c5ac) {
        if (r6 != 0) {
            t5 = *G<u32>(r4 + 0x2470);
            t6 = *G<u32>(r5 + 4);
            return vcall(t5, 3, t6, *G<u32>(r4 + 0x2474), 1);
        }
    }
    return r0;
}

// 0x28ec6c: machine-generated draft
GFUNC(0x28ec6c, u32, sub_28EC6C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t10{}, t11{}, t2{}, t3{}, t4{}, t7{};
    bool cnd_28ecd0{};
    t1 = *G<u16>(r0 + 0x24b8);
    t2 = ((t1 > 0) ? (((t1 > 0) ? (r0 + 0x2400) : r5) + 0xbc) : ((t1 > 0) ? (r0 + 0x2400) : r5));
    r6 = r0 + 0x2478;
    r7 = r0 + 0x2400;
    r4 = 0;
    r1 = t1;
    r5 = t2;
    if (t1 > 0) {
    L_28ec94:
        t3 = *G<u16>(r5 + 0x40);
        t4 = *G<u32>(r6 + (r4 << 2));
        *G<u32>(r5 + (t3 << 2)) = t4;
        *G<u16>(r5 + 0x40) = *G<u16>(r5 + 0x40) + 1;
        *G<u16>(t4 + 4) = *G<u16>(t4 + 4) & 0xfffffffe;
        t7 = *G<u32>(t4 + 8);
        r2 = t3;
        r1 = t4;
        r0 = t7;
        if (t7 != 0) {
            t10 = vcall(r0, 5, r1, *G<u32>(*G<u32>(r0) + 0x14), r3);
            r2 = 0;
            r0 = t10;
            r1 = 0;
            r3 = 0;
            r14 = 0;
        }
        t11 = *G<u16>(r7 + 0xb8);
        cnd_28ecd0 = t11 > (r4 + 1);
        r0 = t11;
        r4 = r4 + 1;
        if (cnd_28ecd0) goto L_28ec94;
    }
    *G<u16>(r6 + 0x40) = 0;
    return 0;
}

// 0x28ecec: machine-generated draft
// not decompiled yet: sub_2A2270
GFUNC(0x28ecec, u32, sub_28ECEC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    t2 = (u32)sub_2A2270(*G<u32>(r1 + 0x1c));
    return (u32)(u16)t2;
}

// 0x28ed00: machine-generated draft
// not decompiled yet: sub_1A2044
GFUNC(0x28ed00, u32, sub_28ED00, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t3{}, t4{}, t5{};
    t1 = (u32)sub_1A2044(r1, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t3 = *G<u32>(*G<u32>(0x2ef744));
    r5 = r1;
    r4 = r0;
    r6 = r3;
    r2 = 0;
    r14 = 0;
    r1 = 0x3727c5ac;
    r0 = t3;
    r3 = 0;
    if ((s32)t3 > (s32)0x3727c5ac) {
        if (r6 != 0) {
            t4 = *G<u32>(r4 + 0x2470);
            t5 = *G<u32>(r5 + 4);
            return vcall(t4, 3, t5, *G<u32>(r4 + 0x2474), 1);
        }
    }
    return r0;
}

// 0x28ed78: machine-generated draft
// not decompiled yet: sub_1CE800
GFUNC(0x28ed78, u32, sub_28ED78, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_1CE800(r1, *G<u32>(r1 + 0x20), 0, r3, f0);
}

// 0x29085c: machine-generated draft
// not decompiled yet: sub_20BDE8
GFUNC(0x29085c, u32, sub_29085C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f16{}, f17{};
    u32 t1{}, t10{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t3{}, t4{}, t5{};
    float t9{};
    const Frame fr(72);   // 72 bytes of locals
    t1 = *G<u32>(r0 + 4);
    t2 = *G<u32>(r0 + 8);
    r5 = r0;
    r8 = r2;
    r9 = r1;
    r0 = ((t2 == t1) ? 0 : t1);
    r1 = t2;
    if (t2 != t1) {
        t3 = *G<u32>(r5);
        t4 = *G<u32>(r5 + 8);
        t5 = ((r5 + ((r0 + (r0 << 1)) << 2)) + 0xc) == ((r5 + ((t4 + (t4 << 1)) << 2)) + 0xc);
        r1 = r5 + ((t3 + (t3 << 1)) << 2);
        r4 = (r5 + ((r0 + (r0 << 1)) << 2)) + 0xc;
        f17 = 1000000.0f;
        r7 = r5 + 0xc;
        r6 = (r5 + ((t3 + (t3 << 1)) << 2)) + 0xc;
        r0 = (r5 + ((t4 + (t4 << 1)) << 2)) + 0xc;
        if (t5 == 0) {
        L_2908c0:
            *G<u32>(fr + 0) = *G<u32>(r4);
            *G<u32>(fr + 4) = *G<u32>(r4 + 4);
            *G<u32>(fr + 8) = *G<u32>(r4 + 8);
            t9 = subf_1E26B0(fr + 0, r9);
            t10 = *G<u32>(r5 + 4);
            r0 = (r5 + ((t10 + (t10 << 1)) << 2)) + 0xc;
            r1 = r9;
            r14 = 0;
            f0 = t9;
            f16 = t9;
            if (r4 != ((r5 + ((t10 + (t10 << 1)) << 2)) + 0xc)) {
                if (!(f17 > f16)) goto L_290934;
            }
            *G<u32>(fr + 0xc) = *G<u32>(r4);
            *G<u32>(fr + 0x10) = *G<u32>(r4 + 4);
            *G<u32>(fr + 0x14) = *G<u32>(r4 + 8);
            t14 = (u32)sub_20BDE8(fr + 0x18, fr + 0xc);
            t15 = xr.r1;
            r0 = t14;
            r1 = t15;
            r2 = 0;
            r14 = 0;
            f17 = f16;
        L_290934:
            t16 = *G<u32>(r5 + 8);
            t17 = (((r4 + 0xc) == r6) ? r7 : (r4 + 0xc)) != ((r5 + ((t16 + (t16 << 1)) << 2)) + 0xc);
            r0 = (r5 + ((t16 + (t16 << 1)) << 2)) + 0xc;
            r4 = (((r4 + 0xc) == r6) ? r7 : (r4 + 0xc));
            if (t17 != 0) goto L_2908c0;
        }
        t18 = (u32)sub_20BDE8(r8, fr + 0x18);
        t19 = xr.r1;
        r1 = t19;
        r0 = 1;
        r2 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x2912f4: machine-generated draft
GFUNC(0x2912f4, u32, sub_2912F4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t3{}, t4{}, t6{}, t7{}, t9{};
    t1 = *G<u32>(r0 + 4);
    r4 = r0;
    r1 = t1;
    r6 = 0x2ef708;
    r5 = 0;
    if (t1 != 0) {
        t3 = (u32)HAND(NodeList_Retire(*G<u32>(r6), r1));
        *G<u32>(r4 + 4) = r5;
        r0 = t3;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t4 = *G<u32>(r4 + 8);
    r1 = t4;
    if (t4 != 0) {
        t6 = (u32)HAND(NodeList_Retire(*G<u32>(r6), r1));
        *G<u32>(r4 + 8) = r5;
        r0 = t6;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t7 = *G<u32>(r4 + 0xc);
    r1 = t7;
    if (t7 != 0) {
        t9 = (u32)HAND(NodeList_Retire(*G<u32>(r6), r1));
        *G<u32>(r4 + 0xc) = r5;
        r0 = t9;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x29144c: machine-generated draft
GFUNC(0x29144c, u32, sub_29144C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{}, t5{};
    t2 = *G<u16>(*G<u32>(r0 + 0x10) + 4);
    r1 = t2;
    if ((t2 & 1) != 0) {
        t5 = *G<u16>(*G<u32>(*G<u32>(r0 + 0x64) + 0x10) + 4);
        r0 = (((t5 & 1) != 0) ? 1 : t5);
        if ((t5 & 1) != 0) goto L_291478;
    }
    r0 = 0;
L_291478:
    return r0;
}

// 0x2914c0: machine-generated draft
GFUNC(0x2914c0, u32, sub_2914C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u32>(r0 + 0x10);
    t2 = *G<u8>(r0 + 0x55);
    *G<u8>(r0 + 0x55) = (*G<u16>(t1 + 4) & 1) | (t2 & 0xfffffffe);
    return r0;
}

// 0x2914e0: machine-generated draft
GFUNC(0x2914e0, u32, sub_2914E0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(r0 + 0xc);
    *G<u8>(r0 + 0x55) = (*G<u8>(r0 + 0x55) & 0xfffffffd) | ((t1 & 0x80) >> 6);
    return r0;
}

// 0x291510: machine-generated draft
// not decompiled yet: sub_1DDDA8
GFUNC(0x291510, u32, sub_291510, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{}, t4{}, t5{};
    t2 = *G<u32>(*G<u32>((r0 + (r1 << 2)) + 0x78) + 0x10);
    t4 = (u32)sub_1DDDA8(*G<u32>(t2 + 0xdc), t2);
    t5 = *G<u32>((r0 + (r1 << 2)) + 0x78);
    *G<u32>(t5 + 0x38) = 0;
    *G<u32>((r0 + (r1 << 2)) + 0x78) = 0;
    return t5;
}

// 0x29153c: machine-generated draft
// not decompiled yet: sub_1EF7BC
GFUNC(0x29153c, u32, sub_29153C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t11{}, t12{}, t2{}, t3{}, t5{}, t6{}, t8{}, t9{};
    bool cnd_291570{};
    t2 = (u32)sub_1EF7BC(*G<u32>(r0 + 0x30), 0xd);
    r5 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = 0;
    r0 = t2;
L_291554:
    t3 = *G<u32>((r5 + (r4 << 2)) + 0x78);
    r0 = t3;
    if (t3 != 0) {
        t5 = (u32)sub_1EF7BC(*G<u32>(r0 + 0x30), 0xd);
        r0 = t5;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    cnd_291570 = (s32)(r4 + 1) < (s32)3;
    r4 = r4 + 1;
    if (cnd_291570) goto L_291554;
    t6 = *G<u32>(r5 + 0xa4);
    r0 = t6;
    if (t6 != 0) {
        t8 = (u32)sub_1EF7BC(*G<u32>(r0 + 0x30), 0xd);
        r0 = t8;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t9 = *G<u32>(r5 + 0xac);
    r0 = t9;
    if (t9 != 0) {
        t11 = (u32)sub_1EF7BC(*G<u32>(r0 + 0x30), 0xd);
        r0 = t11;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t12 = *G<u32>(r5 + 0xb0);
    r0 = t12;
    if (t12 != 0) {
        return sub_1EF7BC(*G<u32>(r0 + 0x30), 0xd);
    }
    return r0;
}

// 0x291650: machine-generated draft
// not decompiled yet: sub_1E257C
GFUNC(0x291650, u32, sub_291650, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    *G<u32>(r0 + 0xa4) = r1;
    return sub_1E257C(r0, 0, r2, r3, f0, f1, 0, 0, 0.0f, f3);
}

// 0x291694: machine-generated draft
// not decompiled yet: sub_1DFC1C, sub_1F3234
GFUNC(0x291694, u32, sub_291694, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u8>(r0 + 0x6e);
    *G<float>(fr + 0) = 1.0f;
    *G<float>(fr + 4) = 1.0f;
    t2 = (u32)sub_1F3234(t1, fr + 0, fr + 4);
    t3 = *G<u32>(fr + 0);
    t4 = *G<u32>(fr + 4);
    *G<u32>(fr + 8) = t4;
    *G<u32>(fr + 0xc) = t3;
    *G<u32>(fr + 0x10) = t4;
    t5 = (u32)sub_1DFC1C(r0, fr + 8);
    return t5;
}

// 0x2917e4: machine-generated draft
// not decompiled yet: sub_1B4E90, sub_1B79D8
GFUNC(0x2917e4, u32, sub_2917E4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t11{}, t12{}, t13{}, t2{}, t4{}, t5{}, t7{};
    const Frame fr(32);   // 32 bytes of locals
    t2 = (u32)sub_1B4E90(0, r1);
    r4 = r0;
    r5 = 0x2ef478;
    r14 = 0;
    r2 = t2;
    r0 = (((s32)t2 < (s32)0) ? 0 : t2);
    if ((s32)t2 >= (s32)0) {
        HAND(Table_ReadBytes(*G<u32>(r5), 0x54, r2, fr + 0));
        t4 = *G<u32>(fr + 0);
        t5 = *G<u32>(fr + 4);
        *G<u32>(r4 + 0x64) = t4;
        *G<u32>(r4 + 0x68) = t5;
        *G<u8>(r4 + 0x6c) = *G<u8>(fr + 8);
        t7 = *G<u8>(fr + 9);
        *G<u8>(r4 + 0x6d) = t7;
        *G<u8>(r4 + 0x6e) = *G<u8>(fr + 0xa);
        *G<u8>(r4 + 0x6f) = *G<u8>(fr + 0xb);
        *G<u8>(r4 + 0x70) = *G<u8>(fr + 0xc);
        t11 = *G<u8>(fr + 0xd);
        *G<u8>(r4 + 0x71) = t11;
        t12 = *G<u8>(fr + 0xe);
        *G<u8>(r4 + 0x72) = t12;
        if (t11 >= 6) { *G<u8>(r4 + 0x71) = 0; }
        if (t12 >= 0xc) { *G<u8>(r4 + 0x72) = 0; }
        t13 = (u32)sub_1B79D8(t7);
        *G<u8>(r4 + 0x73) = t13;
        r0 = 1;
        r3 = t12;
        r1 = 0;
        r2 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x291ab8: machine-generated draft
// not decompiled yet: sub_161980, sub_1D34BC, sub_1E3C38, sub_1F8490, sub_20C4B0
GFUNC(0x291ab8, u32, sub_291AB8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t12{}, t13{}, t15{}, t2{}, t4{}, t5{}, t6{}, t7{}, t9{};
    t1 = *G<u8>(r0 + 0x70);
    r4 = r0;
    r0 = t1;
    if (t1 != r1) {
        t2 = *G<u32>(r4 + 0x94);
        *G<u8>(r4 + 0x70) = r1;
        r0 = t2;
        r6 = 0x2ef998;
        if (t2 != 0) {
            t4 = (u32)sub_20C4B0(*G<u32>(r6), r0, 0, r3, f0, f1);
            t5 = xr.r1;
            r1 = t5;
            r0 = t4;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t6 = *G<u8>(r4 + 0x70);
        if (t6 == 0) { *G<u32>(r4 + 0x94) = 0; }
        if (t6 == 0) { *G<u32>(r4 + 0x98) = 0; }
        r0 = t6;
        r5 = 0;
        if (t6 != 0) {
            t7 = (u32)sub_161980(r0);
            *G<u32>(r4 + 0x94) = t7;
            if (t7 == 0) { *G<u32>(r4 + 0x98) = r5; }
            r0 = t7;
            r1 = 0;
            r2 = 0;
            r14 = 0;
            if (t7 != 0) {
                t9 = (u32)sub_1E3C38(*G<u32>(r6), r0, 0);
                r1 = 0;
                r0 = t9;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t9 == 0) {
                    t12 = (u32)sub_1D34BC(0, 0xb50a5ea9, *G<u32>(r4 + 0x94));
                    r2 = 0;
                    r1 = 0;
                    r0 = t12;
                    r3 = 0;
                    r14 = 0;
                    if (t12 == 0) goto L_291b68;
                }
                t13 = *G<u32>(r4 + 0x94);
                t15 = (u32)sub_1F8490(*G<u32>(r6), t13, 0, 0);
                *G<u32>(r4 + 0x98) = t15;
                r3 = 0;
                r1 = 0;
                r0 = t15;
                r2 = 0;
                r14 = 0;
            }
        }
    }
L_291b68:
    return r0;
}

// 0x291c10: machine-generated draft
// not decompiled yet: sub_1DEE60
GFUNC(0x291c10, u32, sub_291C10, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{}, t4{};
    t2 = (u32)sub_1DEE60(*G<u32>(r0 + 0x10), 0x291c38, r0 + 0x84, r3, f0);
    t4 = *G<u16>(r0 + 0x84);
    *G<u16>(r0 + 0x88) = t4;
    *G<u16>(r0 + 0x86) = t4;
    return t2;
}

// 0x291c40: machine-generated draft
// not decompiled yet: sub_29F57C
GFUNC(0x291c40, u32, sub_291C40, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    t2 = *G<u32>(*G<u32>(r0 + 0x78) + 0x10);
    return sub_29F57C(t2, 0x291c58, r0 + 0x86, t2, f0);
}

// 0x291c60: machine-generated draft
// not decompiled yet: sub_1F3300
GFUNC(0x291c60, u32, sub_291C60, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t4{};
    float t2{};
    t2 = subf_16192C(*G<u8>(r0 + 0x6e));
    t4 = (u32)sub_1F3300(*G<u32>(r0 + 0x78), 0, 0, 0, t2);
    return sub_1F3300(*G<u32>(r0 + 0x80), 0, 0, 0, t2);
}

// 0x291c94: machine-generated draft
// not decompiled yet: sub_161974, sub_161980, sub_1D34BC, sub_1E350C, sub_1E3C38, sub_1F8490
GFUNC(0x291c94, u32, sub_291C94, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t10{}, t11{}, t12{}, t14{}, t17{}, t18{}, t2{}, t20{}, t22{}, t24{}, t27{}, t28{}, t30{}, t4{}, t7{}, t8{};
    t2 = (u32)sub_1E350C(*G<u8>(r0 + 0x6f));
    *G<u32>(r0 + 0x8c) = t2;
    t4 = (u32)sub_1E3C38(*G<u32>(0x2ef998), t2, 0);
    r4 = r0;
    r1 = 0;
    r14 = 0;
    r5 = 0x2ef998;
    r2 = 0;
    r3 = 0;
    r6 = 0xb50a5ea9;
    r0 = t4;
    if (t4 == 0) {
        t7 = (u32)sub_1D34BC(0, r6, *G<u32>(r4 + 0x8c));
        r2 = 0;
        r0 = t7;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        if (t7 == 0) goto L_291dd0;
    }
    t8 = *G<u32>(r4 + 0x8c);
    t10 = (u32)sub_1F8490(*G<u32>(r5), t8, 0, 0);
    *G<u32>(r4 + 0x90) = t10;
    t11 = *G<u8>(r4 + 0x70);
    if (t11 == 0) { *G<u32>(r4 + 0x94) = 0; }
    if (t11 == 0) { *G<u32>(r4 + 0x98) = 0; }
    r3 = 0;
    r1 = 0;
    r0 = t11;
    r2 = 0;
    r14 = 0;
    r7 = 0;
    if (t11 != 0) {
        t12 = (u32)sub_161980(r0);
        *G<u32>(r4 + 0x94) = t12;
        if (t12 == 0) { *G<u32>(r4 + 0x98) = r7; }
        r0 = t12;
        r1 = 0;
        r2 = 0;
        r14 = 0;
        if (t12 != 0) {
            t14 = (u32)sub_1E3C38(*G<u32>(r5), r0, 0);
            r1 = 0;
            r0 = t14;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t14 == 0) {
                t17 = (u32)sub_1D34BC(0, r6, *G<u32>(r4 + 0x94));
                r2 = 0;
                r0 = t17;
                r1 = 0;
                r3 = 0;
                r14 = 0;
                if (t17 == 0) goto L_291dd0;
            }
            t18 = *G<u32>(r4 + 0x94);
            t20 = (u32)sub_1F8490(*G<u32>(r5), t18, 0, 0);
            *G<u32>(r4 + 0x98) = t20;
            r3 = 0;
            r1 = 0;
            r0 = t20;
            r2 = 0;
            r14 = 0;
        }
    }
    t22 = (u32)sub_161974();
    *G<u32>(r4 + 0x9c) = t22;
    t24 = (u32)sub_1E3C38(*G<u32>(r5), t22, 0);
    r0 = t24;
    r14 = 0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    if (t24 == 0) {
        t27 = (u32)sub_1D34BC(0, 0x7bc0e50d, *G<u32>(r4 + 0x9c));
        r2 = 0;
        r1 = 0;
        r0 = t27;
        r3 = 0;
        r14 = 0;
        if (t27 == 0) goto L_291dd0;
    }
    t28 = *G<u32>(r4 + 0x9c);
    t30 = (u32)sub_1F8490(*G<u32>(r5), t28, 0, 0);
    *G<u32>(r4 + 0xa0) = t30;
    r3 = 0;
    r1 = 0;
    r0 = t30;
    r2 = 0;
    r14 = 0;
L_291dd0:
    return r0;
}

// 0x291df8: machine-generated draft
// not decompiled yet: sub_1B4F00, sub_1B4F68, sub_1B4FAC, sub_1B4FF0
GFUNC(0x291df8, u32, sub_291DF8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t2{}, t3{}, t4{};
    bool cnd_291e10{};
    r5 = r1;
    r8 = r0;
    r6 = r2;
    r7 = r3;
    r4 = 0;
L_291e10:
    t2 = (u32)sub_1B4FF0(r8, r4 & 0xff, *G<u8>(r5 + r4));
    cnd_291e10 = (s32)(r4 + 1) < (s32)8;
    r1 = 0;
    r2 = 0;
    r0 = t2;
    r3 = 0;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_291e10) goto L_291e10;
    t3 = (u32)sub_1B4FAC(r8, r6);
    t4 = (u32)sub_1B4F68(r8, r7);
    return sub_1B4F00(r8, r7, *G<u8>(r5 + 3));
}

// 0x291e58: machine-generated draft
// not decompiled yet: sub_1616E4, sub_161768, sub_1B4F00, sub_1B4F68, sub_1B4FAC, sub_1B4FF0, sub_1E7474
GFUNC(0x291e58, u32, sub_291E58, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t8{};
    bool cnd_291e70{};
    const Frame fr(32);   // 32 bytes of locals
    r6 = r0;
    r5 = r1;
    r4 = 0;
    r7 = fr + 0;
L_291e70:
    t1 = (u32)sub_1E7474(r4 & 0xff, r5);
    *G<u8>(r7 + r4) = t1;
    t2 = (u32)sub_1B4FF0(r6, r4 & 0xff, t1);
    cnd_291e70 = (s32)(r4 + 1) < (s32)8;
    r0 = t2;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_291e70) goto L_291e70;
    t3 = (u32)sub_1616E4(r5);
    t4 = (u32)sub_1B4FAC(r6, t3);
    t5 = (u32)sub_161768(r5);
    t6 = (u32)sub_1B4F68(r6, t5);
    t8 = (u32)sub_1B4F00(r6, t5, *G<u8>(fr + 3));
    return t8;
}

// 0x291ee4: machine-generated draft
// not decompiled yet: sub_1EE0D0
GFUNC(0x291ee4, u32, sub_291EE4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_1EE0D0(r0, r1, r2);
    *G<u32>(t1) = 0x2e0930;
    *G<u8>(t1 + 0x6f) = 0xff;
    *G<u8>(t1 + 0x73) = 1;
    *G<u8>(t1 + 0xbb) = 6;
    *G<float>(t1 + 0xc0) = 4.0f;
    *G<float>(t1 + 0xc4) = -1.0f;
    *G<u8>(t1 + 0x70) = 0;
    *G<u8>(t1 + 0x71) = 0;
    *G<u8>(t1 + 0x72) = 0;
    *G<u8>(t1 + 0x74) = 0;
    *G<u32>(t1 + 0x8c) = 0;
    *G<u32>(t1 + 0x90) = 0;
    *G<u32>(t1 + 0x94) = 0;
    *G<u32>(t1 + 0x98) = 0;
    *G<u32>(t1 + 0x9c) = 0;
    *G<u32>(t1 + 0xa0) = 0;
    *G<u32>(t1 + 0xa4) = 0;
    *G<float>(t1 + 0xa8) = 0.0f;
    *G<u32>(t1 + 0xac) = 0;
    *G<u32>(t1 + 0xb0) = 0;
    *G<u16>(t1 + 0xb4) = 0;
    *G<u8>(t1 + 0xb6) = 0;
    *G<u8>(t1 + 0xb7) = 0;
    *G<u8>(t1 + 0xb8) = 0;
    *G<u8>(t1 + 0xb9) = 0;
    *G<u8>(t1 + 0xba) = 0;
    *G<float>(t1 + 0xbc) = 0.0f;
    *G<u32>(t1 + 0x78) = 0;
    *G<u32>(t1 + 0x7c) = 0;
    *G<u32>(t1 + 0x80) = 0;
    *G<u32>(t1 + 0x84) = 0;
    *G<u16>(t1 + 0x88) = 0;
    *G<u32>(t1 + 0x64) = 0;
    *G<u32>(t1 + 0x68) = 0;
    return t1;
}

// 0x291fb8: machine-generated draft
// not decompiled yet: sub_20C4B0, sub_28B510
GFUNC(0x291fb8, u32, sub_291FB8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t15{}, t16{}, t18{}, t19{}, t2{}, t20{}, t22{}, t23{}, t24{}, t25{}, t26{}, t4{}, t5{}, t7{}, t8{};
    bool cnd_291fe0{};
    t1 = *G<u32>(r0 + 8);
    *G<u32>(r0) = 0x2e0930;
    r6 = r0;
    r1 = t1;
    r0 = 0x2e0930;
    if ((t1 + 1) != 0) {
        r8 = 0x2ef708;
        r4 = 0;
        r7 = 0;
    L_291fe0:
        t2 = *G<u32>(r8);
        t4 = (u32)HAND(NodeList_Retire(t2, *G<u32>((r6 + (r4 << 2)) + 0x78)));
        *G<u32>((r6 + (r4 << 2)) + 0x78) = r7;
        cnd_291fe0 = (s32)(r4 + 1) < (s32)3;
        r5 = r6 + (r4 << 2);
        r0 = t4;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = r4 + 1;
        if (cnd_291fe0) goto L_291fe0;
        t5 = *G<u32>(r6 + 0xa4);
        r1 = t5;
        if (t5 != 0) {
            t7 = (u32)HAND(NodeList_Retire(*G<u32>(r8), r1));
            *G<u32>(r6 + 0xa4) = r7;
            r0 = t7;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t8 = *G<u32>(r6 + 0xac);
        r1 = t8;
        if (t8 != 0) {
            t10 = (u32)HAND(NodeList_Retire(*G<u32>(r8), r1));
            *G<u32>(r6 + 0xac) = r7;
            r0 = t10;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t11 = *G<u32>(r6 + 0xb0);
        r1 = t11;
        if (t11 != 0) {
            t13 = (u32)HAND(NodeList_Retire(*G<u32>(r8), r1));
            *G<u32>(r6 + 0xb0) = r7;
            r0 = t13;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t14 = *G<u32>(r6 + 0x8c);
        if (t14 != 0) { t15 = *G<u32>(0x2ef998); }
        if (t14 != 0) { t16 = (u32)sub_20C4B0(((t14 != 0) ? t15 : r0), t14, 0, r3, f0, f1); }
        t18 = *G<u32>(r6 + 0x94);
        if (t18 != 0) { t19 = *G<u32>(0x2ef998); }
        if (t18 != 0) { t20 = (u32)sub_20C4B0(((t18 != 0) ? t19 : ((t14 != 0) ? t16 : ((t14 != 0) ? t15 : r0))), t18, 0, r3, f0, f1); }
        t22 = ((t18 != 0) ? t20 : ((t18 != 0) ? t19 : ((t14 != 0) ? t16 : ((t14 != 0) ? t15 : r0))));
        t23 = *G<u32>(r6 + 0x9c);
        if (t23 != 0) { t24 = *G<u32>(0x2ef998); }
        if (t23 != 0) { t25 = (u32)sub_20C4B0(((t23 != 0) ? t24 : t22), t23, 0, r3, f0, f1); }
        if (t23 != 0) { t26 = xr.r1; }
        r4 = 0x2ef998;
        r1 = ((t23 != 0) ? t26 : t23);
        r0 = ((t23 != 0) ? t25 : ((t23 != 0) ? t24 : t22));
    }
    return sub_28B510(r6, 0, r2, r3, f0, f1);
}

// 0x292434: machine-generated draft
GFUNC(0x292434, u32, sub_292434, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    bool cnd_292468{};
    t1 = *G<u8>(r0 + 1);
    t2 = *G<u8>(r0);
    *G<u8>(r0) = t2 ^ t1;
    r1 = t1;
    r2 = ((t1 == 0) ? 0 : t2);
    r3 = t2 ^ t1;
    if (t1 != 0) {
        if ((r1 & 1) == 1) { *G<u8>(r0) = (((r1 & 1) == 1) ? (r3 - r1) : r3); }
        r2 = r1 & 1;
        r3 = (((r1 & 1) == 1) ? (r3 - r1) : r3);
    }
    if ((s32)r1 > (s32)r2) {
    L_292468:
        *G<u8>(r0) = ((r3 & 0xff) - r1) - r1;
        cnd_292468 = (s32)r1 > (s32)(r2 + 2);
        r3 = ((r3 & 0xff) - r1) - r1;
        r2 = r2 + 2;
        if (cnd_292468) goto L_292468;
    }
    *G<u8>(r0) = r1 ^ (r3 & 0xff);
    return r0;
}

// 0x292494: machine-generated draft
GFUNC(0x292494, u32, sub_292494, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    bool cnd_2924c8{};
    t1 = *G<u8>(r0 + 1);
    t2 = *G<u8>(r0);
    *G<u8>(r0) = t2 ^ t1;
    r1 = t1;
    r2 = ((t1 == 0) ? 0 : t2);
    r3 = t2 ^ t1;
    if (t1 != 0) {
        if ((r1 & 1) == 1) { *G<u8>(r0) = (((r1 & 1) == 1) ? (r3 + r1) : r3); }
        r2 = r1 & 1;
        r3 = (((r1 & 1) == 1) ? (r3 + r1) : r3);
    }
    if ((s32)r1 > (s32)r2) {
    L_2924c8:
        *G<u8>(r0) = ((r3 & 0xff) + r1) + r1;
        cnd_2924c8 = (s32)r1 > (s32)(r2 + 2);
        r3 = ((r3 & 0xff) + r1) + r1;
        r2 = r2 + 2;
        if (cnd_2924c8) goto L_2924c8;
    }
    *G<u8>(r0) = r1 ^ (r3 & 0xff);
    return r0;
}

// 0x2924f4: machine-generated draft
// not decompiled yet: sub_1B5BA0
GFUNC(0x2924f4, u32, sub_2924F4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0) = 0;
    *G<u8>(r0 + 2) = 0;
    *G<u8>(r0 + 3) = 0;
    r2 = 0;
    if (r1 != 0) {
        return sub_1B5BA0(*G<u32>(0x2ef478), 0x2d, r2);
    }
    return r0;
}

// 0x292524: machine-generated draft
GFUNC(0x292524, u32, sub_292524, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 t1{};
    const Frame fr(44, 4);   // 40 bytes of locals, 1 stack arguments
    *G<u32>(fr + 40) = a4;
    *G<u32>(fr + 4) = r0;
    *G<u32>(fr + 8) = r1;
    *G<u32>(fr + 12) = r2;
    *G<u32>(fr + 16) = r3;
    t1 = *G<u32>(fr + 0x28);
    *G<u8>(fr + 0) = 1;
    HAND(Table_WriteBytes(*G<u32>(0x2ef478), 0x39, r1, fr + 0));
    HAND(Table_WriteWords(*G<u32>(0x2ef478), 0x3b, r1, fr + 0xc));
    HAND(Table_WriteWords(*G<u32>(0x2ef478), 0x3c, r1, r3));
    *G<u8>(fr + 0) = t1;
    HAND(Table_WriteBytes(*G<u32>(0x2ef478), 0x3d, r1, fr + 0));
    return 0;
}

// 0x2925a4: machine-generated draft
// not decompiled yet: sub_1646D4, sub_1B5BA0, sub_275690
GFUNC(0x2925a4, u32, sub_2925A4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t10{}, t12{}, t13{}, t14{}, t16{}, t18{}, t2{}, t20{}, t21{}, t4{}, t6{}, t8{};
    bool cnd_2925a4{}, cnd_2926b8{};
    const Frame fr(40);   // 40 bytes of locals
    *G<u8>(r0) = 0;
    *G<u8>(r0 + 2) = 0;
    *G<u8>(r0 + 3) = 0;
    t2 = (u32)sub_1B5BA0(*G<u32>(0x2ef478), 0x2d, r1);
    t4 = (u32)sub_1B5BA0(*G<u32>(0x2ef478), 0x2f, 0);
    t6 = (u32)sub_1B5BA0(*G<u32>(0x2ef478), 0x30, 0);
    t8 = (u32)sub_1B5BA0(*G<u32>(0x2ef478), 0x31, 0);
    *G<u16>(*G<u32>(0x2ef478) + 0x1108) = r1;
    t10 = *G<u32>(0x2ec8d0);
    t12 = *G<u32>(*G<u32>(t10 + 0x330));
    if (t12 > r1) { *G<u32>(t10 + 0x338) = r1; }
    if (t12 > r1) { *G<u8>(t10 + 0x340) = 1; }
    t13 = (u32)HAND(Cursor_ElementAddr(t10 + 0x32c, ((t12 <= r1) ? 0xffffffff : r1)));
    *G<u32>(t10 + 0x33c) = t13;
    t14 = *G<u32>(t13 + 8);
    *G<u8>(r0 + 1) = (((t14 & 1) != 0) ? 2 : (t14 & 1));
    cnd_2925a4 = r2 == 0;
    r4 = r0;
    r7 = r2;
    r8 = 0;
    r6 = r1;
    r9 = 0x2ef478;
    r3 = 0;
    r14 = 0;
    r10 = 1;
    r5 = t10 + 0x32c;
    r2 = ((r1 >= 0xe) ? 0xd : r1);
    r0 = (((t14 & 1) != 0) ? 2 : (t14 & 1));
    r1 = 0;
    if (!(cnd_2925a4)) {
        *G<u32>(fr + 0) = r8;
        HAND(Table_ReadWords(*G<u32>(r9), 0x3b, r2, fr + 0));
        t16 = *G<u32>(fr + 0);
        t18 = (u32)sub_1B5BA0(*G<u32>(r9), 0x2f, t16);
        *G<u8>(r4 + 3) = r10;
        r0 = t18;
        r3 = 0;
        r1 = 0;
        r2 = 0;
        r14 = 0;
    } else {
        t20 = (u32)sub_275690(*G<u32>(r9), r6);
        t21 = (u32)sub_1646D4(t20);
        r0 = t21;
        r1 = 0;
        r14 = 0;
        r2 = 0;
        r3 = 0;
    }
    r4 = 0;
L_2926b8:
    *G<u8>(fr + 0) = r8;
    HAND(Table_WriteBytes(*G<u32>(r9), 0x33, r4, fr + 0));
    cnd_2926b8 = (s32)(r4 + 1) < (s32)8;
    r0 = 0;
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_2926b8) goto L_2926b8;
    return r0;
}
