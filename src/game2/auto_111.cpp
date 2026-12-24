// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x411244: machine-generated draft
// not decompiled yet: sub_2A7838, sub_2CD000
GFUNC(0x411244, u32, sub_411244, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(24);   // 24 bytes of locals
    *G<u32>(fr + 0xc) = 0x80680001;
    t1 = (u32)sub_2A7838(fr + 0, fr + 0xc);
    t2 = *G<u32>(t1);
    t3 = *G<u32>(r0 + 0xb4);
    r4 = r0;
    r1 = t3;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t2;
    if (t3 == t2) {
        t4 = *G<u32>(r4 + 0xb0);
        if (t4 != 0xc8) { t5 = *G<u32>(0x54cbac); }
        if (t4 == 0xc8) { t6 = *G<u32>(r4 + 0xac); }
        if (t4 == 0xc8) { t7 = *G<u32>(((t4 != 0xc8) ? t5 : 0x54cba8)); }
        t8 = ((t4 == 0xc8) ? t7 : ((t4 != 0xc8) ? t5 : 0x54cba8)) + ((t4 == 0xc8) ? t6 : t4);
        return t8;
    }
    t9 = (u32)sub_2CD000(r4 + 0xb4, 0, r2);
    return t9;
}

// 0x4112b0: machine-generated draft
// not decompiled yet: sub_301214, sub_301288
GFUNC(0x4112b0, u32, sub_4112B0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t7{}, t8{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = *G<u8>(0x54cc6d);
    r4 = r0;
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_301288(fr + 0, r4 + 0xb8, 0, r3);
        t3 = *G<u32>(r4 + 0xf8);
        t4 = *G<u32>(r4 + 0x1e0);
        *G<u32>(fr + 0) = 0x4cfcb4;
        t5 = (u32)sub_301214(fr + 0);
        return ((t4 >= t3) ? 0 : ((t4 < t3) ? 1 : (r4 + 0xf8)));
    }
    t7 = *G<u32>(r4 + 0xf8);
    t8 = *G<u32>(r4 + 0x1e0);
    return ((t8 >= t7) ? 0 : ((t8 < t7) ? 1 : t8));
}

// 0x41132c: machine-generated draft
GFUNC(0x41132c, u32, sub_41132C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u8>(r0 + 0x1e4);
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u8>(0x54cc69);
        r0 = ((t2 == 0) ? 1 : t2);
        if (t2 == 0) goto L_411350;
    }
    r0 = 0;
L_411350:
    return r0;
}

// 0x411358: machine-generated draft
// not decompiled yet: sub_2A759C
GFUNC(0x411358, u32, sub_411358, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    return sub_2A759C(r0, 0x411360, 0, r3, f0, f1);
}

// 0x41136c: machine-generated draft
// not decompiled yet: sub_294224, sub_2FF778
GFUNC(0x41136c, u32, sub_41136C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r14{};
    u32 t1{};
    t1 = (u32)sub_2FF778(4, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    r0 = t1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 != 0) {
        return sub_294224(r0);
    }
    return r0;
}

// 0x41138c: machine-generated draft
GFUNC(0x41138c, u32, sub_41138C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x411390: machine-generated draft
GFUNC(0x411390, u32, sub_411390, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r12{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    t1 = *G<u32>(r0 + 4);
    t2 = *G<u32>(r1 + 4);
    r2 = t1;
    r3 = t2;
L_41139c:
    if (!((r2 == r0) || (r3 == r1))) {
        t3 = *G<u16>(r2 + 8);
        t4 = *G<u16>(r3 + 8);
        r12 = t3;
        r4 = t4;
        if (t3 > t4) goto L_4113d8;
        t5 = *G<u16>(r2 + 0xa);
        if (r4 > t5) { t6 = *G<u32>(r2 + 4); }
        r12 = t5;
        r2 = ((r4 > t5) ? t6 : r2);
        if (r4 > t5) goto L_41139c;
        goto L_4113e8;
    }
    return 0;
L_4113d8:
    t7 = *G<u16>(r3 + 0xa);
    if (r12 > t7) { t8 = *G<u32>(r3 + 4); }
    r4 = t7;
    r3 = ((r12 > t7) ? t8 : r3);
    if (r12 > t7) goto L_41139c;
L_4113e8:
    return 1;
}

// 0x4113f4: machine-generated draft
GFUNC(0x4113f4, u32, sub_4113F4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u32>(*G<u32>(r0 + 0x68) + 8);
}

// 0x411404: machine-generated draft
// not decompiled yet: sub_37EFAC
GFUNC(0x411404, u32, sub_411404, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t1{}, t2{};
    r0 = (((r1 == 0) || (r2 == 0)) ? 0xd8e0a002 : r0);
    if (!((r1 == 0) || (r2 == 0))) {
        t1 = *G<u32>(r0 + 4);
        r12 = t1;
        r0 = (((s32)t1 <= (s32)0) ? 0xd8a0a064 : r0);
        if ((s32)t1 > (s32)0) {
            t2 = *G<u8>(0x5d524c);
            r0 = ((t2 == 0) ? 0xd8a0a3f8 : 0x5d5248);
            r3 = t2;
            if (t2 != 0) {
                return sub_37EFAC(r0 + 0x2c, r12, r1, r2);
            }
        }
    }
    return r0;
}

// 0x411460: machine-generated draft
// not decompiled yet: sub_37EFF4
GFUNC(0x411460, u32, sub_411460, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    r0 = ((r1 == 0) ? 0xd8e0a002 : r0);
    if (r1 != 0) {
        t1 = *G<u32>(r0 + 4);
        r3 = t1;
        r0 = (((s32)t1 <= (s32)0) ? 0xd8a0a064 : r0);
        if ((s32)t1 > (s32)0) {
            t2 = *G<u8>(0x5d524c);
            r0 = ((t2 == 0) ? 0xd8a0a3f8 : 0x5d5248);
            r2 = t2;
            if (t2 != 0) {
                return sub_37EFF4(r0 + 0x2c, r3, r1);
            }
        }
    }
    return r0;
}

// 0x4114b4: machine-generated draft
// not decompiled yet: sub_37ECEC
GFUNC(0x4114b4, u32, sub_4114B4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    r0 = ((r1 == 0) ? 0xd8e0a002 : r0);
    if (r1 != 0) {
        t1 = *G<u32>(r0 + 4);
        r3 = t1;
        r0 = (((s32)t1 <= (s32)0) ? 0xd8a0a064 : r0);
        if ((s32)t1 > (s32)0) {
            return sub_37ECEC(r0 + 0xc, r3, r1);
        }
    }
    return r0;
}

// 0x4114ec: machine-generated draft
// not decompiled yet: sub_3218EC, sub_37EDB0
EXTRA_RESULTS(0x4114ec, 2)
GFUNC(0x4114ec, u32, sub_4114EC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t2{}, t3{}, t5{}, t7{};
    const Frame fr(52, 4);   // 48 bytes of locals, 1 stack arguments
    *G<u32>(fr + 48) = a4;
    t1 = *G<u32>(fr + 0x30);
    r7 = r0;
    r8 = r1;
    r6 = t1;
    r0 = ((r1 == 0) ? 0xd8e0a002 : 0);
    if (r1 != 0) {
        t2 = *G<u32>(r7 + 4);
        r1 = t2;
        r0 = (((s32)t2 <= (s32)0) ? 0xd8a0a064 : r0);
        if ((s32)t2 > (s32)0) {
            *G<u32>(fr + 0xc) = r0;
            *G<u8>(fr + 0x10) = r0;
            t3 = (u32)sub_3218EC(r8, 0, r2);
            *G<u32>(fr + 0) = (((r2 == 0) || (r3 == 0)) ? (fr + 0x10) : r2);
            *G<u32>(fr + 4) = (((r2 == 0) || (r3 == 0)) ? 1 : r3);
            *G<u32>(fr + 8) = fr + 0xc;
            t5 = (u32)sub_37EDB0(r7 + 0xc, *G<u32>(r7 + 4), r8, t3 + 1, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            r4 = (((r2 == 0) || (r3 == 0)) ? (fr + 0x10) : r2);
            r5 = (((r2 == 0) || (r3 == 0)) ? 1 : r3);
            r0 = t5;
            r1 = t5 >> 0x1f;
            r14 = 0;
            r2 = 0;
            r3 = 0;
            if ((t5 >> 0x1f) == 0) {
                if (r6 != 0) { t7 = *G<u32>(fr + 0xc); }
                if (r6 != 0) { *G<u32>(r6) = ((r6 != 0) ? t7 : r0); }
                r0 = 0;
            }
        }
    }
    return (xr.r1 = r1, r0);
}

// 0x411588: machine-generated draft
// not decompiled yet: sub_269000
GFUNC(0x411588, u32, sub_411588, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = *G<u8>(r0 + 4);
    r2 = r1;
    r1 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r0);
        t3 = *G<u8>(t2 + 0x44);
        r1 = t2;
        r0 = t3;
        if (t3 == 0) {
            t4 = (u32)sub_269000(fr + 0, r1, r2);
            if (t4 != 0) { t5 = *G<u32>(fr + 4); }
            r0 = ((t4 != 0) ? t5 : t4);
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t4 != 0) goto L_4115c8;
        }
    }
    r0 = 0;
L_4115c8:
    return r0;
}

// 0x4115d0: machine-generated draft
// not decompiled yet: sub_383364
GFUNC(0x4115d0, u32, sub_4115D0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = *G<u32>(r0 + 4);
    t2 = *G<u8>(t1 + 4);
    r0 = t1;
    r1 = t2;
    if (t2 != 0) {
        t3 = *G<u32>(r0);
        t4 = *G<u8>(t3 + 0x44);
        r1 = t3;
        r0 = t4;
        if (t4 == 0) {
            t5 = (u32)sub_383364(fr + 0, r1);
            if (t5 != 0) { t6 = *G<u32>(fr + 0); }
            r0 = ((t5 != 0) ? t6 : t5);
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t5 != 0) goto L_411614;
        }
    }
    r0 = 0;
L_411614:
    return r0;
}

// 0x41161c: machine-generated draft
// not decompiled yet: sub_269000
GFUNC(0x41161c, u32, sub_41161C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = *G<u32>(r0 + 4);
    t2 = *G<u8>(t1 + 4);
    r0 = t1;
    r1 = t2;
    r2 = 0;
    if (t2 != 0) {
        t3 = *G<u32>(r0);
        t4 = *G<u8>(t3 + 0x44);
        r1 = t3;
        r0 = t4;
        if (t4 == 0) {
            t5 = (u32)sub_269000(fr + 0, r1, r2);
            if (t5 != 0) { t6 = *G<u32>(fr + 4); }
            r0 = ((t5 != 0) ? t6 : t5);
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t5 != 0) goto L_411664;
        }
    }
    r0 = 0;
L_411664:
    return r0;
}

// 0x41166c: machine-generated draft
// not decompiled yet: sub_269000
GFUNC(0x41166c, u32, sub_41166C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = *G<u32>(r0 + 4);
    t2 = *G<u8>(t1 + 4);
    r0 = t1;
    r1 = t2;
    r2 = 0;
    if (t2 != 0) {
        t3 = *G<u32>(r0);
        t4 = *G<u8>(t3 + 0x44);
        r1 = t3;
        r0 = t4;
        if (t4 == 0) {
            t5 = (u32)sub_269000(fr + 0, r1, r2);
            if (t5 != 0) { t6 = *G<u32>(fr + 0); }
            r0 = ((t5 != 0) ? t6 : t5);
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t5 != 0) goto L_4116b4;
        }
    }
    r0 = 0;
L_4116b4:
    return r0;
}

// 0x4116bc: machine-generated draft
GFUNC(0x4116bc, u32, sub_4116BC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = *G<u8>(r0 + 4);
    if (t1 != 0) { t2 = *G<u32>(r0); }
    t3 = ((t1 != 0) ? (((t1 == 0) ? 0xffffffff : ((t1 != 0) ? t2 : r0)) + 0x300) : ((t1 == 0) ? 0xffffffff : ((t1 != 0) ? t2 : r0)));
    if (t1 != 0) { t4 = (u32)(s32)*G<s8>(t3 + 0x24); }
    return ((t1 != 0) ? t4 : t3);
}

// 0x4116d8: machine-generated draft
GFUNC(0x4116d8, float, sub_4116D8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float t1{};
    t1 = *G<float>(r0 + 0x5c);
    return t1 / *G<float>(r0 + 0x4c);
}

// 0x4116e8: machine-generated draft
GFUNC(0x4116e8, u32, sub_4116E8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{}, t3{}, t6{}, t7{}, t8{};
    bool cnd_411738{};
    t1 = *G<u32>(r0 + 0x18);
    t2 = *G<u32>(r0 + 0x14);
    r5 = r0;
    r6 = r1;
    r4 = 0;
    r0 = t1 - t2;
    r1 = t2;
    if ((s32)0 < (s32)(u32)((s32)(t1 - t2) >> 2)) {
    L_41170c:
        t3 = *G<u32>(r1 + (r4 << 2));
        r0 = t3;
        if (t3 != 0) {
            t6 = vcall(r0, 7, r6, *G<u32>(*G<u32>(r0) + 0x1c), r3);
            r1 = 0;
            r2 = 0;
            r0 = t6;
            r3 = 0;
            r14 = 0;
            if (t6 != 0) {
                return 1;
            }
        }
        t7 = *G<u32>(r5 + 0x18);
        t8 = *G<u32>(r5 + 0x14);
        cnd_411738 = (s32)(r4 + 1) < (s32)(u32)((s32)(t7 - t8) >> 2);
        r0 = t7 - t8;
        r1 = t8;
        r4 = r4 + 1;
        if (cnd_411738) goto L_41170c;
    }
    return 0;
}

// 0x411758: machine-generated draft
GFUNC(0x411758, u32, sub_411758, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0x54d5d8;
}

// 0x411764: machine-generated draft
GFUNC(0x411764, u32, sub_411764, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0x5ab948;
}

// 0x411770: machine-generated draft
GFUNC(0x411770, u32, sub_411770, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0x54d8c0;
}

// 0x41177c: machine-generated draft
GFUNC(0x41177c, u32, sub_41177C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0x5ab790;
}

// 0x411788: machine-generated draft
GFUNC(0x411788, u32, sub_411788, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_4117a8{};
    t1 = *G<u32>(r1 + 0xec);
    t2 = *G<u32>(r1 + 0xf0);
    t3 = *G<u32>(0x4b7b00);
    t4 = *G<u32>(0x4b7afc);
    r1 = r1 + 0xec;
    r0 = 0x4b7afc;
    r4 = t1;
    r6 = t2;
    r5 = t3;
    r7 = t4;
    if (t1 != t2) {
    L_4117a8:
        t5 = *G<u32>(r4);
        if ((r5 & 1) != 0) { t6 = *G<u32>(t5 + (u32)((s32)r5 >> 1)); }
        if ((r5 & 1) != 0) { t7 = *G<u32>((((r5 & 1) != 0) ? t6 : (((r5 & 1) == 0) ? r7 : r1)) + r7); }
        t8 = (((r5 & 1) != 0) ? t7 : (((r5 & 1) != 0) ? t6 : (((r5 & 1) == 0) ? r7 : r1)));
        t9 = fcall(t8, t5 + (u32)((s32)r5 >> 1), t8, r2, r3);
        cnd_4117a8 = (r4 + 4) != r6;
        r0 = t9;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = r4 + 4;
        if (cnd_4117a8) goto L_4117a8;
    }
    return r0;
}

// 0x4117d8: machine-generated draft
// not decompiled yet: sub_134E60
GFUNC(0x4117d8, u32, sub_4117D8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{}, t5{};
    bool cnd_4117ec{};
    t1 = *G<u32>(r1 + 0xec);
    t2 = *G<u32>(r1 + 0xf0);
    r6 = r2;
    r4 = t1;
    r5 = t2;
    if (t1 != t2) {
    L_4117ec:
        t5 = (u32)sub_134E60(*G<u32>(*G<u32>(r4) + 0x28), r6, 0, 0, f0);
        cnd_4117ec = (r4 + 4) != r5;
        r0 = t5;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = r4 + 4;
        if (cnd_4117ec) goto L_4117ec;
    }
    return r0;
}

// 0x41180c: machine-generated draft
// not decompiled yet: sub_411B58
GFUNC(0x41180c, u32, sub_41180C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t13{}, t2{}, t3{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_411844{}, cnd_41189c{};
    t1 = *G<u32>(r1 + 0x40);
    r7 = r0;
    r5 = t1;
    r8 = 1;
    if (r2 != 0) {
        t2 = *G<u32>(r1 + 0x3c);
        t3 = (((s32)(r8 + (u32)((s32)(r5 - t2) >> 2)) > (s32)1) ? (r8 + (u32)((s32)(r5 - t2) >> 2)) : (r8 + (u32)((s32)(r5 - t2) >> 2)));
        r0 = t2;
        r2 = 1;
        r3 = r5 - t2;
        r12 = t3;
        r4 = (((s32)(r8 + (u32)((s32)(r5 - t2) >> 2)) > (s32)1) ? 0 : r4);
        if ((s32)(r8 + (u32)((s32)(r5 - t2) >> 2)) > (s32)1) {
        L_411844:
            t5 = *G<u32>(*G<u32>(r0) + 0x220);
            *G<u8>(t5 + 0x18) = r4;
            cnd_411844 = (s32)r12 > (s32)(r2 + 1);
            r3 = t5;
            r0 = r0 + 4;
            r2 = r2 + 1;
            if (cnd_411844) goto L_411844;
        }
    }
    t6 = *G<u32>(r1 + 0x3c);
    r4 = t6;
    if (t6 != r5) {
    L_411868:
        t7 = *G<u32>(r4);
        t8 = *G<u8>(t7 + 0x231);
        r0 = t7;
        r1 = t8;
        if (t8 == 0) {
            t9 = *G<u32>(r0 + 0x220);
            t10 = *G<u8>(t9 + 0x18);
            r6 = t9;
            r0 = t10;
            if (t10 == 0) {
                t11 = *G<u32>(r7 + 8);
                t13 = (u32)sub_411B58(t11, r6, *G<u32>(r7 + 0x10), r3, f0);
                *G<u8>(r6 + 0x18) = r8;
                r0 = t13;
                r2 = 0;
                r1 = 0;
                r3 = 0;
                r14 = 0;
            }
        }
        cnd_41189c = (r4 + 4) != r5;
        r4 = r4 + 4;
        if (cnd_41189c) goto L_411868;
    }
    return r0;
}

// 0x4118ac: machine-generated draft
GFUNC(0x4118ac, u32, sub_4118AC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t1{}, t10{}, t11{}, t14{}, t15{}, t19{}, t2{}, t3{}, t4{}, t5{}, t6{};
    bool cnd_4118d8{}, cnd_4118fc{};
    t1 = *G<u32>(r1 + 0xc);
    t2 = *G<u32>(r1 + 0x10);
    r6 = r1;
    r10 = r0;
    r8 = t1;
    r9 = t2;
    if (t1 != t2) {
    L_4118c4:
        t3 = *G<u32>(r8);
        t4 = *G<u32>(t3 + 0x34);
        t5 = *G<u32>(t4 + 8);
        t6 = *G<u32>(t4 + 0xc);
        r7 = t3;
        r0 = t4;
        r4 = t5;
        r5 = t6;
        if (t5 != t6) {
        L_4118d8:
            t10 = vcall(*G<u32>(r4), 0, r7, r6);
            cnd_4118d8 = (r4 + 4) != r5;
            r0 = t10;
            r2 = 0;
            r1 = 0;
            r3 = 0;
            r14 = 0;
            r4 = r4 + 4;
            if (cnd_4118d8) goto L_4118d8;
        }
        t11 = *G<u32>(r8);
        t14 = vcall(t11, 8, *G<u32>(*G<u32>(t11) + 0x20), r2, r3);
        t15 = *G<u32>(r8);
        t19 = vcall(t15, 3, *G<u32>(r10 + 0x10), r6);
        cnd_4118fc = (r8 + 4) != r9;
        r0 = t19;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r8 = r8 + 4;
        if (cnd_4118fc) goto L_4118c4;
    }
    return r0;
}

// 0x411934: machine-generated draft
GFUNC(0x411934, u32, sub_411934, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{}, t3{};
    t2 = *G<u32>(*G<u32>(r0 + 0x14) + (r1 << 2));
    t3 = *G<u32>(0x4a67d8);
    return ((t2 == t3) ? 0 : ((t2 != t3) ? 1 : t2));
}

// 0x411958: machine-generated draft
GFUNC(0x411958, u32, sub_411958, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0x54d5f0;
}

// 0x411964: machine-generated draft
// not decompiled yet: sub_41A790, sub_41A89C
GFUNC(0x411964, u32, sub_411964, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{}, r14{};
    float f3{};
    u32 t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t36{}, t38{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t39{};
    const Frame fr(24);   // 24 bytes of locals
    t3 = vcallx(r0, 7, r2, *G<u32>(*G<u32>(r0) + 0x1c), r3, f0, f1);
    t39 = xr.s3;
    r4 = r0;
    r5 = r2;
    r6 = r1;
    r3 = 0;
    r14 = 0;
    f3 = t39;
    r0 = t3;
    r1 = 0;
    r2 = 0;
    if (t3 != 0) {
        t4 = *G<u32>(r4 + 8);
        t5 = *G<u32>(t4 + 8);
        t6 = *G<u32>(t5 + 0x14);
        t7 = ((t6 != 0) ? (((t6 == 0) ? 0 : (t5 + 0x14)) + t6) : ((t6 == 0) ? 0 : (t5 + 0x14)));
        r3 = t4;
        r0 = 0;
        r1 = t7;
        r2 = t6;
        if (t7 != 0) {
            t8 = *G<u32>((r1 + (r5 << 4)) + 0x28);
            t9 = ((t8 != 0) ? (((t8 == 0) ? r0 : ((r1 + (r5 << 4)) + 0x28)) + t8) : ((t8 == 0) ? r0 : ((r1 + (r5 << 4)) + 0x28)));
            r1 = t9;
            r2 = t8;
        }
        t10 = *G<u32>(r3 + 0x10);
        t11 = *G<u32>(r1 + 0xc);
        t12 = *G<u32>(r4 + 0x5c);
        t13 = *G<u32>(r4 + 0x14);
        t14 = *G<u32>(t10 + (t11 << 2));
        t15 = *G<u32>(t13 + (r5 << 2));
        r2 = t13;
        r1 = t15;
        r12 = t14;
        if (t12 != 0) {
            t16 = *G<u8>(r4 + 0x58);
            r2 = t16;
            if (t16 == 0) goto L_411a6c;
        }
        t17 = *G<u32>(r4 + 0x54);
        t18 = *G<u32>(t17 + 0x1c);
        t19 = ((t18 == 0) ? r0 : ((t18 != 0) ? ((t17 + 0x1c) + t18) : (t17 + 0x1c)));
        r2 = t19;
        r7 = t18;
        r0 = ((t19 == 0) ? 0 : r0);
        if (t19 != 0) {
            t20 = *G<u32>((r2 + (r1 << 4)) + 0x28);
            r0 = ((t20 != 0) ? (t20 + ((r2 + (r1 << 4)) + 0x28)) : r0);
            r1 = (r2 + (r1 << 4)) + 0x28;
            r2 = t20;
        }
        *G<u32>(fr + 0) = r0;
        t21 = *G<u32>(r3 + 0x54);
        t22 = *G<u32>(r3 + 0x58);
        if ((u32)((s32)(t22 - t21) >> 2) != 0) { t23 = *G<u32>(t21 + (r5 << 2)); }
        t24 = (((u32)((s32)(t22 - t21) >> 2) == 0) ? 0 : (((u32)((s32)(t22 - t21) >> 2) != 0) ? t23 : r3));
        r0 = t21;
        r1 = (u32)((s32)(t22 - t21) >> 2);
        r3 = t24;
        if (r12 == 0) goto L_411ad0;
        t25 = *G<u32>(r6 + 4);
        t27 = (u32)sub_41A89C(fr + 0, r6 + 8, t25, r3, *G<float>(r4 + 0x38), 0.0f, 0, 0, 0.0f, f3);
        *G<u32>(r6 + 4) = t27;
        r2 = 0;
        r5 = r6;
        r1 = 0;
        r0 = r6;
        r3 = 0;
        r14 = 0;
    }
L_411a68:
    return r0;
L_411a6c:
    if (r12 != 0) { t28 = *G<u32>(r4 + 0x68); }
    if (r12 != 0) { t29 = *G<u32>(((r12 != 0) ? t28 : r0) + (r1 << 2)); }
    r0 = ((r12 != 0) ? t29 : ((r12 != 0) ? t28 : r0));
    if (r12 != 0) goto L_411a68;
    t30 = *G<u32>(r4 + 0x54);
    t31 = *G<u32>(t30 + 0x1c);
    t32 = ((t31 == 0) ? r0 : ((t31 != 0) ? ((t30 + 0x1c) + t31) : (t30 + 0x1c)));
    r2 = t32;
    r3 = t31;
    r0 = ((t32 == 0) ? 0 : r0);
    if (t32 != 0) {
        t33 = *G<u32>((r2 + (r1 << 4)) + 0x28);
        r3 = t33;
        r0 = ((t33 != 0) ? (t33 + ((r2 + (r1 << 4)) + 0x28)) : r0);
        r2 = (r2 + (r1 << 4)) + 0x28;
    }
    *G<u32>(fr + 0) = r0;
    t36 = (u32)sub_41A790(fr + 0, r6, *G<u32>(*G<u32>(r4 + 0x68) + (r1 << 2)));
    r0 = t36;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    goto L_411ae4;
L_411ad0:
    t38 = (u32)sub_41A89C(fr + 0, r6, 0, r3, *G<float>(r4 + 0x38), 0.0f, 0, 0, 0.0f, f3);
    r2 = 0;
    r1 = 0;
    r0 = t38;
    r3 = 0;
    r14 = 0;
L_411ae4:
    return r6;
}

// 0x411aec: machine-generated draft
GFUNC(0x411aec, u32, sub_411AEC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0x54d688;
}

// 0x411af8: machine-generated draft
GFUNC(0x411af8, u32, sub_411AF8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0x54d7a8;
}

// 0x411b04: machine-generated draft
GFUNC(0x411b04, u32, sub_411B04, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0x5ab960;
}

// 0x411b10: machine-generated draft
GFUNC(0x411b10, u32, sub_411B10, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0x54d850;
}

// 0x411b1c: machine-generated draft
GFUNC(0x411b1c, u32, sub_411B1C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0x54d8a8;
}

// 0x411b28: machine-generated draft
GFUNC(0x411b28, u32, sub_411B28, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0 + 0x8c;
}

// 0x411b30: machine-generated draft
GFUNC(0x411b30, u32, sub_411B30, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0 + 0x4c;
}

// 0x411b38: machine-generated draft
GFUNC(0x411b38, u32, sub_411B38, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0 + 0xbc;
}

// 0x411b40: machine-generated draft
GFUNC(0x411b40, u32, sub_411B40, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0x5ab880;
}

// 0x411b4c: machine-generated draft
GFUNC(0x411b4c, u32, sub_411B4C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0x54d778;
}

// 0x411b58: machine-generated draft
// not decompiled yet: sub_268DAC, sub_2F31AC, sub_2F31E0, sub_4137E8, sub_413980
GFUNC(0x411b58, u32, sub_411B58, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{}, f18{};
    u32 t1{}, t100{}, t101{}, t102{}, t103{}, t105{}, t110{}, t111{}, t112{}, t113{}, t114{}, t115{}, t116{}, t117{}, t12{}, t121{}, t122{}, t123{}, t124{}, t125{}, t128{}, t129{}, t13{}, t130{}, t131{}, t132{}, t136{}, t137{}, t138{}, t139{}, t14{}, t140{}, t143{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t34{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t73{}, t74{}, t75{}, t76{}, t80{}, t81{}, t82{}, t83{}, t84{}, t87{}, t88{}, t89{}, t9{}, t90{}, t91{}, t94{}, t95{}, t96{}, t97{}, t98{}, t99{};
    float t106{}, t107{}, t108{}, t109{}, t118{}, t119{}, t120{}, t133{}, t134{}, t135{}, t35{}, t36{}, t37{}, t38{}, t39{}, t69{}, t70{}, t71{}, t72{}, t77{}, t78{}, t79{};
    bool cnd_411c10{}, cnd_411d70{}, cnd_411f94{}, cnd_411fb0{}, cnd_411fec{}, cnd_4121c4{}, cnd_4121e8{}, cnd_41228c{}, cnd_4122b0{};
    const Frame fr(168);   // 168 bytes of locals
    *G<u32>(fr + 120) = r0;
    *G<u32>(fr + 124) = r1;
    *G<u32>(fr + 128) = r2;
    t1 = *G<u32>(r1 + 8);
    *G<u32>(fr + 0x28) = t1;
    t2 = *G<u32>(t1 + 0x28);
    t3 = (((1 & ~t2) != 0) ? 0 : (((1 & ~t2) == 0) ? 1 : (1 & ~t2)));
    *G<u32>(fr + 0x58) = t3;
    t6 = vcallx(r1, 3, *G<u32>(*G<u32>(r1) + 0xc), r2, r3, f0);
    t9 = vcall(r1, 5);
    t12 = vcall(r1, 7);
    t13 = *G<u32>(t12 + 4);
    t14 = *G<u32>(t12 + 8);
    t15 = *G<u32>(fr + 0x28);
    t16 = *G<u32>(t15 + 0x24);
    r6 = r1;
    r0 = t15;
    r2 = t16 & 0xff;
    r3 = 0;
    r14 = 0;
    r8 = t6;
    r11 = t9;
    r5 = 0;
    f18 = 0.0f;
    r9 = t13;
    r10 = t14;
    f17 = -1.0000001111620804e-06f;
    f16 = 1.0000001111620804e-06f;
    r1 = t16;
    if ((t16 & 0xff) == 1) goto L_411d54;
    if (r2 == 0) goto L_411fd0;
    if (r10 == r9) goto L_411fc0;
L_411bfc:
    t17 = *G<u32>(r6 + 0x10);
    t18 = *G<u32>(t17 + 8);
    t19 = *G<u32>(t17 + 0xc);
    r0 = t17 + 8;
    r4 = t18;
    r7 = t19;
    if (t18 != t19) {
    L_411c10:
        t23 = vcall(*G<u32>(r4), 0, r6, r5);
        cnd_411c10 = (r4 + 4) != r7;
        r0 = t23;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        r4 = r4 + 4;
        if (cnd_411c10) goto L_411c10;
    }
    t24 = *G<u32>(r8 + 4);
    t25 = *G<u32>((t24 + (r5 << 6)) + 0x3c);
    r2 = t24;
    r0 = t25;
    if ((t25 & 1) == 0) goto L_412278;
    t26 = *G<u32>(fr + 0x28);
    t27 = *G<u32>(t26 + 0x1c);
    r1 = t26 + 0x1c;
    r0 = ((t27 != 0) ? (t27 + (t26 + 0x1c)) : t27);
    if (((t27 != 0) ? (t27 + (t26 + 0x1c)) : t27) != 0) {
        t28 = *G<u32>((r0 + (r5 << 4)) + 0x28);
        r1 = (r0 + (r5 << 4)) + 0x28;
        r0 = ((t28 != 0) ? (t28 + ((r0 + (r5 << 4)) + 0x28)) : t28);
    }
    t29 = *G<u32>(r0 + 0xc);
    r1 = t29;
    if ((t29 + 1) == 0) goto L_4121fc;
    t30 = *G<u32>(r11 + 4);
    r0 = t30;
    r2 = r2 + (r1 << 6);
    r7 = t30 + (r1 << 6);
L_411c88:
    t31 = *G<u32>(r11 + 4);
    t32 = *G<u32>(r8 + 4);
    *G<u32>(fr + 4) = r2;
    *G<u32>(fr + 0) = r7;
    t34 = (u32)sub_4137E8(0, t31 + (r5 << 6), fr + 0x2c, t32 + (r5 << 6), 0.0f, 0.0f, *G<u32>(fr + 0));
    t35 = *G<float>(fr + 0x34);
    t36 = *G<float>(fr + 0x2c);
    t37 = *G<float>(fr + 0x30);
    r0 = 0x358637be;
    r1 = f2u((((t36 * t36) + t37 * t37) + t35 * t35));
    r4 = t31 + (r5 << 6);
    r3 = 0;
    r2 = 0;
    r14 = 0;
    f0 = ((t36 * t36) + t37 * t37) + t35 * t35;
    f1 = t35;
    f2 = t36;
    f3 = t37;
    if ((s32)f2u((((t36 * t36) + t37 * t37) + t35 * t35)) < (s32)0x358637be) {
        *G<float>(fr + 0x2c) = (!(f2 < f18) ? f16 : ((f2 < f18) ? f17 : f0));
        t38 = ((f3 < f18) ? f17 : (!(f2 < f18) ? f16 : ((f2 < f18) ? f17 : f0)));
        *G<float>(fr + 0x30) = (!(f3 < f18) ? f16 : t38);
        t39 = (!(f1 < f18) ? f16 : ((f1 < f18) ? f17 : (!(f3 < f18) ? f16 : t38)));
        *G<float>(fr + 0x34) = t39;
        f0 = t39;
    }
    t40 = *G<u32>(fr + 0x2c);
    t41 = *G<u32>(fr + 0x30);
    t42 = *G<u32>(fr + 0x34);
    *G<u32>(r4 + 0x30) = t40;
    *G<u32>(r4 + 0x34) = t41;
    *G<u32>(r4 + 0x38) = t42;
    t43 = (u32)sub_2F31AC(r9, r4, r4 + 0x30);
    t44 = *G<u32>(r4 + 0x3c);
    *G<u32>(r4 + 0x3c) = t44 & 0xfffff81f;
    r3 = r4 + 0x30;
    r0 = t44 & 0xfffff81f;
    r1 = ((t44 & 0xfffff81f) & 8) >> 3;
    r2 = r4 + 0x30;
    r14 = 0;
    if ((((t44 & 0xfffff81f) & 8) >> 3) != 0) goto L_412278;
    goto L_412234;
L_411d54:
    if (r10 != r9) {
    L_411d5c:
        t45 = *G<u32>(r6 + 0x10);
        t46 = *G<u32>(t45 + 8);
        t47 = *G<u32>(t45 + 0xc);
        r0 = t45 + 8;
        r4 = t46;
        r7 = t47;
        if (t46 != t47) {
        L_411d70:
            t48 = *G<u32>(r4);
            t51 = vcallx(t48, 0, r6, r5, *G<u32>(*G<u32>(t48)), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
            cnd_411d70 = (r4 + 4) != r7;
            r0 = t51;
            r2 = 0;
            r1 = 0;
            r3 = 0;
            r14 = 0;
            r4 = r4 + 4;
            if (cnd_411d70) goto L_411d70;
        }
        t52 = *G<u32>(r8 + 4);
        t53 = *G<u32>((t52 + (r5 << 6)) + 0x3c);
        r2 = t52;
        r0 = t53;
        if ((t53 & 1) != 0) {
            t54 = *G<u32>(fr + 0x28);
            t55 = *G<u32>(t54 + 0x1c);
            r1 = t54 + 0x1c;
            r0 = ((t55 != 0) ? (t55 + (t54 + 0x1c)) : t55);
            if (((t55 != 0) ? (t55 + (t54 + 0x1c)) : t55) != 0) {
                t56 = *G<u32>((r0 + (r5 << 4)) + 0x28);
                r1 = (r0 + (r5 << 4)) + 0x28;
                r4 = ((t56 != 0) ? (t56 + ((r0 + (r5 << 4)) + 0x28)) : r4);
                r0 = t56;
                if (t56 != 0) goto L_411dd8;
            }
            r4 = 0;
        L_411dd8:
            t57 = *G<u32>(r4 + 0xc);
            r1 = t57;
            if ((t57 + 1) == 0) goto L_411e3c;
            t58 = *G<u32>(r11 + 4);
            *G<u32>(fr + 0) = t58 + (r1 << 6);
            r0 = t58 + (r1 << 6);
            r3 = r2 + (r1 << 6);
        L_411df4:
            t59 = *G<u32>(r4 + 4);
            t60 = *G<u32>(r11 + 4);
            t61 = *G<u32>(r8 + 4);
            t62 = *G<u32>(fr + 0x80);
            *G<u32>(fr + 4) = r3;
            r2 = fr + 0x1c;
            r0 = t62;
            r1 = t60 + (r5 << 6);
            r12 = t62;
            r4 = t60 + (r5 << 6);
            r7 = t61 + (r5 << 6);
            r3 = t61 + (r5 << 6);
            if (((t59 & 0x20) >> 5) == 0) goto L_411e78;
            t63 = (u32)sub_413980(0, r1, r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
            r0 = t63;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            goto L_411e80;
        L_411e3c:
            t64 = *G<u32>(fr + 0x58);
            r0 = t64;
            if (t64 != 0) {
                t65 = (u32)sub_268DAC(0, r1);
                *G<u32>(fr + 0) = t65;
                t66 = (u32)sub_268DAC(0, 0);
                r0 = t66;
                r1 = 0;
                r2 = 0;
                r14 = 0;
                r3 = t66;
                goto L_411df4;
            }
            t67 = *G<u32>(r6 + 0xc);
            *G<u32>(fr + 0) = t67 + 0xbc;
            r0 = t67;
            r1 = t67 + 0xbc;
            r3 = t67 + 0x4c;
            goto L_411df4;
        L_411e78:
            t68 = (u32)sub_2F31E0(0, r1, r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
            r0 = t68;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        L_411e80:
            t69 = *G<float>(fr + 0x1c);
            t70 = *G<float>(fr + 0x20);
            t71 = *G<float>(fr + 0x24);
            f1 = t69;
            f0 = t70;
            f2 = t71;
            f3 = ((t69 * t69) + t70 * t70) + t71 * t71;
            r0 = 0x358637be;
            r1 = f2u((((t69 * t69) + t70 * t70) + t71 * t71));
            if ((s32)f2u((((t69 * t69) + t70 * t70) + t71 * t71)) < (s32)0x358637be) {
                *G<float>(fr + 0x1c) = (!(f1 < f18) ? f16 : ((f1 < f18) ? f17 : f1));
                *G<float>(fr + 0x20) = (!(f0 < f18) ? f16 : ((f0 < f18) ? f17 : f0));
                t72 = ((f2 < f18) ? f17 : (!(f0 < f18) ? f16 : ((f0 < f18) ? f17 : f0)));
                *G<float>(fr + 0x24) = (!(f2 < f18) ? f16 : t72);
                f1 = (!(f1 < f18) ? f16 : ((f1 < f18) ? f17 : f1));
                f0 = (!(f2 < f18) ? f16 : t72);
            }
            t73 = *G<u32>(fr + 0x20);
            t74 = *G<u32>(fr + 0x24);
            *G<float>(r4 + 0x30) = f1;
            *G<u32>(r4 + 0x34) = t73;
            *G<u32>(r4 + 0x38) = t74;
            t75 = (u32)sub_2F31AC(r9, r4, r7 + 0x30);
            t76 = *G<u32>(r4 + 0x3c);
            *G<u32>(r4 + 0x3c) = t76 & 0xfffff81f;
            r0 = t76 & 0xfffff81f;
            r1 = ((t76 & 0xfffff81f) & 8) >> 3;
            r2 = r7 + 0x30;
            r14 = 0;
            if ((((t76 & 0xfffff81f) & 8) >> 3) == 0) {
                *G<u32>(r4 + 0x3c) = r0 & 0xfffff9ff;
                t77 = *G<float>(r4 + 0x34);
                t78 = *G<float>(r4 + 0x30);
                if (t78 == t77) { t79 = *G<float>(r4 + 0x38); }
                r1 = r0 & 0xfffff9ff;
                f1 = ((t78 == t77) ? t79 : t77);
                f0 = t78;
                r0 = r4 + 0x30;
                if (!((t78 != t77) || ((t78 != t77) || (t78 != ((t78 == t77) ? t79 : t77))))) {
                    *G<u32>(r4 + 0x3c) = r1 | 0x400;
                    t80 = *G<u32>(r0);
                    if (t80 == 0x3f800000) { *G<u32>(r4 + 0x3c) = ((t80 == 0x3f800000) ? ((r1 | 0x400) | 0x200) : t80); }
                    r0 = ((t80 == 0x3f800000) ? ((r1 | 0x400) | 0x200) : t80);
                    r1 = r1 | 0x400;
                }
            }
        }
        t81 = *G<u32>(r6 + 0x14);
        t82 = *G<u32>(t81 + 8);
        t83 = *G<u32>(t81 + 0xc);
        r0 = t81 + 8;
        r4 = t82;
        r7 = t83;
        if (t82 != t83) {
        L_411f78:
            r2 = r5;
            r1 = r6;
            goto L_411f94;
        L_411f94:
            t84 = *G<u32>(r4);
            t87 = vcallx(t84, 0, r1, r2, *G<u32>(*G<u32>(t84)), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
            cnd_411f94 = (r4 + 4) != r7;
            r0 = t87;
            r3 = 0;
            r1 = 0;
            r2 = 0;
            r14 = 0;
            r4 = r4 + 4;
            if (cnd_411f94) goto L_411f78;
        }
        cnd_411fb0 = r10 != (r9 + 0x30);
        r9 = r9 + 0x30;
        r5 = r5 + 1;
        if (cnd_411fb0) goto L_411d5c;
    }
L_411fc0:
    return r0;
L_411fd0:
    if (r10 == r9) goto L_411fc0;
L_411fd8:
    t88 = *G<u32>(r6 + 0x10);
    t89 = *G<u32>(t88 + 8);
    t90 = *G<u32>(t88 + 0xc);
    r0 = t88 + 8;
    r4 = t89;
    r7 = t90;
    if (t89 != t90) {
    L_411fec:
        t91 = *G<u32>(r4);
        t94 = vcallx(t91, 0, r6, r5, *G<u32>(*G<u32>(t91)), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        cnd_411fec = (r4 + 4) != r7;
        r0 = t94;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        r4 = r4 + 4;
        if (cnd_411fec) goto L_411fec;
    }
    t95 = *G<u32>(r8 + 4);
    t96 = *G<u32>((t95 + (r5 << 6)) + 0x3c);
    r2 = t95;
    r0 = t96;
    if ((t96 & 1) != 0) {
        t97 = *G<u32>(fr + 0x28);
        t98 = *G<u32>(t97 + 0x1c);
        r1 = t97 + 0x1c;
        r0 = ((t98 != 0) ? (t98 + (t97 + 0x1c)) : t98);
        if (((t98 != 0) ? (t98 + (t97 + 0x1c)) : t98) != 0) {
            t99 = *G<u32>((r0 + (r5 << 4)) + 0x28);
            r1 = (r0 + (r5 << 4)) + 0x28;
            r0 = ((t99 != 0) ? (t99 + ((r0 + (r5 << 4)) + 0x28)) : t99);
        }
        t100 = *G<u32>(r0 + 0xc);
        r1 = t100;
        if ((t100 + 1) == 0) goto L_412134;
        t101 = *G<u32>(r11 + 4);
        r0 = t101;
        r3 = r2 + (r1 << 6);
        r4 = t101 + (r1 << 6);
    L_412064:
        t102 = *G<u32>(r11 + 4);
        t103 = *G<u32>(r8 + 4);
        *G<u32>(fr + 0) = r4;
        *G<u32>(fr + 4) = r3;
        t105 = (u32)sub_2F31E0(0, t102 + (r5 << 6), fr + 8, t103 + (r5 << 6), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        t106 = *G<float>(fr + 0x10);
        t107 = *G<float>(fr + 8);
        t108 = *G<float>(fr + 0xc);
        r0 = 0x358637be;
        r2 = 0;
        r1 = f2u((((t107 * t107) + t108 * t108) + t106 * t106));
        r4 = t102 + (r5 << 6);
        r7 = t103 + (r5 << 6);
        r3 = 0;
        r14 = 0;
        f0 = t106;
        f1 = t107;
        f2 = t108;
        f3 = ((t107 * t107) + t108 * t108) + t106 * t106;
        if ((s32)f2u((((t107 * t107) + t108 * t108) + t106 * t106)) < (s32)0x358637be) {
            *G<float>(fr + 8) = (!(f1 < f18) ? f16 : ((f1 < f18) ? f17 : f1));
            t109 = ((f2 < f18) ? f17 : (!(f1 < f18) ? f16 : ((f1 < f18) ? f17 : f1)));
            *G<float>(fr + 0xc) = (!(f2 < f18) ? f16 : t109);
            *G<float>(fr + 0x10) = (!(f0 < f18) ? f16 : ((f0 < f18) ? f17 : f0));
            f1 = (!(f2 < f18) ? f16 : t109);
            f0 = (!(f0 < f18) ? f16 : ((f0 < f18) ? f17 : f0));
        }
        t110 = *G<u32>(fr + 8);
        t111 = *G<u32>(fr + 0xc);
        *G<u32>(r4 + 0x30) = t110;
        *G<u32>(r4 + 0x34) = t111;
        *G<u32>(r4 + 0x38) = f2u(f0);
        t112 = (u32)sub_2F31AC(r9, r4, r7 + 0x30);
        t113 = *G<u32>(r4 + 0x3c);
        *G<u32>(r4 + 0x3c) = t113 & 0xfffff81f;
        r2 = r7 + 0x30;
        r0 = t113 & 0xfffff81f;
        r1 = ((t113 & 0xfffff81f) & 8) >> 3;
        r3 = r4 + 0x30;
        r14 = 0;
        if ((((t113 & 0xfffff81f) & 8) >> 3) != 0) goto L_4121b0;
        goto L_41216c;
    L_412134:
        t114 = *G<u32>(fr + 0x58);
        r0 = t114;
        if (t114 != 0) {
            t115 = (u32)sub_268DAC(0, r1);
            t116 = (u32)sub_268DAC(0, 0);
            r0 = t116;
            r1 = 0;
            r2 = 0;
            r14 = 0;
            r4 = t115;
            r3 = t116;
            goto L_412064;
        }
        t117 = *G<u32>(r6 + 0xc);
        r0 = t117;
        r4 = t117 + 0xbc;
        r3 = t117 + 0x4c;
        goto L_412064;
    L_41216c:
        *G<u32>(r4 + 0x3c) = r0 & 0xfffff9ff;
        t118 = *G<float>(r4 + 0x34);
        t119 = *G<float>(r4 + 0x30);
        if (t119 == t118) { t120 = *G<float>(r4 + 0x38); }
        r1 = r0 & 0xfffff9ff;
        f1 = ((t119 == t118) ? t120 : t118);
        f0 = t119;
        r0 = r4 + 0x30;
        if (!((t119 != t118) || ((t119 != t118) || (t119 != ((t119 == t118) ? t120 : t118))))) {
            *G<u32>(r4 + 0x3c) = r1 | 0x400;
            t121 = *G<u32>(r0);
            if (t121 == 0x3f800000) { *G<u32>(r4 + 0x3c) = ((t121 == 0x3f800000) ? ((r1 | 0x400) | 0x200) : t121); }
            r0 = ((t121 == 0x3f800000) ? ((r1 | 0x400) | 0x200) : t121);
            r1 = r1 | 0x400;
        }
    }
L_4121b0:
    t122 = *G<u32>(r6 + 0x14);
    t123 = *G<u32>(t122 + 8);
    t124 = *G<u32>(t122 + 0xc);
    r0 = t122 + 8;
    r4 = t123;
    r7 = t124;
    if (t123 != t124) {
    L_4121c4:
        t125 = *G<u32>(r4);
        t128 = vcallx(t125, 0, r6, r5, *G<u32>(*G<u32>(t125)), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16));
        cnd_4121c4 = (r4 + 4) != r7;
        r0 = t128;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        r4 = r4 + 4;
        if (cnd_4121c4) goto L_4121c4;
    }
    cnd_4121e8 = r10 != (r9 + 0x30);
    r9 = r9 + 0x30;
    r5 = r5 + 1;
    if (cnd_4121e8) goto L_411fd8;
    goto L_411fc0;
L_4121fc:
    t129 = *G<u32>(fr + 0x58);
    r0 = t129;
    if (t129 != 0) {
        t130 = (u32)sub_268DAC(0, r1);
        t131 = (u32)sub_268DAC(0, 0);
        r0 = t131;
        r1 = 0;
        r2 = t131;
        r14 = 0;
        r7 = t130;
        goto L_411c88;
    }
    t132 = *G<u32>(r6 + 0xc);
    r0 = t132;
    r7 = t132 + 0xbc;
    r2 = t132 + 0x4c;
    goto L_411c88;
L_412234:
    *G<u32>(r4 + 0x3c) = r0 & 0xfffff9ff;
    t133 = *G<float>(r4 + 0x34);
    t134 = *G<float>(r4 + 0x30);
    if (t134 == t133) { t135 = *G<float>(r4 + 0x38); }
    r1 = r0 & 0xfffff9ff;
    f1 = ((t134 == t133) ? t135 : t133);
    f0 = t134;
    r0 = r4 + 0x30;
    if (!((t134 != t133) || ((t134 != t133) || (t134 != ((t134 == t133) ? t135 : t133))))) {
        *G<u32>(r4 + 0x3c) = r1 | 0x400;
        t136 = *G<u32>(r0);
        if (t136 == 0x3f800000) { *G<u32>(r4 + 0x3c) = ((t136 == 0x3f800000) ? ((r1 | 0x400) | 0x200) : t136); }
        r0 = ((t136 == 0x3f800000) ? ((r1 | 0x400) | 0x200) : t136);
        r1 = r1 | 0x400;
    }
L_412278:
    t137 = *G<u32>(r6 + 0x14);
    t138 = *G<u32>(t137 + 8);
    t139 = *G<u32>(t137 + 0xc);
    r0 = t137 + 8;
    r4 = t138;
    r7 = t139;
    if (t138 != t139) {
    L_41228c:
        t140 = *G<u32>(r4);
        t143 = vcallx(t140, 0, r6, r5, *G<u32>(*G<u32>(t140)), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16));
        cnd_41228c = (r4 + 4) != r7;
        r0 = t143;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        r4 = r4 + 4;
        if (cnd_41228c) goto L_41228c;
    }
    cnd_4122b0 = r10 != (r9 + 0x30);
    r9 = r9 + 0x30;
    r5 = r5 + 1;
    if (cnd_4122b0) goto L_411bfc;
    goto L_411fc0;
}

// 0x4122c4: machine-generated draft
GFUNC(0x4122c4, u32, sub_4122C4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0x54d608;
}

// 0x4122d0: machine-generated draft
GFUNC(0x4122d0, u32, sub_4122D0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f16{}, f17{}, f18{};
    u32 t1{}, t10{}, t101{}, t11{}, t12{}, t13{}, t15{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t31{}, t34{}, t35{}, t37{}, t4{}, t40{}, t43{}, t45{}, t47{}, t49{}, t5{}, t50{}, t51{}, t53{}, t54{}, t55{}, t58{}, t6{}, t60{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t7{}, t70{}, t71{}, t73{}, t74{}, t75{}, t76{}, t77{}, t78{}, t79{}, t8{}, t82{}, t83{}, t85{}, t88{}, t89{}, t9{}, t90{}, t93{}, t96{}, t99{};
    float t17{}, t33{}, t69{}, t72{}, t81{};
    bool cnd_4123c8{}, cnd_4124f8{}, cnd_412544{}, cnd_412624{}, cnd_412674{}, cnd_412778{}, cnd_4127e0{};
    const Frame fr(160);   // 160 bytes of locals
    *G<u32>(fr + 112) = r0;
    *G<u32>(fr + 116) = r1;
    *G<u32>(fr + 120) = r2;
    t1 = *G<u32>(r0 + 8);
    t2 = *G<u32>(t1 + 8);
    t3 = *G<u32>(t2 + 0x14);
    t4 = ((t3 == 0) ? 0 : ((t3 != 0) ? ((t2 + 0x14) + t3) : (t2 + 0x14)));
    r4 = r0;
    r9 = r2;
    r1 = t1;
    r0 = t4;
    r2 = t3;
    if (t4 != 0) {
        t5 = *G<u32>((r0 + (r9 << 4)) + 0x28);
        t6 = ((t5 != 0) ? (((t5 == 0) ? 0 : ((r0 + (r9 << 4)) + 0x28)) + t5) : ((t5 == 0) ? 0 : ((r0 + (r9 << 4)) + 0x28)));
        r0 = t6;
        r2 = t5;
    }
    t7 = *G<u32>(r1 + 0x10);
    t8 = *G<u32>(r0 + 0xc);
    t9 = *G<u32>(r4 + 0x14);
    t10 = *G<u32>(t7 + (t8 << 2));
    t11 = *G<u32>(r4 + 0x18);
    if (t10 != 0) { t12 = *G<u8>(t10 + 4); }
    r1 = ((t10 != 0) ? t12 : t9);
    r0 = t11 - t9;
    r6 = t10;
    if (!((t10 == 0) || (((t10 != 0) ? t12 : t9) == 0))) {
        t13 = *G<u8>(r4 + 0x40);
        r1 = t13;
        r11 = 0x3a83126f;
        r10 = 0x4d10a0;
        f17 = 0.0f;
        f16 = 1.0f;
        if (t13 == 0) goto L_4125bc;
        r8 = 0;
        r7 = 0;
        r5 = 0;
        if ((s32)0 >= (s32)(u32)((s32)r0 >> 2)) goto L_412790;
    L_412374:
        t15 = *G<u32>(*G<u32>(r4 + 0x14) + (r5 << 2));
        r0 = t15;
        if (t15 != 0) {
            t17 = *G<float>(*G<u32>(r4 + 0x24) + (r5 << 2));
            r1 = f2u(fabsf(t17));
            f18 = t17;
            f0 = fabsf(t17);
            if ((s32)f2u(fabsf(t17)) > (s32)r11) {
                t20 = vcallx(r0, 7, r9, *G<u32>(*G<u32>(r0) + 0x1c), r3, f0);
                r1 = 0;
                r2 = 0;
                r0 = t20;
                r3 = 0;
                r14 = 0;
                if (t20 != 0) {
                    t21 = *G<u32>(r4 + 0x14);
                    t22 = *G<u32>(t21 + (r5 << 2));
                    f17 = f17 + f18;
                    r0 = t21;
                    r7 = r7 + 1;
                    r8 = t22;
                }
            }
        }
        t23 = *G<u32>(r4 + 0x14);
        t24 = *G<u32>(r4 + 0x18);
        cnd_4123c8 = (s32)(r5 + 1) < (s32)(u32)((s32)(t24 - t23) >> 2);
        r0 = t24 - t23;
        r1 = t24;
        r5 = r5 + 1;
        if (cnd_4123c8) goto L_412374;
        if (r7 == 0) goto L_412790;
        if (r7 == 1) goto L_412550;
        f0 = fabsf((f17 - f16));
        r0 = f2u(fabsf((f17 - f16)));
        if ((s32)f2u(fabsf((f17 - f16))) > (s32)r11) {
            f0 = fabsf(f17);
            r0 = f2u(fabsf(f17));
            if ((s32)f2u(fabsf(f17)) > (s32)r11) {
                f0 = f16 / f17;
                f16 = f16 / f17;
            }
        }
        t25 = *G<u32>(fr + 0x74);
        t26 = *G<u32>(t25 + 4);
        *G<u32>(t25 + 4) = t26 | 0x40000000;
        *G<u32>(fr + 0xc) = 0;
        *G<u32>(fr + 8) = r10;
        t27 = *G<u32>(r4 + 0x18);
        t28 = *G<u32>(r4 + 0x14);
        t29 = (((0x40000000 & ~t26) != 0) ? 0 : (((0x40000000 & ~t26) == 0) ? 1 : r8));
        r7 = t25;
        r0 = 0xffffffff;
        r1 = t27 - t28;
        r2 = t28;
        r10 = 0;
        r8 = t29;
        r5 = 0xffffffff + (u32)((s32)(t27 - t28) >> 2);
        if (!((s32)(0xffffffff + (u32)((s32)(t27 - t28) >> 2)) < 0)) {
        L_412460:
            t31 = *G<u32>(*G<u32>(r4 + 0x14) + (r5 << 2));
            r0 = t31;
            if (t31 != 0) {
                t33 = *G<float>(*G<u32>(r4 + 0x24) + (r5 << 2));
                *G<float>(fr + 4) = t33 * f16;
                r0 = f2u(fabsf((t33 * f16)));
                f0 = fabsf((t33 * f16));
                if ((s32)f2u(fabsf((t33 * f16))) > (s32)r11) {
                    t34 = *G<u32>(fr + 0xc);
                    t35 = ((r8 == 0) ? (((r8 != 0) ? (t34 | 0x40000000) : t34) & 0xbfffffff) : ((r8 != 0) ? (t34 | 0x40000000) : t34));
                    *G<u32>(fr + 0xc) = t35;
                    t37 = *G<u32>(*G<u32>(r4 + 0x14) + (r5 << 2));
                    t40 = vcallx(t37, 6, fr + 8, r9, *G<u32>(*G<u32>(t37) + 0x18), f0);
                    r0 = t40;
                    r2 = 0;
                    r1 = 0;
                    r3 = t40;
                    r14 = 0;
                    if (t40 != 0) {
                        *G<u32>(fr + 0) = fr + 4;
                        t43 = vcallx(r6, 2, r7, fr + 0x50, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
                        r0 = t43;
                        r10 = 1;
                        r2 = 0;
                        r1 = 0;
                        r3 = 0;
                        r14 = 0;
                        if (t43 == 0) goto L_412500;
                    }
                }
            }
            cnd_4124f8 = !((s32)(r5 - 1) < 0);
            r5 = r5 - 1;
            if (cnd_4124f8) goto L_412460;
        }
    L_412500:
        if (r8 != 0) goto L_412584;
        goto L_412578;
    }
    r1 = 0xffffffff;
    r5 = 0xffffffff + (u32)((s32)r0 >> 2);
    if (((s32)(0xffffffff + (u32)((s32)r0 >> 2)) < 0)) goto L_412790;
L_412518:
    t45 = *G<u32>(*G<u32>(r4 + 0x14) + (r5 << 2));
    r0 = t45;
    if (t45 != 0) {
        t47 = *G<u32>(*G<u32>(r0) + 0x18);
        t49 = vcallx(r0, 6, *G<u32>(fr + 0x74), r9, t47, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r0 = t49;
        r14 = 0;
        if (t49 != 0) goto L_412568;
    }
    cnd_412544 = !((s32)(r5 - 1) < 0);
    r5 = r5 - 1;
    if (cnd_412544) goto L_412518;
    goto L_412790;
L_412550:
    t50 = *G<u32>(r8);
    t51 = *G<u32>(fr + 0x74);
    t53 = vcallx(r8, 6, t51, r9, *G<u32>(t50 + 0x18), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
    r0 = t53;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_412568:
    return r0;
L_412578:
    t54 = *G<u32>(r7 + 4);
    *G<u32>(r7 + 4) = t54 & 0xbfffffff;
    r0 = t54 & 0xbfffffff;
L_412584:
    if (r10 == 0) goto L_412790;
    if (r8 != 0) goto L_4127f0;
    t55 = *G<u8>(r6 + 5);
    r0 = t55;
    if (t55 == 0) goto L_4127f0;
L_4125a0:
    t58 = vcallx(r6, 3, r7, fr + 0x50, *G<u32>(*G<u32>(r6) + 0xc), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
    r0 = t58;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    goto L_4127f0;
L_4125bc:
    r5 = 0;
    if ((s32)0 >= (s32)(u32)((s32)r0 >> 2)) goto L_412790;
L_4125c8:
    t60 = *G<u32>(*G<u32>(r4 + 0x14) + (r5 << 2));
    r0 = t60;
    if (t60 == 0) goto L_412778;
    t63 = vcallx(r0, 7, r9, *G<u32>(*G<u32>(r0) + 0x1c), r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
    r1 = 0;
    r2 = 0;
    r0 = t63;
    r3 = 0;
    r14 = 0;
    if (t63 == 0) goto L_412778;
    t64 = *G<u8>(r4 + 0x41);
    if (t64 != 0) { t65 = *G<u8>(r4 + 0x42); }
    r0 = ((t64 != 0) ? t65 : t64);
    if (!((t64 == 0) || (((t64 != 0) ? t65 : t64) == 0))) {
        t66 = *G<u32>(r4 + 0x24);
        t67 = *G<u32>(r4 + 0x28);
        r1 = t67 - t66;
        r0 = 0;
        r3 = t67;
        if ((s32)0 < (s32)(u32)((s32)(t67 - t66) >> 2)) {
            t68 = *G<u32>(r4 + 0x24);
            r2 = t68;
            r3 = r3 - t68;
        L_412624:
            t69 = *G<float>(r2 + (r0 << 2));
            cnd_412624 = (s32)(r0 + 1) < (s32)(u32)((s32)r3 >> 2);
            r12 = r2 + (r0 << 2);
            f0 = t69;
            f17 = t69 + f17;
            r0 = r0 + 1;
            if (cnd_412624) goto L_412624;
        }
        f0 = fabsf((f17 - f16));
        r0 = f2u(fabsf((f17 - f16)));
        if ((s32)f2u(fabsf((f17 - f16))) > (s32)r11) {
            f0 = fabsf(f17);
            r0 = f2u(fabsf(f17));
            if ((s32)f2u(fabsf(f17)) > (s32)r11) {
                f0 = f16 / f17;
                f16 = f16 / f17;
            }
        }
        r0 = 0;
        if ((s32)0 < (s32)(u32)((s32)r1 >> 2)) {
        L_412674:
            t70 = *G<u32>(r4 + 0x24);
            t71 = *G<u32>(r4 + 0x34);
            t72 = *G<float>(t70 + (r0 << 2));
            *G<float>(t71 + (r0 << 2)) = t72 * f16;
            t73 = *G<u32>(r4 + 0x28);
            t74 = *G<u32>(r4 + 0x24);
            cnd_412674 = (s32)(r0 + 1) < (s32)(u32)((s32)(t73 - t74) >> 2);
            r3 = t70 + (r0 << 2);
            r1 = t73 - t74;
            r2 = t74;
            f0 = t72 * f16;
            r0 = r0 + 1;
            if (cnd_412674) goto L_412674;
        }
        *G<u8>(r4 + 0x41) = 0;
        r0 = 0;
    }
    t75 = *G<u32>(fr + 0x74);
    t76 = *G<u32>(t75 + 4);
    *G<u32>(t75 + 4) = t76 | 0x40000000;
    *G<u32>(fr + 0xc) = 0;
    t77 = (((0x40000000 & ~t76) != 0) ? 0 : (((0x40000000 & ~t76) == 0) ? 1 : r8));
    r7 = t75;
    r1 = 0x40000000 & ~t76;
    r0 = 0xffffffff;
    r8 = t77;
    goto L_4126f4;
L_4126f4:
    *G<u32>(fr + 8) = r10;
    t78 = *G<u32>(r4 + 0x18);
    t79 = *G<u32>(r4 + 0x14);
    r1 = t78 - t79;
    r2 = t79;
    r5 = r0 + (u32)((s32)(t78 - t79) >> 2);
    r10 = (((s32)(r0 + (u32)((s32)(t78 - t79) >> 2)) >= (s32)0) ? (fr + 4) : r10);
    if ((s32)(r0 + (u32)((s32)(t78 - t79) >> 2)) < (s32)0) goto L_4127e8;
L_412714:
    t81 = *G<float>(*G<u32>(r4 + 0x34) + (r5 << 2));
    *G<float>(fr + 4) = t81;
    r0 = f2u(fabsf(t81));
    f0 = fabsf(t81);
    if ((s32)f2u(fabsf(t81)) <= (s32)r11) goto L_4127e0;
    t82 = *G<u32>(fr + 0xc);
    t83 = ((r8 == 0) ? (((r8 != 0) ? (t82 | 0x40000000) : t82) & 0xbfffffff) : ((r8 != 0) ? (t82 | 0x40000000) : t82));
    *G<u32>(fr + 0xc) = t83;
    t85 = *G<u32>(*G<u32>(r4 + 0x14) + (r5 << 2));
    r0 = t85;
    if (t85 == 0) goto L_412798;
    t88 = vcallx(r0, 6, fr + 8, r9, *G<u32>(*G<u32>(r0) + 0x18), f0, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
    r1 = 0;
    r2 = 0;
    r3 = t88;
    r0 = t88;
    r14 = 0;
    if (t88 != 0) goto L_4127bc;
    goto L_412798;
L_412778:
    t89 = *G<u32>(r4 + 0x18);
    t90 = *G<u32>(r4 + 0x14);
    cnd_412778 = (s32)(r5 + 1) < (s32)(u32)((s32)(t89 - t90) >> 2);
    r0 = t89 - t90;
    r1 = t90;
    r5 = r5 + 1;
    if (cnd_412778) goto L_4125c8;
L_412790:
    r0 = 0;
    goto L_412568;
L_412798:
    t93 = *G<u32>(*G<u32>(*G<u32>(r4 + 8) + 0x54) + (r9 << 2));
    t96 = vcallx(r6, 6, fr + 8, t93, *G<u32>(*G<u32>(r6) + 0x18), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
    r1 = 0;
    r0 = t96;
    r2 = 0;
    r3 = fr + 8;
    r14 = 0;
L_4127bc:
    *G<u32>(fr + 0) = r10;
    t99 = vcallx(r6, 2, r7, fr + 0x50, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
    r0 = t99;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    if (t99 == 0) goto L_4127e8;
L_4127e0:
    cnd_4127e0 = !((s32)(r5 - 1) < 0);
    r5 = r5 - 1;
    if (cnd_4127e0) goto L_412714;
L_4127e8:
    if (r8 == 0) goto L_4127f8;
L_4127f0:
    r0 = r7;
    goto L_412568;
L_4127f8:
    *G<u32>(r7 + 4) = *G<u32>(r7 + 4) & 0xbfffffff;
    t101 = *G<u8>(r6 + 5);
    r0 = t101;
    if (t101 != 0) goto L_4125a0;
    goto L_4127f0;
}

// 0x412814: machine-generated draft
// not decompiled yet: sub_268D10, sub_268E8C
GFUNC(0x412814, u32, sub_412814, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f16{}, f17{};
    u32 t1{}, t10{}, t2{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t31{}, t40{}, t6{};
    float t28{}, t29{}, t3{}, t30{}, t4{}, t5{}, t7{}, t8{}, t9{};
    const Frame fr(92, 4);   // 88 bytes of locals, 1 stack arguments
    *G<u32>(fr + 88) = a4;
    *G<u32>(fr + 48) = r0;
    *G<u32>(fr + 52) = r1;
    *G<u32>(fr + 56) = r2;
    *G<u32>(fr + 60) = r3;
    *G<float>(fr + 32) = f0;
    *G<float>(fr + 36) = f1;
    *G<float>(fr + 40) = f2;
    *G<float>(fr + 44) = f3;
    t1 = *G<u32>(r2 + 0x3c);
    t2 = *G<u32>(fr + 0x58);
    r0 = 0x20 & ~t1;
    r4 = r1;
    r6 = r2;
    r7 = r3;
    r5 = t2;
    f16 = 1.0f;
    r1 = t1;
    if ((0x20 & ~t1) == 0) goto L_412970;
    t3 = *G<float>(fr + 0x20);
    t4 = *G<float>(fr + 0x24);
    t5 = *G<float>(fr + 0x28);
    *G<float>(fr + 0x20) = t3 * (f16 / sqrtf((((t3 * t3) + t4 * t4) + t5 * t5)));
    *G<float>(fr + 0x24) = t4 * (f16 / sqrtf((((t3 * t3) + t4 * t4) + t5 * t5)));
    *G<float>(fr + 0x28) = t5 * (f16 / sqrtf((((t3 * t3) + t4 * t4) + t5 * t5)));
    t6 = (u32)sub_268D10(fr + 0, fr + 0x20, r5);
    t7 = *G<float>(t6);
    t8 = *G<float>(t6 + 4);
    t9 = *G<float>(t6 + 8);
    *G<float>(t6) = t7 * (f16 / sqrtf((((t7 * t7) + t8 * t8) + t9 * t9)));
    *G<float>(t6 + 4) = t8 * (f16 / sqrtf((((t7 * t7) + t8 * t8) + t9 * t9)));
    *G<float>(t6 + 8) = t9 * (f16 / sqrtf((((t7 * t7) + t8 * t8) + t9 * t9)));
    t10 = (u32)sub_268D10(fr + 0x20, r5, fr + 0);
    *G<u32>(r4) = *G<u32>(fr + 0);
    *G<u32>(r4 + 4) = *G<u32>(fr + 0x20);
    *G<u32>(r4 + 8) = *G<u32>(r5);
    *G<u32>(r4 + 0xc) = *G<u32>(r6 + 0xc);
    *G<u32>(r4 + 0x10) = *G<u32>(fr + 4);
    *G<u32>(r4 + 0x14) = *G<u32>(fr + 0x24);
    *G<u32>(r4 + 0x18) = *G<u32>(r5 + 4);
    *G<u32>(r4 + 0x1c) = *G<u32>(r6 + 0x1c);
    *G<u32>(r4 + 0x20) = *G<u32>(fr + 8);
    *G<u32>(r4 + 0x24) = *G<u32>(fr + 0x28);
    *G<u32>(r4 + 0x28) = *G<u32>(r5 + 8);
    t22 = *G<u32>(r6 + 0x2c);
    *G<u32>(r4 + 0x2c) = t22;
    r8 = fr + 0x20;
    r2 = fr + 0;
    r1 = t22;
    r0 = r4;
    r14 = 0;
L_41293c:
    t23 = (u32)sub_268E8C(r0, r7, r4);
    t24 = *G<u32>(r6 + 0xc);
    t25 = *G<u32>(r6 + 0x1c);
    t26 = *G<u32>(r6 + 0x2c);
    *G<u32>(r4 + 0xc) = t24;
    *G<u32>(r4 + 0x1c) = t25;
    *G<u32>(r4 + 0x2c) = t26;
    return t25;
L_412970:
    *G<float>(fr + 0) = 0.0f;
    *G<float>(fr + 4) = f16;
    *G<float>(fr + 8) = 0.0f;
    t27 = (u32)sub_268D10(fr + 0xc, fr + 0, r5);
    t28 = *G<float>(t27);
    t29 = *G<float>(t27 + 4);
    t30 = *G<float>(t27 + 8);
    *G<float>(t27) = t28 * (f16 / sqrtf((((t28 * t28) + t29 * t29) + t30 * t30)));
    *G<float>(t27 + 4) = t29 * (f16 / sqrtf((((t28 * t28) + t29 * t29) + t30 * t30)));
    *G<float>(t27 + 8) = t30 * (f16 / sqrtf((((t28 * t28) + t29 * t29) + t30 * t30)));
    t31 = (u32)sub_268D10(fr + 0, r5, fr + 0xc);
    *G<u32>(r4) = *G<u32>(fr + 0xc);
    *G<u32>(r4 + 4) = *G<u32>(fr + 0);
    *G<u32>(r4 + 8) = *G<u32>(r5);
    *G<float>(r4 + 0xc) = 0.0f;
    *G<u32>(r4 + 0x10) = *G<u32>(fr + 0x10);
    *G<u32>(r4 + 0x14) = *G<u32>(fr + 4);
    *G<u32>(r4 + 0x18) = *G<u32>(r5 + 4);
    *G<float>(r4 + 0x1c) = 0.0f;
    *G<u32>(r4 + 0x20) = *G<u32>(fr + 0x14);
    *G<u32>(r4 + 0x24) = *G<u32>(fr + 8);
    t40 = *G<u32>(r5 + 8);
    *G<u32>(r4 + 0x28) = t40;
    *G<float>(r4 + 0x2c) = 0.0f;
    f17 = 0.0f;
    r3 = fr + 4;
    r2 = fr + 0xc;
    r1 = t40;
    r0 = r4;
    r14 = 0;
    goto L_41293c;
}

// 0x412a3c: machine-generated draft
// not decompiled yet: sub_268AF8, sub_268D44, sub_412814
GFUNC(0x412a3c, u32, sub_412A3C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{}, r14{};
    u32 t1{}, t17{}, t2{}, t3{}, t33{}, t37{}, t4{};
    float t10{}, t11{}, t12{}, t14{}, t15{}, t16{}, t18{}, t19{}, t20{}, t21{}, t22{}, t23{}, t25{}, t26{}, t27{}, t29{}, t30{}, t31{}, t34{}, t35{}, t36{}, t38{}, t39{}, t41{}, t42{}, t43{}, t44{}, t45{}, t5{}, t6{}, t8{}, t9{};
    const Frame fr(88, 32);   // 56 bytes of locals, 8 stack arguments
    *G<u32>(fr + 56) = a4;
    *G<u32>(fr + 60) = a5;
    *G<u32>(fr + 64) = a6;
    *G<u32>(fr + 68) = a7;
    *G<u32>(fr + 72) = a8;
    *G<u32>(fr + 76) = a9;
    *G<u32>(fr + 80) = a10;
    *G<u32>(fr + 84) = a11;
    t1 = *G<u32>(fr + 0x44);
    t2 = *G<u32>(fr + 0x38);
    t3 = *G<u32>(fr + 0x3c);
    t4 = *G<u32>(fr + 0x40);
    r12 = fr + 0x38;
    r7 = r0;
    r8 = r1;
    r4 = t3;
    r5 = t4;
    r6 = r3;
    f0 = 0.0f;
    f4 = 1.0f;
    r1 = t1;
    r0 = t2;
    switch (t1) {
        case 0: goto L_412b1c;
        case 1: goto L_412a8c;
        case 2: goto L_412ab4;
        case 3: goto L_412aec;
        case 4: goto L_412b24;
        case 5: goto L_412bf4;
        case 6: goto L_412c1c;
    }
    goto L_412b1c;
L_412a8c:
    t5 = *G<float>(r6 + 8);
    t6 = *G<float>(r6 + 0x18);
    return sub_268AF8(r7, r8, r4, 1, t5, t6, 0, 0, *G<float>(r3 + 0x28), f3);
L_412ab4:
    t8 = *G<float>(r0);
    t9 = *G<float>(r0 + 4);
    t10 = *G<float>(r0 + 8);
    t11 = *G<float>(r4 + 0xc);
    t12 = *G<float>(r4 + 0x1c);
    return sub_268AF8(r7, r8, r4, 1, t8 - t11, t9 - t12, 0, 0, t10 - *G<float>(r4 + 0x2c), t8);
L_412aec:
    *G<float>(fr + 4) = f0;
    *G<float>(fr + 8) = f0;
    *G<float>(fr + 0xc) = f4;
    t14 = *G<float>(r5 + 4);
    t15 = *G<float>(r5 + 0x14);
    t16 = *G<float>(r5 + 0x24);
    *G<u32>(fr + 0) = fr + 4;
    t17 = (u32)sub_412814(r7, r8, r4, r3, t14, t15, *G<u32>(fr + 0), 0, t16, f3);
    r0 = t17;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
L_412b1c:
    return r0;
L_412b24:
    t18 = *G<float>(r4 + 0x1c);
    t19 = *G<float>(r4 + 0xc);
    t20 = *G<float>(r4 + 0x2c);
    t21 = *G<float>(r2 + 0xc);
    t22 = *G<float>(r2);
    t23 = *G<float>(r2 + 4);
    *G<float>(fr + 4) = -(((t23 * t18) + *G<float>(r2 + 8) * t20) + (t21 + t22 * t19));
    t25 = *G<float>(r2 + 0x1c);
    t26 = *G<float>(r2 + 0x10);
    t27 = *G<float>(r2 + 0x14);
    *G<float>(fr + 8) = -(((t27 * t18) + *G<float>(r2 + 0x18) * t20) + (t25 + t26 * t19));
    t29 = *G<float>(r2 + 0x28);
    t30 = *G<float>(r2 + 0x2c);
    t31 = *G<float>(r2 + 0x20);
    *G<float>(fr + 0xc) = -(((*G<float>(r2 + 0x24) * t18) + t29 * t20) + (t30 + t31 * t19));
    *G<float>(fr + 0x10) = f0;
    *G<float>(fr + 0x14) = f0;
    *G<float>(fr + 0x18) = f4;
    t33 = (u32)sub_268D44(fr + 4, fr + 4, fr + 0x10);
    t34 = *G<float>(r5 + 4);
    t35 = *G<float>(r5 + 0x14);
    t36 = *G<float>(r5 + 0x24);
    *G<u32>(fr + 0) = fr + 4;
    t37 = (u32)sub_412814(r7, r8, r4, r6, t34, t35, *G<u32>(fr + 0), 0, t36, 0.0f);
    return t37;
L_412bf4:
    t38 = *G<float>(r6 + 8);
    t39 = *G<float>(r6 + 0x18);
    return sub_268AF8(r7, r8, r4, 0, t38, t39, 0, 0, *G<float>(r3 + 0x28), f3);
L_412c1c:
    t41 = *G<float>(r0);
    t42 = *G<float>(r0 + 4);
    t43 = *G<float>(r0 + 8);
    t44 = *G<float>(r4 + 0xc);
    t45 = *G<float>(r4 + 0x1c);
    return sub_268AF8(r7, r8, r4, 0, t41 - t44, t42 - t45, 0, 0, t43 - *G<float>(r4 + 0x2c), t41);
}

// 0x412c5c: machine-generated draft
// not decompiled yet: sub_26899C, sub_268AA8, sub_413270
GFUNC(0x412c5c, u32, sub_412C5C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t11{}, t2{}, t3{}, t5{}, t6{}, t7{}, t9{};
    const Frame fr(56);   // 56 bytes of locals
    *G<u32>(fr + 8) = r1;
    *G<u32>(fr + 0xc) = r1;
    *G<u32>(fr + 0x10) = r1 + r2;
    *G<u8>(fr + 0x14) = 0;
    t1 = *G<u32>(r0 + 0x294);
    if ((s32)t1 > (s32)0) { *G<u32>(fr + 0) = 1; }
    *G<u32>(fr + 4) = 0x10244;
    if ((s32)t1 <= (s32)0) { *G<u32>(fr + 0) = 0; }
    t2 = (u32)sub_268AA8(fr + 8, fr + 0, 8);
    *G<u32>(fr + 0x1c) = 0xf02d5;
    *G<u32>(fr + 0x18) = 0;
    t3 = (u32)sub_268AA8(fr + 8, fr + 0x18, 8);
    *G<u32>(fr + 0) = *G<u32>(r0 + 0x290);
    t5 = (u32)sub_26899C(0, fr + 8, 0x2d6, r0 + 0x90, 0.0f, 0.0f, *G<u32>(fr + 0));
    t6 = *G<u32>(r0 + 0x294);
    if ((s32)t6 > (s32)0) { *G<u32>(fr + 0x20) = 0; }
    r4 = r0;
    r6 = 0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = fr + 8;
    r0 = t6;
    if ((s32)t6 > (s32)0) {
        *G<u32>(fr + 0x24) = 0xf02a5;
        t7 = (u32)sub_268AA8(r5, fr + 0x20, 8);
        *G<u32>(fr + 0) = *G<u32>(r4 + 0x290);
        t9 = (u32)sub_26899C(0, r5, 0x2a6, r4 + 0x90, 0.0f, 0.0f, *G<u32>(fr + 0));
        r0 = t9;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    t10 = (u32)sub_413270(r4, fr + 8);
    t11 = *G<u32>(fr + 0xc);
    return t11 - *G<u32>(fr + 8);
}

// 0x412d60: machine-generated draft
// not decompiled yet: sub_31888C, sub_3218EC
GFUNC(0x412d60, u32, sub_412D60, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t15{}, t16{}, t2{}, t3{}, t5{}, t6{}, t7{}, t8{};
    bool cnd_412de4{}, cnd_412e1c{}, cnd_412e30{};
    const Frame fr(56);   // 56 bytes of locals
    *G<u32>(fr + 4) = r0;
    *G<u32>(fr + 8) = r1;
    *G<u32>(fr + 12) = r2;
    *G<u32>(fr + 16) = r3;
    t1 = *G<u32>((r1 + (r2 << 2)) + 8);
    t2 = *G<u32>(t1 + 0x38);
    t3 = *G<u32>(t1 + 0x30);
    t5 = (u32)sub_3218EC(*G<u32>(fr + 0x10), 0, r2);
    *G<u32>(fr + 0) = t5;
    t6 = *G<u32>(t1 + 0x34);
    r0 = t6;
    r10 = 0xffffffff;
    r11 = 0;
    r7 = t1;
    r1 = 0;
    r9 = t2 + t1;
    r8 = t3 + t1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = 0;
    if ((s32)t6 > (s32)0) {
    L_412da4:
        t7 = *G<u32>(fr + 0);
        t8 = *G<u32>(r8 + (r4 << 3));
        t10 = (u32)sub_31888C(*G<u32>(fr + 0x10), t8 + r9, t7);
        t11 = xr.r1;
        r5 = r8 + (r4 << 3);
        r2 = 0;
        r0 = t10;
        r6 = t8 + r9;
        r1 = t11;
        r3 = 0;
        r14 = 0;
        if (t10 == 0) {
            t13 = (u32)(s32)*G<s8>(r6 + *G<u32>(fr + 0));
            r0 = t13;
            if (t13 == 0) goto L_412e08;
            if (r0 == 0x2e) goto L_412e08;
        }
        t14 = *G<u32>(r7 + 0x34);
        cnd_412de4 = (s32)t14 > (s32)(r4 + 1);
        r0 = t14;
        r4 = r4 + 1;
        if (cnd_412de4) goto L_412da4;
    }
L_412df4:
    t15 = *G<u32>(fr + 4);
    *G<u32>(t15) = r10;
    *G<u8>(t15 + 4) = r11;
    return t15;
L_412e08:
    t16 = *G<u32>(r5 + 4);
    r0 = t16;
    r10 = (((s32)(u32)(u16)t16 >= (s32)0x88) ? 0xffffffff : (u32)(u16)t16);
    if ((s32)(u32)(u16)t16 >= (s32)0x88) goto L_412df4;
    cnd_412e1c = (s32)r10 >= (s32)0x78;
    r0 = r10;
    r11 = (((s32)r10 >= (s32)0x78) ? 4 : r11);
    r10 = (((s32)r10 >= (s32)0x78) ? (r10 - 0x78) : r10);
    if (cnd_412e1c) goto L_412df4;
    cnd_412e30 = (s32)r10 >= (s32)0x70;
    r11 = (((s32)r10 >= (s32)0x70) ? 3 : r11);
    r10 = (((s32)r10 >= (s32)0x70) ? (r0 - 0x70) : r10);
    if (cnd_412e30) goto L_412df4;
    r11 = (((s32)r10 < (s32)0x10) ? 1 : (((s32)r10 >= (s32)0x10) ? 2 : r11));
    r10 = (((s32)r10 >= (s32)0x10) ? (r0 - 0x10) : r10);
    goto L_412df4;
}

// 0x412e54: machine-generated draft
// not decompiled yet: sub_268AA8, sub_31C1A4
GFUNC(0x412e54, u32, sub_412E54, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t3{}, t30{}, t32{}, t33{}, t35{}, t36{}, t38{}, t39{}, t40{}, t41{}, t42{}, t44{}, t45{}, t47{}, t48{}, t49{}, t5{}, t50{}, t57{}, t58{}, t6{}, t60{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{}, t7{}, t71{}, t8{}, t9{};
    bool cnd_412e98{}, cnd_412ee8{}, cnd_413030{}, cnd_413040{};
    const Frame fr(296);   // 296 bytes of locals
    *G<u32>(fr + 244) = r0;
    *G<u32>(fr + 248) = r1;
    *G<u32>(fr + 252) = r2;
    *G<u32>(fr + 256) = r3;
    *G<u32>(fr + 0xc8) = 0x1030703;
    *G<u32>(fr + 0xbc) = 1 + (u32)((s32)r3 >> 0x1f);
    *G<u32>(fr + 0xdc) = r0 + (r2 << 2);
    t2 = *G<u16>(*G<u32>((r0 + (r2 << 2)) + 8) + 0x12);
    r12 = 0x10;
    r5 = 1;
    r7 = r0;
    r8 = fr + 0xd0;
    r9 = fr + 0xd4;
    r2 = 0;
    r4 = t2;
    r0 = 0;
L_412e98:
    cnd_412e98 = r12 != 1;
    r2 = (((r4 & lslr(r5, r0)) != 0) ? (r2 + 1) : r2);
    r12 = r12 - 1;
    r0 = r0 + 1;
    if (cnd_412e98) goto L_412e98;
    if (r8 != 0) { *G<u32>(fr + 0xd0) = r2; }
    if (r9 != 0) { *G<u32>(fr + 0xd4) = r4; }
    *G<u32>(fr + 0xd8) = r7 + (r3 << 2);
    if ((s32)r3 < (s32)0) { t3 = *G<u32>(fr + 0xdc); }
    t5 = *G<u16>(*G<u32>((((s32)r3 < (s32)0) ? t3 : (r7 + (r3 << 2))) + 8) + 0x12);
    r0 = 0;
    r2 = 0;
    r4 = fr + 0xcc;
    r6 = fr + 0xc0;
    r12 = 0x10;
    r7 = t5;
L_412ee8:
    cnd_412ee8 = r12 != 1;
    r2 = (((r7 & lslr(r5, r0)) != 0) ? (r2 + 1) : r2);
    r12 = r12 - 1;
    r0 = r0 + 1;
    if (cnd_412ee8) goto L_412ee8;
    if (r4 != 0) { *G<u32>(fr + 0xcc) = r2; }
    if (r6 != 0) { *G<u32>(fr + 0xc0) = r7; }
    if ((s32)r3 >= (s32)0) { t6 = *G<u32>(fr + 0xd8); }
    if ((s32)r3 < (s32)0) { t7 = *G<u32>(fr + 0xdc); }
    t8 = *G<u32>((((s32)r3 < (s32)0) ? t7 : (((s32)r3 >= (s32)0) ? t6 : r0)) + 8);
    t9 = *G<u32>(t8 + 0x28);
    r0 = t9;
    r8 = fr + 0x30;
    r2 = 0;
    r9 = 0xff;
    r6 = t8;
    r11 = t9 + t8;
L_412f30:
    *G<u32>(r8 + (r2 << 2)) = 0x1f1f1f1f;
    t10 = *G<u32>(r6 + 0x2c);
    r0 = t10;
    r7 = 0;
    if ((s32)t10 > (s32)0) {
    L_412f48:
        r0 = 0;
        r12 = r11 + (r7 << 3);
        r3 = 0;
        goto L_41301c;
    L_412f58:
        t11 = *G<u16>(r12 + 4);
        r4 = t11;
        if ((t11 & lslr(r5, r3)) != 0) {
            t12 = *G<u16>(r12);
            r10 = t12;
            r4 = 0x1f;
            switch (t12) {
                case 0: goto L_412f9c;
                case 1: goto L_412fa8;
                case 2: goto L_412fb0;
                case 3: goto L_412fbc;
                case 4: goto L_412fcc;
                case 5: goto L_412fd4;
                case 6: goto L_412fe4;
                case 7: goto L_413000;
                case 8: goto L_412ff4;
            }
            goto L_413000;
        L_412f9c:
            r4 = r0;
            r0 = r0 + 1;
            goto L_413000;
        L_412fa8:
            r4 = r0 + 4;
            goto L_412fb4;
        L_412fb0:
            r4 = r0 + 8;
        L_412fb4:
            r0 = r0 + 1;
            goto L_413000;
        L_412fbc:
            r4 = ((r0 < 2) ? (r0 + 0xc) : r4);
            if (r0 >= 2) goto L_413000;
            goto L_412fb4;
        L_412fcc:
            r4 = 0x10;
            goto L_413000;
        L_412fd4:
            r4 = ((r0 < 2) ? (r0 + 0xe) : r4);
            if (r0 >= 2) goto L_413000;
            goto L_412fb4;
        L_412fe4:
            r4 = ((r0 < 2) ? (r0 + 0x16) : r4);
            if (r0 >= 2) goto L_413000;
            goto L_412fb4;
        L_412ff4:
            r4 = ((r0 < 3) ? (r0 + 0x12) : r4);
            if (r0 < 3) goto L_412fb4;
        L_413000:
            t13 = *G<u32>(r8 + (r2 << 2));
            *G<u32>(r8 + (r2 << 2)) = lslr(r4, (r3 << 3)) | (t13 & ~lslr(r9, (r3 << 3)));
            r10 = t13 & ~lslr(r9, (r3 << 3));
            r14 = t13;
            r4 = lslr(r4, (r3 << 3)) | (t13 & ~lslr(r9, (r3 << 3)));
        }
        r3 = r3 + 1;
    L_41301c:
        t14 = *G<u16>(r12 + 2);
        r4 = t14;
        if (t14 == r2) {
            if ((s32)r3 < (s32)4) goto L_412f58;
        }
        t15 = *G<u32>(r6 + 0x2c);
        cnd_413030 = (s32)t15 > (s32)(r7 + 1);
        r0 = t15;
        r7 = r7 + 1;
        if (cnd_413030) goto L_412f48;
    }
    cnd_413040 = (s32)(r2 + 1) < (s32)7;
    r2 = r2 + 1;
    if (cnd_413040) goto L_412f30;
    t16 = *G<u32>(fr + 0xdc);
    t17 = *G<u32>(fr + 0xbc);
    t18 = *G<u32>(t16 + 8);
    t19 = *G<u32>(0x4be840);
    t20 = *G<u32>(0x4be844);
    t21 = *G<u32>(0x4be848);
    t22 = *G<u32>(0x4be84c);
    t23 = *G<u32>(t18 + 8);
    t24 = *G<u32>(0x4be850);
    t25 = *G<u32>(0x4be854);
    t26 = *G<u32>(0x4be858);
    t27 = *G<u32>(0x4be85c);
    *G<u32>(fr + 8) = t19;
    *G<u32>(fr + 0xc) = t20;
    *G<u32>(fr + 0x10) = t21;
    *G<u32>(fr + 0x14) = t22;
    *G<u32>(fr + 0x18) = t24;
    *G<u32>(fr + 0x1c) = t25;
    *G<u32>(fr + 0x20) = t26;
    *G<u32>(fr + 0x24) = t27;
    r0 = fr + 0x18;
    r5 = 0x4be830;
    r1 = t19;
    r6 = t24;
    r2 = t20;
    r3 = t21;
    r12 = t22;
    r4 = t23;
    r7 = t25;
    r8 = t26;
    r9 = t27;
    if (t17 != 0) {
        t28 = *G<u32>(fr + 0xd0);
        *G<u32>(fr + 0x4c) = t28;
        t30 = *G<u32>(*G<u32>(fr + 0xd8) + 8);
        *G<u32>(fr + 0xc4) = *G<u32>(t30 + 8);
        t32 = *G<u8>(t30 + 0x14);
        t33 = *G<u32>(fr + 8);
        *G<u32>(fr + 8) = t33 | (t32 & 3);
        r1 = t28;
        r0 = t32;
        r2 = t33 | (t32 & 3);
        r3 = t32 & 3;
        if (t32 != 0) {
            r2 = *G<u32>(r5 + 0x28) | 0x100;
            if (r0 != 1) {
                if (r0 == 2) goto L_413104;
                goto L_413140;
            }
            *G<u32>(fr + 0x18) = r6 | 0x80000000;
            t35 = *G<u32>(fr + 0xd8);
            *G<u32>(fr + 0x20) = r2;
            t36 = *G<u32>(fr + 0x10);
            t38 = *G<u8>(*G<u32>(t35 + 8) + 0x16);
            *G<u32>(fr + 0x10) = t38 | t36;
            r0 = t38 | t36;
            r1 = t36;
            goto L_413140;
        L_413104:
            t39 = *G<u32>(fr + 0xd8);
            *G<u32>(fr + 0x20) = r2;
            t40 = *G<u32>(fr + 8);
            t41 = *G<u32>(t39 + 8);
            t42 = *G<u8>(t41 + 0x17);
            t44 = ((t40 | (0xffffff00 + (t42 << 8))) | (0xfffff000 + (r1 << 0xc))) | (*G<u8>(t41 + 0x15) << 0x10);
            *G<u32>(fr + 8) = t44 | 0x1000000;
            r0 = t44 | 0x1000000;
            r12 = 0xffffff00 + (t42 << 8);
            r3 = t40;
            r6 = 0xfffff000;
            r2 = 0xfffff000 + (r1 << 0xc);
            r1 = (t40 | (0xffffff00 + (t42 << 8))) | (0xfffff000 + (r1 << 0xc));
        }
    }
L_413140:
    t45 = (u32)sub_31C1A4(fr + 0x50, 0x4be860, 0x60, r3);
    *G<u32>(fr + 0x50) = *G<u32>(fr + 0xd4);
    t47 = *G<u32>(fr + 0xbc);
    t48 = *G<u32>(fr + 0xd0);
    *G<u32>(fr + 0x58) = t48 - 1;
    *G<u32>(fr + 0x60) = t48 - 1;
    t49 = *G<u32>(fr + 0xcc);
    *G<u32>(fr + 0x70) = t49;
    t50 = *G<u32>(fr + 0x30);
    *G<u32>(fr + 0x68) = t49 - 1;
    *G<u32>(fr + 0x78) = t50;
    *G<u32>(fr + 0x80) = *G<u32>(fr + 0x34);
    *G<u32>(fr + 0x84) = *G<u32>(fr + 0x38);
    *G<u32>(fr + 0x88) = *G<u32>(fr + 0x3c);
    *G<u32>(fr + 0x8c) = *G<u32>(fr + 0x40);
    *G<u32>(fr + 0x90) = *G<u32>(fr + 0x44);
    *G<u32>(fr + 0x94) = *G<u32>(fr + 0x48);
    t57 = *G<u32>(fr + 0xc8);
    *G<u32>(fr + 0xa8) = (r4 | 0x7f000000) | 0xff0000;
    *G<u32>(fr + 0xa0) = t57;
    t58 = 0x20 + ((0 - ((t47 == 0) ? 2 : ((t47 != 0) ? 0 : t57))) << 2);
    t60 = (u32)sub_268AA8(*G<u32>(fr + 0xf8), fr + 8, t58);
    t62 = (u32)sub_268AA8(*G<u32>(fr + 0xf8), fr + 0x50, 0x60);
    t63 = *G<u32>(fr + 0xbc);
    r1 = 0;
    r2 = 0;
    r0 = t63;
    r3 = 0;
    r14 = 0;
    if (t63 != 0) {
        t64 = *G<u32>(fr + 0x4c);
        t65 = *G<u32>(r5 + 0x94);
        t66 = *G<u32>(r5 + 0x9c);
        t67 = *G<u32>(r5 + 0xa4);
        t68 = *G<u32>(fr + 0xc4);
        *G<u32>(fr + 0xdc) = t65;
        t69 = *G<u32>(fr + 0xc0);
        *G<u32>(fr + 0xec) = t67;
        *G<u32>(fr + 0xe4) = t66;
        *G<u32>(fr + 0xe0) = (t64 - 1) | 0x8000000;
        *G<u32>(fr + 0xe8) = (t68 | 0x7f000000) | 0xff0000;
        *G<u32>(fr + 0xd8) = t69;
        t71 = (u32)sub_268AA8(*G<u32>(fr + 0xf8), fr + 0xd8, 0x18);
        r0 = t71;
        r1 = 0;
        r5 = r5 + 0x9c;
        r3 = 0;
        r2 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x413270: machine-generated draft
// not decompiled yet: sub_26899C, sub_268AA8
GFUNC(0x413270, u32, sub_413270, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t11{}, t13{}, t2{}, t4{}, t6{}, t7{}, t8{};
    const Frame fr(64);   // 64 bytes of locals
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 0xc) = 0;
    t1 = *G<u32>(r0 + 0x8c);
    *G<u32>(fr + 0xc) = 0xf02cb;
    t2 = (u32)sub_268AA8(r1, fr + 8, 8);
    *G<u32>(fr + 0) = ((t1 > 0x200) ? 0x200 : t1);
    t4 = (u32)sub_26899C(0, r1, 0x2cc, *G<u32>(r0 + 0x88), 0.0f, 0.0f, *G<u32>(fr + 0));
    *G<u32>(fr + 0x10) = *G<u32>(0x4be830);
    *G<u32>(fr + 0x14) = 0xf02bf;
    t6 = (u32)sub_268AA8(r1, fr + 0x10, 8);
    t7 = *G<u32>(r0 + 0x294);
    if ((s32)t7 > (s32)0) { *G<u32>(fr + 0x18) = 0; }
    r7 = 0;
    r5 = 0x4be830;
    r4 = r0;
    r6 = r1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t7;
    r1 = 0;
    if ((s32)t7 > (s32)0) {
        *G<u32>(fr + 0x1c) = 0xf029b;
        t8 = (u32)sub_268AA8(r6, fr + 0x18, 8);
        *G<u32>(fr + 0) = *G<u32>(r4 + 0x8c);
        t11 = (u32)sub_26899C(0, r6, 0x29c, *G<u32>(r4 + 0x88), 0.0f, 0.0f, *G<u32>(fr + 0));
        *G<u32>(fr + 0x20) = *G<u32>(r5 + 8);
        *G<u32>(fr + 0x24) = 0xf028f;
        t13 = (u32)sub_268AA8(r6, fr + 0x20, 8);
        r0 = t13;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x41336c: machine-generated draft
// not decompiled yet: sub_30BEF8
GFUNC(0x41336c, u32, sub_41336C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t13{}, t15{}, t17{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t3{}, t4{}, t5{}, t8{}, t9{};
    bool cnd_4134d8{};
    const Frame fr(64);   // 64 bytes of locals
    t1 = *G<u32>((r0 + (r2 << 2)) + 8);
    t2 = *G<u8>(t1 + 6);
    t3 = *G<u32>(t1 + 0x18);
    t4 = *G<u32>(t1 + 0x1c);
    r0 = t4;
    r7 = r1;
    r8 = ((t2 != 0) ? (((t2 != 0) ? 0x290 : 0x2c0) - 0xf) : 0x2b1);
    r5 = t1;
    r4 = 0;
    r6 = t3 + t1;
    r1 = ((t2 != 0) ? 0x290 : 0x2c0);
    if (t4 > 0) {
        r0 = (u32)(u16)r1;
        r9 = ((u32)(u16)r1 | 0x80000000) | 0x300000;
        r11 = 0;
        r10 = 1;
    L_4133c4:
        t5 = *G<u16>(r6 + ((r4 + (r4 << 2)) << 2));
        r0 = (r6 + ((r4 + (r4 << 2)) << 2)) + 4;
        r1 = r6 + ((r4 + (r4 << 2)) << 2);
        r2 = t5;
        if (t5 != 0) {
            if (r2 != 1) {
                if (r2 != 2) goto L_4134d8;
            } else {
                *G<u32>(fr + 0) = *G<u32>(r0);
                *G<u32>(fr + 4) = (u32)(u16)(*G<u16>(r1 + 2) + r8) | 0xf0000;
                t8 = *G<u32>(r7 + 4);
                t9 = *G<u32>(r7 + 8);
                r0 = t8;
                r2 = 8;
                r1 = fr + 0;
                r3 = t9;
                r12 = t8 + 8;
                if ((t8 + 8) > t9) goto L_4134d4;
                t10 = (u32)sub_30BEF8(r0, r1, r2, r3);
                t11 = *G<u32>(r7 + 4);
                r0 = t10;
                r1 = t11 + 8;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                goto L_4134cc;
            }
            *G<u32>(fr + 0) = r11;
            *G<u32>(fr + 4) = r11;
            *G<u32>(fr + 8) = r11;
            *G<u32>(fr + 0xc) = r11;
            *G<u32>(fr + 0x10) = r11;
            *G<u32>(fr + 0x14) = r11;
            *G<u32>(fr + 0) = *G<u16>(r1 + 2);
            *G<u32>(fr + 4) = r9 | 0xf0000;
            t13 = *G<u32>(r0 + 8);
            *G<u32>(fr + 8) = ((t13 << 8) >> 0x18) | (*G<u32>(r0 + 0xc) << 8);
            t15 = *G<u32>(r0 + 8);
            *G<u32>(fr + 0xc) = ((*G<u32>(r0 + 4) >> 8) & 0xffff) | ((t15 << 0x10) & 0xffff0000);
            t17 = *G<u32>(r0);
            *G<u32>(fr + 0x10) = (t17 & 0xffffff) | (*G<u32>(r0 + 4) << 0x18);
            t19 = *G<u32>(r7 + 4);
            t20 = *G<u32>(r7 + 8);
            r1 = fr + 0;
            r2 = 0x18;
            r0 = t19;
            r3 = t20;
            r12 = t19 + 0x18;
            if ((t19 + 0x18) > t20) goto L_4134d4;
            t21 = (u32)sub_30BEF8(r0, r1, r2, r3);
            t22 = *G<u32>(r7 + 4);
            r0 = t21;
            r1 = t22 + 0x18;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        L_4134cc:
            *G<u32>(r7 + 4) = r1;
            goto L_4134d8;
        L_4134d4:
            *G<u8>(r7 + 0xc) = r10;
        }
    L_4134d8:
        t23 = *G<u32>(r5 + 0x1c);
        cnd_4134d8 = t23 > (r4 + 1);
        r0 = t23;
        r4 = r4 + 1;
        if (cnd_4134d8) goto L_4133c4;
    }
    return r0;
}

// 0x4134f0: machine-generated draft
GFUNC(0x4134f0, u32, sub_4134F0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r12{};
    u32 sv_413508_r12{}, sv_413530_r3{}, sv_413548_r3{}, sv_413590_r3{}, sv_4135d0_r2{}, t1{}, t10{}, t11{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_413508{}, cnd_413548{}, cnd_413590{}, cnd_4135d0{};
    t1 = *G<u32>(r0 + 0x290);
    r4 = 8;
    r1 = t1;
    r5 = 8;
    r3 = 0;
    r2 = t1;
L_413508:
    t2 = (r3 + 8) + (((r2 <= 0x100) ? r2 : ((r2 > 0x100) ? 0x100 : r12)) << 2);
    t3 = (((((r2 <= 0x100) ? r2 : ((r2 > 0x100) ? 0x100 : r12)) & 1) == 0) ? t2 : (t2 - 4));
    cnd_413508 = r2 != ((r2 <= 0x100) ? r2 : ((r2 > 0x100) ? 0x100 : r12));
    r3 = t3;
    sv_413508_r12 = ((r2 <= 0x100) ? r2 : ((r2 > 0x100) ? 0x100 : r12));
    r2 = r2 - ((r2 <= 0x100) ? r2 : ((r2 > 0x100) ? 0x100 : r12));
    r12 = sv_413508_r12;
    if (cnd_413508) goto L_413508;
    t4 = *G<u32>(r0 + 0x294);
    r12 = t4;
    r2 = (((s32)t4 > (s32)0) ? 0 : r2);
    sv_413530_r3 = r3 + r5;
    r5 = (((s32)t4 > (s32)0) ? ((r3 + r5) + 8) : r5);
    r3 = sv_413530_r3;
    if ((s32)t4 > (s32)0) {
    L_413548:
        t5 = (r2 + 8) + (((r1 <= 0x100) ? r1 : ((r1 > 0x100) ? 0x100 : r3)) << 2);
        t6 = (((((r1 <= 0x100) ? r1 : ((r1 > 0x100) ? 0x100 : r3)) & 1) == 0) ? t5 : (t5 - 4));
        cnd_413548 = r1 != ((r1 <= 0x100) ? r1 : ((r1 > 0x100) ? 0x100 : r3));
        r2 = t6;
        sv_413548_r3 = ((r1 <= 0x100) ? r1 : ((r1 > 0x100) ? 0x100 : r3));
        r1 = r1 - ((r1 <= 0x100) ? r1 : ((r1 > 0x100) ? 0x100 : r3));
        r3 = sv_413548_r3;
        if (cnd_413548) goto L_413548;
        r3 = r2 + r5;
    }
    t7 = *G<u32>(r0 + 0x8c);
    r1 = t7;
    r4 = r4 + r3;
    r5 = 8;
    r0 = ((t7 <= 0x200) ? t7 : ((t7 > 0x200) ? 0x200 : r0));
    r2 = 0;
L_413590:
    t8 = (r2 + 8) + (((r0 <= 0x100) ? r0 : ((r0 > 0x100) ? 0x100 : r3)) << 2);
    t9 = (((((r0 <= 0x100) ? r0 : ((r0 > 0x100) ? 0x100 : r3)) & 1) == 0) ? t8 : (t8 - 4));
    cnd_413590 = r0 != ((r0 <= 0x100) ? r0 : ((r0 > 0x100) ? 0x100 : r3));
    r2 = t9;
    sv_413590_r3 = ((r0 <= 0x100) ? r0 : ((r0 > 0x100) ? 0x100 : r3));
    r0 = r0 - ((r0 <= 0x100) ? r0 : ((r0 > 0x100) ? 0x100 : r3));
    r3 = sv_413590_r3;
    if (cnd_413590) goto L_413590;
    r0 = (((s32)r12 > (s32)0) ? 0 : ((r2 + r5) + 8));
    r3 = (((s32)r12 > (s32)0) ? ((r2 + r5) + 0x10) : r3);
    if ((s32)r12 > (s32)0) {
    L_4135d0:
        t10 = (r0 + 8) + (((r1 <= 0x100) ? r1 : ((r1 > 0x100) ? 0x100 : r2)) << 2);
        t11 = (((((r1 <= 0x100) ? r1 : ((r1 > 0x100) ? 0x100 : r2)) & 1) == 0) ? t10 : (t10 - 4));
        cnd_4135d0 = r1 != ((r1 <= 0x100) ? r1 : ((r1 > 0x100) ? 0x100 : r2));
        r0 = t11;
        sv_4135d0_r2 = ((r1 <= 0x100) ? r1 : ((r1 > 0x100) ? 0x100 : r2));
        r1 = r1 - ((r1 <= 0x100) ? r1 : ((r1 > 0x100) ? 0x100 : r2));
        r2 = sv_4135d0_r2;
        if (cnd_4135d0) goto L_4135d0;
        r0 = (r0 + r3) + 8;
    }
    return r0 + r4;
}

// 0x41360c: machine-generated draft
// not decompiled yet: sub_268AA8, sub_412E54, sub_41336C
GFUNC(0x41360c, u32, sub_41360C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t2{}, t3{}, t4{}, t5{}, t6{};
    bool cnd_41360c{};
    const Frame fr(44, 4);   // 40 bytes of locals, 1 stack arguments
    *G<u32>(fr + 40) = a4;
    *G<u32>(fr + 8) = *G<u32>(fr + 0x28) + r3;
    *G<u32>(fr + 0) = r3;
    if ((s32)r2 < (s32)0) { *G<u32>(fr + 0x10) = 0; }
    *G<u32>(fr + 4) = r3;
    *G<u8>(fr + 0xc) = 0;
    if ((s32)r2 >= (s32)0) { *G<u32>(fr + 0x10) = 1; }
    *G<u32>(fr + 0x14) = 0x10244;
    t2 = (u32)sub_268AA8(fr + 0, fr + 0x10, 8);
    t3 = (u32)sub_41336C(r0, fr + 0, r1);
    cnd_41360c = (s32)r2 < (s32)0;
    r6 = r0;
    r5 = r1;
    r4 = r2;
    r3 = 0;
    r14 = 0;
    r0 = t3;
    r1 = 0;
    r2 = 0;
    if (!(cnd_41360c)) {
        t4 = (u32)sub_41336C(r6, fr + 0, r4);
        r2 = 0;
        r1 = 0;
        r0 = t4;
        r3 = 0;
        r14 = 0;
    }
    t5 = (u32)sub_412E54(r6, fr + 0, r5, r4);
    t6 = *G<u32>(fr + 4);
    return t6 - *G<u32>(fr + 0);
}

// 0x4136b8: machine-generated draft
GFUNC(0x4136b8, u32, sub_4136B8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r12{};
    u32 t1{}, t10{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_41370c{}, cnd_413770{};
    t1 = *G<u32>((r0 + (r1 << 2)) + 8);
    t2 = *G<u32>(t1 + 0x18);
    t3 = *G<u32>(t1 + 0x1c);
    r1 = 0;
    r3 = 0;
    r6 = 8;
    r12 = t2 + t1;
    r4 = t3;
    if (t3 > 0) {
    L_4136e4:
        t4 = *G<u16>(r12 + ((r1 + (r1 << 2)) << 2));
        r5 = t4;
        if (t4 != 0) {
            r3 = ((r5 == 1) ? (r3 + 8) : r3);
            if (r5 != 1) {
                r3 = ((r5 == 2) ? (r3 + 0x18) : r3);
            }
        }
        cnd_41370c = r4 > (r1 + 1);
        r1 = r1 + 1;
        if (cnd_41370c) goto L_4136e4;
    }
    r5 = r3 + r6;
    if ((s32)r2 >= (s32)0) {
        t5 = *G<u32>((r0 + (r2 << 2)) + 8);
        t6 = *G<u32>(t5 + 0x18);
        t7 = *G<u32>(t5 + 0x1c);
        r0 = 0;
        r1 = 0;
        r3 = t7;
        r12 = t6 + t5;
        if (t7 > 0) {
        L_413748:
            t8 = *G<u16>(r12 + ((r0 + (r0 << 2)) << 2));
            r4 = t8;
            if (t8 != 0) {
                r1 = ((r4 == 1) ? (r1 + 8) : r1);
                if (r4 != 1) {
                    r1 = ((r4 == 2) ? (r1 + 0x18) : r1);
                }
            }
            cnd_413770 = r3 > (r0 + 1);
            r0 = r0 + 1;
            if (cnd_413770) goto L_413748;
        }
        r5 = r5 + r1;
    }
    t9 = (((1 + (u32)((s32)r2 >> 0x1f)) == 0) ? 2 : (((1 + (u32)((s32)r2 >> 0x1f)) != 0) ? 0 : (1 + (u32)((s32)r2 >> 0x1f))));
    t10 = (((1 + (u32)((s32)r2 >> 0x1f)) != 0) ? (((8 - t9) << 2) + 0x78) : (((8 - t9) << 2) + 0x60));
    return t10 + r5;
}

// 0x4137b0: machine-generated draft
GFUNC(0x4137b0, u32, sub_4137B0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0 + 0x3c;
}

// 0x4137b8: machine-generated draft
GFUNC(0x4137b8, u32, sub_4137B8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0x5aba60;
}

// 0x4137c4: machine-generated draft
GFUNC(0x4137c4, u32, sub_4137C4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0 + 0x1c;
}

// 0x4137cc: machine-generated draft
GFUNC(0x4137cc, u32, sub_4137CC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0x54d620;
}

// 0x4137d8: machine-generated draft
GFUNC(0x4137d8, u32, sub_4137D8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u32>(r0 + 0xc);
}

// 0x4137e0: machine-generated draft
GFUNC(0x4137e0, u32, sub_4137E0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 2;
}

// 0x4137e8: machine-generated draft
// not decompiled yet: sub_2F3178, sub_314FE8, sub_31C880
GFUNC(0x4137e8, u32, sub_4137E8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{}, r14{};
    float f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t15{}, t2{}, t22{}, t23{}, t3{}, t32{}, t4{}, t8{}, t9{};
    float t12{}, t13{}, t14{}, t16{}, t18{}, t20{}, t24{}, t26{}, t28{}, t5{}, t6{}, t7{};
    const Frame fr(92, 4);   // 88 bytes of locals, 1 stack arguments
    *G<u32>(fr + 88) = a4;
    t1 = *G<u32>(r3 + 0x3c);
    t2 = *G<u32>(fr + 0x58);
    r8 = r1;
    r0 = t1;
    r5 = t2;
    r7 = r2;
    r4 = r3;
    if ((t1 & 0x60) != 0) {
        t3 = (u32)sub_31C880(r8, r5);
        r1 = 0;
        r0 = t3;
        r2 = 0;
        r14 = 0;
    } else {
        t4 = *G<u32>(r5 + 0x3c);
        t5 = *G<float>(r3 + 0xc);
        t6 = *G<float>(r3 + 0x1c);
        t7 = *G<float>(r3 + 0x2c);
        *G<float>(fr + 0x30) = t5;
        *G<float>(fr + 0x34) = t6;
        *G<float>(fr + 0x38) = t7;
        t8 = *G<u32>(r3 + 0x3c);
        t9 = (((0x200 & ~t4) == 0) ? 1 : (((0x200 & ~t4) != 0) ? 0 : (0x200 & ~t4)));
        r1 = r3;
        f2 = t5;
        f0 = t6;
        f1 = t7;
        r12 = fr + 0x34;
        r0 = t9;
        r2 = 0x80 & ~t8;
        r6 = r5 + 0x30;
        r3 = t8;
        if ((0x80 & ~t8) != 0) {
            if (r0 == 0) goto L_4138d0;
            t10 = (u32)sub_314FE8(r8, r5, r4);
            r2 = 0;
            r1 = 0;
            r0 = t10;
            r14 = 0;
            goto L_413918;
        }
        if (r0 == 0) goto L_4138a8;
    L_41388c:
        t11 = (u32)sub_2F3178(r8, r5, fr + 0x30);
        r2 = fr + 0x30;
        r1 = r5;
        r0 = t11;
        r14 = 0;
        goto L_413918;
    L_4138a8:
        t12 = *G<float>(r6);
        *G<float>(fr + 0x30) = f2 * t12;
        t13 = *G<float>(r6 + 4);
        *G<float>(fr + 0x34) = f0 * t13;
        t14 = *G<float>(r6 + 8);
        *G<float>(fr + 0x38) = f1 * t14;
        f3 = t12;
        f2 = t13;
        f0 = f1 * t14;
        goto L_41388c;
    L_4138d0:
        t15 = (u32)sub_31C880(fr + 0, r1);
        t16 = *G<float>(r6);
        *G<float>(fr + 0xc) = *G<float>(fr + 0xc) * t16;
        t18 = *G<float>(r6 + 4);
        *G<float>(fr + 0x1c) = *G<float>(fr + 0x1c) * t18;
        t20 = *G<float>(r6 + 8);
        *G<float>(fr + 0x2c) = *G<float>(fr + 0x2c) * t20;
        t22 = (u32)sub_314FE8(r8, r5, fr + 0);
        r0 = t22;
        r1 = 0;
        r2 = 0;
        r14 = 0;
    }
L_413918:
    t23 = *G<u32>(r5 + 0x3c);
    r1 = t23;
    r0 = 0x200 & ~t23;
    if ((0x200 & ~t23) != 0) {
        t24 = *G<float>(r5 + 0x30);
        *G<float>(r7) = t24 * *G<float>(r4 + 0x30);
        t26 = *G<float>(r5 + 0x34);
        *G<float>(r7 + 4) = t26 * *G<float>(r4 + 0x34);
        t28 = *G<float>(r5 + 0x38);
        *G<float>(r7 + 8) = t28 * *G<float>(r4 + 0x38);
        return r0;
    }
    *G<u32>(r7) = *G<u32>(r4 + 0x30);
    *G<u32>(r7 + 4) = *G<u32>(r4 + 0x34);
    t32 = *G<u32>(r4 + 0x38);
    *G<u32>(r7 + 8) = t32;
    return t32;
}

// 0x413980: machine-generated draft
// not decompiled yet: sub_149618, sub_1496A0, sub_268E8C, sub_2F3178, sub_31C880
GFUNC(0x413980, u32, sub_413980, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t2{}, t29{}, t3{}, t36{}, t37{}, t4{}, t44{}, t45{}, t5{}, t6{}, t63{}, t7{}, t70{}, t71{}, t72{}, t75{}, t8{}, t9{};
    float t12{}, t13{}, t15{}, t17{}, t19{}, t21{}, t23{}, t25{}, t27{}, t30{}, t32{}, t34{}, t38{}, t40{}, t42{}, t46{}, t47{}, t49{}, t51{}, t53{}, t55{}, t57{}, t59{}, t61{}, t64{}, t66{}, t68{}, t69{};
    const Frame fr(88, 8);   // 80 bytes of locals, 2 stack arguments
    *G<u32>(fr + 80) = a4;
    *G<u32>(fr + 84) = a5;
    t1 = *G<u32>(fr + 0x50);
    t2 = *G<u32>(fr + 0x54);
    t3 = *G<u32>(r3 + 0x3c);
    r4 = r1;
    r6 = t1;
    r7 = t2;
    r0 = t3;
    r8 = r2;
    r5 = r3;
    r1 = t1;
    if ((t3 & 0x60) != 0) {
        t4 = (u32)sub_31C880(r4, r1);
        r0 = t4;
        r1 = 0;
        r2 = 0;
        r14 = 0;
    } else {
        t5 = *G<u32>(r5 + 0xc);
        t6 = *G<u32>(r5 + 0x1c);
        t7 = *G<u32>(r5 + 0x2c);
        *G<u32>(fr + 0x28) = t5;
        *G<u32>(fr + 0x2c) = t6;
        *G<u32>(fr + 0x30) = t7;
        t8 = *G<u32>(r5 + 0x3c);
        t9 = *G<u32>(r7 + 0x3c);
        r0 = 0x200 & ~t9;
        r2 = t9;
        r3 = t7;
        r12 = fr + 0x28;
        if ((0x80 & ~t8) == 0) goto L_413b28;
        if (r0 == 0) goto L_413c30;
        t10 = (u32)sub_31C880(r4, r1);
        t11 = (u32)sub_1496A0(fr + 4, r4);
        t12 = *G<float>(fr + 4);
        t13 = *G<float>(r7 + 0x30);
        *G<float>(fr + 4) = t12 * t13;
        *G<float>(fr + 0x10) = *G<float>(fr + 0x10) * t13;
        t15 = *G<float>(r7 + 0x30);
        *G<float>(fr + 0x1c) = *G<float>(fr + 0x1c) * t15;
        t17 = *G<float>(r7 + 0x34);
        *G<float>(fr + 8) = *G<float>(fr + 8) * t17;
        t19 = *G<float>(r7 + 0x34);
        *G<float>(fr + 0x14) = *G<float>(fr + 0x14) * t19;
        t21 = *G<float>(r7 + 0x34);
        *G<float>(fr + 0x20) = *G<float>(fr + 0x20) * t21;
        t23 = *G<float>(r7 + 0x38);
        *G<float>(fr + 0xc) = *G<float>(fr + 0xc) * t23;
        t25 = *G<float>(r7 + 0x38);
        *G<float>(fr + 0x18) = *G<float>(fr + 0x18) * t25;
        t27 = *G<float>(r7 + 0x38);
        *G<float>(fr + 0x24) = *G<float>(fr + 0x24) * t27;
        t29 = (u32)sub_149618(fr + 0x28, fr + 4, fr + 0x28);
        t30 = *G<float>(r4 + 0xc);
        *G<float>(r4 + 0xc) = t30 + *G<float>(fr + 0x28);
        t32 = *G<float>(r4 + 0x1c);
        *G<float>(r4 + 0x1c) = t32 + *G<float>(fr + 0x2c);
        t34 = *G<float>(r4 + 0x2c);
        *G<float>(r4 + 0x2c) = t34 + *G<float>(fr + 0x30);
        t36 = (u32)sub_268E8C(r4, r4, r5);
        r0 = t36;
        r1 = 0;
        r2 = 0;
        r14 = 0;
        r7 = r7 + 0x30;
        r3 = 0;
    }
L_413ae0:
    t37 = *G<u32>(r6 + 0x3c);
    r1 = t37;
    r0 = 0x200 & ~t37;
    if ((0x200 & ~t37) == 0) goto L_413c58;
    t38 = *G<float>(r6 + 0x30);
    *G<float>(r8) = t38 * *G<float>(r5 + 0x30);
    t40 = *G<float>(r6 + 0x34);
    *G<float>(r8 + 4) = t40 * *G<float>(r5 + 0x34);
    t42 = *G<float>(r6 + 0x38);
    *G<float>(r8 + 8) = t42 * *G<float>(r5 + 0x38);
    return r0;
L_413b28:
    if (r0 != 0) {
        t44 = (u32)sub_31C880(r4, r1);
        t45 = (u32)sub_1496A0(fr + 4, r4);
        t46 = *G<float>(fr + 4);
        t47 = *G<float>(r7 + 0x30);
        *G<float>(fr + 4) = t46 * t47;
        *G<float>(fr + 0x10) = *G<float>(fr + 0x10) * t47;
        t49 = *G<float>(r7 + 0x30);
        *G<float>(fr + 0x1c) = *G<float>(fr + 0x1c) * t49;
        t51 = *G<float>(r7 + 0x34);
        *G<float>(fr + 8) = *G<float>(fr + 8) * t51;
        t53 = *G<float>(r7 + 0x34);
        *G<float>(fr + 0x14) = *G<float>(fr + 0x14) * t53;
        t55 = *G<float>(r7 + 0x34);
        *G<float>(fr + 0x20) = *G<float>(fr + 0x20) * t55;
        t57 = *G<float>(r7 + 0x38);
        *G<float>(fr + 0xc) = *G<float>(fr + 0xc) * t57;
        t59 = *G<float>(r7 + 0x38);
        *G<float>(fr + 0x18) = *G<float>(fr + 0x18) * t59;
        t61 = *G<float>(r7 + 0x38);
        *G<float>(fr + 0x24) = *G<float>(fr + 0x24) * t61;
        t63 = (u32)sub_149618(fr + 0x28, fr + 4, fr + 0x28);
        t64 = *G<float>(r4 + 0xc);
        *G<float>(r4 + 0xc) = t64 + *G<float>(fr + 0x28);
        t66 = *G<float>(r4 + 0x1c);
        *G<float>(r4 + 0x1c) = t66 + *G<float>(fr + 0x2c);
        t68 = *G<float>(r4 + 0x2c);
        t69 = *G<float>(fr + 0x30);
        *G<float>(r4 + 0x2c) = t68 + t69;
        r0 = t63;
        r1 = fr + 4;
        r2 = fr + 0x28;
        r14 = 0;
        f0 = t68 + t69;
        f1 = t69;
        r7 = r7 + 0x30;
        goto L_413ae0;
    }
    t70 = (u32)sub_2F3178(r4, r1, fr + 0x28);
    r2 = fr + 0x28;
    r0 = t70;
    r14 = 0;
    goto L_413ae0;
L_413c30:
    t71 = (u32)sub_2F3178(r4, r1, fr + 0x28);
    t72 = (u32)sub_268E8C(r4, r4, r5);
    r2 = 0;
    r0 = t72;
    r14 = 0;
    r1 = 0;
    r3 = 0;
    goto L_413ae0;
L_413c58:
    *G<u32>(r8) = *G<u32>(r5 + 0x30);
    *G<u32>(r8 + 4) = *G<u32>(r5 + 0x34);
    t75 = *G<u32>(r5 + 0x38);
    *G<u32>(r8 + 8) = t75;
    return t75;
}

// 0x413c78: machine-generated draft
GFUNC(0x413c78, u32, sub_413C78, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u32>(r0 + 0xc);
}

// 0x413c80: machine-generated draft
GFUNC(0x413c80, u32, sub_413C80, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0;
}

// 0x413c88: machine-generated draft
// not decompiled yet: sub_26879C, sub_268828, sub_268904
GFUNC(0x413c88, u32, sub_413C88, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r12{};
    u32 t1{}, t2{}, t3{}, t4{}, t6{}, t7{}, t8{};
    float t5{};
    const Frame fr(28, 4);   // 24 bytes of locals, 1 stack arguments
    *G<u32>(fr + 24) = a4;
    t1 = *G<u32>(r1 + 4);
    t2 = *G<u32>(fr + 0x18);
    r2 = 1 & ~t1;
    r4 = t1;
    r12 = t2;
    if ((1 & ~t1) != 0) {
        t3 = *G<u32>(r1 + 0x44);
        *G<u32>(r1 + 0x44) = t3 | 0x1c;
        t4 = *G<u32>(r1 + 4);
        *G<u32>(r1 + 4) = t4 | 1;
        r4 = t3 | 0x1c;
        r2 = t4 | 1;
    }
    t5 = *G<float>(r12);
    t6 = (u32)sub_268904(0, r1 + 8, r3 + 8, 0, t5);
    t7 = (u32)sub_268828(0, r1 + 8, r3 + 8, 0, t5);
    t8 = (u32)sub_26879C(0, r1 + 8, r3 + 8, 0, t5);
    return 1;
}

// 0x413d14: machine-generated draft
// not decompiled yet: sub_268664, sub_30B76C, sub_30B7A0, sub_30B7FC
GFUNC(0x413d14, u32, sub_413D14, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    float f1{};
    u32 t1{}, t10{}, t3{}, t7{}, t8{}, t9{};
    float t4{}, t5{}, t6{};
    t1 = (u32)sub_268664(r1 + 8);
    t3 = *G<u32>(r1 + 0x44);
    r4 = r1 + 8;
    r0 = r1 + 8;
    r2 = t3;
    r3 = 0;
    r14 = 0;
    r5 = t1;
    r1 = 8 & ~t3;
    if ((8 & ~t3) != 0) {
        *G<u32>(r0 + 0x3c) = r2 & 0xfffff9ff;
        t4 = *G<float>(r0 + 0x34);
        t5 = *G<float>(r0 + 0x30);
        r2 = r2 & 0xfffff9ff;
        f1 = t4;
        f0 = t5;
        r1 = r0 + 0x30;
        if (t5 == t4) {
            t6 = *G<float>(r1 + 8);
            f1 = t6;
            if (f0 == t6) {
                *G<u32>(r0 + 0x3c) = r2 | 0x400;
                t7 = *G<u32>(r1);
                if (t7 == 0x3f800000) { *G<u32>(r4 + 0x3c) = ((t7 == 0x3f800000) ? ((r2 | 0x400) | 0x200) : t7); }
                r1 = ((t7 == 0x3f800000) ? ((r2 | 0x400) | 0x200) : t7);
                r2 = r2 | 0x400;
            }
        }
    }
    t8 = (u32)sub_30B7FC(r0);
    t9 = (u32)sub_30B7A0(r4);
    t10 = (u32)sub_30B76C(r4);
    *G<u32>(r4 + 0x3c) = (*G<u32>(r4 + 0x3c) | 0x800) | 1;
    return r5;
}

// 0x413dbc: machine-generated draft
EXTRA_RESULTS(0x413dbc, 2)
GFUNC(0x413dbc, u32, sub_413DBC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{}, f18{}, f19{};
    u32 t11{}, t7{};
    float t1{}, t10{}, t2{}, t3{}, t4{}, t5{}, t6{}, t8{};
    r4 = r1;
    f16 = f0;
    r0 = f2u(f0);
    r1 = f2u(f0) + 0x40800000;
    if (((f2u(f0) + 0x40000000) + 0x800000) != 0) {
        t1 = *G<float>(r2 + 0x34);
        t2 = *G<float>(r2 + 0x30);
        t3 = *G<float>(r2 + 0x38);
        t4 = subf_2684A4(0, 0, 0, 0, t2);
        t5 = subf_2684A4(0, 0, 0, 0, t1);
        t6 = subf_2684A4(0, 0, 0, 0, t3);
        t7 = *G<u32>(r4 + 0x3c);
        if ((8 & ~t7) == 0) { *G<float>(r4 + 0x38) = t6 * f16; }
        if ((8 & ~t7) == 0) { *G<float>(r4 + 0x30) = t4 * f16; }
        if ((8 & ~t7) == 0) { *G<float>(r4 + 0x34) = t5 * f16; }
        f0 = t6 * f16;
        f1 = t4 * f16;
        f19 = t3;
        f18 = t5;
        r0 = r4 + 0x30;
        r1 = 8 & ~t7;
        r2 = t7;
        r3 = 0;
        r14 = 0;
        f2 = t5 * f16;
        f17 = t4;
        if ((8 & ~t7) != 0) {
            t8 = *G<float>(r0);
            *G<float>(r0) = t8 + f1;
            *G<float>(r0 + 4) = *G<float>(r0 + 4) + f2;
            t10 = *G<float>(r0 + 8);
            *G<float>(r0 + 8) = t10 + f0;
            f3 = t8;
            f1 = t10;
            f0 = t10 + f0;
        }
        t11 = *G<u32>(r4 + 0x3c);
        *G<u32>(r4 + 0x3c) = (t11 & 0xfffffff7) | 0x800;
        r0 = (t11 & 0xfffffff7) | 0x800;
    }
    return (xr.r1 = r1, r0);
}

// 0x413e70: machine-generated draft
GFUNC(0x413e70, u32, sub_413E70, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<float>(r2);
    t2 = *G<float>(r2 + 4);
    t3 = *G<float>(r2 + 8);
    t4 = *G<float>(r2 + 0xc);
    t5 = *G<float>(r2 + 0x10);
    t6 = *G<float>(r2 + 0x14);
    t7 = *G<float>(r2 + 0x18);
    t8 = *G<float>(r2 + 0x1c);
    *G<float>(r1 + 8) = t1;
    *G<float>(r1 + 0xc) = t2;
    *G<float>(r1 + 0x10) = t3;
    *G<float>(r1 + 0x14) = t4;
    *G<float>(r1 + 0x18) = t5;
    *G<float>(r1 + 0x1c) = t6;
    *G<float>(r1 + 0x20) = t7;
    *G<float>(r1 + 0x24) = t8;
    t9 = *G<float>(r2 + 0x20);
    t10 = *G<float>(r2 + 0x24);
    t11 = *G<float>(r2 + 0x28);
    t12 = *G<float>(r2 + 0x2c);
    t13 = *G<float>(r2 + 0x30);
    t14 = *G<float>(r2 + 0x34);
    t15 = *G<float>(r2 + 0x38);
    t16 = *G<float>(r2 + 0x3c);
    *G<float>(r1 + 0x28) = t9;
    *G<float>(r1 + 0x2c) = t10;
    *G<float>(r1 + 0x30) = t11;
    *G<float>(r1 + 0x34) = t12;
    *G<float>(r1 + 0x38) = t13;
    *G<float>(r1 + 0x3c) = t14;
    *G<float>(r1 + 0x40) = t15;
    *G<float>(r1 + 0x44) = t16;
    return r1 + 8;
}

// 0x413e90: machine-generated draft
// not decompiled yet: sub_31C880, sub_38A9BC
EXTRA_RESULTS(0x413e90, 2)
GFUNC(0x413e90, u32, sub_413E90, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    float f1{}, f2{}, f3{}, f4{}, f5{}, f6{}, f7{}, f8{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{}, f23{}, f24{};
    u32 t1{}, t2{}, t24{}, t25{}, t3{};
    float t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t20{}, t21{}, t22{}, t26{}, t27{}, t28{}, t29{}, t30{}, t31{}, t32{}, t33{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    u32 fl_413f10a{}, fl_413f10b{};
    const Frame fr(72);   // 72 bytes of locals
    r4 = r1;
    f21 = f0;
    r0 = f2u(f0);
    r1 = f2u(f0) + 0x40800000;
    if (((f2u(f0) + 0x40000000) + 0x800000) == 0) goto L_413fe4;
    t1 = *G<u32>(r2 + 0x3c);
    r1 = r2;
    r0 = 0x40000000 & ~t1;
    r5 = r4 + 0x14;
    r2 = t1;
    if ((0x40000000 & ~t1) == 0) goto L_413ff0;
    t2 = (u32)sub_38A9BC(fr + 0, r1);
    r0 = t2;
    r1 = 0;
    r14 = 0;
L_413ed4:
    t3 = *G<u32>(r4 + 0x3c);
    r1 = t3;
    r0 = 0x10 & ~t3;
    if ((0x10 & ~t3) == 0) goto L_414008;
    t4 = *G<float>(r5);
    t5 = *G<float>(r4 + 0x10);
    t6 = *G<float>(r4);
    t7 = *G<float>(r4 + 4);
    t8 = *G<float>(r4 + 8);
    *G<float>(r5) = t4 + f21;
    f0 = t4 + f21;
    f1 = 0.0f;
    f20 = t5;
    f17 = t6;
    f18 = t7;
    f19 = t8;
    f16 = (((t4 + f21) == 0.0f) ? 0.0f : f16);
    if ((t4 + f21) != 0.0f) {
        f16 = f21 / f0;
    }
    t9 = *G<float>(fr + 0);
    t10 = *G<float>(fr + 4);
    t11 = *G<float>(fr + 8);
    t12 = *G<float>(fr + 0xc);
    t13 = ((((((f17 * t9) + f18 * t10) + f19 * t11) + f20 * t12) < f1) ? -((((f17 * t9) + f18 * t10) + f19 * t11) + f20 * t12) : ((((f17 * t9) + f18 * t10) + f19 * t11) + f20 * t12));
    t14 = ((((((f17 * t9) + f18 * t10) + f19 * t11) + f20 * t12) < f1) ? -1.0f : 1.0f);
    fl_413f10a = f2u(t13);
    fl_413f10b = 0x3f7fff58;
    f0 = (((s32)f2u(t13) > (s32)0x3f7fff58) ? (t14 * f16) : t13);
    r0 = f2u(t13);
    f22 = (((s32)f2u(t13) > (s32)0x3f7fff58) ? (1.0f - f16) : 1.0f);
    f2 = t10;
    f3 = t11;
    f4 = t12;
    f21 = t14;
    r1 = 0x3f7fff58;
    if ((s32)f2u(t13) <= (s32)0x3f7fff58) {
        t15 = subf_30EA54(0, 0, r2, r3, f0, 0.0f, 0, 0, f2, f3);
        t16 = subf_313B44(0, 0, 0, 0, t15);
        t17 = subf_313B44(0, 0, 0, 0, (f22 - f16) * t15);
        t18 = subf_313B44(0, 0, 0, 0, f16 * t15);
        r0 = 0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = (t18 / t16) * f21;
        f1 = t18 / t16;
        f23 = t15;
        f24 = t16;
        f22 = t17 / t16;
    }
    t19 = *G<float>(fr + 0);
    t20 = *G<float>(fr + 4);
    t21 = *G<float>(fr + 8);
    t22 = *G<float>(fr + 0xc);
    f2 = (f17 * f22) + f0 * t19;
    f3 = (f18 * f22) + f0 * t20;
    f1 = (f19 * f22) + f0 * t21;
    f4 = (f20 * f22) + f0 * t22;
    f5 = t19;
    f6 = t20;
    f7 = t21;
    f8 = t22;
L_413fb4:
    *G<float>(r4 + 8) = f1;
    *G<float>(r4 + 0x10) = f4;
    *G<float>(r4) = f2;
    *G<float>(r4 + 4) = f3;
    *G<u32>(r4 + 0x3c) = *G<u32>(r4 + 0x3c) & 0xffffffef;
    t24 = (u32)sub_31C880(r4, r4);
    t25 = *G<u32>(r4 + 0x3c);
    *G<u32>(r4 + 0x3c) = t25 | 0x800;
    r1 = 0;
    r0 = t25 | 0x800;
    r2 = 0;
    r14 = 0;
L_413fe4:
    return (xr.r1 = r1, r0);
L_413ff0:
    t26 = *G<float>(r1);
    t27 = *G<float>(r1 + 4);
    t28 = *G<float>(r1 + 8);
    t29 = *G<float>(r1 + 0x10);
    *G<float>(fr + 0) = t26;
    *G<float>(fr + 4) = t27;
    *G<float>(fr + 8) = t28;
    *G<float>(fr + 0xc) = t29;
    f0 = t26;
    f1 = t27;
    f2 = t28;
    f3 = t29;
    goto L_413ed4;
L_414008:
    *G<float>(r5) = f21;
    t30 = *G<float>(fr + 8);
    t31 = *G<float>(fr + 0xc);
    t32 = *G<float>(fr + 0);
    t33 = *G<float>(fr + 4);
    f1 = t30;
    f4 = t31;
    f2 = t32;
    f3 = t33;
    goto L_413fb4;
}

// 0x41402c: machine-generated draft
GFUNC(0x41402c, u32, sub_41402C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2)) {
    float t2{}, t4{}, t6{};
    t2 = subf_286614(0, 0, 0, 0, *G<float>(r1 + 0x30), 0.0f, 0, 0, f2);
    *G<float>(r1 + 0x30) = t2;
    t4 = subf_286614(0, 0, 0, 0, *G<float>(r1 + 0x34), 0.0f, 0, 0, 0.0f);
    *G<float>(r1 + 0x34) = t4;
    t6 = subf_286614(0, 0, 0, 0, *G<float>(r1 + 0x38), 0.0f, 0, 0, 0.0f);
    *G<float>(r1 + 0x38) = t6;
    *G<u32>(r1 + 0x3c) = *G<u32>(r1 + 0x3c) | 0x800;
    return 1;
}

// 0x414070: machine-generated draft
GFUNC(0x414070, u32, sub_414070, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<float>(r2 + 8);
    t2 = *G<float>(r2 + 0xc);
    t3 = *G<float>(r2 + 0x10);
    t4 = *G<float>(r2 + 0x14);
    t5 = *G<float>(r2 + 0x18);
    t6 = *G<float>(r2 + 0x1c);
    t7 = *G<float>(r2 + 0x20);
    t8 = *G<float>(r2 + 0x24);
    *G<float>(r1) = t1;
    *G<float>(r1 + 4) = t2;
    *G<float>(r1 + 8) = t3;
    *G<float>(r1 + 0xc) = t4;
    *G<float>(r1 + 0x10) = t5;
    *G<float>(r1 + 0x14) = t6;
    *G<float>(r1 + 0x18) = t7;
    *G<float>(r1 + 0x1c) = t8;
    t9 = *G<float>(r2 + 0x28);
    t10 = *G<float>(r2 + 0x2c);
    t11 = *G<float>(r2 + 0x30);
    t12 = *G<float>(r2 + 0x34);
    t13 = *G<float>(r2 + 0x38);
    t14 = *G<float>(r2 + 0x3c);
    t15 = *G<float>(r2 + 0x40);
    t16 = *G<float>(r2 + 0x44);
    *G<float>(r1 + 0x20) = t9;
    *G<float>(r1 + 0x24) = t10;
    *G<float>(r1 + 0x28) = t11;
    *G<float>(r1 + 0x2c) = t12;
    *G<float>(r1 + 0x30) = t13;
    *G<float>(r1 + 0x34) = t14;
    *G<float>(r1 + 0x38) = t15;
    *G<float>(r1 + 0x3c) = t16;
    return r2 + 8;
}

// 0x414090: machine-generated draft
GFUNC(0x414090, u32, sub_414090, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u32>(r0 + 0x1c);
}

// 0x414098: machine-generated draft
GFUNC(0x414098, u32, sub_414098, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 1;
}

// 0x4140a0: machine-generated draft
GFUNC(0x4140a0, u32, sub_4140A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{}, t4{}, t7{};
    t1 = *G<u32>(r0 + 0x54);
    r2 = t1;
    if (t1 == 0) goto L_4140cc;
    t3 = *G<u32>(*G<u32>(r0 + 0x14) + (r1 << 2));
    t4 = *G<u32>(0x4a67d8);
    r0 = t3;
    r2 = t4;
    if (t3 == t4) goto L_4140e8;
L_4140c4:
    return 1;
L_4140cc:
    if ((s32)r1 >= (s32)0) {
        t7 = *G<u32>(*G<u32>(*G<u32>(r0 + 8) + 8) + 0x10);
        r0 = t7;
        if ((s32)t7 > (s32)r1) goto L_4140c4;
    }
L_4140e8:
    return 0;
}

// 0x4140f4: machine-generated draft
GFUNC(0x4140f4, u32, sub_4140F4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0x54d878;
}

// 0x414100: machine-generated draft
// not decompiled yet: sub_143F58
GFUNC(0x414100, u32, sub_414100, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    return sub_143F58(r0, r1, r2, 1, f0, f1);
}

// 0x414108: machine-generated draft
GFUNC(0x414108, u32, sub_414108, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u32>(r0 + 0xc);
}

// 0x414110: machine-generated draft
GFUNC(0x414110, u32, sub_414110, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 1;
}

// 0x414118: machine-generated draft
GFUNC(0x414118, u32, sub_414118, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0x5ab9b8;
}

// 0x414124: machine-generated draft
GFUNC(0x414124, u32, sub_414124, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u32>(r0 + 0x1c);
}

// 0x41412c: machine-generated draft
GFUNC(0x41412c, u32, sub_41412C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 2;
}

// 0x414134: machine-generated draft
// not decompiled yet: sub_26879C, sub_268904, sub_413E90
GFUNC(0x414134, u32, sub_414134, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 t1{}, t3{}, t5{}, t8{};
    const Frame fr(28, 4);   // 24 bytes of locals, 1 stack arguments
    *G<u32>(fr + 24) = a4;
    t1 = *G<u32>(fr + 0x18);
    t3 = (u32)sub_268904(0, r1, r3, 0, *G<float>(t1));
    t5 = (u32)sub_413E90(0, r1, r3, 0, *G<float>(t1 + 4));
    t8 = (u32)sub_26879C(0, r1, r3, 0, *G<float>(t1 + 8));
    return 1;
}

// 0x414184: machine-generated draft
// not decompiled yet: sub_39EFAC
GFUNC(0x414184, u32, sub_414184, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_39EFAC(r1);
    return t1;
}

// 0x414194: machine-generated draft
GFUNC(0x414194, u32, sub_414194, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0x54d890;
}

// 0x4141a0: machine-generated draft
// not decompiled yet: sub_30B76C, sub_30B7A0, sub_31C880, sub_321408, sub_39EE78, sub_39F108

// 0x414e44: machine-generated draft
GFUNC(0x414e44, u32, sub_414E44, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u32>(r0 + 0x1c);
}

// 0x414e4c: machine-generated draft
GFUNC(0x414e4c, u32, sub_414E4C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0;
}

// 0x414e54: machine-generated draft
// not decompiled yet: sub_26879C, sub_268828, sub_413DBC
GFUNC(0x414e54, u32, sub_414E54, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 t1{}, t3{}, t6{}, t8{};
    const Frame fr(28, 4);   // 24 bytes of locals, 1 stack arguments
    *G<u32>(fr + 24) = a4;
    t1 = *G<u32>(fr + 0x18);
    t3 = (u32)sub_413DBC(0, r1, r3, 0, *G<float>(t1));
    t6 = (u32)sub_268828(0, r1, r3, 0, *G<float>(t1 + 4));
    t8 = (u32)sub_26879C(0, r1, r3, 0, *G<float>(t1 + 8));
    return 1;
}

// 0x414ea4: machine-generated draft
// not decompiled yet: sub_268664, sub_41402C
GFUNC(0x414ea4, u32, sub_414EA4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2)) {
    u32 t1{}, t2{};
    t1 = (u32)sub_41402C(0, r1, 0, 0, 0.0f, 0.0f, 0, 0, f2);
    t2 = (u32)sub_268664(r1);
    return t2 & t1;
}

// 0x414ec4: machine-generated draft
// not decompiled yet: sub_26879C, sub_268828, sub_268904
GFUNC(0x414ec4, u32, sub_414EC4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 t1{}, t3{}, t5{}, t7{};
    const Frame fr(28, 4);   // 24 bytes of locals, 1 stack arguments
    *G<u32>(fr + 24) = a4;
    t1 = *G<u32>(fr + 0x18);
    t3 = (u32)sub_268904(0, r1, r3, 0, *G<float>(t1));
    t5 = (u32)sub_268828(0, r1, r3, 0, *G<float>(t1 + 4));
    t7 = (u32)sub_26879C(0, r1, r3, 0, *G<float>(t1 + 8));
    return 1;
}

// 0x414f14: machine-generated draft
// not decompiled yet: sub_268664
GFUNC(0x414f14, u32, sub_414F14, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_268664(r1);
    return t1;
}

// 0x414f24: machine-generated draft
// not decompiled yet: sub_26879C, sub_413DBC, sub_413E90
GFUNC(0x414f24, u32, sub_414F24, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 t1{}, t3{}, t6{}, t9{};
    const Frame fr(28, 4);   // 24 bytes of locals, 1 stack arguments
    *G<u32>(fr + 24) = a4;
    t1 = *G<u32>(fr + 0x18);
    t3 = (u32)sub_413DBC(0, r1, r3, 0, *G<float>(t1));
    t6 = (u32)sub_413E90(0, r1, r3, 0, *G<float>(t1 + 4));
    t9 = (u32)sub_26879C(0, r1, r3, 0, *G<float>(t1 + 8));
    return 1;
}

// 0x414f74: machine-generated draft
// not decompiled yet: sub_39EFAC, sub_41402C
GFUNC(0x414f74, u32, sub_414F74, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2)) {
    u32 t1{}, t2{};
    t1 = (u32)sub_41402C(0, r1, 0, 0, 0.0f, 0.0f, 0, 0, f2);
    t2 = (u32)sub_39EFAC(r1);
    return t2 & t1;
}

// 0x414f94: machine-generated draft
GFUNC(0x414f94, u32, sub_414F94, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0x54d670;
}

// 0x414fa0: machine-generated draft
GFUNC(0x414fa0, u32, sub_414FA0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0x5ab8b0;
}

// 0x414fac: machine-generated draft
GFUNC(0x414fac, u32, sub_414FAC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0x54d750;
}

// 0x414fb8: machine-generated draft
GFUNC(0x414fb8, u32, sub_414FB8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{}, t4{}, t5{};
    t1 = *G<u32>(r0 + 0x258);
    t4 = vcallx(t1, 5, *G<u32>(*G<u32>(t1) + 0x14), r2, r3, f0);
    r0 = t4;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t4 != 0) {
        t5 = *G<u32>(r0);
        r1 = t5;
        r0 = (((t5 & 0x20000000) == 0) ? 0 : r0);
    }
    return r0 + 8;
}

// 0x414fe8: machine-generated draft
GFUNC(0x414fe8, u32, sub_414FE8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t10{}, t2{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(28, 4);   // 24 bytes of locals, 1 stack arguments
    *G<u32>(fr + 24) = a4;
    t1 = *G<u32>(r0 + 0x260);
    t2 = *G<u32>(fr + 0x18);
    t5 = vcallx(t1, 5, *G<u32>(*G<u32>(t1) + 0x14), r2, r3, f0);
    r5 = r1;
    r6 = r2;
    r0 = t5;
    r4 = t2;
    r7 = r3;
    r14 = 0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    if (t5 != 0) {
        t6 = *G<u32>(r0);
        r1 = t6;
        r0 = (((t6 & 0x20000000) == 0) ? 0 : r0);
    }
    if (r5 != 0) { t7 = *G<u32>(r0 + 0x10); }
    if (r5 != 0) { *G<u32>(r5) = ((r5 != 0) ? t7 : r1); }
    if (r6 != 0) { t8 = *G<u32>(r0 + 0xc); }
    if (r6 != 0) { *G<u32>(r6) = ((r6 != 0) ? t8 : ((r5 != 0) ? t7 : r1)); }
    if (r7 != 0) { t9 = *G<u32>(r0 + 4); }
    if (r7 != 0) { *G<u32>(r7) = ((r7 != 0) ? t9 : ((r6 != 0) ? t8 : ((r5 != 0) ? t7 : r1))); }
    if (r4 != 0) { t10 = *G<u32>(r0 + 8); }
    if (r4 != 0) { *G<u32>(r4) = ((r4 != 0) ? t10 : r0); }
    return ((r4 != 0) ? t10 : r0);
}

// 0x415054: machine-generated draft
GFUNC(0x415054, u32, sub_415054, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2)) {
    u32 r14{};
    u32 t1{}, t4{}, t5{};
    t1 = *G<u32>(r0 + 0x258);
    t4 = vcallx(t1, 5, *G<u32>(*G<u32>(t1) + 0x14), r2, r3, f0, f1, 0, 0, f2);
    r0 = t4;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t4 != 0) {
        t5 = *G<u32>(r0);
        r1 = t5;
        r0 = (((t5 & 0x40000000) == 0) ? 0 : r0);
    }
    return r0 + 0x14;
}

// 0x415084: machine-generated draft
GFUNC(0x415084, u32, sub_415084, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t10{}, t4{}, t5{}, t6{}, t9{};
    t1 = *G<u32>(r0 + 0x258);
    t4 = vcallx(t1, 5, *G<u32>(*G<u32>(t1) + 0x14), r2, r3, f0);
    r5 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t4;
    if (t4 != 0) {
        t5 = *G<u32>(r0);
        r1 = t5;
        r4 = (((t5 & 0x80000000) != 0) ? r0 : r4);
        if ((t5 & 0x80000000) != 0) goto L_4150b8;
    }
    r4 = 0;
L_4150b8:
    t6 = *G<u32>(r5 + 0x258);
    t9 = vcall(t6, 5, *G<u32>(*G<u32>(t6) + 0x14), r2, r3);
    r0 = t9;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t9 != 0) {
        t10 = *G<u32>(r0);
        r1 = t10;
        r0 = (((t10 & 0x40000000) == 0) ? 0 : r0);
    }
    r0 = ((r4 != 0) ? (r4 + 8) : r0);
    if (r4 == 0) {
        r0 = ((r0 == 0) ? 8 : ((r0 != 0) ? (r0 + 8) : r0));
    }
    return r0;
}

// 0x4150f8: machine-generated draft
GFUNC(0x4150f8, u32, sub_4150F8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0x54d648;
}

// 0x415104: machine-generated draft
GFUNC(0x415104, float, sub_415104, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t4{};
    t1 = *G<u32>(r0 + 0x260);
    t4 = vcallx(t1, 5, *G<u32>(*G<u32>(t1) + 0x14), r2, r3, f0);
    return *G<float>(t4 + 8);
}

// 0x415120: machine-generated draft
GFUNC(0x415120, float, sub_415120, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t4{};
    t1 = *G<u32>(r0 + 0x260);
    t4 = vcallx(t1, 5, *G<u32>(*G<u32>(t1) + 0x14), r2, r3, f0);
    return *G<float>(t4 + 4);
}

// 0x41513c: machine-generated draft
GFUNC(0x41513c, float, sub_41513C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2)) {
    u32 r14{};
    u32 t1{}, t4{}, t5{};
    t1 = *G<u32>(r0 + 0x258);
    t4 = vcallx(t1, 5, *G<u32>(*G<u32>(t1) + 0x14), r2, r3, f0, f1, 0, 0, f2);
    r0 = t4;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t4 != 0) {
        t5 = *G<u32>(r0);
        r1 = t5;
        r0 = (((t5 & 0x80000000) == 0) ? 0 : r0);
    }
    return *G<float>(r0 + 0x14);
}

// 0x41516c: machine-generated draft
GFUNC(0x41516c, u32, sub_41516C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0x5ab8e0;
}

// 0x415178: machine-generated draft
GFUNC(0x415178, u32, sub_415178, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0x5b1a80;
}

// 0x415184: machine-generated draft
GFUNC(0x415184, u32, sub_415184, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0x54d828;
}

// 0x415190: machine-generated draft
// not decompiled yet: sub_313D0C, sub_31C880, sub_321408

// 0x415220: machine-generated draft
// not decompiled yet: sub_313D0C, sub_31C880, sub_321408
