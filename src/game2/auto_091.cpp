// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x3a54f8: machine-generated draft
GFUNC(0x3a54f8, u32, sub_3A54F8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 0xc) = 0;
    return r0;
}

// 0x3a5504: machine-generated draft
GFUNC(0x3a5504, u32, sub_3A5504, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x3a5508: machine-generated draft
// not decompiled yet: sub_3A5038
GFUNC(0x3a5508, u32, sub_3A5508, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    r4 = 0;
    if (r1 != 0) {
        t1 = *G<u32>(r1);
        r2 = 0x80000001 & ~t1;
        r3 = 0x80000001;
        r1 = (((0x80000001 & ~t1) != 0) ? 0 : r1);
    }
    t2 = *G<u32>(r1 + 0x1c);
    t3 = ((t2 == 0) ? 0 : ((t2 != 0) ? ((r1 + 0x1c) + t2) : (r1 + 0x1c)));
    r2 = t2;
    r1 = t3;
    if (t3 != 0) {
        t4 = *G<u32>(r1);
        r2 = 0x80000002 & ~t4;
        r3 = 0x80000002;
        r1 = (((0x80000002 & ~t4) != 0) ? 0 : r1);
    }
    if (r1 != 0) { t5 = (u32)sub_3A5038(r0, r1, 0, 0, f0, f1); }
    return r4;
}

// 0x3a5560: machine-generated draft
EXTRA_RESULTS(0x3a5560, 2)
GFUNC(0x3a5560, u32, sub_3A5560, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t7{}, t8{};
    if (r0 != 0) {
        t1 = *G<u32>(r0);
        r1 = 0x20000021 & ~t1;
        r2 = 0x20000021;
        r5 = (((0x20000021 & ~t1) == 0) ? r0 : r5);
        if ((0x20000021 & ~t1) == 0) goto L_3a5584;
    }
    r5 = 0;
L_3a5584:
    t2 = *G<u32>(r5 + 0x2c);
    r2 = t2;
    if (t2 != 0) {
        t3 = *G<u32>(r5 + 0x38);
        t4 = *G<u32>(((t3 != 0) ? (t3 + (r5 + 0x38)) : ((t3 == 0) ? 0 : r4)) + 0x1c);
        r1 = t3;
        r0 = t4;
        r6 = 0;
        r4 = ((t3 != 0) ? (t3 + (r5 + 0x38)) : ((t3 == 0) ? 0 : r4));
        if (t4 != 0) {
            t5 = *G<u32>(r4 + 0x18);
            t7 = fcallx(*G<u32>(0x541178), r0, 0x101, r2, t5, f0, f1);
            t8 = xr.r1;
            *G<u32>(r4 + 0x18) = r6;
            r3 = 0;
            r1 = t8;
            r0 = t7;
            r2 = 0;
            r14 = 0;
        }
        *G<u32>(r5 + 0x2c) = r6;
    }
    return (xr.r1 = r1, r0);
}

// 0x3a55e0: machine-generated draft
// not decompiled yet: sub_28647C, sub_3A4E60
GFUNC(0x3a55e0, u32, sub_3A55E0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r12{}, r14{};
    u32 sv_3a561c_r0{}, t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_3a5634{};
    u32 fl_3a55e0a{}, fl_3a55e0b{};
L_3a55e0:
    t1 = *G<u32>(r0 + 0x1c);
    t2 = ((t1 == 0) ? 0 : ((t1 != 0) ? ((r0 + 0x1c) + t1) : (r0 + 0x1c)));
    t3 = *G<u32>(t2);
    fl_3a55e0a = t3;
    fl_3a55e0b = 0x20000009;
    r1 = t1;
    r2 = t3;
    r3 = 0;
    if (t3 == 0x20000009) goto L_3a5728;
    if ((s32)fl_3a55e0a < (s32)fl_3a55e0b) {
        if (r2 == 0x20000002) goto L_3a5714;
        if (r2 != 0x20000004) goto L_3a5714;
        sv_3a561c_r0 = ((r1 != 0) ? (r1 + (r0 + 0x1c)) : r3);
        r3 = ((r1 != 0) ? (r1 + (r0 + 0x1c)) : r3);
        r0 = sv_3a561c_r0;
        goto L_3a55e0;
    }
    cnd_3a5634 = (r2 - 0x10) == 0x20000001;
    r14 = 0x2010000;
    r2 = r2 - 0x20000011;
    if (!(cnd_3a5634)) {
        if (r2 != 0x10) goto L_3a5714;
        t4 = ((r1 == 0) ? r3 : ((r1 != 0) ? ((r0 + 0x1c) + r1) : (r0 + 0x1c)));
        r0 = t4;
        r12 = t4;
        if (t4 != 0) {
            t5 = *G<u32>(r0);
            r1 = 0x20000021 & ~t5;
            r2 = 0x20000021;
            r0 = (((0x20000021 & ~t5) != 0) ? 0 : r0);
        }
        t6 = *G<u32>(r0 + 0x2c);
        r1 = t6;
        if (t6 != 0) goto L_3a5714;
        *G<u32>(r0 + 0x2c) = r12;
        t7 = *G<u32>(r0 + 0x38);
        t8 = ((t7 == 0) ? r3 : ((t7 != 0) ? ((r0 + 0x38) + t7) : (r0 + 0x38)));
        t9 = *G<u32>(r0 + 0x30);
        t10 = *G<u32>(t8 + 0x18);
        r2 = t9;
        r1 = t8;
        r4 = t10;
        r0 = r12;
        if (t10 != 0) goto L_3a5710;
        goto L_3a5740;
    }
    t11 = ((r1 == 0) ? r3 : ((r1 != 0) ? ((r0 + 0x1c) + r1) : (r0 + 0x1c)));
    r0 = t11;
    r12 = t11;
    if (t11 != 0) {
        t12 = *G<u32>(r0);
        r1 = 0x20000011 & ~t12;
        r2 = 0x20000011;
        r0 = (((0x20000011 & ~t12) != 0) ? 0 : r0);
    }
    t13 = *G<u32>(r0 + 0x2c);
    r1 = t13;
    if (t13 != 0) goto L_3a5714;
    *G<u32>(r0 + 0x2c) = r12;
    t14 = *G<u32>(r0 + 0x38);
    t15 = ((t14 == 0) ? r3 : ((t14 != 0) ? ((r0 + 0x38) + t14) : (r0 + 0x38)));
    t16 = *G<u32>(r0 + 0x30);
    t17 = *G<u32>(t15 + 0x18);
    r2 = t16;
    r1 = t15;
    r4 = t17;
    r0 = r12;
    if (t17 == 0) goto L_3a5718;
L_3a5710:
    *G<u32>(r1 + 0x1c) = r3;
L_3a5714:
    return r0;
L_3a5718:
    if (r2 != 0) goto L_3a5748;
L_3a5720:
    r2 = r14;
    goto L_3a5748;
L_3a5728:
    return sub_3A4E60(((r1 != 0) ? (r1 + (r0 + 0x1c)) : r3), 0, 0, 0, f0, f1);
L_3a5740:
    if (r2 == 0) goto L_3a5720;
L_3a5748:
    return sub_28647C(r0, r1, r2, 0, f0, f1);
}

// 0x3a575c: machine-generated draft
// not decompiled yet: sub_31C880
GFUNC(0x3a575c, u32, sub_3A575C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t13{}, t5{}, t6{}, t8{}, t9{};
    *G<u32>(r0) = *G<u32>(r1);
    *G<u32>(r0 + 4) = *G<u32>(r1 + 4);
    *G<u32>(r0 + 8) = *G<u32>(r1 + 8);
    *G<u32>(r0 + 0xc) = *G<u32>(r1 + 0xc);
    t5 = *G<u32>(r1 + 0x10);
    t6 = *G<u32>(r1 + 0x14);
    *G<u32>(r0 + 0x10) = t5;
    *G<u32>(r0 + 0x14) = t6;
    *G<u32>(r0 + 0x18) = *G<u32>(r1 + 0x18);
    t8 = *G<u32>(r1 + 0x1c);
    t9 = *G<u32>(r1 + 0x20);
    *G<u32>(r0 + 0x1c) = t8;
    *G<u32>(r0 + 0x20) = t9;
    *G<u8>(r0 + 0x24) = *G<u8>(r1 + 0x24);
    *G<u8>(r0 + 0x25) = *G<u8>(r1 + 0x25);
    *G<u16>(r0 + 0x26) = *G<u16>(r1 + 0x26);
    t13 = (u32)sub_31C880(r0 + 0x28, r1 + 0x28);
    return r0;
}

// 0x3a57d8: machine-generated draft
GFUNC(0x3a57d8, u32, sub_3A57D8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x3a57dc: machine-generated draft
// not decompiled yet: sub_3A44B8, sub_3A4D44
GFUNC(0x3a57dc, u32, sub_3A57DC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_3a5844{}, cnd_3a5870{}, cnd_3a588c{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u32>(r1 + 0x2c);
    r7 = r1;
    r8 = r0;
    r10 = 0;
    r9 = t1;
    r6 = 0;
    if ((s32)t1 > (s32)0) {
    L_3a57fc:
        t2 = *G<u32>(r7 + 0x30);
        t3 = ((t2 == 0) ? r10 : ((t2 != 0) ? ((r7 + 0x30) + t2) : (r7 + 0x30)));
        t4 = *G<u32>(t3 + (r6 << 2));
        t5 = ((t4 == 0) ? r10 : ((t4 != 0) ? ((t3 + (r6 << 2)) + t4) : (t3 + (r6 << 2))));
        t6 = *G<u32>(t5 + 0x10);
        t7 = *G<u32>(t5 + 0xc);
        t8 = ((t6 == 0) ? r10 : ((t6 != 0) ? (t6 + (t5 + 0x10)) : r4)) + (t7 << 2);
        t9 = ((t6 == 0) ? r10 : ((t6 != 0) ? (t6 + (t5 + 0x10)) : r4)) == t8;
        r1 = t5 + 0x10;
        r0 = t7;
        r2 = t6;
        r4 = ((t6 == 0) ? r10 : ((t6 != 0) ? (t6 + (t5 + 0x10)) : r4));
        r5 = t8;
        if (t9 == 0) {
        L_3a5844:
            t10 = *G<u32>(r4);
            *G<u32>(fr + 0) = ((t10 == 0) ? r10 : ((t10 != 0) ? (t10 + r4) : t10));
            t11 = (u32)sub_3A44B8(fr + 0, r8, 0, 0, f0, f1);
            cnd_3a5844 = (r4 + 4) != r5;
            r0 = t11;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r4 = r4 + 4;
            if (cnd_3a5844) goto L_3a5844;
        }
        cnd_3a5870 = (s32)(r6 + 1) < (s32)r9;
        r6 = r6 + 1;
        if (cnd_3a5870) goto L_3a57fc;
    }
    t12 = *G<u32>(r7 + 0x38);
    r5 = t12;
    r4 = 0;
    if ((s32)t12 > (s32)0) {
    L_3a588c:
        t13 = *G<u32>(r7 + 0x3c);
        t14 = ((t13 == 0) ? r10 : ((t13 != 0) ? ((r7 + 0x3c) + t13) : (r7 + 0x3c)));
        t15 = *G<u32>(t14 + (r4 << 2));
        t16 = ((t15 == 0) ? r10 : ((t15 != 0) ? ((t14 + (r4 << 2)) + t15) : (t14 + (r4 << 2))));
        *G<u32>(fr + 0) = t16;
        t17 = (u32)sub_3A4D44(fr + 0, 0, 0, 0, f0, f1);
        cnd_3a588c = (s32)(r4 + 1) < (s32)r5;
        r1 = 0;
        r0 = t17;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = r4 + 1;
        if (cnd_3a588c) goto L_3a588c;
    }
    return r0;
}

// 0x3a58cc: machine-generated draft
GFUNC(0x3a58cc, u32, sub_3A58CC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 0x1c) = 0;
    return r0;
}

// 0x3a58d8: machine-generated draft
// not decompiled yet: sub_412D60, sub_41360C, sub_4136B8
GFUNC(0x3a58d8, u32, sub_3A58D8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t35{}, t36{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_3a59e0{};
    const Frame fr(48);   // 48 bytes of locals
    if (r1 == 0) { t1 = *G<u32>(((r1 == 0) ? 0x54d30c : r0)); }
    t2 = *G<u32>(r0);
    t3 = *G<u32>(t2 + 0x14);
    r5 = r0;
    r8 = ((r1 == 0) ? t1 : r1);
    r9 = 0;
    r10 = 0;
    r4 = 0;
    r7 = t3;
    r11 = (((s32)t3 > (s32)0) ? 1 : r11);
    r0 = t2;
    if ((s32)t3 > (s32)0) {
    L_3a5910:
        t4 = *G<u32>(r5);
        t5 = *G<u32>(t4 + 0x18);
        t6 = *G<u32>(((t5 == 0) ? r10 : ((t5 != 0) ? (t5 + (t4 + 0x18)) : t5)) + (r4 << 2));
        t7 = ((t5 == 0) ? r10 : ((t5 != 0) ? (t5 + (t4 + 0x18)) : t5)) + (r4 << 2);
        t8 = *G<u32>(((t6 == 0) ? r10 : ((t6 != 0) ? (t6 + t7) : r6)) + 8);
        r1 = t6;
        r0 = t8;
        r6 = ((t6 == 0) ? r10 : ((t6 != 0) ? (t6 + t7) : r6));
        if ((t8 + 1) == 0) {
            t9 = *G<u32>(r6);
            t10 = *G<u32>(r5);
            t11 = *G<u32>(t10 + 0x84);
            t12 = ((t11 == 0) ? r10 : ((t11 != 0) ? ((t10 + 0x84) + t11) : (t10 + 0x84)));
            t13 = *G<u32>(t10 + 0xc);
            t15 = (u32)sub_412D60(fr + 0, *G<u32>(t12 + 0x40), t13, ((t9 == 0) ? 0 : ((t9 != 0) ? (t9 + r6) : r3)));
            t16 = *G<u32>(fr + 0);
            if ((s32)t16 >= (s32)0) { *G<u8>(r6 + 5) = r10; }
            r1 = 0;
            r0 = t16;
            r3 = 0;
            r2 = 0;
            r14 = 0;
            if ((s32)t16 < (s32)0) {
                t17 = *G<u32>(r6);
                t18 = *G<u32>(r5);
                t19 = *G<u32>(t18 + 0x84);
                t20 = ((t19 == 0) ? r10 : ((t19 != 0) ? ((t18 + 0x84) + t19) : (t18 + 0x84)));
                t21 = *G<u32>(t18 + 0x10);
                t23 = (u32)sub_412D60(fr + 0, *G<u32>(t20 + 0x40), t21, ((t17 == 0) ? 0 : ((t17 != 0) ? (t17 + r6) : r3)));
                t24 = *G<u32>(fr + 0);
                if ((s32)t24 >= (s32)0) { *G<u8>(r6 + 5) = r11; }
                if ((s32)t24 >= (s32)0) { *G<u32>(r6 + 8) = t24; }
                r0 = (((s32)t24 < (s32)0) ? 0xffffffff : t23);
                r3 = 0;
                r1 = t24;
                r2 = 0;
                r14 = 0;
                r9 = (((s32)t24 < (s32)0) ? (r9 | 0x10) : r9);
                if ((s32)t24 >= (s32)0) goto L_3a59e0;
            }
            *G<u32>(r6 + 8) = r0;
        }
    L_3a59e0:
        cnd_3a59e0 = (s32)(r4 + 1) < (s32)r7;
        r4 = r4 + 1;
        if (cnd_3a59e0) goto L_3a5910;
    }
    t25 = *G<u32>(r5);
    t26 = *G<u32>(t25 + 0x7c);
    r0 = ((t26 != 0) ? r9 : t25);
    r1 = t26;
    if (t26 == 0) {
        t27 = *G<u32>(r0 + 0x84);
        t28 = *G<u32>(r5);
        t29 = *G<u32>(((t27 != 0) ? (t27 + (r0 + 0x84)) : r10) + 0x40);
        t30 = *G<u32>(t28 + 0xc);
        t31 = *G<u32>(t28 + 0x10);
        t32 = (u32)sub_4136B8(t29, t30, t31);
        t35 = vcall(r8, 2, t32, 4);
        *G<u32>(fr + 0) = t32;
        t36 = (u32)sub_41360C(t29, t30, t31, t35, 0.0f, 0.0f, *G<u32>(fr + 0));
        *G<u32>(*G<u32>(r5) + 0x7c) = t35;
        *G<u32>(*G<u32>(r5) + 0x80) = t36;
        r1 = t36;
        r0 = r9;
        r10 = t31;
        r11 = t29;
        r7 = t30;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r6 = t32;
        r4 = t35;
    }
    return r0;
}

// 0x3a5a88: machine-generated draft
GFUNC(0x3a5a88, u32, sub_3A5A88, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x3a5a8c: machine-generated draft
// not decompiled yet: sub_3A4B7C, sub_3A4DE4
GFUNC(0x3a5a8c, u32, sub_3A5A8C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_3a5aa8{}, cnd_3a5af4{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = *G<u32>(r0 + 0x38);
    r7 = 0;
    r5 = t1;
    r6 = r0;
    r4 = 0;
    if ((s32)t1 > (s32)0) {
    L_3a5aa8:
        t2 = *G<u32>(r6 + 0x3c);
        t3 = ((t2 == 0) ? r7 : ((t2 != 0) ? ((r6 + 0x3c) + t2) : (r6 + 0x3c)));
        t4 = *G<u32>(t3 + (r4 << 2));
        t5 = ((t4 == 0) ? r7 : ((t4 != 0) ? ((t3 + (r4 << 2)) + t4) : (t3 + (r4 << 2))));
        *G<u32>(fr + 0) = t5;
        t6 = (u32)sub_3A4DE4(fr + 0, 0, 0, 0, f0, f1);
        cnd_3a5aa8 = (s32)(r4 + 1) < (s32)r5;
        r1 = 0;
        r0 = t6;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = r4 + 1;
        if (cnd_3a5aa8) goto L_3a5aa8;
    }
    t7 = *G<u32>(r6 + 0x2c);
    r5 = t7;
    r4 = 0;
    if ((s32)t7 > (s32)0) {
    L_3a5af4:
        t8 = *G<u32>(r6 + 0x30);
        t9 = ((t8 == 0) ? r7 : ((t8 != 0) ? ((r6 + 0x30) + t8) : (r6 + 0x30)));
        t10 = *G<u32>(t9 + (r4 << 2));
        t11 = ((t10 == 0) ? r7 : ((t10 != 0) ? ((t9 + (r4 << 2)) + t10) : (t9 + (r4 << 2))));
        *G<u32>(fr + 0) = t11;
        t12 = (u32)sub_3A4B7C(fr + 0, 0, 0, r3, f0, f1);
        cnd_3a5af4 = (s32)(r4 + 1) < (s32)r5;
        r1 = 0;
        r0 = t12;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = r4 + 1;
        if (cnd_3a5af4) goto L_3a5af4;
    }
    return r0;
}

// 0x3a5b34: machine-generated draft
GFUNC(0x3a5b34, u32, sub_3A5B34, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f5{}, f16{};
    u32 t1{}, t10{}, t2{}, t5{}, t8{}, t9{};
    float t11{}, t12{}, t3{}, t4{}, t6{}, t7{};
    bool cnd_3a5bb0{};
    t1 = *G<u32>(r0);
    t2 = *G<u32>(t1);
    r0 = t1;
    r1 = t2;
    if (t2 != 0x80000000) {
        f5 = f3 - f0;
        f16 = f4 - f0;
        f0 = u2f(ftos((f3 - f0)));
        if (r1 == 0x10000000) goto L_3a5c40;
        if (r1 == 0x20000000) goto L_3a5ba4;
        if (r1 != 0x40000000) goto L_3a5cc0;
    } else {
        if (f0 != f4) goto L_3a5cc0;
        goto L_3a5b98;
    }
    f1 = f2 + f4;
    f0 = 0.0f;
    if (!((f2 + f4) >= 0.0f)) goto L_3a5cc0;
L_3a5b98:
    return 1;
L_3a5ba4:
    if (f3 >= f4) goto L_3a5cc0;
    t3 = *G<float>(r0 + 8);
    cnd_3a5bb0 = (s32)f2u(f0) >= (s32)ftos((t3 * f1));
    f2 = t3;
    r1 = f2u(f0);
    r2 = ftos((t3 * f1));
    f0 = u2f(ftos((t3 * f1)));
    if (cnd_3a5bb0) goto L_3a5cc0;
    t4 = *G<float>(r0 + 4);
    t5 = *G<u32>(r0 + 0xc);
    t6 = subf_31BA34(0, 0, 0, 0, (float)(s32)(r1 - ftos((t4 * f1))) / (float)(s32)(((s32)t5 < (s32)1) ? 1 : t5));
    t7 = subf_31BA34(0, 0, 0, 0, (f16 - (float)(s32)ftos((t4 * f1))) / (float)(s32)(((s32)t5 < (s32)1) ? 1 : t5));
    r4 = (((s32)t5 < (s32)1) ? 1 : t5);
    f0 = u2f(ftos(t7));
    r5 = ftos((t4 * f1));
    r0 = ftos(t7);
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f3 = (float)(s32)ftos((t4 * f1));
    r6 = ftos(t6);
    if ((((s32)ftos(t7) >= (s32)0) ? ((s32)ftos(t7) <= (s32)ftos(t6)) : ((s32)ftos(t7) <= (s32)0))) goto L_3a5cc0;
    goto L_3a5b98;
L_3a5c40:
    if (!(f3 >= f4)) {
        t8 = *G<u32>(r0 + 8);
        r2 = t8;
        r1 = f2u(f0);
        if ((s32)f2u(f0) < (s32)t8) {
            t9 = *G<u32>(r0 + 0xc);
            t10 = *G<u32>(r0 + 4);
            t11 = subf_31BA34(0, 0, 0, 0, (float)(s32)(r1 - t10) / (float)(s32)(((s32)t9 < (s32)1) ? 1 : t9));
            t12 = subf_31BA34(0, 0, 0, 0, (f16 - (float)(s32)t10) / (float)(s32)(((s32)t9 < (s32)1) ? 1 : t9));
            r4 = (((s32)t9 < (s32)1) ? 1 : t9);
            r6 = t10;
            f0 = u2f(ftos(t12));
            r0 = ftos(t12);
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f3 = (float)(s32)t10;
            r5 = ftos(t11);
            if ((((s32)ftos(t12) >= (s32)0) ? ((s32)ftos(t12) > (s32)ftos(t11)) : ((s32)ftos(t12) > (s32)0))) goto L_3a5b98;
        }
    }
L_3a5cc0:
    return 0;
}

// 0x3a5cd0: machine-generated draft
// not decompiled yet: sub_147644, sub_147828, sub_147984, sub_3A46C4
GFUNC(0x3a5cd0, u32, sub_3A5CD0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    bool cnd_3a5d24{};
    t1 = *G<u32>(r0 + 8);
    t2 = (u32)sub_3A46C4(r1, ((t1 == 0) ? 0 : ((t1 != 0) ? (t1 + (r0 + 8)) : t1)), r2, 0, f0, f1, 0, 0, f2, f3);
    r3 = 0;
    r5 = r0;
    r1 = 0;
    r7 = 0;
    r4 = ((t1 == 0) ? 0 : ((t1 != 0) ? (t1 + (r0 + 8)) : t1));
    r2 = 0;
    r14 = 0;
    r6 = t2;
    r0 = t2 & 0x80000000;
    if (!((s32)(t2 & 0x80000000) < 0)) {
        t3 = *G<u32>(r4);
        r0 = t3;
        r1 = ((t3 != 0x20000004) ? r4 : r1);
        if (t3 == 0x20000004) goto L_3a5d48;
    L_3a5d18:
        t4 = *G<u32>(r1);
        r0 = t4;
        if (t4 == 0x20000009) goto L_3a5d70;
        cnd_3a5d24 = (r0 - 0x10) == 0x20000001;
        r0 = r0 - 0x20000011;
        if (cnd_3a5d24) goto L_3a5d5c;
        if (r0 == 0x10) { t5 = (u32)sub_147984(((r0 == 0x10) ? r5 : r0), r1); }
        r0 = ((r0 == 0x10) ? t5 : ((r0 == 0x10) ? r5 : r0));
        goto L_3a5d78;
    L_3a5d48:
        t6 = *G<u32>(r4 + 0x1c);
        r0 = t6;
        r1 = ((t6 != 0) ? (t6 + (r4 + 0x1c)) : r7);
        r7 = ((t6 != 0) ? (t6 + (r4 + 0x1c)) : r7);
        r4 = r4 + 0x1c;
        goto L_3a5d18;
    L_3a5d5c:
        t7 = (u32)sub_147828(r5, r1);
        r0 = t7;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_3a5d78;
    L_3a5d70:
        t8 = (u32)sub_147644(r5, r1);
        r0 = t8;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_3a5d78:
    return r6;
}

// 0x3a5d80: machine-generated draft
// not decompiled yet: sub_319EDC
GFUNC(0x3a5d80, u32, sub_3A5D80, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{}, t3{};
    const Frame fr(8);   // 8 bytes of locals
    *G<u32>(r0 + 0x2c) = 0;
    t1 = *G<u32>(r0 + 8);
    t2 = ((((t1 != 0) ? (t1 + (r0 + 8)) : 0) != 0) ? (fr + 0) : (r0 + 8));
    *G<u32>(fr + 0) = ((t1 != 0) ? (t1 + (r0 + 8)) : 0);
    if (((t1 != 0) ? (t1 + (r0 + 8)) : 0) != 0) { t3 = (u32)sub_319EDC(t2, 0, 0, r3, f0, f1, 0, 0, f2, f3); }
    return ((((t1 != 0) ? (t1 + (r0 + 8)) : 0) != 0) ? t3 : t2);
}

// 0x3a5dac: machine-generated draft
// not decompiled yet: sub_319EDC
GFUNC(0x3a5dac, u32, sub_3A5DAC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{}, t3{};
    const Frame fr(8);   // 8 bytes of locals
    t1 = *G<u32>(r0 + 8);
    t2 = ((t1 == 0) ? 0 : ((t1 != 0) ? ((r0 + 8) + t1) : (r0 + 8)));
    *G<u32>(fr + 0) = t2;
    if (t2 != 0) { t3 = (u32)sub_319EDC(((t2 != 0) ? (fr + 0) : t2), 0, 0, r3, f0, f1, 0, 0, f2, f3); }
    return ((t2 != 0) ? t3 : ((t2 != 0) ? (fr + 0) : t2));
}

// 0x3a5dd4: machine-generated draft
// not decompiled yet: sub_31C1A4, sub_3A4794, sub_3A5FB4
GFUNC(0x3a5dd4, u32, sub_3A5DD4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f2{}, f3{}, f4{}, f5{}, f6{}, f7{};
    u32 t10{}, t13{}, t22{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t20{}, t21{}, t23{}, t24{}, t25{}, t26{}, t27{};
    bool cnd_3a5e4c{};
    t3 = vcallx(r1, 2, 0x4c, 4, *G<u32>(*G<u32>(r1) + 8), f0, f1);
    t23 = xr.s0;
    r5 = r0;
    r6 = r1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t23;
    r4 = ((t3 != 0) ? t3 : r4);
    r0 = t3;
    r1 = 0;
    if (t3 != 0) {
        t4 = (u32)sub_31C1A4(r0, r5, 0x4c, r3);
        t5 = *G<u32>(r5 + 8);
        t6 = ((t5 == 0) ? 0 : ((t5 != 0) ? (t5 + (r5 + 8)) : t5)) == 0;
        r2 = 0;
        r1 = ((t5 == 0) ? 0 : ((t5 != 0) ? (t5 + (r5 + 8)) : t5));
        r0 = r5 + 8;
        r3 = 0;
        r14 = 0;
        r7 = 0;
        if (t6 == 0) {
            t7 = (u32)sub_3A4794(r6, r1, 0, 0, f0);
            t8 = xr.r1;
            r0 = t7;
            r1 = t8;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t7 == 0) goto L_3a5ebc;
            *G<u32>(r4 + 8) = r0 - (r4 + 8);
            r1 = r4 + 8;
            r0 = r0 - (r4 + 8);
        }
        t9 = *G<u32>(r5 + 0xc);
        cnd_3a5e4c = ((t9 != 0) ? (t9 + (r5 + 0xc)) : r7) == 0;
        r0 = t9;
        r7 = ((t9 != 0) ? (t9 + (r5 + 0xc)) : r7);
        r5 = r5 + 0xc;
        if (!(cnd_3a5e4c)) {
            t10 = *G<u32>(r7);
            r0 = t10;
            r7 = (((t10 & 0x80000000) == 0) ? 0 : r7);
        }
        if (r7 != 0) {
            t13 = vcall(r6, 2, 0x20, 4);
            t27 = xr.s3;
            t26 = xr.s2;
            t25 = xr.s1;
            t24 = xr.s0;
            r0 = t13;
            r2 = 0;
            r1 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t24;
            f1 = t25;
            f2 = t26;
            f3 = t27;
            if (t13 == 0) goto L_3a5ebc;
            t14 = *G<float>(r7);
            t15 = *G<float>(r7 + 4);
            t16 = *G<float>(r7 + 8);
            t17 = *G<float>(r7 + 0xc);
            t18 = *G<float>(r7 + 0x10);
            t19 = *G<float>(r7 + 0x14);
            t20 = *G<float>(r7 + 0x18);
            t21 = *G<float>(r7 + 0x1c);
            *G<float>(r0) = t14;
            *G<float>(r0 + 4) = t15;
            *G<float>(r0 + 8) = t16;
            *G<float>(r0 + 0xc) = t17;
            *G<float>(r0 + 0x10) = t18;
            *G<float>(r0 + 0x14) = t19;
            *G<float>(r0 + 0x18) = t20;
            *G<float>(r0 + 0x1c) = t21;
            *G<u32>(r4 + 0xc) = r0 - (r4 + 0xc);
            *G<u32>(r0 + 4) = r4 - (r0 + 4);
            f0 = t14;
            f1 = t15;
            f2 = t16;
            f3 = t17;
            f4 = t18;
            f5 = t19;
            f6 = t20;
            f7 = t21;
            r1 = r4 - (r0 + 4);
            r2 = r0 - (r4 + 0xc);
            r0 = r0 + 4;
        }
        r0 = r4;
    }
    return r0;
L_3a5ebc:
    t22 = (u32)sub_3A5FB4(r4, r6, 0, r3, f0, f1, 0, 0, f2, f3);
    return 0;
}

// 0x3a5ed0: machine-generated draft
// not decompiled yet: sub_3A4794
GFUNC(0x3a5ed0, u32, sub_3A5ED0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t10{}, t11{}, t12{}, t15{}, t18{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t19{};
    t3 = vcallx(r1, 2, 0xc, 4, *G<u32>(*G<u32>(r1) + 8), f0, f1);
    t19 = xr.s0;
    r5 = r0;
    r6 = r1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t19;
    r0 = t3;
    r1 = 0;
    if (t3 != 0) {
        t4 = *G<u32>(r5);
        t5 = *G<u32>(r5 + 4);
        t6 = *G<u32>(r5 + 8);
        *G<u32>(r0) = t4;
        *G<u32>(r0 + 4) = t5;
        *G<u32>(r0 + 8) = t6;
        t7 = *G<u32>(r5 + 8);
        t8 = ((t7 != 0) ? (t7 + (r5 + 8)) : ((t7 == 0) ? 0 : t5)) == 0;
        r4 = r0;
        r1 = ((t7 != 0) ? (t7 + (r5 + 8)) : ((t7 == 0) ? 0 : t5));
        r2 = t6;
        r7 = 0;
        r0 = t7;
        r5 = r5 + 8;
        if (t8 == 0) {
            t9 = (u32)sub_3A4794(r6, r1, 0, 0, f0);
            t10 = xr.r1;
            r0 = t9;
            r1 = t10;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t9 == 0) goto L_3a5f48;
            *G<u32>(r4 + 8) = r0 - (r4 + 8);
            r1 = r4 + 8;
            r0 = r0 - (r4 + 8);
        }
        r0 = r4;
    }
    return r0;
L_3a5f48:
    t11 = *G<u32>(r4 + 8);
    t12 = ((t11 == 0) ? r7 : ((t11 != 0) ? ((r4 + 8) + t11) : (r4 + 8)));
    r1 = t11;
    r0 = t12;
    r5 = r6;
    if (t12 != 0) {
        t15 = vcall(r6, 3, ((r1 != 0) ? (r1 + (r4 + 8)) : r7), *G<u32>(*G<u32>(r6) + 0xc), r3);
        r0 = t15;
        r2 = 0;
        r7 = ((r1 != 0) ? (r1 + (r4 + 8)) : r7);
        r3 = 0;
        r14 = 0;
        r1 = 0;
    }
    t18 = vcall(r5, 3, r4, *G<u32>(*G<u32>(r5) + 0xc), r3);
    return 0;
}

// 0x3a5fa4: machine-generated draft
GFUNC(0x3a5fa4, u32, sub_3A5FA4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t12{}, t2{}, t3{}, t4{}, t7{}, t8{}, t9{};
    t1 = *G<u32>(r0);
    t2 = *G<u32>(t1 + 4);
    t3 = *G<u32>(t1 + 0xc);
    t4 = ((t3 == 0) ? 0 : ((t3 != 0) ? ((t1 + 0xc) + t3) : (t1 + 0xc)));
    r2 = t1;
    r0 = t4;
    r1 = t3;
    r5 = t2;
    r4 = t1;
    r6 = 0;
    if (t4 != 0) {
        t7 = vcallx(r5, 3, ((r1 == 0) ? r6 : ((r1 != 0) ? (r1 + (r4 + 0xc)) : r1)), *G<u32>(*G<u32>(r5) + 0xc), r3, f0, f1, 0, 0, f2, f3);
        r0 = t7;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    t8 = *G<u32>(r4 + 8);
    t9 = ((t8 == 0) ? r6 : ((t8 != 0) ? ((r4 + 8) + t8) : (r4 + 8)));
    r1 = t8;
    r0 = t9;
    if (t9 != 0) {
        t12 = vcall(r5, 3, ((r1 != 0) ? (r1 + (r4 + 8)) : r6), *G<u32>(*G<u32>(r5) + 0xc), r3);
        r0 = t12;
        r2 = 0;
        r6 = ((r1 != 0) ? (r1 + (r4 + 8)) : r6);
        r3 = 0;
        r14 = 0;
        r1 = 0;
    }
    return vcall(r5, 3, r4, 0, r3);
}

// 0x3a5fb4: machine-generated draft
GFUNC(0x3a5fb4, u32, sub_3A5FB4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t2{}, t5{}, t6{}, t7{};
    t1 = *G<u32>(r0 + 0xc);
    t2 = ((t1 == 0) ? 0 : ((t1 != 0) ? ((r0 + 0xc) + t1) : (r0 + 0xc)));
    r5 = r1;
    r4 = r0;
    r6 = 0;
    r1 = t1;
    r0 = t2;
    if (t2 != 0) {
        t5 = vcallx(r5, 3, ((r1 == 0) ? r6 : ((r1 != 0) ? (r1 + (r4 + 0xc)) : r1)), *G<u32>(*G<u32>(r5) + 0xc), r3, f0, f1, 0, 0, f2, f3);
        r0 = t5;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    t6 = *G<u32>(r4 + 8);
    t7 = ((t6 == 0) ? r6 : ((t6 != 0) ? ((r4 + 8) + t6) : (r4 + 8)));
    r1 = t6;
    r0 = t7;
    if (t7 != 0) {
        t10 = vcall(r5, 3, ((r1 != 0) ? (r1 + (r4 + 8)) : r6), *G<u32>(*G<u32>(r5) + 0xc), r3);
        r0 = t10;
        r2 = 0;
        r6 = ((r1 != 0) ? (r1 + (r4 + 8)) : r6);
        r3 = 0;
        r14 = 0;
        r1 = 0;
    }
    return vcall(r5, 3, r4, 0, r3);
}

// 0x3a6050: machine-generated draft
GFUNC(0x3a6050, u32, sub_3A6050, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t5{};
    t1 = *G<u32>(r0 + 8);
    t2 = ((t1 == 0) ? 0 : ((t1 != 0) ? ((r0 + 8) + t1) : (r0 + 8)));
    r4 = r1;
    r5 = r0;
    r2 = 0;
    r1 = t1;
    r0 = t2;
    if (t2 != 0) {
        t3 = *G<u32>(r4);
        t5 = vcallx(r4, 3, ((r1 != 0) ? (r1 + (r5 + 8)) : r2), t3, *G<u32>(t3 + 0xc), f0, f1, 0, 0, f2, f3);
        r3 = 0;
        r0 = t5;
        r2 = 0;
        r1 = 0;
        r14 = 0;
    }
    return vcall(r4, 3, r5, 0, r3);
}

// 0x3a60b0: machine-generated draft
GFUNC(0x3a60b0, u32, sub_3A60B0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t3{}, t4{}, t8{}, t9{};
    t3 = vcallx(r1, 10, r0, *G<u32>(*G<u32>(r1) + 0x28), r3, f0, f1);
    t4 = *G<u32>(r0 + 0x18);
    r5 = *G<u32>(r0 + 0x1c);
    r0 = r0 + 0x10;
    r4 = t4;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = r1;
    r1 = 0;
    goto L_3a60f4;
L_3a60e0:
    t8 = vcall(r0, 4, r6, *G<u32>(*G<u32>(r0) + 0x10), r3);
    r1 = 0;
    r2 = 0;
    r0 = t8;
    r3 = 0;
    r14 = 0;
    r4 = r4 + 4;
L_3a60f4:
    if (r4 != r5) { t9 = *G<u32>(r4); }
    r0 = ((r4 != r5) ? t9 : r0);
    if (r4 != r5) goto L_3a60e0;
    return r0;
}

// 0x3a6104: machine-generated draft
GFUNC(0x3a6104, u32, sub_3A6104, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t16{}, t19{}, t20{}, t21{}, t24{}, t25{}, t28{}, t29{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t46{}, t49{}, t50{}, t51{}, t54{}, t55{}, t58{}, t59{}, t60{}, t63{}, t67{}, t68{}, t69{}, t70{}, t71{}, t73{}, t74{}, t77{}, t8{}, t9{};
    bool cnd_3a61a4{}, cnd_3a6208{}, cnd_3a6228{}, cnd_3a6254{}, cnd_3a625c{}, cnd_3a62ec{}, cnd_3a6334{}, cnd_3a6394{}, cnd_3a63b0{};
    *G<u32>(r0) = 0x4d0624;
    t1 = *G<u32>(r0 + 0x170);
    r8 = r0;
    r10 = 0;
    r4 = t1;
    r0 = 0x4d0624;
    if (t1 != 0) {
        t4 = vcallx(r4, 0, *G<u32>(*G<u32>(r4)), r2, r3, f0, f1);
        t8 = vcall(*G<u32>(r4 + 4), 3, r4);
        *G<u32>(r8 + 0x170) = r10;
        r0 = t8;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r8) = 0x4d00ec;
    t9 = *G<u32>(r8 + 0x130);
    r0 = 0x4d00ec;
    r9 = t9;
    if (t9 != 0) {
        t10 = *G<u32>(r9 + 8);
        t11 = *G<u32>(r9 + 0xc);
        r4 = t10;
        r7 = t11;
        if (t10 != t11) {
        L_3a6170:
            t12 = *G<u32>(r4);
            t13 = *G<u32>(t12 + 4);
            r5 = t12;
            r6 = t13;
            if (t13 != 0) {
                t16 = vcall(r5, 1, *G<u32>(*G<u32>(r5) + 4), r2, r3);
                t19 = vcall(r6, 3, r5);
                r0 = t19;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            cnd_3a61a4 = (r4 + 4) != r7;
            r4 = r4 + 4;
            if (cnd_3a61a4) goto L_3a6170;
        }
        t20 = *G<u32>(r9 + 8);
        *G<u32>(r9 + 0xc) = t20;
        t21 = *G<u32>(r9 + 4);
        r1 = t20;
        r0 = t21;
        if (!((t21 == 0) || (t20 == 0))) {
            t24 = vcall(r0, 3, r1, *G<u32>(*G<u32>(r0) + 0xc), r3);
            r2 = 0;
            r0 = t24;
            r1 = 0;
            r3 = 0;
            r14 = 0;
        }
        t25 = *G<u32>(r9);
        t28 = vcall(t25, 3, r9, *G<u32>(*G<u32>(t25) + 0xc), r3);
        *G<u32>(r8 + 0x130) = r10;
        r0 = t28;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t29 = *G<u32>(r8 + 0xc);
    *G<u32>(r8) = 0x4d073c;
    if (t29 != 0) { t30 = *G<u32>(((t29 != 0) ? (t29 + 0x18) : r1)); }
    if (t29 != 0) { t31 = *G<u32>(((t29 != 0) ? (t29 + 0x18) : r1) + 4); }
    r3 = t29;
    r0 = 0x4d073c;
    r1 = ((t29 != 0) ? t30 : ((t29 != 0) ? (t29 + 0x18) : r1));
    r2 = ((t29 != 0) ? t31 : r2);
    if (t29 != 0) {
    L_3a6208:
        if (r1 != r2) { t32 = *G<u32>(r1); }
        t33 = (((r1 != r2) && (((r1 != r2) ? t32 : r12) != r8)) ? (r1 + 4) : r1);
        cnd_3a6208 = (r1 != r2) && (((r1 != r2) ? t32 : r12) != r8);
        r12 = ((r1 != r2) ? t32 : r12);
        r1 = t33;
        if (cnd_3a6208) goto L_3a6208;
        r0 = r1;
        if (r1 != r2) {
            cnd_3a6228 = (s32)(u32)((s32)(r2 - (r0 + 4)) >> 2) <= (s32)0;
            r1 = r0 + 4;
            r12 = (u32)((s32)(r2 - (r0 + 4)) >> 2);
            r2 = r2 - (r0 + 4);
            if (!(cnd_3a6228)) {
                r12 = r2 << 0x1d;
                if (((s32)(r2 << 0x1d) < 0)) {
                    t34 = *G<u32>(r1);
                    if (t34 != r8) { *G<u32>(r0) = t34; }
                    r12 = t34;
                    r1 = r1 + 4;
                    r0 = ((t34 != r8) ? (r0 + 4) : r0);
                }
                cnd_3a6254 = (u32)((s32)r2 >> 3) == 0;
                r2 = (u32)((s32)r2 >> 3);
                if (!(cnd_3a6254)) {
                L_3a625c:
                    t35 = *G<u32>(r1);
                    if (t35 != r8) { *G<u32>(r0) = t35; }
                    t36 = *G<u32>(r1 + 4);
                    if (t36 != r8) { *G<u32>(((t35 != r8) ? (r0 + 4) : r0)) = t36; }
                    t37 = ((t36 != r8) ? (((t35 != r8) ? (r0 + 4) : r0) + 4) : ((t35 != r8) ? (r0 + 4) : r0));
                    cnd_3a625c = r2 != 1;
                    r12 = t36;
                    r0 = t37;
                    r1 = r1 + 8;
                    r2 = r2 - 1;
                    if (cnd_3a625c) goto L_3a625c;
                }
            }
        }
        t38 = *G<u32>(r3 + 0x1c);
        *G<u32>(r3 + 0x1c) = r0;
        if (((t38 == r0) ? 0 : ((t38 != r0) ? 1 : t38)) != 0) { *G<u32>(r8 + 0xc) = r10; }
        r1 = ((t38 == r0) ? 0 : ((t38 != r0) ? 1 : t38));
    }
    t39 = *G<u32>(r8 + 0x34);
    r9 = t39;
    if (t39 != 0) {
        t40 = *G<u32>(r9 + 8);
        t41 = *G<u32>(r9 + 0xc);
        r4 = t40;
        r7 = t41;
        if (t40 != t41) {
        L_3a62b8:
            t42 = *G<u32>(r4);
            t43 = *G<u32>(t42 + 4);
            r5 = t42;
            r6 = t43;
            if (t43 != 0) {
                t46 = vcall(r5, 1, *G<u32>(*G<u32>(r5) + 4), r2, r3);
                t49 = vcall(r6, 3, r5);
                r0 = t49;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            cnd_3a62ec = (r4 + 4) != r7;
            r4 = r4 + 4;
            if (cnd_3a62ec) goto L_3a62b8;
        }
        t50 = *G<u32>(r9 + 8);
        *G<u32>(r9 + 0xc) = t50;
        t51 = *G<u32>(r9 + 4);
        r1 = t50;
        r0 = t51;
        if (!((t51 == 0) || (t50 == 0))) {
            t54 = vcall(r0, 3, r1, *G<u32>(*G<u32>(r0) + 0xc), r3);
            r2 = 0;
            r0 = t54;
            r1 = 0;
            r3 = 0;
            r14 = 0;
        }
        t55 = *G<u32>(r9);
        t58 = vcall(t55, 3, r9, *G<u32>(*G<u32>(t55) + 0xc), r3);
        *G<u32>(r8 + 0x34) = r10;
        r0 = t58;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t59 = *G<u32>(r8 + 0x28);
    if (t59 != 0) { t60 = *G<u8>(r8 + 0x2c); }
    cnd_3a6334 = (t59 == 0) || (((t59 != 0) ? t60 : r0) == 0);
    r4 = t59;
    r8 = r8 + 0x28;
    r0 = ((t59 != 0) ? t60 : r0);
    if (!(cnd_3a6334)) {
        t63 = vcall(r4, 0, *G<u32>(*G<u32>(r4)), r2, r3);
        t67 = vcall(*G<u32>(r4 + 4), 3, r4);
        r0 = t67;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t68 = *G<u32>(r8 - 0x10);
    t69 = *G<u32>(r8 - 0xc);
    t70 = (((s32)(1 + (u32)((s32)(t69 - t68) >> 2)) > (s32)1) ? (1 + (u32)((s32)(t69 - t68) >> 2)) : (t69 - t68));
    r0 = t68;
    r3 = 1;
    r12 = t70;
    r2 = r8 - 0x18;
    r1 = 1;
    r4 = 1 + (u32)((s32)(t69 - t68) >> 2);
    if ((s32)(1 + (u32)((s32)(t69 - t68) >> 2)) > (s32)1) {
    L_3a6394:
        t71 = *G<u32>(r0);
        if (t71 != 0) { *G<u32>(t71 + 0xc) = r10; }
        cnd_3a6394 = (s32)r12 > (s32)(r1 + 1);
        r3 = t71;
        r1 = r1 + 1;
        r0 = r0 + 4;
        if (cnd_3a6394) goto L_3a6394;
    }
    *G<u32>(r2 + 0xc) = *G<u32>(r2 + 8);
    t73 = *G<u32>(r2 + 4);
    if (t73 != 0) { t74 = *G<u32>(r2 + 8); }
    cnd_3a63b0 = (t73 == 0) || (((t73 != 0) ? t74 : r1) == 0);
    r0 = t73;
    r4 = r2 + 4;
    r1 = ((t73 != 0) ? t74 : r1);
    if (!(cnd_3a63b0)) {
        t77 = vcall(r0, 3, r1, *G<u32>(*G<u32>(r0) + 0xc), r3);
        r2 = 0;
        r0 = t77;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r4 - 0x14;
}

// 0x3a63f0: machine-generated draft
// not decompiled yet: sub_288CE4, sub_39E00C, sub_3A0578, sub_3A6578, sub_3A6804, sub_3A6A14, sub_3A6F9C, sub_3A7510
EXTRA_RESULTS(0x3a63f0, 2)
GFUNC(0x3a63f0, u32, sub_3A63F0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t20{}, t23{}, t24{}, t27{}, t28{}, t29{}, t3{}, t5{}, t7{}, t9{};
    bool cnd_3a6418{}, cnd_3a6434{}, cnd_3a6450{}, cnd_3a646c{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = (u32)sub_288CE4(r0, r1, 0, r3, f0, f1);
    r5 = r0;
    r7 = r1;
    r4 = t1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    r1 = t1 & 0x80000000;
    if (((s32)(t1 & 0x80000000) < 0)) goto L_3a655c;
    t3 = (u32)sub_3A6A14(r5, r7, 0, 0, f0);
    cnd_3a6418 = ((s32)((t3 | r4) & 0x80000000) < 0);
    r1 = (t3 | r4) & 0x80000000;
    r0 = t3 | r4;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t3 | r4;
    if (cnd_3a6418) goto L_3a655c;
    t5 = (u32)sub_3A7510(r5, r7, r2, r3, f0);
    cnd_3a6434 = ((s32)((t5 | r4) & 0x80000000) < 0);
    r1 = (t5 | r4) & 0x80000000;
    r0 = t5 | r4;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t5 | r4;
    if (cnd_3a6434) goto L_3a655c;
    t7 = (u32)sub_3A6804(r5, r7, 0, 0, f0);
    cnd_3a6450 = ((s32)((t7 | r4) & 0x80000000) < 0);
    r1 = (t7 | r4) & 0x80000000;
    r0 = t7 | r4;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t7 | r4;
    if (cnd_3a6450) goto L_3a655c;
    t9 = (u32)sub_3A6578(r5, r7, 0, 0, f0);
    cnd_3a646c = ((s32)((t9 | r4) & 0x80000000) < 0);
    r1 = (t9 | r4) & 0x80000000;
    r0 = t9 | r4;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t9 | r4;
    if (cnd_3a646c) goto L_3a655c;
    t10 = (u32)sub_3A6F9C(r5, r7, 0, 0, f0);
    r1 = (t10 | r4) & 0x80000000;
    r0 = t10 | r4;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = t10 | r4;
    if (((s32)((t10 | r4) & 0x80000000) < 0)) goto L_3a655c;
    t11 = *G<u8>(r5 + 0x1f7);
    r1 = 1 & ~t11;
    r8 = 1;
    r0 = r7;
    r4 = 0;
    if ((1 & ~t11) == 0) goto L_3a6558;
    t13 = *G<u32>(*G<u32>(r5 + 0x218) + 0x10);
    r1 = t13;
    if ((t13 == 0) || (t13 == 0x1000)) goto L_3a6564;
    t14 = (u32)sub_39E00C(r0, 0, 0, 0, f0);
    r0 = t14;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_3a64d4:
    r4 = ((r0 == 0) ? (r4 | 0x80000000) : r4);
    if (r0 != 0) {
        *G<u32>(fr + 0) = r0;
        *G<u8>(fr + 4) = r8;
        r1 = r5 + 0x1ec;
        r2 = fr + 0;
        if ((r5 + 0x1ec) != (fr + 0)) {
            t15 = *G<u32>(r1);
            t16 = *G<u32>(fr + 4);
            *G<u32>(fr + 0) = t15;
            t17 = *G<u8>(r1 + 4);
            *G<u8>(fr + 4) = t17;
            *G<u8>(r1 + 4) = t16;
            *G<u32>(r1) = r0;
            r3 = t17;
            r2 = r0;
            r0 = t16;
        }
        t18 = *G<u32>(fr + 0);
        r0 = t18;
        if (t18 != 0) {
            t19 = *G<u8>(fr + 4);
            t20 = *G<u32>(fr + 0);
            r0 = t19;
            r5 = t20;
            if (t19 != 0) {
                t23 = vcallx(r5, 0, *G<u32>(*G<u32>(r5)), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
                t24 = *G<u32>(r5 + 4);
                t27 = vcallx(t24, 3, r5, *G<u32>(*G<u32>(t24) + 0xc), 0, 0.0f, 0.0f, *G<u32>(fr + 0));
                t29 = xr.r1;
                r0 = t27;
                r1 = t29;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
        }
    }
L_3a6558:
    r0 = r4 | r6;
L_3a655c:
    return (xr.r1 = r1, r0);
L_3a6564:
    t28 = (u32)sub_3A0578(r0, 0, 0, 0, f0);
    r0 = t28;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_3a64d4;
}

// 0x3a6578: machine-generated draft
GFUNC(0x3a6578, u32, sub_3A6578, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t15{}, t16{}, t2{}, t20{}, t22{}, t25{}, t28{}, t29{}, t3{}, t32{}, t35{}, t36{}, t39{}, t40{}, t5{}, t6{}, t9{};
    t1 = *G<u32>(r0 + 0x218);
    t2 = *G<u8>(t1);
    r4 = r0;
    r5 = r1;
    r8 = 0;
    r7 = 0;
    r0 = t1;
    r1 = t2;
    if (t2 == 0) goto L_3a6764;
    t3 = *G<u32>(r0 + 4);
    t5 = *G<u32>(*G<u32>(r5) + 8);
    r6 = t3;
    r0 = r5;
    r2 = 4;
    r1 = 0x14;
    r3 = t5;
    if (t3 != 0) {
        t6 = fcallx(r3, r0, r1, r2, r3, f0);
        r0 = t6;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r9 = ((t6 == 0) ? r7 : t6);
        if (t6 == 0) goto L_3a66d4;
        t9 = vcall(r5, 2, r6 << 2, 4);
        r0 = t9;
        r1 = t9;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t9 == 0) goto L_3a66bc;
        *G<u32>(r9) = r5;
        *G<u32>(r9 + 8) = r1;
        *G<u32>(r9 + 4) = r5;
        *G<u32>(r9 + 0xc) = r1;
        t10 = *G<u32>(r9 + 0x10);
        *G<u32>(r9 + 0x10) = ((t10 & 0xc0000000) | r6) & 0x3fffffff;
        r1 = ((t10 & 0xc0000000) | r6) & 0x3fffffff;
        goto L_3a66d4;
    }
    t11 = fcallx(r3, r0, r1, r2, r3, f0);
    r0 = t11;
    r1 = r7;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t11 != 0) {
        *G<u32>(r0) = r5;
        *G<u32>(r0 + 4) = r5;
        *G<u32>(r0 + 8) = 0;
        *G<u32>(r0 + 0xc) = 0;
        t12 = *G<u32>(r0 + 0x10);
        *G<u32>(r0 + 0x10) = (t12 & 0xc0000000) & 0x3fffffff;
        r1 = r0;
        r2 = (t12 & 0xc0000000) & 0x3fffffff;
        r3 = 0;
        r0 = r0 + 4;
    }
    *G<u32>(r4 + 0x158) = r1;
    t15 = vcall(r5, 2, 0x14, 4);
    r0 = t15;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    if (t15 != 0) {
        *G<u32>(r0) = r5;
        *G<u32>(r0 + 8) = 0;
        *G<u32>(r0 + 4) = r5;
        *G<u32>(r0 + 0xc) = 0;
        t16 = *G<u32>(r0 + 0x10);
        *G<u32>(r0 + 0x10) = t16 & 0xc0000000;
        r2 = (t16 & 0xc0000000) & 0x3fffffff;
        r1 = r0 + 4;
        goto L_3a67f8;
    }
L_3a66a0:
    *G<u32>(r4 + 0x15c) = r7;
    return (((*G<u32>(r4 + 0x158) == 0) || (r7 == 0)) ? (r8 | 0x80000000) : r8);
L_3a66bc:
    t20 = vcall(r5, 3, r9, *G<u32>(*G<u32>(r5) + 0xc), r3);
    r0 = t20;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r9 = r7;
L_3a66d4:
    *G<u32>(r4 + 0x158) = r9;
    t22 = *G<u32>(*G<u32>(r4 + 0x218) + 4);
    t25 = vcall(r5, 2, 0x14, 4);
    r0 = t25;
    r2 = 0;
    r1 = 0;
    r6 = t22;
    r3 = 0;
    r14 = 0;
    r9 = t25;
    if (t25 == 0) goto L_3a66a0;
    t28 = vcall(r5, 2, r6 << 2, 4);
    r0 = t28;
    r1 = t28;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t28 != 0) {
        *G<u32>(r9) = r5;
        *G<u32>(r9 + 8) = r1;
        *G<u32>(r9 + 4) = r5;
        *G<u32>(r9 + 0xc) = r1;
        t29 = *G<u32>(r9 + 0x10);
        *G<u32>(r9 + 0x10) = ((t29 & 0xc0000000) | r6) & 0x3fffffff;
        r1 = ((t29 & 0xc0000000) | r6) & 0x3fffffff;
        r7 = r9;
        goto L_3a66a0;
    }
    t32 = vcall(r5, 3, r9, *G<u32>(*G<u32>(r5) + 0xc), r3);
    r0 = t32;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_3a66a0;
L_3a6764:
    t35 = vcallx(r5, 2, 0x14, 4, *G<u32>(*G<u32>(r5) + 8), f0);
    r0 = t35;
    r2 = 0;
    r1 = r7;
    r3 = 0;
    r14 = 0;
    if (t35 != 0) {
        *G<u32>(r0) = r5;
        *G<u32>(r0 + 4) = r5;
        *G<u32>(r0 + 8) = r7;
        *G<u32>(r0 + 0xc) = r7;
        t36 = *G<u32>(r0 + 0x10);
        *G<u32>(r0 + 0x10) = ((t36 & 0xc0000000) & 0x3fffffff) | 0x40000000;
        r1 = r0;
        r2 = ((t36 & 0xc0000000) & 0x3fffffff) | 0x40000000;
        r0 = r0 + 4;
    }
    *G<u32>(r4 + 0x158) = r1;
    t39 = vcall(r5, 2, 0x14, 4);
    r0 = t39;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    if (t39 == 0) goto L_3a66a0;
    *G<u32>(r0) = r5;
    *G<u32>(r0 + 4) = r5;
    *G<u32>(r0 + 8) = r7;
    *G<u32>(r0 + 0xc) = r7;
    t40 = *G<u32>(r0 + 0x10);
    *G<u32>(r0 + 0x10) = t40 & 0xc0000000;
    r1 = r0 + 4;
    r2 = ((t40 & 0xc0000000) & 0x3fffffff) | 0x40000000;
L_3a67f8:
    *G<u32>(r1 + 0xc) = r2;
    r7 = r0;
    goto L_3a66a0;
}

// 0x3a6804: machine-generated draft
// not decompiled yet: sub_3A981C
EXTRA_RESULTS(0x3a6804, 2)
GFUNC(0x3a6804, u32, sub_3A6804, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t22{}, t23{}, t24{}, t27{}, t28{}, t29{}, t3{}, t32{}, t33{}, t34{}, t35{}, t38{}, t39{}, t6{}, t7{}, t8{};
    float t40{}, t41{};
    bool cnd_3a6838{}, cnd_3a68f4{}, cnd_3a6918{}, cnd_3a69b8{}, cnd_3a69ec{};
    t1 = *G<u8>(r0 + 0x1f7);
    r4 = r0;
    r5 = 0;
    r9 = r1;
    r10 = 0;
    r1 = t1;
    r0 = 1 & ~t1;
    if ((1 & ~t1) == 0) goto L_3a6918;
    t2 = *G<u32>(r4 + 8);
    t3 = *G<u32>(t2 + 0xbc);
    r7 = t2;
    r8 = t3;
    if (t3 == 0) goto L_3a6a0c;
    t6 = vcallx(r9, 2, r8 << 2, 4, *G<u32>(*G<u32>(r9) + 8), f0);
    t40 = xr.s0;
    cnd_3a6838 = ((s32)(((t6 == 0) ? (r5 | 0x80000000) : r5) & 0x80000000) < 0);
    r0 = t6;
    r1 = ((t6 == 0) ? (r5 | 0x80000000) : r5) & 0x80000000;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t40;
    r5 = ((t6 == 0) ? (r5 | 0x80000000) : r5);
    if (cnd_3a6838) goto L_3a6a0c;
    t7 = *G<u32>(r4 + 0x164);
    *G<u32>(r4 + 0x168) = t7;
    t8 = *G<u32>(r4 + 0x160);
    r1 = t7;
    r6 = r0;
    r0 = t8;
    if (!((t8 == 0) || (t7 == 0))) {
        t11 = vcall(r0, 3, r1, *G<u32>(*G<u32>(r0) + 0xc), r3);
        t41 = xr.s0;
        r2 = 0;
        r0 = t11;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t41;
    }
    t12 = *G<u32>(r4 + 0x16c);
    *G<u32>(r4 + 0x164) = r6;
    *G<u32>(r4 + 0x160) = r9;
    *G<u32>(r4 + 0x16c) = ((t12 & 0xc0000000) | r8) & 0x3fffffff;
    *G<u32>(r4 + 0x168) = r6;
    t13 = *G<u32>(r4 + 0x188);
    r0 = t13;
    r1 = t12 & 0xc0000000;
    r6 = 0;
    r11 = ((t13 == 0) ? 0 : ((t13 != 0) ? 1 : r11));
    if ((s32)r8 <= (s32)0) goto L_3a6a0c;
L_3a68c4:
    t14 = *G<u32>(r7 + 0xc0);
    t15 = ((t14 == 0) ? r10 : ((t14 != 0) ? ((r7 + 0xc0) + t14) : (r7 + 0xc0)));
    r1 = t14;
    r0 = t15;
    if (t15 != 0) {
        t16 = *G<u32>((r0 + (r6 << 4)) + 0x28);
        t17 = ((t16 != 0) ? (((t16 == 0) ? r10 : ((r0 + (r6 << 4)) + 0x28)) + t16) : ((t16 == 0) ? r10 : ((r0 + (r6 << 4)) + 0x28)));
        r0 = t17;
        r1 = t16;
    }
    t18 = (u32)sub_3A981C(r0, r11, r4, r9, f0);
    cnd_3a68f4 = (((t18 == 0) ? (r5 | 0x80000000) : r5) >> 0x1f) != 0;
    r3 = 0;
    r2 = 0;
    r1 = ((t18 == 0) ? (r5 | 0x80000000) : r5) >> 0x1f;
    r0 = t18;
    r14 = 0;
    r5 = ((t18 == 0) ? (r5 | 0x80000000) : r5);
    if (cnd_3a68f4) goto L_3a6a0c;
    goto L_3a69ec;
L_3a6918:
    t19 = *G<u32>(r4 + 0x218);
    *G<u32>(r4 + 0x188) = *G<u32>(*G<u32>(t19 + 0x14) + 0x188);
    t22 = *G<u32>(t19 + 0x14);
    t23 = *G<u32>(t22 + 0x164);
    t24 = *G<u32>(t22 + 0x168);
    t27 = vcallx(r9, 2, (u32)((s32)(t24 - t23) >> 2) << 2, 4, *G<u32>(*G<u32>(r9) + 8), f0);
    cnd_3a6918 = ((s32)(((t27 == 0) ? (r5 | 0x80000000) : r5) & 0x80000000) < 0);
    r0 = t27;
    r2 = 0;
    r1 = ((t27 == 0) ? (r5 | 0x80000000) : r5) & 0x80000000;
    r6 = (u32)((s32)(t24 - t23) >> 2);
    r3 = 0;
    r14 = 0;
    r5 = ((t27 == 0) ? (r5 | 0x80000000) : r5);
    if (cnd_3a6918) goto L_3a6a0c;
    t28 = *G<u32>(r4 + 0x164);
    *G<u32>(r4 + 0x168) = t28;
    t29 = *G<u32>(r4 + 0x160);
    r1 = t28;
    r7 = r0;
    r0 = t29;
    if (!((t29 == 0) || (t28 == 0))) {
        t32 = vcall(r0, 3, r1, *G<u32>(*G<u32>(r0) + 0xc), r3);
        r2 = 0;
        r0 = t32;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    t33 = *G<u32>(r4 + 0x16c);
    *G<u32>(r4 + 0x164) = r7;
    *G<u32>(r4 + 0x160) = r9;
    *G<u32>(r4 + 0x16c) = ((t33 & 0xc0000000) | r6) & 0x3fffffff;
    *G<u32>(r4 + 0x168) = r7;
    r0 = 0;
    r1 = t33 & 0xc0000000;
    if ((s32)r6 <= (s32)0) goto L_3a6a0c;
L_3a69b8:
    t34 = *G<u32>(r4 + 0x218);
    t35 = *G<u32>(r4 + 0x168);
    t38 = *G<u32>(*G<u32>(*G<u32>(t34 + 0x14) + 0x164) + (r0 << 2));
    *G<u32>(r4 + 0x168) = t35 + 4;
    if (t35 != 0) { *G<u32>(t35) = t38; }
    cnd_3a69b8 = (s32)(r0 + 1) < (s32)r6;
    r1 = t38;
    r2 = t35;
    r12 = t35 + 4;
    r0 = r0 + 1;
    if (cnd_3a69b8) goto L_3a69b8;
    goto L_3a6a0c;
L_3a69ec:
    t39 = *G<u32>(r4 + 0x168);
    *G<u32>(r4 + 0x168) = t39 + 4;
    if (t39 != 0) { *G<u32>(t39) = r0; }
    cnd_3a69ec = (s32)(r6 + 1) < (s32)r8;
    r1 = t39;
    r6 = r6 + 1;
    r3 = t39 + 4;
    if (cnd_3a69ec) goto L_3a68c4;
L_3a6a0c:
    return (xr.r1 = r1, r5);
}

// 0x3a6a14: machine-generated draft
// not decompiled yet: sub_31C1A4
EXTRA_RESULTS(0x3a6a14, 2)
GFUNC(0x3a6a14, u32, sub_3A6A14, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t14{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t40{}, t43{}, t45{}, t46{}, t47{}, t48{}, t49{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t6{}, t62{}, t64{}, t7{};
    bool cnd_3a6a74{}, cnd_3a6afc{}, cnd_3a6ca8{};
    const Frame fr(48);   // 48 bytes of locals
    *G<u32>(fr + 4) = r0;
    *G<u32>(fr + 8) = r1;
    *G<u32>(fr + 0) = 0;
    t1 = *G<u32>(r0 + 8);
    t2 = *G<u32>(t1 + 0xb4);
    r6 = r0;
    r7 = t1;
    r8 = t2;
    r0 = 0;
    if (t2 == 0) goto L_3a6cf0;
    t3 = *G<u32>(fr + 8);
    t6 = vcallx(t3, 2, r8 << 2, 4, *G<u32>(*G<u32>(t3) + 8), f0, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    r0 = t6;
    r9 = 0;
    r2 = 0;
    r1 = r8;
    r3 = 0;
    r14 = 0;
    r10 = t6;
    if (!((t6 != 0) ? ((s32)r8 <= (s32)0) : ((s32)t6 <= (s32)0))) {
        if ((r1 & 1) != 0) { *G<u32>(r10) = r9; }
        r0 = (((r1 & 1) != 0) ? r10 : (r10 - 4));
        r1 = (u32)((s32)r8 >> 1);
        if ((u32)((s32)r8 >> 1) != 0) {
        L_3a6a74:
            *G<u32>(r0 + 4) = r9;
            *G<u32>(r0 + 8) = r9;
            cnd_3a6a74 = r1 != 1;
            r1 = r1 - 1;
            r0 = r0 + 8;
            if (cnd_3a6a74) goto L_3a6a74;
        }
    }
    t7 = *G<u32>(fr + 8);
    t10 = vcallx(t7, 2, (r8 + (r8 << 4)) << 3, 4, *G<u32>(*G<u32>(t7) + 8), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    r0 = t10;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    r11 = t10;
    if (r10 != 0) {
        if (r11 != 0) { t11 = *G<u32>(fr + 0); }
        r0 = ((r11 != 0) ? t11 : r0);
        if (r11 == 0) goto L_3a6cfc;
        goto L_3a6ae8;
    }
    if (r11 != 0) {
        t14 = *G<u32>(*G<u32>(*G<u32>(fr + 8)) + 0xc);
        t16 = fcallx(t14, *G<u32>(fr + 8), r11, t14, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
        r0 = t16;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_3a6adc:
    t17 = *G<u32>(fr + 0);
    *G<u32>(fr + 0) = t17 | 0x80000000;
    r0 = t17 | 0x80000000;
L_3a6ae8:
    r1 = r0 & 0x80000000;
    if (((s32)(r0 & 0x80000000) < 0)) goto L_3a6cf4;
    r4 = 0;
    if ((s32)r8 > (s32)0) {
    L_3a6afc:
        t18 = *G<u32>(r7 + 0xb8);
        t19 = ((t18 == 0) ? r9 : ((t18 != 0) ? ((r7 + 0xb8) + t18) : (r7 + 0xb8)));
        t20 = *G<u32>(t19 + (r4 << 2));
        t21 = ((t20 == 0) ? r9 : ((t20 != 0) ? (t20 + (t19 + (r4 << 2))) : t20));
        t22 = (u32)sub_31C1A4(r11 + ((r4 + (r4 << 4)) << 3), t21, 0x84, r3);
        t23 = *G<u32>(r6 + 8);
        t24 = ((t23 != 0) ? (t23 - ((r11 + ((r4 + (r4 << 4)) << 3)) + 0x20)) : t23);
        if (t23 == 0) { *G<u32>((r11 + ((r4 + (r4 << 4)) << 3)) + 0x20) = r9; }
        if (t23 != 0) { *G<u32>((r11 + ((r4 + (r4 << 4)) << 3)) + 0x20) = t24; }
        *G<u32>((r11 + ((r4 + (r4 << 4)) << 3)) + 0x10) = r9;
        *G<u32>((r11 + ((r4 + (r4 << 4)) << 3)) + 0x14) = r9;
        t25 = *G<u32>(r7 + 0xb8);
        t26 = ((t25 == 0) ? r9 : ((t25 != 0) ? ((r7 + 0xb8) + t25) : (r7 + 0xb8)));
        t27 = *G<u32>(t26 + (r4 << 2));
        t28 = ((t27 == 0) ? r9 : ((t27 != 0) ? ((t26 + (r4 << 2)) + t27) : (t26 + (r4 << 2))));
        t29 = *G<u32>(t28 + 0xc);
        t30 = ((t29 == 0) ? 0 : ((t29 != 0) ? ((t28 + 0xc) + t29) : (t28 + 0xc)));
        t31 = ((t30 != 0) ? (t30 - ((r11 + ((r4 + (r4 << 4)) << 3)) + 0xc)) : t30);
        if (t30 == 0) { *G<u32>((r11 + ((r4 + (r4 << 4)) << 3)) + 0xc) = r9; }
        if (t30 != 0) { *G<u32>((r11 + ((r4 + (r4 << 4)) << 3)) + 0xc) = t31; }
        t32 = *G<u32>(r7 + 0xb8);
        t33 = ((t32 == 0) ? r9 : ((t32 != 0) ? ((r7 + 0xb8) + t32) : (r7 + 0xb8)));
        t34 = *G<u32>(t33 + (r4 << 2));
        t35 = ((t34 == 0) ? r9 : ((t34 != 0) ? ((t33 + (r4 << 2)) + t34) : (t33 + (r4 << 2))));
        t36 = *G<u32>(t35 + 0x70);
        t37 = ((t36 == 0) ? 0 : ((t36 != 0) ? ((t35 + 0x70) + t36) : (t35 + 0x70)));
        t38 = ((t37 != 0) ? (t37 - ((r11 + ((r4 + (r4 << 4)) << 3)) + 0x70)) : t37);
        if (t37 == 0) { *G<u32>((r11 + ((r4 + (r4 << 4)) << 3)) + 0x70) = r9; }
        if (t37 != 0) { *G<u32>((r11 + ((r4 + (r4 << 4)) << 3)) + 0x70) = t38; }
        t39 = (((r11 + ((r4 + (r4 << 4)) << 3)) != 0) ? ((r11 + ((r4 + (r4 << 4)) << 3)) - (r10 + (r4 << 2))) : ((r11 + ((r4 + (r4 << 4)) << 3)) + 0x70));
        if ((r11 + ((r4 + (r4 << 4)) << 3)) == 0) { *G<u32>(r10 + (r4 << 2)) = r9; }
        if ((r11 + ((r4 + (r4 << 4)) << 3)) != 0) { *G<u32>(r10 + (r4 << 2)) = t39; }
        cnd_3a6afc = (s32)(r4 + 1) < (s32)r8;
        r1 = t39;
        r0 = r10 + (r4 << 2);
        r2 = 0;
        r5 = r11 + ((r4 + (r4 << 4)) << 3);
        r3 = 0;
        r14 = 0;
        r4 = r4 + 1;
        if (cnd_3a6afc) goto L_3a6afc;
    }
    *G<u32>(r6 + 0x174) = r10 + (r8 << 2);
    *G<u32>(r6 + 0x170) = r10;
    t40 = *G<u8>(r7 + 0xd4);
    *G<u8>(r6 + 0x1f5) = ((t40 != 0) ? 1 : t40);
    t43 = *G<u32>(*G<u32>(*G<u32>(fr + 8)) + 8);
    t45 = fcallx(t43, *G<u32>(fr + 8), r8, 4, t43, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    t46 = *G<u32>(fr + 0);
    if (t45 == 0) { *G<u32>(fr + 0) = ((t45 == 0) ? (t46 | 0x80000000) : t46); }
    r0 = ((t45 == 0) ? (t46 | 0x80000000) : t46);
    r1 = ((t45 == 0) ? (t46 | 0x80000000) : t46) & 0x80000000;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t45;
    if (((s32)(((t45 == 0) ? (t46 | 0x80000000) : t46) & 0x80000000) < 0)) goto L_3a6cf4;
    t47 = *G<u32>(r6 + 0x1fc);
    t48 = *G<u32>(fr + 8);
    *G<u32>(r6 + 0x200) = t47;
    t49 = *G<u32>(r6 + 0x1f8);
    r1 = t47;
    r5 = t48;
    r0 = t49;
    if (!((t49 == 0) || (t47 == 0))) {
        t52 = vcallx(r0, 3, r1, *G<u32>(*G<u32>(r0) + 0xc), r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
        r2 = 0;
        r0 = t52;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    t53 = *G<u32>(r6 + 0x204);
    *G<u32>(r6 + 0x1fc) = r4;
    *G<u32>(r6 + 0x1f8) = r5;
    *G<u32>(r6 + 0x204) = ((t53 & 0xc0000000) | r8) & 0x3fffffff;
    *G<u32>(r6 + 0x200) = r4;
    r0 = ((t53 & 0xc0000000) | r8) & 0x3fffffff;
    r1 = 0;
    if ((s32)r8 > (s32)0) {
    L_3a6ca8:
        t54 = *G<u32>(r6 + 0x170);
        t55 = *G<u32>(t54 + (r1 << 2));
        t56 = ((t55 == 0) ? r9 : ((t55 != 0) ? ((t54 + (r1 << 2)) + t55) : (t54 + (r1 << 2))));
        t57 = *G<u8>(t56 + 0x24);
        t58 = *G<u32>(r6 + 0x200);
        *G<u32>(r6 + 0x200) = t58 + 1;
        if (t58 != 0) { *G<u8>(t58) = ((t57 == 0) ? 0 : ((t57 != 0) ? 1 : r3)); }
        cnd_3a6ca8 = (s32)(r1 + 1) < (s32)r8;
        r0 = t58;
        r2 = r6 + 0x1f8;
        r1 = r1 + 1;
        r3 = ((t57 == 0) ? 0 : ((t57 != 0) ? 1 : r3));
        r12 = t58 + 1;
        if (cnd_3a6ca8) goto L_3a6ca8;
    }
L_3a6cf0:
    r0 = *G<u32>(fr + 0);
L_3a6cf4:
    return (xr.r1 = r1, r0);
L_3a6cfc:
    t62 = *G<u32>(*G<u32>(*G<u32>(fr + 8)) + 0xc);
    t64 = fcallx(t62, *G<u32>(fr + 8), r10, t62, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
    r0 = t64;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_3a6adc;
}

// 0x3a6d18: machine-generated draft
// not decompiled yet: sub_286320, sub_2863EC, sub_30E5B0, sub_3218EC
GFUNC(0x3a6d18, u32, sub_3A6D18, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t46{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_3a6f60{};
    const Frame fr(64);   // 64 bytes of locals
    t1 = *G<u32>(r1 + 8);
    t2 = *G<u32>(t1 + 0x10);
    r7 = r0;
    r5 = r1;
    r4 = 0;
    r9 = t2;
    r10 = (((s32)t2 > (s32)0) ? 0 : r10);
    r0 = t1;
    if ((s32)t2 <= (s32)0) goto L_3a6f6c;
L_3a6d40:
    t3 = *G<u32>(r5 + 8);
    t4 = *G<u32>(t3 + 0x14);
    t5 = ((t4 == 0) ? r10 : ((t4 != 0) ? ((t3 + 0x14) + t4) : (t3 + 0x14)));
    r0 = t5;
    r1 = t4;
    if (t5 != 0) {
        t6 = *G<u32>((r0 + (r4 << 4)) + 0x28);
        t7 = ((t6 != 0) ? (((t6 == 0) ? r10 : ((r0 + (r4 << 4)) + 0x28)) + t6) : ((t6 == 0) ? r10 : ((r0 + (r4 << 4)) + 0x28)));
        r0 = t7;
        r1 = t6;
    }
    *G<u32>(fr + 8) = r0;
    t8 = *G<u32>(r0 + 0x10);
    r1 = t8;
    switch (t8) {
        case 0: goto L_3a6e54;
        case 1: goto L_3a6d9c;
        case 2: goto L_3a6dac;
        case 3: goto L_3a6dbc;
        case 4: goto L_3a6dcc;
        case 5: goto L_3a6ddc;
    }
    goto L_3a6e54;
L_3a6d9c:
    t9 = *G<u32>(r0 + 0x1c);
    r1 = t9;
    r0 = r0 + 0x1c;
    if (t9 != 0) goto L_3a6de8;
    goto L_3a6df0;
L_3a6dac:
    t10 = *G<u32>(r0 + 0x1c);
    r1 = t10;
    r0 = r0 + 0x1c;
    if (t10 != 0) goto L_3a6de8;
    goto L_3a6df0;
L_3a6dbc:
    t11 = *G<u32>(r0 + 0x1c);
    r1 = t11;
    r0 = r0 + 0x1c;
    if (t11 != 0) goto L_3a6de8;
    goto L_3a6df0;
L_3a6dcc:
    t12 = *G<u32>(r0 + 0x1c);
    r1 = t12;
    r0 = r0 + 0x1c;
    if (t12 != 0) goto L_3a6de8;
    goto L_3a6df0;
L_3a6ddc:
    t13 = *G<u32>(r0 + 0x1c);
    r1 = t13;
    r0 = r0 + 0x1c;
    if (t13 == 0) goto L_3a6df0;
L_3a6de8:
    r6 = r1 + r0;
    goto L_3a6df4;
L_3a6df0:
    r6 = r10;
L_3a6df4:
    t14 = *G<u32>(r7 + 8);
    t15 = *G<u32>(t14 + 0xc0);
    t16 = ((t15 == 0) ? r10 : ((t15 != 0) ? ((t14 + 0xc0) + t15) : (t14 + 0xc0)));
    *G<u32>(fr + 0) = t16;
    r0 = t16;
    r8 = fr + 0;
    r1 = t15;
    if ((t16 == 0) || (r6 == 0)) goto L_3a6e5c;
    t17 = (u32)sub_3218EC(r6, 0, r2);
    t18 = (u32)sub_30E5B0(r8, r6, t17);
    r0 = t18;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t18 == 0) goto L_3a6e5c;
    t19 = *G<u32>(fr + 0);
    r1 = t19;
    r0 = (u32)((s32)((r0 - t19) - 0x1c) >> 4);
    goto L_3a6e60;
L_3a6e54:
    r0 = r10;
    goto L_3a6e60;
L_3a6e5c:
    r0 = 0xffffffff;
L_3a6e60:
    t20 = *G<u32>(r7 + 0x164);
    t21 = *G<u32>(r5 + 0x24);
    t22 = *G<u32>(t20 + (r0 << 2));
    *G<u32>(t21 + (r4 << 2)) = r0;
    t25 = (u32)sub_2863EC(t22, *G<u32>(*G<u32>(fr + 8) + 0x10));
    if (t25 == 0) { t26 = *G<u32>(t22 + 8); }
    r3 = t20;
    r1 = 0;
    r8 = fr + 8;
    r6 = t22;
    r0 = t25;
    r2 = t26;
    r14 = 0;
    if (t25 != 0) {
        t27 = *G<u32>(r6 + 0x24);
        if ((s32)t27 > (s32)0) { t28 = *G<u32>(r6 + 0x10); }
        if ((s32)t27 > (s32)0) { t29 = *G<u32>((((s32)t27 > (s32)0) ? t28 : t27)); }
        r0 = (((s32)t27 > (s32)0) ? t28 : t27);
        r2 = (((s32)t27 > (s32)0) ? t29 : (((s32)t27 <= (s32)0) ? 0 : r2));
    }
    t30 = (u32)sub_286320(0, r8, r2);
    t31 = *G<u32>(fr + 8);
    t32 = *G<u32>(t31 + 0x10);
    r1 = t31;
    r0 = t30;
    r2 = t32;
    r3 = 0;
    r14 = 0;
    if (t32 == 2) goto L_3a6f74;
L_3a6ec0:
    t33 = *G<u32>(r1 + 8);
    *G<u32>(*G<u32>(r5 + 0x44) + (r4 << 2)) = r0 + t33;
    t37 = (u32)sub_2863EC(r6, *G<u32>(*G<u32>(fr + 8) + 0x10));
    if (t37 == 0) { t38 = *G<u32>(r6 + 8); }
    r1 = 0;
    r2 = t38;
    r0 = t37;
    r14 = 0;
    if (t37 != 0) {
        t39 = *G<u32>(r6 + 0x24);
        if ((s32)t39 > (s32)0) { t40 = *G<u32>(r6 + 0x10); }
        if ((s32)t39 > (s32)0) { t41 = *G<u32>((((s32)t39 > (s32)0) ? t40 : t39)); }
        r0 = (((s32)t39 > (s32)0) ? t40 : t39);
        r2 = (((s32)t39 > (s32)0) ? t41 : (((s32)t39 <= (s32)0) ? 0 : r2));
    }
    t42 = (u32)sub_286320(0, fr + 8, r2);
    *G<u32>(*G<u32>(r5 + 0x34) + (r4 << 2)) = t42;
    t46 = (u32)sub_2863EC(r6, *G<u32>(*G<u32>(fr + 8) + 0x10));
    r1 = 0;
    r0 = t46;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t46 == 0) goto L_3a6f60;
    t48 = (u32)sub_286320(0, fr + 8, *G<u32>(r6 + 8));
    t49 = *G<u32>(fr + 8);
    t50 = *G<u32>(t49 + 0x10);
    r2 = t50;
    r1 = t49;
    r0 = t48;
    r3 = 0;
    r14 = 0;
    if (t50 == 2) goto L_3a6f88;
L_3a6f50:
    t51 = *G<u32>(r1 + 8);
    t52 = *G<u32>(r5 + 0x54);
    *G<u32>(t52 + (r4 << 2)) = t51 + r0;
    r1 = t51 + r0;
    r2 = t52;
L_3a6f60:
    cnd_3a6f60 = (s32)(r4 + 1) < (s32)r9;
    r4 = r4 + 1;
    if (cnd_3a6f60) goto L_3a6d40;
L_3a6f6c:
    return r0;
L_3a6f74:
    t53 = *G<u32>(r0 + 0xc);
    t54 = ((t53 == 0) ? r10 : ((t53 != 0) ? ((r0 + 0xc) + t53) : (r0 + 0xc)));
    r2 = t53;
    r0 = t54;
    goto L_3a6ec0;
L_3a6f88:
    t55 = *G<u32>(r0 + 0xc);
    t56 = ((t55 == 0) ? r10 : ((t55 != 0) ? ((r0 + 0xc) + t55) : (r0 + 0xc)));
    r2 = t55;
    r0 = t56;
    goto L_3a6f50;
}

// 0x3a6f9c: machine-generated draft
// not decompiled yet: sub_286E6C, sub_287C4C, sub_3A6D18, sub_3A7184
GFUNC(0x3a6f9c, u32, sub_3A6F9C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t13{}, t15{}, t16{}, t17{}, t2{}, t20{}, t21{}, t24{}, t25{}, t27{}, t28{}, t3{}, t30{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t31{};
    bool cnd_3a7124{};
    u32 fl_3a7090a{}, fl_3a7090b{};
    const Frame fr(56);   // 56 bytes of locals
    *G<u32>(fr + 12) = r0;
    *G<u32>(fr + 16) = r1;
    t1 = *G<u32>(r0 + 0x28);
    *G<u32>(fr + 0) = t1;
    r6 = r0;
    r7 = 0;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r6 + 8);
        t3 = *G<u32>(t2 + 0x28);
        r8 = t2;
        r4 = 0;
        r10 = t3;
        if ((s32)t3 > (s32)0) {
        L_3a6fd0:
            t4 = *G<u32>(r8 + 0x2c);
            t5 = ((t4 == 0) ? 0 : ((t4 != 0) ? ((r8 + 0x2c) + t4) : (r8 + 0x2c)));
            r1 = r4;
            r0 = t5;
            if (t5 != 0) {
                t6 = *G<u32>((r0 + (r4 << 4)) + 0x28);
                t7 = ((t6 != 0) ? (((t6 == 0) ? 0 : ((r0 + (r4 << 4)) + 0x28)) + t6) : ((t6 == 0) ? 0 : ((r0 + (r4 << 4)) + 0x28)));
                r0 = t7;
                r1 = t6;
            }
            t8 = *G<u32>(r0 + 0xc);
            r5 = t8;
            if (t8 != 2) {
                if (r5 == 3) goto L_3a702c;
                goto L_3a7124;
            }
            t9 = *G<u8>(r6 + 0x1f7);
            r2 = t9;
            r1 = 1 & ~t9;
            if ((1 & ~t9) == 0) goto L_3a7124;
        L_3a702c:
            t10 = *G<u32>(fr + 0x10);
            *G<u32>(fr + 4) = r0;
            t13 = vcallx(t10, 2, 0x68, 4, *G<u32>(*G<u32>(t10) + 8), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
            t31 = xr.s0;
            r9 = t10;
            r11 = (r1 & 0xffffff00) | 1;
            r0 = t13;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t31;
            r1 = 0;
            if (t13 != 0) {
                t15 = (u32)sub_287C4C(r0, *G<u32>(fr + 4), r6, r9);
                t16 = (u32)sub_286E6C(t15, (u32)(s32)(s8)r11, 0, 0, f0);
                t17 = xr.r1;
                r1 = t17;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r0 = t16 & 0x80000000;
                r9 = t15;
                if (!((s32)(t16 & 0x80000000) < 0)) {
                    if (r9 != 0) goto L_3a70c4;
                    goto L_3a70c0;
                }
                fl_3a7090a = r9;
                fl_3a7090b = 0;
                if (r9 == 0) goto L_3a70c0;
                t20 = vcallx(r9, 0, *G<u32>(*G<u32>(r9)), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
                t21 = *G<u32>(r9 + 4);
                t24 = vcallx(t21, 3, r9, *G<u32>(*G<u32>(t21) + 0xc), 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
                r0 = t24;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            r9 = 0;
        L_3a70c0:
            r7 = r7 | 0x80000000;
        L_3a70c4:
            r0 = r7 & 0x80000000;
            if (((s32)(r7 & 0x80000000) < 0)) goto L_3a7130;
            if (r5 != 2) {
                if (r5 != 3) goto L_3a7124;
            } else {
                t25 = (u32)sub_3A6D18(r6, r9, r2);
                t27 = *G<u32>(*G<u32>(fr + 0) + 0xc);
                *G<u32>(t27 + (r4 << 2)) = r9;
                *G<u32>(r6 + 0x14c) = r4;
                *G<u32>(r6 + 0x148) = r9;
                r1 = 0;
                r0 = t27;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                goto L_3a7124;
            }
            t28 = (u32)sub_3A7184(r6, r9, r2);
            t30 = *G<u32>(*G<u32>(fr + 0) + 0xc);
            *G<u32>(t30 + (r4 << 2)) = r9;
            *G<u32>(r6 + 0x154) = r4;
            *G<u32>(r6 + 0x150) = r9;
            r1 = 0;
            r0 = t30;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        L_3a7124:
            cnd_3a7124 = (s32)(r4 + 1) < (s32)r10;
            r4 = r4 + 1;
            if (cnd_3a7124) goto L_3a6fd0;
        }
    }
L_3a7130:
    return r7;
}

// 0x3a713c: machine-generated draft
GFUNC(0x3a713c, u32, sub_3A713C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t4{};
    if (r2 == r3) return r0;
    t1 = *G<u32>(r2);
    t4 = vcallx(r1, 3, ((t1 != 0) ? (t1 + r2) : t1), *G<u32>(*G<u32>(r1) + 0xc), r3, f0, f1, 0, 0, f2, f3);
    return vcall(r1, 3, r2, 0, 0);
}

// 0x3a7184: machine-generated draft
// not decompiled yet: sub_30E5B0, sub_3218EC, sub_3A73E8
GFUNC(0x3a7184, u32, sub_3A7184, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t47{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_3a73c0{};
    const Frame fr(72);   // 72 bytes of locals
    t1 = *G<u32>(r1 + 8);
    t2 = *G<u32>(t1 + 0x10);
    r6 = r0;
    r5 = r1;
    r4 = 0;
    r7 = t2;
    r0 = t1;
    if ((s32)t2 > (s32)0) {
        r9 = r6 + 0x1f6;
        r8 = r6 + 0x1f5;
        r10 = 0xffffffff;
        r11 = 0;
    L_3a71c0:
        t3 = *G<u32>(r5 + 8);
        t4 = *G<u32>(t3 + 0x14);
        t5 = ((t4 == 0) ? r11 : ((t4 != 0) ? ((t3 + 0x14) + t4) : (t3 + 0x14)));
        r0 = t5;
        r1 = t4;
        if (t5 != 0) {
            t6 = *G<u32>((r0 + (r4 << 4)) + 0x28);
            t7 = ((t6 != 0) ? (((t6 == 0) ? r11 : ((r0 + (r4 << 4)) + 0x28)) + t6) : ((t6 == 0) ? r11 : ((r0 + (r4 << 4)) + 0x28)));
            r0 = t7;
            r1 = t6;
        }
        *G<u32>(fr + 0x14) = r0;
        t8 = *G<u32>(r0 + 0x10);
        r1 = t8;
        if (t8 != 6) {
            if (r1 == 7) goto L_3a724c;
            if (r1 != 8) goto L_3a73c0;
            goto L_3a72c8;
        }
        t9 = *G<u32>(r0 + 0x14);
        r0 = t9;
        r1 = ((t9 == 1) ? r9 : 0);
        if (t9 != 1) {
            r1 = ((r0 == 0) ? (r6 + 0x30) : r1);
        }
        *G<u32>(*G<u32>(r5 + 0x24) + (r4 << 2)) = r10;
        *G<u32>(*G<u32>(r5 + 0x44) + (r4 << 2)) = r1;
        t12 = *G<u32>(r5 + 0x54);
        *G<u32>(t12 + (r4 << 2)) = r8;
        r0 = t12;
        goto L_3a73c0;
    L_3a724c:
        r1 = ((r0 == 0) ? 0 : r1);
        if (r0 != 0) {
            t13 = *G<u32>(r0);
            r1 = (((t13 & 0x1000000) != 0) ? r0 : (t13 & 0x1000000));
        }
        t14 = *G<u32>(r1 + 0x1c);
        t15 = *G<u32>(r6 + 0x170);
        t16 = *G<u32>(r6 + 0x174);
        r2 = t15;
        r1 = t14;
        r3 = t16;
        if (t15 == t16) {
            t17 = *G<u32>(r6 + 8);
            t18 = *G<u32>(t17 + 0xb8);
            t19 = ((t18 == 0) ? r11 : ((t18 != 0) ? ((t17 + 0xb8) + t18) : (t17 + 0xb8)));
            r2 = t19;
            r3 = t18;
        }
        t20 = *G<u32>(r0 + 8);
        t21 = *G<u32>(r2 + (r1 << 2));
        t22 = ((t21 == 0) ? r11 : ((t21 != 0) ? ((r2 + (r1 << 2)) + t21) : (r2 + (r1 << 2))));
        *G<u32>(*G<u32>(r5 + 0x24) + (r4 << 2)) = r1;
        t24 = *G<u32>(r5 + 0x44);
        *G<u32>(t24 + (r4 << 2)) = t20 + t22;
        t25 = *G<u32>(r6 + 0x1fc);
        t26 = *G<u32>(r5 + 0x54);
        *G<u32>(t26 + (r4 << 2)) = t25 + r1;
        r0 = t25 + r1;
        r3 = t21;
        r2 = t24;
        r1 = t26;
        goto L_3a73c0;
    L_3a72c8:
        if (r0 != 0) {
            t27 = *G<u32>(r0);
            r1 = t27;
            r0 = (((t27 & 0x80000) == 0) ? 0 : r0);
        }
        t28 = *G<u32>(r0 + 0x1c);
        t29 = *G<u32>(r6 + 8);
        t30 = *G<u32>(t29 + 0xd0);
        t31 = ((t30 == 0) ? r11 : ((t30 != 0) ? ((t29 + 0xd0) + t30) : (t29 + 0xd0)));
        *G<u32>(fr + 8) = t31;
        *G<u32>(fr + 0xc) = ((t28 == 0) ? r11 : ((t28 != 0) ? (t28 + (r0 + 0x1c)) : t28));
        t32 = ((t31 != 0) ? ((t28 == 0) ? r11 : ((t28 != 0) ? (t28 + (r0 + 0x1c)) : t28)) : t31);
        *G<u32>(fr + 0x10) = fr + 8;
        t33 = (t31 == 0) || (((t28 == 0) ? r11 : ((t28 != 0) ? (t28 + (r0 + 0x1c)) : t28)) == 0);
        r1 = ((t28 == 0) ? r11 : ((t28 != 0) ? (t28 + (r0 + 0x1c)) : t28));
        r2 = fr + 8;
        r0 = t32;
        if (t33 == 0) {
            t34 = (u32)sub_3218EC(r0, 0, r2);
            t35 = *G<u32>(fr + 0x10);
            t37 = (u32)sub_30E5B0(t35, *G<u32>(fr + 0xc), t34);
            r0 = t37;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t37 != 0) {
                t38 = *G<u32>(fr + 8);
                r1 = (u32)((s32)((r0 - t38) - 0x1c) >> 4);
                r0 = (r0 - t38) - 0x1c;
                goto L_3a7350;
            }
        }
        r1 = 0xffffffff;
    L_3a7350:
        t39 = *G<u32>(r6 + 0x17c);
        t40 = *G<u32>(r6 + 0x180);
        r0 = ((t39 != t40) ? (t39 + (r1 << 3)) : t39);
        r2 = t40;
        if (t39 == t40) {
            t41 = *G<u32>(r6 + 8);
            t42 = *G<u32>(t41 + 0xd0);
            t43 = ((t42 == 0) ? r11 : ((t42 != 0) ? ((t41 + 0xd0) + t42) : (t41 + 0xd0)));
            r0 = t43;
            r3 = t42;
            if (t43 != 0) {
                t44 = *G<u32>((r0 + (r1 << 4)) + 0x28);
                t45 = ((t44 != 0) ? (((t44 == 0) ? r11 : ((r0 + (r1 << 4)) + 0x28)) + t44) : ((t44 == 0) ? r11 : ((r0 + (r1 << 4)) + 0x28)));
                r0 = t45;
                r2 = t44;
            }
        }
        t47 = *G<u32>(*G<u32>(fr + 0x14) + 8);
        *G<u32>(*G<u32>(r5 + 0x24) + (r4 << 2)) = r1;
        t49 = *G<u32>(r5 + 0x44);
        *G<u32>(t49 + (r4 << 2)) = r0 + t47;
        t50 = *G<u32>(r6 + 0x20c);
        t51 = *G<u32>(r5 + 0x54);
        *G<u32>(t51 + (r4 << 2)) = t50 + r1;
        r2 = t49;
        r0 = t50 + r1;
        r1 = t51;
    L_3a73c0:
        t52 = (u32)sub_3A73E8(r6, fr + 0x14, r2);
        t53 = *G<u32>(r5 + 0x34);
        *G<u32>(t53 + (r4 << 2)) = t52;
        cnd_3a73c0 = (s32)(r4 + 1) < (s32)r7;
        r1 = t53;
        r0 = t52;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = r4 + 1;
        if (cnd_3a73c0) goto L_3a71c0;
    }
    return r0;
}

// 0x3a73e8: machine-generated draft
// not decompiled yet: sub_30E5B0, sub_3218EC
GFUNC(0x3a73e8, u32, sub_3A73E8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = *G<u32>(r1);
    t2 = *G<u32>(t1 + 0x10);
    r4 = r0;
    r1 = t2;
    r0 = ((t2 == 6) ? r0 : t1);
    if (t2 != 6) {
        r7 = 0;
        if (r1 != 7) {
            r0 = ((r1 != 8) ? 0 : r0);
            if (r1 != 8) goto L_3a750c;
            t3 = *G<u32>(r0 + 0x1c);
            t4 = *G<u32>(r4 + 8);
            t5 = *G<u32>(t4 + 0xd0);
            t6 = ((t5 == 0) ? r7 : ((t5 != 0) ? ((t4 + 0xd0) + t5) : (t4 + 0xd0)));
            *G<u32>(fr + 0) = t6;
            t7 = (t6 == 0) || (((t3 == 0) ? r7 : ((t3 != 0) ? (t3 + (r0 + 0x1c)) : r5)) == 0);
            r1 = t5;
            r6 = fr + 0;
            r5 = ((t3 == 0) ? r7 : ((t3 != 0) ? (t3 + (r0 + 0x1c)) : r5));
            r0 = t6;
            if (t7 != 0) goto L_3a74c0;
            t8 = (u32)sub_3218EC(r5, 0, r2);
            t9 = (u32)sub_30E5B0(r6, r5, t8);
            r0 = t9;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t9 == 0) goto L_3a74c0;
            t10 = *G<u32>(fr + 0);
            r1 = (u32)((s32)((r0 - t10) - 0x1c) >> 4);
            r0 = (r0 - t10) - 0x1c;
            goto L_3a74c4;
        }
        t11 = *G<u32>(r0 + 0x1c);
        t12 = *G<u32>(r4 + 0x170);
        t13 = *G<u32>(r4 + 0x174);
        r2 = t13;
        r1 = t11;
        r0 = t12;
        if (t12 == t13) {
            t14 = *G<u32>(r4 + 8);
            t15 = *G<u32>(t14 + 0xb8);
            t16 = ((t15 == 0) ? r7 : ((t15 != 0) ? ((t14 + 0xb8) + t15) : (t14 + 0xb8)));
            r0 = t16;
            r2 = t15;
        }
        t17 = *G<u32>(r0 + (r1 << 2));
        r7 = ((t17 != 0) ? (t17 + (r0 + (r1 << 2))) : r7);
        r0 = r0 + (r1 << 2);
        r1 = t17;
        goto L_3a7508;
    L_3a74c0:
        r1 = 0xffffffff;
    L_3a74c4:
        t18 = *G<u32>(r4 + 0x17c);
        t19 = *G<u32>(r4 + 0x180);
        r0 = ((t18 != t19) ? (t18 + (r1 << 3)) : t18);
        r2 = t19;
        if (t18 != t19) goto L_3a750c;
        t20 = *G<u32>(r4 + 8);
        t21 = *G<u32>(t20 + 0xd0);
        t22 = ((t21 == 0) ? r7 : ((t21 != 0) ? ((t20 + 0xd0) + t21) : (t20 + 0xd0)));
        r0 = t22;
        r2 = t21;
        if (t22 == 0) goto L_3a750c;
        t23 = *G<u32>((r0 + (r1 << 4)) + 0x28);
        t24 = ((t23 != 0) ? (((r0 + (r1 << 4)) + 0x28) + t23) : ((r0 + (r1 << 4)) + 0x28));
        r0 = t24;
        r1 = t23;
        if (t23 != 0) goto L_3a750c;
    L_3a7508:
        r0 = r7;
    }
L_3a750c:
    return r0;
}

// 0x3a7510: machine-generated draft
EXTRA_RESULTS(0x3a7510, 2)
GFUNC(0x3a7510, u32, sub_3A7510, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t33{}, t34{}, t35{}, t38{}, t39{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t47{}, t48{}, t49{}, t50{}, t51{}, t52{}, t53{}, t54{}, t57{}, t58{}, t59{}, t6{}, t61{}, t7{}, t8{}, t9{};
    bool cnd_3a7544{}, cnd_3a75a4{}, cnd_3a7690{}, cnd_3a76c4{}, cnd_3a7774{}, cnd_3a7804{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u8>(r0 + 0x1f7);
    t2 = *G<u32>(r0 + 8);
    r4 = r0;
    r7 = 0;
    r8 = r1;
    r11 = 1;
    r6 = t2;
    r1 = t1;
    r0 = 2 & ~t1;
    if ((2 & ~t1) == 0) goto L_3a77b0;
    t3 = *G<u32>(r6 + 0xcc);
    r5 = t3;
    if (t3 == 0) goto L_3a77a8;
    t6 = vcallx(r8, 2, r5 << 3, 4, *G<u32>(*G<u32>(r8) + 8), f0);
    cnd_3a7544 = ((s32)(((t6 == 0) ? (r7 | 0x80000000) : r7) & 0x80000000) < 0);
    r3 = 0;
    r0 = t6;
    r2 = 0;
    r1 = ((t6 == 0) ? (r7 | 0x80000000) : r7) & 0x80000000;
    r14 = 0;
    r7 = ((t6 == 0) ? (r7 | 0x80000000) : r7);
    if (cnd_3a7544) goto L_3a77a8;
    t7 = *G<u32>(r4 + 0x180);
    t8 = *G<u32>(r4 + 0x17c);
    t9 = ((t7 > t8) ? (((t7 > t8) ? (t7 - t8) : r2) << 0x1c) : ((t7 > t8) ? (t7 - t8) : r2));
    t10 = (s32)(r11 + (u32)((s32)(t7 - t8) >> 3)) <= (s32)(((t7 <= t8) ? 0 : ((t7 > t8) ? (t9 >> 0x1f) : t9)) + 1);
    r9 = r0;
    r1 = t8;
    r10 = 0;
    r2 = ((t7 <= t8) ? 0 : ((t7 > t8) ? (t9 >> 0x1f) : t9)) + 1;
    r0 = r11 + (u32)((s32)(t7 - t8) >> 3);
    if (t10 == 0) {
    L_3a75a4:
        cnd_3a75a4 = (s32)r0 > (s32)(r2 + 2);
        r2 = r2 + 2;
        if (cnd_3a75a4) goto L_3a75a4;
    }
    *G<u32>(r4 + 0x180) = r1;
    t11 = *G<u32>(r4 + 0x178);
    r0 = t11;
    if (!((t11 == 0) || (r1 == 0))) {
        t14 = vcall(r0, 3, r1, *G<u32>(*G<u32>(r0) + 0xc), r3);
        r2 = 0;
        r0 = t14;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    t15 = *G<u32>(r4 + 0x184);
    *G<u32>(r4 + 0x178) = r8;
    *G<u32>(r4 + 0x17c) = r9;
    *G<u32>(r4 + 0x184) = (t15 & 0xc0000000) | r5;
    *G<u32>(r4 + 0x180) = r9;
    t16 = *G<u32>(r4 + 0x184);
    *G<u32>(r4 + 0x184) = (0xc0000000 & (r10 << 0x1e)) | (t16 & 0x3fffffff);
    r0 = (0xc0000000 & (r10 << 0x1e)) | (t16 & 0x3fffffff);
    r1 = 0;
    r2 = 0;
    if ((s32)r5 > (s32)0) {
    L_3a7614:
        t17 = *G<u32>(r6 + 0xd0);
        t18 = ((t17 == 0) ? r2 : ((t17 != 0) ? ((r6 + 0xd0) + t17) : (r6 + 0xd0)));
        r3 = t17;
        r0 = t18;
        if (t18 != 0) {
            t19 = *G<u32>((r0 + (r1 << 4)) + 0x28);
            t20 = ((t19 != 0) ? (((t19 == 0) ? r2 : ((r0 + (r1 << 4)) + 0x28)) + t19) : ((t19 == 0) ? r2 : ((r0 + (r1 << 4)) + 0x28)));
            r0 = t20;
            r3 = t19;
        }
        t21 = *G<u32>(r4 + 0x180);
        t22 = *G<u32>(r0);
        t23 = *G<u32>(r0 + 4);
        *G<u32>(r4 + 0x180) = t21 + 8;
        if (t21 != 0) { *G<u32>(t21) = t22; }
        if (t21 != 0) { *G<u32>(t21 + 4) = t23; }
        t24 = *G<u32>(r6 + 0xd0);
        t25 = ((t24 == 0) ? r2 : ((t24 != 0) ? ((r6 + 0xd0) + t24) : (r6 + 0xd0)));
        r3 = t24;
        r9 = t22;
        r10 = t23;
        r12 = r4 + 0x178;
        r0 = t25;
        if (t25 != 0) {
            t26 = *G<u32>((r0 + (r1 << 4)) + 0x28);
            t27 = ((t26 != 0) ? (((t26 == 0) ? r2 : ((r0 + (r1 << 4)) + 0x28)) + t26) : ((t26 == 0) ? r2 : ((r0 + (r1 << 4)) + 0x28)));
            r0 = t27;
            r3 = t26;
        }
        t28 = *G<u32>(r12 + 4);
        t29 = *G<u32>(r0);
        t30 = (((t29 != 0) && ((r0 + t29) != 0)) ? (((t29 != 0) ? (r0 + t29) : r0) - (t28 + (r1 << 3))) : ((t29 != 0) ? (r0 + t29) : r0));
        if ((t29 == 0) || ((r0 + t29) == 0)) { *G<u32>(t28 + (r1 << 3)) = r2; }
        if ((t29 != 0) && ((r0 + t29) != 0)) { *G<u32>(t28 + (r1 << 3)) = t30; }
        cnd_3a7690 = (s32)(r1 + 1) < (s32)r5;
        r3 = t28 + (r1 << 3);
        r12 = t29;
        r0 = t30;
        r1 = r1 + 1;
        if (cnd_3a7690) goto L_3a7614;
    }
L_3a76bc:
    if (r5 != 0) {
        t33 = vcall(r8, 2, r5, 4);
        cnd_3a76c4 = ((s32)(((t33 == 0) ? (r7 | 0x80000000) : r7) & 0x80000000) < 0);
        r0 = t33;
        r1 = ((t33 == 0) ? (r7 | 0x80000000) : r7) & 0x80000000;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r7 = ((t33 == 0) ? (r7 | 0x80000000) : r7);
        if (!(cnd_3a76c4)) {
            t34 = *G<u32>(r4 + 0x20c);
            *G<u32>(r4 + 0x210) = t34;
            t35 = *G<u32>(r4 + 0x208);
            r1 = t34;
            r9 = r0;
            r0 = t35;
            if (!((t35 == 0) || (t34 == 0))) {
                t38 = vcall(r0, 3, r1, *G<u32>(*G<u32>(r0) + 0xc), r3);
                r2 = 0;
                r0 = t38;
                r1 = 0;
                r3 = 0;
                r14 = 0;
            }
            t39 = *G<u32>(r4 + 0x214);
            *G<u32>(r4 + 0x208) = r8;
            *G<u32>(r4 + 0x20c) = r9;
            *G<u32>(r4 + 0x214) = ((t39 & 0xc0000000) | r5) & 0x3fffffff;
            *G<u32>(r4 + 0x210) = r9;
            r0 = ((t39 & 0xc0000000) | r5) & 0x3fffffff;
            r2 = 0;
            r1 = 0;
            if ((s32)r5 > (s32)0) {
            L_3a7744:
                t40 = *G<u32>(r6 + 0xd0);
                t41 = ((t40 == 0) ? r1 : ((t40 != 0) ? ((r6 + 0xd0) + t40) : (r6 + 0xd0)));
                r3 = t40;
                r0 = t41;
                if (t41 != 0) {
                    t42 = *G<u32>((r0 + (r2 << 4)) + 0x28);
                    t43 = ((t42 != 0) ? (((t42 == 0) ? r1 : ((r0 + (r2 << 4)) + 0x28)) + t42) : ((t42 == 0) ? r1 : ((r0 + (r2 << 4)) + 0x28)));
                    r0 = t43;
                    r3 = t42;
                }
                t44 = *G<u8>(r0 + 4);
                t45 = *G<u32>(r4 + 0x210);
                *G<u32>(r4 + 0x210) = t45 + 1;
                if (t45 != 0) { *G<u8>(t45) = ((t44 == 0) ? 0 : ((t44 != 0) ? 1 : r12)); }
                cnd_3a7774 = (s32)(r2 + 1) < (s32)r5;
                r3 = r4 + 0x208;
                r0 = t45;
                r2 = r2 + 1;
                r12 = ((t44 == 0) ? 0 : ((t44 != 0) ? 1 : r12));
                r8 = t45 + 1;
                if (cnd_3a7774) goto L_3a7744;
            }
        }
    }
L_3a77a8:
    return (xr.r1 = r1, r7);
L_3a77b0:
    t47 = *G<u32>(*G<u32>(r4 + 0x218) + 0x18);
    t48 = *G<u32>(t47 + 0x17c);
    t49 = *G<u32>(t47 + 0x180);
    *G<u32>(fr + 0) = 0;
    t50 = *G<u32>(r4 + 0x180);
    t51 = *G<u32>(r4 + 0x17c);
    t52 = ((t50 > t51) ? (((t50 > t51) ? (t50 - t51) : r2) << 0x1c) : ((t50 > t51) ? (t50 - t51) : r2));
    t53 = (s32)(r11 + (u32)((s32)(t50 - t51) >> 3)) <= (s32)(((t50 <= t51) ? 0 : ((t50 > t51) ? (t52 >> 0x1f) : t52)) + 1);
    r0 = r11 + (u32)((s32)(t50 - t51) >> 3);
    r9 = t48;
    r1 = t51;
    r5 = (u32)((s32)(t49 - t48) >> 3);
    r10 = 0;
    r2 = ((t50 <= t51) ? 0 : ((t50 > t51) ? (t52 >> 0x1f) : t52)) + 1;
    if (t53 == 0) {
    L_3a7804:
        cnd_3a7804 = (s32)r0 > (s32)(r2 + 2);
        r2 = r2 + 2;
        if (cnd_3a7804) goto L_3a7804;
    }
    *G<u32>(r4 + 0x180) = r1;
    t54 = *G<u32>(r4 + 0x178);
    r0 = t54;
    if (!((t54 == 0) || (r1 == 0))) {
        t57 = vcallx(r0, 3, r1, *G<u32>(*G<u32>(r0) + 0xc), r3, f0, 0.0f, *G<u32>(fr + 0));
        r2 = 0;
        r0 = t57;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    t58 = *G<u32>(fr + 0);
    t59 = *G<u32>(r4 + 0x184);
    *G<u32>(r4 + 0x178) = t58;
    *G<u32>(r4 + 0x17c) = r9;
    *G<u32>(r4 + 0x184) = (t59 & 0xc0000000) | r5;
    *G<u32>(r4 + 0x184) = (0xc0000000 & (r10 << 0x1e)) | (*G<u32>(r4 + 0x184) & 0x3fffffff);
    t61 = *G<u32>(r4 + 0x17c);
    *G<u32>(r4 + 0x180) = t61 + (r5 << 3);
    r1 = t61;
    r0 = t61 + (r5 << 3);
    r2 = r4 + 0x178;
    goto L_3a76bc;
}

// 0x3a7874: machine-generated draft
GFUNC(0x3a7874, u32, sub_3A7874, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t3{}, t4{}, t8{}, t9{};
    t3 = vcallx(r1, 6, r0, *G<u32>(*G<u32>(r1) + 0x18), r3, f0, f1);
    t4 = *G<u32>(r0 + 0x18);
    r5 = *G<u32>(r0 + 0x1c);
    r0 = r0 + 0x10;
    r4 = t4;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = r1;
    r1 = 0;
    goto L_3a78b8;
L_3a78a4:
    t8 = vcall(r0, 4, r6, *G<u32>(*G<u32>(r0) + 0x10), r3);
    r1 = 0;
    r2 = 0;
    r0 = t8;
    r3 = 0;
    r14 = 0;
    r4 = r4 + 4;
L_3a78b8:
    if (r4 != r5) { t9 = *G<u32>(r4); }
    r0 = ((r4 != r5) ? t9 : r0);
    if (r4 != r5) goto L_3a78a4;
    return r0;
}

// 0x3a78c8: machine-generated draft
GFUNC(0x3a78c8, u32, sub_3A78C8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t101{}, t102{}, t103{}, t104{}, t105{}, t106{}, t107{}, t108{}, t111{}, t112{}, t113{}, t114{}, t117{}, t118{}, t119{}, t12{}, t120{}, t121{}, t122{}, t125{}, t128{}, t129{}, t13{}, t130{}, t133{}, t134{}, t137{}, t138{}, t139{}, t14{}, t140{}, t141{}, t142{}, t143{}, t144{}, t145{}, t146{}, t147{}, t148{}, t149{}, t15{}, t150{}, t151{}, t152{}, t155{}, t158{}, t159{}, t16{}, t160{}, t163{}, t164{}, t167{}, t168{}, t169{}, t17{}, t172{}, t176{}, t177{}, t178{}, t179{}, t180{}, t182{}, t183{}, t186{}, t2{}, t20{}, t23{}, t24{}, t25{}, t28{}, t29{}, t3{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t4{}, t40{}, t43{}, t44{}, t45{}, t48{}, t49{}, t5{}, t52{}, t53{}, t54{}, t55{}, t56{}, t59{}, t6{}, t63{}, t64{}, t65{}, t68{}, t72{}, t73{}, t76{}, t80{}, t81{}, t82{}, t83{}, t86{}, t87{}, t88{}, t89{}, t9{}, t92{}, t93{}, t94{}, t97{};
    bool cnd_3a7998{}, cnd_3a7a34{}, cnd_3a7ad0{}, cnd_3a7b9c{}, cnd_3a7c10{}, cnd_3a7cc0{}, cnd_3a7d24{}, cnd_3a7d44{}, cnd_3a7d70{}, cnd_3a7d78{}, cnd_3a7e08{}, cnd_3a7e50{}, cnd_3a7eac{}, cnd_3a7ec8{};
    *G<u32>(r0) = 0x4d0660;
    t1 = *G<u8>(r0 + 0x1f7);
    r5 = r0;
    r10 = 0;
    r1 = t1;
    r0 = 2 & ~t1;
    if ((2 & ~t1) == 0) {
        *G<u32>(r5 + 0x17c) = r10;
        *G<u32>(r5 + 0x180) = r10;
        t2 = *G<u32>(r5 + 0x184);
        *G<u32>(r5 + 0x184) = t2 & 0xc0000000;
        r0 = t2 & 0xc0000000;
    }
    t3 = *G<u32>(r5 + 0x174);
    t4 = *G<u32>(r5 + 0x170);
    t5 = *G<u32>(r5 + 4);
    r0 = t3;
    r4 = t4;
    r6 = t5;
    if (t4 != t3) {
        t6 = *G<u32>(r4);
        t9 = vcallx(r6, 3, ((t6 == 0) ? r10 : ((t6 != 0) ? (t6 + r4) : r1)), *G<u32>(*G<u32>(r6) + 0xc), r3, f0, f1);
        t12 = vcall(r6, 3, r4);
        r0 = t12;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t13 = *G<u32>(r5 + 0x158);
    r9 = t13;
    if (t13 != 0) {
        t14 = *G<u32>(r9 + 8);
        t15 = *G<u32>(r9 + 0xc);
        r4 = t14;
        r8 = t15;
        if (t14 != t15) {
        L_3a7964:
            t16 = *G<u32>(r4);
            t17 = *G<u32>(t16 + 4);
            r6 = t16;
            r7 = t17;
            if (t17 != 0) {
                t20 = vcall(r6, 1, *G<u32>(*G<u32>(r6) + 4), r2, r3);
                t23 = vcall(r7, 3, r6);
                r0 = t23;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            cnd_3a7998 = (r4 + 4) != r8;
            r4 = r4 + 4;
            if (cnd_3a7998) goto L_3a7964;
        }
        t24 = *G<u32>(r9 + 8);
        *G<u32>(r9 + 0xc) = t24;
        t25 = *G<u32>(r9 + 4);
        r1 = t24;
        r0 = t25;
        r2 = t25;
        if (!((t25 == 0) || (t24 == 0))) {
            t28 = vcall(r2, 3, r1, r2);
            r0 = t28;
            r3 = 0;
            r1 = 0;
            r2 = 0;
            r14 = 0;
        }
        t29 = *G<u32>(r9);
        t32 = vcall(t29, 3, r9, *G<u32>(*G<u32>(t29) + 0xc), r3);
        *G<u32>(r5 + 0x158) = r10;
        r0 = t32;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t33 = *G<u32>(r5 + 0x15c);
    r9 = t33;
    if (t33 != 0) {
        t34 = *G<u32>(r9 + 8);
        t35 = *G<u32>(r9 + 0xc);
        r4 = t34;
        r8 = t35;
        if (t34 != t35) {
        L_3a7a00:
            t36 = *G<u32>(r4);
            t37 = *G<u32>(t36 + 4);
            r6 = t36;
            r7 = t37;
            if (t37 != 0) {
                t40 = vcall(r6, 1, *G<u32>(*G<u32>(r6) + 4), r2, r3);
                t43 = vcall(r7, 3, r6);
                r0 = t43;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            cnd_3a7a34 = (r4 + 4) != r8;
            r4 = r4 + 4;
            if (cnd_3a7a34) goto L_3a7a00;
        }
        t44 = *G<u32>(r9 + 8);
        *G<u32>(r9 + 0xc) = t44;
        t45 = *G<u32>(r9 + 4);
        r1 = t44;
        r0 = t45;
        if (!((t45 == 0) || (t44 == 0))) {
            t48 = vcall(r0, 3, r1, *G<u32>(*G<u32>(r0) + 0xc), r3);
            r2 = 0;
            r0 = t48;
            r1 = 0;
            r3 = 0;
            r14 = 0;
        }
        t49 = *G<u32>(r9);
        t52 = vcall(t49, 3, r9, *G<u32>(*G<u32>(t49) + 0xc), r3);
        *G<u32>(r5 + 0x15c) = r10;
        r0 = t52;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t53 = *G<u8>(r5 + 0x1f7);
    r0 = 1 & ~t53;
    r11 = 1;
    if ((1 & ~t53) != 0) {
        t54 = *G<u32>(r5 + 0x164);
        t55 = *G<u32>(r5 + 0x168);
        r4 = t54;
        r7 = t55;
        if (t54 != t55) {
        L_3a7a9c:
            t56 = *G<u32>(r4);
            r6 = t56;
            if (t56 != 0) {
                t59 = vcall(r6, 0, *G<u32>(*G<u32>(r6)), r2, r3);
                t63 = vcall(*G<u32>(r6 + 4), 3, r6);
                *G<u32>(r4) = r10;
                r0 = t63;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            cnd_3a7ad0 = (r4 + 4) != r7;
            r4 = r4 + 4;
            if (cnd_3a7ad0) goto L_3a7a9c;
        }
        t64 = *G<u32>(r5 + 0x164);
        *G<u32>(r5 + 0x168) = t64;
        r0 = t64;
    }
    t65 = *G<u32>(r5 + 0x148);
    r4 = t65;
    if (t65 != 0) {
        t68 = vcall(r4, 0, *G<u32>(*G<u32>(r4)), r2, r3);
        t72 = vcall(*G<u32>(r4 + 4), 3, r4);
        *G<u32>(r5 + 0x148) = r10;
        r0 = t72;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t73 = *G<u32>(r5 + 0x150);
    r4 = t73;
    if (t73 != 0) {
        t76 = vcall(r4, 0, *G<u32>(*G<u32>(r4)), r2, r3);
        t80 = vcall(*G<u32>(r4 + 4), 3, r4);
        *G<u32>(r5 + 0x150) = r10;
        r0 = t80;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t81 = *G<u32>(r5 + 0x208);
    t82 = *G<u32>(r5 + 0x20c);
    *G<u32>(r5 + 0x210) = t82;
    if (t81 != 0) { t83 = *G<u32>(r5 + 0x20c); }
    r4 = r5 + 0x208;
    r0 = t81;
    r1 = ((t81 != 0) ? t83 : t82);
    if (!((t81 == 0) || (((t81 != 0) ? t83 : t82) == 0))) {
        t86 = vcall(r0, 3, r1, *G<u32>(*G<u32>(r0) + 0xc), r3);
        r2 = 0;
        r0 = t86;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    t87 = *G<u32>(r4 - 0x10);
    t88 = *G<u32>(r4 - 0xc);
    *G<u32>(r4 - 8) = t88;
    if (t87 != 0) { t89 = *G<u32>(r4 - 0xc); }
    r4 = r4 - 0x10;
    r0 = t87;
    r1 = ((t87 != 0) ? t89 : t88);
    if (!((t87 == 0) || (((t87 != 0) ? t89 : t88) == 0))) {
        t92 = vcall(r0, 3, r1, *G<u32>(*G<u32>(r0) + 0xc), r3);
        r2 = 0;
        r0 = t92;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    t93 = *G<u32>(r4 - 0xc);
    if (t93 != 0) { t94 = *G<u8>(r4 - 8); }
    cnd_3a7b9c = (t93 == 0) || (((t93 != 0) ? t94 : r0) == 0);
    r5 = t93;
    r4 = r4 - 0xc;
    r0 = ((t93 != 0) ? t94 : r0);
    if (!(cnd_3a7b9c)) {
        t97 = vcall(r5, 0, *G<u32>(*G<u32>(r5)), r2, r3);
        t101 = vcall(*G<u32>(r5 + 4), 3, r5);
        r0 = t101;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t102 = *G<u32>(r4 - 0x70);
    t103 = *G<u32>(r4 - 0x6c);
    t104 = ((t103 > t102) ? (((t103 > t102) ? (t103 - t102) : r0) << 0x1c) : ((t103 > t102) ? (t103 - t102) : r0));
    t105 = (s32)(r11 + (u32)((s32)(t103 - t102) >> 3)) > (s32)(((t103 <= t102) ? 0 : ((t103 > t102) ? (t104 >> 0x1f) : t104)) + 1);
    t106 = ((t105 != 0) ? (r11 + (u32)((s32)((t105 != 0) ? (t103 - t102) : t103) >> 3)) : ((t105 != 0) ? (t103 - t102) : t103));
    t107 = (s32)(r11 + (u32)((s32)(t103 - t102) >> 3)) <= (s32)(((t103 <= t102) ? 0 : ((t103 > t102) ? (t104 >> 0x1f) : t104)) + 1);
    r4 = r4 - 0x74;
    r1 = t102;
    r2 = t106;
    r0 = ((t103 <= t102) ? 0 : ((t103 > t102) ? (t104 >> 0x1f) : t104)) + 1;
    r3 = r11 + (u32)((s32)(t103 - t102) >> 3);
    if (t107 == 0) {
    L_3a7c10:
        cnd_3a7c10 = (s32)r2 > (s32)(r0 + 2);
        r0 = r0 + 2;
        if (cnd_3a7c10) goto L_3a7c10;
    }
    *G<u32>(r4 + 8) = r1;
    t108 = *G<u32>(r4);
    r0 = t108;
    if (!((t108 == 0) || (r1 == 0))) {
        t111 = vcall(r0, 3, r1, *G<u32>(*G<u32>(r0) + 0xc), r3);
        r2 = 0;
        r0 = t111;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    t112 = *G<u32>(r4 - 0x18);
    t113 = *G<u32>(r4 - 0x14);
    *G<u32>(r4 - 0x10) = t113;
    if (t112 != 0) { t114 = *G<u32>(r4 - 0x14); }
    r4 = r4 - 0x18;
    r0 = t112;
    r1 = ((t112 != 0) ? t114 : t113);
    if (!((t112 == 0) || (((t112 != 0) ? t114 : t113) == 0))) {
        t117 = vcall(r0, 3, r1, *G<u32>(*G<u32>(r0) + 0xc), r3);
        r2 = 0;
        r0 = t117;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r4 - 0x160) = 0x4d00ec;
    t118 = *G<u32>(r4 - 0x30);
    r0 = 0x4d00ec;
    r8 = r4 - 0x160;
    r9 = t118;
    if (t118 != 0) {
        t119 = *G<u32>(r9 + 8);
        t120 = *G<u32>(r9 + 0xc);
        r4 = t119;
        r7 = t120;
        if (t119 != t120) {
        L_3a7c8c:
            t121 = *G<u32>(r4);
            t122 = *G<u32>(t121 + 4);
            r5 = t121;
            r6 = t122;
            if (t122 != 0) {
                t125 = vcall(r5, 1, *G<u32>(*G<u32>(r5) + 4), r2, r3);
                t128 = vcall(r6, 3, r5);
                r0 = t128;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            cnd_3a7cc0 = (r4 + 4) != r7;
            r4 = r4 + 4;
            if (cnd_3a7cc0) goto L_3a7c8c;
        }
        t129 = *G<u32>(r9 + 8);
        *G<u32>(r9 + 0xc) = t129;
        t130 = *G<u32>(r9 + 4);
        r1 = t129;
        r0 = t130;
        if (!((t130 == 0) || (t129 == 0))) {
            t133 = vcall(r0, 3, r1, *G<u32>(*G<u32>(r0) + 0xc), r3);
            r2 = 0;
            r0 = t133;
            r1 = 0;
            r3 = 0;
            r14 = 0;
        }
        t134 = *G<u32>(r9);
        t137 = vcall(t134, 3, r9, *G<u32>(*G<u32>(t134) + 0xc), r3);
        *G<u32>(r8 + 0x130) = r10;
        r0 = t137;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t138 = *G<u32>(r8 + 0xc);
    *G<u32>(r8) = 0x4d073c;
    if (t138 != 0) { t139 = *G<u32>(((t138 != 0) ? (t138 + 0x18) : r1)); }
    if (t138 != 0) { t140 = *G<u32>(((t138 != 0) ? (t138 + 0x18) : r1) + 4); }
    r3 = t138;
    r0 = 0x4d073c;
    r1 = ((t138 != 0) ? t139 : ((t138 != 0) ? (t138 + 0x18) : r1));
    r2 = ((t138 != 0) ? t140 : r2);
    if (t138 != 0) {
    L_3a7d24:
        if (r1 != r2) { t141 = *G<u32>(r1); }
        t142 = (((r1 != r2) && (((r1 != r2) ? t141 : r0) != r8)) ? (r1 + 4) : r1);
        cnd_3a7d24 = (r1 != r2) && (((r1 != r2) ? t141 : r0) != r8);
        r0 = ((r1 != r2) ? t141 : r0);
        r1 = t142;
        if (cnd_3a7d24) goto L_3a7d24;
        r0 = r1;
        if (r1 != r2) {
            cnd_3a7d44 = (s32)(u32)((s32)(r2 - (r0 + 4)) >> 2) <= (s32)0;
            r1 = r0 + 4;
            r12 = (u32)((s32)(r2 - (r0 + 4)) >> 2);
            r2 = r2 - (r0 + 4);
            if (!(cnd_3a7d44)) {
                r12 = r2 << 0x1d;
                if (((s32)(r2 << 0x1d) < 0)) {
                    t143 = *G<u32>(r1);
                    if (t143 != r8) { *G<u32>(r0) = t143; }
                    r12 = t143;
                    r1 = r1 + 4;
                    r0 = ((t143 != r8) ? (r0 + 4) : r0);
                }
                cnd_3a7d70 = (u32)((s32)r2 >> 3) == 0;
                r2 = (u32)((s32)r2 >> 3);
                if (!(cnd_3a7d70)) {
                L_3a7d78:
                    t144 = *G<u32>(r1);
                    if (t144 != r8) { *G<u32>(r0) = t144; }
                    t145 = *G<u32>(r1 + 4);
                    if (t145 != r8) { *G<u32>(((t144 != r8) ? (r0 + 4) : r0)) = t145; }
                    t146 = ((t145 != r8) ? (((t144 != r8) ? (r0 + 4) : r0) + 4) : ((t144 != r8) ? (r0 + 4) : r0));
                    cnd_3a7d78 = r2 != 1;
                    r4 = t144;
                    r0 = t146;
                    r12 = t145;
                    r1 = r1 + 8;
                    r2 = r2 - 1;
                    if (cnd_3a7d78) goto L_3a7d78;
                }
            }
        }
        t147 = *G<u32>(r3 + 0x1c);
        *G<u32>(r3 + 0x1c) = r0;
        if (((t147 == r0) ? 0 : ((t147 != r0) ? 1 : t147)) != 0) { *G<u32>(r8 + 0xc) = r10; }
        r1 = ((t147 == r0) ? 0 : ((t147 != r0) ? 1 : t147));
    }
    t148 = *G<u32>(r8 + 0x34);
    r9 = t148;
    if (t148 != 0) {
        t149 = *G<u32>(r9 + 8);
        t150 = *G<u32>(r9 + 0xc);
        r4 = t149;
        r7 = t150;
        if (t149 != t150) {
        L_3a7dd4:
            t151 = *G<u32>(r4);
            t152 = *G<u32>(t151 + 4);
            r5 = t151;
            r6 = t152;
            if (t152 != 0) {
                t155 = vcall(r5, 1, *G<u32>(*G<u32>(r5) + 4), r2, r3);
                t158 = vcall(r6, 3, r5);
                r0 = t158;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            cnd_3a7e08 = (r4 + 4) != r7;
            r4 = r4 + 4;
            if (cnd_3a7e08) goto L_3a7dd4;
        }
        t159 = *G<u32>(r9 + 8);
        *G<u32>(r9 + 0xc) = t159;
        t160 = *G<u32>(r9 + 4);
        r1 = t159;
        r0 = t160;
        if (!((t160 == 0) || (t159 == 0))) {
            t163 = vcall(r0, 3, r1, *G<u32>(*G<u32>(r0) + 0xc), r3);
            r2 = 0;
            r0 = t163;
            r1 = 0;
            r3 = 0;
            r14 = 0;
        }
        t164 = *G<u32>(r9);
        t167 = vcall(t164, 3, r9, *G<u32>(*G<u32>(t164) + 0xc), r3);
        *G<u32>(r8 + 0x34) = r10;
        r0 = t167;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t168 = *G<u32>(r8 + 0x28);
    if (t168 != 0) { t169 = *G<u8>(r8 + 0x2c); }
    cnd_3a7e50 = (t168 == 0) || (((t168 != 0) ? t169 : r0) == 0);
    r4 = t168;
    r8 = r8 + 0x28;
    r0 = ((t168 != 0) ? t169 : r0);
    if (!(cnd_3a7e50)) {
        t172 = vcall(r4, 0, *G<u32>(*G<u32>(r4)), r2, r3);
        t176 = vcall(*G<u32>(r4 + 4), 3, r4);
        r0 = t176;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t177 = *G<u32>(r8 - 0x10);
    t178 = *G<u32>(r8 - 0xc);
    t179 = (((s32)(r11 + (u32)((s32)(t178 - t177) >> 2)) > (s32)1) ? (r11 + (u32)((s32)(t178 - t177) >> 2)) : (r11 + (u32)((s32)(t178 - t177) >> 2)));
    r0 = t177;
    r3 = r8 - 0x18;
    r2 = t178 - t177;
    r1 = 1;
    r12 = t179;
    if ((s32)(r11 + (u32)((s32)(t178 - t177) >> 2)) > (s32)1) {
    L_3a7eac:
        t180 = *G<u32>(r0);
        if (t180 != 0) { *G<u32>(t180 + 0xc) = r10; }
        cnd_3a7eac = (s32)r12 > (s32)(r1 + 1);
        r2 = t180;
        r1 = r1 + 1;
        r0 = r0 + 4;
        if (cnd_3a7eac) goto L_3a7eac;
    }
    *G<u32>(r3 + 0xc) = *G<u32>(r3 + 8);
    t182 = *G<u32>(r3 + 4);
    if (t182 != 0) { t183 = *G<u32>(r3 + 8); }
    cnd_3a7ec8 = (t182 == 0) || (((t182 != 0) ? t183 : r1) == 0);
    r0 = t182;
    r4 = r3 + 4;
    r1 = ((t182 != 0) ? t183 : r1);
    if (!(cnd_3a7ec8)) {
        t186 = vcall(r0, 3, r1, *G<u32>(*G<u32>(r0) + 0xc), r3);
        r2 = 0;
        r0 = t186;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r4 - 0x14;
}

// 0x3a7f08: machine-generated draft
// not decompiled yet: sub_288CE4, sub_3A7F50, sub_3A8214
EXTRA_RESULTS(0x3a7f08, 2)
GFUNC(0x3a7f08, u32, sub_3A7F08, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t3{}, t4{};
    t1 = (u32)sub_288CE4(r0, r1, 0, r3, f0, f1);
    r5 = r0;
    r6 = r1;
    r4 = t1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    r1 = t1 & 0x80000000;
    if (!((s32)(t1 & 0x80000000) < 0)) {
        t3 = (u32)sub_3A7F50(r5, r6, 0, 0, f0);
        t4 = (u32)sub_3A8214(r5, r6, 0, 0, 0.0f);
        r1 = 0;
        r0 = t4 | (r4 | t3);
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = r4 | t3;
    }
    return (xr.r1 = r1, r0);
}

// 0x3a7f50: machine-generated draft
// not decompiled yet: sub_31C880
GFUNC(0x3a7f50, u32, sub_3A7F50, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r12{}, r14{};
    float f1{}, f2{}, f3{}, f4{}, f5{}, f6{}, f7{};
    u32 t1{}, t101{}, t102{}, t13{}, t14{}, t15{}, t16{}, t26{}, t27{}, t32{}, t33{}, t36{}, t37{}, t38{}, t4{}, t47{}, t48{}, t49{}, t60{}, t61{}, t62{}, t68{}, t71{}, t72{}, t73{}, t74{}, t75{}, t76{}, t77{}, t80{}, t81{}, t89{}, t90{}, t91{}, t92{}, t93{}, t94{}, t95{}, t96{}, t97{};
    float t10{}, t11{}, t12{}, t17{}, t18{}, t19{}, t20{}, t21{}, t22{}, t23{}, t24{}, t39{}, t40{}, t41{}, t42{}, t43{}, t44{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t6{}, t63{}, t64{}, t65{}, t66{}, t67{}, t7{}, t8{}, t82{}, t83{}, t84{}, t85{}, t86{}, t87{}, t88{}, t9{};
    t1 = *G<u32>(r0 + 8);
    t4 = vcallx(r1, 2, 0xc8, 4, *G<u32>(*G<u32>(r1) + 8), f0);
    r5 = r1;
    r7 = r0;
    r8 = 0;
    r4 = t1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = ((t4 == 0) ? 0 : t4);
    r9 = 0;
    r0 = t4;
    r1 = 0;
    if (t4 != 0) {
        t5 = *G<float>(r4);
        t6 = *G<float>(r4 + 4);
        t7 = *G<float>(r4 + 8);
        t8 = *G<float>(r4 + 0xc);
        t9 = *G<float>(r4 + 0x10);
        t10 = *G<float>(r4 + 0x14);
        t11 = *G<float>(r4 + 0x18);
        t12 = *G<float>(r4 + 0x1c);
        *G<float>(r6) = t5;
        *G<float>(r6 + 4) = t6;
        *G<float>(r6 + 8) = t7;
        *G<float>(r6 + 0xc) = t8;
        *G<float>(r6 + 0x10) = t9;
        *G<float>(r6 + 0x14) = t10;
        *G<float>(r6 + 0x18) = t11;
        *G<float>(r6 + 0x1c) = t12;
        t13 = *G<u32>(r4 + 0x20);
        t14 = *G<u32>(r4 + 0x24);
        t15 = *G<u32>(r4 + 0x28);
        t16 = *G<u32>(r4 + 0x2c);
        *G<u32>(r6 + 0x20) = t13;
        *G<u32>(r6 + 0x24) = t14;
        *G<u32>(r6 + 0x28) = t15;
        *G<u32>(r6 + 0x2c) = t16;
        t17 = *G<float>(r4 + 0x30);
        t18 = *G<float>(r4 + 0x34);
        t19 = *G<float>(r4 + 0x38);
        t20 = *G<float>(r4 + 0x3c);
        t21 = *G<float>(r4 + 0x40);
        t22 = *G<float>(r4 + 0x44);
        t23 = *G<float>(r4 + 0x48);
        t24 = *G<float>(r4 + 0x4c);
        *G<float>(r6 + 0x30) = t17;
        *G<float>(r6 + 0x34) = t18;
        *G<float>(r6 + 0x38) = t19;
        *G<float>(r6 + 0x3c) = t20;
        *G<float>(r6 + 0x40) = t21;
        *G<float>(r6 + 0x44) = t22;
        *G<float>(r6 + 0x48) = t23;
        *G<float>(r6 + 0x4c) = t24;
        *G<u32>(r6 + 0x50) = *G<u32>(r4 + 0x50);
        t26 = (u32)sub_31C880(r6 + 0x54, r4 + 0x54);
        t27 = (u32)sub_31C880(r6 + 0x84, r4 + 0x84);
        *G<u32>(r6 + 0xb4) = *G<u32>(r4 + 0xb4);
        *G<u32>(r6 + 0xb8) = *G<u32>(r4 + 0xb8);
        *G<u32>(r6 + 0xbc) = *G<u32>(r4 + 0xbc);
        *G<u32>(r6 + 0xc0) = *G<u32>(r4 + 0xc0);
        t32 = *G<u32>(r4 + 0xc4);
        *G<u32>(r6 + 0xc4) = t32;
        r0 = t32;
        r10 = r6 + 0x20;
        r1 = 0;
        r2 = 0;
        r3 = t16;
        r14 = 0;
    }
    *G<u32>(r6 + 0xbc) = r9;
    *G<u32>(r6 + 0xc0) = r9;
    t33 = *G<u32>(r4 + 0xb4);
    r1 = t33 & 0xff;
    r0 = 0;
    if ((t33 & 0xff) != 0) {
        if (r1 == 1) goto L_3a8068;
        if (r1 != 2) goto L_3a80e4;
        goto L_3a80a8;
    }
    t36 = vcall(r5, 2, 0x18, 4);
    r0 = t36;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    if (t36 == 0) goto L_3a80e4;
    t37 = *G<u32>(r4 + 0xbc);
    t38 = ((t37 == 0) ? r9 : ((t37 != 0) ? ((r4 + 0xbc) + t37) : (r4 + 0xbc)));
    t39 = *G<float>(t38);
    t40 = *G<float>(t38 + 4);
    t41 = *G<float>(t38 + 8);
    t42 = *G<float>(t38 + 0xc);
    t43 = *G<float>(t38 + 0x10);
    t44 = *G<float>(t38 + 0x14);
    *G<float>(r0) = t39;
    *G<float>(r0 + 4) = t40;
    *G<float>(r0 + 8) = t41;
    *G<float>(r0 + 0xc) = t42;
    *G<float>(r0 + 0x10) = t43;
    *G<float>(r0 + 0x14) = t44;
    r2 = t37;
    r1 = t38;
    f0 = t39;
    f1 = t40;
    f2 = t41;
    f3 = t42;
    f4 = t43;
    f5 = t44;
    goto L_3a80e4;
L_3a8068:
    t47 = vcall(r5, 2, 0x20, 4);
    r0 = t47;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    if (t47 == 0) goto L_3a80e4;
    t48 = *G<u32>(r4 + 0xbc);
    t49 = ((t48 == 0) ? r9 : ((t48 != 0) ? ((r4 + 0xbc) + t48) : (r4 + 0xbc)));
    t50 = *G<float>(t49);
    t51 = *G<float>(t49 + 4);
    t52 = *G<float>(t49 + 8);
    t53 = *G<float>(t49 + 0xc);
    t54 = *G<float>(t49 + 0x10);
    t55 = *G<float>(t49 + 0x14);
    t56 = *G<float>(t49 + 0x18);
    t57 = *G<float>(t49 + 0x1c);
    *G<float>(r0) = t50;
    *G<float>(r0 + 4) = t51;
    *G<float>(r0 + 8) = t52;
    *G<float>(r0 + 0xc) = t53;
    *G<float>(r0 + 0x10) = t54;
    *G<float>(r0 + 0x14) = t55;
    *G<float>(r0 + 0x18) = t56;
    *G<float>(r0 + 0x1c) = t57;
    r2 = t48;
    r1 = t49;
    f0 = t50;
    f1 = t51;
    f2 = t52;
    f3 = t53;
    f4 = t54;
    f5 = t55;
    f6 = t56;
    f7 = t57;
    goto L_3a80e4;
L_3a80a8:
    t60 = vcall(r5, 2, 0x14, 4);
    r0 = t60;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    if (t60 != 0) {
        t61 = *G<u32>(r4 + 0xbc);
        t62 = ((t61 == 0) ? r9 : ((t61 != 0) ? ((r4 + 0xbc) + t61) : (r4 + 0xbc)));
        t63 = *G<float>(t62);
        t64 = *G<float>(t62 + 4);
        t65 = *G<float>(t62 + 8);
        t66 = *G<float>(t62 + 0xc);
        t67 = *G<float>(t62 + 0x10);
        *G<float>(r0) = t63;
        *G<float>(r0 + 4) = t64;
        *G<float>(r0 + 8) = t65;
        *G<float>(r0 + 0xc) = t66;
        *G<float>(r0 + 0x10) = t67;
        r2 = t61;
        r1 = t62;
        f0 = t63;
        f1 = t64;
        f2 = t65;
        f3 = t66;
        f4 = t67;
    }
L_3a80e4:
    if (r0 == 0) { *G<u32>(r6 + 0xbc) = r9; }
    if (r0 != 0) { *G<u32>(r6 + 0xbc) = ((r0 != 0) ? (r0 - (r6 + 0xbc)) : r0); }
    t68 = *G<u32>(r4 + 0xb8);
    r1 = t68 & 0xff;
    r0 = 0;
    if ((t68 & 0xff) != 0) {
        if (r1 == 1) goto L_3a8168;
        if (r1 != 2) goto L_3a81a8;
        goto L_3a81e4;
    }
    t71 = vcall(r5, 2, 0x14, 4);
    r0 = t71;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    if (t71 == 0) goto L_3a81a8;
    t72 = *G<u32>(r4 + 0xc0);
    t73 = *G<u32>(((t72 == 0) ? r9 : ((t72 != 0) ? (t72 + (r4 + 0xc0)) : t72)));
    t74 = *G<u32>(((t72 == 0) ? r9 : ((t72 != 0) ? (t72 + (r4 + 0xc0)) : t72)) + 4);
    t75 = *G<u32>(((t72 == 0) ? r9 : ((t72 != 0) ? (t72 + (r4 + 0xc0)) : t72)) + 8);
    t76 = *G<u32>(((t72 == 0) ? r9 : ((t72 != 0) ? (t72 + (r4 + 0xc0)) : t72)) + 0xc);
    t77 = *G<u32>(((t72 == 0) ? r9 : ((t72 != 0) ? (t72 + (r4 + 0xc0)) : t72)) + 0x10);
    *G<u32>(r0 + 0x10) = t77;
    *G<u32>(r0 + 0xc) = t76;
    *G<u32>(r0) = t73;
    *G<u32>(r0 + 4) = t74;
    *G<u32>(r0 + 8) = t75;
    r1 = t77;
    r4 = t76;
    r2 = t73;
    r3 = t74;
    r12 = t75;
    goto L_3a81a8;
L_3a8168:
    t80 = vcall(r5, 2, 0x1c, 4);
    r0 = t80;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    if (t80 == 0) goto L_3a81a8;
    t81 = *G<u32>(r4 + 0xc0);
    r1 = t81;
    r4 = r4 + 0xc0;
    if (t81 == 0) goto L_3a819c;
L_3a8194:
    r1 = r1 + r4;
    goto L_3a81a0;
L_3a819c:
    r1 = r9;
L_3a81a0:
    t82 = *G<float>(r1);
    t83 = *G<float>(r1 + 4);
    t84 = *G<float>(r1 + 8);
    t85 = *G<float>(r1 + 0xc);
    t86 = *G<float>(r1 + 0x10);
    t87 = *G<float>(r1 + 0x14);
    t88 = *G<float>(r1 + 0x18);
    *G<float>(r0) = t82;
    *G<float>(r0 + 4) = t83;
    *G<float>(r0 + 8) = t84;
    *G<float>(r0 + 0xc) = t85;
    *G<float>(r0 + 0x10) = t86;
    *G<float>(r0 + 0x14) = t87;
    *G<float>(r0 + 0x18) = t88;
    f0 = t82;
    f1 = t83;
    f2 = t84;
    f3 = t85;
    f4 = t86;
    f5 = t87;
    f6 = t88;
L_3a81a8:
    if (r0 == 0) { *G<u32>(r6 + 0xc0) = r9; }
    if (r0 != 0) { *G<u32>(r6 + 0xc0) = ((r0 != 0) ? (r0 - (r6 + 0xc0)) : r0); }
    *G<u32>(r7 + 0x26c) = r6;
    t89 = *G<u32>(r7 + 8);
    t90 = *G<u32>(t89 + 0x30);
    t91 = *G<u32>(t89 + 0x34);
    t92 = *G<u32>(t89 + 0x38);
    t93 = *G<u32>(t89 + 0x3c);
    t94 = *G<u32>(t89 + 0x40);
    t95 = *G<u32>(t89 + 0x44);
    t96 = *G<u32>(t89 + 0x48);
    t97 = *G<u32>(t89 + 0x4c);
    *G<u32>(r7 + 0x270) = t90;
    *G<u32>(r7 + 0x274) = t91;
    *G<u32>(r7 + 0x278) = t92;
    *G<u32>(r7 + 0x27c) = t93;
    *G<u32>(r7 + 0x280) = t94;
    *G<u32>(r7 + 0x284) = t95;
    *G<u32>(r7 + 0x288) = t96;
    *G<u32>(r7 + 0x28c) = t97;
    *G<u32>(r7 + 0x290) = *G<u32>(t89 + 0x50);
    return r8;
L_3a81e4:
    t101 = vcall(r5, 2, 0x1c, 4);
    r0 = t101;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    if (t101 == 0) goto L_3a81a8;
    t102 = *G<u32>(r4 + 0xc0);
    r1 = t102;
    r4 = r4 + 0xc0;
    if (t102 == 0) goto L_3a819c;
    goto L_3a8194;
}

// 0x3a8214: machine-generated draft
// not decompiled yet: sub_286E6C, sub_287C4C
GFUNC(0x3a8214, u32, sub_3A8214, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t1{}, t10{}, t11{}, t14{}, t18{}, t19{}, t2{}, t20{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t37{}, t38{}, t4{}, t41{}, t42{}, t45{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t53{}, t54{}, t55{}, t57{}, t58{}, t8{}, t9{};
    float t59{};
    bool cnd_3a844c{};
    u32 fl_3a82c4a{}, fl_3a82c4b{};
    t1 = *G<u32>(r0 + 0x28);
    r5 = r0;
    r8 = 0;
    r3 = t1;
    r0 = 0;
    if (t1 == 0) goto L_3a8478;
    t2 = *G<u32>(r5 + 8);
    t3 = *G<u32>(t2 + 0x2c);
    t4 = ((t3 != 0) ? (((t3 == 0) ? 0 : (t2 + 0x2c)) + t3) : ((t3 == 0) ? 0 : (t2 + 0x2c)));
    r0 = t4;
    r10 = 0;
    r3 = t3;
    r7 = ((t4 == 0) ? 0 : r7);
    if (t4 != 0) {
        t5 = *G<u32>(r0 + 0x28);
        r3 = t5;
        r7 = ((t5 == 0) ? r10 : ((t5 != 0) ? (t5 + (r0 + 0x28)) : r7));
        r0 = r0 + 0x28;
    }
    t8 = vcallx(r1, 2, 0x68, 4, *G<u32>(*G<u32>(r1) + 8), f0);
    t59 = xr.s0;
    r0 = t8;
    r4 = r1;
    r6 = (r2 & 0xffffff00) | 1;
    r3 = 0;
    r14 = 0;
    f0 = t59;
    r2 = 0;
    r1 = 0;
    if (t8 != 0) {
        t9 = (u32)sub_287C4C(r0, r7, r5, r4);
        t10 = (u32)sub_286E6C(t9, (u32)(s32)(s8)r6, 0, 0, f0);
        t11 = xr.r1;
        r2 = 0;
        r3 = 0;
        r1 = t11;
        r14 = 0;
        r0 = t10 & 0x80000000;
        r4 = t9;
        if (!((s32)(t10 & 0x80000000) < 0)) {
            if (r4 != 0) goto L_3a82f8;
            goto L_3a82f4;
        }
        fl_3a82c4a = r4;
        fl_3a82c4b = 0;
        if (r4 != 0) {
            t14 = vcall(r4, 0, *G<u32>(*G<u32>(r4)), r2, r3);
            t18 = vcall(*G<u32>(r4 + 4), 3, r4);
            r0 = t18;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    r4 = r10;
L_3a82f4:
    r8 = r8 | 0x80000000;
L_3a82f8:
    r0 = (((s32)(r8 & 0x80000000) < (s32)0) ? r8 : (r8 & 0x80000000));
    if ((s32)(r8 & 0x80000000) < (s32)0) goto L_3a8478;
    *G<u32>(r5 + 0x268) = r4;
    t19 = *G<u32>(r4 + 8);
    t20 = *G<u32>(t19 + 0x10);
    r0 = t19;
    r4 = 0;
    r7 = t20;
    r9 = (((s32)t20 > (s32)0) ? (r5 + 0x4c) : r9);
    if ((s32)t20 <= (s32)0) goto L_3a8464;
L_3a8324:
    t22 = *G<u32>(*G<u32>(r5 + 0x268) + 8);
    t23 = *G<u32>(t22 + 0x14);
    t24 = ((t23 == 0) ? r10 : ((t23 != 0) ? ((t22 + 0x14) + t23) : (t22 + 0x14)));
    r0 = t24;
    r2 = t23;
    r6 = ((t24 == 0) ? 0 : r6);
    if (t24 != 0) {
        t25 = *G<u32>((r0 + (r4 << 4)) + 0x28);
        t26 = ((t25 == 0) ? r10 : ((t25 != 0) ? (t25 + ((r0 + (r4 << 4)) + 0x28)) : r6));
        r0 = (r0 + (r4 << 4)) + 0x28;
        r1 = t25;
        r6 = t26;
    }
    t27 = *G<u32>(r6 + 0x10);
    r0 = r5;
    r1 = t27;
    if (t27 != 9) {
        if (r1 == 0xa) goto L_3a83e8;
        r0 = ((r1 != 0xb) ? 0 : r0);
        if (r1 == 0xb) goto L_3a83fc;
    }
L_3a8380:
    *G<u32>(*G<u32>(*G<u32>(r5 + 0x268) + 0x34) + (r4 << 2)) = r0;
    t30 = *G<u32>(r6 + 0x10);
    if (t30 == 9) { t31 = *G<u32>(r6 + 0x14); }
    r1 = ((t30 == 9) ? t31 : t30);
    if ((t30 == 9) && (((t30 == 9) ? t31 : t30) == 0)) goto L_3a8410;
    t32 = *G<u32>(r5 + 0x268);
    t33 = *G<u32>(r6 + 8);
    t34 = *G<u32>(t32 + 0x44);
    *G<u32>(t34 + (r4 << 2)) = r0 + t33;
    r1 = t34;
    r2 = t33;
    r0 = r0 + t33;
L_3a83b4:
    *G<u32>(*G<u32>(*G<u32>(r5 + 0x268) + 0x24) + (r4 << 2)) = r10;
    t37 = *G<u32>(r6 + 0x10);
    r0 = 0;
    r1 = t37;
    if (t37 == 9) goto L_3a8420;
    if (r1 == 0xa) goto L_3a8430;
    if (r1 != 0xb) goto L_3a844c;
    goto L_3a847c;
L_3a83e8:
    t38 = *G<u32>(r5 + 0x258);
    t41 = vcall(t38, 4, *G<u32>(*G<u32>(t38) + 0x10), r2, r3);
    r0 = t41;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_3a8380;
L_3a83fc:
    t42 = *G<u32>(r5 + 0x260);
    t45 = vcall(t42, 4, *G<u32>(*G<u32>(t42) + 0x10), r2, r3);
    r0 = t45;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_3a8380;
L_3a8410:
    t47 = *G<u32>(*G<u32>(r5 + 0x268) + 0x44);
    *G<u32>(t47 + (r4 << 2)) = r9;
    r0 = t47;
    goto L_3a83b4;
L_3a8420:
    t48 = *G<u32>(r6 + 0x14);
    r1 = t48;
    r0 = ((t48 == 0) ? (r5 + 0x270) : r0);
    goto L_3a844c;
L_3a8430:
    t49 = *G<u32>(r5 + 0x26c);
    t50 = *G<u32>(t49 + 0xbc);
    r1 = t49 + 0xbc;
    r0 = ((t50 != 0) ? (t50 + (t49 + 0xbc)) : t50);
    if (t50 == 0) goto L_3a8490;
L_3a8444:
    t51 = *G<u32>(r6 + 8);
    r1 = t51;
    r0 = r0 + t51;
L_3a844c:
    t53 = *G<u32>(*G<u32>(r5 + 0x268) + 0x54);
    *G<u32>(t53 + (r4 << 2)) = r0;
    cnd_3a844c = (s32)(r4 + 1) < (s32)r7;
    r1 = t53;
    r4 = r4 + 1;
    if (cnd_3a844c) goto L_3a8324;
L_3a8464:
    t54 = *G<u32>(r5 + 0x28);
    t55 = *G<u32>(r5 + 0x268);
    *G<u32>(*G<u32>(t54 + 0xc)) = t55;
    r0 = r8;
    r5 = r5 + 0x28;
    r1 = t55;
L_3a8478:
    return r0;
L_3a847c:
    t57 = *G<u32>(r5 + 0x26c);
    t58 = *G<u32>(t57 + 0xc0);
    r0 = ((t58 != 0) ? ((t57 + 0xc0) + t58) : (t57 + 0xc0));
    r1 = t58;
    if (t58 != 0) goto L_3a8444;
L_3a8490:
    r0 = r10;
    goto L_3a8444;
}

// 0x3a8498: machine-generated draft
GFUNC(0x3a8498, u32, sub_3A8498, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t2{}, t5{}, t6{}, t7{};
    r4 = r1;
    r5 = r0;
    if (r1 != 0) {
        t1 = *G<u32>(r1 + 0xc0);
        t2 = ((t1 == 0) ? 0 : ((t1 != 0) ? ((r1 + 0xc0) + t1) : (r1 + 0xc0)));
        r0 = t2;
        r1 = t1;
        r6 = 0;
        if (t2 != 0) {
            t5 = vcallx(r5, 3, ((r1 == 0) ? r6 : ((r1 != 0) ? (r1 + (r4 + 0xc0)) : r1)), *G<u32>(*G<u32>(r5) + 0xc), r3, f0, f1, 0, 0, f2, f3);
            *G<u32>(r4 + 0xc0) = r6;
            r0 = t5;
            r2 = 0;
            r1 = 0;
            r3 = 0;
            r14 = 0;
        }
        t6 = *G<u32>(r4 + 0xbc);
        t7 = ((t6 == 0) ? r6 : ((t6 != 0) ? ((r4 + 0xbc) + t6) : (r4 + 0xbc)));
        r1 = t6;
        r0 = t7;
        if (t7 != 0) {
            t10 = vcall(r5, 3, ((r1 == 0) ? r6 : ((r1 != 0) ? (r1 + (r4 + 0xbc)) : r1)), *G<u32>(*G<u32>(r5) + 0xc), r3);
            *G<u32>(r4 + 0xbc) = r6;
            r0 = t10;
            r2 = 0;
            r1 = 0;
            r3 = 0;
            r14 = 0;
        }
        return vcall(r5, 3, r4, 0, r3);
    }
    return r0;
}

// 0x3a8548: machine-generated draft
GFUNC(0x3a8548, u32, sub_3A8548, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t3{}, t4{}, t8{}, t9{};
    t3 = vcallx(r1, 8, r0, *G<u32>(*G<u32>(r1) + 0x20), r3, f0, f1);
    t4 = *G<u32>(r0 + 0x18);
    r5 = *G<u32>(r0 + 0x1c);
    r0 = r0 + 0x10;
    r4 = t4;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = r1;
    r1 = 0;
    goto L_3a858c;
L_3a8578:
    t8 = vcall(r0, 4, r6, *G<u32>(*G<u32>(r0) + 0x10), r3);
    r1 = 0;
    r2 = 0;
    r0 = t8;
    r3 = 0;
    r14 = 0;
    r4 = r4 + 4;
L_3a858c:
    if (r4 != r5) { t9 = *G<u32>(r4); }
    r0 = ((r4 != r5) ? t9 : r0);
    if (r4 != r5) goto L_3a8578;
    return r0;
}

// 0x3a859c: machine-generated draft
// not decompiled yet: sub_3A8498
GFUNC(0x3a859c, u32, sub_3A859C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r12{}, r14{};
    u32 t1{}, t10{}, t101{}, t102{}, t105{}, t11{}, t14{}, t18{}, t19{}, t2{}, t20{}, t23{}, t27{}, t28{}, t29{}, t3{}, t32{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t44{}, t47{}, t48{}, t49{}, t52{}, t53{}, t56{}, t57{}, t58{}, t59{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{}, t7{}, t70{}, t71{}, t74{}, t77{}, t78{}, t79{}, t8{}, t82{}, t83{}, t86{}, t87{}, t88{}, t91{}, t95{}, t96{}, t97{}, t98{}, t99{};
    float t106{}, t107{}, t108{}, t109{};
    bool cnd_3a8638{}, cnd_3a8670{}, cnd_3a8704{}, cnd_3a8768{}, cnd_3a8788{}, cnd_3a87b4{}, cnd_3a87bc{}, cnd_3a884c{}, cnd_3a8894{}, cnd_3a88f4{}, cnd_3a8910{};
    *G<u32>(r0) = 0x4d0694;
    t1 = *G<u32>(r0 + 8);
    r4 = r0;
    r1 = t1;
    r0 = 0x4d0694;
    if (t1 != 0) {
        t2 = *G<u32>(r1);
        r0 = 0x4000000a & ~t2;
        r2 = 0x4000000a;
        r1 = (((0x4000000a & ~t2) != 0) ? 0 : r1);
    }
    t3 = *G<u8>(r4 + 0x298);
    r0 = t3;
    r5 = r4 + 0x200;
    if (!((t3 == 0) || (r1 == 0))) {
        t4 = *G<u32>(r4 + 4);
        t7 = vcallx(t4, 3, r1, *G<u32>(*G<u32>(t4) + 0xc), r3, f0, f1, 0, 0, f2, f3);
        t109 = xr.s3;
        t108 = xr.s2;
        t107 = xr.s1;
        t106 = xr.s0;
        r0 = t7;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t106;
        f1 = t107;
        f2 = t108;
        f3 = t109;
    }
    t8 = *G<u32>(r4 + 4);
    t10 = (u32)sub_3A8498(t8, *G<u32>(r4 + 0x26c), 0, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(r5 + 0x6c) = 0;
    t11 = *G<u32>(r4 + 0x268);
    r0 = 0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t11;
    r10 = 0;
    if (t11 != 0) {
        t14 = vcall(r5, 0, *G<u32>(*G<u32>(r5)), r2, r3);
        t18 = vcall(*G<u32>(r5 + 4), 3, r5);
        *G<u32>(r4 + 0x268) = r10;
        r0 = t18;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t19 = *G<u32>(r4 + 0x260);
    if (t19 != 0) { t20 = *G<u8>(r4 + 0x264); }
    cnd_3a8638 = (t19 == 0) || (((t19 != 0) ? t20 : r0) == 0);
    r5 = t19;
    r4 = r4 + 0x260;
    r0 = ((t19 != 0) ? t20 : r0);
    if (!(cnd_3a8638)) {
        t23 = vcall(r5, 0, *G<u32>(*G<u32>(r5)), r2, r3);
        t27 = vcall(*G<u32>(r5 + 4), 3, r5);
        r0 = t27;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t28 = *G<u32>(r4 - 8);
    if (t28 != 0) { t29 = *G<u8>(r4 - 4); }
    cnd_3a8670 = (t28 == 0) || (((t28 != 0) ? t29 : r0) == 0);
    r5 = t28;
    r4 = r4 - 8;
    r0 = ((t28 != 0) ? t29 : r0);
    if (!(cnd_3a8670)) {
        t32 = vcall(r5, 0, *G<u32>(*G<u32>(r5)), r2, r3);
        t36 = vcall(*G<u32>(r5 + 4), 3, r5);
        r0 = t36;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r4 - 0x258) = 0x4d00ec;
    t37 = *G<u32>(r4 - 0x128);
    r0 = 0x4d00ec;
    r8 = r4 - 0x258;
    r9 = t37;
    if (t37 != 0) {
        t38 = *G<u32>(r9 + 8);
        t39 = *G<u32>(r9 + 0xc);
        r4 = t38;
        r7 = t39;
        if (t38 != t39) {
        L_3a86d0:
            t40 = *G<u32>(r4);
            t41 = *G<u32>(t40 + 4);
            r5 = t40;
            r6 = t41;
            if (t41 != 0) {
                t44 = vcall(r5, 1, *G<u32>(*G<u32>(r5) + 4), r2, r3);
                t47 = vcall(r6, 3, r5);
                r0 = t47;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            cnd_3a8704 = (r4 + 4) != r7;
            r4 = r4 + 4;
            if (cnd_3a8704) goto L_3a86d0;
        }
        t48 = *G<u32>(r9 + 8);
        *G<u32>(r9 + 0xc) = t48;
        t49 = *G<u32>(r9 + 4);
        r1 = t48;
        r0 = t49;
        if (!((t49 == 0) || (t48 == 0))) {
            t52 = vcall(r0, 3, r1, *G<u32>(*G<u32>(r0) + 0xc), r3);
            r2 = 0;
            r0 = t52;
            r1 = 0;
            r3 = 0;
            r14 = 0;
        }
        t53 = *G<u32>(r9);
        t56 = vcall(t53, 3, r9, *G<u32>(*G<u32>(t53) + 0xc), r3);
        *G<u32>(r8 + 0x130) = r10;
        r0 = t56;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t57 = *G<u32>(r8 + 0xc);
    *G<u32>(r8) = 0x4d073c;
    if (t57 != 0) { t58 = *G<u32>(((t57 != 0) ? (t57 + 0x18) : r1)); }
    if (t57 != 0) { t59 = *G<u32>(((t57 != 0) ? (t57 + 0x18) : r1) + 4); }
    r3 = t57;
    r0 = 0x4d073c;
    r1 = ((t57 != 0) ? t58 : ((t57 != 0) ? (t57 + 0x18) : r1));
    r2 = ((t57 != 0) ? t59 : r2);
    if (t57 != 0) {
    L_3a8768:
        if (r1 != r2) { t60 = *G<u32>(r1); }
        t61 = (((r1 != r2) && (((r1 != r2) ? t60 : r12) != r8)) ? (r1 + 4) : r1);
        cnd_3a8768 = (r1 != r2) && (((r1 != r2) ? t60 : r12) != r8);
        r12 = ((r1 != r2) ? t60 : r12);
        r1 = t61;
        if (cnd_3a8768) goto L_3a8768;
        r0 = r1;
        if (r1 != r2) {
            cnd_3a8788 = (s32)(u32)((s32)(r2 - (r0 + 4)) >> 2) <= (s32)0;
            r1 = r0 + 4;
            r12 = (u32)((s32)(r2 - (r0 + 4)) >> 2);
            r2 = r2 - (r0 + 4);
            if (!(cnd_3a8788)) {
                r12 = r2 << 0x1d;
                if (((s32)(r2 << 0x1d) < 0)) {
                    t62 = *G<u32>(r1);
                    if (t62 != r8) { *G<u32>(r0) = t62; }
                    r12 = t62;
                    r1 = r1 + 4;
                    r0 = ((t62 != r8) ? (r0 + 4) : r0);
                }
                cnd_3a87b4 = (u32)((s32)r2 >> 3) == 0;
                r2 = (u32)((s32)r2 >> 3);
                if (!(cnd_3a87b4)) {
                L_3a87bc:
                    t63 = *G<u32>(r1);
                    if (t63 != r8) { *G<u32>(r0) = t63; }
                    t64 = *G<u32>(r1 + 4);
                    if (t64 != r8) { *G<u32>(((t63 != r8) ? (r0 + 4) : r0)) = t64; }
                    t65 = ((t64 != r8) ? (((t63 != r8) ? (r0 + 4) : r0) + 4) : ((t63 != r8) ? (r0 + 4) : r0));
                    cnd_3a87bc = r2 != 1;
                    r4 = t63;
                    r0 = t65;
                    r12 = t64;
                    r1 = r1 + 8;
                    r2 = r2 - 1;
                    if (cnd_3a87bc) goto L_3a87bc;
                }
            }
        }
        t66 = *G<u32>(r3 + 0x1c);
        *G<u32>(r3 + 0x1c) = r0;
        if (((t66 == r0) ? 0 : ((t66 != r0) ? 1 : t66)) != 0) { *G<u32>(r8 + 0xc) = r10; }
        r1 = ((t66 == r0) ? 0 : ((t66 != r0) ? 1 : t66));
    }
    t67 = *G<u32>(r8 + 0x34);
    r9 = t67;
    if (t67 != 0) {
        t68 = *G<u32>(r9 + 8);
        t69 = *G<u32>(r9 + 0xc);
        r4 = t68;
        r7 = t69;
        if (t68 != t69) {
        L_3a8818:
            t70 = *G<u32>(r4);
            t71 = *G<u32>(t70 + 4);
            r5 = t70;
            r6 = t71;
            if (t71 != 0) {
                t74 = vcall(r5, 1, *G<u32>(*G<u32>(r5) + 4), r2, r3);
                t77 = vcall(r6, 3, r5);
                r0 = t77;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            cnd_3a884c = (r4 + 4) != r7;
            r4 = r4 + 4;
            if (cnd_3a884c) goto L_3a8818;
        }
        t78 = *G<u32>(r9 + 8);
        *G<u32>(r9 + 0xc) = t78;
        t79 = *G<u32>(r9 + 4);
        r1 = t78;
        r0 = t79;
        if (!((t79 == 0) || (t78 == 0))) {
            t82 = vcall(r0, 3, r1, *G<u32>(*G<u32>(r0) + 0xc), r3);
            r2 = 0;
            r0 = t82;
            r1 = 0;
            r3 = 0;
            r14 = 0;
        }
        t83 = *G<u32>(r9);
        t86 = vcall(t83, 3, r9, *G<u32>(*G<u32>(t83) + 0xc), r3);
        *G<u32>(r8 + 0x34) = r10;
        r0 = t86;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t87 = *G<u32>(r8 + 0x28);
    if (t87 != 0) { t88 = *G<u8>(r8 + 0x2c); }
    cnd_3a8894 = (t87 == 0) || (((t87 != 0) ? t88 : r0) == 0);
    r4 = t87;
    r8 = r8 + 0x28;
    r0 = ((t87 != 0) ? t88 : r0);
    if (!(cnd_3a8894)) {
        t91 = vcall(r4, 0, *G<u32>(*G<u32>(r4)), r2, r3);
        t95 = vcall(*G<u32>(r4 + 4), 3, r4);
        r0 = t95;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t96 = *G<u32>(r8 - 0x10);
    t97 = *G<u32>(r8 - 0xc);
    t98 = (((s32)(1 + (u32)((s32)(t97 - t96) >> 2)) > (s32)1) ? (1 + (u32)((s32)(t97 - t96) >> 2)) : 1);
    r0 = t96;
    r12 = t98;
    r2 = t97 - t96;
    r1 = 1;
    r3 = r8 - 0x18;
    r4 = 1 + (u32)((s32)(t97 - t96) >> 2);
    if ((s32)(1 + (u32)((s32)(t97 - t96) >> 2)) > (s32)1) {
    L_3a88f4:
        t99 = *G<u32>(r0);
        if (t99 != 0) { *G<u32>(t99 + 0xc) = r10; }
        cnd_3a88f4 = (s32)r12 > (s32)(r1 + 1);
        r2 = t99;
        r1 = r1 + 1;
        r0 = r0 + 4;
        if (cnd_3a88f4) goto L_3a88f4;
    }
    *G<u32>(r3 + 0xc) = *G<u32>(r3 + 8);
    t101 = *G<u32>(r3 + 4);
    if (t101 != 0) { t102 = *G<u32>(r3 + 8); }
    cnd_3a8910 = (t101 == 0) || (((t101 != 0) ? t102 : r1) == 0);
    r0 = t101;
    r4 = r3 + 4;
    r1 = ((t101 != 0) ? t102 : r1);
    if (!(cnd_3a8910)) {
        t105 = vcall(r0, 3, r1, *G<u32>(*G<u32>(r0) + 0xc), r3);
        r2 = 0;
        r0 = t105;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r4 - 0x14;
}

// 0x3a8950: machine-generated draft
GFUNC(0x3a8950, u32, sub_3A8950, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r14{};
    u32 t1{}, t12{}, t2{}, t3{}, t6{}, t8{}, t9{};
    bool cnd_3a8988{};
    *G<u32>(r0) = 0x4d06c8;
    t1 = *G<u32>(r0 + 0x44);
    *G<u32>(r0 + 0x48) = t1;
    t2 = *G<u32>(r0 + 0x40);
    if (t2 != 0) { t3 = *G<u32>(r0 + 0x44); }
    r1 = ((t2 != 0) ? t3 : t1);
    r4 = r0 + 0x40;
    r0 = t2;
    if (!((t2 == 0) || (((t2 != 0) ? t3 : t1) == 0))) {
        t6 = vcallx(r0, 3, r1, *G<u32>(*G<u32>(r0) + 0xc), r3, f0, f1);
        r2 = 0;
        r0 = t6;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r4 - 0x24) = *G<u32>(r4 - 0x28);
    t8 = *G<u32>(r4 - 0x2c);
    if (t8 != 0) { t9 = *G<u32>(r4 - 0x28); }
    cnd_3a8988 = (t8 == 0) || (((t8 != 0) ? t9 : r1) == 0);
    r0 = t8;
    r4 = r4 - 0x2c;
    r1 = ((t8 != 0) ? t9 : r1);
    if (!(cnd_3a8988)) {
        t12 = vcall(r0, 3, r1, *G<u32>(*G<u32>(r0) + 0xc), r3);
        r2 = 0;
        r0 = t12;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r4 - 0x14;
}

// 0x3a89bc: machine-generated draft
// not decompiled yet: sub_3A8B68, sub_3A90C8
EXTRA_RESULTS(0x3a89bc, 2)
GFUNC(0x3a89bc, u32, sub_3A89BC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t23{}, t24{}, t25{}, t26{}, t28{}, t29{}, t3{}, t30{}, t31{}, t33{}, t6{}, t7{}, t8{};
    float t11{}, t12{}, t15{}, t32{}, t34{}, t9{};
    bool cnd_3a89e4{}, cnd_3a8abc{}, cnd_3a8b30{};
    const Frame fr(64);   // 64 bytes of locals
    t1 = *G<u32>(r0 + 0x1c);
    t2 = *G<u32>(r0 + 0x24);
    t3 = *G<u32>(t1 + 0x188);
    r6 = r0;
    r7 = r1;
    r4 = 0;
    r8 = t3;
    r1 = t1;
    r0 = t2;
    if (t2 == 0) goto L_3a8b40;
    t6 = vcallx(r7, 2, r0 << 2, 4, *G<u32>(*G<u32>(r7) + 8), f0);
    t32 = xr.s0;
    cnd_3a89e4 = ((s32)(((t6 == 0) ? (r4 | 0x80000000) : r4) & 0x80000000) < 0);
    r1 = ((t6 == 0) ? (r4 | 0x80000000) : r4) & 0x80000000;
    r0 = ((t6 == 0) ? (r4 | 0x80000000) : r4);
    r2 = t6;
    r3 = 0;
    r14 = 0;
    f0 = t32;
    r4 = ((t6 == 0) ? (r4 | 0x80000000) : r4);
    if (cnd_3a89e4) goto L_3a8b44;
    t7 = *G<u32>(r6 + 0x24);
    *G<u32>(fr + 0x14) = r2;
    *G<u32>(fr + 0x18) = r2;
    t8 = *G<u32>(fr + 0x1c);
    *G<u32>(fr + 0x10) = r7;
    *G<u32>(fr + 0x1c) = (t7 | (t8 & 0xc0000000)) & 0x3fffffff;
    r1 = (t7 | (t8 & 0xc0000000)) & 0x3fffffff;
    r2 = t8 & 0xc0000000;
    r0 = r6 + 0xc;
    r3 = fr + 0x10;
    if ((r6 + 0xc) != (fr + 0x10)) {
        t9 = *G<float>(r0 + 4);
        t10 = *G<u32>(fr + 0x14);
        t11 = *G<float>(fr + 0x18);
        t12 = *G<float>(fr + 0x1c);
        *G<float>(fr + 0x14) = t9;
        *G<float>(fr + 0x18) = *G<float>(r0 + 8);
        *G<float>(fr + 0x1c) = *G<float>(r0 + 0xc);
        t15 = *G<float>(r0);
        *G<float>(fr + 0x10) = t15;
        *G<u32>(r0 + 4) = t10;
        *G<float>(r0) = u2f(r7);
        *G<float>(r0 + 8) = t11;
        *G<float>(r0 + 0xc) = t12;
        r2 = fr + 0x18;
        f3 = t15;
        r1 = t10;
        f0 = u2f(r7);
        f1 = t11;
        f2 = t12;
        r0 = r0 + 8;
    }
    t16 = *G<u32>(fr + 0x14);
    t17 = *G<u32>(fr + 0x18);
    t18 = ((t17 > t16) ? (((t17 > t16) ? (t17 - t16) : (fr + 0x14)) << 0x1d) : ((t17 > t16) ? (t17 - t16) : (fr + 0x14)));
    t19 = (s32)(1 + (u32)((s32)(t17 - t16) >> 2)) <= (s32)(((t17 <= t16) ? 0 : ((t17 > t16) ? (t18 >> 0x1f) : t18)) + 1);
    r0 = ((t17 <= t16) ? 0 : ((t17 > t16) ? (t18 >> 0x1f) : t18)) + 1;
    r3 = 1;
    r1 = t16;
    r2 = 1 + (u32)((s32)(t17 - t16) >> 2);
    r12 = t16;
    if (t19 == 0) {
    L_3a8abc:
        cnd_3a8abc = (s32)r2 > (s32)(r0 + 2);
        r0 = r0 + 2;
        if (cnd_3a8abc) goto L_3a8abc;
    }
    t20 = *G<u32>(fr + 0x10);
    *G<u32>(fr + 0x18) = r1;
    r0 = t20;
    r1 = ((t20 != 0) ? r12 : r1);
    if (!((t20 == 0) || (r12 == 0))) {
        t23 = vcall(r0, 3, r1, *G<u32>(*G<u32>(r0) + 0xc), r3);
        t34 = xr.s0;
        t33 = xr.r1;
        r2 = 0;
        r0 = t23;
        r1 = t33;
        r3 = 0;
        r14 = 0;
        f0 = t34;
    }
    t24 = *G<u32>(r6 + 0x24);
    r0 = t24;
    r5 = 0;
    if ((s32)t24 <= (s32)0) goto L_3a8b40;
L_3a8af8:
    r0 = r4 >> 0x1f;
    if ((r4 >> 0x1f) != 0) goto L_3a8b40;
    t25 = (u32)sub_3A8B68(fr + 0, r6, r7, r8, f0);
    t26 = *G<u32>(fr + 4);
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r0 = t26 >> 0x1f;
    r14 = 0;
    if ((t26 >> 0x1f) == 0) goto L_3a8b4c;
    t28 = (u32)sub_3A90C8(r7, *G<u32>(fr + 0), 0, r3, f0, f1, 0, 0, f2, f3);
    r1 = 0;
    r0 = t28;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = r4 | 0x80000000;
L_3a8b30:
    t29 = *G<u32>(r6 + 0x24);
    cnd_3a8b30 = (s32)t29 > (s32)(r5 + 1);
    r0 = t29;
    r5 = r5 + 1;
    if (cnd_3a8b30) goto L_3a8af8;
L_3a8b40:
    r0 = r4;
L_3a8b44:
    return (xr.r1 = r1, r0);
L_3a8b4c:
    t30 = *G<u32>(r6 + 0x14);
    t31 = *G<u32>(fr + 0);
    *G<u32>(r6 + 0x14) = t30 + 4;
    if (t30 != 0) { *G<u32>(t30) = t31; }
    r0 = t30;
    r2 = t31;
    r3 = t30 + 4;
    goto L_3a8b30;
}

// 0x3a8b68: machine-generated draft
// not decompiled yet: sub_103628, sub_31C1A4, sub_3A4C9C, sub_3A9548
GFUNC(0x3a8b68, u32, sub_3A8B68, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t10{}, t100{}, t101{}, t102{}, t103{}, t104{}, t105{}, t107{}, t108{}, t109{}, t11{}, t110{}, t111{}, t12{}, t13{}, t14{}, t15{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t27{}, t28{}, t29{}, t30{}, t5{}, t53{}, t54{}, t55{}, t56{}, t57{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t7{}, t71{}, t73{}, t74{}, t75{}, t76{}, t77{}, t78{}, t79{}, t80{}, t81{}, t82{}, t83{}, t84{}, t85{}, t87{}, t88{}, t89{}, t9{}, t90{}, t92{}, t93{}, t94{}, t95{}, t98{};
    float t112{}, t113{}, t114{};
    bool cnd_3a8dd4{}, cnd_3a8eb0{}, cnd_3a8ecc{}, cnd_3a8f74{};
    const Frame fr(64);   // 64 bytes of locals
    *G<u32>(fr + 12) = r0;
    *G<u32>(fr + 16) = r1;
    *G<u32>(fr + 20) = r2;
    *G<u32>(fr + 24) = r3;
    t2 = *G<u32>(*G<u32>(fr + 0x10) + 8);
    t5 = *G<u32>(*G<u32>(*G<u32>(fr + 0x14)) + 8);
    t7 = fcallx(t5, *G<u32>(fr + 0x14), 0x2d8, 4, t5, f0);
    r2 = 0;
    r1 = 0;
    r11 = 0;
    r0 = t7;
    r7 = t2;
    r3 = 0;
    r14 = 0;
    if (t7 != 0) {
        t9 = *G<u32>(*G<u32>(fr + 0x10) + 8);
        t10 = *G<u32>(t9);
        t11 = *G<u32>(t9 + 4);
        t12 = *G<u32>(t9 + 8);
        t13 = *G<u32>(t9 + 0xc);
        t14 = *G<u32>(t9 + 0x10);
        t15 = *G<u32>(t9 + 0x14);
        *G<u32>(r0) = t10;
        *G<u32>(r0 + 4) = t11;
        *G<u32>(r0 + 8) = t12;
        *G<u32>(r0 + 0xc) = t13;
        *G<u32>(r0 + 0x10) = t14;
        *G<u32>(r0 + 0x14) = t15;
        *G<u32>(r0 + 0x18) = *G<u32>(t9 + 0x18);
        *G<u32>(r0 + 0x1c) = *G<u32>(t9 + 0x1c);
        *G<u32>(r0 + 0x20) = *G<u32>(t9 + 0x20);
        t19 = (u32)sub_31C1A4(r0 + 0x24, t9 + 0x24, 0xe0, t12);
        t20 = *G<u32>(t9 + 0x104);
        t21 = *G<u32>(t9 + 0x108);
        t22 = *G<u32>(t9 + 0x10c);
        t23 = *G<u32>(t9 + 0x110);
        t24 = *G<u32>(t9 + 0x114);
        *G<u32>(r0 + 0x104) = t20;
        *G<u32>(r0 + 0x108) = t21;
        *G<u32>(r0 + 0x10c) = t22;
        *G<u32>(r0 + 0x110) = t23;
        *G<u32>(r0 + 0x114) = t24;
        t25 = (u32)sub_31C1A4(r0 + 0x118, t9 + 0x118, 0x50, t22);
        *G<u32>(r0 + 0x168) = *G<u32>(t9 + 0x168);
        *G<u32>(fr + 0) = 0x3a575c;
        t27 = (u32)sub_103628(r0 + 0x16c, t9 + 0x16c, 0x58, 3, 0.0f, 0.0f, *G<u32>(fr + 0));
        t28 = *G<u32>(t9 + 0x274);
        t29 = *G<u32>(t9 + 0x278);
        t30 = *G<u32>(t9 + 0x27c);
        *G<u32>(t27 + 0x108) = t28;
        *G<u32>(t27 + 0x10c) = t29;
        *G<u32>(t27 + 0x110) = t30;
        *G<u32>(t27 + 0x114) = *G<u32>(t9 + 0x280);
        *G<u32>(t27 + 0x118) = *G<u32>(t9 + 0x284);
        *G<u32>(t27 + 0x11c) = *G<u32>(t9 + 0x288);
        *G<u32>(t27 + 0x120) = *G<u32>(t9 + 0x28c);
        *G<u32>(t27 + 0x124) = *G<u32>(t9 + 0x290);
        *G<u32>(t27 + 0x128) = *G<u32>(t9 + 0x294);
        *G<u32>(t27 + 0x12c) = *G<u32>(t9 + 0x298);
        *G<u32>(t27 + 0x130) = *G<u32>(t9 + 0x29c);
        *G<u32>(t27 + 0x134) = *G<u32>(t9 + 0x2a0);
        *G<u32>(t27 + 0x138) = *G<u32>(t9 + 0x2a4);
        *G<u32>(t27 + 0x13c) = *G<u32>(t9 + 0x2a8);
        *G<u32>(t27 + 0x140) = *G<u32>(t9 + 0x2ac);
        *G<u32>(t27 + 0x144) = *G<u32>(t9 + 0x2b0);
        *G<u32>(t27 + 0x148) = *G<u32>(t9 + 0x2b4);
        *G<u32>(t27 + 0x14c) = *G<u32>(t9 + 0x2b8);
        *G<u32>(t27 + 0x150) = *G<u32>(t9 + 0x2bc);
        *G<u32>(t27 + 0x154) = *G<u32>(t9 + 0x2c0);
        *G<u32>(t27 + 0x158) = *G<u32>(t9 + 0x2c4);
        *G<u32>(t27 + 0x15c) = *G<u32>(t9 + 0x2c8);
        *G<u32>(t27 + 0x160) = *G<u32>(t9 + 0x2cc);
        *G<u32>(t27 + 0x164) = *G<u32>(t9 + 0x2d0);
        *G<u32>(t27 + 0x168) = *G<u32>(t9 + 0x2d4);
        *G<u32>(t27 - 0x160) = 0;
        *G<u32>(t27 + 0x118) = 0;
        *G<u32>(t27 + 0x124) = 0;
        *G<u32>(t27 + 0x128) = 0;
        *G<u32>(t27 + 0x108) = 0;
        *G<u32>(t27 + 0x10c) = 0;
        *G<u32>(t27 + 0x110) = 0;
        *G<u32>(t27 + 0x114) = 0;
        *G<u32>(t27 + 0x11c) = 0;
        *G<u32>(t27 - 0x15c) = 0;
        *G<u32>(t27 - 0x158) = 0;
        *G<u32>(t27 + 0x160) = 0;
        *G<u32>(t27 + 0x150) = 0;
        *G<u32>(t27 + 0x154) = 0;
        *G<u32>(t27 + 0x158) = 0;
        *G<u32>(t27 + 0x164) = 0;
        *G<u32>(t27 + 0x148) = 0;
        *G<u32>(t27 + 0x14c) = 0;
        *G<u32>(t27 + 0x138) = 0;
        *G<u32>(t27 + 0x134) = 0;
        *G<u32>(t27 + 0x15c) = 0;
        *G<u32>(t27 + 0x13c) = 0;
        *G<u32>(t27 + 0x144) = 0;
        *G<u32>(t27 + 0x140) = 0;
        t53 = *G<u32>(fr + 0x18);
        r5 = t27 + 0x108;
        r0 = 1 & ~t53;
        r4 = t9;
        r1 = t53;
        r2 = t29;
        r3 = t30;
        r6 = t27 - 0x16c;
        r8 = t14;
        r14 = 0;
        if ((1 & ~t53) == 0) goto L_3a8d7c;
        goto L_3a8f0c;
    }
    t54 = *G<u32>(fr + 0xc);
    *G<u32>(t54) = 0;
    *G<u32>(t54 + 4) = r11 | 0x80000000;
    return t54;
L_3a8d7c:
    t55 = *G<u32>(r7 + 0x290);
    *G<u32>(r6 + 0x290) = t55;
    r0 = t55;
    r8 = 0;
    if (t55 != 0) {
        t56 = *G<u32>(fr + 0x14);
        t57 = *G<u32>(r7 + 0x290);
        t60 = vcallx(t56, 2, t57 << 2, 4, *G<u32>(*G<u32>(t56) + 8), 0.0f, 0.0f, *G<u32>(fr + 0));
        t112 = xr.s0;
        r0 = t60;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t112;
        r8 = t60;
        if (t60 == 0) goto L_3a909c;
        *G<u32>(r6 + 0x294) = r8 - (r6 + 0x294);
        r0 = r6 + 0x294;
        r1 = r8 - (r6 + 0x294);
    }
    t61 = *G<u32>(r7 + 0x290);
    r0 = 0;
    r1 = (((s32)t61 > (s32)0) ? 0 : r1);
    if ((s32)t61 > (s32)0) {
    L_3a8dd4:
        *G<u32>(r8 + (r0 << 2)) = r1;
        t62 = *G<u32>(r7 + 0x290);
        cnd_3a8dd4 = (s32)t62 > (s32)(r0 + 1);
        r2 = t62;
        r0 = r0 + 1;
        if (cnd_3a8dd4) goto L_3a8dd4;
    }
    t63 = *G<u32>(r7 + 0x290);
    r0 = t63;
    r9 = 0;
    if ((s32)t63 > (s32)0) {
    L_3a8df8:
        t64 = *G<u32>(r7 + 0x294);
        t65 = ((t64 == 0) ? 0 : ((t64 != 0) ? ((r7 + 0x294) + t64) : (r7 + 0x294)));
        t66 = *G<u32>(t65 + (r9 << 2));
        t67 = ((t66 == 0) ? 0 : ((t66 != 0) ? (t66 + (t65 + (r9 << 2))) : r10));
        t68 = *G<u32>(t67 + 8);
        r1 = t65 + (r9 << 2);
        r0 = t68 & 0xff;
        r10 = t67;
        r4 = t67 + 8;
        switch (t68 & 0xff) {
            case 0: goto L_3a8e4c;
            case 1: goto L_3a8e4c;
            case 2: goto L_3a8e54;
            case 3: goto L_3a8e5c;
            case 4: goto L_3a8e64;
        }
        goto L_3a8e6c;
    L_3a8e4c:
        r5 = 1;
        goto L_3a8e70;
    L_3a8e54:
        r5 = 2;
        goto L_3a8e70;
    L_3a8e5c:
        r5 = 3;
        goto L_3a8e70;
    L_3a8e64:
        r5 = 4;
        goto L_3a8e70;
    L_3a8e6c:
        r5 = 0;
    L_3a8e70:
        t71 = *G<u32>(*G<u32>(*G<u32>(fr + 0x14)) + 8);
        t73 = fcallx(t71, *G<u32>(fr + 0x14), 0xc + (r5 << 2), 4, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
        t113 = xr.s0;
        r0 = t73;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t113;
        if (t73 == 0) goto L_3a909c;
        t74 = *G<u32>(r10);
        t75 = *G<u32>(r10 + 4);
        t76 = *G<u32>(r10 + 8);
        t77 = *G<u32>(r10 + 0xc);
        *G<u32>(r0) = t74;
        *G<u32>(r0 + 4) = t75;
        *G<u32>(r0 + 8) = t76;
        *G<u32>(r0 + 0xc) = t77;
        r1 = t74;
        r2 = t75;
        r3 = t76;
        r14 = t77;
        r12 = r0;
        r0 = 0;
        if ((s32)r5 > (s32)0) {
        L_3a8eb0:
            t78 = *G<u32>((r4 + (r0 << 2)) + 4);
            *G<u32>((r12 + (r0 << 2)) + 0xc) = t78;
            cnd_3a8eb0 = (s32)r5 > (s32)(r0 + 1);
            r14 = r4 + (r0 << 2);
            r1 = r12 + (r0 << 2);
            r2 = t78;
            r0 = r0 + 1;
            if (cnd_3a8eb0) goto L_3a8eb0;
        }
        t79 = *G<u32>(r10);
        t80 = (((t79 == 0) || ((t79 + r10) == 0)) ? 0 : ((t79 != 0) ? (t79 + r10) : t79));
        if ((t79 == 0) || ((t79 + r10) == 0)) { *G<u32>(r12) = t80; }
        if ((t79 != 0) && ((t79 + r10) != 0)) { *G<u32>(r12) = (((t79 != 0) && ((t79 + r10) != 0)) ? (t80 - r12) : r1); }
        t81 = ((r12 == 0) ? 0 : (((t79 != 0) && ((t79 + r10) != 0)) ? (t80 - r12) : r1));
        *G<u32>(r8 + (r9 << 2)) = ((r12 != 0) ? (r12 - (r8 + (r9 << 2))) : t81);
        t82 = *G<u32>(r7 + 0x290);
        cnd_3a8ecc = (s32)t82 > (s32)(r9 + 1);
        r0 = t82;
        r1 = ((r12 != 0) ? (r12 - (r8 + (r9 << 2))) : t81);
        r9 = r9 + 1;
        if (cnd_3a8ecc) goto L_3a8df8;
    }
L_3a8f0c:
    t83 = *G<u32>(fr + 0x18);
    r1 = t83;
    r0 = 0x20 & ~t83;
    if ((0x20 & ~t83) == 0) {
        r4 = 0;
        r5 = 0x274;
        r8 = 0;
    L_3a8f28:
        t84 = *G<u32>(r7 + (r5 + (r4 << 2)));
        t85 = ((t84 == 0) ? r8 : ((t84 != 0) ? (t84 + (r7 + (r5 + (r4 << 2)))) : t84));
        *G<u32>(fr + 0) = t85;
        r0 = t85;
        r1 = r7 + (r5 + (r4 << 2));
        if (t85 != 0) {
            t87 = (u32)sub_3A4C9C(fr + 0, *G<u32>(fr + 0x14), 0, 0, f0);
            r1 = t87;
            r0 = t87;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t87 == 0) goto L_3a909c;
            *G<u32>((r6 + (r4 << 2)) + 0x274) = r1 - ((r6 + (r4 << 2)) + 0x274);
            r0 = (r6 + (r4 << 2)) + 0x274;
            r1 = r1 - ((r6 + (r4 << 2)) + 0x274);
        }
        cnd_3a8f74 = (s32)(r4 + 1) < (s32)3;
        r4 = r4 + 1;
        if (cnd_3a8f74) goto L_3a8f28;
    }
    t88 = *G<u32>(fr + 0x18);
    r1 = t88;
    r0 = 0x40 & ~t88;
    if ((0x40 & ~t88) == 0) {
        t89 = *G<u32>(r7 + 0x280);
        t90 = ((t89 == 0) ? 0 : ((t89 != 0) ? ((r7 + 0x280) + t89) : (r7 + 0x280)));
        *G<u32>(fr + 0) = t90;
        r1 = t89;
        r0 = t90;
        if (t90 != 0) {
            t92 = (u32)sub_3A4C9C(fr + 0, *G<u32>(fr + 0x14), 0, 0, f0);
            r1 = t92;
            r0 = t92;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t92 == 0) goto L_3a909c;
            *G<u32>(r6 + 0x280) = r1 - (r6 + 0x280);
            r0 = r6 + 0x280;
            r1 = r1 - (r6 + 0x280);
        }
    }
    t93 = *G<u32>(fr + 0x18);
    r0 = t93;
    if ((t93 & 0x780) == 0) goto L_3a90b4;
    t94 = *G<u32>(r7 + 0x288);
    t95 = ((t94 == 0) ? 0 : ((t94 != 0) ? (t94 + (r7 + 0x288)) : r5)) == 0;
    r0 = t94;
    r5 = ((t94 == 0) ? 0 : ((t94 != 0) ? (t94 + (r7 + 0x288)) : r5));
    r7 = r7 + 0x288;
    if (t95 != 0) goto L_3a90b4;
    t98 = *G<u32>(*G<u32>(*G<u32>(fr + 0x14)) + 8);
    t100 = fcallx(t98, *G<u32>(fr + 0x14), 0xf4, 4, t98, 0.0f, 0.0f, *G<u32>(fr + 0));
    t114 = xr.s0;
    r0 = t100;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t114;
    r4 = ((t100 != 0) ? t100 : r4);
    if (t100 != 0) {
        t101 = (u32)sub_31C1A4(r0, r5, 0xf4, r3);
        *G<u32>(r6 + 0x288) = r4 - (r6 + 0x288);
        *G<u32>(r4 + 0x28) = 0;
        t102 = *G<u32>(fr + 0x18);
        r2 = 0;
        r1 = t102;
        r0 = 0x100 & ~t102;
        r3 = 0;
        r14 = 0;
        r7 = 0;
        if ((0x100 & ~t102) != 0) goto L_3a90b4;
        t103 = *G<u32>(r5 + 0x28);
        t104 = ((t103 == 0) ? r7 : ((t103 != 0) ? (t103 + (r5 + 0x28)) : r3)) == 0;
        r0 = t103;
        r3 = ((t103 == 0) ? r7 : ((t103 != 0) ? (t103 + (r5 + 0x28)) : r3));
        r5 = r5 + 0x28;
        if (t104 != 0) goto L_3a90b4;
        t105 = *G<u32>(fr + 0x10);
        t107 = (u32)sub_3A9548(fr + 0, t105, *G<u32>(fr + 0x14), r3, f0);
        t108 = *G<u32>(fr + 0);
        if (t108 == 0) { *G<u32>(r4 + 0x28) = r7; }
        if (t108 != 0) { *G<u32>(r4 + 0x28) = ((t108 != 0) ? (t108 - (r4 + 0x28)) : t108); }
        t109 = *G<u32>(fr + 4);
        r0 = t109 & 0x80000000;
        r1 = ((t108 != 0) ? (t108 - (r4 + 0x28)) : t108);
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (!((s32)(t109 & 0x80000000) < 0)) goto L_3a90b4;
    }
L_3a909c:
    t110 = *G<u32>(fr + 0xc);
    *G<u32>(t110 + 4) = r11 | 0x80000000;
    *G<u32>(t110) = r6;
    return t110;
L_3a90b4:
    t111 = *G<u32>(fr + 0xc);
    *G<u32>(t111) = r6;
    *G<u32>(t111 + 4) = r11;
    return t111;
}

// 0x3a90c8: machine-generated draft
// not decompiled yet: sub_1298A8, sub_3A4CFC, sub_3A5FA4, sub_3A9250
GFUNC(0x3a90c8, u32, sub_3A90C8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t26{}, t28{}, t29{}, t3{}, t30{}, t33{}, t34{}, t35{}, t37{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_3a918c{}, cnd_3a91fc{};
    const Frame fr(32);   // 32 bytes of locals
    *G<u32>(fr + 4) = r0;
    *G<u32>(fr + 8) = r1;
    t1 = *G<u32>(fr + 8);
    r5 = r0;
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_1298A8(fr + 8, 0, 0, r3, f0, f1, 0, 0, f2, f3);
        t3 = *G<u32>(fr + 8);
        t4 = *G<u32>(t3 + 0x288);
        t5 = (u32)sub_3A9250(r5, ((t4 == 0) ? 0 : ((t4 != 0) ? (t4 + (t3 + 0x288)) : t4)), 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t6 = *G<u32>(fr + 8);
        t7 = *G<u32>(t6 + 0x280);
        t8 = ((t7 == 0) ? 0 : ((t7 != 0) ? ((t6 + 0x280) + t7) : (t6 + 0x280)));
        r0 = t8;
        r1 = t6;
        r2 = t7;
        r3 = 0;
        r14 = 0;
        r6 = 0;
        if (t8 != 0) {
            t9 = ((r2 == 0) ? r6 : ((r2 != 0) ? ((r1 + 0x280) + r2) : (r1 + 0x280)));
            *G<u32>(fr + 0) = t9;
            t10 = (u32)sub_3A4CFC(fr + 0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
            r0 = t10;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        r4 = 0;
        r7 = 0x274;
    L_3a914c:
        t11 = *G<u32>(fr + 8);
        t12 = *G<u32>(t11 + (r7 + (r4 << 2)));
        t13 = ((t12 == 0) ? r6 : ((t12 != 0) ? (t12 + (t11 + (r7 + (r4 << 2)))) : t12));
        r1 = t11;
        r0 = t13;
        r2 = t11 + (r7 + (r4 << 2));
        if (t13 != 0) {
            t14 = *G<u32>(r2);
            *G<u32>(fr + 0) = ((t14 == 0) ? r6 : ((t14 != 0) ? (t14 + r2) : t14));
            t15 = (u32)sub_3A5FA4(fr + 0, 0, 0, r3, f0, f1, 0, 0, f2, f3);
            r0 = t15;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        cnd_3a918c = (s32)(r4 + 1) < (s32)3;
        r4 = r4 + 1;
        if (cnd_3a918c) goto L_3a914c;
        t16 = *G<u32>(fr + 8);
        t17 = *G<u32>(t16 + 0x294);
        r0 = t16;
        r2 = t16 + 0x294;
        r1 = ((t17 != 0) ? (t17 + (t16 + 0x294)) : t17);
        if (!((t17 == 0) || ((t17 + (t16 + 0x294)) == 0))) {
            t18 = *G<u32>(r0 + 0x290);
            r0 = t18;
            r4 = 0;
            if ((s32)t18 > (s32)0) {
            L_3a91c0:
                t19 = *G<u32>(fr + 8);
                t20 = *G<u32>(t19 + 0x294);
                t21 = ((t20 == 0) ? r6 : ((t20 != 0) ? ((t19 + 0x294) + t20) : (t19 + 0x294)));
                t22 = *G<u32>(t21 + (r4 << 2));
                t23 = ((t22 == 0) ? r6 : ((t22 != 0) ? (t22 + (t21 + (r4 << 2))) : t22));
                r0 = t21 + (r4 << 2);
                r1 = t23;
                if (t23 != 0) {
                    t26 = vcallx(r5, 3, r1, *G<u32>(*G<u32>(r5) + 0xc), r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
                    r2 = 0;
                    r0 = t26;
                    r1 = 0;
                    r3 = 0;
                    r14 = 0;
                }
                t28 = *G<u32>(*G<u32>(fr + 8) + 0x290);
                cnd_3a91fc = (s32)t28 > (s32)(r4 + 1);
                r0 = t28;
                r4 = r4 + 1;
                if (cnd_3a91fc) goto L_3a91c0;
            }
            t29 = *G<u32>(fr + 8);
            t30 = *G<u32>(t29 + 0x294);
            t33 = vcallx(r5, 3, ((t30 != 0) ? (t30 + (t29 + 0x294)) : r6), *G<u32>(*G<u32>(r5) + 0xc), r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
            r1 = 0;
            r0 = t33;
            r2 = 0;
            r6 = ((t30 != 0) ? (t30 + (t29 + 0x294)) : r6);
            r3 = 0;
            r14 = 0;
        }
        t34 = *G<u32>(r5);
        t35 = *G<u32>(fr + 8);
        t37 = vcallx(r5, 3, t35, *G<u32>(t34 + 0xc), r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8));
        r0 = t37;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x3a9250: machine-generated draft
GFUNC(0x3a9250, u32, sub_3A9250, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t10{}, t13{}, t14{}, t15{}, t16{}, t17{}, t2{}, t20{}, t21{}, t23{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t32{}, t33{}, t35{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t44{}, t45{}, t47{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t56{}, t57{}, t59{}, t6{}, t61{}, t62{}, t63{}, t64{}, t65{}, t68{}, t69{}, t72{}, t75{}, t9{};
    r6 = r1;
    r5 = r0;
    if (r1 != 0) {
        t1 = *G<u32>(r1 + 0x28);
        t2 = ((t1 == 0) ? 0 : ((t1 != 0) ? (t1 + (r1 + 0x28)) : r4)) == 0;
        r0 = r1 + 0x28;
        r7 = 0;
        r4 = ((t1 == 0) ? 0 : ((t1 != 0) ? (t1 + (r1 + 0x28)) : r4));
        r1 = t1;
        if (t2 == 0) {
            t3 = *G<u32>(r4);
            r0 = ((t3 == 0) ? r7 : ((t3 != 0) ? (t3 + r4) : t3));
            if (((t3 == 0) ? r7 : ((t3 != 0) ? (t3 + r4) : t3)) != 0) {
                t4 = *G<u32>(r4);
                t5 = *G<u32>(((t4 == 0) ? r7 : ((t4 != 0) ? (t4 + r4) : t4)) + 8);
                t6 = ((t5 != 0) ? ((((t4 == 0) ? r7 : ((t4 != 0) ? (t4 + r4) : t4)) + 8) + t5) : (((t4 == 0) ? r7 : ((t4 != 0) ? (t4 + r4) : t4)) + 8));
                t9 = vcallx(r5, 3, ((t5 == 0) ? r7 : t6), *G<u32>(*G<u32>(r5) + 0xc), r3, f0, f1, 0, 0, f2, f3);
                t10 = *G<u32>(r4);
                t13 = vcall(r5, 3, ((t10 == 0) ? r7 : ((t10 != 0) ? (t10 + r4) : t10)));
                r1 = 0;
                r0 = t13;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            t14 = *G<u32>(r4 + 4);
            t15 = ((t14 == 0) ? r7 : ((t14 != 0) ? ((r4 + 4) + t14) : (r4 + 4)));
            r1 = t14;
            r0 = t15;
            if (t15 != 0) {
                t16 = *G<u32>(((r1 == 0) ? r7 : ((r1 != 0) ? (r1 + (r4 + 4)) : r1)) + 8);
                t17 = ((r1 == 0) ? r7 : ((r1 != 0) ? (r1 + (r4 + 4)) : r1)) + 8;
                t20 = vcall(r5, 3, ((t16 == 0) ? r7 : ((t16 != 0) ? (t17 + t16) : t17)), *G<u32>(*G<u32>(r5) + 0xc), r3);
                t21 = *G<u32>(r4 + 4);
                t23 = ((t21 == 0) ? r7 : ((t21 != 0) ? ((r4 + 4) + t21) : (r4 + 4)));
                t25 = vcall(r5, 3, t23);
                r2 = 0;
                r1 = 0;
                r0 = t25;
                r3 = 0;
                r14 = 0;
            }
            t26 = *G<u32>(r4 + 8);
            t27 = ((t26 == 0) ? r7 : ((t26 != 0) ? ((r4 + 8) + t26) : (r4 + 8)));
            r1 = t26;
            r0 = t27;
            if (t27 != 0) {
                t28 = *G<u32>(((r1 == 0) ? r7 : ((r1 != 0) ? (r1 + (r4 + 8)) : r1)) + 8);
                t29 = ((r1 == 0) ? r7 : ((r1 != 0) ? (r1 + (r4 + 8)) : r1)) + 8;
                t32 = vcall(r5, 3, ((t28 == 0) ? r7 : ((t28 != 0) ? (t29 + t28) : t29)), *G<u32>(*G<u32>(r5) + 0xc), r3);
                t33 = *G<u32>(r4 + 8);
                t35 = ((t33 == 0) ? r7 : ((t33 != 0) ? ((r4 + 8) + t33) : (r4 + 8)));
                t37 = vcall(r5, 3, t35);
                r2 = 0;
                r1 = 0;
                r0 = t37;
                r3 = 0;
                r14 = 0;
            }
            t38 = *G<u32>(r4 + 0xc);
            t39 = ((t38 == 0) ? r7 : ((t38 != 0) ? ((r4 + 0xc) + t38) : (r4 + 0xc)));
            r1 = t38;
            r0 = t39;
            if (t39 != 0) {
                t40 = *G<u32>(((r1 == 0) ? r7 : ((r1 != 0) ? (r1 + (r4 + 0xc)) : r1)) + 8);
                t41 = ((r1 == 0) ? r7 : ((r1 != 0) ? (r1 + (r4 + 0xc)) : r1)) + 8;
                t44 = vcall(r5, 3, ((t40 == 0) ? r7 : ((t40 != 0) ? (t41 + t40) : t41)), *G<u32>(*G<u32>(r5) + 0xc), r3);
                t45 = *G<u32>(r4 + 0xc);
                t47 = ((t45 == 0) ? r7 : ((t45 != 0) ? ((r4 + 0xc) + t45) : (r4 + 0xc)));
                t49 = vcall(r5, 3, t47);
                r2 = 0;
                r1 = 0;
                r0 = t49;
                r3 = 0;
                r14 = 0;
            }
            t50 = *G<u32>(r4 + 0x10);
            t51 = ((t50 == 0) ? r7 : ((t50 != 0) ? ((r4 + 0x10) + t50) : (r4 + 0x10)));
            r1 = t50;
            r0 = t51;
            if (t51 != 0) {
                t52 = *G<u32>(((r1 == 0) ? r7 : ((r1 != 0) ? (r1 + (r4 + 0x10)) : r1)) + 8);
                t53 = ((r1 == 0) ? r7 : ((r1 != 0) ? (r1 + (r4 + 0x10)) : r1)) + 8;
                t56 = vcall(r5, 3, ((t52 == 0) ? r7 : ((t52 != 0) ? (t53 + t52) : t53)), *G<u32>(*G<u32>(r5) + 0xc), r3);
                t57 = *G<u32>(r4 + 0x10);
                t59 = ((t57 == 0) ? r7 : ((t57 != 0) ? ((r4 + 0x10) + t57) : (r4 + 0x10)));
                t61 = vcall(r5, 3, t59);
                r2 = 0;
                r1 = 0;
                r0 = t61;
                r3 = 0;
                r14 = 0;
            }
            t62 = *G<u32>(r4 + 0x14);
            t63 = ((t62 == 0) ? r7 : ((t62 != 0) ? ((r4 + 0x14) + t62) : (r4 + 0x14)));
            r1 = t62;
            r0 = t63;
            if (t63 != 0) {
                t64 = *G<u32>(((r1 == 0) ? r7 : ((r1 != 0) ? (r1 + (r4 + 0x14)) : r1)) + 8);
                t65 = ((r1 == 0) ? r7 : ((r1 != 0) ? (r1 + (r4 + 0x14)) : r1)) + 8;
                t68 = vcall(r5, 3, ((t64 == 0) ? r7 : ((t64 != 0) ? (t65 + t64) : t65)), *G<u32>(*G<u32>(r5) + 0xc), r3);
                t69 = *G<u32>(r4 + 0x14);
                t72 = vcall(r5, 3, ((t69 != 0) ? (t69 + (r4 + 0x14)) : r7));
                r2 = 0;
                r1 = 0;
                r0 = t72;
                r3 = 0;
                r14 = 0;
                r7 = ((t69 != 0) ? (t69 + (r4 + 0x14)) : r7);
            }
            t75 = vcall(r5, 3, r4, *G<u32>(*G<u32>(r5) + 0xc), r3);
            r1 = 0;
            r0 = t75;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        return vcall(r5, 3, r6, 0, r3);
    }
    return r0;
}

// 0x3a9548: machine-generated draft
// not decompiled yet: sub_2861DC
GFUNC(0x3a9548, u32, sub_3A9548, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t35{};
    const Frame fr(40);   // 40 bytes of locals
    t3 = vcallx(r2, 2, 0x18, 4, *G<u32>(*G<u32>(r2) + 8), f0);
    t35 = xr.s0;
    r6 = r3;
    r7 = r0;
    r8 = r2;
    r9 = r1;
    r4 = 0;
    r14 = 0;
    f0 = t35;
    r0 = t3;
    r3 = 0;
    r2 = 0;
    r1 = 0;
    if (t3 != 0) {
        *G<u32>(r0) = 0;
        *G<u32>(r0 + 4) = 0;
        *G<u32>(r0 + 8) = 0;
        *G<u32>(r0 + 0xc) = 0;
        *G<u32>(r0 + 0x10) = 0;
        *G<u32>(r0 + 0x14) = 0;
        t4 = *G<u32>(r6);
        t5 = ((t4 != 0) ? (((t4 == 0) ? 0 : t4) + r6) : ((t4 == 0) ? 0 : t4));
        r5 = r0;
        r10 = 0;
        r0 = t5;
        if (t5 == 0) goto L_3a9618;
        r0 = r4 >> 0x1f;
        if ((r4 >> 0x1f) == 0) goto L_3a95dc;
        goto L_3a9618;
    }
    *G<u32>(r7) = 0;
    *G<u32>(r7 + 4) = r4 | 0x80000000;
    return 0;
L_3a95dc:
    t6 = *G<u32>(r6);
    t7 = (u32)sub_2861DC(fr + 0, 0, r8, ((t6 == 0) ? r10 : ((t6 != 0) ? (t6 + r6) : r3)), f0);
    t8 = *G<u32>(fr + 0);
    if (t8 == 0) { *G<u32>(r5) = r10; }
    if (t8 != 0) { *G<u32>(r5) = t8 - r5; }
    t9 = *G<u32>(fr + 4);
    r0 = t9;
    r2 = 0;
    r1 = t8 - r5;
    r3 = 0;
    r14 = 0;
    r4 = r4 | t9;
L_3a9618:
    t10 = *G<u32>(r6 + 4);
    t11 = ((t10 == 0) ? r10 : ((t10 != 0) ? ((r6 + 4) + t10) : (r6 + 4)));
    r1 = t10;
    r0 = t11;
    if (t11 != 0) {
        r0 = r4 >> 0x1f;
        if ((r4 >> 0x1f) == 0) {
            t12 = (u32)sub_2861DC(fr + 0, 0, r8, ((r1 == 0) ? r10 : ((r1 != 0) ? (r1 + (r6 + 4)) : r3)), f0);
            t13 = *G<u32>(fr + 0);
            if (t13 == 0) { *G<u32>(r5 + 4) = r10; }
            if (t13 != 0) { *G<u32>(r5 + 4) = ((t13 != 0) ? (t13 - (r5 + 4)) : t13); }
            t14 = *G<u32>(fr + 4);
            r0 = t14;
            r3 = 0;
            r2 = 0;
            r1 = r5 + 4;
            r14 = 0;
            r4 = r4 | t14;
        }
    }
    t15 = *G<u32>(r6 + 8);
    t16 = ((t15 == 0) ? r10 : ((t15 != 0) ? ((r6 + 8) + t15) : (r6 + 8)));
    r1 = t15;
    r0 = t16;
    if (t16 != 0) {
        r0 = r4 >> 0x1f;
        if ((r4 >> 0x1f) == 0) {
            t17 = (u32)sub_2861DC(fr + 0, 0, r8, ((r1 == 0) ? r10 : ((r1 != 0) ? (r1 + (r6 + 8)) : r3)), f0);
            t18 = *G<u32>(fr + 0);
            if (t18 == 0) { *G<u32>(r5 + 8) = r10; }
            if (t18 != 0) { *G<u32>(r5 + 8) = ((t18 != 0) ? (t18 - (r5 + 8)) : t18); }
            t19 = *G<u32>(fr + 4);
            r0 = t19;
            r3 = 0;
            r2 = 0;
            r1 = r5 + 8;
            r14 = 0;
            r4 = r4 | t19;
        }
    }
    t20 = *G<u32>(r6 + 0xc);
    t21 = ((t20 == 0) ? r10 : ((t20 != 0) ? ((r6 + 0xc) + t20) : (r6 + 0xc)));
    r1 = t20;
    r0 = t21;
    if (t21 != 0) {
        r0 = r4 >> 0x1f;
        if ((r4 >> 0x1f) == 0) {
            t22 = (u32)sub_2861DC(fr + 0, 0, r8, ((r1 == 0) ? r10 : ((r1 != 0) ? (r1 + (r6 + 0xc)) : r3)), f0);
            t23 = *G<u32>(fr + 0);
            if (t23 == 0) { *G<u32>(r5 + 0xc) = r10; }
            if (t23 != 0) { *G<u32>(r5 + 0xc) = ((t23 != 0) ? (t23 - (r5 + 0xc)) : t23); }
            t24 = *G<u32>(fr + 4);
            r0 = t24;
            r3 = 0;
            r2 = 0;
            r1 = ((t23 != 0) ? (t23 - (r5 + 0xc)) : t23);
            r14 = 0;
            r4 = r4 | t24;
        }
    }
    t25 = *G<u32>(r6 + 0x10);
    t26 = ((t25 == 0) ? r10 : ((t25 != 0) ? ((r6 + 0x10) + t25) : (r6 + 0x10)));
    r1 = t25;
    r0 = t26;
    if (t26 != 0) {
        r0 = r4 >> 0x1f;
        if ((r4 >> 0x1f) == 0) {
            t27 = (u32)sub_2861DC(fr + 0, 0, r8, ((r1 == 0) ? r10 : ((r1 != 0) ? (r1 + (r6 + 0x10)) : r3)), f0);
            t28 = *G<u32>(fr + 0);
            if (t28 == 0) { *G<u32>(r5 + 0x10) = r10; }
            if (t28 != 0) { *G<u32>(r5 + 0x10) = ((t28 != 0) ? (t28 - (r5 + 0x10)) : t28); }
            t29 = *G<u32>(fr + 4);
            r0 = t29;
            r3 = 0;
            r2 = 0;
            r1 = ((t28 != 0) ? (t28 - (r5 + 0x10)) : t28);
            r14 = 0;
            r4 = r4 | t29;
        }
    }
    t30 = *G<u32>(r6 + 0x14);
    t31 = ((t30 == 0) ? r10 : ((t30 != 0) ? ((r6 + 0x14) + t30) : (r6 + 0x14)));
    r1 = t30;
    r0 = t31;
    if (t31 != 0) {
        r0 = r4 >> 0x1f;
        if ((r4 >> 0x1f) == 0) {
            t32 = (u32)sub_2861DC(fr + 0, 0, r8, ((r1 == 0) ? r10 : ((r1 != 0) ? (r1 + (r6 + 0x14)) : r3)), f0);
            t33 = *G<u32>(fr + 0);
            if (t33 == 0) { *G<u32>(r5 + 0x14) = r10; }
            if (t33 != 0) { *G<u32>(r5 + 0x14) = ((t33 != 0) ? (t33 - (r5 + 0x14)) : t33); }
            t34 = *G<u32>(fr + 4);
            r0 = t34;
            r3 = 0;
            r2 = 0;
            r1 = ((t33 != 0) ? (t33 - (r5 + 0x14)) : t33);
            r14 = 0;
            r4 = r4 | t34;
        }
    }
    *G<u32>(r7 + 4) = r4;
    *G<u32>(r7) = r5;
    return r0;
}

// 0x3a981c: machine-generated draft
// not decompiled yet: sub_2861A4, sub_3A89BC, sub_3A9980
GFUNC(0x3a981c, u32, sub_3A981C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t11{}, t13{}, t15{}, t17{}, t19{}, t21{}, t23{}, t25{}, t27{}, t29{}, t3{}, t30{}, t33{}, t34{}, t37{}, t4{}, t5{}, t6{}, t7{}, t9{};
    const Frame fr(24);   // 24 bytes of locals
    t3 = vcallx(r3, 2, 0x58, 4, *G<u32>(*G<u32>(r3) + 8), f0);
    r5 = r3;
    r7 = r0;
    r6 = r1;
    r4 = r2;
    r14 = 0;
    r0 = t3;
    r2 = 0;
    r3 = 0;
    r1 = 0;
    if (t3 != 0) {
        *G<u32>(fr + 0) = r4;
        t4 = (u32)sub_3A9980(r0, r5, r7, r6, 0.0f, 0.0f, *G<u32>(fr + 0));
        t5 = (u32)sub_3A89BC(t4, r5, 0, 0, 0.0f);
        t6 = xr.r1;
        r3 = 0;
        r2 = 0;
        r1 = t6;
        r0 = t5 & 0x80000000;
        r14 = 0;
        r4 = t4;
        r6 = 0;
        if ((s32)(t5 & 0x80000000) < (s32)0) goto L_3a994c;
        t7 = (u32)sub_2861A4(r4, 1);
        *G<u32>(r4 + 0x28) = t7;
        t9 = (u32)sub_2861A4(r4, 2);
        *G<u32>(r4 + 0x2c) = t9;
        t11 = (u32)sub_2861A4(r4, 4);
        *G<u32>(r4 + 0x30) = t11;
        t13 = (u32)sub_2861A4(r4, 8);
        *G<u32>(r4 + 0x34) = t13;
        t15 = (u32)sub_2861A4(r4, 0x10);
        *G<u32>(r4 + 0x38) = t15;
        t17 = (u32)sub_2861A4(r4, 0x20);
        *G<u32>(r4 + 0x3c) = t17;
        t19 = (u32)sub_2861A4(r4, 0x80);
        *G<u32>(r4 + 0x40) = t19;
        t21 = (u32)sub_2861A4(r4, 0x100);
        *G<u32>(r4 + 0x44) = t21;
        t23 = (u32)sub_2861A4(r4, 0x200);
        *G<u32>(r4 + 0x48) = t23;
        t25 = (u32)sub_2861A4(r4, 0x400);
        *G<u32>(r4 + 0x4c) = t25;
        t27 = (u32)sub_2861A4(r4, 0x800);
        *G<u32>(r4 + 0x50) = t27;
        t29 = (u32)sub_2861A4(r4, 0x1000);
        t30 = xr.r1;
        *G<u32>(r4 + 0x54) = t29;
        r1 = t30;
        r0 = r4;
        r2 = 0;
        r14 = 0;
    }
    return r0;
L_3a994c:
    if (r4 != 0) {
        t33 = vcallx(r4, 0, *G<u32>(*G<u32>(r4)), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
        t34 = *G<u32>(r4 + 4);
        t37 = vcallx(t34, 3, r4, *G<u32>(*G<u32>(t34) + 0xc), 0, 0.0f, 0.0f, *G<u32>(fr + 0));
        r0 = t37;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return 0;
}

// 0x3a9980: machine-generated draft
// not decompiled yet: sub_30F518
GFUNC(0x3a9980, u32, sub_3A9980, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t1{};
    const Frame fr(28, 4);   // 24 bytes of locals, 1 stack arguments
    *G<u32>(fr + 24) = a4;
    t1 = *G<float>(fr + 0x18);
    *G<u32>(r0) = 0x4d06dc;
    *G<u32>(r0 + 4) = r1;
    *G<u32>(r0 + 8) = r2;
    *G<u32>(r0 + 0xc) = 0;
    *G<u32>(r0 + 0x10) = 0;
    *G<u32>(r0 + 0x14) = 0;
    *G<u32>(r0 + 0x18) = (*G<u32>(r0 + 0x18) & 0xc0000000) & 0x3fffffff;
    *G<float>(r0 + 0x1c) = t1;
    *G<u32>(r0 + 0x24) = r3;
    *G<u32>(r0 + 0x20) = 0;
    *G<u32>(r0 + 0x28) = 0;
    *G<u32>(r0 + 0x2c) = 0;
    *G<u32>(r0 + 0x30) = 0;
    *G<u32>(r0 + 0x34) = 0;
    *G<u32>(r0 + 0x38) = 0;
    *G<u32>(r0 + 0x3c) = 0;
    *G<u32>(r0 + 0x40) = 0;
    *G<u32>(r0 + 0x44) = 0;
    *G<u32>(r0 + 0x48) = 0;
    *G<u32>(r0 + 0x50) = 0;
    *G<u32>(r0 + 0x4c) = 0;
    *G<u32>(r0 + 0x54) = 0;
    t3 = *G<u32>(r2 + 0x284);
    t4 = ((t3 == 0) ? 0 : ((t3 != 0) ? ((r2 + 0x284) + t3) : (r2 + 0x284)));
    *G<u32>(fr + 0) = t4;
    t5 = (u32)sub_30F518(fr + 0);
    t6 = *G<u32>(t5 + 0x2c);
    t7 = *G<u32>(r2 + 0x28c);
    t8 = ((t6 == 0) ? 0 : ((t6 != 0) ? ((t5 + 0x2c) + t6) : (t5 + 0x2c)));
    t9 = *G<u32>(t8 + (t7 << 2));
    *G<u32>(r0 + 0x20) = ((t9 != 0) ? (t9 + (t8 + (t7 << 2))) : 0);
    return r0;
}

// 0x3a9a48: machine-generated draft
// not decompiled yet: sub_3A90C8
GFUNC(0x3a9a48, u32, sub_3A9A48, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{}, r14{};
    u32 sv_3a9aa4_r0{}, t1{}, t12{}, t2{}, t3{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_3a9a68{}, cnd_3a9aa4{}, cnd_3a9ac0{};
    *G<u32>(r0) = 0x4d06dc;
    t1 = *G<u32>(r0 + 4);
    t2 = *G<u32>(r0 + 0x10);
    t3 = *G<u32>(r0 + 0x14);
    r6 = r0;
    r7 = t1;
    r4 = t2;
    r5 = t3;
    r0 = 0x4d06dc;
    if (t2 != t3) {
    L_3a9a68:
        t5 = (u32)sub_3A90C8(r7, *G<u32>(r4), 0, r3, f0, f1, 0, 0, f2, f3);
        cnd_3a9a68 = (r4 + 4) != r5;
        r1 = 0;
        r0 = t5;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = r4 + 4;
        if (cnd_3a9a68) goto L_3a9a68;
    }
    t6 = *G<u32>(r6 + 0x10);
    t7 = *G<u32>(r6 + 0x14);
    r4 = r6 + 0xc;
    r1 = t6;
    r0 = t7;
    r3 = ((t7 <= t6) ? 0 : r3);
    r6 = r6 + 0x10;
    if (t7 > t6) {
        r2 = (r0 - r1) << 0x1d;
        r3 = ((r0 - r1) << 0x1d) >> 0x1f;
    }
    t8 = (((s32)(1 + (u32)((s32)(r0 - r1) >> 2)) > (s32)(r3 + 1)) ? (1 + (u32)((s32)(r0 - r1) >> 2)) : (r0 - r1));
    cnd_3a9aa4 = (s32)(1 + (u32)((s32)(r0 - r1) >> 2)) <= (s32)(r3 + 1);
    r2 = t8;
    r12 = 1;
    sv_3a9aa4_r0 = r3 + 1;
    r3 = 1 + (u32)((s32)(r0 - r1) >> 2);
    r0 = sv_3a9aa4_r0;
    if (!(cnd_3a9aa4)) {
    L_3a9ac0:
        cnd_3a9ac0 = (s32)r2 > (s32)(r0 + 2);
        r0 = r0 + 2;
        if (cnd_3a9ac0) goto L_3a9ac0;
    }
    *G<u32>(r4 + 8) = r1;
    t9 = *G<u32>(r4);
    r0 = t9;
    if (!((t9 == 0) || (r1 == 0))) {
        t12 = vcall(r0, 3, r1, *G<u32>(*G<u32>(r0) + 0xc), r3);
        r2 = 0;
        r0 = t12;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r4 - 0xc;
}

// 0x3a9af8: machine-generated draft
GFUNC(0x3a9af8, u32, sub_3A9AF8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t1{}, t11{}, t12{}, t13{}, t16{}, t17{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t28{}, t3{}, t31{}, t32{}, t33{}, t36{}, t37{}, t4{}, t40{}, t5{}, t8{};
    bool cnd_3a9b5c{}, cnd_3a9bf4{};
    *G<u32>(r0) = 0x4d06f0;
    t1 = *G<u32>(r0 + 0x10);
    r9 = r0;
    r10 = 0;
    r8 = t1;
    r0 = 0x4d06f0;
    if (t1 != 0) {
        t2 = *G<u32>(r8 + 8);
        t3 = *G<u32>(r8 + 0xc);
        r4 = t2;
        r7 = t3;
        if (t2 != t3) {
        L_3a9b28:
            t4 = *G<u32>(r4);
            t5 = *G<u32>(t4 + 4);
            r5 = t4;
            r6 = t5;
            if (t5 != 0) {
                t8 = vcall(r5, 1, *G<u32>(*G<u32>(r5) + 4), r2, r3);
                t11 = vcall(r6, 3, r5);
                r0 = t11;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            cnd_3a9b5c = (r4 + 4) != r7;
            r4 = r4 + 4;
            if (cnd_3a9b5c) goto L_3a9b28;
        }
        t12 = *G<u32>(r8 + 8);
        *G<u32>(r8 + 0xc) = t12;
        t13 = *G<u32>(r8 + 4);
        r1 = t12;
        r0 = t13;
        if (!((t13 == 0) || (t12 == 0))) {
            t16 = vcall(r0, 3, r1, *G<u32>(*G<u32>(r0) + 0xc), r3);
            r2 = 0;
            r0 = t16;
            r1 = 0;
            r3 = 0;
            r14 = 0;
        }
        t17 = *G<u32>(r8);
        t20 = vcall(t17, 3, r8, *G<u32>(*G<u32>(t17) + 0xc), r3);
        *G<u32>(r9 + 0x10) = r10;
        r0 = t20;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t21 = *G<u32>(r9 + 0x14);
    r8 = t21;
    if (t21 != 0) {
        t22 = *G<u32>(r8 + 8);
        t23 = *G<u32>(r8 + 0xc);
        r4 = t22;
        r7 = t23;
        if (t22 != t23) {
        L_3a9bc0:
            t24 = *G<u32>(r4);
            t25 = *G<u32>(t24 + 4);
            r5 = t24;
            r6 = t25;
            if (t25 != 0) {
                t28 = vcall(r5, 1, *G<u32>(*G<u32>(r5) + 4), r2, r3);
                t31 = vcall(r6, 3, r5);
                r0 = t31;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            cnd_3a9bf4 = (r4 + 4) != r7;
            r4 = r4 + 4;
            if (cnd_3a9bf4) goto L_3a9bc0;
        }
        t32 = *G<u32>(r8 + 8);
        *G<u32>(r8 + 0xc) = t32;
        t33 = *G<u32>(r8 + 4);
        r1 = t32;
        r0 = t33;
        if (!((t33 == 0) || (t32 == 0))) {
            t36 = vcall(r0, 3, r1, *G<u32>(*G<u32>(r0) + 0xc), r3);
            r2 = 0;
            r0 = t36;
            r1 = 0;
            r3 = 0;
            r14 = 0;
        }
        t37 = *G<u32>(r8);
        t40 = vcall(t37, 3, r8, *G<u32>(*G<u32>(t37) + 0xc), r3);
        *G<u32>(r9 + 0x14) = r10;
        r0 = t40;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r9;
}

// 0x3a9c48: machine-generated draft
// not decompiled yet: sub_30BE54, sub_31CA70, sub_321408
GFUNC(0x3a9c48, u32, sub_3A9C48, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4)) {
    u32 r4{}, r14{};
    float f5{}, f6{}, f7{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{};
    u32 t1{}, t13{}, t15{}, t2{}, t5{}, t8{};
    float t10{}, t11{}, t12{}, t14{}, t3{}, t4{}, t6{}, t7{}, t9{};
    const Frame fr(48);   // 48 bytes of locals
    f17 = f0;
    f18 = f1;
    f21 = f3;
    f19 = f4;
    f22 = 0.5f;
    f16 = 0.0f;
    f20 = 1.0f;
    r4 = r0;
    f0 = f2 * 40.7436637878418f;
    if (r1 != 0) {
        if (r1 == 1) goto L_3a9d3c;
        if (r1 == 2) goto L_3a9dbc;
        t1 = *G<u32>(0x5b1e70);
        r0 = t1;
        if ((t1 & 1) != 0) goto L_3a9ea8;
        goto L_3a9e48;
    }
    t2 = (u32)sub_31CA70(fr + 0, fr + 4, 0, 0, f0, 0.0f, 0, 0, f2);
    t3 = *G<float>(fr + 4);
    *G<float>(r4) = f17 * t3;
    t4 = *G<float>(fr + 0);
    *G<float>(r4 + 0x14) = f18 * t3;
    *G<float>(r4 + 0x38) = f16;
    *G<float>(r4 + 0x3c) = f20;
    *G<float>(r4 + 0x34) = f16;
    *G<float>(r4 + 0x30) = f16;
    *G<float>(r4 + 0x2c) = f16;
    *G<float>(r4 + 0x24) = f16;
    *G<float>(r4 + 0x20) = f16;
    *G<float>(r4 + 0x18) = f16;
    *G<float>(r4 + 8) = f16;
    *G<float>(r4 + 0x28) = f20;
    *G<float>(r4 + 4) = -(f17 * t4);
    *G<float>(r4 + 0x10) = f18 * t4;
    *G<float>(r4 + 0xc) = ((((t4 * f22) - t3 * f22) + f22) - f21) * f17;
    *G<float>(r4 + 0x1c) = ((((t4 * -0.5f) - t3 * f22) + f22) - f19) * f18;
    r1 = fr + 4;
    r0 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = ((((t4 * f22) - t3 * f22) + f22) - f21) * f17;
    f1 = ((((t4 * -0.5f) - t3 * f22) + f22) - f19) * f18;
    f2 = -(f17 * t4);
    f3 = (t4 * f22) - t3 * f22;
    f4 = f18 * t4;
    goto L_3a9eb4;
L_3a9d3c:
    t5 = (u32)sub_31CA70(fr + 0, fr + 4, 0, 0, f0, 0.0f, 0, 0, f2);
    t6 = *G<float>(fr + 4);
    *G<float>(r4) = f17 * t6;
    t7 = *G<float>(fr + 0);
    *G<float>(r4 + 0x14) = f18 * t6;
    *G<float>(r4 + 0x38) = f16;
    *G<float>(r4 + 0x3c) = f20;
    *G<float>(r4 + 0x34) = f16;
    *G<float>(r4 + 0x30) = f16;
    *G<float>(r4 + 0x2c) = f16;
    *G<float>(r4 + 0x24) = f16;
    *G<float>(r4 + 0x20) = f16;
    *G<float>(r4 + 0x18) = f16;
    *G<float>(r4 + 8) = f16;
    *G<float>(r4 + 0x28) = f20;
    *G<float>(r4 + 4) = f17 * t7;
    *G<float>(r4 + 0x10) = -(f18 * t7);
    *G<float>(r4 + 0xc) = (-(t6 * f21) - t7 * f19) * f17;
    *G<float>(r4 + 0x1c) = ((t7 * f21) - t6 * f19) * f18;
    r1 = fr + 4;
    r0 = t5;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = (-(t6 * f21) - t7 * f19) * f17;
    f1 = ((t7 * f21) - t6 * f19) * f18;
    f2 = -(t6 * f21) - t7 * f19;
    f3 = (t7 * f21) - t6 * f19;
    f4 = f17 * t7;
    goto L_3a9eb4;
L_3a9dbc:
    t8 = (u32)sub_31CA70(fr + 0, fr + 4, 0, 0, f0, 0.0f, 0, 0, f2);
    t9 = *G<float>(fr + 0);
    t10 = *G<float>(fr + 4);
    *G<float>(r4 + 0x38) = f16;
    *G<float>(r4 + 0x3c) = f20;
    *G<float>(r4 + 0x34) = f16;
    *G<float>(r4 + 0x30) = f16;
    *G<float>(r4 + 0x2c) = f16;
    *G<float>(r4 + 0x24) = f16;
    *G<float>(r4 + 0x20) = f16;
    *G<float>(r4 + 0x18) = f16;
    *G<float>(r4 + 8) = f16;
    *G<float>(r4 + 0x28) = f20;
    *G<float>(r4 + 4) = -(f17 * t9);
    *G<float>(r4) = f17 * t10;
    *G<float>(r4 + 0x10) = f18 * t9;
    *G<float>(r4 + 0x14) = f18 * t10;
    t11 = (((f17 * t10) * (-f21 - f22)) - (f17 * t9) * (f19 - f22)) + f22;
    t12 = (((f18 * t9) * (-f21 - f22)) + (f18 * t10) * (f19 - f22)) + f22;
    *G<float>(r4 + 0xc) = t11;
    *G<float>(r4 + 0x1c) = t12;
    r1 = fr + 4;
    r0 = t8;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t11;
    f1 = t12;
    f2 = ((f18 * t9) * (-f21 - f22)) + (f18 * t10) * (f19 - f22);
    f3 = -(f17 * t9);
    f4 = f17 * t10;
    f5 = f18 * t9;
    f6 = f17 * t9;
    f7 = ((f17 * t10) * (-f21 - f22)) - (f17 * t9) * (f19 - f22);
    goto L_3a9eb4;
L_3a9e48:
    t13 = (u32)sub_321408(0x5b1e70, r1, r2, r3);
    t14 = xr.s0;
    r0 = t13;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t14;
    if (t13 != 0) {
        *G<float>(0x60aebc) = f20;
        *G<float>(0x60aec0) = f16;
        *G<float>(0x60aec4) = f16;
        *G<float>(0x60aec8) = f16;
        *G<float>(0x60aecc) = f16;
        *G<float>(0x60aed0) = f20;
        *G<float>(0x60aed4) = f16;
        *G<float>(0x60aed8) = f16;
        *G<float>(0x60aedc) = f16;
        *G<float>(0x60aee0) = f16;
        *G<float>(0x60aee4) = f20;
        *G<float>(0x60aee8) = f16;
        *G<float>(0x60aeec) = f16;
        *G<float>(0x60aef0) = f16;
        *G<float>(0x60aef4) = f16;
        *G<float>(0x60aef8) = f20;
        r0 = 0x5b1e70;
    }
L_3a9ea8:
    t15 = (u32)sub_30BE54(r4, 0x60aebc);
    r1 = 0x60aebc;
    r0 = t15;
    r14 = 0;
L_3a9eb4:
    return r4;
}

// 0x3a9ee0: machine-generated draft
// not decompiled yet: sub_287D74, sub_28844C
GFUNC(0x3a9ee0, u32, sub_3A9EE0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t42{}, t43{}, t45{}, t46{}, t5{}, t6{}, t8{}, t9{};
    bool cnd_3a9f6c{}, cnd_3a9f80{}, cnd_3aa25c{};
    const Frame fr(88);   // 88 bytes of locals
    *G<u32>(fr + 36) = r0;
    *G<u32>(fr + 40) = r1;
    *G<u32>(fr + 44) = r2;
    *G<u32>(fr + 48) = r3;
    *G<u32>(fr + 4) = r2;
    t1 = *G<u32>(0x54cc90);
    *G<u32>(t1) = 0x80000015;
    *G<u32>(t1 + 4) = 0x804f02c0;
    t2 = (u32)sub_287D74(t1 + 8, r2 + 0x20);
    t3 = *G<u32>(0x54cc90);
    *G<u32>(0x54cc90) = t3 + 0x18;
    t4 = *G<u32>(fr + 4);
    *G<u32>(t3 + 0x18) = 0x80000014;
    *G<u32>(t3 + 0x1c) = 0x804f02c0;
    t5 = (u32)sub_287D74(t3 + 0x20, t4 + 0x10);
    t6 = *G<u32>(0x54cc90);
    *G<u32>(0x54cc90) = t6 + 0x18;
    t8 = *G<u32>(*G<u32>(fr + 0x24) + 0xa4);
    t9 = (((s32)(((s32)t8 > (s32)8) ? 8 : t8) > (s32)0) ? ((((s32)t8 > (s32)8) ? 8 : t8) - 1) : r8);
    *G<u32>(fr + 0) = (((s32)t8 > (s32)8) ? 8 : t8);
    r1 = 0;
    r9 = 0;
    r10 = 0x54cc90;
    r4 = 0x804f02c0;
    r2 = 0x80000014;
    r0 = 1;
    r14 = 0x101c2;
    r7 = 0xf01d9;
    r5 = t6 + 0x18;
    r3 = (((s32)t8 > (s32)8) ? 8 : t8);
    r8 = (((s32)(((s32)t8 > (s32)8) ? 8 : t8) <= (s32)0) ? 0 : t9);
    if ((s32)(((s32)t8 > (s32)8) ? 8 : t8) > (s32)0) {
        cnd_3a9f6c = (u32)((s32)r3 >> 1) == 0;
        r2 = (((r3 & 1) != 0) ? 1 : 0);
        r3 = (u32)((s32)r3 >> 1);
        if (!(cnd_3a9f6c)) {
        L_3a9f80:
            t10 = (r1 | lslr(r2, (r2 << 2))) | lslr((r2 + 1), ((r2 << 2) + 4));
            cnd_3a9f80 = r3 != 1;
            r12 = (r2 << 2) + 4;
            r4 = r2 + 1;
            r6 = lslr(r2, (r2 << 2));
            r3 = r3 - 1;
            r1 = t10;
            r2 = r2 + 2;
            if (cnd_3a9f80) goto L_3a9f80;
        }
    }
    *G<u32>(r5 + 8) = r1;
    *G<u32>(r5 + 0xc) = r7;
    *G<u32>(r5) = r8;
    *G<u32>(r5 + 4) = r14;
    *G<u32>(r10) = r5 + 0x10;
    t11 = *G<u32>(fr + 0x24);
    t12 = *G<u32>(fr + 4);
    t13 = *G<u32>(t11);
    r2 = t12;
    r6 = r5 + 0x10;
    r1 = t13;
    r7 = 0xf01c0;
    if (t13 != 0) {
        t15 = *G<u32>(*G<u32>(r1 + 8) + 0xc8);
        t16 = *G<u32>(r2 + 0xb4);
        t17 = *G<u32>(r2 + 0xb0);
        t18 = (((((u32)((s32)(s16)((r0 + ((t15 & 0xff) << 1))) * (s32)(s16)((r0 + ((t16 & 0xff) << 1)))) >> 0xa) + (u32)(u8)t17) > 0xff) ? 0xff : (((u32)((s32)(s16)((r0 + ((t15 & 0xff) << 1))) * (s32)(s16)((r0 + ((t16 & 0xff) << 1)))) >> 0xa) + (u32)(u8)t17));
        t19 = (((t17 << 0x10) >> 0x18) + ((u32)((s32)(s16)((r0 + ((t15 & 0xff00) >> 7))) * (s32)(s16)((r0 + ((t16 & 0xff00) >> 7)))) >> 0xa)) > 0xff;
        t20 = ((t19 != 0) ? 0xff : (((t17 << 0x10) >> 0x18) + ((u32)((s32)(s16)((r0 + ((t15 & 0xff00) >> 7))) * (s32)(s16)((r0 + ((t16 & 0xff00) >> 7)))) >> 0xa)));
        t21 = ((t17 << 8) >> 0x18) + ((u32)((s32)(s16)((r0 + ((t15 & 0xff0000) >> 0xf))) * (s32)(s16)((r0 + ((t16 & 0xff0000) >> 0xf)))) >> 0xa);
        r1 = ((t21 > 0xff) ? 0xff : t21) | ((t18 << 0x14) | (t20 << 0xa));
        r4 = (t17 << 8) >> 0x18;
        r2 = (t18 << 0x14) | (t20 << 0xa);
        r3 = 0xff;
        r12 = 0xff;
        r14 = (t17 << 0x10) >> 0x18;
        r5 = t15 & 0xff0000;
    } else {
        t22 = *G<u32>(r2 + 0xb0);
        t23 = (((t22 << 0x18) >> 4) | (((t22 << 0x10) >> 0x18) << 0xa)) | ((t22 << 8) >> 0x18);
        r1 = t23;
        r3 = (t22 << 0x18) >> 4;
        r2 = t22 << 0x18;
        r12 = t22 << 8;
    }
    *G<u32>(r6) = r1;
    *G<u32>(r6 + 4) = r7;
    *G<u32>(r10) = r6 + 8;
    t24 = *G<u32>(fr + 0);
    r2 = r6 + 8;
    r1 = t24;
    r4 = 0;
    if ((s32)t24 > (s32)0) {
    L_3aa0ac:
        t25 = *G<u32>(fr + 0x24);
        t26 = *G<u32>(fr + 4);
        t27 = *G<u32>(fr + 0x30);
        t28 = *G<u32>(t25 + 0x24);
        *G<u32>(fr + 0x20) = t26;
        t29 = *G<u32>(t26 + 0xb4);
        t30 = *G<u32>(t26 + 0xb8);
        t31 = *G<u32>(t26 + 0xbc);
        t33 = *G<u32>(*G<u32>(t28 + (r4 << 2)) + 8);
        t34 = *G<u32>(t33 + 0x104);
        t35 = (((u32)((s32)(s16)((1 + ((t34 & 0xff) << 1))) * (s32)(s16)((1 + ((t31 & 0xff) << 1)))) >> 0xa) << 0x14) | (((u32)((s32)(s16)((1 + ((t34 & 0xff00) >> 7))) * (s32)(s16)((1 + ((t31 & 0xff00) >> 7)))) >> 0xa) << 0xa);
        t36 = *G<u32>(t33 + 0x100);
        t37 = *G<u32>(t33 + 0x108);
        t38 = *G<u32>(t33 + 0xfc);
        t39 = (((u32)((s32)(s16)((1 + ((t36 & 0xff) << 1))) * (s32)(s16)((1 + ((t30 & 0xff) << 1)))) >> 0xa) << 0x14) | (((u32)((s32)(s16)((1 + ((t36 & 0xff00) >> 7))) * (s32)(s16)((1 + ((t30 & 0xff00) >> 7)))) >> 0xa) << 0xa);
        t40 = (((u32)((s32)(s16)((1 + ((t38 & 0xff) << 1))) * (s32)(s16)((1 + ((t29 & 0xff) << 1)))) >> 0xa) << 0x14) | (((u32)((s32)(s16)((1 + ((t38 & 0xff00) >> 7))) * (s32)(s16)((1 + ((t29 & 0xff00) >> 7)))) >> 0xa) << 0xa);
        r0 = t35 | ((u32)((s32)(s16)((1 + ((t34 & 0xff0000) >> 0xf))) * (s32)(s16)((1 + ((t31 & 0xff0000) >> 0xf)))) >> 0xa);
        r2 = t39 | ((u32)((s32)(s16)((1 + ((t36 & 0xff0000) >> 0xf))) * (s32)(s16)((1 + ((t30 & 0xff0000) >> 0xf)))) >> 0xa);
        r1 = (u32)((s32)(s16)((1 + ((t38 & 0xff0000) >> 0xf))) * (s32)(s16)((1 + ((t29 & 0xff0000) >> 0xf))));
        r3 = 0x803f0140;
        r10 = 1 + ((t38 & 0xff) << 1);
        r11 = t37;
        r12 = t40 | ((u32)((s32)(s16)((1 + ((t38 & 0xff0000) >> 0xf))) * (s32)(s16)((1 + ((t29 & 0xff0000) >> 0xf)))) >> 0xa);
        r14 = (u32)((s32)(s16)((1 + ((t36 & 0xff0000) >> 0xf))) * (s32)(s16)((1 + ((t30 & 0xff0000) >> 0xf))));
        r9 = 1 + ((t29 & 0xff0000) >> 0xf);
        r5 = ((u32)((s32)(s16)((1 + ((t38 & 0xff) << 1))) * (s32)(s16)((1 + ((t29 & 0xff) << 1)))) >> 0xa) << 0x14;
        r6 = ((u32)((s32)(s16)((1 + ((t36 & 0xff) << 1))) * (s32)(s16)((1 + ((t30 & 0xff) << 1)))) >> 0xa) << 0x14;
        r7 = (u32)((s32)(s16)((1 + ((t38 & 0xff) << 1))) * (s32)(s16)((1 + ((t29 & 0xff) << 1))));
        r8 = 1 + ((t38 & 0xff00) >> 7);
        if (t27 != 0) {
            r14 = ((r11 << 0x18) >> 4) | (((r11 << 0x10) >> 0x18) << 0xa);
            r1 = (r11 << 8) >> 0x18;
            r5 = r11 << 8;
        } else {
            t42 = *G<u32>(*G<u32>(fr + 0x20) + 0xc0);
            t43 = (((u32)((s32)(s16)((1 + ((r11 & 0xff) << 1))) * (s32)(s16)((1 + ((t42 & 0xff) << 1)))) >> 0xa) << 0x14) | (((u32)((s32)(s16)((1 + ((r11 & 0xff00) >> 7))) * (s32)(s16)((1 + ((t42 & 0xff00) >> 7)))) >> 0xa) << 0xa);
            r1 = (u32)((s32)(s16)((1 + ((r11 & 0xff0000) >> 0xf))) * (s32)(s16)((1 + ((t42 & 0xff0000) >> 0xf)))) >> 0xa;
            r5 = ((u32)((s32)(s16)((1 + ((r11 & 0xff) << 1))) * (s32)(s16)((1 + ((t42 & 0xff) << 1)))) >> 0xa) << 0x14;
            r7 = 1 + ((r11 & 0xff0000) >> 0xf);
            r14 = t43;
            r6 = (u32)((s32)(s16)((1 + ((r11 & 0xff00) >> 7))) * (s32)(s16)((1 + ((t42 & 0xff00) >> 7))));
            r8 = r11 & 0xff0000;
        }
        *G<u32>(fr + 0x1c) = 0;
        *G<u32>(fr + 8) = r0;
        *G<u32>(fr + 0xc) = r3 + (r4 << 4);
        *G<u32>(fr + 0x10) = r14 | r1;
        *G<u32>(fr + 0x14) = r2;
        *G<u32>(fr + 0x18) = r12;
        t45 = (u32)sub_28844C(*G<u32>(0x54cc90), fr + 8);
        *G<u32>(0x54cc90) = t45;
        t46 = *G<u32>(fr + 0);
        cnd_3aa25c = (s32)(r4 + 1) < (s32)t46;
        r14 = 0;
        r6 = 0;
        r1 = 0;
        r3 = 0;
        r5 = 0x54cc90;
        r7 = fr + 0x14;
        r0 = t46;
        r2 = 0;
        r4 = r4 + 1;
        if (cnd_3aa25c) goto L_3aa0ac;
    }
    return r0;
}

// 0x3aa2bc: machine-generated draft
// not decompiled yet: sub_287D74, sub_287F04, sub_2880B4, sub_288264
GFUNC(0x3aa2bc, u32, sub_3AA2BC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t4{}, t40{}, t41{}, t43{}, t44{}, t46{}, t47{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{}, t7{}, t70{}, t71{}, t72{}, t73{}, t8{}, t9{};
    bool cnd_3aa634{}, cnd_3aa6a8{}, cnd_3aa79c{}, cnd_3aa7b8{};
    const Frame fr(104);   // 104 bytes of locals
    t1 = *G<u32>(r0 + 8);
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
    *G<u32>(fr + 0x30) = 0;
    *G<u32>(fr + 0x34) = 0;
    *G<u32>(fr + 0x38) = 0;
    *G<u32>(fr + 0x3c) = 0;
    t2 = *G<u32>(t1 + 0x18);
    t3 = *G<u32>(t1 + 0x14);
    t4 = *G<u32>(r1 + 0x294);
    t5 = *G<u32>(r1 + 0x290);
    t6 = ((t4 == 0) ? 0 : ((t4 != 0) ? ((r1 + 0x294) + t4) : (r1 + 0x294)));
    t7 = *G<u32>(r1 + 0x294);
    t8 = ((t7 == 0) ? 0 : ((t7 != 0) ? (t7 + (r1 + 0x294)) : r4)) == (t6 + (t5 << 2));
    r10 = 0;
    r11 = r0;
    r3 = t2;
    r2 = t5;
    r6 = t3;
    r8 = ((t2 == 0) ? 0 : ((t2 != 0) ? (t2 + (t1 + 0x18)) : r8));
    r9 = fr + 0;
    r7 = t6 + (t5 << 2);
    r4 = ((t7 == 0) ? 0 : ((t7 != 0) ? (t7 + (r1 + 0x294)) : r4));
    r0 = t7;
    r1 = r1 + 0x294;
    if (t8 == 0) {
    L_3aa360:
        t9 = *G<u32>(r4);
        t10 = *G<u32>(((t9 == 0) ? r10 : ((t9 != 0) ? (t9 + r4) : t9)) + 4);
        r0 = ((t9 == 0) ? r10 : ((t9 != 0) ? (t9 + r4) : t9));
        r5 = t10;
        if (!(((s32)t10 >= (s32)0) ? ((s32)r6 <= (s32)t10) : ((s32)t10 <= (s32)0))) {
            t11 = *G<u32>(r8 + (r5 << 2));
            t12 = ((t11 == 0) ? r10 : ((t11 != 0) ? ((r8 + (r5 << 2)) + t11) : (r8 + (r5 << 2))));
            t13 = *G<u8>(t12 + 4);
            r0 = t12;
            r1 = t13;
            if (t13 != 0) {
                t14 = *G<u32>(r0 + 8);
                r2 = t14;
                if ((s32)t14 >= (s32)0) {
                    t15 = *G<u8>(r0 + 5);
                    t16 = *G<u32>(r4);
                    r0 = t15;
                    r1 = t16;
                    if (t15 != 0) {
                        t17 = *G<u32>(((r1 == 0) ? r10 : ((r1 != 0) ? (r1 + r4) : r1)) + 8);
                        r1 = ((r1 == 0) ? r10 : ((r1 != 0) ? (r1 + r4) : r1)) + 8;
                        r3 = r11;
                        r12 = t17;
                        if ((t17 & 0xff) != 0) {
                            r0 = r12 & 0xff;
                            if ((r12 & 0xff) == 1) goto L_3aa424;
                            if (r0 == 2) goto L_3aa45c;
                            if (r0 == 3) goto L_3aa494;
                            if (r0 == 4) goto L_3aa4cc;
                            goto L_3aa62c;
                        }
                        t18 = *G<u32>(r1 + 4);
                        t19 = *G<u32>(r3 + 0x2c);
                        t20 = ((t18 == 0) ? (t19 & ~((t18 != 0) ? (lslr(1, r2) | t19) : lslr(1, r2))) : ((t18 != 0) ? (lslr(1, r2) | t19) : lslr(1, r2)));
                        *G<u32>(r11 + 0x2c) = t20;
                        r0 = t20;
                        r1 = t19;
                        goto L_3aa62c;
                    L_3aa424:
                        t21 = *G<u32>(0x54cc90);
                        *G<u32>(t21 + 4) = 0x804f0290;
                        *G<u32>(t21) = r2 - 0x80000000;
                        t22 = (u32)sub_288264(t21 + 8, r1 + 4);
                        t23 = *G<u32>(0x54cc90);
                        r3 = 0;
                        r0 = 0x54cc90;
                        r2 = r2 - 0x80000000;
                        r1 = t23 + 0x18;
                        r14 = 0;
                        goto L_3aa628;
                    L_3aa45c:
                        t24 = *G<u32>(0x54cc90);
                        *G<u32>(t24 + 4) = 0x804f0290;
                        *G<u32>(t24) = r2 - 0x80000000;
                        t25 = (u32)sub_2880B4(t24 + 8, r1 + 4);
                        t26 = *G<u32>(0x54cc90);
                        r3 = 0;
                        r0 = 0x54cc90;
                        r2 = r2 - 0x80000000;
                        r1 = t26 + 0x18;
                        r14 = 0;
                        goto L_3aa628;
                    L_3aa494:
                        t27 = *G<u32>(0x54cc90);
                        *G<u32>(t27 + 4) = 0x804f0290;
                        *G<u32>(t27) = r2 - 0x80000000;
                        t28 = (u32)sub_287F04(t27 + 8, r1 + 4);
                        t29 = *G<u32>(0x54cc90);
                        r3 = 0;
                        r0 = 0x54cc90;
                        r2 = r2 - 0x80000000;
                        r1 = t29 + 0x18;
                        r14 = 0;
                        goto L_3aa628;
                    L_3aa4cc:
                        t30 = *G<u32>(0x54cc90);
                        *G<u32>(t30 + 4) = 0x804f0290;
                        *G<u32>(t30) = r2 - 0x80000000;
                        t31 = (u32)sub_287D74(t30 + 8, r1 + 4);
                        t32 = *G<u32>(0x54cc90);
                        r3 = t30;
                        r0 = 0x54cc90;
                        r2 = r2 - 0x80000000;
                        r1 = t32 + 0x18;
                        r14 = 0;
                    } else {
                        t33 = *G<u32>(((r1 == 0) ? r10 : ((r1 != 0) ? (r1 + r4) : r0)) + 8);
                        r0 = ((r1 == 0) ? r10 : ((r1 != 0) ? (r1 + r4) : r0)) + 8;
                        r12 = t33;
                        r1 = r11;
                        if ((t33 & 0xff) != 0) {
                            r1 = r12 & 0xff;
                            if ((r12 & 0xff) == 1) goto L_3aa56c;
                            if (r1 == 2) goto L_3aa59c;
                            if (r1 == 3) goto L_3aa5cc;
                            if (r1 == 4) goto L_3aa5fc;
                            goto L_3aa62c;
                        }
                        t34 = *G<u32>(r0 + 4);
                        t35 = *G<u32>(r1 + 0x14);
                        t36 = ((t34 == 0) ? (t35 & ~((t34 != 0) ? (lslr(1, r2) | t35) : lslr(1, r2))) : ((t34 != 0) ? (lslr(1, r2) | t35) : lslr(1, r2)));
                        *G<u32>(r11 + 0x14) = t36;
                        r0 = t36;
                        r3 = t35;
                        goto L_3aa62c;
                    L_3aa56c:
                        t37 = *G<u32>(0x54cc90);
                        *G<u32>(t37) = r2 - 0x80000000;
                        *G<u32>(t37 + 4) = 0x804f02c0;
                        t38 = (u32)sub_288264(t37 + 8, r0 + 4);
                        r1 = *G<u32>(0x54cc90) + 0x18;
                        r0 = 0x54cc90;
                        r3 = 0;
                        r2 = 0x804f02c0;
                        r14 = 0;
                        goto L_3aa628;
                    L_3aa59c:
                        t40 = *G<u32>(0x54cc90);
                        *G<u32>(t40) = r2 - 0x80000000;
                        *G<u32>(t40 + 4) = 0x804f02c0;
                        t41 = (u32)sub_2880B4(t40 + 8, r0 + 4);
                        r1 = *G<u32>(0x54cc90) + 0x18;
                        r0 = 0x54cc90;
                        r3 = 0;
                        r2 = 0x804f02c0;
                        r14 = 0;
                        goto L_3aa628;
                    L_3aa5cc:
                        t43 = *G<u32>(0x54cc90);
                        *G<u32>(t43) = r2 - 0x80000000;
                        *G<u32>(t43 + 4) = 0x804f02c0;
                        t44 = (u32)sub_287F04(t43 + 8, r0 + 4);
                        r1 = *G<u32>(0x54cc90) + 0x18;
                        r0 = 0x54cc90;
                        r3 = 0;
                        r2 = 0x804f02c0;
                        r14 = 0;
                        goto L_3aa628;
                    L_3aa5fc:
                        t46 = *G<u32>(0x54cc90);
                        *G<u32>(t46) = r2 - 0x80000000;
                        *G<u32>(t46 + 4) = 0x804f02c0;
                        t47 = (u32)sub_287D74(t46 + 8, r0 + 4);
                        r1 = *G<u32>(0x54cc90) + 0x18;
                        r0 = 0x54cc90;
                        r3 = r2 - 0x80000000;
                        r14 = 0;
                        r2 = 0x804f02c0;
                    }
                L_3aa628:
                    *G<u32>(r0) = r1;
                }
            }
        L_3aa62c:
            *G<u8>(r9 + r5) = 1;
            r0 = 1;
        }
        cnd_3aa634 = (r4 + 4) != r7;
        r4 = r4 + 4;
        if (cnd_3aa634) goto L_3aa360;
    }
    r5 = (((s32)r6 > (s32)0) ? 0x54cc90 : r5);
    r4 = 0;
    r7 = (((s32)r6 > (s32)0) ? 1 : r7);
    if ((s32)r6 <= (s32)0) goto L_3aa7a8;
L_3aa654:
    t49 = *G<u8>(r9 + r4);
    r0 = t49;
    if (t49 != 0) goto L_3aa79c;
    t50 = *G<u32>(r8 + (r4 << 2));
    t51 = ((t50 == 0) ? r10 : ((t50 != 0) ? ((r8 + (r4 << 2)) + t50) : (r8 + (r4 << 2))));
    t52 = *G<u8>(t51 + 4);
    r0 = t51;
    r1 = t52;
    if (t52 == 0) goto L_3aa79c;
    t53 = *G<u32>(r0 + 8);
    r2 = t53;
    if ((s32)t53 < (s32)0) goto L_3aa79c;
    t54 = *G<u8>(r0 + 5);
    t55 = *G<u32>(r0 + 0xc);
    r1 = t55;
    r0 = r0 + 0xc;
    r3 = t55 & 0xff;
    if (t54 == 0) goto L_3aa7b0;
    if (r3 != 0) {
        cnd_3aa6a8 = (r1 & 0xff) == 1;
        r1 = r1 & 0xff;
        if (cnd_3aa6a8) goto L_3aa6f0;
        if (r1 == 2) goto L_3aa71c;
        if (r1 == 3) goto L_3aa748;
        if (r1 == 4) goto L_3aa774;
        goto L_3aa79c;
    }
    t56 = *G<u32>(r0 + 4);
    t57 = *G<u32>(r11 + 0x2c);
    t58 = ((t56 == 0) ? (((t56 != 0) ? (t57 | lslr(r7, r2)) : t57) & ~lslr(r7, r2)) : ((t56 != 0) ? (t57 | lslr(r7, r2)) : t57));
    *G<u32>(r11 + 0x2c) = t58;
    r0 = t58;
    r1 = lslr(r7, r2);
    goto L_3aa79c;
L_3aa6f0:
    r3 = r2 - 0x80000000;
    r1 = r0 + 4;
    r2 = 0x804f0290;
L_3aa6fc:
    t59 = *G<u32>(r5);
    *G<u32>(t59) = r3;
    *G<u32>(t59 + 4) = r2;
    t60 = (u32)sub_288264(t59 + 8, r1);
    t61 = *G<u32>(r5);
    *G<u32>(r5) = t61 + 0x18;
    r0 = t61 + 0x18;
    r3 = 0;
    r14 = 0;
    goto L_3aa79c;
L_3aa71c:
    r3 = r2 - 0x80000000;
    r1 = r0 + 4;
    r2 = 0x804f0290;
L_3aa728:
    t62 = *G<u32>(r5);
    *G<u32>(t62) = r3;
    *G<u32>(t62 + 4) = r2;
    t63 = (u32)sub_2880B4(t62 + 8, r1);
    t64 = *G<u32>(r5);
    *G<u32>(r5) = t64 + 0x18;
    r0 = t64 + 0x18;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    goto L_3aa79c;
L_3aa748:
    r3 = r2 - 0x80000000;
    r1 = r0 + 4;
    r2 = 0x804f0290;
L_3aa754:
    t65 = *G<u32>(r5);
    *G<u32>(t65) = r3;
    *G<u32>(t65 + 4) = r2;
    t66 = (u32)sub_287F04(t65 + 8, r1);
    t67 = *G<u32>(r5);
    *G<u32>(r5) = t67 + 0x18;
    r0 = t67 + 0x18;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    goto L_3aa79c;
L_3aa774:
    r3 = r2 - 0x80000000;
    r1 = r0 + 4;
    r2 = 0x804f0290;
L_3aa780:
    t68 = *G<u32>(r5);
    *G<u32>(t68) = r3;
    *G<u32>(t68 + 4) = r2;
    t69 = (u32)sub_287D74(t68 + 8, r1);
    t70 = *G<u32>(r5);
    *G<u32>(r5) = t70 + 0x18;
    r0 = t70 + 0x18;
    r1 = 0;
    r14 = 0;
L_3aa79c:
    cnd_3aa79c = (s32)(r4 + 1) < (s32)r6;
    r4 = r4 + 1;
    if (cnd_3aa79c) goto L_3aa654;
L_3aa7a8:
    return r0;
L_3aa7b0:
    if (r3 != 0) {
        cnd_3aa7b8 = (r1 & 0xff) == 1;
        r1 = r1 & 0xff;
        if (cnd_3aa7b8) goto L_3aa80c;
        if (r1 == 2) goto L_3aa81c;
        if (r1 == 3) goto L_3aa82c;
        if (r1 != 4) goto L_3aa79c;
        r3 = r2 - 0x80000000;
        r1 = r0 + 4;
        r2 = 0x804f02c0;
        goto L_3aa780;
    }
    t71 = *G<u32>(r0 + 4);
    t72 = *G<u32>(r11 + 0x14);
    t73 = ((t71 == 0) ? (((t71 != 0) ? (t72 | lslr(r7, r2)) : t72) & ~lslr(r7, r2)) : ((t71 != 0) ? (t72 | lslr(r7, r2)) : t72));
    *G<u32>(r11 + 0x14) = t73;
    r0 = t73;
    r1 = lslr(r7, r2);
    goto L_3aa79c;
L_3aa80c:
    r3 = r2 - 0x80000000;
    r1 = r0 + 4;
    r2 = 0x804f02c0;
    goto L_3aa6fc;
L_3aa81c:
    r3 = r2 - 0x80000000;
    r1 = r0 + 4;
    r2 = 0x804f02c0;
    goto L_3aa728;
L_3aa82c:
    r3 = r2 - 0x80000000;
    r1 = r0 + 4;
    r2 = 0x804f02c0;
    goto L_3aa754;
}

// 0x3aa848: machine-generated draft
// not decompiled yet: sub_287D74, sub_287DA8, sub_287E34, sub_287EB8, sub_287F04, sub_314FE8, sub_31C880, sub_321408, sub_3A9C48
GFUNC(0x3aa848, u32, sub_3AA848, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f1{}, f2{}, f3{}, f4{}, f5{}, f6{}, f7{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{};
    u32 t1{}, t10{}, t101{}, t102{}, t103{}, t104{}, t106{}, t11{}, t115{}, t116{}, t117{}, t118{}, t119{}, t12{}, t120{}, t121{}, t122{}, t123{}, t124{}, t125{}, t126{}, t127{}, t128{}, t129{}, t13{}, t130{}, t131{}, t132{}, t133{}, t134{}, t14{}, t15{}, t2{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t5{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{}, t70{}, t71{}, t72{}, t73{}, t74{}, t75{}, t76{}, t77{}, t78{}, t79{}, t8{}, t84{}, t87{}, t88{}, t9{}, t90{}, t91{}, t92{}, t95{}, t96{}, t97{}, t98{};
    float t107{}, t108{}, t109{}, t110{}, t111{}, t112{}, t113{}, t114{}, t16{}, t17{}, t18{}, t19{}, t20{}, t47{}, t48{}, t49{}, t50{}, t51{}, t52{}, t53{}, t54{}, t60{}, t82{}, t83{}, t93{}, t99{};
    bool cnd_3aae78{};
    const Frame fr(344);   // 344 bytes of locals
    *G<u32>(fr + 296) = r0;
    *G<u32>(fr + 300) = r1;
    *G<u32>(fr + 304) = r2;
    t1 = *G<u32>(0x4b7ad0);
    t2 = *G<u32>(0x4b7acc);
    t3 = *G<u32>(0x4b7ad4);
    t4 = *G<u32>(0x4b7ad8);
    t5 = *G<u32>(0x4b7adc);
    t6 = *G<u32>(0x4b7ae0);
    *G<u32>(fr + 0xfc) = t1;
    *G<u32>(fr + 0x10c) = t6;
    *G<u32>(fr + 0xf8) = t2;
    *G<u32>(fr + 0x100) = t3;
    *G<u32>(fr + 0x104) = t4;
    *G<u32>(fr + 0x108) = t5;
    t8 = *G<u32>((fr + 0xf8) + ((*G<u32>(r2 + 0x1c) & 0xff) << 2));
    t9 = *G<u32>(0x54cc90);
    *G<u32>(t9) = t8 | 0x1000;
    *G<u32>(t9 + 4) = 0xa0080;
    *G<u32>(0x54cc90) = t9 + 8;
    *G<u32>(fr + 0xe8) = 0;
    *G<u32>(fr + 0xec) = 0;
    *G<u32>(fr + 0xf0) = 0;
    t10 = *G<u32>(r1 + 0x14);
    t11 = *G<u32>(r2 + 0x168);
    t12 = (((s32)t11 <= (s32)1) ? ((t10 & 0xfffff9ff) & 0xffffdfff) : (((s32)t11 > (s32)1) ? ((t10 & 0xfffff9ff) | 0x2000) : 0xa0080));
    *G<u32>(r1 + 0x14) = t10 & 0xfffff9ff;
    *G<u32>(r1 + 0x14) = t12 & 0xfffff7ff;
    t13 = (((s32)t11 <= (s32)2) ? ((((s32)t11 > (s32)2) ? ((t12 & 0xfffff7ff) | 0x4000) : (t12 & 0xfffff7ff)) & 0xffffbfff) : (((s32)t11 > (s32)2) ? ((t12 & 0xfffff7ff) | 0x4000) : (t12 & 0xfffff7ff)));
    *G<u32>(r1 + 0x14) = t13;
    *G<u32>(fr + 0x4c) = 0;
    r7 = r1;
    r6 = r2;
    r0 = 0;
    r9 = 0x54cc90;
    r10 = 0x804f02c0;
    r11 = 0x808f02c0;
    r3 = 0;
    r12 = t9 + 8;
    r4 = t4;
    r5 = 0;
    r8 = t11;
    r1 = t9;
    r2 = t12;
    if ((s32)t11 > (s32)0) {
        f20 = 1.0f;
        f18 = 0.0f;
        f21 = -1.0f;
        f19 = 2.0f;
    L_3aa924:
        t14 = *G<u8>((r6 + (0x16c + (((r5 + (r5 << 1)) + (r5 << 3)) << 3))) + 0x25);
        r1 = (r5 + (r5 << 1)) + (r5 << 3);
        r0 = t14;
        r4 = r6 + (0x16c + (((r5 + (r5 << 1)) + (r5 << 3)) << 3));
        if (t14 != 0) {
            t15 = *G<u8>(r4 + 0x24);
            r0 = t15;
            if (t15 != 0) {
                t16 = *G<float>(r4 + 0x10);
                t17 = *G<float>(r4 + 0x14);
                t18 = *G<float>(r4 + 0x18);
                t19 = *G<float>(r4 + 0x1c);
                t20 = *G<float>(r4 + 0x20);
                t22 = (u32)sub_3A9C48(fr + 0x80, *G<u32>(r4 + 0xc) & 0xff, r2, r3, t16, t17, 0, 0, t18, t19, 0, 0, t20);
                t23 = *G<u32>(fr + 0x80);
                t24 = *G<u32>(fr + 0x84);
                t25 = *G<u32>(fr + 0x88);
                t26 = *G<u32>(fr + 0x8c);
                *G<u32>(fr + 0) = t23;
                *G<u32>(fr + 4) = t24;
                *G<u32>(fr + 8) = t25;
                *G<u32>(fr + 0xc) = t26;
                t27 = *G<u32>(fr + 0x90);
                t28 = *G<u32>(fr + 0x94);
                t29 = *G<u32>(fr + 0x98);
                t30 = *G<u32>(fr + 0x9c);
                *G<u32>(fr + 0x10) = t27;
                *G<u32>(fr + 0x14) = t28;
                *G<u32>(fr + 0x18) = t29;
                *G<u32>(fr + 0x1c) = t30;
                t31 = *G<u32>(fr + 0xa0);
                t32 = *G<u32>(fr + 0xa4);
                t33 = *G<u32>(fr + 0xa8);
                t34 = *G<u32>(fr + 0xac);
                *G<u32>(fr + 0x20) = t31;
                *G<u32>(fr + 0x24) = t32;
                *G<u32>(fr + 0x28) = t33;
                *G<u32>(fr + 0x2c) = t34;
                t35 = *G<u32>(fr + 0);
                t36 = *G<u32>(fr + 4);
                t37 = *G<u32>(fr + 8);
                t38 = *G<u32>(fr + 0xc);
                *G<u32>(r4 + 0x28) = t35;
                *G<u32>(r4 + 0x2c) = t36;
                *G<u32>(r4 + 0x30) = t37;
                *G<u32>(r4 + 0x34) = t38;
                t39 = *G<u32>(fr + 0x10);
                t40 = *G<u32>(fr + 0x14);
                t41 = *G<u32>(fr + 0x18);
                t42 = *G<u32>(fr + 0x1c);
                *G<u32>(r4 + 0x38) = t39;
                *G<u32>(r4 + 0x3c) = t40;
                *G<u32>(r4 + 0x40) = t41;
                *G<u32>(r4 + 0x44) = t42;
                t43 = *G<u32>(fr + 0x20);
                t44 = *G<u32>(fr + 0x24);
                t45 = *G<u32>(fr + 0x28);
                t46 = *G<u32>(fr + 0x2c);
                *G<u32>(r4 + 0x48) = t43;
                *G<u32>(r4 + 0x4c) = t44;
                *G<u32>(r4 + 0x50) = t45;
                *G<u32>(r4 + 0x54) = t46;
                *G<u8>(r4 + 0x24) = 0;
                r0 = t43;
                r1 = 0;
                r2 = t45;
                r3 = t46;
                r12 = r4 + 0x48;
                r14 = 0;
            } else {
                t47 = *G<float>(r4 + 0x28);
                t48 = *G<float>(r4 + 0x2c);
                t49 = *G<float>(r4 + 0x30);
                t50 = *G<float>(r4 + 0x34);
                t51 = *G<float>(r4 + 0x38);
                t52 = *G<float>(r4 + 0x3c);
                t53 = *G<float>(r4 + 0x40);
                t54 = *G<float>(r4 + 0x44);
                *G<float>(fr + 0) = t47;
                *G<float>(fr + 4) = t48;
                *G<float>(fr + 8) = t49;
                *G<float>(fr + 0xc) = t50;
                *G<float>(fr + 0x10) = t51;
                *G<float>(fr + 0x14) = t52;
                *G<float>(fr + 0x18) = t53;
                *G<float>(fr + 0x1c) = t54;
                t55 = *G<u32>(r4 + 0x48);
                t56 = *G<u32>(r4 + 0x4c);
                t57 = *G<u32>(r4 + 0x50);
                t58 = *G<u32>(r4 + 0x54);
                *G<u32>(fr + 0x20) = t55;
                *G<u32>(fr + 0x24) = t56;
                *G<u32>(fr + 0x28) = t57;
                *G<u32>(fr + 0x2c) = t58;
                r0 = t55;
                r12 = fr + 0x20;
                f0 = t47;
                f1 = t48;
                f2 = t49;
                f3 = t50;
                f4 = t51;
                f5 = t52;
                f6 = t53;
                f7 = t54;
                r1 = t56;
                r2 = t57;
                r3 = t58;
            }
            t59 = *G<u32>(r4 + 4);
            r0 = t59 & 0xff;
            switch (t59 & 0xff) {
                case 0: goto L_3aaa10;
                case 1: goto L_3aad54;
                case 2: goto L_3aada4;
                case 3: goto L_3aaa3c;
                case 4: goto L_3aaab0;
            }
            goto L_3aadbc;
        L_3aaa10:
            t60 = *G<float>(r4);
            *G<float>((fr + 0xe8) + (r5 << 2)) = (float)(s32)f2u(t60);
            t61 = *G<u32>(r7 + 0x14);
            *G<u32>(r7 + 0x14) = t61 | lslr(1, (r5 + 9));
            f0 = (float)(s32)f2u(t60);
            r0 = t61 | lslr(1, (r5 + 9));
            r1 = 1;
            r2 = t61;
            goto L_3aadbc;
        L_3aaa3c:
            t62 = *G<u32>(r4 + 8);
            t63 = *G<u32>(fr + 0x128);
            if ((s32)t62 < (s32)0) { t64 = *G<u32>(fr + 0x128); }
            if ((s32)t62 >= (s32)0) { t65 = *G<u32>(t63 + 0xac); }
            if ((s32)t62 < (s32)0) { t66 = *G<u32>((((s32)t62 < (s32)0) ? t64 : t62) + 0xa4); }
            if ((s32)t62 >= (s32)0) { t67 = *G<u32>((((s32)t62 >= (s32)0) ? t65 : (t63 + 0x40)) + ((((s32)t62 < (s32)0) ? t66 : (((s32)t62 < (s32)0) ? t64 : t62)) << 2)); }
            t68 = *G<u32>(fr + 0xc);
            t69 = (((s32)t62 >= (s32)0) ? t67 : (((s32)t62 < (s32)0) ? t66 : (((s32)t62 < (s32)0) ? t64 : t62))) + 0x148;
            if (r5 == 0) { *G<u32>(fr + 0x70) = t68; }
            if (r5 != 0) { *G<u32>(fr + 0x78) = t68; }
            t70 = *G<u32>(fr + 0x1c);
            t71 = (((s32)t62 >= (s32)0) ? t67 : (((s32)t62 < (s32)0) ? t66 : (((s32)t62 < (s32)0) ? t64 : t62))) + 0x228;
            if (r5 == 0) { *G<u32>(fr + 0x74) = t70; }
            if (r5 != 0) { *G<u32>(fr + 0x7c) = t70; }
            *G<float>(fr + 0xc) = f18;
            *G<float>(fr + 0x1c) = f18;
            t72 = (u32)sub_314FE8(fr + 0, fr + 0, t71);
            t73 = (u32)sub_314FE8(fr + 0, fr + 0, t69);
            *G<u32>(fr + 0x4c) = 1;
            r0 = 1;
            r1 = 0;
            r4 = t69;
            r2 = 0;
            r14 = 0;
            goto L_3aadbc;
        L_3aaab0:
            t74 = *G<u32>(r4 + 8);
            t75 = *G<u32>(fr + 0x128);
            if ((s32)t74 < (s32)0) { t76 = *G<u32>(fr + 0x128); }
            if ((s32)t74 >= (s32)0) { t77 = *G<u32>(t75 + 0xac); }
            if ((s32)t74 < (s32)0) { t78 = *G<u32>((((s32)t74 < (s32)0) ? t76 : t74) + 0xa4); }
            if ((s32)t74 >= (s32)0) { t79 = *G<u32>((((s32)t74 >= (s32)0) ? t77 : (t75 + 0x40)) + ((((s32)t74 < (s32)0) ? t76 : t74) << 2)); }
            *G<u32>(fr + 0x70) = *G<u32>(fr + 0xc);
            *G<u32>(fr + 0x74) = *G<u32>(fr + 0x1c);
            *G<float>(fr + 0xc) = f18;
            *G<float>(fr + 0x1c) = f18;
            t82 = subf_415120((((s32)t74 >= (s32)0) ? t79 : (((s32)t74 < (s32)0) ? t78 : r4)), 0, r2, r3, f0);
            t83 = subf_415104((((s32)t74 >= (s32)0) ? t79 : (((s32)t74 < (s32)0) ? t78 : r4)), 0, 0, 0, t82);
            t84 = *G<u32>((((s32)t74 >= (s32)0) ? t79 : (((s32)t74 < (s32)0) ? t78 : r4)) + 0x260);
            t87 = vcallx(t84, 5, *G<u32>(*G<u32>(t84) + 0x14), 0, 0, t83, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            *G<u32>(fr + 0x40) = t87;
            t88 = (u32)sub_31C880(fr + 0x88, (((s32)t74 >= (s32)0) ? t79 : (((s32)t74 < (s32)0) ? t78 : r4)) + 0x228);
            t90 = *G<u32>(*G<u32>(fr + 0x40));
            r0 = t90;
            r1 = 0;
            r4 = (((s32)t74 >= (s32)0) ? t79 : (((s32)t74 < (s32)0) ? t78 : r4));
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f16 = t82;
            f17 = t83;
            if (t90 != 0x80000000) {
                if (r0 != 0x20000000) {
                    if (r0 != 0x40000000) goto L_3aad28;
                    goto L_3aad14;
                }
                t91 = *G<u32>(0x5b1e6c);
                *G<u32>(fr + 0x84) = fr + 0xb8;
                f0 = f17 - f16;
                r0 = t91;
                r1 = fr + 0xb8;
                f16 = f20 / (f17 - f16);
                if ((t91 & 1) == 0) {
                    t92 = (u32)sub_321408(0x5b1e6c, r1, r2, r3);
                    t93 = xr.s0;
                    r0 = t92;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    f0 = t93;
                    if (t92 != 0) {
                        *G<float>(0x60ae8c) = f20;
                        *G<float>(0x60ae90) = f18;
                        *G<float>(0x60ae94) = f18;
                        *G<float>(0x60ae98) = f18;
                        *G<float>(0x60ae9c) = f18;
                        *G<float>(0x60aea0) = f20;
                        *G<float>(0x60aea4) = f18;
                        *G<float>(0x60aea8) = f18;
                        *G<float>(0x60aeac) = f18;
                        *G<float>(0x60aeb0) = f18;
                        *G<float>(0x60aeb4) = f20;
                        *G<float>(0x60aeb8) = f18;
                        f1 = f20;
                        r0 = 0x5b1e6c;
                        f0 = f18;
                        r1 = 0x60aeb0;
                    }
                }
                t95 = (u32)sub_31C880(*G<u32>(fr + 0x84), 0x60ae8c);
                *G<float>(fr + 0xb8) = f16;
                *G<u32>(fr + 0xbc) = 0;
                *G<u32>(fr + 0xc0) = 0;
                *G<u32>(fr + 0xc4) = 0;
                *G<u32>(fr + 0xc8) = 0;
                *G<float>(fr + 0xcc) = f16;
                *G<u32>(fr + 0xd0) = 0;
                *G<u32>(fr + 0xd4) = 0;
                *G<u32>(fr + 0xd8) = 0;
                *G<u32>(fr + 0xdc) = 0;
                *G<float>(fr + 0xe0) = f16;
                *G<u32>(fr + 0xe4) = 0;
                t96 = (u32)sub_314FE8(fr + 0, fr + 0, fr + 0xb8);
                r1 = 0;
                r0 = t96;
                r2 = 0;
                r14 = 0;
                goto L_3aad28;
            }
            t97 = *G<u32>(0x5b1e6c);
            *G<u32>(fr + 0xe4) = fr + 0x38;
            f0 = f17 - f16;
            r1 = t97;
            r0 = fr + 0x38;
            f16 = f20 / (f17 - f16);
            if ((t97 & 1) == 0) {
                t98 = (u32)sub_321408(0x5b1e6c, r1, r2, r3);
                t99 = xr.s0;
                r0 = t98;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                f0 = t99;
                if (t98 != 0) {
                    *G<float>(0x60ae8c) = f20;
                    *G<float>(0x60ae90) = f18;
                    *G<float>(0x60ae94) = f18;
                    *G<float>(0x60ae98) = f18;
                    *G<float>(0x60ae9c) = f18;
                    *G<float>(0x60aea0) = f20;
                    *G<float>(0x60aea4) = f18;
                    *G<float>(0x60aea8) = f18;
                    *G<float>(0x60aeac) = f18;
                    *G<float>(0x60aeb0) = f18;
                    *G<float>(0x60aeb4) = f20;
                    *G<float>(0x60aeb8) = f18;
                    f1 = f20;
                    r0 = 0x5b1e6c;
                    f0 = f18;
                    r1 = 0x60aeb0;
                }
            }
            t101 = (u32)sub_31C880(*G<u32>(fr + 0xe4), 0x60ae8c);
            *G<float>(fr + 0x38) = f16;
            *G<u32>(fr + 0x3c) = 0;
            *G<u32>(fr + 0x40) = 0;
            *G<u32>(fr + 0x44) = 0;
            *G<u32>(fr + 0x48) = 0;
            *G<float>(fr + 0x4c) = f16;
            *G<u32>(fr + 0x50) = 0;
            *G<u32>(fr + 0x54) = 0;
            *G<u32>(fr + 0x58) = 0;
            *G<u32>(fr + 0x5c) = 0;
            *G<float>(fr + 0x60) = f16;
            *G<u32>(fr + 0x64) = 0;
            t102 = (u32)sub_314FE8(fr + 0, fr + 0, fr + 0x38);
            r1 = 0;
            r0 = t102;
            r2 = 0;
            r14 = 0;
            goto L_3aad28;
        L_3aad14:
            *G<float>(fr + 0xb0) = f21 / (f17 - f16);
            *G<float>(fr + 0xb4) = f16 * (f21 / (f17 - f16));
            f1 = f16 * (f21 / (f17 - f16));
            r0 = fr + 0xb0;
            f0 = f21 / (f17 - f16);
        L_3aad28:
            t103 = (u32)sub_314FE8(fr + 0, fr + 0, fr + 0x88);
            t104 = (u32)sub_314FE8(fr + 0, fr + 0, r4 + 0x148);
            *G<u32>(fr + 0x4c) = 1;
            r1 = 0;
            r2 = 0;
            r0 = 1;
            r14 = 0;
            goto L_3aadbc;
        L_3aad54:
            *G<float>((fr + 0xe8) + (r5 << 2)) = (float)r0 + f19;
            t106 = *G<u32>(*G<u32>(fr + 0x128) + 0xa4);
            f0 = (float)r0 + f19;
            r0 = t106;
            if (t106 == 0) goto L_3aadbc;
            t107 = *G<float>(r0 + 0x178);
            t108 = *G<float>(r0 + 0x17c);
            t109 = *G<float>(r0 + 0x180);
            t110 = *G<float>(r0 + 0x184);
            t111 = *G<float>(r0 + 0x188);
            t112 = *G<float>(r0 + 0x18c);
            t113 = *G<float>(r0 + 0x190);
            t114 = *G<float>(r0 + 0x194);
            *G<float>(fr + 0) = t107;
            *G<float>(fr + 4) = t108;
            *G<float>(fr + 8) = t109;
            *G<float>(fr + 0xc) = t110;
            *G<float>(fr + 0x10) = t111;
            *G<float>(fr + 0x14) = t112;
            *G<float>(fr + 0x18) = t113;
            *G<float>(fr + 0x1c) = t114;
            t115 = *G<u32>(r0 + 0x198);
            t116 = *G<u32>(r0 + 0x19c);
            t117 = *G<u32>(r0 + 0x1a0);
            t118 = *G<u32>(r0 + 0x1a4);
            *G<u32>(fr + 0x2c) = t118;
            *G<u32>(fr + 0x20) = t115;
            *G<u32>(fr + 0x24) = t116;
            *G<u32>(fr + 0x28) = t117;
            r1 = t115;
            r4 = fr + 0x20;
            f0 = t107;
            f1 = t108;
            f2 = t109;
            f3 = t110;
            f4 = t111;
            f5 = t112;
            f6 = t113;
            f7 = t114;
            r2 = t116;
            r3 = t117;
            r0 = t118;
            goto L_3aadbc;
        L_3aada4:
            *G<float>((fr + 0xe8) + (r5 << 2)) = (float)r0 + f19;
            f0 = (float)r0 + f19;
            r0 = (fr + 0xe8) + (r5 << 2);
        L_3aadbc:
            t119 = *G<u32>(r9);
            r12 = 0xf02c0;
            r3 = t119;
            r14 = ((r5 == 2) ? 2 : 3);
            r0 = r5 + (r5 << 1);
            r4 = fr + 0;
            r2 = (r5 + (r5 << 1)) - 0x7ffffff5;
            if (((r5 == 2) ? 2 : 3) != 1) {
                if (r14 == 2) goto L_3aae1c;
                if (r14 == 3) goto L_3aae38;
                if (r14 != 4) goto L_3aae78;
                goto L_3aae58;
            }
            *G<u32>(r3) = r2;
            *G<u32>(r3 + 4) = r10;
            t120 = (u32)sub_287D74(r3 + 8, r4);
            t121 = *G<u32>(r9);
            r1 = 0;
            r0 = t121 + 0x18;
            r14 = 0;
            goto L_3aae74;
        L_3aae1c:
            *G<u32>(r3) = r2;
            *G<u32>(r3 + 4) = r11;
            t122 = (u32)sub_287DA8(r3 + 8, r4);
            t123 = *G<u32>(r9);
            r1 = 0;
            r0 = t123 + 0x28;
            r14 = 0;
            goto L_3aae74;
        L_3aae38:
            *G<u32>(r3) = r2;
            *G<u32>(r3 + 4) = r12;
            t124 = (u32)sub_287E34(r3 + 8, r4, 0xbf02c1);
            t125 = *G<u32>(r9);
            r1 = 0;
            r2 = 0xbf02c1;
            r0 = t125 + 0x40;
            r14 = 0;
            goto L_3aae74;
        L_3aae58:
            *G<u32>(r3) = r2;
            *G<u32>(r3 + 4) = r12;
            t126 = (u32)sub_287EB8(r3 + 8, r4, 0xff02c1);
            t127 = *G<u32>(r9);
            r1 = 0;
            r2 = 0xff02c1;
            r0 = t127 + 0x50;
            r14 = 0;
        L_3aae74:
            *G<u32>(r9) = r0;
        }
    L_3aae78:
        cnd_3aae78 = (s32)r8 > (s32)(r5 + 1);
        r5 = r5 + 1;
        if (cnd_3aae78) goto L_3aa924;
        t128 = *G<u32>(fr + 0x4c);
        r0 = t128;
        if (t128 != 0) {
            t129 = *G<u32>(r9);
            *G<u32>(t129) = 0x80000013;
            *G<u32>(t129 + 4) = r10;
            t130 = (u32)sub_287D74(t129 + 8, fr + 0x70);
            t131 = *G<u32>(r9);
            *G<u32>(r9) = t131 + 0x18;
            r0 = t131 + 0x18;
            r2 = 0x80000013;
            r1 = 0;
            r14 = 0;
        }
    }
    t132 = *G<u32>(r9);
    *G<u32>(t132) = 0x8000000a;
    *G<u32>(t132 + 4) = r10;
    t133 = (u32)sub_287F04(t132 + 8, fr + 0xe8);
    t134 = *G<u32>(r9);
    *G<u32>(r9) = t134 + 0x18;
    return t134 + 0x18;
}

// 0x3aaeec: machine-generated draft
// not decompiled yet: sub_2889D8
GFUNC(0x3aaeec, u32, sub_3AAEEC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 sv_3ab39c_r0{}, t1{}, t10{}, t100{}, t101{}, t102{}, t103{}, t104{}, t11{}, t12{}, t13{}, t14{}, t16{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t3{}, t30{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t44{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t58{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{}, t7{}, t70{}, t72{}, t74{}, t75{}, t76{}, t77{}, t78{}, t79{}, t8{}, t80{}, t81{}, t82{}, t83{}, t84{}, t85{}, t87{}, t89{}, t9{}, t90{}, t91{}, t92{}, t93{}, t94{}, t95{}, t96{}, t97{}, t98{}, t99{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u32>(r0);
    t2 = *G<u32>(r0 + 8);
    t3 = (((2 & ~t1) != 0) ? 0 : (((2 & ~t1) == 0) ? 1 : r6));
    t4 = (((4 & ~t1) != 0) ? 0 : (((4 & ~t1) == 0) ? 1 : r7));
    t5 = (((0x20 & ~t1) != 0) ? 0 : (((0x20 & ~t1) == 0) ? 1 : r5));
    *G<u32>(fr + 0) = (((t2 & 0xff) != 0) ? 1 : (t2 & 0xff));
    t6 = *G<u32>(r1);
    t7 = (((t6 == 0) ? 0 : ((t6 != 0) ? (t6 + r1) : r1)) == 0) || (t5 == 0);
    r3 = 0x20;
    r4 = r1;
    r8 = 0;
    r2 = 0x20 & ~t1;
    r0 = t6;
    r9 = 0x54d700;
    r6 = t3;
    r7 = t4;
    r5 = t5;
    r10 = 0x54d704;
    r11 = 0x54d708;
    r1 = ((t6 == 0) ? 0 : ((t6 != 0) ? (t6 + r1) : r1));
    if (t7 != 0) goto L_3aafe4;
    t8 = *G<u32>(r1 + 8);
    t9 = ((t8 == 0) ? r8 : ((t8 != 0) ? ((r1 + 8) + t8) : (r1 + 8)));
    t10 = *G<u32>(t9);
    r2 = t10;
    r0 = t9;
    if (t10 != 0x80000000) {
        r0 = ((r2 != 0x40000000) ? 0 : r0);
        if (r2 == 0x40000000) goto L_3ab338;
    }
L_3aaf90:
    t11 = *G<u8>(r0 + 8);
    t12 = *G<u32>(0x54d700);
    t13 = ((t11 == 0) ? (((t11 != 0) ? (t12 & 0xfdffffff) : t12) | 0x2000000) : ((t11 != 0) ? (t12 & 0xfdffffff) : t12));
    *G<u32>(r9) = t13;
    t14 = *G<u32>(r1);
    *G<u32>(r10) = (*G<u32>(r10) & 0xf8ffffff) | (t14 << 0x18);
    t16 = *G<u32>(r1 + 4);
    *G<u32>(r11) = (*G<u32>(r11) & 0xf8ffffff) | (t16 << 0x18);
    t18 = (u32)sub_2889D8(r0, 6);
    r2 = 0;
    r3 = 0;
    r1 = 0;
    r0 = t18;
    r14 = 0;
L_3aafe4:
    t19 = *G<u32>(r4 + 4);
    t20 = ((t19 == 0) ? r8 : ((t19 != 0) ? (t19 + (r4 + 4)) : t19)) != 0;
    t21 = ((t20 != 0) ? (r5 == 0) : (((t19 == 0) ? r8 : ((t19 != 0) ? (t19 + (r4 + 4)) : t19)) == 0));
    r1 = ((t19 == 0) ? r8 : ((t19 != 0) ? (t19 + (r4 + 4)) : t19));
    r0 = r4 + 4;
    if (t21 != 0) goto L_3ab088;
    t22 = *G<u32>(r1 + 8);
    t23 = ((t22 == 0) ? r8 : ((t22 != 0) ? ((r1 + 8) + t22) : (r1 + 8)));
    t24 = *G<u32>(t23);
    r2 = t24;
    r0 = t23;
    if (t24 != 0x80000000) {
        r0 = ((r2 != 0x40000000) ? 0 : r0);
        if (r2 == 0x40000000) goto L_3ab34c;
    }
L_3ab030:
    t25 = *G<u8>(r0 + 8);
    t26 = *G<u32>(r9);
    t27 = ((t25 == 0) ? (((t25 != 0) ? (t26 & 0xffdfffff) : t26) | 0x200000) : ((t25 != 0) ? (t26 & 0xffdfffff) : t26));
    *G<u32>(r9) = t27;
    t28 = *G<u32>(r1);
    *G<u32>(r10) = (*G<u32>(r10) & 0xff8fffff) | ((t28 << 0x18) >> 4);
    t30 = *G<u32>(r1 + 4);
    *G<u32>(r11) = (*G<u32>(r11) & 0xff8fffff) | ((t30 << 0x18) >> 4);
    t32 = (u32)sub_2889D8(r0, 5);
    r2 = 0;
    r3 = 0;
    r1 = 0;
    r0 = t32;
    r14 = 0;
L_3ab088:
    t33 = *G<u32>(r4 + 8);
    t34 = ((t33 == 0) ? r8 : ((t33 != 0) ? (t33 + (r4 + 8)) : t33)) != 0;
    t35 = ((t34 != 0) ? (r5 == 0) : (((t33 == 0) ? r8 : ((t33 != 0) ? (t33 + (r4 + 8)) : t33)) == 0));
    r1 = ((t33 == 0) ? r8 : ((t33 != 0) ? (t33 + (r4 + 8)) : t33));
    r0 = r4 + 8;
    if (t35 != 0) goto L_3ab12c;
    t36 = *G<u32>(r1 + 8);
    t37 = ((t36 == 0) ? r8 : ((t36 != 0) ? ((r1 + 8) + t36) : (r1 + 8)));
    t38 = *G<u32>(t37);
    r2 = t38;
    r0 = t37;
    if (t38 != 0x80000000) {
        r0 = ((r2 != 0x40000000) ? 0 : r0);
        if (r2 == 0x40000000) goto L_3ab360;
    }
L_3ab0d4:
    t39 = *G<u8>(r0 + 8);
    t40 = *G<u32>(r9);
    t41 = ((t39 == 0) ? (((t39 != 0) ? (t40 & 0xfffdffff) : t40) | 0x20000) : ((t39 != 0) ? (t40 & 0xfffdffff) : t40));
    *G<u32>(r9) = t41;
    t42 = *G<u32>(r1);
    *G<u32>(r10) = (*G<u32>(r10) & 0xfff8ffff) | ((t42 << 0x18) >> 8);
    t44 = *G<u32>(r1 + 4);
    *G<u32>(r11) = (*G<u32>(r11) & 0xfff8ffff) | ((t44 << 0x18) >> 8);
    t46 = (u32)sub_2889D8(r0, 4);
    r2 = 0;
    r3 = 0;
    r1 = 0;
    r0 = t46;
    r14 = 0;
L_3ab12c:
    t47 = *G<u32>(r4 + 0xc);
    t48 = ((t47 == 0) ? r8 : ((t47 != 0) ? (t47 + (r4 + 0xc)) : t47)) != 0;
    t49 = ((t48 != 0) ? (r6 == 0) : (((t47 == 0) ? r8 : ((t47 != 0) ? (t47 + (r4 + 0xc)) : t47)) == 0));
    r1 = ((t47 == 0) ? r8 : ((t47 != 0) ? (t47 + (r4 + 0xc)) : t47));
    r0 = r4 + 0xc;
    if (t49 != 0) goto L_3ab1c8;
    t50 = *G<u32>(r1 + 8);
    t51 = ((t50 == 0) ? r8 : ((t50 != 0) ? ((r1 + 8) + t50) : (r1 + 8)));
    t52 = *G<u32>(t51);
    r2 = t52;
    r0 = t51;
    if (t52 != 0x80000000) {
        r0 = ((r2 != 0x40000000) ? 0 : r0);
        if (r2 == 0x40000000) goto L_3ab374;
    }
L_3ab178:
    t53 = *G<u8>(r0 + 8);
    t54 = *G<u32>(r9);
    t55 = ((t53 == 0) ? (((t53 != 0) ? (t54 & 0xfffffffd) : t54) | 2) : ((t53 != 0) ? (t54 & 0xfffffffd) : t54));
    *G<u32>(r9) = t55;
    t56 = *G<u32>(r1);
    *G<u32>(r10) = (t56 & 0xff) | (*G<u32>(r10) & 0xfffffff8);
    t58 = *G<u32>(r1 + 4);
    *G<u32>(r11) = (t58 & 0xff) | (*G<u32>(r11) & 0xfffffff8);
    t60 = (u32)sub_2889D8(r0, 0);
    r2 = 0;
    r3 = 0;
    r1 = 0;
    r0 = t60;
    r14 = 0;
L_3ab1c8:
    t61 = *G<u32>(r4 + 0x10);
    t62 = ((t61 == 0) ? r8 : ((t61 != 0) ? (t61 + (r4 + 0x10)) : t61)) != 0;
    t63 = ((t62 != 0) ? (r7 == 0) : (((t61 == 0) ? r8 : ((t61 != 0) ? (t61 + (r4 + 0x10)) : t61)) == 0));
    r1 = ((t61 == 0) ? r8 : ((t61 != 0) ? (t61 + (r4 + 0x10)) : t61));
    r0 = r4 + 0x10;
    if (t63 != 0) goto L_3ab26c;
    t64 = *G<u32>(r1 + 8);
    t65 = ((t64 == 0) ? r8 : ((t64 != 0) ? ((r1 + 8) + t64) : (r1 + 8)));
    t66 = *G<u32>(t65);
    r2 = t66;
    r0 = t65;
    if (t66 != 0x80000000) {
        r0 = ((r2 != 0x40000000) ? 0 : r0);
        if (r2 == 0x40000000) goto L_3ab388;
    }
L_3ab214:
    t67 = *G<u8>(r0 + 8);
    t68 = *G<u32>(r9);
    t69 = ((t67 == 0) ? (((t67 != 0) ? (t68 & 0xffffffdf) : t68) | 0x20) : ((t67 != 0) ? (t68 & 0xffffffdf) : t68));
    *G<u32>(r9) = t69;
    t70 = *G<u32>(r1);
    *G<u32>(r10) = (*G<u32>(r10) & 0xffffff8f) | ((t70 << 0x18) >> 0x14);
    t72 = *G<u32>(r1 + 4);
    *G<u32>(r11) = (*G<u32>(r11) & 0xffffff8f) | ((t72 << 0x18) >> 0x14);
    t74 = (u32)sub_2889D8(r0, 1);
    r2 = 0;
    r3 = 0;
    r1 = 0;
    r0 = t74;
    r14 = 0;
L_3ab26c:
    t75 = *G<u32>(r4 + 0x14);
    t76 = ((t75 == 0) ? r8 : ((t75 != 0) ? (t75 + (r4 + 0x14)) : r1)) != 0;
    if (t76 != 0) { t77 = *G<u32>(fr + 0); }
    t78 = ((t76 != 0) ? (((t76 != 0) ? t77 : t75) == 0) : (((t75 == 0) ? r8 : ((t75 != 0) ? (t75 + (r4 + 0x14)) : r1)) == 0));
    r0 = ((t76 != 0) ? t77 : t75);
    r1 = ((t75 == 0) ? r8 : ((t75 != 0) ? (t75 + (r4 + 0x14)) : r1));
    r4 = r4 + 0x14;
    if (t78 != 0) goto L_3ab310;
    t79 = *G<u32>(r1 + 8);
    t80 = ((t79 == 0) ? r8 : ((t79 != 0) ? ((r1 + 8) + t79) : (r1 + 8)));
    t81 = *G<u32>(t80);
    r2 = t81;
    r0 = t80;
    if (t81 != 0x80000000) {
        r0 = ((r2 != 0x40000000) ? 0 : r0);
        if (r2 == 0x40000000) goto L_3ab39c;
    }
L_3ab2b8:
    t82 = *G<u8>(r0 + 8);
    t83 = *G<u32>(r9);
    t84 = ((t82 == 0) ? (((t82 != 0) ? (t83 & 0xffffdfff) : t83) | 0x2000) : ((t82 != 0) ? (t83 & 0xffffdfff) : t83));
    *G<u32>(r9) = t84;
    t85 = *G<u32>(r1);
    *G<u32>(r10) = (*G<u32>(r10) & 0xffff8fff) | ((t85 << 0x18) >> 0xc);
    t87 = *G<u32>(r1 + 4);
    *G<u32>(r11) = (*G<u32>(r11) & 0xffff8fff) | ((t87 << 0x18) >> 0xc);
    t89 = (u32)sub_2889D8(r0, 3);
    r2 = 0;
    r3 = 0;
    r1 = 0;
    r0 = t89;
    r14 = 0;
L_3ab310:
    t90 = *G<u32>(r9);
    t91 = *G<u32>(r10);
    t92 = *G<u32>(0x54cc90);
    t93 = *G<u32>(r11);
    *G<u32>(t92) = t90;
    *G<u32>(t92 + 4) = 0x802f01d0;
    *G<u32>(t92 + 8) = t91;
    *G<u32>(t92 + 0xc) = t93;
    *G<u32>(0x54cc90) = t92 + 0x10;
    return t90;
L_3ab338:
    t94 = *G<u32>(r0 + 0xc);
    t95 = ((t94 == 0) ? r8 : ((t94 != 0) ? ((r0 + 0xc) + t94) : (r0 + 0xc)));
    r2 = t94;
    r0 = t95;
    goto L_3aaf90;
L_3ab34c:
    t96 = *G<u32>(r0 + 0xc);
    t97 = ((t96 == 0) ? r8 : ((t96 != 0) ? ((r0 + 0xc) + t96) : (r0 + 0xc)));
    r2 = t96;
    r0 = t97;
    goto L_3ab030;
L_3ab360:
    t98 = *G<u32>(r0 + 0xc);
    t99 = ((t98 == 0) ? r8 : ((t98 != 0) ? ((r0 + 0xc) + t98) : (r0 + 0xc)));
    r2 = t98;
    r0 = t99;
    goto L_3ab0d4;
L_3ab374:
    t100 = *G<u32>(r0 + 0xc);
    t101 = ((t100 == 0) ? r8 : ((t100 != 0) ? ((r0 + 0xc) + t100) : (r0 + 0xc)));
    r2 = t100;
    r0 = t101;
    goto L_3ab178;
L_3ab388:
    t102 = *G<u32>(r0 + 0xc);
    t103 = ((t102 == 0) ? r8 : ((t102 != 0) ? ((r0 + 0xc) + t102) : (r0 + 0xc)));
    r2 = t102;
    r0 = t103;
    goto L_3ab214;
L_3ab39c:
    t104 = *G<u32>(r0 + 0xc);
    r2 = t104;
    sv_3ab39c_r0 = ((t104 != 0) ? (t104 + (r0 + 0xc)) : r8);
    r8 = ((t104 != 0) ? (t104 + (r0 + 0xc)) : r8);
    r0 = sv_3ab39c_r0;
    goto L_3ab2b8;
}

// 0x3ab3c4: machine-generated draft
// not decompiled yet: sub_287E34, sub_287F04, sub_3A9C48
GFUNC(0x3ab3c4, u32, sub_3AB3C4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{}, r14{};
    float f1{}, f2{}, f3{}, f4{}, f5{}, f6{}, f7{};
    u32 t1{}, t11{}, t12{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t5{}, t52{}, t53{}, t54{}, t55{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t8{}, t9{};
    float t13{}, t14{}, t15{}, t16{}, t17{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t50{}, t51{};
    const Frame fr(176);   // 176 bytes of locals
    t1 = *G<u32>(0x4b7af8);
    t2 = *G<u32>(0x4b7ae4);
    t3 = *G<u32>(0x4b7ae8);
    t4 = *G<u32>(0x4b7aec);
    t5 = *G<u32>(0x4b7af0);
    t6 = *G<u32>(0x4b7af4);
    *G<u32>(fr + 0x84) = t1;
    *G<u32>(fr + 0x70) = t2;
    *G<u32>(fr + 0x74) = t3;
    *G<u32>(fr + 0x78) = t4;
    *G<u32>(fr + 0x7c) = t5;
    *G<u32>(fr + 0x80) = t6;
    t8 = *G<u32>((fr + 0x70) + ((*G<u32>(r2 + 0x1c) & 0xff) << 2));
    t9 = *G<u32>(0x54cc90);
    *G<u32>(t9 + 4) = 0xa0080;
    *G<u32>(t9) = t8 | 0x1000;
    *G<u32>(0x54cc90) = t9 + 8;
    *G<u32>(fr + 0x88) = 0;
    *G<u32>(fr + 0x8c) = 0;
    *G<u32>(fr + 0x90) = 0;
    *G<u32>(r1 + 0x14) = *G<u32>(r1 + 0x14) & 0xfffffdff;
    t11 = *G<u8>(r2 + 0x191);
    r5 = r1;
    r7 = 0xf02c0;
    r8 = 0x804f02c0;
    r0 = t11;
    r3 = 0;
    r4 = r2 + 0x16c;
    r6 = 0x54cc90;
    r12 = t9;
    r1 = t8 | 0x1000;
    if (t11 != 0) {
        t12 = *G<u8>(r4 + 0x24);
        r0 = t12;
        if (t12 != 0) {
            t13 = *G<float>(r4 + 0x10);
            t14 = *G<float>(r4 + 0x14);
            t15 = *G<float>(r4 + 0x18);
            t16 = *G<float>(r4 + 0x1c);
            t17 = *G<float>(r4 + 0x20);
            t19 = (u32)sub_3A9C48(fr + 0x30, *G<u32>(r4 + 0xc) & 0xff, r2, r3, t13, t14, 0, 0, t15, t16, 0, 0, t17);
            t20 = *G<u32>(fr + 0x30);
            t21 = *G<u32>(fr + 0x34);
            t22 = *G<u32>(fr + 0x38);
            t23 = *G<u32>(fr + 0x3c);
            *G<u32>(fr + 0) = t20;
            *G<u32>(fr + 4) = t21;
            *G<u32>(fr + 8) = t22;
            *G<u32>(fr + 0xc) = t23;
            t24 = *G<u32>(fr + 0x40);
            t25 = *G<u32>(fr + 0x44);
            t26 = *G<u32>(fr + 0x48);
            t27 = *G<u32>(fr + 0x4c);
            *G<u32>(fr + 0x10) = t24;
            *G<u32>(fr + 0x14) = t25;
            *G<u32>(fr + 0x18) = t26;
            *G<u32>(fr + 0x1c) = t27;
            t28 = *G<u32>(fr + 0x50);
            t29 = *G<u32>(fr + 0x54);
            t30 = *G<u32>(fr + 0x58);
            t31 = *G<u32>(fr + 0x5c);
            *G<u32>(fr + 0x20) = t28;
            *G<u32>(fr + 0x24) = t29;
            *G<u32>(fr + 0x28) = t30;
            *G<u32>(fr + 0x2c) = t31;
            t32 = *G<u32>(fr + 0);
            t33 = *G<u32>(fr + 4);
            t34 = *G<u32>(fr + 8);
            t35 = *G<u32>(fr + 0xc);
            *G<u32>(r4 + 0x28) = t32;
            *G<u32>(r4 + 0x2c) = t33;
            *G<u32>(r4 + 0x30) = t34;
            *G<u32>(r4 + 0x34) = t35;
            t36 = *G<u32>(fr + 0x10);
            t37 = *G<u32>(fr + 0x14);
            t38 = *G<u32>(fr + 0x18);
            t39 = *G<u32>(fr + 0x1c);
            *G<u32>(r4 + 0x38) = t36;
            *G<u32>(r4 + 0x3c) = t37;
            *G<u32>(r4 + 0x40) = t38;
            *G<u32>(r4 + 0x44) = t39;
            t40 = *G<u32>(fr + 0x20);
            t41 = *G<u32>(fr + 0x24);
            t42 = *G<u32>(fr + 0x28);
            t43 = *G<u32>(fr + 0x2c);
            *G<u32>(r4 + 0x48) = t40;
            *G<u32>(r4 + 0x4c) = t41;
            *G<u32>(r4 + 0x50) = t42;
            *G<u32>(r4 + 0x54) = t43;
            *G<u8>(r4 + 0x24) = 0;
            r0 = t40;
            r1 = 0;
            r2 = t42;
            r3 = t43;
            r12 = r4 + 0x48;
            r14 = 0;
        } else {
            t44 = *G<float>(r4 + 0x28);
            t45 = *G<float>(r4 + 0x2c);
            t46 = *G<float>(r4 + 0x30);
            t47 = *G<float>(r4 + 0x34);
            t48 = *G<float>(r4 + 0x38);
            t49 = *G<float>(r4 + 0x3c);
            t50 = *G<float>(r4 + 0x40);
            t51 = *G<float>(r4 + 0x44);
            *G<float>(fr + 0) = t44;
            *G<float>(fr + 4) = t45;
            *G<float>(fr + 8) = t46;
            *G<float>(fr + 0xc) = t47;
            *G<float>(fr + 0x10) = t48;
            *G<float>(fr + 0x14) = t49;
            *G<float>(fr + 0x18) = t50;
            *G<float>(fr + 0x1c) = t51;
            t52 = *G<u32>(r4 + 0x48);
            t53 = *G<u32>(r4 + 0x4c);
            t54 = *G<u32>(r4 + 0x50);
            t55 = *G<u32>(r4 + 0x54);
            *G<u32>(fr + 0x20) = t52;
            *G<u32>(fr + 0x24) = t53;
            *G<u32>(fr + 0x28) = t54;
            *G<u32>(fr + 0x2c) = t55;
            r0 = t52;
            r12 = fr + 0x20;
            f0 = t44;
            f1 = t45;
            f2 = t46;
            f3 = t47;
            f4 = t48;
            f5 = t49;
            f6 = t50;
            f7 = t51;
            r1 = t53;
            r2 = t54;
            r3 = t55;
        }
        *G<float>(fr + 0x88) = (float)(s32)f2u(*G<float>(r4));
        *G<u32>(r5 + 0x14) = *G<u32>(r5 + 0x14) | 0x200;
        t58 = *G<u32>(r6);
        *G<u32>(t58) = 0x8000000b;
        *G<u32>(t58 + 4) = r7;
        t59 = (u32)sub_287E34(t58 + 8, fr + 0, 0xbf02c1);
        t60 = *G<u32>(r6);
        *G<u32>(r6) = t60 + 0x40;
        r2 = 0xbf02c1;
        r1 = 0;
        r0 = t60 + 0x40;
        r14 = 0;
    }
    t61 = *G<u32>(r6);
    *G<u32>(t61) = 0x8000000a;
    *G<u32>(t61 + 4) = r8;
    t62 = (u32)sub_287F04(t61 + 8, fr + 0x88);
    t63 = *G<u32>(r6);
    *G<u32>(r6) = t63 + 0x18;
    return t63 + 0x18;
}

// 0x3ab574: machine-generated draft
// not decompiled yet: sub_30BEF8
GFUNC(0x3ab574, u32, sub_3AB574, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{}, t3{};
    t2 = (u32)sub_30BEF8(*G<u32>(0x54cc90), 0x54d320, 0x170, r3);
    t3 = *G<u32>(0x54cc90);
    *G<u32>(0x54cc90) = t3 + 0x170;
    return t3 + 0x170;
}

// 0x3ab5a4: machine-generated draft
// not decompiled yet: sub_288908
GFUNC(0x3ab5a4, u32, sub_3AB5A4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    *G<u32>(0x54d540) = ((r0 != 0) ? 2 : r0);
    t2 = (u32)sub_288908(*G<u32>(0x54cc90), 0x54d490);
    *G<u32>(0x54cc90) = t2;
    return 0x138;
}

// 0x3ab5dc: machine-generated draft
// not decompiled yet: sub_31B4E8, sub_31CC30
GFUNC(0x3ab5dc, u32, sub_3AB5DC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u8>(r1 + 4);
    t2 = *G<u32>(r0 + 8);
    t3 = *G<u32>(0x4a67cc + (t1 << 2));
    if (t2 == 0) { t4 = *G<u32>(0x54cc90); }
    t5 = (u32)sub_31B4E8(0x20000);
    t6 = (u32)sub_31CC30(t5);
    t7 = *G<u32>(r1 + 0x20);
    r6 = r0;
    r5 = r1;
    r10 = 0x54cc90;
    r4 = ((t2 == 0) ? t4 : t2);
    r7 = ((r2 != 0) ? 0x6010 : t3);
    r14 = 0;
    r8 = t6;
    r9 = 0;
    r0 = t7;
    r1 = 0;
    r2 = 0;
    if (t7 == 0) goto L_3ab6c4;
L_3ab62c:
    t8 = (u32)sub_31CC30(r0);
    *G<u32>(r4) = t8 - r8;
    *G<u32>(r4 + 4) = 0xf0227;
    t9 = *G<u32>(r5 + 8);
    *G<u32>(r4 + 8) = t9;
    *G<u32>(r4 + 0xc) = 0xf0228;
    t10 = *G<u32>(r5);
    r0 = t8 - r8;
    r1 = t9;
    r2 = t10 - 0x1403;
    r14 = 0;
    r3 = t10;
    if ((t10 - 0x1400) == 3) {
        *G<u32>(r4) = r0 | 0x80000000;
        *G<u32>(r4 + 8) = r1 >> 1;
        r0 = r0 | 0x80000000;
        r1 = r1 >> 1;
    }
    r0 = 0x20229;
    r2 = 0x100;
    r1 = 0x20253;
    r3 = 0x300;
    if (r7 == 4) goto L_3ab6dc;
    *G<u32>(r4 + 0x1c) = r1;
    *G<u32>(r4 + 0x10) = r9;
    *G<u32>(r4 + 0x14) = r0;
    *G<u32>(r4 + 0x18) = r9;
    if (r7 == 5) { *G<u32>(r4 + 0x20) = r2; }
    r5 = r4 + 0x14;
    if (r7 == 5) goto L_3ab6f0;
    if (r7 == 6) { *G<u32>(r4 + 0x20) = ((r7 == 6) ? 0x200 : r0); }
    r0 = ((r7 == 6) ? 0x200 : r0);
    if (r7 == 6) goto L_3ab6f0;
    r0 = r7 - 0x6010;
    if ((r7 - 0x6000) == 0x10) goto L_3ab6ec;
    goto L_3ab6f0;
L_3ab6c4:
    t11 = *G<u32>(r5 + 0xc);
    t12 = ((t11 == 0) ? r9 : ((t11 != 0) ? ((r5 + 0xc) + t11) : (r5 + 0xc)));
    r1 = t11;
    r0 = t12;
    goto L_3ab62c;
L_3ab6dc:
    *G<u32>(r4 + 0x1c) = r1;
    *G<u32>(r4 + 0x10) = r2;
    *G<u32>(r4 + 0x14) = r0;
    *G<u32>(r4 + 0x18) = r2;
    r5 = r4 + 0x14;
L_3ab6ec:
    *G<u32>(r4 + 0x20) = r3;
L_3ab6f0:
    *G<u32>(r4 + 0x24) = 0x2025e;
    *G<u32>(r4 + 0x28) = 1;
    *G<u32>(r4 + 0x2c) = 0xf025f;
    *G<u32>(r4 + 0x30) = r9;
    *G<u32>(r4 + 0x38) = 1;
    *G<u32>(r4 + 0x34) = 0x10245;
    *G<u32>(r4 + 0x40) = 1;
    *G<u32>(r4 + 0x44) = 0x10245;
    *G<u32>(r4 + 0x3c) = 0xf022f;
    *G<u32>(r4 + 0x48) = 1;
    *G<u32>(r4 + 0x4c) = 0xf0231;
    *G<u32>(r4 + 0x50) = r9;
    *G<u32>(r4 + 0x54) = 0x8025e;
    *G<u32>(r4 + 0x58) = r9;
    *G<u32>(r4 + 0x5c) = 0x8025e;
    *G<u32>(r4 + 0x60) = 1;
    *G<u32>(r4 + 0x68) = 1;
    *G<u32>(r4 + 0x64) = 0xf0111;
    *G<u32>(r4 + 0x6c) = 0xf0110;
    t13 = *G<u32>(r6 + 8);
    r1 = 0x70;
    r0 = t13;
    r2 = r4 + 0x54;
    r4 = r4 + 0x64;
    if (t13 == 0) goto L_3ab794;
    t14 = *G<u32>(r6 + 4);
    r2 = t14;
    r3 = r0 + 0x70;
    if ((r0 + 0x70) > t14) goto L_3ab7ac;
L_3ab77c:
    if (r0 == 0) { t15 = *G<u32>(r10); }
    if (r0 != 0) { *G<u32>(r6 + 8) = ((r0 == 0) ? t15 : r0) + 0x70; }
    if (r0 == 0) { *G<u32>(r10) = ((r0 == 0) ? t15 : r0) + 0x70; }
    r0 = ((r0 == 0) ? t15 : r0) + 0x70;
    goto L_3ab7ac;
L_3ab794:
    t16 = *G<u32>(r10);
    t17 = *G<u32>(0x54cc94);
    r3 = t17;
    r2 = t16 + 0x70;
    if ((t16 + 0x70) <= t17) goto L_3ab77c;
L_3ab7ac:
    return r1;
}

// 0x3ab7e4: machine-generated draft
GFUNC(0x3ab7e4, u32, sub_3AB7E4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r14{};
    u32 t12{}, t13{}, t14{}, t15{}, t18{}, t19{}, t2{}, t20{}, t21{}, t24{}, t25{}, t26{}, t27{}, t3{}, t30{}, t6{}, t7{}, t8{}, t9{};
    *G<u32>(r0) = 0x4d072c;
    *G<u32>(r0 + 0x58) = *G<u32>(r0 + 0x54);
    t2 = *G<u32>(r0 + 0x50);
    if (t2 != 0) { t3 = *G<u32>(r0 + 0x54); }
    r1 = ((t2 != 0) ? t3 : 0x4d072c);
    r4 = r0 + 0x50;
    r0 = t2;
    if (!((t2 == 0) || (((t2 != 0) ? t3 : 0x4d072c) == 0))) {
        t6 = vcallx(r0, 3, r1, *G<u32>(*G<u32>(r0) + 0xc), r3, f0, f1);
        r2 = 0;
        r0 = t6;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    t7 = *G<u32>(r4 - 0x10);
    t8 = *G<u32>(r4 - 0xc);
    *G<u32>(r4 - 8) = t8;
    if (t7 != 0) { t9 = *G<u32>(r4 - 0xc); }
    r4 = r4 - 0x10;
    r0 = t7;
    r1 = ((t7 != 0) ? t9 : t8);
    if (!((t7 == 0) || (((t7 != 0) ? t9 : t8) == 0))) {
        t12 = vcall(r0, 3, r1, *G<u32>(*G<u32>(r0) + 0xc), r3);
        r2 = 0;
        r0 = t12;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    t13 = *G<u32>(r4 - 0x10);
    t14 = *G<u32>(r4 - 0xc);
    *G<u32>(r4 - 8) = t14;
    if (t13 != 0) { t15 = *G<u32>(r4 - 0xc); }
    r4 = r4 - 0x10;
    r0 = t13;
    r1 = ((t13 != 0) ? t15 : t14);
    if (!((t13 == 0) || (((t13 != 0) ? t15 : t14) == 0))) {
        t18 = vcall(r0, 3, r1, *G<u32>(*G<u32>(r0) + 0xc), r3);
        r2 = 0;
        r0 = t18;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    t19 = *G<u32>(r4 - 0x10);
    t20 = *G<u32>(r4 - 0xc);
    *G<u32>(r4 - 8) = t20;
    if (t19 != 0) { t21 = *G<u32>(r4 - 0xc); }
    r4 = r4 - 0x10;
    r0 = t19;
    r1 = ((t19 != 0) ? t21 : t20);
    if (!((t19 == 0) || (((t19 != 0) ? t21 : t20) == 0))) {
        t24 = vcall(r0, 3, r1, *G<u32>(*G<u32>(r0) + 0xc), r3);
        r2 = 0;
        r0 = t24;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    t25 = *G<u32>(r4 - 0x14);
    t26 = *G<u32>(r4 - 0x10);
    *G<u32>(r4 - 0xc) = t26;
    if (t25 != 0) { t27 = *G<u32>(r4 - 0x10); }
    r4 = r4 - 0x14;
    r0 = t25;
    r1 = ((t25 != 0) ? t27 : t26);
    if (!((t25 == 0) || (((t25 != 0) ? t27 : t26) == 0))) {
        t30 = vcall(r0, 3, r1, *G<u32>(*G<u32>(r0) + 0xc), r3);
        r2 = 0;
        r0 = t30;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r4 - 0xc;
}

// 0x3ab8c8: machine-generated draft
// not decompiled yet: sub_3AB980, sub_3ABD88, sub_3ABED8
EXTRA_RESULTS(0x3ab8c8, 2)
GFUNC(0x3ab8c8, u32, sub_3AB8C8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t3{}, t4{};
    bool cnd_3ab8ec{};
    t1 = (u32)sub_3AB980(r0, r1, 0, r3, f0, f1);
    r4 = r0;
    r6 = r1;
    r5 = t1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    r1 = t1 & 0x80000000;
    if (!((s32)(t1 & 0x80000000) < 0)) {
        *G<u32>(r4 + 0x10) = r4;
        t3 = (u32)sub_3ABD88(r4, r6, 0, 0, f0);
        cnd_3ab8ec = ((s32)((t3 | r5) & 0x80000000) < 0);
        r1 = (t3 | r5) & 0x80000000;
        r0 = t3 | r5;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = t3 | r5;
        if (!(cnd_3ab8ec)) {
            t4 = (u32)sub_3ABED8(r4, r6, r2, r3, f0);
            r1 = 0;
            r0 = t4 | r5;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    return (xr.r1 = r1, r0);
}

// 0x3ab920: machine-generated draft
GFUNC(0x3ab920, u32, sub_3AB920, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t10{}, t2{}, t3{}, t5{}, t8{}, t9{};
    bool cnd_3ab964{};
    t1 = *G<u32>(r0 + 0x28);
    r5 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r5 + 0x20);
        t3 = *G<u32>(r5 + 0x1c);
        r0 = t2 - t3;
        r1 = t3;
        r4 = 0;
        if ((s32)0 < (s32)(u32)((s32)(t2 - t3) >> 2)) {
        L_3ab948:
            t5 = *G<u32>(*G<u32>(r5 + 0x1c) + (r4 << 2));
            r0 = t5;
            if (t5 != 0) {
                t8 = vcall(r0, 5, *G<u32>(*G<u32>(r0) + 0x14), r2, r3);
                r1 = 0;
                r0 = t8;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            t9 = *G<u32>(r5 + 0x20);
            t10 = *G<u32>(r5 + 0x1c);
            cnd_3ab964 = (s32)(r4 + 1) < (s32)(u32)((s32)(t9 - t10) >> 2);
            r0 = t9 - t10;
            r1 = t10;
            r4 = r4 + 1;
            if (cnd_3ab964) goto L_3ab948;
        }
    }
    return r0;
}

// 0x3ab980: machine-generated draft
EXTRA_RESULTS(0x3ab980, 2)
GFUNC(0x3ab980, u32, sub_3AB980, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{}, r14{};
    float f2{}, f3{}, f4{};
    u32 t1{}, t10{}, t11{}, t2{}, t21{}, t22{}, t23{}, t24{}, t27{}, t28{}, t29{}, t30{}, t31{}, t32{}, t33{}, t34{}, t37{}, t38{}, t41{}, t42{}, t47{}, t5{}, t52{}, t53{}, t54{}, t55{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t70{}, t71{}, t81{}, t82{}, t83{}, t84{}, t87{}, t88{}, t89{}, t90{}, t91{}, t92{}, t93{}, t94{}, t95{};
    float t12{}, t13{}, t14{}, t15{}, t19{}, t43{}, t44{}, t45{}, t46{}, t50{}, t72{}, t73{}, t74{}, t75{}, t79{};
    bool cnd_3ab9b4{}, cnd_3abacc{}, cnd_3abb24{}, cnd_3abc20{}, cnd_3abc60{}, cnd_3abd48{};
    const Frame fr(64);   // 64 bytes of locals
    t1 = *G<u8>(r0 + 0x3c);
    r4 = r0;
    r5 = 0;
    r6 = r1;
    r8 = 1;
    r7 = 0;
    r0 = t1;
    if (t1 == 0) goto L_3abc60;
    t2 = *G<u32>(r4 + 0x44);
    r0 = t2;
    if (t2 == 0) goto L_3abb24;
    t5 = vcallx(r6, 2, r0 << 2, 0x20, *G<u32>(*G<u32>(r6) + 8), f0, f1);
    cnd_3ab9b4 = ((s32)(((t5 == 0) ? (r5 | 0x80000000) : r5) & 0x80000000) < 0);
    r1 = ((t5 == 0) ? (r5 | 0x80000000) : r5) & 0x80000000;
    r2 = t5;
    r3 = 0;
    r0 = ((t5 == 0) ? (r5 | 0x80000000) : r5);
    r14 = 0;
    r5 = ((t5 == 0) ? (r5 | 0x80000000) : r5);
    if (cnd_3ab9b4) goto L_3abb1c;
    t6 = *G<u32>(r4 + 0x44);
    *G<u32>(fr + 0x18) = r2;
    *G<u32>(fr + 0x1c) = r2;
    *G<u32>(fr + 0x10) = 0;
    *G<u32>(fr + 0x14) = r6;
    *G<u32>(fr + 0x20) = (t6 | (*G<u32>(fr + 0x20) & 0xc0000000)) & 0x3fffffff;
    *G<u32>(r4 + 0x10) = 0;
    *G<u32>(fr + 0) = *G<u32>(fr + 0x14);
    *G<u32>(fr + 4) = *G<u32>(fr + 0x18);
    t10 = *G<u32>(fr + 0x1c);
    *G<u32>(fr + 0x18) = r7;
    *G<u32>(fr + 8) = t10;
    t11 = *G<u32>(fr + 0x20);
    *G<u32>(fr + 0x1c) = r7;
    *G<u32>(fr + 0xc) = t11;
    *G<u32>(fr + 0x20) = t11 & 0xc0000000;
    r1 = fr + 0;
    r12 = fr + 0x10;
    r3 = 0;
    r0 = r4 + 0x14;
    r2 = t11 & 0xc0000000;
    if ((r4 + 0x14) != (fr + 0)) {
        t12 = *G<float>(fr + 0);
        t13 = *G<float>(fr + 4);
        t14 = *G<float>(fr + 8);
        t15 = *G<float>(fr + 0xc);
        *G<float>(fr + 4) = *G<float>(r0 + 4);
        *G<float>(fr + 8) = *G<float>(r0 + 8);
        *G<float>(fr + 0xc) = *G<float>(r0 + 0xc);
        t19 = *G<float>(r0);
        *G<float>(fr + 0) = t19;
        *G<float>(r0) = t12;
        *G<float>(r0 + 4) = t13;
        *G<float>(r0 + 8) = t14;
        *G<float>(r0 + 0xc) = t15;
        f0 = t12;
        f1 = t13;
        f2 = t14;
        f3 = t15;
        f4 = t19;
    }
    *G<u32>(fr + 8) = *G<u32>(fr + 4);
    t21 = *G<u32>(fr + 0);
    if (t21 != 0) { t22 = *G<u32>(fr + 4); }
    r0 = ((t21 != 0) ? t22 : t21);
    if (!((t21 == 0) || (((t21 != 0) ? t22 : t21) == 0))) {
        t23 = *G<u32>(fr + 0);
        t24 = *G<u32>(fr + 4);
        t27 = vcallx(t23, 3, t24, *G<u32>(*G<u32>(t23) + 0xc), r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        r0 = t27;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t28 = *G<u32>(fr + 0x18);
    t29 = *G<u32>(fr + 0x1c);
    t30 = (((s32)(r8 + (u32)((s32)(t29 - t28) >> 2)) > (s32)1) ? (r8 + (u32)((s32)(t29 - t28) >> 2)) : (r8 + (u32)((s32)(t29 - t28) >> 2)));
    r3 = t30;
    r12 = fr + 0x10;
    r0 = t28;
    r2 = t29 - t28;
    r1 = 1;
    if ((s32)(r8 + (u32)((s32)(t29 - t28) >> 2)) > (s32)1) {
    L_3abacc:
        t31 = *G<u32>(r0);
        if (t31 != 0) { *G<u32>(t31 + 0xc) = r7; }
        cnd_3abacc = (s32)r3 > (s32)(r1 + 1);
        r2 = t31;
        r1 = r1 + 1;
        r0 = r0 + 4;
        if (cnd_3abacc) goto L_3abacc;
    }
    t32 = *G<u32>(r12 + 8);
    *G<u32>(r12 + 0xc) = t32;
    t33 = *G<u32>(r12 + 4);
    if (t33 != 0) { t34 = *G<u32>(r12 + 8); }
    r1 = ((t33 != 0) ? t34 : t32);
    r0 = r12 + 4;
    r2 = t33;
    if ((t33 == 0) || (((t33 != 0) ? t34 : t32) == 0)) goto L_3abb18;
L_3abb08:
    t37 = vcallx(r2, 3, r1, r2, *G<u32>(*G<u32>(r2) + 0xc), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t95 = xr.r1;
    r0 = t37;
    r3 = 0;
    r1 = t95;
    r2 = 0;
    r14 = 0;
L_3abb18:
    r0 = r5;
L_3abb1c:
    return (xr.r1 = r1, r0);
L_3abb24:
    t38 = *G<u32>(fr + 0x20);
    *G<u32>(fr + 0x10) = 0;
    *G<u32>(fr + 0x14) = 0;
    *G<u32>(fr + 0x18) = 0;
    *G<u32>(fr + 0x1c) = 0;
    *G<u32>(fr + 0x20) = (t38 & 0xc0000000) & 0x3fffffff;
    *G<u32>(r4 + 0x10) = r7;
    *G<u32>(fr + 0) = *G<u32>(fr + 0x14);
    *G<u32>(fr + 4) = *G<u32>(fr + 0x18);
    t41 = *G<u32>(fr + 0x1c);
    *G<u32>(fr + 0x18) = r7;
    *G<u32>(fr + 8) = t41;
    t42 = *G<u32>(fr + 0x20);
    *G<u32>(fr + 0x1c) = r7;
    *G<u32>(fr + 0xc) = t42;
    *G<u32>(fr + 0x20) = t42 & 0xc0000000;
    cnd_3abb24 = (r4 + 0x14) == (fr + 0);
    r0 = fr + 0;
    r2 = 0;
    r4 = r4 + 0x14;
    r1 = t42 & 0xc0000000;
    if (!(cnd_3abb24)) {
        t43 = *G<float>(r4 + 4);
        t44 = *G<float>(fr + 0);
        t45 = *G<float>(fr + 4);
        t46 = *G<float>(fr + 8);
        t47 = *G<u32>(fr + 0xc);
        *G<float>(fr + 4) = t43;
        *G<float>(fr + 8) = *G<float>(r4 + 8);
        *G<float>(fr + 0xc) = *G<float>(r4 + 0xc);
        t50 = *G<float>(r4);
        *G<float>(fr + 0) = t50;
        *G<float>(r4 + 4) = t45;
        *G<float>(r4 + 8) = t46;
        *G<u32>(r4 + 0xc) = t47;
        *G<float>(r4) = t44;
        r0 = t47;
        f3 = t50;
        f0 = t44;
        r1 = r4 + 4;
        f1 = t45;
        f2 = t46;
    }
    *G<u32>(fr + 8) = *G<u32>(fr + 4);
    t52 = *G<u32>(fr + 0);
    if (t52 != 0) { t53 = *G<u32>(fr + 4); }
    r0 = ((t52 != 0) ? t53 : t52);
    if (!((t52 == 0) || (((t52 != 0) ? t53 : t52) == 0))) {
        t54 = *G<u32>(fr + 0);
        t55 = *G<u32>(fr + 4);
        t58 = vcallx(t54, 3, t55, *G<u32>(*G<u32>(t54) + 0xc), r3, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        r0 = t58;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t59 = *G<u32>(fr + 0x18);
    t60 = *G<u32>(fr + 0x1c);
    t61 = (((s32)(r8 + (u32)((s32)(t60 - t59) >> 2)) > (s32)1) ? (r8 + (u32)((s32)(t60 - t59) >> 2)) : (r8 + (u32)((s32)(t60 - t59) >> 2)));
    r3 = t61;
    r12 = fr + 0x10;
    r0 = t59;
    r2 = t60 - t59;
    r1 = 1;
    if ((s32)(r8 + (u32)((s32)(t60 - t59) >> 2)) > (s32)1) {
    L_3abc20:
        t62 = *G<u32>(r0);
        if (t62 != 0) { *G<u32>(t62 + 0xc) = r7; }
        cnd_3abc20 = (s32)r3 > (s32)(r1 + 1);
        r2 = t62;
        r1 = r1 + 1;
        r0 = r0 + 4;
        if (cnd_3abc20) goto L_3abc20;
    }
    t63 = *G<u32>(r12 + 8);
    *G<u32>(r12 + 0xc) = t63;
    t64 = *G<u32>(r12 + 4);
    if (t64 != 0) { t65 = *G<u32>(r12 + 8); }
    r1 = ((t64 != 0) ? t65 : t63);
    r0 = r12 + 4;
    r2 = t64;
    if ((t64 == 0) || (((t64 != 0) ? t65 : t63) == 0)) goto L_3abb18;
    goto L_3abb08;
L_3abc60:
    *G<u32>(fr + 0x10) = 0;
    *G<u32>(fr + 0x14) = r1;
    *G<u32>(fr + 0x18) = r7;
    t66 = *G<u32>(fr + 0x20);
    *G<u32>(fr + 0x1c) = r7;
    *G<u32>(fr + 0x20) = ((t66 & 0xc0000000) & 0x3fffffff) | 0x40000000;
    *G<u32>(r4 + 0x10) = *G<u32>(fr + 0x10);
    *G<u32>(fr + 0) = *G<u32>(fr + 0x14);
    *G<u32>(fr + 4) = *G<u32>(fr + 0x18);
    t70 = *G<u32>(fr + 0x1c);
    *G<u32>(fr + 0x18) = r7;
    *G<u32>(fr + 8) = t70;
    t71 = *G<u32>(fr + 0x20);
    *G<u32>(fr + 0x1c) = r7;
    *G<u32>(fr + 0xc) = t71;
    *G<u32>(fr + 0x20) = t71 & 0xc0000000;
    cnd_3abc60 = (r4 + 0x14) == (fr + 0);
    r2 = fr + 0x10;
    r0 = fr + 0;
    r4 = r4 + 0x14;
    r1 = t71 & 0xc0000000;
    if (!(cnd_3abc60)) {
        t72 = *G<float>(fr + 0);
        t73 = *G<float>(fr + 4);
        t74 = *G<float>(fr + 8);
        t75 = *G<float>(fr + 0xc);
        *G<float>(fr + 4) = *G<float>(r4 + 4);
        *G<float>(fr + 8) = *G<float>(r4 + 8);
        *G<float>(fr + 0xc) = *G<float>(r4 + 0xc);
        t79 = *G<float>(r4);
        *G<float>(fr + 0) = t79;
        *G<float>(r4) = t72;
        *G<float>(r4 + 4) = t73;
        *G<float>(r4 + 8) = t74;
        *G<float>(r4 + 0xc) = t75;
        f0 = t72;
        f1 = t73;
        f2 = t74;
        f3 = t75;
        f4 = t79;
    }
    *G<u32>(fr + 8) = *G<u32>(fr + 4);
    t81 = *G<u32>(fr + 0);
    if (t81 != 0) { t82 = *G<u32>(fr + 4); }
    r0 = ((t81 != 0) ? t82 : t81);
    if (!((t81 == 0) || (((t81 != 0) ? t82 : t81) == 0))) {
        t83 = *G<u32>(fr + 0);
        t84 = *G<u32>(fr + 4);
        t87 = vcallx(t83, 3, t84, *G<u32>(*G<u32>(t83) + 0xc), r3, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        r0 = t87;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t88 = *G<u32>(fr + 0x18);
    t89 = *G<u32>(fr + 0x1c);
    t90 = (((s32)(r8 + (u32)((s32)(t89 - t88) >> 2)) > (s32)1) ? (r8 + (u32)((s32)(t89 - t88) >> 2)) : (r8 + (u32)((s32)(t89 - t88) >> 2)));
    r3 = t90;
    r12 = fr + 0x10;
    r0 = t88;
    r2 = t89 - t88;
    r1 = 1;
    if ((s32)(r8 + (u32)((s32)(t89 - t88) >> 2)) > (s32)1) {
    L_3abd48:
        t91 = *G<u32>(r0);
        if (t91 != 0) { *G<u32>(t91 + 0xc) = r7; }
        cnd_3abd48 = (s32)r3 > (s32)(r1 + 1);
        r2 = t91;
        r1 = r1 + 1;
        r0 = r0 + 4;
        if (cnd_3abd48) goto L_3abd48;
    }
    t92 = *G<u32>(r12 + 8);
    *G<u32>(r12 + 0xc) = t92;
    t93 = *G<u32>(r12 + 4);
    if (t93 != 0) { t94 = *G<u32>(r12 + 8); }
    r1 = ((t93 != 0) ? t94 : t92);
    r0 = r12 + 4;
    r2 = t93;
    if ((t93 == 0) || (((t93 != 0) ? t94 : t92) == 0)) goto L_3abb18;
    goto L_3abb08;
}

// 0x3abd88: machine-generated draft
GFUNC(0x3abd88, u32, sub_3ABD88, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t10{}, t11{}, t14{}, t17{}, t18{}, t2{}, t3{}, t4{}, t5{}, t8{}, t9{};
    t1 = *G<u8>(r0 + 0x3c);
    r4 = r0;
    r7 = 0;
    r5 = r1;
    r9 = 0;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r5);
        t3 = *G<u32>(r4 + 0x40);
        t4 = *G<u32>(t2 + 8);
        r0 = r5;
        r6 = t3;
        r2 = 4;
        r1 = 0x14;
        r3 = t4;
        if (t3 != 0) {
            t5 = fcallx(r3, r0, r1, r2, r3, f0);
            r0 = t5;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r8 = t5;
            if (t5 == 0) goto L_3abec0;
            t8 = vcall(r5, 2, r6 << 2, 4);
            r0 = t8;
            r1 = t8;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t8 == 0) goto L_3abe5c;
            *G<u32>(r8) = r5;
            *G<u32>(r8 + 8) = r1;
            *G<u32>(r8 + 4) = r5;
            *G<u32>(r8 + 0xc) = r1;
            t9 = *G<u32>(r8 + 0x10);
            *G<u32>(r8 + 0x10) = ((t9 & 0xc0000000) | r6) & 0x3fffffff;
            r1 = ((t9 & 0xc0000000) | r6) & 0x3fffffff;
            r9 = r8;
            goto L_3abec0;
        }
        t10 = fcallx(r3, r0, r1, r2, r3, f0);
        r0 = t10;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t10 == 0) goto L_3abec0;
        *G<u32>(r0) = r5;
        *G<u32>(r0 + 8) = 0;
        *G<u32>(r0 + 4) = r5;
        *G<u32>(r0 + 0xc) = 0;
        t11 = *G<u32>(r0 + 0x10);
        *G<u32>(r0 + 0x10) = t11 & 0xc0000000;
        r2 = (t11 & 0xc0000000) & 0x3fffffff;
        r1 = r0 + 4;
        goto L_3abeb8;
    L_3abe5c:
        t14 = vcall(r5, 3, r8, *G<u32>(*G<u32>(r5) + 0xc), r3);
        r0 = t14;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_3abec0;
    }
    t17 = vcallx(r5, 2, 0x14, 4, *G<u32>(*G<u32>(r5) + 8), f0);
    r0 = t17;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    if (t17 == 0) goto L_3abec0;
    *G<u32>(r0) = r5;
    *G<u32>(r0 + 4) = r5;
    *G<u32>(r0 + 8) = r9;
    *G<u32>(r0 + 0xc) = r9;
    t18 = *G<u32>(r0 + 0x10);
    *G<u32>(r0 + 0x10) = t18 & 0xc0000000;
    r1 = r0 + 4;
    r2 = ((t18 & 0xc0000000) & 0x3fffffff) | 0x40000000;
L_3abeb8:
    *G<u32>(r1 + 0xc) = r2;
    r9 = r0;
L_3abec0:
    *G<u32>(r4 + 0x34) = r9;
    return ((r9 == 0) ? (r7 | 0x80000000) : r7);
}

// 0x3abed4: machine-generated draft
GFUNC(0x3abed4, u32, sub_3ABED4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x3abed8: machine-generated draft
GFUNC(0x3abed8, u32, sub_3ABED8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t12{}, t18{}, t19{}, t2{}, t20{}, t21{}, t29{}, t3{}, t30{}, t31{}, t32{}, t35{}, t36{}, t39{}, t40{}, t41{}, t42{}, t48{}, t5{}, t50{}, t51{}, t52{}, t53{}, t56{}, t57{}, t58{}, t6{}, t61{}, t62{}, t65{}, t66{}, t67{}, t68{}, t69{}, t7{}, t70{}, t71{}, t74{}, t75{}, t78{}, t8{}, t81{}, t82{}, t85{}, t9{};
    float t22{}, t23{}, t24{}, t43{}, t44{}, t45{};
    bool cnd_3abed8{}, cnd_3ac090{}, cnd_3ac158{}, cnd_3ac188{}, cnd_3ac1c0{}, cnd_3ac28c{};
    u32 fl_3ac1d0a{}, fl_3ac1d0b{};
    const Frame fr(56);   // 56 bytes of locals
    t1 = *G<u8>(r0 + 0x3d);
    if (t1 != 0) { t2 = *G<u32>(r0 + 8); }
    cnd_3abed8 = (t1 == 0) || (((t1 != 0) ? t2 : r3) == 0);
    r8 = r0;
    r9 = 0;
    r3 = ((t1 != 0) ? t2 : r3);
    r0 = t1;
    if (!(cnd_3abed8)) {
        t3 = *G<u32>(r3 + 0x28);
        r5 = t3;
        r2 = ((t3 != 0) ? 0 : r2);
        if ((s32)t3 > (s32)0) {
            r12 = *G<u32>(r3 + 0x2c);
            r10 = 0;
        L_3abf14:
            t5 = ((r12 == 0) ? r10 : ((r12 != 0) ? ((r3 + 0x2c) + r12) : (r3 + 0x2c)));
            r0 = t5;
            if (t5 != 0) {
                t6 = *G<u32>((r0 + (r2 << 4)) + 0x28);
                t7 = ((t6 != 0) ? (((t6 == 0) ? r10 : ((r0 + (r2 << 4)) + 0x28)) + t6) : ((t6 == 0) ? r10 : ((r0 + (r2 << 4)) + 0x28)));
                r0 = t7;
                r4 = t6;
            }
            t8 = *G<u32>(r0 + 0x10);
            r0 = t8;
            if ((s32)t8 > (s32)0) {
                t9 = *G<u32>(r1);
                t10 = *G<u32>(r8 + 0x48);
                t12 = vcallx(r1, 2, 0x2c, 4, *G<u32>(t9 + 8), f0);
                r0 = t12;
                r6 = r1;
                r7 = t10;
                r11 = 1;
                r3 = 0;
                r2 = 0;
                r14 = 0;
                r1 = 0;
                if (t12 == 0) goto L_3ac1fc;
                *G<u32>(r0) = 0x4cfea8;
                *G<u32>(r0 + 4) = r6;
                *G<u32>(r0 + 8) = r10;
                *G<u32>(r0 + 0xc) = r10;
                *G<u32>(r0 + 0x10) = r10;
                *G<u32>(r0 + 0x14) = (*G<u32>(r0 + 0x14) & 0xc0000000) & 0x3fffffff;
                *G<u32>(r0 + 0x18) = r10;
                *G<u32>(r0 + 0x1c) = r10;
                *G<u32>(r0 + 0x20) = r10;
                *G<u32>(r0 + 0x24) = (*G<u32>(r0 + 0x24) & 0xc0000000) & 0x3fffffff;
                *G<u32>(r0 + 0x28) = r7;
                t18 = vcall(*G<u32>(r0 + 4), 2, r5 << 2, 4);
                r4 = r0;
                r6 = r5 * r7;
                r1 = t18;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r0 = ((t18 == 0) ? 0x80000000 : 0) & 0x80000000;
                r7 = ((t18 == 0) ? 0x80000000 : 0);
                if (!((s32)(((t18 == 0) ? 0x80000000 : 0) & 0x80000000) < 0)) {
                    t19 = *G<u32>(r4 + 4);
                    *G<u32>(fr + 4) = r1;
                    *G<u32>(fr + 8) = r1;
                    t20 = *G<u32>(fr + 0xc);
                    *G<u32>(fr + 0) = t19;
                    *G<u32>(fr + 0xc) = ((t20 & 0xc0000000) | r5) & 0x3fffffff;
                    r3 = t19;
                    r1 = ((t20 & 0xc0000000) | r5) & 0x3fffffff;
                    r0 = r4 + 8;
                    r2 = fr + 0;
                    if ((r4 + 8) != (fr + 0)) {
                        t21 = *G<u32>(r0 + 4);
                        t22 = *G<float>(fr + 4);
                        t23 = *G<float>(fr + 8);
                        t24 = *G<float>(fr + 0xc);
                        *G<u32>(fr + 4) = t21;
                        *G<u32>(fr + 8) = *G<u32>(r0 + 8);
                        *G<u32>(fr + 0xc) = *G<u32>(r0 + 0xc);
                        *G<u32>(fr + 0) = *G<u32>(r0);
                        *G<float>(r0 + 8) = t23;
                        *G<float>(r0 + 0xc) = t24;
                        *G<float>(r0) = u2f(r3);
                        *G<float>(r0 + 4) = t22;
                        r2 = fr + 8;
                        r1 = r0 + 8;
                        f3 = t22;
                        f2 = u2f(r3);
                        f0 = t23;
                        f1 = t24;
                    }
                    *G<u32>(fr + 8) = *G<u32>(fr + 4);
                    t29 = *G<u32>(fr + 0);
                    if (t29 != 0) { t30 = *G<u32>(fr + 4); }
                    r0 = ((t29 != 0) ? t30 : t29);
                    if (!((t29 == 0) || (((t29 != 0) ? t30 : t29) == 0))) {
                        t31 = *G<u32>(fr + 0);
                        t32 = *G<u32>(fr + 4);
                        t35 = vcallx(t31, 3, t32, *G<u32>(*G<u32>(t31) + 0xc), r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
                        r0 = t35;
                        r1 = 0;
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                    }
                    t36 = *G<u32>(r4 + 4);
                    t39 = vcallx(t36, 2, r6 << 2, 4, *G<u32>(*G<u32>(t36) + 8), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
                    cnd_3ac090 = ((s32)(((t39 == 0) ? (r7 | 0x80000000) : r7) & 0x80000000) < 0);
                    r0 = ((t39 == 0) ? (r7 | 0x80000000) : r7) & 0x80000000;
                    r1 = t39;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    r7 = ((t39 == 0) ? (r7 | 0x80000000) : r7);
                    if (!(cnd_3ac090)) {
                        t40 = *G<u32>(r4 + 4);
                        *G<u32>(fr + 4) = r1;
                        *G<u32>(fr + 8) = r1;
                        t41 = *G<u32>(fr + 0xc);
                        *G<u32>(fr + 0) = t40;
                        *G<u32>(fr + 0xc) = ((t41 & 0xc0000000) | r6) & 0x3fffffff;
                        r3 = t40;
                        r1 = ((t41 & 0xc0000000) | r6) & 0x3fffffff;
                        r0 = r4 + 0x18;
                        r2 = fr + 0;
                        if ((r4 + 0x18) != (fr + 0)) {
                            t42 = *G<u32>(r0 + 4);
                            t43 = *G<float>(fr + 4);
                            t44 = *G<float>(fr + 8);
                            t45 = *G<float>(fr + 0xc);
                            *G<u32>(fr + 4) = t42;
                            *G<u32>(fr + 8) = *G<u32>(r0 + 8);
                            *G<u32>(fr + 0xc) = *G<u32>(r0 + 0xc);
                            t48 = *G<u32>(r0);
                            *G<u32>(fr + 0) = t48;
                            *G<float>(r0) = u2f(r3);
                            *G<float>(r0 + 4) = t43;
                            *G<float>(r0 + 8) = t44;
                            *G<float>(r0 + 0xc) = t45;
                            r2 = fr + 4;
                            r1 = t48;
                            f0 = u2f(r3);
                            f1 = t43;
                            f2 = t44;
                            f3 = t45;
                        }
                        *G<u32>(fr + 8) = *G<u32>(fr + 4);
                        t50 = *G<u32>(fr + 0);
                        if (t50 != 0) { t51 = *G<u32>(fr + 4); }
                        r0 = ((t50 != 0) ? t51 : t50);
                        if (!((t50 == 0) || (((t50 != 0) ? t51 : t50) == 0))) {
                            t52 = *G<u32>(fr + 0);
                            t53 = *G<u32>(fr + 4);
                            t56 = vcallx(t52, 3, t53, *G<u32>(*G<u32>(t52) + 0xc), r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
                            r0 = t56;
                            r1 = 0;
                            r2 = 0;
                            r3 = 0;
                            r14 = 0;
                        }
                        r1 = 0;
                        if ((s32)r5 > (s32)0) {
                        L_3ac158:
                            t57 = *G<u32>(r4 + 0x10);
                            *G<u32>(r4 + 0x10) = t57 + 4;
                            if (t57 != 0) { *G<u32>(t57) = 0; }
                            cnd_3ac158 = (s32)(r1 + 1) < (s32)r5;
                            r0 = t57;
                            r3 = 0;
                            r1 = r1 + 1;
                            r12 = t57 + 4;
                            if (cnd_3ac158) goto L_3ac158;
                        }
                        r1 = 0;
                        if ((s32)r6 > (s32)0) {
                        L_3ac188:
                            t58 = *G<u32>(r4 + 0x20);
                            *G<u32>(r4 + 0x20) = t58 + 4;
                            if (t58 != 0) { *G<u32>(t58) = 0; }
                            cnd_3ac188 = (s32)(r1 + 1) < (s32)r6;
                            r0 = t58;
                            r3 = 0;
                            r1 = r1 + 1;
                            r12 = t58 + 4;
                            if (cnd_3ac188) goto L_3ac188;
                        }
                    }
                }
                r0 = r7 & 0x80000000;
                if (((s32)(r7 & 0x80000000) < 0)) goto L_3ac1d0;
                if (r4 != 0) goto L_3ac204;
                goto L_3ac200;
            }
            cnd_3ac1c0 = (s32)r5 > (s32)(r2 + 1);
            r2 = r2 + 1;
            if (cnd_3ac1c0) goto L_3abf14;
            goto L_3ac2c0;
        L_3ac1d0:
            fl_3ac1d0a = r4;
            fl_3ac1d0b = 0;
            if (r4 != 0) {
                t61 = vcallx(r4, 0, *G<u32>(*G<u32>(r4)), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
                t62 = *G<u32>(r4 + 4);
                t65 = vcallx(t62, 3, r4, *G<u32>(*G<u32>(t62) + 0xc), 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
                r0 = t65;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
        L_3ac1fc:
            r4 = r10;
        L_3ac200:
            r9 = r9 | 0x80000000;
        L_3ac204:
            r1 = r9 & 0x80000000;
            r0 = r9;
            if (((s32)(r9 & 0x80000000) < 0)) goto L_3ac2c4;
            *G<u32>(fr + 0) = r4;
            *G<u8>(fr + 4) = r11;
            r5 = (r1 & 0xffffff00) | r11;
            r0 = r8 + 0x28;
            r1 = fr + 0;
            if ((r8 + 0x28) != (fr + 0)) {
                t66 = *G<u32>(r0);
                t67 = *G<u32>(fr + 4);
                *G<u32>(fr + 0) = t66;
                t68 = *G<u8>(r0 + 4);
                *G<u8>(fr + 4) = t68;
                *G<u8>(r0 + 4) = t67;
                *G<u32>(r0) = r4;
                r3 = t68;
                r1 = t67;
            }
            t69 = *G<u32>(fr + 0);
            r0 = t69;
            if (t69 != 0) {
                t70 = *G<u8>(fr + 4);
                t71 = *G<u32>(fr + 0);
                r0 = t70;
                r4 = t71;
                if (t70 != 0) {
                    t74 = vcallx(r4, 0, *G<u32>(*G<u32>(r4)), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
                    t75 = *G<u32>(r4 + 4);
                    t78 = vcallx(t75, 3, r4, *G<u32>(*G<u32>(t75) + 0xc), 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
                    r0 = t78;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                }
            }
            cnd_3ac28c = (r10 == 0) || (((r10 != 0) ? (u32)(s32)(s8)r5 : r0) == 0);
            r0 = ((r10 != 0) ? (u32)(s32)(s8)r5 : r0);
            if (!(cnd_3ac28c)) {
                t81 = vcallx(r10, 0, *G<u32>(*G<u32>(r10)), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
                t82 = *G<u32>(r10 + 4);
                t85 = vcallx(t82, 3, r10, *G<u32>(*G<u32>(t82) + 0xc), 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
                r0 = t85;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
        }
    }
L_3ac2c0:
    r0 = r9;
L_3ac2c4:
    return r0;
}

// 0x3ac2d0: machine-generated draft
GFUNC(0x3ac2d0, u32, sub_3AC2D0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = *G<u32>(r0 + 0xc);
    t2 = *G<u32>(r0 + 0x38);
    t3 = (u32)(s32)*G<s8>(r0 + 0x30);
    r1 = t1;
    r2 = t2;
    r3 = t3;
    if (t1 != 0) {
        t4 = *G<u32>(r1 + 0x38);
        r1 = 1 & ~t4;
        r12 = 1;
        if ((1 & ~t4) != 0) goto L_3ac300;
    }
    r1 = ((r3 != 0) ? (r2 | 1) : r1);
    if (r3 != 0) goto L_3ac304;
L_3ac300:
    r1 = r2 & 0xfffffffe;
L_3ac304:
    *G<u32>(r0 + 0x38) = r1 & 0xfffffffd;
    return r0;
}

// 0x3ac310: machine-generated draft
GFUNC(0x3ac310, u32, sub_3AC310, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t3{}, t4{}, t8{}, t9{};
    t3 = vcallx(r1, 3, r0, *G<u32>(*G<u32>(r1) + 0xc), r3, f0, f1);
    t4 = *G<u32>(r0 + 0x18);
    r5 = *G<u32>(r0 + 0x1c);
    r0 = r0 + 0x10;
    r4 = t4;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = r1;
    r1 = 0;
    goto L_3ac354;
L_3ac340:
    t8 = vcall(r0, 4, r6, *G<u32>(*G<u32>(r0) + 0x10), r3);
    r1 = 0;
    r2 = 0;
    r0 = t8;
    r3 = 0;
    r14 = 0;
    r4 = r4 + 4;
L_3ac354:
    if (r4 != r5) { t9 = *G<u32>(r4); }
    r0 = ((r4 != r5) ? t9 : r0);
    if (r4 != r5) goto L_3ac340;
    return r0;
}

// 0x3ac364: machine-generated draft
GFUNC(0x3ac364, u32, sub_3AC364, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t18{}, t2{}, t21{}, t22{}, t23{}, t26{}, t27{}, t3{}, t30{}, t31{}, t32{}, t35{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t45{}, t46{}, t49{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_3ac38c{}, cnd_3ac3ac{}, cnd_3ac3d8{}, cnd_3ac3e0{}, cnd_3ac470{}, cnd_3ac4b8{}, cnd_3ac518{}, cnd_3ac534{};
    t1 = *G<u32>(r0 + 0xc);
    *G<u32>(r0) = 0x4d073c;
    if (t1 != 0) { t2 = *G<u32>(((t1 != 0) ? (t1 + 0x18) : r1)); }
    if (t1 != 0) { t3 = *G<u32>(((t1 != 0) ? (t1 + 0x18) : r1) + 4); }
    r9 = r0;
    r10 = 0;
    r3 = t1;
    r1 = ((t1 != 0) ? t2 : ((t1 != 0) ? (t1 + 0x18) : r1));
    r2 = ((t1 != 0) ? t3 : r2);
    r0 = 0x4d073c;
    if (t1 != 0) {
    L_3ac38c:
        if (r1 != r2) { t4 = *G<u32>(r1); }
        t5 = (((r1 != r2) && (((r1 != r2) ? t4 : r12) != r9)) ? (r1 + 4) : r1);
        cnd_3ac38c = (r1 != r2) && (((r1 != r2) ? t4 : r12) != r9);
        r12 = ((r1 != r2) ? t4 : r12);
        r1 = t5;
        if (cnd_3ac38c) goto L_3ac38c;
        r0 = r1;
        if (r1 != r2) {
            cnd_3ac3ac = (s32)(u32)((s32)(r2 - (r0 + 4)) >> 2) <= (s32)0;
            r1 = r0 + 4;
            r12 = (u32)((s32)(r2 - (r0 + 4)) >> 2);
            r2 = r2 - (r0 + 4);
            if (!(cnd_3ac3ac)) {
                r12 = r2 << 0x1d;
                if (((s32)(r2 << 0x1d) < 0)) {
                    t6 = *G<u32>(r1);
                    if (t6 != r9) { *G<u32>(r0) = t6; }
                    r12 = t6;
                    r1 = r1 + 4;
                    r0 = ((t6 != r9) ? (r0 + 4) : r0);
                }
                cnd_3ac3d8 = (u32)((s32)r2 >> 3) == 0;
                r2 = (u32)((s32)r2 >> 3);
                if (!(cnd_3ac3d8)) {
                L_3ac3e0:
                    t7 = *G<u32>(r1);
                    if (t7 != r9) { *G<u32>(r0) = t7; }
                    t8 = *G<u32>(r1 + 4);
                    if (t8 != r9) { *G<u32>(((t7 != r9) ? (r0 + 4) : r0)) = t8; }
                    t9 = ((t8 != r9) ? (((t7 != r9) ? (r0 + 4) : r0) + 4) : ((t7 != r9) ? (r0 + 4) : r0));
                    cnd_3ac3e0 = r2 != 1;
                    r12 = t8;
                    r0 = t9;
                    r1 = r1 + 8;
                    r2 = r2 - 1;
                    if (cnd_3ac3e0) goto L_3ac3e0;
                }
            }
        }
        t10 = *G<u32>(r3 + 0x1c);
        *G<u32>(r3 + 0x1c) = r0;
        if (((t10 == r0) ? 0 : ((t10 != r0) ? 1 : t10)) != 0) { *G<u32>(r9 + 0xc) = r10; }
        r1 = ((t10 == r0) ? 0 : ((t10 != r0) ? 1 : t10));
    }
    t11 = *G<u32>(r9 + 0x34);
    r8 = t11;
    if (t11 != 0) {
        t12 = *G<u32>(r8 + 8);
        t13 = *G<u32>(r8 + 0xc);
        r4 = t12;
        r7 = t13;
        if (t12 != t13) {
        L_3ac43c:
            t14 = *G<u32>(r4);
            t15 = *G<u32>(t14 + 4);
            r5 = t14;
            r6 = t15;
            if (t15 != 0) {
                t18 = vcall(r5, 1, *G<u32>(*G<u32>(r5) + 4), r2, r3);
                t21 = vcall(r6, 3, r5);
                r0 = t21;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            cnd_3ac470 = (r4 + 4) != r7;
            r4 = r4 + 4;
            if (cnd_3ac470) goto L_3ac43c;
        }
        t22 = *G<u32>(r8 + 8);
        *G<u32>(r8 + 0xc) = t22;
        t23 = *G<u32>(r8 + 4);
        r1 = t22;
        r0 = t23;
        if (!((t23 == 0) || (t22 == 0))) {
            t26 = vcall(r0, 3, r1, *G<u32>(*G<u32>(r0) + 0xc), r3);
            r2 = 0;
            r0 = t26;
            r1 = 0;
            r3 = 0;
            r14 = 0;
        }
        t27 = *G<u32>(r8);
        t30 = vcall(t27, 3, r8, *G<u32>(*G<u32>(t27) + 0xc), r3);
        *G<u32>(r9 + 0x34) = r10;
        r0 = t30;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t31 = *G<u32>(r9 + 0x28);
    if (t31 != 0) { t32 = *G<u8>(r9 + 0x2c); }
    cnd_3ac4b8 = (t31 == 0) || (((t31 != 0) ? t32 : r0) == 0);
    r4 = t31;
    r9 = r9 + 0x28;
    r0 = ((t31 != 0) ? t32 : r0);
    if (!(cnd_3ac4b8)) {
        t35 = vcall(r4, 0, *G<u32>(*G<u32>(r4)), r2, r3);
        t39 = vcall(*G<u32>(r4 + 4), 3, r4);
        r0 = t39;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t40 = *G<u32>(r9 - 0x10);
    t41 = *G<u32>(r9 - 0xc);
    t42 = (((s32)(1 + (u32)((s32)(t41 - t40) >> 2)) > (s32)1) ? (1 + (u32)((s32)(t41 - t40) >> 2)) : 1);
    r0 = t40;
    r12 = t42;
    r2 = t41 - t40;
    r1 = 1;
    r3 = r9 - 0x18;
    r4 = 1 + (u32)((s32)(t41 - t40) >> 2);
    if ((s32)(1 + (u32)((s32)(t41 - t40) >> 2)) > (s32)1) {
    L_3ac518:
        t43 = *G<u32>(r0);
        if (t43 != 0) { *G<u32>(t43 + 0xc) = r10; }
        cnd_3ac518 = (s32)r12 > (s32)(r1 + 1);
        r2 = t43;
        r1 = r1 + 1;
        r0 = r0 + 4;
        if (cnd_3ac518) goto L_3ac518;
    }
    *G<u32>(r3 + 0xc) = *G<u32>(r3 + 8);
    t45 = *G<u32>(r3 + 4);
    if (t45 != 0) { t46 = *G<u32>(r3 + 8); }
    cnd_3ac534 = (t45 == 0) || (((t45 != 0) ? t46 : r1) == 0);
    r0 = t45;
    r4 = r3 + 4;
    r1 = ((t45 != 0) ? t46 : r1);
    if (!(cnd_3ac534)) {
        t49 = vcall(r0, 3, r1, *G<u32>(*G<u32>(r0) + 0xc), r3);
        r2 = 0;
        r0 = t49;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r4 - 0x14;
}

// 0x3ac56c: machine-generated draft
// not decompiled yet: sub_285FD8
GFUNC(0x3ac56c, u32, sub_3AC56C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{};
    t1 = (u32)sub_285FD8(r0, r1);
    t2 = *G<u32>(r0 + 4);
    r5 = r0;
    r4 = r2;
    r1 = t2;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    r2 = 0;
    if ((s32)t1 >= (s32)0) {
        t3 = *G<u32>(r1 + ((r0 + (r0 << 1)) << 2));
        r2 = r0 + (r0 << 1);
        r3 = t3;
        if ((t3 & 0xff000000) != 0) {
            *G<u32>(r4) = r5;
            *G<u32>(r4 + 4) = r0;
            *G<u32>(r4 + 8) = r0 + 1;
            *G<u32>(r4 + 0xc) = *G<u32>((r1 + (r2 << 2)) + 8);
            return 1;
        }
    }
    return 0;
}

// 0x3ac5c4: machine-generated draft
GFUNC(0x3ac5c4, u32, sub_3AC5C4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t1{}, t2{}, t3{};
    bool cnd_3ac5c4{};
    if ((s32)r1 >= (s32)0) { t1 = *G<u32>(r0 + 0xc); }
    t2 = *G<u32>(r0 + 4);
    cnd_3ac5c4 = (((s32)r1 >= (s32)0) ? ((s32)(((s32)r1 >= (s32)0) ? t1 : r12) <= (s32)r1) : ((s32)r1 <= (s32)0));
    r12 = (((s32)r1 >= (s32)0) ? t1 : r12);
    r3 = t2;
    if (!(cnd_3ac5c4)) {
        t3 = *G<u32>(r3 + ((r1 + (r1 << 1)) << 2));
        r1 = r1 + (r1 << 1);
        r12 = t3;
        if ((t3 & 0xff000000) == 0) goto L_3ac5f0;
    }
    return 0;
L_3ac5f0:
    *G<u32>(r2) = r0;
    *G<u32>(r2 + 4) = *G<u32>((r3 + (r1 << 2)) + 4);
    *G<u32>(r2 + 8) = *G<u32>((r3 + (r1 << 2)) + 8);
    return 1;
}

// 0x3ac610: machine-generated draft
// not decompiled yet: sub_3120D4
GFUNC(0x3ac610, u32, sub_3AC610, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    bool cnd_3ac690{};
    *G<u32>(r0) = 0;
    *G<u32>(r0 + 4) = 0;
    *G<u32>(r0 + 8) = 0;
    *G<u32>(r0 + 0xc) = 0;
    t1 = (u32)sub_3120D4(r1, 0x4e414c43, 0x2020000, 1);
    r4 = r0;
    r5 = r1;
    r2 = 0;
    r3 = 1;
    r14 = 0;
    r0 = t1;
    r1 = 0;
    if (t1 != 0) {
        *G<u32>(r4) = r5;
        t2 = *G<u16>(r5 + 0x10);
        t3 = *G<u16>(r5 + 6);
        r2 = t2;
        r0 = t3 + r5;
        r1 = 0;
        r3 = (((s32)t2 > (s32)0) ? 0xce979e90 : r3);
        if ((s32)t2 > (s32)0) {
        L_3ac66c:
            t4 = *G<u32>(r0);
            if ((t4 + r3) == 0) { *G<u32>(r4 + 0xc) = r0; }
            r2 = t4 + r3;
            if ((t4 + r3) != 0) {
                if (r2 == 0x10000) { *G<u32>(r4 + 4) = r0; }
                if (r2 != 0x10000) {
                    if (r2 == 0xc0000) { *G<u32>(r4 + 8) = r0; }
                }
            }
            t5 = *G<u32>(r0 + 4);
            t6 = *G<u16>(r5 + 0x10);
            cnd_3ac690 = (s32)t6 > (s32)(r1 + 1);
            r2 = t6;
            r1 = r1 + 1;
            r0 = r0 + t5;
            if (cnd_3ac690) goto L_3ac66c;
        }
    }
    return r0;
}

// 0x3ac6b8: machine-generated draft
// not decompiled yet: sub_30BE28, sub_31977C
GFUNC(0x3ac6b8, u32, sub_3AC6B8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{}, r14{};
    u32 t1{}, t3{}, t4{}, t5{}, t6{};
    t1 = (u32)sub_30BE28(0x90, 4, 0, 0, f0, f1, 0, 0, f2, f3);
    r6 = r0;
    r5 = r1;
    r7 = r2;
    r8 = r3;
    r14 = 0;
    r1 = 0;
    r0 = t1;
    r2 = 0;
    r3 = 0;
    if (t1 != 0) {
        *G<u32>(r0) = 0;
        *G<u32>(r0 + 4) = 0;
        *G<u32>(r0 + 0x88) = 0;
        *G<u8>(r0 + 0x8c) = 0;
        r2 = 0;
        r4 = r0;
        r3 = 0x80;
        r1 = 0;
        r0 = r0 + 8;
    L_3ac704:
        *G<u8>(r0) = *G<u8>(r5);
        t3 = *G<u8>(r5 + 1);
        t4 = ((t3 != 0) ? (((t3 != 0) ? (r3 - 1) : t3) > (r1 + 1)) : (t3 > 0));
        r12 = ((t3 != 0) ? (r3 - 1) : t3);
        r1 = r1 + 1;
        r0 = r0 + 1;
        r5 = r5 + 1;
        if (t4 != 0) goto L_3ac704;
        *G<u8>(r0) = r2;
        *G<u32>(r4 + 0x88) = r7;
        *G<u8>(r4 + 0x8c) = r8;
        t5 = (u32)sub_31977C(r6, r6 + 4, r4);
        t6 = xr.r1;
        r0 = r4;
        r2 = r4;
        r1 = t6;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x3ac748: machine-generated draft
// not decompiled yet: sub_321604
GFUNC(0x3ac748, u32, sub_3AC748, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{}, t3{};
    bool cnd_3ac748{};
    t1 = *G<u32>(r0 + 4);
    cnd_3ac748 = t1 == (r0 + 4);
    r5 = r0;
    r4 = t1;
    r6 = r1;
    r0 = r0 + 4;
    if (!(cnd_3ac748)) {
    L_3ac760:
        t2 = (u32)sub_321604(r6, r4 + 8);
        r1 = 0;
        r0 = t2;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t2 == 0) goto L_3ac790;
        t3 = *G<u32>(r4);
        r4 = t3;
        r0 = r5 + 4;
        if (t3 != (r5 + 4)) goto L_3ac760;
    }
    return 0;
L_3ac790:
    return *G<u32>(r4 + 0x88);
}

// 0x3ac798: machine-generated draft
// not decompiled yet: sub_30F4DC, sub_3120A8, sub_31994C
GFUNC(0x3ac798, u32, sub_3AC798, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t12{}, t17{}, t18{}, t19{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t13{}, t14{}, t15{}, t16{};
    bool cnd_3ac7d8{};
    u32 fl_3ac800a{}, fl_3ac800b{};
    t1 = *G<u32>(r0);
    r4 = r0;
    r7 = ((t1 != 0) ? 0 : r7);
    r0 = t1;
    if (t1 != 0) {
    L_3ac7b0:
        t2 = *G<u32>(r4 + 4);
        t3 = (u32)sub_3120A8(r4, t2);
        r5 = t2;
        r0 = t3;
        r1 = t2;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t2 != 0) {
            t4 = *G<u8>(r5 + 0x8c);
            r0 = t4;
            if (t4 != 0) {
                t5 = *G<u32>(r5 + 0x88);
                if (t5 != 0) { t6 = *G<u32>(t5 + 0xc); }
                cnd_3ac7d8 = (t5 == 0) || (((t5 != 0) ? t6 : r6) == 0);
                r0 = t5;
                r6 = ((t5 != 0) ? t6 : r6);
                if (!(cnd_3ac7d8)) {
                    t7 = (u32)sub_30F4DC(r0, 0, r2, r3, f0);
                    t8 = (u32)sub_31994C(r6, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
                    r1 = 0;
                    r0 = t8;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                }
                t9 = *G<u32>(r5 + 0x88);
                fl_3ac800a = t9;
                fl_3ac800b = 0;
                r6 = t9;
                if (t9 != 0) {
                    t12 = vcall(r6, 0, *G<u32>(*G<u32>(r6)), r2, r3);
                    t16 = xr.s3;
                    t15 = xr.s2;
                    t14 = xr.s1;
                    t13 = xr.s0;
                    t17 = (u32)sub_31994C(r6, 0, 0, 0, t13, t14, 0, 0, t15, t16);
                    r0 = t17;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                }
                *G<u32>(r5 + 0x88) = r7;
            }
            t18 = (u32)sub_31994C(r5, 0, 0, r3, f0, f1, 0, 0, f2, f3);
            r0 = t18;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t19 = *G<u32>(r4);
        r0 = t19;
        if (t19 != 0) goto L_3ac7b0;
    }
    return r4;
}

// 0x3ac844: machine-generated draft
// not decompiled yet: sub_2854D4, sub_31C880, sub_321408, sub_3ACC40
GFUNC(0x3ac844, u32, sub_3AC844, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f1{};
    u32 t1{}, t2{}, t4{}, t5{}, t6{}, t8{};
    float t3{};
    bool cnd_3ac8f8{};
    t1 = *G<u32>(0x5b1e6c);
    r5 = r0;
    r0 = t1;
    if ((t1 & 1) == 0) {
        t2 = (u32)sub_321408(0x5b1e6c, r1, r2, r3);
        t3 = xr.s0;
        r0 = t2;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t3;
        if (t2 != 0) {
            *G<float>(0x60ae8c) = 1.0f;
            *G<float>(0x60ae90) = 0.0f;
            *G<float>(0x60ae94) = 0.0f;
            *G<float>(0x60ae98) = 0.0f;
            *G<float>(0x60ae9c) = 0.0f;
            *G<float>(0x60aea0) = 1.0f;
            *G<float>(0x60aea4) = 0.0f;
            *G<float>(0x60aea8) = 0.0f;
            *G<float>(0x60aeac) = 0.0f;
            *G<float>(0x60aeb0) = 0.0f;
            *G<float>(0x60aeb4) = 1.0f;
            *G<float>(0x60aeb8) = 0.0f;
            r0 = 0x5b1e6c;
            f1 = 1.0f;
            f0 = 0.0f;
            r1 = 0x60aeb0;
        }
    }
    t4 = (u32)sub_31C880(r5 + 0x164, 0x60ae8c);
    t5 = (u32)sub_3ACC40(r5, 0, 0, 0, 0.0f);
    r1 = 0;
    r0 = t5;
    r2 = 0;
    r14 = 0;
    r3 = 0;
    r6 = 0x54d9f8;
    r4 = 0;
    r7 = 0;
L_3ac8d4:
    t6 = *G<u32>(r6 + (r4 << 2));
    if (t6 == 0) { *G<u32>(((t6 == 0) ? (r5 + (r4 << 2)) : r0) + 0x19c) = r7; }
    r1 = t6;
    r0 = ((t6 == 0) ? (r5 + (r4 << 2)) : r0);
    if (t6 != 0) {
        t8 = (u32)sub_2854D4(*G<u32>(r5 + 0x15c), r1);
        *G<u32>((r5 + (r4 << 2)) + 0x19c) = t8;
        r0 = t8;
        r1 = r5 + (r4 << 2);
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    cnd_3ac8f8 = (s32)(r4 + 1) < (s32)0x4f;
    r4 = r4 + 1;
    if (cnd_3ac8f8) goto L_3ac8d4;
    *G<u8>(r5 + 0x2e0) = 1;
    return 1;
}

// 0x3ac924: machine-generated draft
// not decompiled yet: sub_2822FC, sub_283D98, sub_283EE4, sub_283FD4, sub_284090, sub_28529C, sub_2853BC, sub_2854D4, sub_30BE28, sub_31994C, sub_3199D4, sub_3216CC, sub_3C15F8, sub_46DFA0
GFUNC(0x3ac924, u32, sub_3AC924, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t11{}, t13{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t26{}, t28{}, t3{}, t30{}, t32{}, t34{}, t36{}, t38{}, t39{}, t4{}, t41{}, t42{}, t5{}, t7{}, t9{};
    const Frame fr(36, 4);   // 32 bytes of locals, 1 stack arguments
    *G<u32>(fr + 32) = a4;
    r5 = *G<u32>(fr + 0x20);
    r4 = r0;
    r7 = r2;
    r6 = r3;
    if (r1 == 0) goto L_3ac9dc;
    if (r1 == 1) goto L_3aca0c;
    r8 = 0x8b31;
    if (r1 == 2) goto L_3aca3c;
    if (r1 != 3) goto L_3ac9d4;
    t2 = (u32)sub_2853BC(0, 0, 0, 0, f0);
    *G<u32>(r4 + 0x160) = t2;
    t3 = (u32)sub_28529C(r8, 0, 0, 0, 0.0f);
    *G<u32>(fr + 4) = t3;
    *G<u32>(fr + 0) = r6;
    t4 = (u32)sub_284090(1, fr + 4, 0x6000, r7, 0.0f);
    t5 = *G<u32>(r4 + 0x160);
    t7 = (u32)sub_283FD4(t5, *G<u32>(fr + 4));
    t9 = (u32)sub_283FD4(*G<u32>(r4 + 0x160), 0xffffffff);
    t11 = (u32)sub_283EE4(*G<u32>(fr + 4), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t13 = (u32)sub_283D98(*G<u32>(r4 + 0x160), 0, 0x3acb00, 0, 0.0f);
    t15 = (u32)sub_2822FC(*G<u32>(r4 + 0x160), 0, 0, 0, 0.0f);
    r0 = t15;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (r5 == 0) goto L_3ac9d4;
L_3ac9cc:
    t16 = (u32)sub_31994C(r7, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    r0 = t16;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_3ac9d4:
    return r0;
L_3ac9dc:
    t17 = (u32)sub_30BE28(r3, 4, 0, 0, f0, f1, 0, 0, f2, f3);
    *G<u32>(r4) = t17;
    *G<u32>(r4 + 4) = r6;
    t18 = (u32)sub_3216CC(t17, r7, r6, 0);
    t19 = xr.r1;
    r1 = t19;
    r0 = t18;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (r5 != 0) goto L_3aca2c;
    return r0;
L_3aca0c:
    t20 = (u32)sub_3C15F8(r4 + 8, r7, r3, 0, f0);
    *G<u32>(r4 + 0x138) = r4 + 8;
    r2 = 0;
    r1 = 0;
    r0 = r4 + 8;
    r3 = 0;
    r14 = 0;
    if (r5 == 0) goto L_3ac9d4;
L_3aca2c:
    return sub_31994C(r7, 0, 0, r3, f0, f1, 0, 0, f2, f3);
L_3aca3c:
    t21 = (u32)sub_2853BC(0, 0, 0, 0, f0);
    *G<u32>(r4 + 0x15c) = t21;
    t22 = (u32)sub_28529C(r8, 0, 0, 0, 0.0f);
    *G<u32>(fr + 4) = t22;
    *G<u32>(fr + 0) = r6;
    t23 = (u32)sub_284090(1, fr + 4, 0x6000, r7, 0.0f);
    t24 = *G<u32>(r4 + 0x15c);
    t26 = (u32)sub_283FD4(t24, *G<u32>(fr + 4));
    t28 = (u32)sub_283FD4(*G<u32>(r4 + 0x15c), 0xffffffff);
    t30 = (u32)sub_283EE4(*G<u32>(fr + 4), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t32 = (u32)sub_283D98(*G<u32>(r4 + 0x15c), 0, 0x3acb0c, 0, 0.0f);
    t34 = (u32)sub_2822FC(*G<u32>(r4 + 0x15c), 0, 0, 0, 0.0f);
    t36 = (u32)sub_3199D4(*G<u32>(r4 + 0x15c), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t38 = (u32)sub_2854D4(*G<u32>(r4 + 0x15c), 0x3acb1c);
    t39 = (u32)sub_46DFA0(t38, 0x6030, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t41 = (u32)sub_2854D4(*G<u32>(r4 + 0x15c), 0x3acb38);
    t42 = (u32)sub_46DFA0(t41, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    r0 = t42;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (r5 != 0) goto L_3ac9cc;
    return r0;
}

// 0x3acb58: machine-generated draft
GFUNC(0x3acb58, u32, sub_3ACB58, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r12{};
    u32 t1{}, t10{}, t11{}, t3{}, t5{}, t7{}, t8{};
    bool cnd_3acc00{};
    t1 = *G<u8>(0x54d9d0);
    r5 = 0x54d9d0;
    r6 = 0x5fe530;
    r0 = t1;
    if (t1 == 0) {
        r4 = *G<u32>(r5 + 4);
        r3 = 0;
        r7 = r5 + 0x18;
    L_3acb7c:
        t3 = *G<u16>(r4);
        r12 = r6 + (r3 << 9);
        r8 = t3;
        r2 = r4;
        r0 = 0;
        if (t3 != 0) {
        L_3acb94:
            *G<u16>(r12 + (r0 << 1)) = *G<u16>(r2 + (r0 << 1));
            t5 = *G<u16>(r2 + ((r0 + 1) << 1));
            r8 = t5;
            r9 = r12 + (r0 << 1);
            r0 = r0 + 1;
            if (t5 != 0) goto L_3acb94;
        }
        *G<u16>(r12 + (r0 << 1)) = *G<u16>(r2 + (r0 << 1));
        t7 = *G<u32>(r7 + (r3 << 2));
        t8 = *G<u16>(t7);
        r8 = t8;
        r2 = r12 + (r0 << 1);
        r0 = 0;
        r12 = t7;
        if (t8 != 0) {
        L_3acbdc:
            *G<u16>(r2 + (r0 << 1)) = *G<u16>(r12 + (r0 << 1));
            t10 = *G<u16>(r12 + ((r0 + 1) << 1));
            r8 = t10;
            r9 = r2 + (r0 << 1);
            r0 = r0 + 1;
            if (t10 != 0) goto L_3acbdc;
        }
        t11 = *G<u16>(r12 + (r0 << 1));
        *G<u16>(r2 + (r0 << 1)) = t11;
        cnd_3acc00 = (s32)(r3 + 1) < (s32)4;
        r12 = r12 + (r0 << 1);
        r3 = r3 + 1;
        r0 = r2 + (r0 << 1);
        r2 = t11;
        if (cnd_3acc00) goto L_3acb7c;
        *G<u8>(r5) = 1;
        r0 = 1;
    }
    return ((r1 >= 4) ? 0 : ((r1 < 4) ? (r6 + (r1 << 9)) : r0));
}

// 0x3acc40: machine-generated draft
// not decompiled yet: sub_281EB8, sub_46CCC0, sub_46D46C
GFUNC(0x3acc40, u32, sub_3ACC40, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{}, t4{}, t5{}, t7{}, t8{};
    t1 = (u32)sub_46D46C(2, r0 + 0x194, 0, 0, f0);
    t3 = (u32)sub_281EB8(0x8893, *G<u32>(r0 + 0x194), 0, 0, 0.0f);
    t4 = (u32)sub_46CCC0(0x8893, 0xc, 0x4a6840, 0x88e4, 0.0f);
    t5 = (u32)sub_281EB8(0x8893, 0, 0, 0, 0.0f);
    t7 = (u32)sub_281EB8(0x8892, *G<u32>(r0 + 0x198), 0, 0, 0.0f);
    t8 = (u32)sub_46CCC0(0x8892, 0x10, 0x4a684c, 0x88e4, 0.0f);
    return sub_281EB8(0x8892, 0, 0, 0, 0.0f);
}

// 0x3accc8: machine-generated draft
// not decompiled yet: sub_2D0CEC
GFUNC(0x3accc8, u32, sub_3ACCC8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r14{};
    float f2{}, f3{};
    u32 t10{}, t11{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t12{}, t13{}, t14{}, t15{};
    const Frame fr(40);   // 40 bytes of locals
    *G<u32>(fr + 0) = 0;
    t3 = vcallx(r1, 2, 0x74696d67, r2, fr + 0, f0, f1, *G<u32>(fr + 0));
    t15 = xr.s3;
    t14 = xr.s2;
    t13 = xr.s1;
    t12 = xr.s0;
    if (t3 != 0) { t4 = *G<u32>(fr + 0); }
    r4 = r0;
    r5 = 0;
    r1 = t3;
    r3 = 0;
    r2 = t4;
    r14 = 0;
    f0 = t12;
    f1 = t13;
    f2 = t14;
    f3 = t15;
    r0 = t3;
    if (!((t3 == 0) || (t4 == 0))) {
        t5 = (u32)sub_2D0CEC(fr + 4, r1, r2, 0, f0, f1, 0, 0, f2, f3);
        t6 = *G<u32>(fr + 8);
        r3 = 0;
        r0 = t6;
        r1 = 0;
        r2 = 0;
        r14 = 0;
        if (t6 != 0) {
            *G<u16>(r4 + 8) = r5;
            *G<u16>(r4 + 0xa) = r5;
            *G<u16>(r4 + 0xc) = r5;
            *G<u16>(r4 + 0xe) = r5;
            t7 = *G<u32>(fr + 4);
            t8 = *G<u32>(fr + 8);
            t9 = *G<u32>(fr + 0xc);
            t10 = *G<u32>(fr + 0x10);
            t11 = *G<u32>(fr + 0x14);
            *G<u32>(r4) = t7;
            *G<u32>(r4 + 4) = t8;
            *G<u32>(r4 + 8) = t9;
            *G<u32>(r4 + 0xc) = t10;
            *G<u32>(r4 + 0x10) = t11;
            return t7;
        }
    }
    *G<u32>(r4) = r5;
    *G<u32>(r4 + 4) = r5;
    *G<u16>(r4 + 8) = r5;
    *G<u16>(r4 + 0xa) = r5;
    *G<u16>(r4 + 0xc) = r5;
    *G<u16>(r4 + 0xe) = r5;
    return r0;
}

// 0x3acd64: machine-generated draft
// not decompiled yet: sub_119504, sub_30BE28, sub_30F4DC, sub_31994C, sub_3C1CB8, sub_3C1E90
GFUNC(0x3acd64, u32, sub_3ACD64, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r14{};
    float f2{}, f3{};
    u32 t10{}, t13{}, t18{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t14{}, t15{}, t16{}, t17{}, t19{}, t20{}, t21{}, t22{};
    const Frame fr(16);   // 16 bytes of locals
    *G<u32>(fr + 0) = 0;
    t3 = vcallx(r0, 2, 0x666f6e74, r1, fr + 0, f0, f1, *G<u32>(fr + 0));
    t22 = xr.s3;
    t21 = xr.s2;
    t20 = xr.s1;
    t19 = xr.s0;
    if (t3 != 0) { t4 = *G<u32>(fr + 0); }
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r0 = ((t3 != 0) ? t4 : t3);
    r14 = 0;
    f0 = t19;
    f1 = t20;
    f2 = t21;
    f3 = t22;
    r5 = t3;
    if (!((t3 == 0) || (((t3 != 0) ? t4 : t3) == 0))) {
        t5 = (u32)sub_30BE28(0x18, 4, 0, 0, f0, f1, 0, 0, f2, f3);
        r1 = 0;
        r0 = t5;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t5 != 0) {
            t6 = (u32)sub_119504(r0);
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r0 = t6;
            r4 = t6;
            if (t6 != 0) {
                t7 = (u32)sub_3C1CB8(r0, r5);
                r1 = 0;
                r0 = t7;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t7 != 0) {
                    t8 = (u32)sub_3C1E90(r5, 0, 0, r3);
                    t9 = (u32)sub_30BE28(t8, 4, 0, 0, f0, f1, 0, 0, f2, f3);
                    t10 = (u32)sub_30F4DC(r4, t9, 0, 0, 0.0f);
                    return r4;
                }
                t13 = vcallx(r4, 0, *G<u32>(*G<u32>(r4)), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
                t17 = xr.s3;
                t16 = xr.s2;
                t15 = xr.s1;
                t14 = xr.s0;
                t18 = (u32)sub_31994C(r4, 0, 0, 0, t14, t15, 0, 0, t16, t17);
                r0 = t18;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
        }
    }
    return 0;
}

// 0x3ace10: machine-generated draft
// not decompiled yet: sub_30BE28, sub_31977C
GFUNC(0x3ace10, u32, sub_3ACE10, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = (u32)sub_30BE28(0x9c, 4, 0, 0, f0, f1, 0, 0, f2, f3);
    r6 = r0 + 0x30;
    r5 = r1;
    r7 = r2;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    r1 = 0;
    r2 = 0;
    if (t1 != 0) {
        *G<u32>(r0) = 0;
        *G<u32>(r0 + 4) = 0;
        *G<u32>(r0 + 0x88) = 0;
        *G<u32>(r0 + 0x8c) = 0;
        *G<u16>(r0 + 0x90) = 0;
        *G<u16>(r0 + 0x92) = 0;
        *G<u16>(r0 + 0x94) = 0;
        *G<u16>(r0 + 0x96) = 0;
        *G<u8>(r0 + 8) = 0;
        r2 = 0;
        r4 = r0;
        r3 = 0x80;
        r1 = 0;
        r0 = r0 + 8;
    L_3ace74:
        *G<u8>(r0) = *G<u8>(r5);
        t3 = *G<u8>(r5 + 1);
        t4 = ((t3 != 0) ? (((t3 != 0) ? (r3 - 1) : t3) > (r1 + 1)) : (t3 > 0));
        r12 = ((t3 != 0) ? (r3 - 1) : t3);
        r1 = r1 + 1;
        r0 = r0 + 1;
        r5 = r5 + 1;
        if (t4 != 0) goto L_3ace74;
        *G<u8>(r0) = r2;
        t5 = *G<u32>(r7);
        t6 = *G<u32>(r7 + 4);
        t7 = *G<u32>(r7 + 8);
        t8 = *G<u32>(r7 + 0xc);
        t9 = *G<u32>(r7 + 0x10);
        *G<u32>(r4 + 0x88) = t5;
        *G<u32>(r4 + 0x8c) = t6;
        *G<u32>(r4 + 0x90) = t7;
        *G<u32>(r4 + 0x94) = t8;
        *G<u32>(r4 + 0x98) = t9;
        t10 = (u32)sub_31977C(r6, r6 + 4, r4);
        t11 = xr.r1;
        r1 = t11;
        r2 = r4;
        r3 = 0;
        r5 = t8;
        r12 = t9;
        r0 = r4;
        r14 = 0;
    }
    return r0;
}

// 0x3ace18: machine-generated draft
// not decompiled yet: sub_30BE28, sub_31977C
GFUNC(0x3ace18, u32, sub_3ACE18, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = (u32)sub_30BE28(0x9c, 4, 0, 0, f0, f1, 0, 0, f2, f3);
    r6 = r0;
    r5 = r1;
    r7 = r2;
    r3 = 0;
    r14 = 0;
    r1 = 0;
    r0 = t1;
    r2 = 0;
    if (t1 != 0) {
        *G<u32>(r0) = 0;
        *G<u32>(r0 + 4) = 0;
        *G<u32>(r0 + 0x88) = 0;
        *G<u32>(r0 + 0x8c) = 0;
        *G<u16>(r0 + 0x90) = 0;
        *G<u16>(r0 + 0x92) = 0;
        *G<u16>(r0 + 0x94) = 0;
        *G<u16>(r0 + 0x96) = 0;
        *G<u8>(r0 + 8) = 0;
        r2 = 0;
        r4 = r0;
        r3 = 0x80;
        r1 = 0;
        r0 = r0 + 8;
    L_3ace74:
        *G<u8>(r0) = *G<u8>(r5);
        t3 = *G<u8>(r5 + 1);
        t4 = ((t3 != 0) ? (((t3 != 0) ? (r3 - 1) : t3) > (r1 + 1)) : (t3 > 0));
        r12 = ((t3 != 0) ? (r3 - 1) : t3);
        r1 = r1 + 1;
        r0 = r0 + 1;
        r5 = r5 + 1;
        if (t4 != 0) goto L_3ace74;
        *G<u8>(r0) = r2;
        t5 = *G<u32>(r7);
        t6 = *G<u32>(r7 + 4);
        t7 = *G<u32>(r7 + 8);
        t8 = *G<u32>(r7 + 0xc);
        t9 = *G<u32>(r7 + 0x10);
        *G<u32>(r4 + 0x88) = t5;
        *G<u32>(r4 + 0x8c) = t6;
        *G<u32>(r4 + 0x90) = t7;
        *G<u32>(r4 + 0x94) = t8;
        *G<u32>(r4 + 0x98) = t9;
        t10 = (u32)sub_31977C(r6, r6 + 4, r4);
        t11 = xr.r1;
        r1 = t11;
        r2 = r4;
        r3 = 0;
        r5 = t8;
        r12 = t9;
        r0 = r4;
        r14 = 0;
    }
    return r0;
}

// 0x3acec0: machine-generated draft
// not decompiled yet: sub_321604
GFUNC(0x3acec0, u32, sub_3ACEC0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    t1 = *G<u32>(r1 + 4);
    r6 = r0;
    r4 = t1;
    r5 = r1;
    r7 = r2;
    r8 = 0;
    r0 = r1 + 4;
    if (t1 != (r1 + 4)) {
    L_3acee4:
        t2 = (u32)sub_321604(r7, r4 + 8);
        r1 = 0;
        r0 = t2;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t2 == 0) goto L_3acf28;
        t3 = *G<u32>(r4);
        r4 = t3;
        r0 = r5 + 4;
        if (t3 != (r5 + 4)) goto L_3acee4;
    }
    *G<u32>(r6) = r8;
    *G<u32>(r6 + 4) = r8;
    *G<u16>(r6 + 8) = r8;
    *G<u16>(r6 + 0xa) = r8;
    *G<u16>(r6 + 0xc) = r8;
    *G<u16>(r6 + 0xe) = r8;
    return r0;
L_3acf28:
    *G<u16>(r6 + 8) = r8;
    *G<u16>(r6 + 0xa) = r8;
    *G<u16>(r6 + 0xc) = r8;
    *G<u16>(r6 + 0xe) = r8;
    t4 = *G<u32>(r4 + 0x88);
    t5 = *G<u32>(r4 + 0x8c);
    t6 = *G<u32>(r4 + 0x90);
    t7 = *G<u32>(r4 + 0x94);
    t8 = *G<u32>(r4 + 0x98);
    *G<u32>(r6 + 0x10) = t8;
    *G<u32>(r6) = t4;
    *G<u32>(r6 + 4) = t5;
    *G<u32>(r6 + 8) = t6;
    *G<u32>(r6 + 0xc) = t7;
    return t8;
}

// 0x3acf50: machine-generated draft
// not decompiled yet: sub_3120A8, sub_31745C, sub_31994C
GFUNC(0x3acf50, u32, sub_3ACF50, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    t1 = *G<u32>(r0);
    r4 = r0;
    r0 = t1;
    if (t1 != 0) {
    L_3acf64:
        t2 = *G<u32>(r4 + 4);
        t3 = (u32)sub_3120A8(r4, t2);
        r5 = t2;
        r0 = t3;
        r1 = t2;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t2 != 0) {
            t4 = (u32)sub_31745C(r5 + 0x88, 0, 0, r3, f0, f1, 0, 0, f2, f3);
            t5 = (u32)sub_31994C(r5, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            r0 = t5;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t6 = *G<u32>(r4);
        r0 = t6;
        if (t6 != 0) goto L_3acf64;
    }
    return r4;
}

// 0x3acfa8: machine-generated draft
GFUNC(0x3acfa8, u32, sub_3ACFA8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    return vcallx(r0, 5, r1, r2, *G<u16>(r1 + 0xe), f0, f1, 0, 0, f2, f3);
}

// 0x3acfb8: machine-generated draft
// not decompiled yet: sub_30BE28
GFUNC(0x3acfb8, u32, sub_3ACFB8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r12{}, r14{};
    u32 t1{}, t10{}, t13{}, t14{}, t15{}, t2{}, t3{}, t4{}, t7{}, t8{}, t9{};
    float t11{}, t12{}, t16{}, t17{};
    bool cnd_3ad038{}, cnd_3ad064{}, cnd_3ad100{};
    const Frame fr(56);   // 56 bytes of locals
    *G<u32>(r0 + 0xc) = r1;
    *G<u32>(r0 + 0x14) = 0;
    t1 = *G<u16>(r1 + 0xc);
    r5 = r0;
    r10 = 0;
    r6 = r1;
    r4 = t1;
    r9 = r2;
    r7 = r3;
    r0 = r0 + 0xc;
    if (t1 != 0) {
        t2 = (u32)sub_30BE28((r4 + (r4 << 2)) << 2, 4, 0, 0, f0, f1, 0, 0, f2, f3);
        r0 = t2;
        r1 = 0;
        r2 = r10;
        r3 = 0;
        r14 = 0;
        if (t2 != 0) {
            r2 = r0;
            r1 = 0;
            if (r4 > 0) {
            L_3ad014:
                r0 = r2 + ((r1 + (r1 << 2)) << 2);
                if ((r2 + ((r1 + (r1 << 2)) << 2)) != 0) {
                    *G<u32>(r0) = r10;
                    *G<u32>(r0 + 4) = r10;
                    *G<u16>(r0 + 8) = r10;
                    *G<u16>(r0 + 0xa) = r10;
                    *G<u16>(r0 + 0xc) = r10;
                    *G<u16>(r0 + 0xe) = r10;
                }
                cnd_3ad038 = (r1 + 1) < r4;
                r1 = r1 + 1;
                if (cnd_3ad038) goto L_3ad014;
            }
        }
        *G<u32>(r5 + 0x14) = r2;
        if (r2 != 0) {
            t3 = *G<u16>(r6 + 0xc);
            r0 = t3;
            r8 = r6 + 0x14;
            r4 = 0;
            if ((s32)t3 > (s32)0) {
            L_3ad064:
                t4 = *G<u32>(r8 + (r4 << 2));
                t7 = fcall(*G<u32>(*G<u32>(r9) + 0x10), fr + 0, r9, t4 + r8);
                t17 = xr.s3;
                t16 = xr.s2;
                t8 = *G<u32>(r5 + 0x14);
                t9 = *G<u32>(fr + 0);
                t10 = *G<u32>(fr + 4);
                t11 = *G<float>(fr + 8);
                t12 = *G<float>(fr + 0xc);
                t13 = *G<u32>(fr + 0x10);
                *G<u32>(t8 + ((r4 + (r4 << 2)) << 2)) = t9;
                *G<u32>((t8 + ((r4 + (r4 << 2)) << 2)) + 4) = t10;
                *G<float>((t8 + ((r4 + (r4 << 2)) << 2)) + 8) = t11;
                *G<float>((t8 + ((r4 + (r4 << 2)) << 2)) + 0xc) = t12;
                *G<u32>((t8 + ((r4 + (r4 << 2)) << 2)) + 0x10) = t13;
                t14 = *G<u16>(r6 + 0xc);
                cnd_3ad064 = (s32)t14 > (s32)(r4 + 1);
                r0 = t14;
                r1 = t10;
                r2 = t13;
                r3 = t8 + ((r4 + (r4 << 2)) << 2);
                r12 = r4 + (r4 << 2);
                r14 = 0;
                f0 = t11;
                f1 = t12;
                f2 = t16;
                f3 = t17;
                r4 = r4 + 1;
                if (cnd_3ad064) goto L_3ad064;
            }
        }
    }
    t15 = (u32)sub_30BE28(r7 << 4, 4, 0, 0, f0, f1, 0, 0, f2, f3);
    r0 = t15;
    r1 = 0;
    r2 = r10;
    r3 = 0;
    r14 = 0;
    if (t15 != 0) {
        r2 = r0;
        r1 = 0;
        if (r7 > 0) {
        L_3ad0e4:
            r0 = r2 + (r1 << 4);
            if ((r2 + (r1 << 4)) != 0) {
                *G<u32>(r0) = r10;
                *G<u32>(r0 + 4) = r10;
                *G<u32>(r0 + 8) = r10;
                *G<u16>(r0 + 0xc) = r10;
                *G<u8>(r0 + 0xe) = r10;
            }
            cnd_3ad100 = (r1 + 1) < r7;
            r1 = r1 + 1;
            if (cnd_3ad100) goto L_3ad0e4;
        }
    }
    *G<u32>(r5 + 0x18) = r2;
    if (r2 != 0) { *G<u16>(r5 + 0x1c) = r7; }
    return r0;
}

// 0x3ad120: machine-generated draft
GFUNC(0x3ad120, u32, sub_3AD120, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f2{}, f3{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{};
    u32 t10{}, t12{}, t13{}, t14{}, t15{}, t16{}, t18{}, t19{}, t2{}, t20{}, t21{}, t23{}, t24{}, t25{}, t26{}, t29{}, t3{}, t30{}, t32{}, t33{}, t35{}, t37{}, t38{}, t39{}, t4{}, t40{}, t42{}, t43{}, t44{}, t45{}, t47{}, t5{}, t50{}, t51{}, t52{}, t7{}, t8{}, t9{};
    float t11{}, t17{}, t22{}, t27{}, t31{}, t34{}, t36{}, t41{}, t46{}, t53{};
    bool cnd_3ad194{}, cnd_3ad208{}, cnd_3ad26c{}, cnd_3ad390{}, cnd_3ad3c0{};
    const Frame fr(88);   // 88 bytes of locals
    *G<u32>(fr + 40) = r0;
    *G<u32>(fr + 44) = r1;
    *G<u32>(fr + 48) = r2;
    t2 = *G<u32>(*G<u32>(fr + 0x28) + 0xc);
    t3 = *G<u32>(t2 + 0x10);
    t4 = *G<u32>(t3 + (t2 + (r1 << 2)));
    *G<u32>(fr + 0) = (t2 + t4) + 0x18;
    t5 = *G<u8>((t2 + t4) + 0x14);
    r9 = 0;
    r0 = t5;
    r1 = t4;
    r2 = t3;
    r10 = t2 + t4;
    if ((s32)t5 > (s32)0) {
        r11 = 0x437f0000;
        f20 = 0.0010000000474974513f;
        f21 = -0.0010000000474974513f;
        f16 = 0.5f;
        f17 = 255.0f;
        f22 = 0.0f;
    L_3ad174:
        t7 = *G<u32>(*G<u32>(fr + 0) + (r9 << 2));
        t8 = *G<u32>(t7 + r10);
        r0 = 0xbeafb3bd + t8;
        r1 = t8;
        r7 = t7 + r10;
        r8 = (t7 + r10) + 8;
        if ((0xbeafb3bd + t8) != 0) {
            cnd_3ad194 = (r0 - 0x2000000) == 0x60000;
            r0 = r0 - 0x2060000;
            if (cnd_3ad194) goto L_3ad32c;
            if (r0 != 0x6000000) goto L_3ad3c0;
        } else {
            t9 = *G<u32>(fr + 0x28);
            t10 = *G<u32>(fr + 0x30);
            t11 = *G<float>(t9 + 0x10);
            t12 = *G<u8>(r7 + 4);
            r0 = t12;
            r6 = t10;
            r4 = 0;
            f18 = t11;
            if ((s32)t12 <= (s32)0) goto L_3ad3c0;
        L_3ad1c8:
            t13 = *G<u32>(r8 + (r4 << 2));
            t14 = *G<u32>((t13 + r7) + 8);
            t15 = *G<u8>((t13 + r7) + 1);
            t16 = *G<u16>((t13 + r7) + 4);
            t17 = subf_281D44(t14 + (t13 + r7), t16, 0, r3, f18, f1);
            *G<float>((r6 + 0x28) + (t15 << 2)) = t17;
            r0 = (r6 + 0x28) + (t15 << 2);
            f0 = t17;
            r1 = t16;
            r5 = t15;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t15 < 8) {
                t18 = *G<u8>(r6 + 0xb7);
                *G<u8>(r6 + 0xb7) = t18 & 0xcf;
                r1 = t18 & 0xcf;
            }
            t19 = *G<u8>(r7 + 4);
            cnd_3ad208 = (s32)t19 > (s32)(r4 + 1);
            r0 = t19;
            r4 = r4 + 1;
            if (cnd_3ad208) goto L_3ad1c8;
            goto L_3ad3c0;
        }
        t20 = *G<u32>(fr + 0x28);
        t21 = *G<u32>(fr + 0x30);
        t22 = *G<float>(t20 + 0x10);
        t23 = *G<u8>(r7 + 4);
        r0 = t23;
        r5 = t21;
        r12 = 0;
        f0 = t22;
        if ((s32)t23 <= (s32)0) goto L_3ad3c0;
    L_3ad238:
        t24 = *G<u32>(r8 + (r12 << 2));
        t25 = *G<u32>((t24 + r7) + 8);
        t26 = *G<u16>((t24 + r7) + 4);
        r0 = t26;
        r1 = t25 + (t24 + r7);
        if (t26 != 1) {
            t27 = *G<float>(r1);
            f1 = f0;
            f2 = t27;
            if (!(f0 <= t27)) goto L_3ad29c;
        }
        r0 = *G<u16>(r1 + 4);
    L_3ad26c:
        t29 = *G<u8>(r5 + 0xb7);
        *G<u8>(r5 + 0xb7) = ((r0 == 0) ? 0 : ((r0 != 0) ? 1 : r1)) | (t29 & 0xfe);
        t30 = *G<u8>(r7 + 4);
        cnd_3ad26c = (s32)t30 > (s32)(r12 + 1);
        r2 = t29 & 0xfe;
        r12 = r12 + 1;
        r1 = ((r0 == 0) ? 0 : ((r0 != 0) ? 1 : r1)) | (t29 & 0xfe);
        r0 = t30;
        if (cnd_3ad26c) goto L_3ad238;
        goto L_3ad3c0;
    L_3ad29c:
        t31 = *G<float>((r1 + (r0 << 3)) - 8);
        if (t31 <= f0) { t32 = *G<u16>((r1 + (r0 << 3)) - 4); }
        t33 = (!(t31 <= f0) ? (((t31 <= f0) ? t32 : r0) - 1) : ((t31 <= f0) ? t32 : r0));
        f1 = f0;
        r2 = (!(t31 <= f0) ? 0 : (r1 + (r0 << 3)));
        f2 = t31;
        r0 = t33;
        if (t31 <= f0) goto L_3ad26c;
    L_3ad2c0:
        r3 = r0 - 1;
        if (!((r2 == (r0 - 1)) || (r2 == r0))) {
            t34 = *G<float>(r1 + ((u32)((s32)((r2 + r0) + ((r2 + r0) >> 0x1f)) >> 1) << 3));
            t35 = (!(t34 > f0) ? (u32)((s32)((r2 + r0) + ((r2 + r0) >> 0x1f)) >> 1) : r2);
            r3 = (u32)((s32)((r2 + r0) + ((r2 + r0) >> 0x1f)) >> 1);
            f2 = f0;
            r4 = r1 + ((u32)((s32)((r2 + r0) + ((r2 + r0) >> 0x1f)) >> 1) << 3);
            f1 = t34;
            r0 = ((t34 > f0) ? (u32)((s32)((r2 + r0) + ((r2 + r0) >> 0x1f)) >> 1) : r0);
            r2 = t35;
            goto L_3ad2c0;
        }
        t36 = *G<float>(r1 + (r0 << 3));
        t37 = !(f21 < (f0 - t36)) || (!(f21 < (f0 - t36)) || !((f0 - t36) < f20));
        t38 = *G<u16>(((t37 != 0) ? (r1 + (r2 << 3)) : (r1 + (r0 << 3))) + 4);
        f1 = f0 - t36;
        r0 = t38;
        f2 = f20;
        f3 = t36;
        goto L_3ad26c;
    L_3ad32c:
        t39 = *G<u32>(fr + 0x28);
        t40 = *G<u32>(fr + 0x30);
        t41 = *G<float>(t39 + 0x10);
        t42 = *G<u8>(r7 + 4);
        r0 = t42;
        r6 = t40;
        r5 = 0;
        f19 = t41;
        f18 = (((s32)t42 > (s32)0) ? f22 : f18);
        if ((s32)t42 > (s32)0) {
        L_3ad34c:
            t43 = *G<u32>(r8 + (r5 << 2));
            t44 = *G<u32>((t43 + r7) + 8);
            t45 = *G<u16>((t43 + r7) + 4);
            t46 = subf_281D44(t44 + (t43 + r7), t45, 0, r3, f19, f1);
            r0 = f2u((t46 + f16));
            f0 = (((s32)f2u((t46 + f16)) > (s32)r11) ? f17 : (t46 + f16));
            r4 = t43 + r7;
            r1 = t45;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if ((s32)f2u((t46 + f16)) <= (s32)r11) {
                f0 = (!(u2f(r0) < f18) ? u2f(r0) : fselect((u2f(r0) < f18), f18, u2f(r0)));
            }
            t47 = *G<u8>(r4 + 1);
            t50 = vcallx(r6, 6, t47, ftou(f0) & 0xff, *G<u32>(*G<u32>(r6) + 0x18), u2f(ftou(f0)), 0.0f, *G<u32>(fr + 0));
            t53 = xr.s1;
            t51 = *G<u8>(r7 + 4);
            cnd_3ad390 = (s32)t51 > (s32)(r5 + 1);
            r1 = 0;
            r0 = t51;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f1 = t53;
            r5 = r5 + 1;
            if (cnd_3ad390) goto L_3ad34c;
        }
    L_3ad3c0:
        t52 = *G<u8>(r10 + 0x14);
        cnd_3ad3c0 = (s32)t52 > (s32)(r9 + 1);
        r0 = t52;
        r9 = r9 + 1;
        if (cnd_3ad3c0) goto L_3ad174;
    }
    return r0;
}

// 0x3ad3fc: machine-generated draft
// not decompiled yet: sub_2AF440, sub_3B0134, sub_3B02EC
GFUNC(0x3ad3fc, u32, sub_3AD3FC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f2{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{};
    u32 t10{}, t11{}, t12{}, t14{}, t15{}, t16{}, t17{}, t2{}, t20{}, t21{}, t22{}, t23{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t33{}, t34{}, t35{}, t36{}, t37{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t48{}, t49{}, t50{}, t57{}, t59{}, t6{}, t60{}, t61{}, t63{}, t65{}, t66{}, t68{}, t70{}, t71{}, t8{}, t9{};
    float t13{}, t18{}, t24{}, t32{}, t38{}, t46{}, t64{}, t67{}, t69{};
    bool cnd_3ad480{}, cnd_3ad4f4{}, cnd_3ad59c{}, cnd_3ad6a0{}, cnd_3ad6b0{};
    const Frame fr(96);   // 96 bytes of locals
    *G<u32>(fr + 48) = r0;
    *G<u32>(fr + 52) = r1;
    *G<u32>(fr + 56) = r2;
    t2 = *G<u32>(*G<u32>(fr + 0x30) + 0xc);
    r0 = t2;
    if (t2 == 0) goto L_3ad6c4;
    t3 = *G<u32>(r0 + 0x10);
    t4 = *G<u32>(t3 + (r0 + (r1 << 2)));
    *G<u32>(fr + 0) = r0 + t4;
    *G<u32>(fr + 4) = (r0 + t4) + 0x18;
    t6 = *G<u8>(*G<u32>(fr + 0) + 0x14);
    r2 = t3;
    r1 = t4;
    r11 = 0;
    r0 = t6;
    if ((s32)t6 <= (s32)0) goto L_3ad6c4;
    f18 = 0.5f;
    f17 = 0.0f;
    f19 = 255.0f;
    f20 = 0.0010000000474974513f;
    f21 = -0.0010000000474974513f;
L_3ad45c:
    t8 = *G<u32>(*G<u32>(fr + 4) + (r11 << 2));
    t9 = *G<u32>(fr + 0);
    t10 = *G<u32>(t8 + t9);
    r0 = t10 - 0x434d4c43;
    r1 = 0xbcb2b3bd;
    r2 = t8;
    r6 = t8 + t9;
    r8 = (t8 + t9) + 8;
    if ((t10 + 0xbcb2b3bd) != 0) {
        cnd_3ad480 = (r0 - 0xd000000) == 0x70000;
        r0 = r0 - 0xd070000;
        if (cnd_3ad480) goto L_3ad5b0;
        if (r0 != 0x3000000) goto L_3ad6b0;
    } else {
        t11 = *G<u32>(fr + 0x30);
        t12 = *G<u32>(fr + 0x38);
        t13 = *G<float>(t11 + 0x10);
        t14 = *G<u8>(r6 + 4);
        r0 = t14;
        r9 = t12;
        r5 = 0;
        f16 = t13;
        r7 = (((s32)t14 > (s32)0) ? 0x437f0000 : r7);
        if ((s32)t14 <= (s32)0) goto L_3ad6b0;
    L_3ad4b8:
        t15 = *G<u32>(r8 + (r5 << 2));
        t16 = *G<u32>((t15 + r6) + 8);
        t17 = *G<u16>((t15 + r6) + 4);
        t18 = subf_281D44(t16 + (t15 + r6), t17, 0, r3, f16, f1);
        r0 = 0;
        f0 = fselect(((t18 + f18) < f17), f17, (t18 + f18));
        r4 = t15 + r6;
        r1 = t17;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (!((t18 + f18) < f17)) {
            r0 = f2u(f0);
            f0 = (((s32)f2u(f0) > (s32)r7) ? f19 : f0);
        }
        t20 = (u32)sub_3B02EC(r9, *G<u8>(r4 + 1), ftou(f0) & 0xff);
        t21 = *G<u8>(r6 + 4);
        cnd_3ad4f4 = (s32)t21 > (s32)(r5 + 1);
        r1 = 0;
        r0 = t21;
        r2 = ftou(f0) & 0xff;
        r3 = 0;
        r14 = 0;
        r5 = r5 + 1;
        f0 = u2f(ftou(f0));
        if (cnd_3ad4f4) goto L_3ad4b8;
        goto L_3ad6b0;
    }
    t22 = *G<u32>(fr + 0x30);
    t23 = *G<u32>(fr + 0x38);
    t24 = *G<float>(t22 + 0x10);
    t25 = *G<u8>(r6 + 4);
    r0 = t25;
    r5 = t23;
    r4 = 0;
    f22 = t24;
    if ((s32)t25 <= (s32)0) goto L_3ad6b0;
L_3ad53c:
    t26 = *G<u32>(r8 + (r4 << 2));
    t27 = *G<u32>(r5 + 0x2c);
    t28 = *G<u8>(t26 + r6);
    r0 = (t27 << 0x1c) >> 0x1e;
    r2 = t27;
    r1 = t26 + r6;
    r7 = t28;
    if (t28 < ((t27 << 0x1c) >> 0x1e)) {
        t29 = *G<u32>(r1 + 8);
        t30 = *G<u8>(r1 + 1);
        t32 = subf_281D44(t29 + r1, *G<u16>(r1 + 4), 0, r3, f22, f1);
        t33 = (u32)sub_3B0134(r5);
        *G<float>((t33 + ((r7 + (r7 << 2)) << 2)) + (t30 << 2)) = t32;
        t34 = *G<u8>(r5 + 0x4d);
        *G<u8>(r5 + 0x4d) = t34 & 0xfb;
        r0 = (t33 + ((r7 + (r7 << 2)) << 2)) + (t30 << 2);
        f0 = t32;
        r9 = t30;
        r1 = t34 & 0xfb;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f16 = t32;
    }
    t35 = *G<u8>(r6 + 4);
    cnd_3ad59c = (s32)t35 > (s32)(r4 + 1);
    r0 = t35;
    r4 = r4 + 1;
    if (cnd_3ad59c) goto L_3ad53c;
    goto L_3ad6b0;
L_3ad5b0:
    t36 = *G<u32>(fr + 0x30);
    t37 = *G<u32>(t36 + 0x14);
    r0 = t36;
    r9 = t37;
    if (t37 == 0) goto L_3ad6b0;
    t38 = *G<float>(r0 + 0x10);
    t39 = *G<u8>(r6 + 4);
    t40 = *G<u32>(fr + 0x38);
    f16 = t38;
    r0 = t39;
    r7 = t40;
    r4 = 0;
    if ((s32)t39 <= (s32)0) goto L_3ad6b0;
L_3ad5d8:
    t41 = *G<u32>(r8 + (r4 << 2));
    t42 = *G<u32>(r7 + 0x30);
    t43 = *G<u8>(t41 + r6);
    r0 = t41 + r6;
    r1 = t42 & 3;
    r2 = t43;
    if (t43 >= (t42 & 3)) goto L_3ad6a0;
    t44 = *G<u32>(r0 + 8);
    t45 = *G<u16>(r0 + 4);
    r1 = t44;
    r3 = r0 + t44;
    r0 = t45;
    if (t45 != 1) {
        t46 = *G<float>(r3);
        f0 = f16;
        f1 = t46;
        if (!(f16 <= t46)) goto L_3ad6d4;
    }
    r0 = *G<u16>(r3 + 4);
L_3ad61c:
    t48 = *G<u32>((r9 + ((r0 + (r0 << 2)) << 2)) + 4);
    r10 = r0 + (r0 << 2);
    r5 = r9 + ((r0 + (r0 << 2)) << 2);
    r0 = t48;
    if (t48 != 0) {
        *G<u32>(fr + 8) = r2;
        t49 = *G<u32>(r7 + 0x34);
        t50 = *G<u32>(fr + 8);
        *G<u32>(t49 + (t50 << 5)) = *G<u32>(r9 + (r10 << 2));
        *G<u32>((t49 + (t50 << 5)) + 4) = *G<u32>(r5 + 4);
        *G<u16>((t49 + (t50 << 5)) + 8) = *G<u16>(r5 + 8);
        *G<u16>((t49 + (t50 << 5)) + 0xa) = *G<u16>(r5 + 0xa);
        *G<u16>((t49 + (t50 << 5)) + 0xc) = *G<u16>(r5 + 0xc);
        *G<u16>((t49 + (t50 << 5)) + 0xe) = *G<u16>(r5 + 0xe);
        t57 = *G<u8>(r5 + 0x10);
        *G<u32>((t49 + (t50 << 5)) + 0x10) = (0xf00 & (t57 << 8)) | (*G<u32>((t49 + (t50 << 5)) + 0x10) & 0xfffff0ff);
        t59 = (u32)sub_2AF440(t49 + (t50 << 5));
        t60 = *G<u8>(r7 + 0x4d);
        *G<u8>(r7 + 0x4d) = t60 & 0xfb;
        r0 = t59;
        r2 = 0;
        r1 = t60 & 0xfb;
        r3 = 0;
        r14 = 0;
    }
L_3ad6a0:
    t61 = *G<u8>(r6 + 4);
    cnd_3ad6a0 = (s32)t61 > (s32)(r4 + 1);
    r0 = t61;
    r4 = r4 + 1;
    if (cnd_3ad6a0) goto L_3ad5d8;
L_3ad6b0:
    t63 = *G<u8>(*G<u32>(fr + 0) + 0x14);
    cnd_3ad6b0 = (s32)t63 > (s32)(r11 + 1);
    r0 = t63;
    r11 = r11 + 1;
    if (cnd_3ad6b0) goto L_3ad45c;
L_3ad6c4:
    return r0;
L_3ad6d4:
    t64 = *G<float>((r3 + (r0 << 3)) - 8);
    if (t64 <= f16) { t65 = *G<u16>((r3 + (r0 << 3)) - 4); }
    t66 = (!(t64 <= f16) ? (((t64 <= f16) ? t65 : r0) - 1) : ((t64 <= f16) ? t65 : r0));
    f0 = f16;
    r1 = (!(t64 <= f16) ? 0 : (r3 + (r0 << 3)));
    f1 = t64;
    r0 = t66;
    if (t64 <= f16) goto L_3ad61c;
L_3ad6f8:
    r12 = r0 - 1;
    if (!((r1 == (r0 - 1)) || (r1 == r0))) {
        t67 = *G<float>(r3 + ((u32)((s32)((r1 + r0) + ((r1 + r0) >> 0x1f)) >> 1) << 3));
        t68 = (!(t67 > f16) ? (u32)((s32)((r1 + r0) + ((r1 + r0) >> 0x1f)) >> 1) : r1);
        r12 = (u32)((s32)((r1 + r0) + ((r1 + r0) >> 0x1f)) >> 1);
        f1 = f16;
        r5 = r3 + ((u32)((s32)((r1 + r0) + ((r1 + r0) >> 0x1f)) >> 1) << 3);
        f0 = t67;
        r0 = ((t67 > f16) ? (u32)((s32)((r1 + r0) + ((r1 + r0) >> 0x1f)) >> 1) : r0);
        r1 = t68;
        goto L_3ad6f8;
    }
    t69 = *G<float>(r3 + (r0 << 3));
    t70 = !(f21 < (f16 - t69)) || (!(f21 < (f16 - t69)) || !((f16 - t69) < f20));
    t71 = *G<u16>(((t70 != 0) ? (r3 + (r1 << 3)) : (r3 + (r0 << 3))) + 4);
    f0 = f16 - t69;
    r0 = t71;
    f1 = f20;
    f2 = t69;
    goto L_3ad61c;
}

// 0x3ad780: machine-generated draft
GFUNC(0x3ad780, u32, sub_3AD780, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 4) = 0;
    *G<u32>(r0 + 8) = 0;
    *G<u32>(r0 + 0xc) = 0;
    *G<float>(r0 + 0x10) = 0.0f;
    *G<u32>(r0 + 0x14) = 0;
    *G<u32>(r0) = 0x4d0790;
    *G<u32>(r0 + 0x18) = 0;
    *G<u16>(r0 + 0x1c) = 0;
    return r0;
}

// 0x3ad7b8: machine-generated draft
// not decompiled yet: sub_31994C
GFUNC(0x3ad7b8, u32, sub_3AD7B8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{}, t3{}, t4{};
    *G<u32>(r0) = 0x4d0790;
    t1 = *G<u32>(r0 + 0x18);
    if (t1 != 0) { t2 = (u32)sub_31994C(t1, 0, 0, r3, f0, f1, 0, 0, f2, f3); }
    t3 = *G<u32>(r0 + 0x14);
    if (t3 != 0) { t4 = (u32)sub_31994C(t3, 0, 0, r3, f0, f1, 0, 0, f2, f3); }
    return r0;
}

// 0x3ad7bc: machine-generated draft
// not decompiled yet: sub_31994C
GFUNC(0x3ad7bc, u32, sub_3AD7BC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{}, t3{}, t4{};
    *G<u32>(r0) = 0x4d0790;
    t1 = *G<u32>(r0 + 0x18);
    if (t1 != 0) { t2 = (u32)sub_31994C(t1, 0, 0, r3, f0, f1, 0, 0, f2, f3); }
    t3 = *G<u32>(r0 + 0x14);
    if (t3 != 0) { t4 = (u32)sub_31994C(t3, 0, 0, r3, f0, f1, 0, 0, f2, f3); }
    return r0;
}

// 0x3ad7f0: machine-generated draft
// not decompiled yet: sub_3ACE18, sub_3ACEC0
GFUNC(0x3ad7f0, u32, sub_3AD7F0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r12{}, r14{};
    float f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t2{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t12{}, t13{}, t14{}, t15{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = (u32)sub_3ACEC0(r0, r1 + 0x30, r2);
    t2 = *G<u32>(r0 + 4);
    r4 = r1;
    r5 = r0;
    r6 = r2;
    r3 = 0;
    r14 = 0;
    r1 = 0;
    r0 = t2;
    r2 = 0;
    if (t2 == 0) {
        t5 = fcall(*G<u32>(*G<u32>(r4) + 0x14), fr + 0, r4, r6);
        t15 = xr.s3;
        t14 = xr.s2;
        t13 = xr.s1;
        t12 = xr.s0;
        t6 = *G<u32>(fr + 0);
        t7 = *G<u32>(fr + 4);
        t8 = *G<u32>(fr + 8);
        t9 = *G<u32>(fr + 0xc);
        t10 = *G<u32>(fr + 0x10);
        *G<u32>(r5) = t6;
        *G<u32>(r5 + 4) = t7;
        *G<u32>(r5 + 8) = t8;
        *G<u32>(r5 + 0xc) = t9;
        *G<u32>(r5 + 0x10) = t10;
        r0 = t6;
        r2 = t8;
        r1 = t7;
        r3 = t9;
        r12 = t10;
        r14 = 0;
        f0 = t12;
        f1 = t13;
        f2 = t14;
        f3 = t15;
        if (t7 != 0) {
            t11 = (u32)sub_3ACE18(r4 + 0x30, r6, r5, 0, f0, f1, 0, 0, f2, f3);
            r2 = 0;
            r1 = 0;
            r0 = t11;
            r3 = 0;
            r14 = 0;
        }
    }
    return r0;
}

// 0x3ad858: machine-generated draft
// not decompiled yet: sub_3AE10C
GFUNC(0x3ad858, u32, sub_3AD858, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r12{};
    u32 t1{}, t2{};
    bool cnd_3ad874{};
    const Frame fr(24);   // 24 bytes of locals
    r12 = r0 + 0xbc;
    r6 = 0x3f;
    r4 = 0;
L_3ad868:
    t1 = (u32)(s32)*G<s8>(r2);
    r5 = t1;
    if (t1 != 0) {
        *G<u16>(r12) = r5;
        cnd_3ad874 = r6 > (r4 + 1);
        r4 = r4 + 1;
        r2 = r2 + 1;
        r12 = r12 + 2;
        if (cnd_3ad874) goto L_3ad868;
    }
    *G<u16>(r12) = 0;
    *G<u32>(fr + 0) = r3;
    t2 = (u32)sub_3AE10C(r0 + 4, r0 + 0x3c, r1, r0 + 0xbc, 0.0f, 0.0f, *G<u32>(fr + 0));
    return t2;
}

// 0x3ad8ac: machine-generated draft
// not decompiled yet: sub_3AC6B8, sub_3AC748
GFUNC(0x3ad8ac, u32, sub_3AD8AC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f2{}, f3{};
    u32 t1{}, t4{}, t5{};
    float t6{}, t7{}, t8{}, t9{};
    t1 = (u32)sub_3AC748(r0 + 0x24, r1);
    r4 = r0;
    r6 = r1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t1;
    r0 = t1;
    r1 = 0;
    if (t1 == 0) {
        t4 = vcall(r4, 6, r6, *G<u32>(*G<u32>(r4) + 0x18), r3);
        t9 = xr.s3;
        t8 = xr.s2;
        t7 = xr.s1;
        t6 = xr.s0;
        r0 = t4;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t6;
        f1 = t7;
        f2 = t8;
        f3 = t9;
        r5 = t4;
        if (t4 != 0) {
            t5 = (u32)sub_3AC6B8(r4 + 0x24, r6, r0, 1, f0, f1, 0, 0, f2, f3);
            r2 = 0;
            r3 = 0;
            r1 = 0;
            r0 = t5;
            r14 = 0;
        }
    }
    return r5;
}

// 0x3ad900: machine-generated draft
GFUNC(0x3ad900, u32, sub_3AD900, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u32>(r0);
    t2 = *G<u32>(r0 + 4);
    return *G<u32>(t1) + t2;
}

// 0x3ad910: machine-generated draft
GFUNC(0x3ad910, u32, sub_3AD910, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t13{}, t16{}, t19{}, t2{}, t3{}, t7{}, t8{}, t9{};
    bool cnd_3ad910{}, cnd_3ad9b8{};
    t1 = *G<u32>(r0 + 0x20);
    cnd_3ad910 = t1 == (r0 + 0x20);
    r5 = r0;
    r4 = t1;
    r6 = r1;
    r0 = r0 + 0x20;
    if (!(cnd_3ad910)) {
    L_3ad928:
        t2 = *G<u8>(r4 + 0xe);
        r0 = t2;
        if (t2 == 0) {
            t3 = *G<u32>(r4 + 8);
            t7 = vcall(t3, 2, *G<u16>(r4 + 0xc), r5);
            r0 = t7;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t8 = *G<u32>(r4);
        r4 = t8;
        r0 = r5 + 0x20;
        if (t8 != (r5 + 0x20)) goto L_3ad928;
    }
    t9 = *G<u8>(r5 + 0xb7);
    t10 = ((r6 & ~(((t9 & 1) != 0) ? 1 : (t9 & 1))) & 1) != 0;
    r0 = r6 & ~(((t9 & 1) != 0) ? 1 : (t9 & 1));
    if (t10 == 0) {
        t13 = vcall(r5, 9, *G<u32>(*G<u32>(r5) + 0x24), r2, r3);
        r0 = t13;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r6 = t13;
        r4 = 0;
        if (t13 > 0) {
        L_3ad990:
            t16 = vcall(r5, 10, r4, *G<u32>(*G<u32>(r5) + 0x28), r3);
            r0 = t16;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t16 != 0) {
                t19 = vcall(r0, 5, *G<u32>(*G<u32>(r0) + 0x14), r2, r3);
                r1 = 0;
                r0 = t19;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            cnd_3ad9b8 = (r4 + 1) < r6;
            r4 = r4 + 1;
            if (cnd_3ad9b8) goto L_3ad990;
        }
    }
    return r0;
}

// 0x3ad9c8: machine-generated draft
// not decompiled yet: sub_1497F0, sub_314FE8, sub_31CA70
EXTRA_RESULTS(0x3ad9c8, 2)
GFUNC(0x3ad9c8, u32, sub_3AD9C8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f3{}, f4{}, f5{}, f6{}, f7{}, f8{}, f9{}, f10{}, f11{}, f12{}, f13{}, f14{}, f16{}, f17{};
    u32 t1{}, t13{}, t15{}, t17{}, t19{}, t2{}, t3{}, t30{}, t32{}, t33{}, t4{}, t40{}, t41{}, t42{}, t43{}, t46{}, t47{}, t49{}, t5{}, t50{}, t53{}, t54{}, t55{}, t56{}, t59{}, t60{}, t61{}, t62{}, t8{};
    float t10{}, t11{}, t12{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t31{}, t34{}, t35{}, t36{}, t37{}, t45{}, t48{}, t6{}, t7{}, t9{};
    const Frame fr(104);   // 104 bytes of locals
    t1 = *G<u8>(r0 + 0xb7);
    r4 = r0;
    r6 = r1;
    r0 = t1;
    if ((t1 & 1) == 0) {
        t2 = *G<u8>(r6 + 0x88);
        r1 = (t2 & 4) >> 2;
        if (((t2 & 4) >> 2) == 0) goto L_3add20;
    }
    if ((r0 & 0x80) == 0) {
        t3 = *G<u32>(r4 + 0xc);
        r1 = t3;
        r5 = ((t3 == 0) ? (r6 + 0x44) : ((t3 != 0) ? (t3 + 0x80) : r5));
        if ((r0 & 0x40) == 0) goto L_3ada34;
    L_3ada18:
        t4 = (u32)sub_314FE8(r4 + 0x80, r5, r4 + 0x50);
        r2 = 0;
        r1 = 0;
        r0 = t4;
        r14 = 0;
        goto L_3adc64;
    L_3ada34:
        t5 = *G<u8>(r6 + 0x88);
        t6 = *G<float>(r4 + 0x40);
        t7 = *G<float>(r4 + 0x44);
        r1 = r4 + 0x40;
        r0 = 1;
        f0 = t6;
        f1 = t7;
        if (((t5 & 2) >> 1) != 0) {
            t8 = *G<u8>(r4 + 0xb7);
            r1 = t8;
            if ((t8 & 4) != 0) {
                t9 = *G<float>(r6 + 0x74);
                t10 = *G<float>(r6 + 0x78);
                r1 = r6 + 0x74;
                r0 = 2;
                f2 = t9;
                f3 = t10;
                f0 = t9 * f0;
                f1 = t10 * f1;
            }
        }
        *G<float>(fr + 0x30) = f0;
        *G<float>(fr + 0x34) = f1;
        t11 = *G<float>(r4 + 0x34);
        if (t11 == 0.0f) { t12 = *G<float>(r4 + 0x38); }
        r1 = fr + 0x30;
        f16 = 0.0f;
        f17 = 0.7111111283302307f;
        f0 = ((t11 == 0.0f) ? t12 : t11);
        if (!((t11 == 0.0f) && ((t11 == 0.0f) && (((t11 == 0.0f) ? t12 : t11) == 0.0f)))) {
            t13 = *G<u8>(r4 + 0xb7);
            r1 = t13;
            r2 = (t13 << 0x1a) >> 0x1e;
            if (((t13 << 0x1a) >> 0x1e) == r0) goto L_3ada18;
            *G<u8>(r4 + 0xb7) = (r1 & 0xcf) | (r0 << 4);
            t15 = (u32)sub_31CA70(fr + 8, fr + 0, 0, 0, *G<float>(r4 + 0x34) * f17, 0.0f, 0, 0, f2);
            t17 = (u32)sub_31CA70(fr + 0xc, fr + 0x14, 0, 0, *G<float>(r4 + 0x38) * f17, 0.0f, 0, 0, 0.0f);
            t19 = (u32)sub_31CA70(fr + 0x10, fr + 4, 0, 0, *G<float>(r4 + 0x3c) * f17, 0.0f, 0, 0, 0.0f);
            t20 = *G<float>(fr + 0);
            t21 = *G<float>(fr + 4);
            t22 = *G<float>(fr + 8);
            t23 = *G<float>(fr + 0x14);
            t24 = *G<float>(fr + 0xc);
            t25 = *G<float>(fr + 0x10);
            t26 = *G<float>(fr + 0x30);
            t27 = *G<float>(fr + 0x34);
            *G<float>(r4 + 0x50) = t26 * (t23 * t21);
            *G<float>(r4 + 0x54) = t27 * ((t22 * t24) * t21 - (t20 * t25));
            *G<float>(r4 + 0x58) = ((t20 * t21) * t24) + t22 * t25;
            *G<u32>(r4 + 0x5c) = *G<u32>(r4 + 0x28);
            *G<float>(r4 + 0x60) = t26 * (t23 * t25);
            *G<float>(r4 + 0x64) = t27 * ((t20 * t21) + (t22 * t24) * t25);
            *G<float>(r4 + 0x68) = ((t20 * t25) * t24) - t22 * t21;
            *G<u32>(r4 + 0x6c) = *G<u32>(r4 + 0x2c);
            *G<float>(r4 + 0x70) = -(t26 * t24);
            *G<float>(r4 + 0x74) = t27 * (t22 * t23);
            *G<float>(r4 + 0x78) = t20 * t23;
            t30 = *G<u32>(r4 + 0x30);
            *G<u32>(r4 + 0x7c) = t30;
            r2 = r4 + 0x54;
            r0 = t30;
            f0 = ((t20 * t25) * t24) - t22 * t21;
            r1 = fr + 4;
            r3 = 0;
            r14 = 0;
            f1 = t27 * ((t20 * t21) + (t22 * t24) * t25);
            f2 = t22;
            f3 = t21;
            f4 = (t20 * t21) + (t22 * t24) * t25;
            f9 = t20 * t23;
            f6 = ((t20 * t21) * t24) + t22 * t25;
            f11 = t27 * (t22 * t23);
            f8 = t26 * (t23 * t25);
            f13 = t22 * t23;
            f7 = t26 * (t23 * t21);
            f5 = t27 * ((t22 * t24) * t21 - (t20 * t25));
            f12 = t23 * t25;
            f14 = -(t26 * t24);
            f10 = t27;
            goto L_3ada18;
        }
        t31 = *G<float>(r4 + 0x3c);
        f0 = t31;
        if (t31 != f16) {
            t32 = *G<u8>(r4 + 0xb7);
            r1 = t32;
            r2 = (t32 << 0x1a) >> 0x1e;
            if (((t32 << 0x1a) >> 0x1e) == r0) goto L_3ada18;
            *G<u8>(r4 + 0xb7) = (r1 & 0xcf) | (r0 << 4);
            t33 = (u32)sub_31CA70(fr + 0, fr + 0x2c, 0, 0, f0 * f17, 0.0f, 0, 0, f2);
            t34 = *G<float>(fr + 0x2c);
            t35 = *G<float>(fr + 0);
            t36 = *G<float>(fr + 0x30);
            t37 = *G<float>(fr + 0x34);
            *G<float>(r4 + 0x50) = t36 * t34;
            *G<float>(r4 + 0x54) = -(t37 * t35);
            *G<float>(r4 + 0x58) = f16;
            *G<u32>(r4 + 0x5c) = *G<u32>(r4 + 0x28);
            *G<float>(r4 + 0x60) = t36 * t35;
            *G<float>(r4 + 0x64) = t37 * t34;
            *G<float>(r4 + 0x68) = f16;
            *G<u32>(r4 + 0x6c) = *G<u32>(r4 + 0x2c);
            *G<float>(r4 + 0x70) = f16;
            *G<float>(r4 + 0x74) = f16;
            *G<float>(r4 + 0x78) = 1.0f;
            t40 = *G<u32>(r4 + 0x30);
            *G<u32>(r4 + 0x7c) = t40;
            f0 = t36 * t35;
            r2 = fr + 0x30;
            r0 = t40;
            r1 = fr + 0x2c;
            r3 = 0;
            r14 = 0;
            f1 = -(t37 * t35);
            f2 = t37 * t34;
            f3 = t36 * t34;
            f4 = t35;
            f5 = 1.0f;
            goto L_3ada18;
        }
        t41 = (u32)sub_1497F0(r4 + 0x80, r5, fr + 0x30, r4 + 0x28);
        r3 = r4 + 0x28;
        r2 = fr + 0x30;
        r1 = r5;
        r0 = t41;
        r14 = 0;
    }
L_3adc64:
    t42 = *G<u8>(r6 + 0x88);
    if ((t42 & 1) != 0) { t43 = *G<u32>(r4 + 0xc); }
    r0 = *G<u8>(r4 + 0xb4);
    if (!(((t42 & 1) == 0) || ((((t42 & 1) != 0) ? t43 : t42) == 0))) {
        t45 = *G<float>(r6 + 0x7c);
        f0 = u2f(ftou(((float)r0 * t45)));
        f1 = t45;
        r0 = ftou(((float)r0 * t45));
    }
    *G<u8>(r4 + 0xb5) = r0;
    t46 = *G<u8>(r4 + 0xb7);
    if ((t46 & 2) != 0) { t47 = *G<u8>(r4 + 0xb4); }
    r0 = (((t46 & 2) != 0) ? t47 : t46);
    if (((t46 & 2) == 0) || ((((t46 & 2) != 0) ? t47 : t46) == 0xff)) goto L_3add2c;
    t48 = *G<float>(r6 + 0x7c);
    t49 = *G<u8>(r6 + 0x88);
    *G<float>(r6 + 0x7c) = ((float)r0 * t48) * 0.003921568859368563f;
    *G<u8>(r6 + 0x88) = t49 | 1;
    t50 = *G<u32>(r4 + 0x14);
    f0 = ((float)r0 * t48) * 0.003921568859368563f;
    f16 = t48;
    f1 = 0.003921568859368563f;
    r7 = t49 & 1;
    r5 = t50;
    r0 = r4 + 0x14;
    if (t50 != (r4 + 0x14)) {
    L_3adce8:
        t53 = vcall(r5 - 4, 23, r6, *G<u32>(*G<u32>(r5 - 4) + 0x5c), r3);
        t61 = xr.r1;
        t54 = *G<u32>(r5);
        r1 = t61;
        r0 = r4 + 0x14;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = t54;
        if (t54 != (r4 + 0x14)) goto L_3adce8;
    }
    *G<float>(r6 + 0x7c) = f16;
    t55 = *G<u8>(r6 + 0x88);
    *G<u8>(r6 + 0x88) = (t55 & 0xfffffffe) | r7;
    r0 = (t55 & 0xfffffffe) | r7;
L_3add20:
    return (xr.r1 = r1, r0);
L_3add2c:
    t56 = *G<u32>(r4 + 0x14);
    r5 = t56;
    r0 = r4 + 0x14;
    if (t56 == (r4 + 0x14)) goto L_3add20;
L_3add3c:
    t59 = vcall(r5 - 4, 23, r6, *G<u32>(*G<u32>(r5 - 4) + 0x5c), r3);
    t62 = xr.r1;
    t60 = *G<u32>(r5);
    r1 = t62;
    r0 = r4 + 0x14;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t60;
    if (t60 != (r4 + 0x14)) goto L_3add3c;
    return (xr.r1 = r1, r0);
}

// 0x3add7c: machine-generated draft
// not decompiled yet: sub_3B0780
GFUNC(0x3add7c, u32, sub_3ADD7C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t2{}, t5{}, t6{};
    t1 = (u32)sub_3B0780(r0 + 0xb8, r1);
    r5 = r0;
    r6 = r2;
    r7 = r1;
    r3 = 0;
    r14 = 0;
    r0 = ((t1 != 0) ? r0 : t1);
    r1 = 0;
    r2 = 0;
    if (t1 == 0) {
        if (r6 != 0) {
            t2 = *G<u32>(r5 + 0x14);
            r4 = t2;
            r0 = r5 + 0x14;
            if (t2 != (r5 + 0x14)) {
            L_3addb8:
                t5 = vcall(r4 - 4, 11, r7, r6);
                r1 = 0;
                r0 = t5;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t5 != 0) goto L_3addec;
                t6 = *G<u32>(r4);
                r4 = t6;
                r0 = r5 + 0x14;
                if (t6 != (r5 + 0x14)) goto L_3addb8;
            }
        }
        r0 = 0;
    }
L_3addec:
    return r0;
}

// 0x3addf0: machine-generated draft
GFUNC(0x3addf0, u32, sub_3ADDF0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    *G<u8>((r0 + 0x16c) + r1) = r2;
    if (r1 == 0x10) { *G<u8>(r0 + 0xb4) = r2; }
    r3 = r0 + 0x16c;
    if (r1 != 0x10) {
        return vcallx(r0, 8, r1, r2, 0, f0, f1, 0, 0, f2, f3);
    }
    return r0;
}

// 0x3addfc: machine-generated draft
GFUNC(0x3addfc, u32, sub_3ADDFC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    if (r1 == 0x10) { *G<u8>(r0 + 0xb4) = r2; }
    if (r1 != 0x10) {
        return vcallx(r0, 8, r1, r2, 0, f0, f1, 0, 0, f2, f3);
    }
    return r0;
}

// 0x3ade18: machine-generated draft
GFUNC(0x3ade18, u32, sub_3ADE18, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t3{}, t4{}, t7{}, t8{};
    bool cnd_3ade18{};
    t3 = vcallx(r0, 18, r1, *G<u32>(*G<u32>(r0) + 0x48), r3, f0, f1);
    cnd_3ade18 = r2 == 0;
    r5 = r0;
    r6 = r2;
    r7 = r1;
    r3 = 0;
    r14 = 0;
    r0 = t3;
    r2 = 0;
    r1 = 0;
    if (!(cnd_3ade18)) {
        t4 = *G<u32>(r5 + 0x14);
        r4 = t4;
        r0 = r5 + 0x14;
        if (t4 != (r5 + 0x14)) {
        L_3ade50:
            t7 = vcall(r4 - 4, 16, r7, r6);
            t8 = *G<u32>(r4);
            r1 = 0;
            r0 = r5 + 0x14;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r4 = t8;
            if (t8 != (r5 + 0x14)) goto L_3ade50;
        }
    }
    return r0;
}

// 0x3ade7c: machine-generated draft
// not decompiled yet: sub_31977C
GFUNC(0x3ade7c, u32, sub_3ADE7C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_31977C(r0 + 0x1c, r0 + 0x20, r1);
}

// 0x3ade8c: machine-generated draft
GFUNC(0x3ade8c, u32, sub_3ADE8C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x3ade90: machine-generated draft
// not decompiled yet: sub_31C880, sub_321408
GFUNC(0x3ade90, u32, sub_3ADE90, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    float f16{}, f17{};
    u32 t1{}, t2{}, t4{}, t5{}, t6{};
    float t3{}, t7{};
    *G<u32>(r0 + 0xc) = 0;
    *G<u8>(r0 + 0xb7) = 0;
    *G<u32>(r0 + 0xb0) = 0;
    t1 = *G<u32>(0x5b1e6c);
    r4 = r0;
    r5 = 0x5b1e6c;
    f17 = 1.0f;
    f16 = 0.0f;
    r0 = t1;
    if ((t1 & 1) == 0) {
        t2 = (u32)sub_321408(r5, r1, r2, r3);
        t3 = xr.s0;
        r0 = t2;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t3;
        if (t2 != 0) {
            *G<float>(0x60ae8c) = f17;
            *G<float>(0x60ae90) = f16;
            *G<float>(0x60ae94) = f16;
            *G<float>(0x60ae98) = f16;
            *G<float>(0x60ae9c) = f16;
            *G<float>(0x60aea0) = f17;
            *G<float>(0x60aea4) = f16;
            *G<float>(0x60aea8) = f16;
            *G<float>(0x60aeac) = f16;
            *G<float>(0x60aeb0) = f16;
            *G<float>(0x60aeb4) = f17;
            *G<float>(0x60aeb8) = f16;
            r0 = r5;
            r1 = 0x60aeb0;
        }
    }
    t4 = (u32)sub_31C880(r4 + 0x50, 0x60ae8c);
    t5 = *G<u32>(r5);
    r1 = 0;
    r0 = t5;
    r2 = 0;
    r14 = 0;
    if ((t5 & 1) == 0) {
        t6 = (u32)sub_321408(0x5b1e6c, r1, r2, r3);
        t7 = xr.s0;
        r0 = t6;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t7;
        if (t6 != 0) {
            *G<float>(0x60ae8c) = f17;
            *G<float>(0x60ae90) = f16;
            *G<float>(0x60ae94) = f16;
            *G<float>(0x60ae98) = f16;
            *G<float>(0x60ae9c) = f16;
            *G<float>(0x60aea0) = f17;
            *G<float>(0x60aea4) = f16;
            *G<float>(0x60aea8) = f16;
            *G<float>(0x60aeac) = f16;
            *G<float>(0x60aeb0) = f16;
            *G<float>(0x60aeb4) = f17;
            *G<float>(0x60aeb8) = f16;
            r0 = 0x5b1e6c;
            r1 = 0x60aeb0;
        }
    }
    return sub_31C880(r4 + 0x80, 0x60ae8c);
}

// 0x3adf9c: machine-generated draft
GFUNC(0x3adf9c, u32, sub_3ADF9C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t10{}, t3{}, t4{}, t5{}, t6{}, t9{};
    t3 = vcallx(r0, 14, r1, *G<u32>(*G<u32>(r0) + 0x38), r3, f0, f1);
    t4 = *G<u8>(r0 + 0xb7);
    t5 = ((r1 & ~(((t4 & 1) != 0) ? 1 : (t4 & 1))) & 1) != 0;
    r5 = r0;
    r6 = r1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = r1 & ~(((t4 & 1) != 0) ? 1 : (t4 & 1));
    r1 = 0;
    if (t5 == 0) {
        t6 = *G<u32>(r5 + 0x14);
        r4 = t6;
        r0 = r5 + 0x14;
        if (t6 != (r5 + 0x14)) {
        L_3adfe0:
            t9 = vcall(r4 - 4, 13, r6, *G<u32>(*G<u32>(r4 - 4) + 0x34), r3);
            t10 = *G<u32>(r4);
            r1 = 0;
            r0 = r5 + 0x14;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r4 = t10;
            if (t10 != (r5 + 0x14)) goto L_3adfe0;
        }
    }
    return r0;
}

// 0x3ae008: machine-generated draft
// not decompiled yet: sub_322234, sub_3ADE90
GFUNC(0x3ae008, u32, sub_3AE008, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t5{};
    *G<u32>(r0 + 4) = 0;
    *G<u32>(r0 + 8) = 0;
    *G<u32>(r0) = 0x4d07dc;
    *G<u32>(r0 + 0x14) = r0 + 0x14;
    *G<u32>(r0 + 0x10) = 0;
    *G<u32>(r0 + 0x18) = r0 + 0x14;
    *G<u32>(r0 + 0x20) = r0 + 0x20;
    *G<u32>(r0 + 0x1c) = 0;
    *G<u32>(r0 + 0x24) = r0 + 0x20;
    *G<float>(r0 + 0x48) = 0.0f;
    *G<float>(r0 + 0x4c) = 0.0f;
    t1 = (u32)sub_3ADE90(r0, r0 + 0x20, r2, r3);
    *G<u8>(r0 + 0xb6) = 4;
    t2 = (u32)sub_322234(r0 + 0xb8, 0x11);
    *G<u32>(r0 + 0xc9) = 0;
    *G<u32>(r0 + 0xcd) = 0;
    *G<u8>(r0 + 0xd1) = 0;
    *G<float>(r0 + 0x28) = 0.0f;
    *G<float>(r0 + 0x2c) = 0.0f;
    *G<float>(r0 + 0x30) = 0.0f;
    *G<float>(r0 + 0x34) = 0.0f;
    *G<float>(r0 + 0x38) = 0.0f;
    *G<float>(r0 + 0x3c) = 0.0f;
    *G<float>(r0 + 0x40) = 1.0f;
    *G<float>(r0 + 0x44) = 1.0f;
    *G<float>(r0 + 0x48) = 0.0f;
    *G<float>(r0 + 0x4c) = 0.0f;
    *G<u8>(r0 + 0xb4) = 0xff;
    *G<u8>(r0 + 0xb5) = 0xff;
    *G<u8>(r0 + 0xb7) = (*G<u8>(r0 + 0xb7) & 0xfe) | 1;
    t5 = *G<u8>(0x5413e9);
    *G<u8>(r0 + 0xb6) = (*G<u8>(r0 + 0xb6) & 0xef) | (t5 << 4);
    return r0;
}

// 0x3ae0fc: machine-generated draft
// not decompiled yet: sub_281B98, sub_321AB0
GFUNC(0x3ae0fc, u32, sub_3AE0FC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{};
    t1 = (u32)sub_281B98(r0, 0, r2, r3, f0, f1);
    return sub_321AB0(t1, 0, 0, 0);
}

// 0x3ae10c: machine-generated draft
// not decompiled yet: sub_10081C, sub_281ABC, sub_281B5C, sub_285FD8, sub_3AC56C, sub_3AC5C4, sub_3AD900, sub_3AE2F4
GFUNC(0x3ae10c, u32, sub_3AE10C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(84, 4);   // 80 bytes of locals, 1 stack arguments
    *G<u32>(fr + 80) = a4;
    t1 = *G<u32>(fr + 0x50);
    t2 = (u32)sub_285FD8(r0, r1);
    r8 = r0;
    r9 = r1;
    r6 = t1;
    r4 = r2;
    r7 = r3;
    r5 = 0xffffffff;
    r14 = 0;
    r0 = t2;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    if ((t2 + 1) != 0) {
        t3 = (u32)sub_281B5C(r8, r9);
        r1 = 0;
        r0 = t3;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t3 != 0) {
            if (r4 == 0) goto L_3ae228;
            *G<u16>(fr + 4) = r4 >> 0x18;
            *G<u16>(fr + 6) = (r4 << 8) >> 0x18;
            *G<u16>(fr + 8) = (r4 << 0x10) >> 0x18;
            *G<u16>(fr + 0xc) = 0;
            *G<u16>(fr + 0xa) = r4 & 0xff;
            t4 = (u32)sub_285FD8(r8, fr + 4);
            r0 = t4;
            r2 = 0;
            r3 = 0;
            r1 = 0;
            r14 = 0;
            if ((t4 + 1) != 0) {
                t5 = (u32)sub_281B5C(r8, fr + 4);
                r1 = 0;
                r0 = t5;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t5 != 0) {
                    t6 = (u32)sub_285FD8(r8, r7);
                    t7 = (u32)sub_281B5C(r8, 0x4a67e4);
                    r1 = 0;
                    r0 = t7;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    r5 = t6;
                }
            }
        L_3ae1c8:
            t8 = (u32)sub_281B5C(r8, 0x4a67e4);
            r1 = 0;
            r0 = t8;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if ((r5 + 1) == 0) goto L_3ae2e0;
            t9 = (u32)sub_3AC5C4(r8, r5, fr + 4);
            t10 = (u32)sub_3AD900(fr + 4);
            r2 = fr + 4;
            r1 = 0;
            r0 = t10;
            r3 = 0;
            r14 = 0;
            r4 = t10;
            if (r6 != 0) {
                t11 = *G<u32>(fr + 0xc);
                *G<u32>(r6) = t11;
                r0 = t11;
            }
            return r4;
        L_3ae228:
            t12 = (u32)sub_3AC56C(r8, 0x4a67e0, fr + 0x20);
            t13 = (u32)sub_281ABC(fr + 0x20, fr + 8);
            r1 = 0;
            r4 = 0xffffffff;
            r2 = 0;
            r0 = t13;
            r3 = 0;
            r14 = 0;
            if (t13 != 0) {
            L_3ae254:
                t14 = *G<u8>(fr + 0x14);
                t15 = *G<u32>(fr + 0x10);
                r0 = t14;
                r1 = t15;
                if (t14 != 0) {
                    t16 = (u32)sub_281B5C(r8, r1);
                    t17 = (u32)sub_3AE2F4(r8, r7);
                    t18 = (u32)sub_281B5C(r8, 0x4a67e4);
                    r0 = t18;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    r4 = t17;
                    if ((t17 + 1) != 0) goto L_3ae2c4;
                } else {
                    t19 = (u32)sub_10081C(r7, r1, r2, r3);
                    r0 = t19;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    if (t19 == 0) goto L_3ae2d8;
                }
                t20 = (u32)sub_281ABC(fr + 0x20, fr + 8);
                r1 = 0;
                r0 = t20;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t20 != 0) goto L_3ae254;
            }
        L_3ae2c4:
            r0 = 1;
            r5 = r4;
            goto L_3ae1c8;
        L_3ae2d8:
            r4 = *G<u32>(fr + 0xc);
            goto L_3ae2c4;
        }
    }
L_3ae2e0:
    return 0;
}
