// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x10d798: machine-generated draft
// not decompiled yet: sub_31F33C
GFUNC(0x10d798, u32, sub_10D798, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t2{}, t3{}, t6{}, t7{}, t9{};
    bool cnd_10d80c{}, cnd_10d81c{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = *G<u32>(r0 + 4);
    t2 = *G<u16>(r0 + 0xc);
    t3 = *G<u16>(r0 + 0xe);
    r4 = r0;
    r3 = t2;
    r0 = t3;
    if (t1 == 0) goto L_10d7d4;
    *G<u32>(fr + 0) = r0;
    t6 = vcallx(r4, 5, 0, 0, r3, f0, f1, *G<u32>(fr + 0));
    r0 = t6;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
L_10d7d0:
    return r0;
L_10d7d4:
    t7 = *G<u8>(r4 + 0x32);
    t9 = (u32)sub_31F33C(*G<u32>(r4 + 0x1c), (t7 * r3) * r0);
    t10 = *G<u32>(r4 + 0x2c);
    r1 = 1;
    r2 = t10;
    r0 = 1 & ~(t10 >> 0x14);
    r3 = 0;
    r14 = 0;
    if ((1 & ~(t10 >> 0x14)) == 1) {
        t11 = *G<u32>(r4 + 0x28);
        *G<u32>(r4 + 0x28) = t11 | 1;
        r3 = t11 | 1;
    }
    if ((r1 + (r2 >> 0x14)) > r0) { t12 = *G<u32>(r4 + 0x28); }
    cnd_10d80c = (r1 + (r2 >> 0x14)) <= r0;
    r3 = (((r1 + (r2 >> 0x14)) > r0) ? t12 : r3);
    r2 = r1 + (r2 >> 0x14);
    if (cnd_10d80c) goto L_10d7d0;
L_10d81c:
    *G<u32>(r4 + 0x28) = (r3 | lslr(r1, r0)) | lslr(r1, (r0 + 1));
    cnd_10d81c = r2 > (r0 + 2);
    r12 = lslr(r1, r0);
    r5 = r0 + 1;
    r3 = (r3 | lslr(r1, r0)) | lslr(r1, (r0 + 1));
    r0 = r0 + 2;
    if (cnd_10d81c) goto L_10d81c;
    return r0;
}

// 0x10d840: machine-generated draft
// not decompiled yet: sub_31E72C, sub_31F064, sub_31F0A4, sub_320F2C
GFUNC(0x10d840, u32, sub_10D840, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t42{}, t43{}, t44{}, t5{}, t6{}, t7{}, t8{};
    bool cnd_10d8b4{}, cnd_10d944{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u32>(r0 + 0xc);
    r5 = r0;
    r6 = r1;
    r8 = 0;
    r4 = t1;
    r9 = 0x540c78;
    if (t1 != 0) {
    L_10d860:
        t2 = *G<u32>(r4 + 8);
        t3 = *G<u32>(r4 + 0xc);
        t4 = *G<u32>(r4 + 0x10);
        t5 = (u32)sub_320F2C(t2, t3, 0, r3);
        *G<u32>(r4 + 0xc) = r8;
        t6 = *G<u32>(r4 + 0x10);
        t7 = *G<u32>(r4 + 0x14);
        if (t7 != 0) { *G<u32>(t7 + 0x10) = t6; }
        if (t7 == 0) { *G<u32>(r5 + 0xc) = t6; }
        if (t6 != 0) { t8 = *G<u32>(r4 + 0x14); }
        if (t6 != 0) { *G<u32>(t6 + 0x14) = ((t6 != 0) ? t8 : t7); }
        t10 = (u32)sub_31E72C(*G<u32>(r9 + 4), r4, 0, 0);
        r0 = t10;
        r1 = 0;
        r7 = t4;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = t4;
        if (t4 != 0) goto L_10d860;
    }
    t11 = *G<u32>(r5 + 0x10);
    *G<u32>(r5 + 0xc) = r8;
    r4 = t11;
    if (t11 == 0) goto L_10d934;
L_10d8b4:
    if (r6 != 0) { t12 = *G<u32>(r4 + 0x18); }
    t13 = *G<u32>(r4 + 0x1c);
    cnd_10d8b4 = (r6 == 0) || (((r6 != 0) ? t12 : r2) == 0);
    r2 = ((r6 != 0) ? t12 : r2);
    r7 = t13;
    if (!(cnd_10d8b4)) {
        t14 = *G<u32>(r4 + 0x10);
        t16 = fcall(r2, t14, *G<u32>(r4), r2, r3);
        r0 = t16;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t16 == 0) goto L_10d92c;
    }
    t17 = *G<u32>(r4 + 0xc);
    if (t17 != 0) { t18 = *G<u32>(r4 + 0x10); }
    if (t17 != 0) { t19 = (u32)sub_320F2C(t17, ((t17 != 0) ? t18 : r1), 0, r3); }
    t20 = (u32)sub_31F0A4(fr + 0, 0, r2, r3);
    t21 = *G<u32>(r4 + 0x1c);
    t22 = *G<u32>(r4 + 0x20);
    *G<u32>(r4 + 0x10) = r8;
    if (t22 != 0) { *G<u32>(t22 + 0x1c) = t21; }
    r0 = t21;
    r1 = t22;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t22 == 0) goto L_10d9cc;
L_10d90c:
    if (r0 != 0) { t23 = *G<u32>(r4 + 0x20); }
    if (r0 != 0) { *G<u32>(r0 + 0x20) = ((r0 != 0) ? t23 : r1); }
    t24 = (u32)sub_31F064(fr + 0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t26 = (u32)sub_31E72C(*G<u32>(r9 + 8), r4, 0, 0);
    r1 = 0;
    r0 = t26;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_10d92c:
    r4 = r7;
    if (r7 != 0) goto L_10d8b4;
L_10d934:
    t27 = *G<u32>(r5 + 0x14);
    *G<u32>(r5 + 0x10) = r8;
    r4 = t27;
    if (t27 == 0) goto L_10d9c4;
L_10d944:
    if (r6 != 0) { t28 = *G<u32>(r4 + 0x18); }
    t29 = *G<u32>(r4 + 0x1c);
    cnd_10d944 = (r6 == 0) || (((r6 != 0) ? t28 : r2) == 0);
    r2 = ((r6 != 0) ? t28 : r2);
    r7 = t29;
    if (!(cnd_10d944)) {
        t30 = *G<u32>(r4 + 0x10);
        t32 = fcall(r2, t30, *G<u32>(r4), r2, r3);
        r0 = t32;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t32 == 0) goto L_10d9bc;
    }
    t33 = *G<u32>(r4 + 0xc);
    if (t33 != 0) { t34 = *G<u32>(r4 + 0x10); }
    if (t33 != 0) { t35 = (u32)sub_320F2C(t33, ((t33 != 0) ? t34 : r1), 0, r3); }
    t36 = (u32)sub_31F0A4(fr + 0, 0, r2, r3);
    t37 = *G<u32>(r4 + 0x1c);
    t38 = *G<u32>(r4 + 0x20);
    *G<u32>(r4 + 0x10) = r8;
    if (t38 != 0) { *G<u32>(t38 + 0x1c) = t37; }
    r0 = t37;
    r1 = t38;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t38 == 0) goto L_10d9e0;
L_10d99c:
    if (r0 != 0) { t39 = *G<u32>(r4 + 0x20); }
    if (r0 != 0) { *G<u32>(r0 + 0x20) = ((r0 != 0) ? t39 : r1); }
    t40 = (u32)sub_31F064(fr + 0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t42 = (u32)sub_31E72C(*G<u32>(r9 + 8), r4, 0, 0);
    r1 = 0;
    r0 = t42;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_10d9bc:
    r4 = r7;
    if (r7 != 0) goto L_10d944;
L_10d9c4:
    *G<u32>(r5 + 0x14) = r8;
    return r0;
L_10d9cc:
    t43 = *G<u32>(r4);
    if (t43 < 0x400) { *G<u32>(r5 + 0x14) = r0; }
    if (t43 >= 0x400) { *G<u32>(r5 + 0x10) = r0; }
    r1 = t43;
    goto L_10d90c;
L_10d9e0:
    t44 = *G<u32>(r4);
    if (t44 < 0x400) { *G<u32>(r5 + 0x14) = r0; }
    if (t44 >= 0x400) { *G<u32>(r5 + 0x10) = r0; }
    r1 = t44;
    goto L_10d99c;
}

// 0x10d9f8: machine-generated draft
// not decompiled yet: sub_31E72C, sub_31E80C, sub_31E8B4, sub_31F064, sub_31F0A4, sub_320F2C
GFUNC(0x10d9f8, u32, sub_10D9F8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t19{}, t2{}, t20{}, t21{}, t22{}, t5{}, t6{}, t7{}, t9{};
    bool cnd_10daa8{}, cnd_10dadc{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u32>(r0 + 0x5c);
    r2 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r2 + 0x28);
        r2 = t2;
        if ((t2 & 0x20) != 0) {
            *G<u32>((r0 + 0x18) + (*G<u32>(r0 + 0x58) << 2)) = r1;
            *G<u32>(r0 + 0x58) = *G<u32>(r0 + 0x58) + 1;
            return r0 + 0x18;
        }
    }
    t5 = *G<u32>(r0 + 0xc);
    r6 = r0;
    r8 = 0;
    r5 = t5;
    if (t5 == 0) goto L_10dacc;
L_10da4c:
    t6 = *G<u32>(r5);
    r0 = t6;
    if (t6 != r1) goto L_10dac0;
    if (r5 == 0) goto L_10dacc;
    t7 = *G<u32>(r5 + 4);
    r0 = t7;
    r4 = 0;
    if (t7 <= 0) goto L_10daf4;
L_10da70:
    t9 = *G<u32>(*G<u32>(r5 + 0xc) + (((r4 << 3) - r4) << 2));
    t10 = (u32)sub_31F0A4(fr + 0, 0, r2, r3);
    t11 = (u32)sub_31E8B4(r6, t9, 0, 0);
    r1 = t11;
    r0 = t11;
    r7 = t9;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t11 == 0) goto L_10dadc;
    t12 = *G<u16>(r1 + 6);
    r0 = t12;
    if (t12 == 0) goto L_10dad0;
    *G<u16>(r1 + 6) = ((r0 - 1) << 0x10) >> 0x10;
    cnd_10daa8 = (((r0 - 1) << 0x10) >> 0x10) == 0;
    r0 = ((r0 - 1) << 0x10) >> 0x10;
    if (cnd_10daa8) goto L_10dad0;
    goto L_10dadc;
L_10dac0:
    t13 = *G<u32>(r5 + 0x10);
    r5 = t13;
    if (t13 != 0) goto L_10da4c;
L_10dacc:
    return r0;
L_10dad0:
    t14 = (u32)sub_31E80C(r6, r1, 1, r3, f0);
    r2 = 0;
    r0 = t14;
    r1 = 0;
    r3 = 0;
    r14 = 0;
L_10dadc:
    t15 = (u32)sub_31F064(fr + 0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t16 = *G<u32>(r5 + 4);
    cnd_10dadc = t16 > (r4 + 1);
    r0 = t16;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_10dadc) goto L_10da70;
L_10daf4:
    t17 = *G<u32>(r5 + 8);
    t19 = (u32)sub_320F2C(t17, *G<u32>(r5 + 0xc), 0, r3);
    t20 = *G<u32>(r5 + 0x14);
    t21 = *G<u32>(r5 + 0x10);
    *G<u32>(r5 + 0xc) = r8;
    if (t20 != 0) { *G<u32>(t20 + 0x10) = t21; }
    if (t20 == 0) { *G<u32>(r6 + 0xc) = t21; }
    if (t21 != 0) { t22 = *G<u32>(r5 + 0x14); }
    if (t21 != 0) { *G<u32>(t21 + 0x14) = ((t21 != 0) ? t22 : t20); }
    return sub_31E72C(*G<u32>(0x540c7c), r5, 0, 0);
}

// 0x10db38: machine-generated draft
// not decompiled yet: sub_1152F0, sub_11ABBC, sub_11ABE0, sub_11ABEC, sub_31C0B4, sub_3204C0, sub_320C24, sub_320DD4
GFUNC(0x10db38, u32, sub_10DB38, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{}, r14{};
    u32 t10{}, t11{}, t12{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t5{}, t6{}, t8{}, t9{};
    const Frame fr(32);   // 32 bytes of locals
    t2 = (u32)sub_31C0B4(fr + 0, *G<u32>(0x54137c));
    if ((t2 >> 0x1f) != 0) { t3 = (u32)sub_3204C0((((t2 >> 0x1f) != 0) ? t2 : (t2 >> 0x1f)), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    t5 = (((t2 >> 0x1f) != 0) ? t3 : (((t2 >> 0x1f) != 0) ? t2 : (t2 >> 0x1f)));
    t6 = *G<u32>(fr + 0);
    t8 = (u32)sub_31C0B4(fr + 0, *G<u32>(0x4a4198));
    if ((t8 >> 0x1f) != 0) { t9 = (u32)sub_3204C0((((t8 >> 0x1f) != 0) ? t8 : (t8 >> 0x1f)), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    if ((t8 >> 0x1f) != 0) { t10 = xr.r1; }
    t11 = (((t8 >> 0x1f) != 0) ? t9 : (((t8 >> 0x1f) != 0) ? t8 : (t8 >> 0x1f)));
    t12 = *G<u32>(fr + 0);
    r4 = r0;
    r5 = r1;
    r6 = r2;
    r7 = 0x5408e8;
    r3 = 0;
    r14 = 0;
    r8 = t6;
    r0 = t12;
    r1 = (((t8 >> 0x1f) != 0) ? t10 : t8);
    r2 = 0;
    if (t6 != t12) {
        *G<u32>(r4 + 0xd4) = 0xffffffff;
        *G<u32>(r4 + 0xd0) = r5;
        r0 = 0xffffffff;
    L_10dba8:
        t14 = (u32)sub_320DD4(*G<u32>(r7));
        t15 = *G<u32>(r4 + 0xd0);
        r0 = t15;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t15 != 0) goto L_10dba8;
        t16 = *G<u32>(r4 + 0xd4);
        t17 = (u32)sub_1152F0(r4, t16);
        r1 = t16;
        r0 = t17;
        r2 = 0;
        r14 = 0;
        r5 = t17;
        if (t17 != 0) {
            t18 = (u32)sub_11ABE0(r0);
            t19 = (u32)sub_11ABBC(r5, 1);
            r1 = 0;
            r14 = 0;
            r0 = t19;
        }
        return *G<u32>(r4 + 0xd4);
    }
    t21 = *G<u32>(r4 + 4);
    *G<u32>(r4 + 4) = t21 + 1;
    if (((t21 + 1) + 1) == 0) { *G<u32>(r4 + 4) = ((((t21 + 1) + 1) == 0) ? 1 : (t21 + 1)); }
    t22 = (u32)sub_320C24(0x20, 0, 0, r3);
    t23 = xr.r1;
    r0 = t22;
    r1 = t23;
    r7 = ((((t21 + 1) + 1) == 0) ? 1 : (t21 + 1));
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t22 != 0) {
        t24 = (u32)sub_11ABEC(r0, r7, r5, r3);
        r2 = 0;
        r1 = 0;
        r0 = t24;
        r3 = 0;
        r12 = t24;
        r14 = 0;
        if (t24 != 0) {
            t25 = *G<u32>(r4 + 8);
            if (t25 == 0) { *G<u32>(r0) = 0; }
            r1 = t25;
            r3 = 0;
            if (t25 == 0) goto L_10dc94;
            if (r1 == r0) goto L_10dc98;
            t26 = *G<u32>(r1);
            r2 = t26;
            if (t26 != 0) {
            L_10dc60:
                if (r2 == r0) goto L_10dc98;
                t27 = *G<u32>(r2);
                r1 = r2;
                r2 = t27;
                if (t27 != 0) goto L_10dc60;
            }
            *G<u32>(r0) = r3;
            if (r1 != 0) { *G<u32>(r1) = r12; }
            if (r1 != 0) goto L_10dc98;
            goto L_10dc94;
        }
    }
    return 0xffffffff;
L_10dc94:
    *G<u32>(r4 + 8) = r12;
L_10dc98:
    t28 = *G<u16>(r4);
    *G<u16>(r4) = t28 + 1;
    r0 = t28 + 1;
    if (r6 != 0) {
        t29 = (u32)sub_11ABBC(r12, 0);
        r1 = 0;
        r0 = t29;
        r14 = 0;
    } else {
        t30 = (u32)sub_11ABE0(r12);
        r0 = t30;
        r1 = 0;
        r14 = 0;
    }
    return r7;
}

// 0x10dce0: machine-generated draft
// not decompiled yet: sub_31C720
GFUNC(0x10dce0, u32, sub_10DCE0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 t2{};
    const Frame fr(12, 4);   // 8 bytes of locals, 1 stack arguments
    *G<u32>(fr + 8) = a4;
    *G<u32>(fr + 0) = *G<u32>(fr + 8);
    t2 = (u32)sub_31C720(r0, r1, r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
    *G<u32>(t2) = 0x4ca924;
    return t2;
}

// 0x10dd00: machine-generated draft
// not decompiled yet: sub_31E9E0, sub_31F884
GFUNC(0x10dd00, u32, sub_10DD00, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    r4 = r0;
    goto L_10dd28;
L_10dd0c:
    t1 = (u32)sub_31F884(r4);
    r0 = t1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 == 0) goto L_10dd54;
    t2 = (u32)sub_31E9E0(r4 + 0x8c, 0, 0, r3);
    t3 = xr.r1;
    r0 = t2;
    r1 = t3;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_10dd28:
    t4 = *G<u32>(r4 + 0x54);
    t5 = *G<u32>(r4 + 0x5c);
    r0 = t4;
    r1 = t5;
    if (t4 == t5) goto L_10dd0c;
    t6 = *G<u32>(r4 + 4);
    r0 = t6;
    if (t6 == 2) {
        t7 = *G<u32>(r4 + 0x58);
        t8 = *G<u32>(r4 + 0x60);
        r0 = t7;
        r1 = t8;
        if (t7 == t8) goto L_10dd0c;
    }
L_10dd54:
    return r0;
}

// 0x10dd58: machine-generated draft
GFUNC(0x10dd58, u32, sub_10DD58, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    bool cnd_10dd84{};
    t1 = *G<u32>(r0 + 0x54);
    t2 = *G<u32>(r0 + 0x5c);
    r1 = t1;
    r2 = t2;
    if (t1 != t2) {
        t3 = *G<u32>(r0 + 4);
        r1 = t3;
        if (t3 == 2) {
            t4 = *G<u32>(r0 + 0x58);
            t5 = *G<u32>(r0 + 0x60);
            r2 = t4;
            r3 = t5;
            if (t4 == t5) goto L_10dda4;
        }
        t6 = *G<u32>(r0 + 0x5c);
        *G<u32>(r0 + 0x5c) = t6 + 1;
        cnd_10dd84 = r1 != 2;
        r2 = t6;
        r1 = t6 + 1;
        if (!(cnd_10dd84)) {
            t7 = *G<u32>(r0 + 0x60);
            *G<u32>(r0 + 0x60) = t7 + 1;
            r1 = t7 + 1;
        }
    }
L_10dda4:
    return r0;
}

// 0x10dda8: machine-generated draft
// not decompiled yet: sub_31CCB0, sub_31F1A0, sub_3204C0
GFUNC(0x10dda8, u32, sub_10DDA8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    const Frame fr(24);   // 24 bytes of locals
    *G<u32>(r0) = 0;
    *G<u32>(r0 + 4) = 0;
    t1 = (u32)sub_31F1A0(r0 + 0x38, 0x116d70, 4, 2);
    t2 = (u32)sub_31F1A0(t1 + 8, 0x116d70, 4, 2);
    t3 = (u32)sub_31F1A0(t2 + 8, 0x116d70, 4, 2);
    *G<u32>(t3 + 8) = 0;
    *G<u32>(t3 + 0x24) = 0;
    *G<u32>(t3 + 0x28) = 0;
    *G<u32>(fr + 0) = 0;
    t4 = (u32)sub_31CCB0(fr + 0, 0, 0, 0);
    r3 = 0;
    r7 = 0;
    r0 = t4;
    r1 = t4 >> 0x1f;
    r2 = 0;
    r14 = 0;
    r5 = t3 - 0x48;
    r4 = t3 + 0x24;
    r6 = t3 + 0x28;
    if ((t4 >> 0x1f) == 0) {
        t5 = *G<u32>(fr + 0);
        *G<u32>(r6) = t5;
        r1 = t5;
        r0 = 0;
    }
    if ((r0 >> 0x1f) != 0) { t6 = (u32)sub_3204C0(r0, 0, 0, 0, f0, f1, 0, 0, f2, f3); }
    *G<u32>(r5 + 0x74) = r7;
    *G<u32>(r4 + 0x20) = r7;
    *G<u32>(r4 + 0x24) = r7;
    *G<u8>(r4 + 0x2c) = r7;
    *G<u8>(r4 + 0x2d) = r7;
    *G<u8>(r4 + 0x2e) = r7;
    *G<u32>(r4 - 0x4c) = r7;
    *G<u32>(r4 - 0x48) = r7;
    *G<u32>(r4 - 0x40) = r7;
    *G<u32>(r4 - 0x3c) = r7;
    return r4 - 0x6c;
}

// 0x10de6c: machine-generated draft
// not decompiled yet: sub_118058, sub_31AB78, sub_31DFD0, sub_320240
GFUNC(0x10de6c, u32, sub_10DE6C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t2{}, t4{}, t5{}, t6{}, t7{}, t9{};
    bool cnd_10de6c{};
    t1 = *G<u8>(r0 + 0x21);
    *G<u8>(r0 + 0x20) = 1;
    if (t1 != 0) { t2 = *G<u32>(r0 + 0xc); }
    cnd_10de6c = (t1 == 0) || (((t1 != 0) ? t2 : r1) == 0);
    r4 = r0;
    r6 = 1;
    r1 = ((t1 != 0) ? t2 : r1);
    r5 = 0;
    r0 = t1;
    if (!(cnd_10de6c)) {
        t4 = fcallx(r1, *G<u32>(r4 + 0x14), r1, r2, r3, f0);
        if (t4 == 0) { *G<u8>(r4 + 0x20) = r6; }
        if (t4 != 0) { *G<u8>(r4 + 0x20) = r5; }
        r0 = t4;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t4 == 0) goto L_10df0c;
    }
    t5 = (u32)sub_31AB78(r4, 0, r2);
    r0 = t5;
    r1 = 0;
    r14 = 0;
    if (t5 != 0) {
        t6 = (u32)sub_118058(0, 0, r2);
        *G<u8>(r4 + 0x20) = r6;
        r0 = t6;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    L_10dec8:
        t7 = *G<u32>(r4 + 0x10);
        r1 = t7;
        if (t7 != 0) {
            t9 = fcall(r1, *G<u32>(r4 + 0x18), r1, r2, r3);
            r0 = t9;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t9 == 0) goto L_10dee8;
        }
        *G<u8>(r4 + 0x20) = r5;
    L_10dee8:
        t10 = (u32)sub_31DFD0(0x989680, 0, 0, r3);
        t11 = xr.r1;
        t12 = *G<u8>(r4 + 0x20);
        r0 = t12;
        r1 = t11;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t12 != 0) goto L_10dec8;
        return sub_320240(r4);
    }
L_10df0c:
    return r0;
}

// 0x10df14: machine-generated draft
GFUNC(0x10df14, u32, sub_10DF14, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 0x24) = 0;
    return r0;
}

// 0x10df20: machine-generated draft
// not decompiled yet: sub_113CA8, sub_113D88, sub_125BE0, sub_31AB78, sub_31E9E0, sub_320240
GFUNC(0x10df20, u32, sub_10DF20, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    t1 = *G<u32>(r0 + 0x14);
    r4 = r0;
    r1 = t1;
    if (t1 != 0) {
        t3 = fcallx(r1, *G<u32>(r4 + 0x1c), r1, r2, r3, f0, f1, 0, 0, f2, f3);
        r0 = t3;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t3 == 0) goto L_10dfb8;
    }
    t4 = (u32)sub_31AB78(r4, 0, r2);
    r0 = t4;
    r1 = 0;
    r14 = 0;
    if (t4 != 0) {
        t5 = *G<u32>(0x5408f0);
        r5 = 0x5408f0;
        r0 = t5;
        if (t5 != 0) {
            t6 = (u32)sub_113CA8(r0);
            r0 = t6;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t6 == 0) goto L_10dfb8;
        }
        t7 = (u32)sub_125BE0(1, 0, r2);
        t8 = (u32)sub_31E9E0(r4 + 0xc, 0, 0, 0);
        t10 = (u32)sub_320240(r4);
        t11 = xr.r1;
        t12 = *G<u32>(r5);
        if (t12 != 0) { t13 = (u32)sub_113D88(t12); }
        t14 = *G<u32>(r4 + 0x18);
        r0 = t14;
        r1 = t11;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t14 != 0) {
            return fcall(r0, r0, r1, r2, r3);
        }
    }
L_10dfb8:
    return r0;
}

// 0x10dfc0: machine-generated draft
// not decompiled yet: sub_31BAD0, sub_31E97C
GFUNC(0x10dfc0, u32, sub_10DFC0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = (u32)sub_31BAD0(r0 + 8, 0, r2);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 != 0) {
        *G<u8>(r4 + 0x10) = 1;
        t2 = (u32)sub_31E97C(r4 + 8, 0, r2, r3);
        t3 = xr.r1;
        r0 = t2;
        r1 = t3;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t4 = (u32)sub_31BAD0(r4, 0, r2);
    r0 = t4;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t4 != 0) {
        *G<u8>(r4 + 0x10) = 0;
        return sub_31E97C(r4, 0, r2, r3);
    }
    return r0;
}

// 0x10e014: machine-generated draft
// not decompiled yet: sub_117F24, sub_31AB78, sub_320240
GFUNC(0x10e014, u32, sub_10E014, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{};
    t1 = (u32)sub_31AB78(r0, 0, r2);
    r4 = r0;
    r1 = 0;
    r14 = 0;
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_117F24(0, 0, r2);
        return sub_320240(r4);
    }
    return r0;
}

// 0x10e03c: machine-generated draft
// not decompiled yet: sub_31C720
GFUNC(0x10e03c, u32, sub_10E03C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 t2{};
    const Frame fr(12, 4);   // 8 bytes of locals, 1 stack arguments
    *G<u32>(fr + 8) = a4;
    *G<u32>(fr + 0) = *G<u32>(fr + 8);
    t2 = (u32)sub_31C720(r0, r1, r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
    *G<u32>(t2) = 0x4cae38;
    return t2;
}

// 0x10e05c: machine-generated draft
// not decompiled yet: sub_320C24
GFUNC(0x10e05c, u32, sub_10E05C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{}, t2{};
    t1 = (u32)sub_320C24(0xc02, 0, 0, r3);
    t2 = xr.r1;
    r0 = t1;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 != 0) {
        *G<u16>(0xc00 + r0) = 0;
        r1 = 0xc00;
        r2 = 0;
    }
    *G<u32>(0x540a30) = r0;
    return r0;
}

// 0x10e090: machine-generated draft
// not decompiled yet: sub_321AB0
GFUNC(0x10e090, u32, sub_10E090, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{};
    t1 = *G<u32>(0x540a30);
    r4 = 0x540a30;
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_321AB0(r0, 0, 0, r3);
        t3 = xr.r1;
        *G<u32>(r4) = 0;
        r0 = 0;
        r1 = t3;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x10e0b8: machine-generated draft
// not decompiled yet: sub_31C720
GFUNC(0x10e0b8, u32, sub_10E0B8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 t2{};
    const Frame fr(12, 4);   // 8 bytes of locals, 1 stack arguments
    *G<u32>(fr + 8) = a4;
    *G<u32>(fr + 0) = *G<u32>(fr + 8);
    t2 = (u32)sub_31C720(r0, r1, r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
    *G<u32>(t2) = 0x4cb6d8;
    return t2;
}

// 0x10e0d8: machine-generated draft
// not decompiled yet: sub_115988, sub_1159B4, sub_1159E4, sub_31AB44, sub_31D97C, sub_31FFF4, sub_320F64, sub_3218EC
GFUNC(0x10e0d8, u32, sub_10E0D8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t10{}, t11{}, t2{}, t3{}, t4{}, t5{}, t6{}, t8{}, t9{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = *G<u32>(0x541224);
    if (t1 != 0) return t1;
    r0 = t1;
    t2 = (u32)sub_320F64(0, 0, 0, r3);
    r0 = t2;
    r1 = 0x8a067f9;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t2 != 0x8a067f9) {
        if ((r0 >> 0x1f) != 0) { t3 = (u32)sub_31FFF4(r0, 0x10e104); }
        r1 = 0x10e104;
        r2 = r0 >> 0x1f;
        r0 = (((r0 >> 0x1f) != 0) ? t3 : r0);
    }
    t4 = (u32)sub_3218EC(0x4a16ef, 0, r2);
    t5 = (u32)sub_31D97C(0x541224, 0x4a16ef, t4, 0);
    if ((t5 >> 0x1f) != 0) { t6 = (u32)sub_31FFF4(t5, 0x10e12c); }
    t8 = (u32)sub_115988(*G<u32>(0x541224));
    *G<u32>(0x541228) = 0x541220;
    t9 = (u32)sub_1159E4(0x541228);
    t10 = (u32)sub_31AB44(0, 0);
    *G<u32>(fr + 0) = t10;
    t11 = (u32)sub_1159B4(fr + 0, 0);
    r0 = t11;
    r1 = 0x10e174;
    r2 = t11 >> 0x1f;
    r3 = 0;
    r14 = 0;
    r4 = 0;
    if ((t11 >> 0x1f) != 0) {
        return sub_31FFF4(r0, r1);
    }
    return r0;
}

// 0x10e194: machine-generated draft
// not decompiled yet: sub_115804
GFUNC(0x10e194, u32, sub_10E194, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    const Frame fr(16);   // 16 bytes of locals
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    t1 = (u32)sub_115804(r0, r1, r2, fr + 0);
    return t1;
}

// 0x10e1bc: machine-generated draft
// not decompiled yet: sub_117B54, sub_31FFF4, sub_32114C
GFUNC(0x10e1bc, u32, sub_10E1BC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{};
    *G<u32>(0x5d4f44) = r0;
    t1 = (u32)sub_32114C(0x5d4f34, 0x209);
    if ((t1 >> 0x1f) != 0) { t2 = (u32)sub_31FFF4(t1, 0x10e1e0); }
    t3 = (u32)sub_117B54(0x209);
    r1 = 0x10e1f4;
    r4 = 0x209;
    r0 = t3;
    r2 = t3 >> 0x1f;
    r3 = 0;
    r14 = 0;
    if ((t3 >> 0x1f) != 0) {
        return sub_31FFF4(r0, r1);
    }
    return r0;
}

// 0x10e20c: machine-generated draft
// not decompiled yet: sub_117B54, sub_31FFF4, sub_32114C
GFUNC(0x10e20c, u32, sub_10E20C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{};
    *G<u32>(0x5d4f30) = r0;
    t1 = (u32)sub_32114C(0x5d4f20, 0x207);
    if ((t1 >> 0x1f) != 0) { t2 = (u32)sub_31FFF4(t1, 0x10e230); }
    t3 = (u32)sub_117B54(0x207);
    r1 = 0x10e244;
    r4 = 0x207;
    r0 = t3;
    r2 = t3 >> 0x1f;
    r3 = 0;
    r14 = 0;
    if ((t3 >> 0x1f) != 0) {
        return sub_31FFF4(r0, r1);
    }
    return r0;
}

// 0x10e25c: machine-generated draft
// not decompiled yet: sub_116D7C, sub_116DF4
EXTRA_RESULTS(0x10e25c, 2)
GFUNC(0x10e25c, u32, sub_10E25C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    t1 = (u32)sub_116DF4(0, 0, 0, r3);
    *G<u32>(0x541248) = (t1 + (t1 << 2)) << 1;
    *G<u32>(0x54124c) = (u32)((s32)((t1 + (t1 << 2)) << 1) >> 0x1f);
    t2 = (u32)sub_116D7C(0, 0, 0, 0);
    if (t2 != 0) { *G<u8>(0x541231) = 1; }
    t3 = *G<u8>(0x541231);
    r0 = 1;
    r1 = t3;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = 0x541230;
    if (t3 == 0) {
        t4 = *G<u32>(r4 + 0x1c);
        t5 = *G<u32>(r4 + 0x18);
        r1 = t4 | t5;
        r2 = t5;
        if ((t4 | t5) == 0) goto L_10e2a8;
    }
    *G<u8>(r4) = r0;
L_10e2a8:
    return (xr.r1 = r1, r0);
}

// 0x10e2b0: machine-generated draft
// not decompiled yet: sub_10E2EC, sub_117A4C, sub_117B1C, sub_31FFF4
GFUNC(0x10e2b0, u32, sub_10E2B0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    t1 = (u32)sub_10E2EC();
    t2 = (u32)sub_117B1C(0x209);
    if ((t2 >> 0x1f) != 0) { t3 = (u32)sub_31FFF4(t2, 0x10e2d8); }
    return sub_117A4C(0x209, 0x10e2d8);
}

// 0x10e2ec: machine-generated draft
// not decompiled yet: sub_117A4C, sub_117B1C, sub_31FFF4
GFUNC(0x10e2ec, u32, sub_10E2EC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = (u32)sub_117B1C(0x207);
    if ((t1 >> 0x1f) != 0) { t2 = (u32)sub_31FFF4(t1, 0x10e304); }
    return sub_117A4C(0x207, 0x10e304);
}

// 0x10e318: machine-generated draft
// not decompiled yet: sub_1159F4
GFUNC(0x10e318, u32, sub_10E318, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 t1{}, t2{};
    const Frame fr(20, 4);   // 16 bytes of locals, 1 stack arguments
    *G<u32>(fr + 16) = a4;
    t1 = *G<u32>(fr + 0x10);
    *G<u32>(fr + 0) = r3;
    *G<u32>(fr + 4) = t1;
    t2 = (u32)sub_1159F4(0x10e34c, r0, r1, r2, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, 0, 0, 0.0f, 0.0f, 0, 0);
    return t2;
}

// 0x10e354: machine-generated draft
GFUNC(0x10e354, u32, sub_10E354, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0;
    *G<u8>(r0 + 4) = 0;
    *G<u8>(r0 + 5) = 0;
    *G<u32>(r0 + 0x20) = r0;
    *G<u32>(r0 + 8) = 0xf0;
    *G<u32>(r0 + 0xc) = 0x190;
    *G<float>(r0 + 0x10) = 0.0f;
    *G<float>(r0 + 0x14) = 0.0f;
    *G<float>(r0 + 0x18) = 0.0f;
    *G<float>(r0 + 0x1c) = 0.0f;
    *G<u32>(r0 + 0x24) = 0;
    *G<u8>(r0 + 0x28) = 3;
    *G<u32>(r0 + 0x2c) = 0xf0;
    *G<u32>(r0 + 0x30) = 0x190;
    *G<float>(r0 + 0x34) = 1.0f;
    *G<u8>(r0 + 0x38) = 0;
    *G<u32>(r0 + 0x3c) = r0;
    *G<u32>(r0 + 0x40) = 0xf0;
    *G<u32>(r0 + 0x44) = 0x190;
    return r0;
}

// 0x10e3cc: machine-generated draft
// not decompiled yet: sub_31F1A0
GFUNC(0x10e3cc, u32, sub_10E3CC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r12{}, r14{};
    u32 t1{};
    bool cnd_10e490{};
    *G<u8>(r0) = 0;
    *G<u8>(r0 + 1) = 0;
    *G<u8>(r0 + 2) = 0;
    t1 = (u32)sub_31F1A0(r0 + 4, 0x116078, 0x2c, 8);
    *G<u8>(t1 + 0x180) = 0;
    *G<u8>(t1 + 0x181) = 0;
    *G<u8>(t1 + 0x182) = 0;
    *G<u8>(t1 + 0x183) = 0;
    *G<u8>(t1 + 0x184) = 0;
    *G<u8>(t1 + 0x185) = 0;
    *G<u8>(t1 + 0x186) = 0;
    *G<u8>(t1 + 0x187) = 0;
    *G<u8>(t1 + 0x188) = 0;
    *G<u8>(t1 + 0x189) = 0;
    *G<u8>(t1 + 0x18a) = 1;
    *G<u8>(t1 + 0x18b) = 0;
    *G<u8>(t1 + 0x18c) = 0;
    *G<u8>(t1 + 0x18d) = 1;
    *G<u8>(t1 + 0x190) = 0;
    *G<u8>(t1 + 0x191) = 0;
    *G<u8>(t1 + 0x192) = 0;
    *G<u8>(t1 + 0x194) = 0;
    *G<u8>(t1 + 0x195) = 0;
    *G<u8>(t1 + 0x196) = 0;
    *G<u8>(t1 + 0x198) = 0;
    *G<u8>(t1 + 0x199) = 0;
    *G<u8>(t1 + 0x19a) = 0;
    *G<u8>(t1 + 0x19c) = 0;
    *G<u8>(t1 + 0x19d) = 0;
    *G<u8>(t1 + 0x19e) = 0;
    *G<u8>(t1 + 0x1a0) = 0;
    *G<u8>(t1 + 0x1a1) = 0;
    *G<u8>(t1 + 0x1a2) = 0;
    *G<u8>(t1 + 0x1a4) = 0;
    *G<u8>(t1 + 0x1a5) = 0;
    *G<u8>(t1 + 0x1a6) = 0;
    *G<u8>(t1 + 0x1a8) = 0;
    *G<u8>(t1 + 0x1a9) = 0;
    *G<u8>(t1 + 0x1aa) = 0;
    r4 = 0;
    r1 = 0;
    r3 = 0;
    r2 = 0;
    r0 = t1 - 4;
    r12 = 8;
    r14 = 0;
L_10e490:
    *G<u8>((r0 + r1) + 0x164) = r4;
    *G<u8>((r0 + r1) + 0x16c) = r4;
    *G<u8>((r0 + r1) + 0x174) = r4;
    *G<u8>((r0 + r1) + 0x17c) = r4;
    *G<u8>((r0 + (((r1 + (r1 << 1)) + (r1 << 3)) << 2)) + 4) = r1;
    cnd_10e490 = r12 != 1;
    r2 = r1;
    r3 = r0 + r1;
    r5 = r0 + (((r1 + (r1 << 1)) + (r1 << 3)) << 2);
    r12 = r12 - 1;
    r1 = r1 + 1;
    if (cnd_10e490) goto L_10e490;
    return r0;
}

// 0x10e4cc: machine-generated draft
GFUNC(0x10e4cc, u32, sub_10E4CC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{};
    float f1{}, f2{}, f3{}, f4{}, f5{}, f6{}, f7{}, f8{};
    u32 t10{}, t11{}, t13{}, t3{}, t6{}, t7{}, t8{}, t9{};
    float t1{}, t12{}, t2{}, t4{}, t5{};
    bool cnd_10e528{}, cnd_10e540{}, cnd_10e588{}, cnd_10e5d8{}, cnd_10e5fc{}, cnd_10e614{}, cnd_10e684{}, cnd_10e6b4{}, cnd_10e6cc{}, cnd_10e718{};
    *G<u32>(r0 + 8) = 0;
    *G<u32>(r0 + 0xc) = 0xf00e6;
    t1 = *G<float>(r1 + 4);
    t2 = *G<float>(r1);
    t3 = (((t1 - t2) != 0.0f) ? (f2u((t1 - t2)) << 1) : f2u((t1 - t2))) >> 0x18;
    r5 = 0xff;
    r8 = 0;
    r2 = (((t1 - t2) != 0.0f) ? (f2u((t1 - t2)) << 1) : f2u((t1 - t2)));
    r0 = r0 + 0x10;
    f6 = 0.0f;
    f1 = t1 - t2;
    f2 = t2;
    f8 = 2.0f;
    f5 = 8191.0f;
    f3 = 4096.0f;
    f7 = 2048.0f;
    r7 = 0x45800000;
    r12 = ((((t1 - t2) == 0.0f) || (0xff == t3)) ? 0 : r12);
    if (!(((t1 - t2) == 0.0f) || (0xff == t3))) {
        cnd_10e528 = f6 > ((f1 + f8) * f7);
        f1 = fselect((f6 > ((f1 + f8) * f7)), f6, ((f1 + f8) * f7));
        if (!(cnd_10e528)) {
            cnd_10e540 = ((s32)f2u(f1) < (s32)0x46000000) && ((s32)(((s32)f2u(f1) < (s32)0x46000000) ? f2u(f1) : f2u(f1)) < (s32)r7);
            r2 = (((s32)f2u(f1) < (s32)0x46000000) ? f2u(f1) : f2u(f1));
            f1 = (((s32)f2u(f1) >= (s32)0x46000000) ? f5 : f1);
            if (!(cnd_10e540)) {
                r12 = ftou((f1 - f3));
                f1 = u2f(ftou((f1 - f3)));
                goto L_10e574;
            }
        }
        r12 = ftou((f1 + f3));
        f1 = u2f(ftou((f1 + f3)));
    }
L_10e574:
    r4 = 0x7ff;
    r2 = f2u(f2);
    if (!(f2 <= f6)) {
        cnd_10e588 = r5 != ((r2 << 1) >> 0x18);
        r2 = r2 << 1;
        if (cnd_10e588) goto L_10e63c;
    }
    r3 = r8;
L_10e598:
    *G<u32>(r0) = r12 | (r3 << 0xd);
    *G<u32>(r0 + 4) = 0x7ff00e8;
    r2 = 0x7ff00e8;
    r3 = r12 | (r3 << 0xd);
    r0 = r0 + 8;
    r12 = 1;
L_10e5ac:
    t4 = *G<float>(r1 + (r12 << 2));
    f1 = f6;
    r6 = r1 + (r12 << 2);
    f2 = t4;
    r3 = f2u(t4);
    if (!(t4 <= f6)) {
        r2 = r3 << 1;
        if (r5 != ((r3 << 1) >> 0x18)) goto L_10e658;
    }
    r2 = 0;
L_10e5d8:
    t5 = *G<float>(r6 + 4);
    t6 = (((t5 - f2) != f1) ? (f2u((t5 - f2)) << 1) : f2u((t5 - f2))) >> 0x18;
    t7 = ((((t5 - f2) == f1) || (r5 == t6)) ? 0 : (((t5 - f2) != f1) ? (f2u((t5 - f2)) << 1) : f2u((t5 - f2))));
    cnd_10e5d8 = ((t5 - f2) == f1) || (r5 == t6);
    f4 = t5;
    f2 = t5 - f2;
    r3 = t7;
    if (cnd_10e5d8) goto L_10e684;
    cnd_10e5fc = f1 > ((f2 + f8) * f7);
    f2 = fselect((f1 > ((f2 + f8) * f7)), f1, ((f2 + f8) * f7));
    if (cnd_10e5fc) goto L_10e678;
    cnd_10e614 = ((s32)f2u(f2) < (s32)0x46000000) && ((s32)(((s32)f2u(f2) < (s32)0x46000000) ? f2u(f2) : f2u(f2)) < (s32)r7);
    r3 = (((s32)f2u(f2) < (s32)0x46000000) ? f2u(f2) : f2u(f2));
    f2 = (((s32)f2u(f2) >= (s32)0x46000000) ? f5 : f2);
    if (cnd_10e614) goto L_10e678;
    f1 = u2f(ftou((f2 - f3)));
    r3 = ftou((f2 - f3));
    goto L_10e684;
L_10e63c:
    t8 = (((s32)f2u((f2 * f7)) < (s32)0x45000000) ? f2u((((s32)f2u((f2 * f7)) < (s32)0x45000000) ? u2f(ftou((f2 * f7))) : (f2 * f7))) : (((s32)f2u((f2 * f7)) >= (s32)0x45000000) ? r4 : r3));
    f1 = (((s32)f2u((f2 * f7)) < (s32)0x45000000) ? u2f(ftou((f2 * f7))) : (f2 * f7));
    r2 = f2u((f2 * f7));
    r3 = t8;
    goto L_10e598;
L_10e658:
    t9 = (((s32)f2u((f2 * f7)) < (s32)0x45000000) ? f2u((((s32)f2u((f2 * f7)) < (s32)0x45000000) ? u2f(ftou((f2 * f7))) : (f2 * f7))) : (((s32)f2u((f2 * f7)) >= (s32)0x45000000) ? r4 : f2u((f2 * f7))));
    f4 = (((s32)f2u((f2 * f7)) < (s32)0x45000000) ? u2f(ftou((f2 * f7))) : (f2 * f7));
    r2 = t9;
    goto L_10e5d8;
L_10e678:
    f1 = u2f(ftou((f2 + f3)));
    r3 = ftou((f2 + f3));
L_10e684:
    *G<u32>(r0) = r3 | (r2 << 0xd);
    cnd_10e684 = (s32)(r12 + 1) < (s32)0x7f;
    r12 = r12 + 1;
    r2 = r3 | (r2 << 0xd);
    r0 = r0 + 4;
    if (cnd_10e684) goto L_10e5ac;
    t10 = (f0 == f6) || (r5 == (((f0 != f6) ? (f2u(f0) << 1) : f2u(f0)) >> 0x18));
    t11 = (f0 == f6) || (r5 == (((f0 != f6) ? (f2u(f0) << 1) : f2u(f0)) >> 0x18));
    r2 = ((t10 != 0) ? r8 : ((f0 != f6) ? (f2u(f0) << 1) : f2u(f0)));
    if (t11 == 0) {
        cnd_10e6b4 = f6 > ((f0 + f8) * f7);
        f1 = fselect((f6 > ((f0 + f8) * f7)), f6, ((f0 + f8) * f7));
        f0 = f0 + f8;
        if (!(cnd_10e6b4)) {
            cnd_10e6cc = ((s32)f2u(f1) < (s32)0x46000000) && ((s32)(((s32)f2u(f1) < (s32)0x46000000) ? f2u(f1) : f2u(f1)) < (s32)r7);
            r2 = (((s32)f2u(f1) < (s32)0x46000000) ? f2u(f1) : f2u(f1));
            f1 = (((s32)f2u(f1) >= (s32)0x46000000) ? f5 : f1);
            if (!(cnd_10e6cc)) {
                f0 = u2f(ftou((f1 - f3)));
                r2 = ftou((f1 - f3));
                goto L_10e700;
            }
        }
        f0 = u2f(ftou((f1 + f3)));
        r2 = ftou((f1 + f3));
    }
L_10e700:
    t12 = *G<float>(r1 + (r12 << 2));
    r1 = f2u(t12);
    f0 = t12;
    if (!(t12 <= f6)) {
        cnd_10e718 = r5 != ((r1 << 1) >> 0x18);
        r1 = r1 << 1;
        if (cnd_10e718) goto L_10e72c;
    }
    r4 = r8;
    goto L_10e740;
L_10e72c:
    t13 = (((s32)f2u((f0 * f7)) < (s32)0x45000000) ? f2u((((s32)f2u((f0 * f7)) < (s32)0x45000000) ? u2f(ftou((f0 * f7))) : (f0 * f7))) : r4);
    r1 = f2u((f0 * f7));
    r4 = t13;
    f0 = (((s32)f2u((f0 * f7)) < (s32)0x45000000) ? u2f(ftou((f0 * f7))) : (f0 * f7));
L_10e740:
    *G<u32>(r0) = r2 | (r4 << 0xd);
    *G<u32>(r0 + 4) = r8;
    return r0;
}

// 0x10e774: machine-generated draft
GFUNC(0x10e774, u32, sub_10E774, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(os_tls()) = 0;
    *G<u32>(os_tls() + 4) = 0;
    *G<u32>(os_tls() + 8) = 0;
    *G<u32>(os_tls() + 0xc) = 0;
    *G<u32>(os_tls() + 0x10) = 0;
    *G<u32>(os_tls() + 0x14) = 0;
    *G<u32>(os_tls() + 0x18) = 0;
    *G<u32>(os_tls() + 0x1c) = 0;
    *G<u32>(os_tls() + 0x20) = 0;
    *G<u32>(os_tls() + 0x24) = 0;
    *G<u32>(os_tls() + 0x28) = 0;
    *G<u32>(os_tls() + 0x2c) = 0;
    *G<u32>(os_tls() + 0x30) = 0;
    *G<u32>(os_tls() + 0x34) = 0;
    *G<u32>(os_tls() + 0x38) = 0;
    *G<u32>(os_tls() + 0x3c) = 0;
    return os_tls();
}

// 0x10e7c0: machine-generated draft
// not decompiled yet: sub_100084
GFUNC(0x10e7c0, u32, sub_10E7C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    *G<u32>(os_tls() + 0x5c) = os_tls() + 0x60;
    *G<u32>(os_tls() + 0x64) = 0x100048;
    *G<u32>(os_tls() + 0x68) = 0x10e820;
    *G<u32>(os_tls() + 0x60) = 0;
    *G<u8>(os_tls() + 0x6c) = 0;
    *G<u32>(os_tls() + 0x70) = 0;
    *G<u32>(os_tls() + 0x74) = 0;
    *G<u32>(os_tls() + 0x78) = 0;
    if (0 != 0) { t1 = (u32)sub_100084(((0 == 0) ? 0 : 0x10e820), 0, os_tls() + 0x60, r3, f0, f1, 0, 0, f2, f3); }
    *G<u32>(os_tls() + 0x7c) = ((0 != 0) ? t1 : ((0 == 0) ? 0 : 0x10e820));
    return ((0 != 0) ? t1 : ((0 == 0) ? 0 : 0x10e820));
}

// 0x10e820: machine-generated draft
// not decompiled yet: sub_322B48
GFUNC(0x10e820, u32, sub_10E820, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = (u32)sub_322B48(0, 0, r2, 0, f0, f1, 0, 0, f2, f3);
    t2 = xr.r1;
    t3 = *G<u32>(t1);
    r0 = t3;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t1;
    if (t3 != 0) {
        t4 = os_close(r0);
        *G<u32>(r4) = 0;
        r0 = 0;
    }
    return r4;
}

// 0x10e824: machine-generated draft
GFUNC(0x10e824, u32, sub_10E824, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{};
    u32 t1{}, t2{};
    t1 = *G<u32>(r0);
    r4 = r0;
    r0 = t1;
    if (t1 != 0) {
        t2 = os_close(r0);
        *G<u32>(r4) = 0;
        r0 = 0;
    }
    return r4;
}

// 0x10e84c: machine-generated draft
// not decompiled yet: sub_1176AC, sub_124580, sub_12F5F8, sub_31D97C, sub_320F64, sub_3218EC
GFUNC(0x10e84c, u32, sub_10E84C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r12{}, r14{};
    u32 t1{}, t12{}, t14{}, t18{}, t2{}, t20{}, t3{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(48);   // 48 bytes of locals
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 0xc) = 0;
    *G<u32>(fr + 0x10) = 0;
    *G<u32>(fr + 0x14) = 0;
    *G<u32>(fr + 0x18) = 0;
    *G<u32>(fr + 0x1c) = 0;
    t1 = *G<u8>(0x54d1f8);
    r4 = r0;
    r5 = 0x54d1f8;
    r6 = r1;
    r0 = ((t1 != 0) ? 0xe0a04ff9 : t1);
    if (t1 == 0) {
        t2 = (u32)sub_320F64(0, 0, 0, r3);
        if ((0xfe400000 != (t2 << 0x16)) && ((t2 >> 0x1f) != 0)) { t3 = (u32)sub_12F5F8(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
        t6 = (((0xfe400000 != (t2 << 0x16)) && ((t2 >> 0x1f) != 0)) ? t3 : ((0xfe400000 != (t2 << 0x16)) ? (t2 >> 0x1f) : t2));
        t7 = (u32)sub_3218EC(r6, 0, 0);
        t8 = (u32)sub_31D97C(0x5aaea0, r6, t7, 0);
        if ((t8 >> 0x1f) != 0) { t9 = (u32)sub_12F5F8(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
        *G<u32>(fr + 0) = fr + 0x18;
        *G<u32>(fr + 4) = fr + 0x1c;
        t12 = (u32)sub_1176AC(fr + 8, fr + 0xc, fr + 0x10, fr + 0x14, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        if ((t12 >> 0x1f) != 0) { t14 = (u32)sub_12F5F8(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
        t18 = (u32)sub_124580(r4 + 0x2c, *G<u32>(fr + 8), 0x2b0, 1);
        t20 = *G<u32>(r4 + 0x34);
        *G<u32>(r4 + 4) = t20;
        *G<u32>(r4 + 0x20) = t20 + 0x158;
        *G<u32>(r4 + 0xc) = t20 + 0xa8;
        *G<u32>(r4 + 0x14) = t20 + 0x108;
        *G<u32>(r4 + 0x28) = t20 + 0x238;
        *G<u32>(r4) = *G<u32>(fr + 0xc);
        *G<u32>(r4 + 8) = *G<u32>(fr + 0x10);
        *G<u32>(r4 + 0x10) = *G<u32>(fr + 0x14);
        *G<u32>(r4 + 0x1c) = *G<u32>(fr + 0x18);
        *G<u32>(r4 + 0x24) = *G<u32>(fr + 0x1c);
        *G<u8>(r5) = 1;
        r0 = 0;
        r1 = t20 + 0x158;
        r2 = t20 + 0xa8;
        r3 = t20 + 0x108;
        r12 = t20 + 0x238;
        r14 = 0;
    }
    return r0;
}

// 0x10e974: machine-generated draft
// not decompiled yet: sub_12F5F8, sub_31AA6C
GFUNC(0x10e974, u32, sub_10E974, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t12{}, t13{}, t14{}, t15{}, t17{}, t19{}, t2{}, t20{}, t21{}, t24{}, t25{}, t26{}, t29{}, t3{}, t31{}, t32{}, t33{}, t34{}, t4{}, t5{}, t7{}, t8{}, t9{};
    float t11{}, t16{}, t18{}, t23{}, t28{}, t35{}, t6{};
    t1 = *G<u8>(0x54d1f8);
    r4 = r0;
    r6 = 0x54d1f8;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r4);
        *G<u32>(r4) = 0;
        t3 = os_close(t2);
        if ((t3 >> 0x1f) != 0) { t4 = (u32)sub_12F5F8(0, 0, r2, 0, f0, f1, 0, 0, f2, f3); }
        if ((t3 >> 0x1f) != 0) { t5 = xr.r1; }
        if ((t3 >> 0x1f) != 0) { t6 = xr.s0; }
        t7 = *G<u32>(r4 + 8);
        *G<u32>(r4 + 8) = 0;
        t8 = os_close(t7);
        if ((t8 >> 0x1f) != 0) { t9 = (u32)sub_12F5F8(0, 0, r2, 0, (((t3 >> 0x1f) != 0) ? t6 : f0), f1, 0, 0, f2, f3); }
        if ((t8 >> 0x1f) != 0) { t10 = xr.r1; }
        if ((t8 >> 0x1f) != 0) { t11 = xr.s0; }
        t12 = *G<u32>(r4 + 0x10);
        *G<u32>(r4 + 0x10) = 0;
        t13 = os_close(t12);
        if ((t13 >> 0x1f) != 0) { t14 = (u32)sub_12F5F8(0, 0, r2, 0, (((t8 >> 0x1f) != 0) ? t11 : (((t3 >> 0x1f) != 0) ? t6 : f0)), f1, 0, 0, f2, f3); }
        if ((t13 >> 0x1f) != 0) { t15 = xr.r1; }
        if ((t13 >> 0x1f) != 0) { t16 = xr.s0; }
        t17 = (((t13 >> 0x1f) != 0) ? t15 : (((t8 >> 0x1f) != 0) ? t10 : (((t3 >> 0x1f) != 0) ? t5 : r1)));
        t18 = (((t13 >> 0x1f) != 0) ? t16 : (((t8 >> 0x1f) != 0) ? t11 : (((t3 >> 0x1f) != 0) ? t6 : f0)));
        t19 = *G<u32>(r4 + 0x1c);
        *G<u32>(r4 + 0x1c) = 0;
        t20 = os_close(t19);
        if ((t20 >> 0x1f) != 0) { t21 = (u32)sub_12F5F8(0, 0, r2, 0, t18, f1, 0, 0, f2, f3); }
        if ((t20 >> 0x1f) != 0) { t23 = xr.s0; }
        t24 = *G<u32>(r4 + 0x24);
        *G<u32>(r4 + 0x24) = 0;
        t25 = os_close(t24);
        if ((t25 >> 0x1f) != 0) { t26 = (u32)sub_12F5F8(0, 0, r2, 0, (((t20 >> 0x1f) != 0) ? t23 : t18), f1, 0, 0, f2, f3); }
        if ((t25 >> 0x1f) != 0) { t28 = xr.s0; }
        t29 = (u32)sub_31AA6C(r4 + 0x2c, 0, 0, r3, (((t25 >> 0x1f) != 0) ? t28 : (((t20 >> 0x1f) != 0) ? t23 : t18)), f1, 0, 0, f2, f3);
        t31 = os_close(*G<u32>(0x5aaea0));
        t32 = *G<u32>(0x4a6264);
        *G<u32>(0x5aaea0) = t32;
        if ((t31 >> 0x1f) != 0) { t33 = (u32)sub_12F5F8(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
        if ((t31 >> 0x1f) != 0) { t34 = xr.r1; }
        if ((t31 >> 0x1f) != 0) { t35 = xr.s0; }
        *G<u8>(r6) = 0;
        r0 = (((t31 >> 0x1f) != 0) ? t33 : (t31 >> 0x1f));
        r5 = 0;
        r1 = (((t31 >> 0x1f) != 0) ? t34 : t32);
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t35;
        r4 = 0x5aaea0;
    }
    return r0;
}

// 0x10ea30: machine-generated draft
GFUNC(0x10ea30, u32, sub_10EA30, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0x5fd728;
}

// 0x10ea3c: machine-generated draft
GFUNC(0x10ea3c, u32, sub_10EA3C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0x5fd70c;
}

// 0x10ea48: machine-generated draft
// not decompiled yet: sub_118734
GFUNC(0x10ea48, u32, sub_10EA48, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t11{}, t13{}, t14{}, t15{}, t17{}, t18{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t16{}, t19{};
    const Frame fr(48);   // 48 bytes of locals
    *G<u32>(fr + 0x10) = 0xffffffff;
    *G<u32>(fr + 0x14) = 0xffffffff;
    *G<u32>(fr + 0xc) = 0xffffffff;
    t1 = *G<u32>(r0);
    *G<u32>(fr + 4) = fr + 0xc;
    *G<u32>(fr + 0) = fr + 0x10;
    t3 = (u32)sub_118734(*G<u32>(t1 + 4), 0x5fd750, 1, fr + 8, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t4 = xr.r1;
    t5 = *G<u8>(r0 + 0xb);
    t6 = *G<u32>(fr + 8);
    r4 = r0;
    r6 = r1;
    r2 = 0;
    r3 = 0;
    r7 = ((t5 == 0) ? 0xf : 0);
    r14 = 0;
    r0 = (((s32)t6 <= (s32)0) ? 0 : t6);
    r1 = t4;
    if ((s32)t6 > (s32)0) {
        t7 = *G<u8>(r4 + 0xa);
        r0 = t7;
        r5 = 0x5fd750;
        if (t7 != 0) {
            t8 = *G<u16>(r5);
            *G<u16>(r4 + 8) = t8;
            *G<u8>(r4 + 0xa) = 0;
            r1 = t8;
            r0 = 0;
        }
        t9 = *G<u16>(r4 + 8);
        *G<u16>(r6 + 2) = (*G<u16>(r5) ^ t9) & ~t9;
        t11 = *G<u16>(r4 + 8);
        *G<u16>(r6 + 4) = t11 & ~(u32)*G<u16>(r5);
        t13 = *G<u16>(r5);
        *G<u16>(r6) = t13;
        *G<u16>(r4 + 8) = t13;
        *G<u32>(fr + 0) = r7;
        *G<u32>(fr + 4) = 0x4d;
        t14 = (u32)(s32)*G<s8>(r5 + 7);
        t15 = (u32)(s32)*G<s8>(r5 + 6);
        t16 = subf_118440(r6 + 8, r6 + 0xc, t15 << 2, t14 << 2, 0.0f, f1, *G<u32>(fr + 0), *G<u32>(fr + 4));
        *G<u32>(fr + 0) = r7;
        *G<u32>(fr + 4) = 0x4d;
        t17 = (u32)(s32)*G<s8>(r5 + 9);
        t18 = (u32)(s32)*G<s8>(r5 + 8);
        t19 = subf_118440(r6 + 0x10, r6 + 0x14, t18 << 3, t17 << 3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        r0 = 1;
        r1 = r6 + 0x14;
        r8 = 0x4d;
        r3 = t17 << 3;
        r2 = 0;
        r14 = 0;
        f0 = t19;
    }
    return r0;
}

// 0x10eb54: machine-generated draft
// not decompiled yet: sub_31A3B0, sub_31C1A4, sub_31F1A0
GFUNC(0x10eb54, u32, sub_10EB54, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(1960);   // 1960 bytes of locals
    t1 = *G<u32>(r0);
    r4 = r0;
    r5 = r1;
    r0 = t1;
    if (t1 == 0) goto L_10ec5c;
    *G<u32>(fr + 0x780) = 0;
    t2 = (u32)sub_31F1A0(fr + 0, 0x117424, 0x3c, 0x20);
    t3 = (u32)sub_31A3B0(r4, fr + 0, fr + 0x780, 0x20);
    t4 = *G<u32>(fr + 0x780);
    t5 = *G<u32>(r4);
    t6 = ((((s32)(0x20 - t4) <= (s32)t5) ? (0x20 - t4) : t5) << 4) - (((s32)(0x20 - t4) <= (s32)t5) ? (0x20 - t4) : t5);
    *G<u32>(r4) = (((s32)(0x20 - t4) <= (s32)t5) ? (0x20 - t4) : t5);
    t7 = (u32)sub_31C1A4((r4 + (((t4 << 4) - t4) << 2)) + 4, r4 + 4, t6 << 2, 0);
    t8 = *G<u32>(fr + 0x780);
    t9 = (u32)sub_31C1A4(r4 + 4, fr + 0, ((t8 << 4) - t8) << 2, 0);
    t10 = *G<u32>(r4);
    t11 = *G<u32>(fr + 0x780);
    *G<u32>(r4) = t10 + t11;
    r0 = t10 + t11;
    r6 = fr + 0;
    r1 = t11;
    r3 = 0;
    r2 = 0;
    r14 = 0;
L_10ec00:
    t12 = *G<u32>(r4 + 0x14c8);
    t13 = *G<u32>(r4 + 0x14cc);
    r0 = (t13 ^ 0xffffffff) | (t12 ^ 0xffffffff);
    r3 = 0xffffffff;
    r1 = t12 ^ 0xffffffff;
    if (((t13 ^ 0xffffffff) | (t12 ^ 0xffffffff)) != 0) {
        t14 = *G<u32>(r4 + 0x7e0);
        t15 = *G<u32>(r4 + 0x7e4);
        t16 = *G<u32>(r4 + 0x7e8);
        t17 = *G<u32>(r4 + 0x7ec);
        t18 = *G<u32>(r4 + 0x7f0);
        t19 = *G<u32>(r4 + 0x7f4);
        t20 = *G<u32>(r4 + 0x7f8);
        t21 = *G<u32>(r4 + 0x7fc);
        *G<u32>(r5) = t14;
        *G<u32>(r5 + 4) = t15;
        *G<u32>(r5 + 8) = t16;
        *G<u32>(r5 + 0xc) = t17;
        *G<u32>(r5 + 0x10) = t18;
        *G<u32>(r5 + 0x14) = t19;
        *G<u32>(r5 + 0x18) = t20;
        *G<u32>(r5 + 0x1c) = t21;
        t22 = *G<u32>(r4 + 0x814);
        t23 = *G<u32>(r4 + 0x800);
        t24 = *G<u32>(r4 + 0x804);
        t25 = *G<u32>(r4 + 0x808);
        t26 = *G<u32>(r4 + 0x80c);
        t27 = *G<u32>(r4 + 0x810);
        t28 = *G<u32>(r4 + 0x818);
        *G<u32>(r5 + 0x38) = t28;
        *G<u32>(r5 + 0x34) = t22;
        *G<u32>(r5 + 0x20) = t23;
        *G<u32>(r5 + 0x24) = t24;
        *G<u32>(r5 + 0x28) = t25;
        *G<u32>(r5 + 0x2c) = t26;
        *G<u32>(r5 + 0x30) = t27;
        r0 = 1;
        r1 = t24;
        r2 = t25;
        r3 = t26;
        r6 = t22;
        r7 = r5 + 0x20;
        r8 = t20;
        r12 = t27;
        r4 = t28;
    }
    return r0;
L_10ec5c:
    t29 = (u32)sub_31A3B0(r4, r4 + 4, r4, 0x20);
    r2 = 0;
    r3 = 0;
    r1 = 0;
    r0 = t29;
    r14 = 0;
    goto L_10ec00;
}

// 0x10ec80: machine-generated draft
// not decompiled yet: sub_1188F8, sub_31A3A0, sub_3206B4
GFUNC(0x10ec80, u32, sub_10EC80, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t3{}, t4{}, t5{}, t6{};
    const Frame fr(32);   // 32 bytes of locals
    *G<u32>(fr + 0x10) = 0xffffffff;
    *G<u32>(fr + 0x14) = 0xffffffff;
    *G<u32>(fr + 0xc) = 0xffffffff;
    t1 = *G<u32>(r0);
    *G<u32>(fr + 0) = fr + 0x10;
    *G<u32>(fr + 4) = fr + 0xc;
    t3 = (u32)sub_1188F8(*G<u32>(t1 + 4), r1, 1, fr + 8, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t4 = (u32)sub_3206B4();
    r4 = r1;
    r3 = 0;
    r2 = 0;
    r0 = t4;
    r14 = 0;
    r1 = 0;
    if (t4 != 0) {
        t5 = (u32)sub_31A3A0();
        r0 = t5;
        r14 = 0;
        if (t5 == 0) {
            *G<u16>(r4) = 0;
            *G<u16>(r4 + 2) = 0;
            *G<u8>(r4 + 4) = 0;
            r0 = 0;
        }
    }
    t6 = *G<u32>(fr + 8);
    return (((s32)t6 <= (s32)0) ? 0 : (((s32)t6 > (s32)0) ? 1 : t6));
}

// 0x10ed04: machine-generated draft
GFUNC(0x10ed04, u32, sub_10ED04, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0x5fd704;
}

// 0x10ed10: machine-generated draft
// not decompiled yet: sub_117428, sub_117474, sub_117754, sub_11858C, sub_1267E8, sub_31A3A0, sub_3206B4
GFUNC(0x10ed10, u32, sub_10ED10, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t18{}, t19{}, t2{}, t3{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(40);   // 40 bytes of locals
    *G<u32>(fr + 0x10) = 0xffffffff;
    *G<u32>(fr + 0x14) = 0xffffffff;
    *G<u32>(fr + 0xc) = 0xffffffff;
    t1 = (u32)sub_117754();
    r5 = r0;
    r4 = r1;
    r14 = 0;
    r0 = t1;
    r1 = 0xffffffff;
    if (t1 == 0) {
        t2 = (u32)sub_117428(r5 + 0xc);
        t3 = *G<u32>(r5);
        *G<u32>(fr + 0) = fr + 0x10;
        *G<u32>(fr + 4) = fr + 0xc;
        t5 = (u32)sub_11858C(*G<u32>(t3 + 4), r4, 1, fr + 8, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        t6 = *G<u32>(fr + 8);
        r0 = t6;
        r1 = 0;
        r2 = 0;
        r14 = 0;
        r3 = 0;
        if ((s32)t6 > (s32)0) {
            t7 = (u32)(s32)*G<s16>(r4 + 0xe);
            *G<u32>(fr + 0) = t7;
            t8 = (u32)(s32)*G<s16>(r4 + 0xc);
            t9 = (u32)sub_117474(r5 + 0xc, r4 + 0xc, r4 + 0xe, t8, 0.0f, 0.0f, *G<u32>(fr + 0));
            t10 = *G<u8>(r5 + 0x30);
            r0 = t10;
            r2 = 0;
            r1 = 0;
            r3 = 0;
            r14 = 0;
            r6 = 0;
            if (t10 != 0) {
                t11 = *G<u32>(r4);
                *G<u32>(r5 + 8) = t11;
                *G<u8>(r5 + 0x30) = r6;
                r0 = t11;
            }
            t12 = *G<u32>(r4);
            *G<u32>(r4) = t12 & 0xffffdfff;
            t13 = *G<u32>(r5 + 8);
            *G<u32>(r4 + 4) = ((t12 & 0xffffdfff) ^ t13) & ~t13;
            t14 = *G<u32>(r5 + 8);
            *G<u32>(r4 + 8) = t14 & ~(t12 & 0xffffdfff);
            t15 = (u32)sub_3206B4();
            r0 = t15;
            r1 = t14;
            r2 = (t12 & 0xffffdfff) ^ t13;
            r14 = 0;
            if (t15 != 0) {
                t16 = (u32)sub_31A3A0();
                r0 = t16;
                r14 = 0;
                if (t16 == 0) {
                    *G<u32>(r4) = r6;
                    *G<u32>(r4 + 8) = r6;
                    *G<u32>(r4 + 4) = r6;
                    *G<u16>(r4 + 0xc) = r6;
                    *G<u16>(r4 + 0xe) = r6;
                }
            }
            *G<u32>(r5 + 8) = *G<u32>(r4);
            t18 = *G<u8>(0x54d240);
            if (t18 == 0) { t19 = (u32)sub_1267E8(((t18 == 0) ? r4 : t18)); }
            return 1;
        }
    }
    return 0;
}

// 0x10ee40: machine-generated draft
// not decompiled yet: sub_117508
GFUNC(0x10ee40, u32, sub_10EE40, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    *G<u32>(r0) = r1;
    *G<u32>(r0 + 4) = 0xffffffff;
    t1 = (u32)sub_117508(r0 + 0xc);
    *G<u8>(t1 + 0x24) = 1;
    *G<u32>(t1 + 0x2c) = 0xffffffff;
    *G<u32>(t1 + 0x30) = 0xffffffff;
    return t1 - 0xc;
}

// 0x10ef28: machine-generated draft
GFUNC(0x10ef28, u32, sub_10EF28, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{};
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = *G<u32>(0x54d0b8);
    if (t1 != 0) { t2 = *G<u32>(0x54d0f8); }
    if (t1 != 0) { t3 = fcallx(t1, ((t1 != 0) ? t2 : r0), t1, r2, r3, f0, f1, 0, 0, f2, f3); }
    t4 = *G<u32>(0x54d0bc);
    r4 = 0x54d078;
    r1 = t4;
    r0 = ((t1 != 0) ? t3 : ((t1 != 0) ? t2 : r0));
    if (t4 != 0) {
        return fcall(r1, *G<u32>(r4 + 0x84), 0, r2, r3);
    }
    return r0;
}

// 0x10ef60: machine-generated draft
// not decompiled yet: sub_10EFAC
GFUNC(0x10ef60, u32, sub_10EF60, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    *G<u32>(r0 + 8) = 0xffffffff;
    t1 = (u32)sub_10EFAC(0, 0);
    *G<u32>(0x54d0a4) = 0;
    *G<u32>(0x54d0e4) = 0;
    return 0;
}

// 0x10ef88: machine-generated draft
GFUNC(0x10ef88, u32, sub_10EF88, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x54d0a4) = r0;
    *G<u32>(0x54d0e4) = r1;
    return r0;
}

// 0x10ef9c: machine-generated draft
GFUNC(0x10ef9c, u32, sub_10EF9C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u8>(0x54d032);
}

// 0x10efac: machine-generated draft
GFUNC(0x10efac, u32, sub_10EFAC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x54d098) = r0;
    *G<u32>(0x54d0d8) = r1;
    return r0;
}

// 0x10efc0: machine-generated draft
// not decompiled yet: sub_116F1C, sub_117F14, sub_118034, sub_118178, sub_118188, sub_1181E4, sub_118238, sub_118268, sub_1182B4, sub_1182C8, sub_1183A4, sub_31A08C, sub_31A0DC, sub_31A2C0, sub_31A2EC, sub_31A2FC, sub_31A30C, sub_31A390, sub_31A3A0, sub_320240, sub_320294, sub_32037C, sub_320A1C, sub_320A2C
GFUNC(0x10efc0, u32, sub_10EFC0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r12{}, r14{};
    u32 t1{}, t10{}, t100{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{}, t7{}, t70{}, t71{}, t72{}, t73{}, t74{}, t75{}, t76{}, t78{}, t79{}, t8{}, t80{}, t81{}, t82{}, t84{}, t85{}, t86{}, t87{}, t88{}, t89{}, t9{}, t90{}, t91{}, t92{}, t93{}, t94{}, t95{}, t96{}, t97{}, t98{}, t99{};
    u32 fl_10f278a{}, fl_10f278b{};
    const Frame fr(64);   // 64 bytes of locals
    t1 = (u32)sub_31A30C();
    t2 = (u32)sub_117F14();
    r5 = 1;
    r0 = t2;
    r14 = 0;
    r7 = t1;
    r4 = 0x54d078;
    if (t2 != 0) {
        t3 = *G<u32>(r4 + 0x30);
        if (t3 != 0) { t4 = *G<u32>(r4 + 0x70); }
        if (t3 != 0) { t5 = fcall(t3, ((t3 != 0) ? t4 : r0), t3, r2, r3); }
        t6 = (u32)sub_118034();
        r1 = 0;
        r0 = t6;
        r14 = 0;
    }
    t7 = (u32)sub_320A2C();
    r0 = t7;
    r14 = 0;
    if (t7 != 0) {
        t8 = *G<u32>(r4 + 0x3c);
        if (t8 != 0) { t9 = *G<u32>(r4 + 0x7c); }
        if (t8 != 0) { t10 = fcall(t8, ((t8 != 0) ? t9 : r0), t8, r2, r3); }
        r1 = t8;
        r0 = ((t8 != 0) ? t10 : ((t8 != 0) ? t9 : r0));
    } else {
        r6 = 0;
        if (r7 != 1) {
            if (r7 != 2) {
                t11 = (u32)sub_118238();
                r0 = t11;
                r14 = 0;
                if (t11 == 0) goto L_10f2b0;
                t12 = (u32)sub_118238();
                r0 = t12;
                r14 = 0;
                r5 = ((t12 == 1) ? 0 : r5);
                if (t12 == 1) goto L_10f0f4;
                if (r0 == 2) goto L_10f1c0;
                if (r0 == 3) goto L_10f254;
                if (r0 == 4) goto L_10f184;
                goto L_10f29c;
            }
        }
        t13 = (u32)sub_31A3A0();
        t14 = (u32)sub_31A30C();
        t15 = (u32)sub_1182B4();
        t16 = *G<u32>(r4 + 0xc);
        r0 = t15;
        r14 = 0;
        r5 = t13;
        r7 = t14;
        r1 = 0;
        r3 = t16;
        if (t16 != 0) {
            t18 = fcall(r3, *G<u32>(r4 + 0x4c), r5, r7, r3);
            r0 = t18;
            r2 = 0;
            r1 = 0;
            r3 = 0;
            r14 = 0;
            if (t18 == 0) goto L_10f0ec;
        }
        if (r5 != 0) {
            t19 = (u32)sub_31A2FC();
            r0 = t19;
            r14 = 0;
            if (t19 == 0) {
                t20 = (u32)sub_31A390(r7);
                t21 = (u32)sub_31A2FC();
                if (t21 != 1) { t22 = (u32)sub_31A2FC(); }
                r0 = ((t21 != 1) ? t22 : t21);
                r1 = 0;
                r14 = 0;
            }
        }
    L_10f0ec:
        r5 = r6;
        goto L_10f458;
    L_10f0f4:
        t23 = (u32)sub_320A2C();
        r0 = t23;
        r14 = 0;
        if (t23 == 0) {
            t24 = (u32)sub_320A1C();
            r0 = t24;
            r14 = 0;
            if (t24 != 0) goto L_10f170;
            t25 = *G<u32>(r4 + 0x20);
            r1 = t25;
            if (t25 != 0) {
                t27 = fcall(r1, *G<u32>(r4 + 0x60), r1, r2, r3);
                r0 = t27;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r5 = t27;
            }
            t28 = *G<u8>(r4);
            r0 = t28;
            if (t28 == 0) {
                t29 = (u32)sub_31A3A0();
                r0 = t29;
                r14 = 0;
                r5 = ((t29 != 0) ? 0 : r5);
                if (t29 != 0) goto L_10f170;
            }
        }
        if (r5 != 0) {
            r0 = ((r5 == 1) ? 2 : r0);
            if (r5 == 1) goto L_10f174;
            r0 = ((r5 == 2) ? 1 : r0);
            if (r5 == 2) goto L_10f298;
            goto L_10f29c;
        }
    L_10f170:
        r0 = 3;
    L_10f174:
        t30 = (u32)sub_31A2EC(r0);
        t31 = (u32)sub_31A2C0(r5, 0, r2);
        r1 = 0;
        r14 = 0;
        r0 = t31;
        r2 = 0;
        r3 = 0;
        goto L_10f29c;
    L_10f184:
        t32 = *G<u32>(r4 + 0x24);
        r0 = t32;
        if (t32 == 0) goto L_10f29c;
        t33 = (u32)sub_320A2C();
        r0 = t33;
        r14 = 0;
        if (t33 != 0) goto L_10f29c;
        t34 = (u32)sub_320A1C();
        r0 = t34;
        r14 = 0;
        if (t34 != 0) goto L_10f29c;
        t35 = *G<u32>(r4 + 0x24);
        t37 = fcall(t35, *G<u32>(r4 + 0x64), t35, r2, r3);
        r1 = 0;
        r4 = r4 + 0x24;
        r0 = t37;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_10f29c;
    L_10f1c0:
        t38 = (u32)sub_31A2EC(4);
        t39 = *G<u32>(r4 + 0x28);
        r0 = t39;
        r1 = 0;
        r14 = 0;
        if (t39 != 0) {
            t40 = (u32)sub_320A2C();
            r0 = t40;
            r14 = 0;
            if (t40 == 0) {
                t41 = (u32)sub_320A1C();
                r0 = t41;
                r14 = 0;
                if (t41 == 0) {
                    t42 = *G<u32>(r4 + 0x28);
                    t44 = fcall(t42, *G<u32>(r4 + 0x68), t42, r2, r3);
                    r1 = 0;
                    r0 = t44;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                }
            }
        }
        t45 = (u32)sub_320294(0x5fd660, 0, 0, r3);
        t46 = xr.r1;
        t47 = *G<u32>(r4 + 4);
        r5 = 0x5fd660;
        r0 = t45;
        r1 = t46;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = t47;
        if (t47 != 0) {
        L_10f218:
            t48 = *G<u32>(r4 + 8);
            if (t48 != 0) { t49 = *G<u32>(r4 + 0xc); }
            if (t48 != 0) { t50 = fcall(t48, ((t48 != 0) ? t49 : r0), t48, r2, r3); }
            t51 = *G<u32>(r4 + 4);
            r1 = t48;
            r0 = ((t48 != 0) ? t50 : ((t48 != 0) ? t49 : r0));
            r4 = t51;
            if (t51 != 0) goto L_10f218;
        }
        t52 = (u32)sub_320240(r5);
        t54 = (u32)sub_1182C8(0, 0, 0);
        r0 = t54;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_10f29c;
    L_10f254:
        t55 = (u32)sub_116F1C(0, 0, 0, 0, f0, f1);
        t56 = *G<u32>(r4 + 0x2c);
        r0 = t56;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t56 != 0) {
            t57 = (u32)sub_320A2C();
            r0 = t57;
            r14 = 0;
            if (t57 == 0) {
                t58 = (u32)sub_320A1C();
                fl_10f278a = t58;
                fl_10f278b = 0;
                r0 = t58;
                r14 = 0;
                if (t58 == 0) {
                    t59 = *G<u32>(r4 + 0x2c);
                    t61 = fcall(t59, *G<u32>(r4 + 0x6c), t59, r2, r3);
                    r1 = 0;
                    r4 = r4 + 0x2c;
                    r0 = t61;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                }
            }
        }
        r0 = 5;
    L_10f298:
        t62 = (u32)sub_31A2EC(r0);
        r1 = 0;
        r14 = 0;
        r0 = t62;
    L_10f29c:
        t63 = (u32)sub_118268();
        r0 = t63;
        r1 = 0;
        r14 = 0;
        r5 = 0;
        goto L_10f458;
    L_10f2b0:
        t64 = (u32)sub_118178();
        r0 = t64;
        r14 = 0;
        if (t64 != 0) {
            t65 = *G<u32>(r4 + 0x34);
            if (t65 != 0) { t66 = *G<u32>(r4 + 0x74); }
            if (t65 != 0) { t67 = fcall(t65, ((t65 != 0) ? t66 : r0), t65, r2, r3); }
            t68 = (u32)sub_118188();
            r1 = 0;
            r0 = t68;
            r14 = 0;
        } else {
            *G<u32>(fr + 4) = fr + 0x10;
            *G<u32>(fr + 0) = fr + 0x18;
            *G<u32>(fr + 0x10) = r6;
            t69 = (u32)sub_1183A4(fr + 0x14, fr + 0x1c, 0x4de000, 0x1000, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            if ((t69 >> 0x1f) != 0) { t70 = (u32)sub_32037C(t69, 0x10f318); }
            t71 = *G<u32>(fr + 0x1c);
            r0 = t71;
            r1 = 0x10f318;
            r2 = t69 >> 0x1f;
            r5 = 1;
            r3 = 0;
            r14 = 0;
            if (t71 != 2) {
                if (r0 != 5) {
                    if (r0 == 8) goto L_10f40c;
                    if (r0 != 9) goto L_10f44c;
                    goto L_10f430;
                }
                t72 = *G<u32>(fr + 0x10);
                t73 = *G<u32>(fr + 0x14);
                t74 = *G<u32>(fr + 0x18);
                t75 = (u32)sub_1181E4(1, t73, 0, 0);
                t76 = *G<u32>(r4 + 0x14);
                r0 = t75;
                r3 = 0;
                r5 = t72;
                r7 = t73;
                r9 = t74;
                r2 = 0;
                r8 = 0x4de000;
                r1 = 0;
                r12 = t76;
                r14 = 0;
                if (t76 != 0) {
                    *G<u32>(fr + 0) = r5;
                    t78 = fcallx(r12, *G<u32>(r4 + 0x54), r7, r8, r9, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
                    r0 = t78;
                    r3 = 0;
                    r2 = 0;
                    r1 = 0;
                    r14 = 0;
                }
                r5 = r6;
                goto L_10f44c;
            }
            t79 = *G<u32>(fr + 0x18);
            *G<u32>(fr + 4) = r6;
            t80 = *G<u32>(r4 + 0x10);
            t81 = *G<u32>(fr + 0x14);
            if (t79 >= 0x20) { t82 = *G<u32>(0x4de000); }
            r0 = 0x4de000;
            r1 = ((t79 < 0x20) ? 0 : ((t79 >= 0x20) ? t82 : t79));
            r3 = t80;
            r7 = t81;
            r5 = r6;
            if (t80 != 0) {
                t84 = fcallx(r3, *G<u32>(r4 + 0x50), r1, fr + 4, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
                r0 = t84;
                r2 = 0;
                r1 = 0;
                r3 = 0;
                r14 = 0;
            }
            t85 = (u32)sub_1181E4(1, r7, 0, 0);
            t86 = *G<u32>(fr + 4);
            t87 = *G<u32>(r4 + 0x90);
            t88 = *G<u32>(r4 + 0x94);
            *G<u32>(fr + 0) = t86;
            *G<u32>(fr + 8) = t87;
            *G<u32>(fr + 0xc) = t88;
            t89 = (u32)sub_31A0DC(r7, 3, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
            t90 = xr.r1;
            r3 = 0;
            r2 = 0;
            r1 = t90;
            r0 = t89;
            r14 = 0;
            goto L_10f44c;
        L_10f40c:
            t91 = *G<u32>(r4 + 0x18);
            if (t91 != 0) { t92 = *G<u32>(r4 + 0x58); }
            if (t91 != 0) { t93 = fcallx(t91, ((t91 != 0) ? t92 : r0), t91, r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16)); }
            t94 = (u32)sub_31A08C(0, 0, r2, r3, f0);
            r1 = 0;
            r0 = t94;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r5 = 0;
            goto L_10f44c;
        L_10f430:
            t95 = (u32)sub_31A08C(1, 0, r2, r3, f0);
            t96 = *G<u32>(r4 + 0x1c);
            if (t96 != 0) { t97 = *G<u32>(r4 + 0x5c); }
            if (t96 != 0) { t98 = fcallx(t96, ((t96 != 0) ? t97 : t95), t96, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16)); }
            r0 = ((t96 != 0) ? t98 : ((t96 != 0) ? t97 : t95));
            r1 = t96;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r5 = 0;
        L_10f44c:
            t99 = *G<u32>(fr + 0x10);
            if (t99 != 0) { t100 = os_close(t99); }
            r0 = ((t99 != 0) ? t100 : t99);
        }
    }
L_10f458:
    return r5;
}

// 0x10f470: machine-generated draft
// not decompiled yet: sub_125C24, sub_31A2FC
GFUNC(0x10f470, u32, sub_10F470, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{}, t2{};
    t1 = (u32)sub_125C24();
    r0 = t1;
    r14 = 0;
    if (t1 == 0) {
        t2 = (u32)sub_31A2FC();
        r0 = t2;
        r14 = 0;
        if (t2 == 0) goto L_10f490;
    }
    r0 = 1;
L_10f490:
    return r0;
}

// 0x10f494: machine-generated draft
// not decompiled yet: sub_117F00, sub_118164, sub_118248, sub_118258, sub_1182A4, sub_1182EC, sub_118360, sub_12F5F8, sub_31A07C, sub_31A30C, sub_31BAD0, sub_31DFD0, sub_31EAE8, sub_31EC7C, sub_31F1A0, sub_32030C, sub_32037C, sub_3203C4, sub_3203E4, sub_3204A0, sub_3204B0, sub_3204C0
GFUNC(0x10f494, u32, sub_10F494, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t11{}, t15{}, t16{}, t17{}, t20{}, t21{}, t22{}, t23{}, t24{}, t26{}, t27{}, t28{}, t29{}, t30{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t39{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t64{}, t7{}, t8{}, t9{};
    u64 t10{};
    float t63{};
    bool cnd_10f6d4{}, cnd_10f6e0{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = (u32)sub_31F1A0(fr + 0xc, 0x130020, 4, 3);
    *G<u32>(fr + 0xc) = *G<u32>(0x600f98);
    *G<u32>(fr + 0x10) = *G<u32>(0x600f9c);
    *G<u32>(fr + 0x14) = *G<u32>(0x600fa0);
    t5 = *G<u8>(0x59eb60);
    r1 = 0;
    r3 = 0;
    r2 = 0;
    r0 = t5;
    r14 = 0;
    r5 = 0x600f98;
    r4 = 0x59eb60;
    if (t5 == 0) {
    L_10f4dc:
        *G<u32>(fr + 0) = 0xffffffff;
        *G<u32>(fr + 4) = 0xffffffff;
        t6 = (u32)sub_31EC7C(fr + 8, fr + 0xc, 3, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        if ((t6 >> 0x1f) != 0) { t7 = (u32)sub_32037C(t6, 0x10f504); }
        t8 = *G<u8>(r4);
        r0 = t8;
        r1 = 0x10f504;
        r3 = 0;
        r2 = t6 >> 0x1f;
        r14 = 0;
        if (t8 == 0) {
            t9 = (u32)sub_31BAD0(0x59eb74, 0, r2);
            r0 = t9;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t9 != 0) {
                t10 = (u64)0xa * (u64)0xf4240;
                t11 = (u32)sub_31DFD0((u32)t10, (0xa * 0) + (((u32)((s32)0xa >> 0x1f) * 0xf4240) + (u32)(t10 >> 32)), 0, 0xf4240);
                t15 = os_signal(*G<u32>(r5 + (*G<u32>(fr + 8) << 2)));
                if ((t15 >> 0x1f) != 0) { t16 = (u32)sub_3204C0(t15, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
                if ((t15 >> 0x1f) != 0) { t17 = xr.r1; }
                r3 = 0;
                r1 = (((t15 >> 0x1f) != 0) ? t17 : (t15 >> 0x1f));
                r2 = 0;
                r0 = (((t15 >> 0x1f) != 0) ? t16 : t15);
                r6 = (u32)(t10 >> 32);
                r14 = 0;
            } else {
                t20 = os_clear(*G<u32>(r5 + (*G<u32>(fr + 8) << 2)));
                if ((t20 >> 0x1f) != 0) { t21 = (u32)sub_3204C0(t20, 0, 0, 0, f0, f1, 0, 0, f2, f3); }
                if ((t20 >> 0x1f) != 0) { t22 = xr.r1; }
                t23 = *G<u32>(fr + 8);
                r0 = ((t23 == 2) ? 0xc : t23);
                r1 = (((t20 >> 0x1f) != 0) ? t22 : (t20 >> 0x1f));
                if (t23 != 2) {
                    if (r0 != 1) {
                        if (r0 == 0) goto L_10f5d8;
                        goto L_10f7c4;
                    }
                    t24 = *G<u32>(r4 + 4);
                    r1 = t24;
                    if (t24 != 0) {
                        t26 = fcallx(r1, *G<u32>(r4 + 8), r1, r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
                        r0 = t26;
                        r1 = 0;
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                        if (t26 == 0) goto L_10f7c4;
                    }
                    t27 = (u32)sub_31EAE8(0x59eb74, 0, 0, r3);
                    r0 = t27;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    goto L_10f7c4;
                L_10f5d8:
                    t28 = (u32)sub_3203E4(0, 0, r2);
                    t29 = (u32)sub_3203C4();
                    t30 = (u32)sub_118360(t29, fr + 0);
                    t32 = (u32)sub_32030C(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
                    r0 = t30 & 0x80000000;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    r6 = t30;
                    if (((s32)(t30 & 0x80000000) < 0)) goto L_10f7c4;
                    t33 = *G<u8>(fr + 0);
                    r0 = t33;
                    switch (t33) {
                        case 0: goto L_10f7bc;
                        case 1: goto L_10f650;
                        case 2: goto L_10f650;
                        case 3: goto L_10f6c0;
                        case 4: goto L_10f6c0;
                        case 5: goto L_10f6c0;
                        case 6: goto L_10f6c0;
                        case 7: goto L_10f700;
                        case 8: goto L_10f730;
                        case 9: goto L_10f75c;
                        case 10: goto L_10f770;
                        case 11: goto L_10f7a8;
                    }
                    goto L_10f7bc;
                L_10f650:
                    t34 = (u32)sub_31A30C();
                    r0 = t34;
                    r14 = 0;
                    if (t34 == 0) {
                        t35 = *G<u8>(fr + 0);
                        t36 = (u32)sub_1182A4(((t35 != 1) ? 2 : t35));
                        r0 = t36;
                        r1 = 0;
                        r14 = 0;
                    }
                    t37 = *G<u32>(r4 + 4);
                    r1 = t37;
                    if (t37 != 0) {
                        t39 = fcallx(r1, *G<u32>(r4 + 8), r1, r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
                        r0 = t39;
                        r1 = 0;
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                        if (t39 == 0) goto L_10f7c4;
                    }
                    t40 = *G<u8>(fr + 0);
                    r0 = ((t40 != 1) ? 7 : ((t40 == 1) ? 6 : t40));
                }
                t41 = (u32)sub_31A07C(r0);
                t42 = (u32)sub_31EAE8(0x59eb74, 0, 0, r3);
                r1 = 0;
                r14 = 0;
                r0 = t42;
                r2 = 0;
                r3 = 0;
                goto L_10f7c4;
            L_10f6c0:
                t43 = ((r0 & 0xff) == 3) || ((((r0 & 0xff) == 3) ? 1 : (r0 & 0xff)) == 4);
                r0 = (((r0 & 0xff) == 3) ? 1 : (r0 & 0xff));
                if (t43 == 0) {
                    cnd_10f6d4 = r0 == 5;
                    r0 = ((r0 == 5) ? 2 : r0);
                    if (!(cnd_10f6d4)) {
                        cnd_10f6e0 = r0 != 6;
                        r0 = ((r0 == 6) ? 3 : r0);
                        if (cnd_10f6e0) goto L_10f6f0;
                    }
                }
                t44 = (u32)sub_118258(r0);
                r1 = 0;
                r14 = 0;
                r0 = t44;
            L_10f6f0:
                t45 = *G<u32>(r4 + 4);
                r1 = t45;
                if (t45 == 0) goto L_10f7c4;
                goto L_10f750;
            L_10f700:
                t46 = (u32)sub_117F00();
                t47 = (u32)sub_118248(1);
                t48 = (u32)sub_3204A0(1);
                t49 = *G<u32>(r4 + 4);
                r0 = t48;
                r1 = t49;
                r14 = 0;
                if (t49 == 0) goto L_10f7c4;
                goto L_10f750;
            L_10f730:
                t50 = (u32)sub_118164();
                t51 = (u32)sub_3204B0(1);
                t52 = *G<u32>(r4 + 4);
                r0 = t51;
                r1 = t52;
                r14 = 0;
                if (t52 == 0) goto L_10f7c4;
            L_10f750:
                t54 = fcallx(r1, *G<u32>(r4 + 8), r1, r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
                r0 = t54;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                goto L_10f7c4;
            L_10f75c:
                t55 = (u32)sub_3204B0(0);
                r0 = t55;
                r1 = 0;
                r14 = 0;
                goto L_10f7c4;
            L_10f770:
                t56 = (u32)sub_3203E4(0, 0, r2);
                t57 = (u32)sub_1182EC(0, 0x40);
                if ((t57 >> 0x1f) != 0) { t58 = (u32)sub_32037C(t57, 0x10f78c); }
                t59 = (u32)sub_32030C(0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
                r0 = t59;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                goto L_10f7c4;
            L_10f7a8:
                t60 = (u32)sub_3204A0(1);
                r0 = t60;
                r1 = 0;
                r14 = 0;
                goto L_10f7c4;
            L_10f7bc:
                t61 = (u32)sub_12F5F8(0, 0, r2, 0, f0, f1, 0, 0, f2, f3);
                t62 = xr.r1;
                t63 = xr.s0;
                r0 = t61;
                r1 = t62;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                f0 = t63;
            }
        L_10f7c4:
            t64 = *G<u8>(r4);
            r0 = t64;
            if (t64 == 0) goto L_10f4dc;
        }
    }
    return r0;
}

// 0x10f7ec: machine-generated draft
GFUNC(0x10f7ec, u32, sub_10F7EC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x59eb64) = r0;
    *G<u32>(0x59eb68) = r1;
    return r0;
}

// 0x10f7fc: machine-generated draft
GFUNC(0x10f7fc, u32, sub_10F7FC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u8>(0x54d02d);
}

// 0x10f80c: machine-generated draft
GFUNC(0x10f80c, u32, sub_10F80C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x54d060) = r0;
    return r0;
}

// 0x10f81c: machine-generated draft
GFUNC(0x10f81c, u32, sub_10F81C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(0x54d058) = 1;
    return 1;
}

// 0x10f830: machine-generated draft
GFUNC(0x10f830, u32, sub_10F830, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0x5fc640;
}

// 0x10f83c: machine-generated draft
GFUNC(0x10f83c, u32, sub_10F83C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(0x54d059) = r0;
    return r0;
}

// 0x10f84c: machine-generated draft
GFUNC(0x10f84c, u32, sub_10F84C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(0x54d05c) = r0;
    return r0;
}

// 0x10f924: machine-generated draft
GFUNC(0x10f924, u32, sub_10F924, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(0x54d029) = 1;
    return 1;
}

// 0x10f938: machine-generated draft
// not decompiled yet: sub_31A004
GFUNC(0x10f938, u32, sub_10F938, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t102{}, t103{}, t106{}, t107{}, t11{}, t110{}, t111{}, t112{}, t114{}, t115{}, t116{}, t117{}, t12{}, t120{}, t122{}, t123{}, t124{}, t125{}, t128{}, t129{}, t13{}, t14{}, t17{}, t18{}, t19{}, t2{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t32{}, t33{}, t34{}, t35{}, t38{}, t39{}, t4{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t51{}, t53{}, t54{}, t55{}, t56{}, t59{}, t6{}, t60{}, t61{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{}, t70{}, t71{}, t72{}, t73{}, t76{}, t78{}, t79{}, t80{}, t81{}, t85{}, t9{}, t90{}, t91{}, t92{}, t97{};
    float t130{}, t131{}, t132{}, t133{}, t134{}, t135{}, t136{}, t137{}, t138{}, t139{}, t140{}, t141{}, t142{}, t143{}, t144{}, t145{}, t146{}, t147{}, t148{}, t149{}, t150{}, t151{}, t152{}, t153{}, t154{}, t155{}, t156{}, t157{}, t158{}, t159{}, t160{}, t161{}, t162{}, t163{}, t164{}, t165{}, t166{}, t167{}, t168{}, t169{}, t170{}, t171{}, t172{}, t173{}, t82{}, t83{}, t84{}, t86{}, t87{}, t88{};
    const Frame fr(224);   // 224 bytes of locals
    *G<u32>(fr + 0x78) = r1;
    *G<u32>(fr + 0x7c) = 0;
    t1 = *G<u32>(fr + 0x84);
    *G<u32>(fr + 0x80) = 0;
    *G<u32>(fr + 0x84) = ((t1 & 0xc0000000) & 0x3fffffff) | 0x40000000;
    *G<u32>(fr + 0x68) = r1;
    *G<u32>(fr + 0x6c) = 0;
    t2 = *G<u32>(fr + 0x74);
    *G<u32>(fr + 0x70) = 0;
    *G<u32>(fr + 0x74) = ((t2 & 0xc0000000) & 0x3fffffff) | 0x40000000;
    *G<u32>(fr + 0x20) = r1;
    *G<u32>(fr + 0x24) = 0;
    t3 = *G<u32>(fr + 0x2c);
    *G<u32>(fr + 0x28) = 0;
    *G<u32>(fr + 0x2c) = t3 & 0xc0000000;
    *G<u32>(fr + 0x2c) = ((t3 & 0xc0000000) & 0x3fffffff) | 0x40000000;
    *G<u32>(fr + 0x30) = r1;
    *G<u32>(fr + 0x34) = 0;
    t4 = *G<u32>(fr + 0x3c);
    *G<u32>(fr + 0x38) = 0;
    *G<u32>(fr + 0x3c) = ((t4 & 0xc0000000) & 0x3fffffff) | 0x40000000;
    t5 = *G<u8>(r0);
    r5 = r0;
    r4 = r1;
    r11 = 0;
    r0 = t5;
    r1 = fr + 0x2c;
    if (t5 != 0) {
        t6 = *G<u32>(r5 + 4);
        *G<u32>(fr + 0) = r4;
        if (t6 == 0) { *G<u32>(fr + 4) = r11; }
        r8 = t6;
        r0 = ((t6 == 0) ? r11 : r4);
        r10 = fr + 0x78;
        r9 = fr + 0;
        if (t6 != 0) {
            t9 = vcallx(r0, 2, (r8 + (r8 << 1)) << 2, 0x20, *G<u32>(*G<u32>(r0) + 8), f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3);
            t133 = xr.s3;
            t132 = xr.s2;
            t131 = xr.s1;
            t130 = xr.s0;
            *G<u32>(fr + 4) = t9;
            r2 = 0;
            r1 = 0;
            r3 = 0;
            r0 = t9;
            r14 = 0;
            f0 = t130;
            f1 = t131;
            f2 = t132;
            f3 = t133;
        }
        *G<u32>(fr + 8) = r0;
        t10 = *G<u32>(fr + 0xc);
        *G<u32>(fr + 0xc) = ((t10 & 0xc0000000) | r8) & 0x3fffffff;
        r0 = ((t10 & 0xc0000000) | r8) & 0x3fffffff;
        if (r10 != r9) {
            t11 = *G<u32>(fr + 0x7c);
            t12 = *G<u32>(fr + 0);
            t13 = *G<u32>(fr + 4);
            t14 = *G<u32>(fr + 8);
            *G<u32>(fr + 4) = t11;
            *G<u32>(fr + 8) = *G<u32>(fr + 0x80);
            *G<u32>(fr + 0xc) = *G<u32>(fr + 0x84);
            t17 = *G<u32>(fr + 0x78);
            *G<u32>(fr + 0) = t17;
            *G<u32>(fr + 0x78) = t12;
            *G<u32>(fr + 0x7c) = t13;
            *G<u32>(fr + 0x80) = t14;
            *G<u32>(fr + 0x84) = r0;
            r12 = t17;
            r3 = r0;
            r1 = t13;
            r2 = t14;
            r8 = fr + 0x78;
            r0 = t12;
        }
        t18 = (u32)sub_31A004(fr + 0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
        t19 = *G<u32>(r5 + 4);
        *G<u32>(fr + 0x88) = r4;
        if (t19 == 0) { *G<u32>(fr + 0x8c) = r11; }
        r0 = ((t19 == 0) ? r11 : r4);
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r8 = t19;
        r10 = fr + 0x68;
        r9 = fr + 0x88;
        if (t19 != 0) {
            t22 = vcallx(r0, 2, r8 << 1, 0x20, *G<u32>(*G<u32>(r0) + 8), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
            t137 = xr.s3;
            t136 = xr.s2;
            t135 = xr.s1;
            t134 = xr.s0;
            *G<u32>(fr + 0x8c) = t22;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r0 = t22;
            r14 = 0;
            f0 = t134;
            f1 = t135;
            f2 = t136;
            f3 = t137;
        }
        *G<u32>(fr + 0x90) = r0;
        t23 = *G<u32>(fr + 0x94);
        *G<u32>(fr + 0x94) = ((t23 & 0xc0000000) | r8) & 0x3fffffff;
        r0 = ((t23 & 0xc0000000) | r8) & 0x3fffffff;
        if (r10 != r9) {
            t24 = *G<u32>(fr + 0x6c);
            t25 = *G<u32>(fr + 0x8c);
            t26 = *G<u32>(fr + 0x90);
            *G<u32>(fr + 0x8c) = t24;
            t27 = *G<u32>(fr + 0x70);
            t28 = *G<u32>(fr + 0x88);
            *G<u32>(fr + 0x90) = t27;
            t29 = *G<u32>(fr + 0x74);
            *G<u32>(fr + 0x74) = r0;
            *G<u32>(fr + 0x94) = t29;
            t30 = *G<u32>(fr + 0x68);
            *G<u32>(fr + 0x68) = t28;
            *G<u32>(fr + 0x88) = t30;
            *G<u32>(fr + 0x6c) = t25;
            *G<u32>(fr + 0x70) = t26;
            r8 = fr + 0x6c;
            r12 = t30;
            r1 = t25;
            r2 = t26;
            r3 = t28;
        }
        *G<u32>(fr + 0x90) = *G<u32>(fr + 0x8c);
        t32 = *G<u32>(fr + 0x88);
        if (t32 != 0) { t33 = *G<u32>(fr + 0x8c); }
        r0 = ((t32 != 0) ? t33 : t32);
        if (!((t32 == 0) || (((t32 != 0) ? t33 : t32) == 0))) {
            t34 = *G<u32>(fr + 0x88);
            t35 = *G<u32>(fr + 0x8c);
            t38 = vcallx(t34, 3, t35, *G<u32>(*G<u32>(t34) + 0xc), r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
            t141 = xr.s3;
            t140 = xr.s2;
            t139 = xr.s1;
            t138 = xr.s0;
            r0 = t38;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t138;
            f1 = t139;
            f2 = t140;
            f3 = t141;
        }
        t39 = *G<u32>(r5 + 8);
        *G<u32>(fr + 0x98) = r4;
        if (t39 == 0) { *G<u32>(fr + 0x9c) = r11; }
        r8 = t39;
        r0 = ((t39 == 0) ? r11 : r4);
        r10 = fr + 0x20;
        r9 = fr + 0x98;
        if (t39 != 0) {
            t42 = vcallx(r0, 2, r8 << 2, 0x20, *G<u32>(*G<u32>(r0) + 8), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
            t145 = xr.s3;
            t144 = xr.s2;
            t143 = xr.s1;
            t142 = xr.s0;
            *G<u32>(fr + 0x9c) = t42;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r0 = t42;
            r14 = 0;
            f0 = t142;
            f1 = t143;
            f2 = t144;
            f3 = t145;
        }
        *G<u32>(fr + 0xa0) = r0;
        t43 = *G<u32>(fr + 0xa4);
        *G<u32>(fr + 0xa4) = ((t43 & 0xc0000000) | r8) & 0x3fffffff;
        r0 = ((t43 & 0xc0000000) | r8) & 0x3fffffff;
        if (r10 != r9) {
            t44 = *G<u32>(fr + 0x24);
            t45 = *G<u32>(fr + 0xa0);
            t46 = *G<u32>(fr + 0xa4);
            t47 = *G<u32>(fr + 0x9c);
            *G<u32>(fr + 0x9c) = t44;
            t48 = *G<u32>(fr + 0x28);
            t49 = *G<u32>(fr + 0x98);
            *G<u32>(fr + 0x24) = t47;
            *G<u32>(fr + 0xa0) = t48;
            *G<u32>(fr + 0xa4) = *G<u32>(fr + 0x2c);
            t51 = *G<u32>(fr + 0x20);
            *G<u32>(fr + 0x20) = t49;
            *G<u32>(fr + 0x98) = t51;
            *G<u32>(fr + 0x28) = t45;
            *G<u32>(fr + 0x2c) = t46;
            r8 = fr + 0x28;
            r12 = t51;
            r0 = t45;
            r2 = t46;
            r1 = t47;
            r3 = t49;
        }
        *G<u32>(fr + 0xa0) = *G<u32>(fr + 0x9c);
        t53 = *G<u32>(fr + 0x98);
        if (t53 != 0) { t54 = *G<u32>(fr + 0x9c); }
        r0 = ((t53 != 0) ? t54 : t53);
        if (!((t53 == 0) || (((t53 != 0) ? t54 : t53) == 0))) {
            t55 = *G<u32>(fr + 0x98);
            t56 = *G<u32>(fr + 0x9c);
            t59 = vcallx(t55, 3, t56, *G<u32>(*G<u32>(t55) + 0xc), r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
            t149 = xr.s3;
            t148 = xr.s2;
            t147 = xr.s1;
            t146 = xr.s0;
            r0 = t59;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t146;
            f1 = t147;
            f2 = t148;
            f3 = t149;
        }
        t60 = *G<u8>(r5 + 0xc);
        r0 = t60;
        if (t60 != 0) {
            t61 = *G<u32>(r5 + 8);
            *G<u32>(fr + 0x50) = r4;
            if (t61 == 0) { *G<u32>(fr + 0x54) = r11; }
            r5 = t61;
            r0 = ((t61 == 0) ? r11 : r4);
            r9 = fr + 0x30;
            r8 = fr + 0x50;
            if (t61 != 0) {
                t64 = vcallx(r0, 2, (r5 + (r5 << 1)) << 2, 0x20, *G<u32>(*G<u32>(r0) + 8), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
                t153 = xr.s3;
                t152 = xr.s2;
                t151 = xr.s1;
                t150 = xr.s0;
                *G<u32>(fr + 0x54) = t64;
                r2 = 0;
                r1 = 0;
                r3 = 0;
                r0 = t64;
                r14 = 0;
                f0 = t150;
                f1 = t151;
                f2 = t152;
                f3 = t153;
            }
            *G<u32>(fr + 0x58) = r0;
            t65 = *G<u32>(fr + 0x5c);
            *G<u32>(fr + 0x5c) = ((t65 & 0xc0000000) | r5) & 0x3fffffff;
            r0 = ((t65 & 0xc0000000) | r5) & 0x3fffffff;
            if (r9 != r8) {
                t66 = *G<u32>(fr + 0x34);
                t67 = *G<u32>(fr + 0x50);
                t68 = *G<u32>(fr + 0x54);
                t69 = *G<u32>(fr + 0x58);
                *G<u32>(fr + 0x54) = t66;
                t70 = *G<u32>(fr + 0x38);
                *G<u32>(fr + 0x38) = t69;
                *G<u32>(fr + 0x58) = t70;
                t71 = *G<u32>(fr + 0x3c);
                *G<u32>(fr + 0x3c) = r0;
                *G<u32>(fr + 0x5c) = t71;
                t72 = *G<u32>(fr + 0x30);
                *G<u32>(fr + 0x30) = t67;
                *G<u32>(fr + 0x34) = t68;
                *G<u32>(fr + 0x50) = t72;
                r12 = t72;
                r2 = t67;
                r3 = t68;
                r1 = t69;
            }
            t73 = (u32)sub_31A004(fr + 0x50, 0, 0, 0, f0, f1, 0, 0, f2, f3);
            r0 = t73;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    t76 = vcallx(r4, 2, 0x4c, 4, *G<u32>(*G<u32>(r4) + 8), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
    t157 = xr.s3;
    t156 = xr.s2;
    t155 = xr.s1;
    t154 = xr.s0;
    r0 = t76;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t154;
    f1 = t155;
    f2 = t156;
    f3 = t157;
    r9 = 0;
    r10 = 0;
    r8 = ((t76 == 0) ? t76 : r8);
    if (t76 != 0) {
        *G<u32>(fr + 0x40) = *G<u32>(fr + 0x78);
        t78 = *G<u32>(fr + 0x7c);
        *G<u32>(fr + 0x7c) = r11;
        t79 = *G<u32>(fr + 0x68);
        *G<u32>(fr + 0x44) = t78;
        t80 = *G<u32>(fr + 0x80);
        *G<u32>(fr + 0x80) = r11;
        *G<u32>(fr + 0x48) = t80;
        t81 = *G<u32>(fr + 0x84);
        *G<u32>(fr + 0x4c) = t81;
        *G<u32>(fr + 0x84) = t81 & 0xc0000000;
        t82 = *G<float>(fr + 0x6c);
        t83 = *G<float>(fr + 0x70);
        t84 = *G<float>(fr + 0x74);
        *G<u32>(fr + 0x6c) = r11;
        *G<u32>(fr + 0x70) = r11;
        t85 = *G<u32>(fr + 0x20);
        *G<u32>(fr + 0x74) = f2u(t84) & 0xc0000000;
        t86 = *G<float>(fr + 0x24);
        t87 = *G<float>(fr + 0x28);
        t88 = *G<float>(fr + 0x2c);
        *G<u32>(fr + 0x24) = r11;
        *G<u32>(fr + 0x28) = r11;
        *G<u32>(fr + 0x2c) = f2u(t88) & 0xc0000000;
        *G<u32>(fr + 0x10) = *G<u32>(fr + 0x30);
        t90 = *G<u32>(fr + 0x34);
        *G<u32>(fr + 0x34) = r11;
        *G<u32>(fr + 0x14) = t90;
        t91 = *G<u32>(fr + 0x38);
        *G<u32>(fr + 0x38) = r11;
        *G<u32>(fr + 0x18) = t91;
        t92 = *G<u32>(fr + 0x3c);
        *G<u32>(fr + 0x1c) = t92;
        *G<u32>(fr + 0x3c) = t92 & 0xc0000000;
        *G<u32>(r0) = 0x4d01ac;
        *G<u32>(r0 + 4) = r4;
        *G<u32>(r0 + 8) = *G<u32>(fr + 0x40);
        *G<u32>(r0 + 0xc) = *G<u32>(fr + 0x44);
        *G<u32>(r0 + 0x10) = *G<u32>(fr + 0x48);
        *G<u32>(r0 + 0x14) = *G<u32>(fr + 0x4c);
        t97 = *G<u32>(fr + 0x4c);
        *G<u32>(fr + 0x44) = r11;
        *G<u32>(fr + 0x48) = r11;
        *G<u32>(fr + 0x4c) = t97 & 0xc0000000;
        *G<u32>(r0 + 0x18) = t79;
        *G<float>(r0 + 0x1c) = t82;
        *G<float>(r0 + 0x20) = t83;
        *G<float>(r0 + 0x24) = t84;
        *G<u32>(r0 + 0x28) = t85;
        *G<float>(r0 + 0x2c) = t86;
        *G<float>(r0 + 0x30) = t87;
        *G<float>(r0 + 0x34) = t88;
        *G<u32>(r0 + 0x38) = *G<u32>(fr + 0x10);
        *G<u32>(r0 + 0x3c) = *G<u32>(fr + 0x14);
        *G<u32>(r0 + 0x40) = *G<u32>(fr + 0x18);
        *G<u32>(r0 + 0x44) = *G<u32>(fr + 0x1c);
        *G<u32>(fr + 0x14) = r11;
        t102 = *G<u32>(fr + 0x1c);
        *G<u32>(fr + 0x18) = r11;
        *G<u32>(fr + 0x1c) = t102 & 0xc0000000;
        *G<u32>(r0 + 0x48) = r11;
        t103 = (u32)sub_31A004(fr + 0x10, 0, 0, 0, t86, t87, 0, 0, t88, t83);
        r1 = 0;
        r7 = r11;
        r10 = 1;
        r6 = t79;
        r9 = 1;
        r5 = t85;
        r2 = 0;
        r8 = r0;
        r3 = 0;
        r14 = 0;
        r0 = ((t85 != 0) ? r11 : t103);
        if (!((t85 == 0) || (r11 == 0))) {
            t106 = vcallx(r5, 3, r0, *G<u32>(*G<u32>(r5) + 0xc), r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            t161 = xr.s3;
            t160 = xr.s2;
            t159 = xr.s1;
            t158 = xr.s0;
            r2 = 0;
            r1 = 0;
            r0 = t106;
            r3 = 0;
            r14 = 0;
            f0 = t158;
            f1 = t159;
            f2 = t160;
            f3 = t161;
        }
    }
    t107 = (((r9 != 0) && (r6 != 0)) ? (r7 == 0) : ((r9 == 0) || (r6 == 0)));
    if (t107 == 0) {
        t110 = vcallx(r6, 3, r7, *G<u32>(*G<u32>(r6) + 0xc), r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t165 = xr.s3;
        t164 = xr.s2;
        t163 = xr.s1;
        t162 = xr.s0;
        r2 = 0;
        r1 = 0;
        r0 = t110;
        r3 = 0;
        r14 = 0;
        f0 = t162;
        f1 = t163;
        f2 = t164;
        f3 = t165;
    }
    if (r10 != 0) { t111 = (u32)sub_31A004(((r10 != 0) ? (fr + 0x40) : r0), 0, 0, 0, f0, f1, 0, 0, f2, f3); }
    t112 = (u32)sub_31A004(fr + 0x30, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    *G<u32>(fr + 0x28) = *G<u32>(fr + 0x24);
    t114 = *G<u32>(fr + 0x20);
    if (t114 != 0) { t115 = *G<u32>(fr + 0x24); }
    r0 = ((t114 != 0) ? t115 : t114);
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (!((t114 == 0) || (((t114 != 0) ? t115 : t114) == 0))) {
        t116 = *G<u32>(fr + 0x20);
        t117 = *G<u32>(fr + 0x24);
        t120 = vcallx(t116, 3, t117, *G<u32>(*G<u32>(t116) + 0xc), r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t169 = xr.s3;
        t168 = xr.s2;
        t167 = xr.s1;
        t166 = xr.s0;
        r0 = t120;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t166;
        f1 = t167;
        f2 = t168;
        f3 = t169;
    }
    *G<u32>(fr + 0x70) = *G<u32>(fr + 0x6c);
    t122 = *G<u32>(fr + 0x68);
    if (t122 != 0) { t123 = *G<u32>(fr + 0x6c); }
    r0 = ((t122 != 0) ? t123 : t122);
    if (!((t122 == 0) || (((t122 != 0) ? t123 : t122) == 0))) {
        t124 = *G<u32>(fr + 0x68);
        t125 = *G<u32>(fr + 0x6c);
        t128 = vcallx(t124, 3, t125, *G<u32>(*G<u32>(t124) + 0xc), r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t173 = xr.s3;
        t172 = xr.s2;
        t171 = xr.s1;
        t170 = xr.s0;
        r0 = t128;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t170;
        f1 = t171;
        f2 = t172;
        f3 = t173;
    }
    t129 = (u32)sub_31A004(fr + 0x78, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    return r8;
}

// 0x10fef8: machine-generated draft
GFUNC(0x10fef8, u32, sub_10FEF8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t3{};
    t3 = vcallx(r1, 2, 8, 4, *G<u32>(*G<u32>(r1) + 8), f0);
    r0 = t3;
    r4 = r1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r1 = 0;
    if (t3 != 0) {
        *G<u32>(r0) = 0x4d03c0;
        *G<u32>(r0 + 4) = r4;
        r1 = 0x4d03c0;
    }
    return r0;
}

// 0x10ff30: machine-generated draft
// not decompiled yet: sub_118CFC, sub_118D8C, sub_118DB8, sub_118E44, sub_118F80, sub_319EDC, sub_319F48
GFUNC(0x10ff30, u32, sub_10FF30, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t68{}, t69{}, t7{}, t70{}, t71{}, t72{}, t73{}, t74{}, t75{}, t77{}, t78{}, t79{}, t8{}, t80{}, t81{}, t82{}, t83{}, t84{}, t86{}, t87{}, t88{}, t89{}, t9{}, t90{}, t91{}, t92{}, t93{}, t95{}, t96{}, t97{}, t98{}, t99{};
    bool cnd_10ff30{}, cnd_10ff70{}, cnd_10ffa0{}, cnd_10ffd4{}, cnd_110004{}, cnd_110038{}, cnd_110068{}, cnd_11009c{}, cnd_1100cc{}, cnd_110100{}, cnd_110130{}, cnd_110164{}, cnd_110194{}, cnd_1101c8{}, cnd_1101f8{}, cnd_11022c{}, cnd_11025c{}, cnd_110290{}, cnd_1102c0{}, cnd_1102f4{}, cnd_110324{}, cnd_110358{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = *G<u32>(r0);
    t2 = *G<u32>(t1 + 0x20);
    t3 = ((t2 == 0) ? 0 : ((t2 != 0) ? ((t1 + 0x20) + t2) : (t1 + 0x20)));
    t5 = *G<u32>(*G<u32>(r0) + 0x1c);
    t6 = ((t3 == 0) ? 0 : ((t3 != 0) ? (t3 + 0x1c) : r4)) + (t5 << 4);
    cnd_10ff30 = ((t3 == 0) ? 0 : ((t3 != 0) ? (t3 + 0x1c) : r4)) == t6;
    r5 = r0;
    r7 = 0;
    r1 = t2;
    r4 = ((t3 == 0) ? 0 : ((t3 != 0) ? (t3 + 0x1c) : r4));
    r6 = t6;
    r0 = t5;
    if (!(cnd_10ff30)) {
    L_10ff70:
        t7 = *G<u32>(r4 + 0xc);
        t8 = ((t7 == 0) ? r7 : ((t7 != 0) ? ((r4 + 0xc) + t7) : (r4 + 0xc)));
        *G<u32>(fr + 0) = t8;
        if (t8 != 0) { t9 = (u32)sub_118E44(((t8 != 0) ? (fr + 0) : t8), 0, 0, r3, f0, f1, 0, 0, f2, f3); }
        cnd_10ff70 = (r4 + 0x10) != r6;
        r1 = t7;
        r0 = ((t8 != 0) ? t9 : ((t8 != 0) ? (fr + 0) : t8));
        r4 = r4 + 0x10;
        if (cnd_10ff70) goto L_10ff70;
    }
    t10 = *G<u32>(r5);
    t11 = *G<u32>(t10 + 0x88);
    t12 = ((t11 == 0) ? r7 : ((t11 != 0) ? ((t10 + 0x88) + t11) : (t10 + 0x88)));
    t14 = *G<u32>(*G<u32>(r5) + 0x84);
    t15 = ((t12 == 0) ? 0 : ((t12 != 0) ? (t12 + 0x1c) : r4)) + (t14 << 4);
    cnd_10ffa0 = ((t12 == 0) ? 0 : ((t12 != 0) ? (t12 + 0x1c) : r4)) == t15;
    r0 = t14;
    r1 = t11;
    r4 = ((t12 == 0) ? 0 : ((t12 != 0) ? (t12 + 0x1c) : r4));
    r6 = t15;
    if (!(cnd_10ffa0)) {
    L_10ffd4:
        t16 = *G<u32>(r4 + 0xc);
        t17 = ((t16 == 0) ? r7 : ((t16 != 0) ? ((r4 + 0xc) + t16) : (r4 + 0xc)));
        *G<u32>(fr + 0) = t17;
        if (t17 != 0) { t18 = (u32)sub_319F48(((t17 != 0) ? (fr + 0) : t17)); }
        cnd_10ffd4 = (r4 + 0x10) != r6;
        r1 = t16;
        r0 = ((t17 != 0) ? t18 : ((t17 != 0) ? (fr + 0) : t17));
        r4 = r4 + 0x10;
        if (cnd_10ffd4) goto L_10ffd4;
    }
    t19 = *G<u32>(r5);
    t20 = *G<u32>(t19 + 0x80);
    t21 = ((t20 == 0) ? r7 : ((t20 != 0) ? ((t19 + 0x80) + t20) : (t19 + 0x80)));
    t23 = *G<u32>(*G<u32>(r5) + 0x7c);
    t24 = ((t21 == 0) ? 0 : ((t21 != 0) ? (t21 + 0x1c) : r4)) + (t23 << 4);
    cnd_110004 = ((t21 == 0) ? 0 : ((t21 != 0) ? (t21 + 0x1c) : r4)) == t24;
    r0 = t23;
    r1 = t20;
    r4 = ((t21 == 0) ? 0 : ((t21 != 0) ? (t21 + 0x1c) : r4));
    r6 = t24;
    if (!(cnd_110004)) {
    L_110038:
        t25 = *G<u32>(r4 + 0xc);
        t26 = ((t25 == 0) ? r7 : ((t25 != 0) ? ((r4 + 0xc) + t25) : (r4 + 0xc)));
        *G<u32>(fr + 0) = t26;
        if (t26 != 0) { t27 = (u32)sub_319F48(((t26 != 0) ? (fr + 0) : t26)); }
        cnd_110038 = (r4 + 0x10) != r6;
        r1 = t25;
        r0 = ((t26 != 0) ? t27 : ((t26 != 0) ? (fr + 0) : t26));
        r4 = r4 + 0x10;
        if (cnd_110038) goto L_110038;
    }
    t28 = *G<u32>(r5);
    t29 = *G<u32>(t28 + 0x78);
    t30 = ((t29 == 0) ? r7 : ((t29 != 0) ? ((t28 + 0x78) + t29) : (t28 + 0x78)));
    t32 = *G<u32>(*G<u32>(r5) + 0x74);
    t33 = ((t30 == 0) ? 0 : ((t30 != 0) ? (t30 + 0x1c) : r4)) + (t32 << 4);
    cnd_110068 = ((t30 == 0) ? 0 : ((t30 != 0) ? (t30 + 0x1c) : r4)) == t33;
    r0 = t32;
    r1 = t29;
    r4 = ((t30 == 0) ? 0 : ((t30 != 0) ? (t30 + 0x1c) : r4));
    r6 = t33;
    if (!(cnd_110068)) {
    L_11009c:
        t34 = *G<u32>(r4 + 0xc);
        t35 = ((t34 == 0) ? r7 : ((t34 != 0) ? ((r4 + 0xc) + t34) : (r4 + 0xc)));
        *G<u32>(fr + 0) = t35;
        if (t35 != 0) { t36 = (u32)sub_319F48(((t35 != 0) ? (fr + 0) : t35)); }
        cnd_11009c = (r4 + 0x10) != r6;
        r1 = t34;
        r0 = ((t35 != 0) ? t36 : ((t35 != 0) ? (fr + 0) : t35));
        r4 = r4 + 0x10;
        if (cnd_11009c) goto L_11009c;
    }
    t37 = *G<u32>(r5);
    t38 = *G<u32>(t37 + 0x70);
    t39 = ((t38 == 0) ? r7 : ((t38 != 0) ? ((t37 + 0x70) + t38) : (t37 + 0x70)));
    t41 = *G<u32>(*G<u32>(r5) + 0x6c);
    t42 = ((t39 == 0) ? 0 : ((t39 != 0) ? (t39 + 0x1c) : r4)) + (t41 << 4);
    cnd_1100cc = ((t39 == 0) ? 0 : ((t39 != 0) ? (t39 + 0x1c) : r4)) == t42;
    r0 = t41;
    r1 = t38;
    r4 = ((t39 == 0) ? 0 : ((t39 != 0) ? (t39 + 0x1c) : r4));
    r6 = t42;
    if (!(cnd_1100cc)) {
    L_110100:
        t43 = *G<u32>(r4 + 0xc);
        t44 = ((t43 == 0) ? r7 : ((t43 != 0) ? ((r4 + 0xc) + t43) : (r4 + 0xc)));
        *G<u32>(fr + 0) = t44;
        if (t44 != 0) { t45 = (u32)sub_319F48(((t44 != 0) ? (fr + 0) : t44)); }
        cnd_110100 = (r4 + 0x10) != r6;
        r1 = t43;
        r0 = ((t44 != 0) ? t45 : ((t44 != 0) ? (fr + 0) : t44));
        r4 = r4 + 0x10;
        if (cnd_110100) goto L_110100;
    }
    t46 = *G<u32>(r5);
    t47 = *G<u32>(t46 + 0x68);
    t48 = ((t47 == 0) ? r7 : ((t47 != 0) ? ((t46 + 0x68) + t47) : (t46 + 0x68)));
    t50 = *G<u32>(*G<u32>(r5) + 0x64);
    t51 = ((t48 == 0) ? 0 : ((t48 != 0) ? (t48 + 0x1c) : r4)) + (t50 << 4);
    cnd_110130 = ((t48 == 0) ? 0 : ((t48 != 0) ? (t48 + 0x1c) : r4)) == t51;
    r0 = t50;
    r1 = t47;
    r4 = ((t48 == 0) ? 0 : ((t48 != 0) ? (t48 + 0x1c) : r4));
    r6 = t51;
    if (!(cnd_110130)) {
    L_110164:
        t52 = *G<u32>(r4 + 0xc);
        t53 = ((t52 == 0) ? r7 : ((t52 != 0) ? ((r4 + 0xc) + t52) : (r4 + 0xc)));
        *G<u32>(fr + 0) = t53;
        if (t53 != 0) { t54 = (u32)sub_319F48(((t53 != 0) ? (fr + 0) : t53)); }
        cnd_110164 = (r4 + 0x10) != r6;
        r1 = t52;
        r0 = ((t53 != 0) ? t54 : ((t53 != 0) ? (fr + 0) : t53));
        r4 = r4 + 0x10;
        if (cnd_110164) goto L_110164;
    }
    t55 = *G<u32>(r5);
    t56 = *G<u32>(t55 + 0x28);
    t57 = ((t56 == 0) ? r7 : ((t56 != 0) ? ((t55 + 0x28) + t56) : (t55 + 0x28)));
    t59 = *G<u32>(*G<u32>(r5) + 0x24);
    t60 = ((t57 == 0) ? 0 : ((t57 != 0) ? (t57 + 0x1c) : r4)) + (t59 << 4);
    cnd_110194 = ((t57 == 0) ? 0 : ((t57 != 0) ? (t57 + 0x1c) : r4)) == t60;
    r0 = t59;
    r1 = t56;
    r4 = ((t57 == 0) ? 0 : ((t57 != 0) ? (t57 + 0x1c) : r4));
    r6 = t60;
    if (!(cnd_110194)) {
    L_1101c8:
        t61 = *G<u32>(r4 + 0xc);
        t62 = ((t61 == 0) ? r7 : ((t61 != 0) ? ((r4 + 0xc) + t61) : (r4 + 0xc)));
        *G<u32>(fr + 0) = t62;
        if (t62 != 0) { t63 = (u32)sub_319EDC(((t62 != 0) ? (fr + 0) : t62), 0, 0, r3, f0, f1, 0, 0, f2, f3); }
        cnd_1101c8 = (r4 + 0x10) != r6;
        r1 = t61;
        r0 = ((t62 != 0) ? t63 : ((t62 != 0) ? (fr + 0) : t62));
        r4 = r4 + 0x10;
        if (cnd_1101c8) goto L_1101c8;
    }
    t64 = *G<u32>(r5);
    t65 = *G<u32>(t64 + 0x40);
    t66 = ((t65 == 0) ? r7 : ((t65 != 0) ? ((t64 + 0x40) + t65) : (t64 + 0x40)));
    t68 = *G<u32>(*G<u32>(r5) + 0x3c);
    t69 = ((t66 == 0) ? 0 : ((t66 != 0) ? (t66 + 0x1c) : r4)) + (t68 << 4);
    cnd_1101f8 = ((t66 == 0) ? 0 : ((t66 != 0) ? (t66 + 0x1c) : r4)) == t69;
    r0 = t68;
    r1 = t65;
    r4 = ((t66 == 0) ? 0 : ((t66 != 0) ? (t66 + 0x1c) : r4));
    r6 = t69;
    if (!(cnd_1101f8)) {
    L_11022c:
        t70 = *G<u32>(r4 + 0xc);
        t71 = ((t70 == 0) ? r7 : ((t70 != 0) ? ((r4 + 0xc) + t70) : (r4 + 0xc)));
        *G<u32>(fr + 0) = t71;
        if (t71 != 0) { t72 = (u32)sub_118F80(((t71 != 0) ? (fr + 0) : t71), 0, 0, r3, f0); }
        cnd_11022c = (r4 + 0x10) != r6;
        r1 = t70;
        r0 = ((t71 != 0) ? t72 : ((t71 != 0) ? (fr + 0) : t71));
        r4 = r4 + 0x10;
        if (cnd_11022c) goto L_11022c;
    }
    t73 = *G<u32>(r5);
    t74 = *G<u32>(t73 + 0x58);
    t75 = ((t74 == 0) ? r7 : ((t74 != 0) ? ((t73 + 0x58) + t74) : (t73 + 0x58)));
    t77 = *G<u32>(*G<u32>(r5) + 0x54);
    t78 = ((t75 == 0) ? 0 : ((t75 != 0) ? (t75 + 0x1c) : r4)) + (t77 << 4);
    cnd_11025c = ((t75 == 0) ? 0 : ((t75 != 0) ? (t75 + 0x1c) : r4)) == t78;
    r0 = t77;
    r1 = t74;
    r4 = ((t75 == 0) ? 0 : ((t75 != 0) ? (t75 + 0x1c) : r4));
    r6 = t78;
    if (!(cnd_11025c)) {
    L_110290:
        t79 = *G<u32>(r4 + 0xc);
        t80 = ((t79 == 0) ? r7 : ((t79 != 0) ? ((r4 + 0xc) + t79) : (r4 + 0xc)));
        *G<u32>(fr + 0) = t80;
        if (t80 != 0) { t81 = (u32)sub_118D8C(((t80 != 0) ? (fr + 0) : t80), 0, 0, r3, f0, f1, 0, 0, f2, f3); }
        cnd_110290 = (r4 + 0x10) != r6;
        r1 = t79;
        r0 = ((t80 != 0) ? t81 : ((t80 != 0) ? (fr + 0) : t80));
        r4 = r4 + 0x10;
        if (cnd_110290) goto L_110290;
    }
    t82 = *G<u32>(r5);
    t83 = *G<u32>(t82 + 0x50);
    t84 = ((t83 == 0) ? r7 : ((t83 != 0) ? ((t82 + 0x50) + t83) : (t82 + 0x50)));
    t86 = *G<u32>(*G<u32>(r5) + 0x4c);
    t87 = ((t84 == 0) ? 0 : ((t84 != 0) ? (t84 + 0x1c) : r4)) + (t86 << 4);
    cnd_1102c0 = ((t84 == 0) ? 0 : ((t84 != 0) ? (t84 + 0x1c) : r4)) == t87;
    r0 = t86;
    r1 = t83;
    r4 = ((t84 == 0) ? 0 : ((t84 != 0) ? (t84 + 0x1c) : r4));
    r6 = t87;
    if (!(cnd_1102c0)) {
    L_1102f4:
        t88 = *G<u32>(r4 + 0xc);
        t89 = ((t88 == 0) ? r7 : ((t88 != 0) ? ((r4 + 0xc) + t88) : (r4 + 0xc)));
        *G<u32>(fr + 0) = t89;
        if (t89 != 0) { t90 = (u32)sub_118DB8(((t89 != 0) ? (fr + 0) : t89), 0, 0, r3, f0, f1, 0, 0, f2, f3); }
        cnd_1102f4 = (r4 + 0x10) != r6;
        r1 = t88;
        r0 = ((t89 != 0) ? t90 : ((t89 != 0) ? (fr + 0) : t89));
        r4 = r4 + 0x10;
        if (cnd_1102f4) goto L_1102f4;
    }
    t91 = *G<u32>(r5);
    t92 = *G<u32>(t91 + 0x30);
    t93 = ((t92 == 0) ? r7 : ((t92 != 0) ? ((t91 + 0x30) + t92) : (t91 + 0x30)));
    t95 = *G<u32>(*G<u32>(r5) + 0x2c);
    t96 = ((t93 == 0) ? 0 : ((t93 != 0) ? (t93 + 0x1c) : r4)) + (t95 << 4);
    cnd_110324 = ((t93 == 0) ? 0 : ((t93 != 0) ? (t93 + 0x1c) : r4)) == t96;
    r0 = t95;
    r1 = t92;
    r4 = ((t93 == 0) ? 0 : ((t93 != 0) ? (t93 + 0x1c) : r4));
    r5 = t96;
    if (!(cnd_110324)) {
    L_110358:
        t97 = *G<u32>(r4 + 0xc);
        t98 = ((t97 == 0) ? r7 : ((t97 != 0) ? ((r4 + 0xc) + t97) : (r4 + 0xc)));
        *G<u32>(fr + 0) = t98;
        if (t98 != 0) { t99 = (u32)sub_118CFC(((t98 != 0) ? (fr + 0) : t98), 0, 0, r3, f0); }
        cnd_110358 = (r4 + 0x10) != r5;
        r1 = t97;
        r0 = ((t98 != 0) ? t99 : ((t98 != 0) ? (fr + 0) : t98));
        r4 = r4 + 0x10;
        if (cnd_110358) goto L_110358;
    }
    return r0;
}

// 0x11038c: machine-generated draft
// not decompiled yet: sub_11946C, sub_31BB20
GFUNC(0x11038c, u32, sub_11038C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    *G<u32>(r0) = 0;
    *G<u32>(r0 + 4) = 0;
    t1 = (u32)sub_11946C(r0 + 8);
    t2 = (u32)sub_31BB20(t1 + 0xf0);
    *G<u32>(t2 + 0x64) = 0;
    *G<u32>(t2 + 0x68) = 0;
    *G<u8>(t2 + 0x1e8) = 0;
    return t2 - 0xf8;
}

// 0x1103c0: machine-generated draft
// not decompiled yet: sub_119418, sub_1194A8, sub_12060C, sub_12A754, sub_31994C, sub_319968, sub_3199D4
GFUNC(0x1103c0, u32, sub_1103C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t2{}, t4{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u8>(r0 + 0x2e0);
    r4 = r0;
    r0 = t1;
    if (t1 != 0) {
        *G<u8>(r4 + 0x2e0) = 0;
        t2 = (u32)sub_3199D4(0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
        t4 = (u32)sub_319968(*G<u32>(r4 + 0x15c), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<u32>(r4 + 0x15c) = 0;
        t6 = (u32)sub_319968(*G<u32>(r4 + 0x160), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        *G<u32>(r4 + 0x160) = 0;
        t7 = (u32)sub_12060C(2, r4 + 0x194, 0, 0, 0.0f);
        t8 = *G<u32>(r4);
        if (t8 != 0) { t9 = (u32)sub_31994C(t8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
        *G<u32>(r4) = 0;
        *G<u32>(r4 + 4) = 0;
        *G<u32>(r4 + 0x138) = 0;
        t10 = (u32)sub_119418(r4 + 8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        r5 = 0;
        r0 = t10;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t11 = (u32)sub_12A754(r4 + 0xf8);
    t12 = (u32)sub_1194A8(t11 - 0xf0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    return t12 - 8;
}

// 0x110444: machine-generated draft
// not decompiled yet: sub_119384
GFUNC(0x110444, u32, sub_110444, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_119384(r0);
    *G<u32>(t1 + 0x694) = 0;
    *G<u32>(t1 + 0x698) = 0;
    *G<u32>(t1) = 0x4d0864;
    *G<u32>(t1 + 0x69c) = 0;
    *G<u8>(t1 + 0x6a0) = 1;
    *G<u8>(t1 + 0x6a1) = 1;
    *G<u8>(t1 + 0x6a2) = 6;
    return t1;
}

// 0x110480: machine-generated draft
// not decompiled yet: sub_119120
GFUNC(0x110480, u32, sub_110480, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_119120(r0, 0);
    *G<u32>(t1) = 0x4d0b34;
    return t1;
}

// 0x11049c: machine-generated draft
// not decompiled yet: sub_11924C
GFUNC(0x11049c, u32, sub_11049C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    *G<u32>(r0) = 0x4d0e98;
    *G<u32>(r0 + 4) = 0;
    *G<u32>(r0 + 8) = 0;
    t1 = (u32)sub_11924C(r0 + 0xc);
    *G<u32>(t1 + 0x20c) = 0;
    *G<u32>(t1) = 0x4d0b74;
    *G<u32>(t1 - 0xc) = 0x4d0b54;
    *G<u32>(t1 + 0x210) = 0;
    return t1 - 0xc;
}

// 0x1104dc: machine-generated draft
// not decompiled yet: sub_119270
GFUNC(0x1104dc, u32, sub_1104DC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_119270(r0 + 0xc);
    return t1 - 0xc;
}

// 0x1104f0: machine-generated draft
// not decompiled yet: sub_119284, sub_12A010, sub_319658, sub_319714, sub_31977C, sub_3197A0, sub_31F1A0, sub_322B24
GFUNC(0x1104f0, u32, sub_1104F0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t59{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_110518{}, cnd_1105fc{}, cnd_1106dc{}, cnd_1107b8{};
    const Frame fr(1568);   // 1568 bytes of locals
    t1 = *G<u32>(r0);
    t2 = *G<u32>(t1 + 0x3c8);
    r0 = t2;
    r4 = 0;
    r10 = t1 + 0x3a8;
    if (t2 > 0) {
    L_110518:
        t3 = *G<u32>(r10 + 0x24);
        t4 = (u32)sub_12A010(t3 + (((r4 & 0xffffff) + ((r4 & 0xffffff) << 3)) << 3), t3, r2, r3, f0, f1, 0, 0, f2, f3);
        t5 = *G<u32>(r10 + 0x20);
        cnd_110518 = t5 > (r4 + 1);
        r0 = t5;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = r4 + 1;
        if (cnd_110518) goto L_110518;
    }
    t6 = *G<u32>(r10 + 0x30);
    r0 = t6;
    r5 = r10 + 0x28;
    if (t6 >= 2) {
        t7 = (u32)sub_31F1A0(fr + 0, 0x120fcc, 0xc, 0x80);
        t8 = *G<u32>(r5 + 8);
        r7 = fr + 0;
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r0 = t8;
        r14 = 0;
        if (t8 != 0) {
        L_110570:
            t9 = *G<u32>(r5 + 0xc);
            t10 = (u32)sub_3197A0(r5 + 8, t9);
            t11 = *G<u8>(t9 - 0x3c);
            t12 = *G<u32>(t9 - 0x84);
            t13 = (u32)sub_31977C(r7 + ((usat(t11 + t12, 7) + (usat(t11 + t12, 7) << 1)) << 2), (r7 + ((usat(t11 + t12, 7) + (usat(t11 + t12, 7) << 1)) << 2)) + 4, t9);
            t14 = xr.r1;
            t15 = *G<u32>(r5 + 8);
            r1 = t14;
            r0 = t15;
            r6 = t9;
            r4 = t9 - 0xd4;
            r2 = t9;
            r3 = 0;
            r14 = 0;
            if (t15 != 0) goto L_110570;
        }
        r9 = 0;
        r6 = r7;
    L_1105bc:
        t16 = *G<u32>(r6 + ((r9 + (r9 << 1)) << 2));
        r7 = r9 + (r9 << 1);
        r0 = t16;
        r8 = ((t16 != 0) ? (r6 + ((r9 + (r9 << 1)) << 2)) : r8);
        if (t16 != 0) {
        L_1105d0:
            t17 = *G<u32>(r8 + 4);
            t18 = (u32)sub_3197A0(r8, t17);
            t19 = (u32)sub_31977C(r5 + 8, r5 + 0xc, t17);
            t20 = xr.r1;
            t21 = *G<u32>(r6 + (r7 << 2));
            r1 = t20;
            r0 = t21;
            r4 = t17 - 0xd4;
            r2 = t17;
            r3 = 0;
            r14 = 0;
            if (t21 != 0) goto L_1105d0;
        }
        cnd_1105fc = (s32)(r9 + 1) < (s32)0x80;
        r9 = r9 + 1;
        if (cnd_1105fc) goto L_1105bc;
        t22 = (u32)sub_322B24(r6, 0x118a70, 0xc, 0x80);
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r0 = t22;
        r14 = 0;
    }
    t23 = *G<u32>(r10 + 0x50);
    r0 = t23;
    r5 = r10 + 0x48;
    if (t23 >= 2) {
        t24 = (u32)sub_31F1A0(fr + 0, 0x120fe4, 0xc, 0x80);
        t25 = *G<u32>(r5 + 8);
        r7 = fr + 0;
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r0 = t25;
        r14 = 0;
        if (t25 != 0) {
        L_110650:
            t26 = *G<u32>(r5 + 0xc);
            t27 = (u32)sub_3197A0(r5 + 8, t26);
            t28 = *G<u8>(t26 - 0x3c);
            t29 = *G<u32>(t26 - 0x84);
            t30 = (u32)sub_31977C(r7 + ((usat(t28 + t29, 7) + (usat(t28 + t29, 7) << 1)) << 2), (r7 + ((usat(t28 + t29, 7) + (usat(t28 + t29, 7) << 1)) << 2)) + 4, t26);
            t31 = xr.r1;
            t32 = *G<u32>(r5 + 8);
            r1 = t31;
            r0 = t32;
            r6 = t26;
            r4 = t26 - 0xd4;
            r2 = t26;
            r3 = 0;
            r14 = 0;
            if (t32 != 0) goto L_110650;
        }
        r9 = 0;
        r6 = r7;
    L_11069c:
        t33 = *G<u32>(r6 + ((r9 + (r9 << 1)) << 2));
        r7 = r9 + (r9 << 1);
        r0 = t33;
        r8 = ((t33 != 0) ? (r6 + ((r9 + (r9 << 1)) << 2)) : r8);
        if (t33 != 0) {
        L_1106b0:
            t34 = *G<u32>(r8 + 4);
            t35 = (u32)sub_3197A0(r8, t34);
            t36 = (u32)sub_31977C(r5 + 8, r5 + 0xc, t34);
            t37 = xr.r1;
            t38 = *G<u32>(r6 + (r7 << 2));
            r1 = t37;
            r0 = t38;
            r4 = t34 - 0xd4;
            r2 = t34;
            r3 = 0;
            r14 = 0;
            if (t38 != 0) goto L_1106b0;
        }
        cnd_1106dc = (s32)(r9 + 1) < (s32)0x80;
        r9 = r9 + 1;
        if (cnd_1106dc) goto L_11069c;
        t39 = (u32)sub_322B24(r6, 0x118a74, 0xc, 0x80);
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r0 = t39;
        r14 = 0;
    }
    t40 = *G<u32>(r10 + 0x70);
    r0 = t40;
    r4 = r10 + 0x68;
    if (t40 >= 2) {
        t41 = (u32)sub_31F1A0(fr + 0, 0x120fb4, 0xc, 0x80);
        t42 = *G<u32>(r4 + 8);
        r6 = fr + 0;
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r0 = t42;
        r14 = 0;
        if (t42 != 0) {
        L_110730:
            t43 = *G<u32>(r4 + 0xc);
            t44 = (u32)sub_3197A0(r4 + 8, t43);
            t45 = *G<u8>(t43 - 0x3c);
            t46 = *G<u32>(t43 - 0x84);
            t47 = (u32)sub_31977C(r6 + ((usat(t45 + t46, 7) + (usat(t45 + t46, 7) << 1)) << 2), (r6 + ((usat(t45 + t46, 7) + (usat(t45 + t46, 7) << 1)) << 2)) + 4, t43);
            t48 = xr.r1;
            t49 = *G<u32>(r4 + 8);
            r1 = t48;
            r0 = t49;
            r5 = t43 - 0xd4;
            r2 = t43;
            r3 = 0;
            r14 = 0;
            if (t49 != 0) goto L_110730;
        }
        r9 = 0;
        r5 = r6;
    L_110778:
        t50 = *G<u32>(r5 + ((r9 + (r9 << 1)) << 2));
        r6 = r9 + (r9 << 1);
        r0 = t50;
        r7 = ((t50 != 0) ? (r5 + ((r9 + (r9 << 1)) << 2)) : r7);
        if (t50 != 0) {
        L_11078c:
            t51 = *G<u32>(r7 + 4);
            t52 = (u32)sub_3197A0(r7, t51);
            t53 = (u32)sub_31977C(r4 + 8, r4 + 0xc, t51);
            t54 = xr.r1;
            t55 = *G<u32>(r5 + (r6 << 2));
            r1 = t54;
            r0 = t55;
            r8 = t51;
            r2 = t51;
            r3 = 0;
            r14 = 0;
            if (t55 != 0) goto L_11078c;
        }
        cnd_1107b8 = (s32)(r9 + 1) < (s32)0x80;
        r9 = r9 + 1;
        if (cnd_1107b8) goto L_110778;
        t56 = (u32)sub_322B24(r5, 0x118a6c, 0xc, 0x80);
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r0 = t56;
        r14 = 0;
    }
    t57 = (u32)sub_319714(0, r1, r2, r3);
    t59 = (u32)sub_119284(t57, 0, 0, 0);
    return sub_319658(t57, 0, 0, 0);
}

// 0x1104fc: machine-generated draft
// not decompiled yet: sub_119284, sub_12A010, sub_319658, sub_319714, sub_31977C, sub_3197A0, sub_31F1A0, sub_322B24
GFUNC(0x1104fc, u32, sub_1104FC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t58{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_110518{}, cnd_1105fc{}, cnd_1106dc{}, cnd_1107b8{};
    const Frame fr(1568);   // 1568 bytes of locals
    t1 = *G<u32>(r0 + 0x20);
    r4 = 0;
    r10 = r0;
    r0 = t1;
    if (t1 > 0) {
    L_110518:
        t2 = *G<u32>(r10 + 0x24);
        t3 = (u32)sub_12A010(t2 + (((r4 & 0xffffff) + ((r4 & 0xffffff) << 3)) << 3), t2, r2, r3, f0, f1, 0, 0, f2, f3);
        t4 = *G<u32>(r10 + 0x20);
        cnd_110518 = t4 > (r4 + 1);
        r0 = t4;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = r4 + 1;
        if (cnd_110518) goto L_110518;
    }
    t5 = *G<u32>(r10 + 0x30);
    r0 = t5;
    r5 = r10 + 0x28;
    if (t5 >= 2) {
        t6 = (u32)sub_31F1A0(fr + 0, 0x120fcc, 0xc, 0x80);
        t7 = *G<u32>(r5 + 8);
        r7 = fr + 0;
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r0 = t7;
        r14 = 0;
        if (t7 != 0) {
        L_110570:
            t8 = *G<u32>(r5 + 0xc);
            t9 = (u32)sub_3197A0(r5 + 8, t8);
            t10 = *G<u8>(t8 - 0x3c);
            t11 = *G<u32>(t8 - 0x84);
            t12 = (u32)sub_31977C(r7 + ((usat(t10 + t11, 7) + (usat(t10 + t11, 7) << 1)) << 2), (r7 + ((usat(t10 + t11, 7) + (usat(t10 + t11, 7) << 1)) << 2)) + 4, t8);
            t13 = xr.r1;
            t14 = *G<u32>(r5 + 8);
            r1 = t13;
            r0 = t14;
            r6 = t8;
            r4 = t8 - 0xd4;
            r2 = t8;
            r3 = 0;
            r14 = 0;
            if (t14 != 0) goto L_110570;
        }
        r9 = 0;
        r6 = r7;
    L_1105bc:
        t15 = *G<u32>(r6 + ((r9 + (r9 << 1)) << 2));
        r7 = r9 + (r9 << 1);
        r0 = t15;
        r8 = ((t15 != 0) ? (r6 + ((r9 + (r9 << 1)) << 2)) : r8);
        if (t15 != 0) {
        L_1105d0:
            t16 = *G<u32>(r8 + 4);
            t17 = (u32)sub_3197A0(r8, t16);
            t18 = (u32)sub_31977C(r5 + 8, r5 + 0xc, t16);
            t19 = xr.r1;
            t20 = *G<u32>(r6 + (r7 << 2));
            r1 = t19;
            r0 = t20;
            r4 = t16 - 0xd4;
            r2 = t16;
            r3 = 0;
            r14 = 0;
            if (t20 != 0) goto L_1105d0;
        }
        cnd_1105fc = (s32)(r9 + 1) < (s32)0x80;
        r9 = r9 + 1;
        if (cnd_1105fc) goto L_1105bc;
        t21 = (u32)sub_322B24(r6, 0x118a70, 0xc, 0x80);
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r0 = t21;
        r14 = 0;
    }
    t22 = *G<u32>(r10 + 0x50);
    r0 = t22;
    r5 = r10 + 0x48;
    if (t22 >= 2) {
        t23 = (u32)sub_31F1A0(fr + 0, 0x120fe4, 0xc, 0x80);
        t24 = *G<u32>(r5 + 8);
        r7 = fr + 0;
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r0 = t24;
        r14 = 0;
        if (t24 != 0) {
        L_110650:
            t25 = *G<u32>(r5 + 0xc);
            t26 = (u32)sub_3197A0(r5 + 8, t25);
            t27 = *G<u8>(t25 - 0x3c);
            t28 = *G<u32>(t25 - 0x84);
            t29 = (u32)sub_31977C(r7 + ((usat(t27 + t28, 7) + (usat(t27 + t28, 7) << 1)) << 2), (r7 + ((usat(t27 + t28, 7) + (usat(t27 + t28, 7) << 1)) << 2)) + 4, t25);
            t30 = xr.r1;
            t31 = *G<u32>(r5 + 8);
            r1 = t30;
            r0 = t31;
            r6 = t25;
            r4 = t25 - 0xd4;
            r2 = t25;
            r3 = 0;
            r14 = 0;
            if (t31 != 0) goto L_110650;
        }
        r9 = 0;
        r6 = r7;
    L_11069c:
        t32 = *G<u32>(r6 + ((r9 + (r9 << 1)) << 2));
        r7 = r9 + (r9 << 1);
        r0 = t32;
        r8 = ((t32 != 0) ? (r6 + ((r9 + (r9 << 1)) << 2)) : r8);
        if (t32 != 0) {
        L_1106b0:
            t33 = *G<u32>(r8 + 4);
            t34 = (u32)sub_3197A0(r8, t33);
            t35 = (u32)sub_31977C(r5 + 8, r5 + 0xc, t33);
            t36 = xr.r1;
            t37 = *G<u32>(r6 + (r7 << 2));
            r1 = t36;
            r0 = t37;
            r4 = t33 - 0xd4;
            r2 = t33;
            r3 = 0;
            r14 = 0;
            if (t37 != 0) goto L_1106b0;
        }
        cnd_1106dc = (s32)(r9 + 1) < (s32)0x80;
        r9 = r9 + 1;
        if (cnd_1106dc) goto L_11069c;
        t38 = (u32)sub_322B24(r6, 0x118a74, 0xc, 0x80);
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r0 = t38;
        r14 = 0;
    }
    t39 = *G<u32>(r10 + 0x70);
    r0 = t39;
    r4 = r10 + 0x68;
    if (t39 >= 2) {
        t40 = (u32)sub_31F1A0(fr + 0, 0x120fb4, 0xc, 0x80);
        t41 = *G<u32>(r4 + 8);
        r6 = fr + 0;
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r0 = t41;
        r14 = 0;
        if (t41 != 0) {
        L_110730:
            t42 = *G<u32>(r4 + 0xc);
            t43 = (u32)sub_3197A0(r4 + 8, t42);
            t44 = *G<u8>(t42 - 0x3c);
            t45 = *G<u32>(t42 - 0x84);
            t46 = (u32)sub_31977C(r6 + ((usat(t44 + t45, 7) + (usat(t44 + t45, 7) << 1)) << 2), (r6 + ((usat(t44 + t45, 7) + (usat(t44 + t45, 7) << 1)) << 2)) + 4, t42);
            t47 = xr.r1;
            t48 = *G<u32>(r4 + 8);
            r1 = t47;
            r0 = t48;
            r5 = t42 - 0xd4;
            r2 = t42;
            r3 = 0;
            r14 = 0;
            if (t48 != 0) goto L_110730;
        }
        r9 = 0;
        r5 = r6;
    L_110778:
        t49 = *G<u32>(r5 + ((r9 + (r9 << 1)) << 2));
        r6 = r9 + (r9 << 1);
        r0 = t49;
        r7 = ((t49 != 0) ? (r5 + ((r9 + (r9 << 1)) << 2)) : r7);
        if (t49 != 0) {
        L_11078c:
            t50 = *G<u32>(r7 + 4);
            t51 = (u32)sub_3197A0(r7, t50);
            t52 = (u32)sub_31977C(r4 + 8, r4 + 0xc, t50);
            t53 = xr.r1;
            t54 = *G<u32>(r5 + (r6 << 2));
            r1 = t53;
            r0 = t54;
            r8 = t50;
            r2 = t50;
            r3 = 0;
            r14 = 0;
            if (t54 != 0) goto L_11078c;
        }
        cnd_1107b8 = (s32)(r9 + 1) < (s32)0x80;
        r9 = r9 + 1;
        if (cnd_1107b8) goto L_110778;
        t55 = (u32)sub_322B24(r5, 0x118a6c, 0xc, 0x80);
        r1 = 0;
        r3 = 0;
        r2 = 0;
        r0 = t55;
        r14 = 0;
    }
    t56 = (u32)sub_319714(0, r1, r2, r3);
    t58 = (u32)sub_119284(t56, 0, 0, 0);
    return sub_319658(t56, 0, 0, 0);
}

// 0x110818: machine-generated draft
GFUNC(0x110818, u32, sub_110818, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0x4d0bb8;
    *G<u32>(r0 + 4) = 0;
    *G<u32>(r0 + 8) = 0x4d0ba4;
    *G<u32>(r0 + 0xc) = r0;
    *G<u32>(r0 + 0x10) = 0x4d0b90;
    *G<u32>(r0 + 0x14) = r0;
    *G<u32>(r0 + 0x18) = 0;
    *G<u32>(r0 + 0x1c) = 0;
    *G<u32>(r0 + 0x20) = 0;
    *G<u32>(r0 + 0x24) = 0;
    *G<u32>(r0 + 0x28) = 0;
    *G<u32>(r0 + 0x2c) = 0;
    *G<u32>(r0 + 0x30) = 0;
    *G<u32>(r0 + 0x34) = r0 + 0x34;
    *G<u32>(r0 + 0x38) = r0 + 0x34;
    *G<u32>(r0 + 0x3c) = 0;
    *G<u32>(r0 + 0x40) = r0 + 0x40;
    *G<u32>(r0 + 0x48) = 0;
    *G<u32>(r0 + 0x44) = r0 + 0x40;
    *G<u32>(r0 + 0x4c) = 0;
    *G<u32>(r0 + 0x50) = 0;
    *G<u32>(r0 + 0x54) = r0 + 0x54;
    *G<u32>(r0 + 0x58) = r0 + 0x54;
    *G<u32>(r0 + 0x5c) = 0;
    *G<u32>(r0 + 0x60) = r0 + 0x60;
    *G<u32>(r0 + 0x68) = 0;
    *G<u32>(r0 + 0x64) = r0 + 0x60;
    *G<u32>(r0 + 0x6c) = 0;
    *G<u32>(r0 + 0x70) = 0;
    *G<u32>(r0 + 0x74) = r0 + 0x74;
    *G<u32>(r0 + 0x78) = r0 + 0x74;
    *G<u32>(r0 + 0x7c) = 0;
    *G<u32>(r0 + 0x80) = r0 + 0x80;
    *G<u32>(r0 + 0x84) = r0 + 0x80;
    *G<u32>(r0 + 0xa8) = r0 + 0xb0;
    *G<u32>(r0 + 0xac) = 0;
    *G<u32>(r0 + 0xb0) = 0x4d1024;
    *G<u32>(r0 + 0xa4) = 0x4d0ff4;
    *G<u32>(r0 + 0xb4) = 0;
    *G<u32>(r0 + 0xb8) = 0;
    return r0;
}

// 0x110904: machine-generated draft
GFUNC(0x110904, u32, sub_110904, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0x4d0bb8;
    return r0;
}

// 0x110914: machine-generated draft
// not decompiled yet: sub_11932C, sub_3200BC
GFUNC(0x110914, u32, sub_110914, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    *G<u32>(r0) = 0x4d108c;
    *G<u32>(r0 + 4) = 0;
    *G<u32>(r0 + 8) = 0;
    *G<u32>(r0 + 0xc) = 0xffffffff;
    t1 = (u32)sub_11932C(r0 + 0x10);
    t2 = (u32)sub_3200BC(t1 - 0xc, 0, 0, 0);
    return t1 - 0x10;
}

// 0x110954: machine-generated draft
// not decompiled yet: sub_1192F0, sub_119344, sub_315D3C, sub_3195F4, sub_319658, sub_319714, sub_320240, sub_320294
GFUNC(0x110954, u32, sub_110954, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t2{}, t3{}, t4{}, t6{}, t7{}, t8{}, t9{};
    *G<u32>(r0) = 0x4d108c;
    t1 = (u32)sub_320294(r0 + 4, 0, 0, r3);
    t2 = xr.r1;
    t3 = *G<u32>(r0 + 0x10);
    r4 = r0;
    r5 = r0 + 4;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = ((t3 != 0) ? r0 : r6);
    r0 = t3;
    if (t3 == 0) goto L_1109e0;
    t4 = (u32)sub_320294(r6 + 4, 0, 0, r3);
    t6 = (u32)sub_315D3C(r6 + 0x10, 0, 0, 0, 0.0f);
    t7 = (u32)sub_320240(r6 + 4);
    t8 = xr.r1;
    t9 = (u32)sub_319714(0, t8, 0, 0);
    t11 = (u32)sub_319658(t9, 1, 0, 0);
    t12 = (u32)sub_3195F4(t9, t11, 0, 0);
    t13 = (u32)sub_1192F0(r4 + 0x10, 0, 0, 0, 0.0f);
    t14 = (u32)sub_320240(r5);
    t15 = xr.r1;
    r7 = r6 + 4;
    r0 = t14;
    r1 = t15;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = t9;
L_1109c8:
    *G<u32>(r4 + 0xc) = 0xffffffff;
    t16 = (u32)sub_119344(r4 + 0x10, 0, r2, 0, f0);
    return t16 - 0x10;
L_1109e0:
    t17 = (u32)sub_320240(r5);
    t18 = xr.r1;
    r0 = t17;
    r1 = t18;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_1109c8;
}

// 0x1109f8: machine-generated draft
GFUNC(0x1109f8, u32, sub_1109F8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0x4d11cc;
    *G<u32>(r0 + 0x678) = 0;
    *G<u32>(r0 + 0x67c) = 0;
    return r0;
}

// 0x110a14: machine-generated draft
// not decompiled yet: sub_31EAE8
GFUNC(0x110a14, u32, sub_110A14, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_31EAE8(r0 + 0xc, 0, 0, r3);
    *G<u8>(r0 + 0x24) = 1;
    return t1;
}

// 0x110a30: machine-generated draft
// not decompiled yet: sub_31A3A0, sub_31E1D8, sub_31E97C
GFUNC(0x110a30, u32, sub_110A30, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t7{};
    t1 = *G<u32>(r0 + 0x20);
    r4 = r0;
    r0 = t1;
    if (t1 != 0) {
        t2 = fcallx(r0, r0, r1, r2, r3, f0, f1);
        t3 = (u32)sub_31E1D8(((t2 != 0) ? 0x11956c : ((t2 == 0) ? 0 : t2)), ((t2 != 0) ? r4 : 0));
        r0 = t3;
        r1 = ((t2 != 0) ? r4 : 0);
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        t4 = (u32)sub_31E1D8(0, 0);
        r1 = 0;
        r0 = t4;
        r2 = 0;
        r14 = 0;
    }
    t5 = (u32)sub_31E97C(r4 + 0xc, 0, r2, r3);
    t7 = (u32)sub_31A3A0();
    return ((t7 != 0) ? 2 : ((t7 == 0) ? 1 : t7));
}

// 0x110a98: machine-generated draft
GFUNC(0x110a98, u32, sub_110A98, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 0x74) = 0;
    return r0;
}

// 0x110aa4: machine-generated draft
// not decompiled yet: sub_119B84, sub_320C24
GFUNC(0x110aa4, u32, sub_110AA4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    t1 = (u32)sub_320C24(0x7dc, 0, 0, r3);
    t2 = xr.r1;
    if (t1 != 0) { t3 = (u32)sub_119B84(t1, ((t1 != 0) ? 0x40 : t2)); }
    *G<u32>(0x54c910) = ((t1 != 0) ? t3 : t1);
    t4 = (u32)sub_320C24(0x7dc, 0, 0, 0);
    t5 = xr.r1;
    if (t4 != 0) { t6 = (u32)sub_119B84(t4, ((t4 != 0) ? 0x40 : t5)); }
    *G<u32>(0x54c914) = ((t4 != 0) ? t6 : t4);
    return ((t4 != 0) ? t6 : t4);
}

// 0x110af4: machine-generated draft
// not decompiled yet: sub_11424C, sub_114450, sub_320974, sub_321AB0
GFUNC(0x110af4, u32, sub_110AF4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t41{}, t42{}, t43{}, t44{}, t45{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t46{};
    bool cnd_110b30{}, cnd_110b48{}, cnd_110bc8{}, cnd_110d08{};
    t1 = *G<u32>(r0 + 0xc);
    r4 = r0;
    r7 = 0;
    r5 = (((t1 & 0x20) != 0) ? 0 : r5);
    r0 = t1;
    if ((t1 & 0x20) != 0) {
    L_110b10:
        t2 = *G<u32>((r4 + (r5 << 2)) + 0x31c);
        r6 = r4 + (r5 << 2);
        r0 = t2;
        if (t2 != 0) {
            t5 = vcall(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3);
            t46 = xr.s0;
            *G<u32>(r6 + 0x31c) = r7;
            r1 = 0;
            r0 = t5;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t46;
        }
        cnd_110b30 = (s32)(r5 + 1) < (s32)3;
        r5 = r5 + 1;
        if (cnd_110b30) goto L_110b10;
        t6 = *G<u32>(r4 + 0x328);
        r5 = t6;
        if (t6 != 0) {
        L_110b48:
            t7 = *G<u32>(r5);
            cnd_110b48 = r5 == 0;
            r1 = r5;
            r12 = r4 + 0x328;
            r5 = t7;
            if (!(cnd_110b48)) {
                t8 = *G<u32>(r12);
                r0 = t8;
                r2 = 0;
                if (t8 != 0) {
                L_110b68:
                    if (r0 != r1) {
                        t9 = *G<u32>(r0);
                        r2 = r0;
                        r0 = t9;
                        if (t9 != 0) goto L_110b68;
                    } else {
                        if (r0 != 0) {
                            t10 = *G<u32>(r0);
                            if (r2 == 0) { *G<u32>(r12) = t10; }
                            if (r2 != 0) { *G<u32>(r2) = t10; }
                            *G<u32>(r0) = r7;
                            r3 = t10;
                        }
                    }
                }
            }
            t11 = (u32)sub_321AB0(r1, 0, 0, r3);
            t12 = xr.r1;
            r0 = t11;
            r1 = t12;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (r5 != 0) goto L_110b48;
        }
        t13 = (u32)sub_11424C(r4 + 0x228, 0, r2, r3, f0);
        t14 = *G<u32>(r4 + 0x18);
        r0 = t13;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = t14;
        if (t14 == 0) goto L_110d64;
    L_110bc8:
        t15 = *G<u32>(r5);
        cnd_110bc8 = r5 == 0;
        r6 = r5;
        r3 = r4 + 0x18;
        r5 = t15;
        if (!(cnd_110bc8)) {
            t16 = *G<u32>(r3);
            r0 = t16;
            r1 = 0;
            if (t16 != 0) {
            L_110be8:
                if (r0 != r6) {
                    t17 = *G<u32>(r0);
                    r1 = r0;
                    r0 = t17;
                    if (t17 != 0) goto L_110be8;
                } else {
                    if (r0 != 0) {
                        t18 = *G<u32>(r0);
                        if (r1 == 0) { *G<u32>(r3) = t18; }
                        if (r1 != 0) { *G<u32>(r1) = t18; }
                        *G<u32>(r0) = r7;
                        r2 = t18;
                    }
                }
                if (r6 == 0) goto L_110c4c;
            }
            t19 = *G<u32>(r6 + 4);
            r0 = t19;
            if (t19 != 0) {
                t20 = (u32)sub_320974(r0, 0, 0, r3, f0);
                t21 = (u32)sub_321AB0(t20, 0, 0, 0);
                t22 = xr.r1;
                r0 = t21;
                r1 = t22;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            t23 = (u32)sub_321AB0(r6, 0, 0, r3);
            t24 = xr.r1;
            r0 = t23;
            r1 = t24;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    L_110c4c:
        if (r5 != 0) goto L_110bc8;
    } else {
        t25 = *G<u32>(r4 + 0x120);
        r0 = t25;
        r6 = t25 - 1;
        if (!((s32)(t25 - 1) < 0)) {
        L_110c64:
            t26 = *G<u32>((r4 + (r6 << 2)) + 0x124);
            *G<u32>((r4 + (r6 << 2)) + 0x124) = r7;
            r0 = r4 + (r6 << 2);
            r3 = r4 + 0x18;
            r5 = t26;
            r2 = t26;
            if (t26 != 0) {
                t27 = *G<u32>(r3);
                r0 = t27;
                r1 = 0;
                if (t27 != 0) {
                L_110c8c:
                    if (r0 != r2) {
                        t28 = *G<u32>(r0);
                        r1 = r0;
                        r0 = t28;
                        if (t28 != 0) goto L_110c8c;
                    } else {
                        if (r0 != 0) {
                            t29 = *G<u32>(r0);
                            if (r1 == 0) { *G<u32>(r3) = t29; }
                            if (r1 != 0) { *G<u32>(r1) = t29; }
                            *G<u32>(r0) = r7;
                            r2 = t29;
                        }
                    }
                }
            }
            t30 = *G<u32>(r4 + 0x2dc);
            t31 = *G<u32>(r5 + 4);
            if (t30 == t31) { t32 = (u32)sub_11424C(((t30 == t31) ? (r4 + 0x228) : t30), 0, r2, r3, f0); }
            r0 = ((t30 == t31) ? t32 : ((t30 == t31) ? (r4 + 0x228) : t30));
            r1 = t31;
            if (r5 != 0) {
                t33 = *G<u32>(r5 + 4);
                r0 = t33;
                if (t33 != 0) {
                    t34 = (u32)sub_320974(r0, 0, 0, r3, f0);
                    t35 = (u32)sub_321AB0(t34, 0, 0, 0);
                    t36 = xr.r1;
                    r0 = t35;
                    r1 = t36;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                }
                t37 = (u32)sub_321AB0(r5, 0, 0, r3);
                t38 = xr.r1;
                r0 = t37;
                r1 = t38;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            cnd_110d08 = !((s32)(r6 - 1) < 0);
            r6 = r6 - 1;
            if (cnd_110d08) goto L_110c64;
        }
        *G<u32>(r4 + 0x120) = r7;
        t39 = *G<u32>(r4 + 0x18);
        r5 = t39;
        if (t39 != 0) {
        L_110d20:
            t41 = (u32)sub_114450(*G<u32>(r5 + 4), 0, 0, 0, f0, f1, 0, 0, f2, f3);
            t42 = *G<u32>(r5);
            r0 = t41;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r5 = t42;
            if (t42 != 0) goto L_110d20;
        }
        t43 = *G<u32>(r4 + 0xc);
        r0 = t43;
        if ((t43 & 4) != 0) {
            t44 = *G<u32>(r4 + 0x18);
            r0 = t44;
            if (t44 == 0) {
                t45 = *G<u32>(r4 + 0x1c);
                r0 = t45;
                if (t45 == 0) goto L_110d64;
            }
        }
        return 0;
    }
L_110d64:
    return 1;
}

// 0x110d6c: machine-generated draft
// not decompiled yet: sub_113ED8, sub_114278, sub_1195A4, sub_321AB0
GFUNC(0x110d6c, u32, sub_110D6C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{}, r14{};
    float f1{}, f2{}, f3{}, f16{};
    u32 t1{}, t12{}, t13{}, t16{}, t17{}, t18{}, t2{}, t21{}, t22{}, t23{}, t24{}, t27{}, t3{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t42{}, t45{}, t48{}, t49{}, t5{}, t50{}, t53{}, t56{}, t59{}, t6{}, t60{}, t61{}, t64{}, t65{}, t68{}, t69{}, t70{}, t72{}, t73{}, t74{}, t77{}, t80{}, t82{}, t83{}, t84{}, t85{}, t86{}, t87{}, t89{}, t9{}, t90{};
    float t100{}, t101{}, t102{}, t103{}, t104{}, t105{}, t106{}, t107{}, t108{}, t109{}, t110{}, t111{}, t112{}, t113{}, t114{}, t115{}, t116{}, t117{}, t118{}, t119{}, t120{}, t121{}, t122{}, t123{}, t124{}, t125{}, t126{}, t91{}, t92{}, t93{}, t94{}, t95{}, t96{}, t97{}, t98{}, t99{};
    bool cnd_111108{}, cnd_11111c{}, cnd_111134{};
    t1 = *G<u32>(r0 + 0xc);
    r4 = r0;
    f16 = f0;
    r0 = t1;
    if ((t1 & 0x20) == 0) {
        t2 = *G<u32>(r4 + 0x1c);
        t3 = (u32)sub_1195A4(r4, 0, 0, r3);
        t4 = (u32)sub_113ED8(r4 + 0x228, 0, 0, 0, f16, 0.0f, 0, 0, 0.0f, 0.0f);
        t5 = *G<u32>(r4 + 0xc);
        r0 = t5;
        r8 = ((t2 == 0) ? 0 : ((t2 != 0) ? 1 : r8));
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r7 = 0;
        if ((t5 & 2) != 0) {
            t6 = *G<u32>(r4 + 0x31c);
            f0 = f16;
            r5 = t6;
            if (t6 != 0) {
                t9 = vcallx(r5, 3, *G<u32>(*G<u32>(r5) + 0xc), r2, r3, f0);
                t12 = vcall(r5, 4);
                t93 = xr.s3;
                t92 = xr.s2;
                t91 = xr.s1;
                r0 = t12;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                f1 = t91;
                f2 = t92;
                f3 = t93;
                if (t12 != 0) {
                    t13 = *G<u32>(r4 + 0x31c);
                    r0 = t13;
                    if (t13 == 0) goto L_110e18;
                    goto L_110e3c;
                }
                t16 = vcall(r5, 1, *G<u32>(*G<u32>(r5) + 4), r2, r3);
                t96 = xr.s3;
                t95 = xr.s2;
                t94 = xr.s1;
                *G<u32>(r4 + 0x31c) = r7;
                r0 = t16;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                f1 = t94;
                f2 = t95;
                f3 = t96;
            }
        L_110e18:
            t17 = *G<u32>(r4 + 0xc);
            t18 = *G<u32>(r4 + 0x324);
            *G<u32>(r4 + 0xc) = t17 & 0xfffffffd;
            r1 = t17 & 0xfffffffd;
            r0 = t18;
            if (t18 != 0) {
                t21 = vcall(r0, 2, *G<u32>(*G<u32>(r0) + 8), r2, r3);
                t99 = xr.s3;
                t98 = xr.s2;
                t97 = xr.s1;
                r1 = 0;
                r0 = t21;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                f1 = t97;
                f2 = t98;
                f3 = t99;
            }
        }
    L_110e3c:
        t22 = *G<u32>(r4 + 0x328);
        r6 = t22;
        if (t22 != 0) {
        L_110e48:
            t23 = *G<u32>(r6 + 4);
            t24 = *G<u32>(r6);
            t27 = vcallx(t23, 3, *G<u32>(*G<u32>(t23) + 0xc), r2, r3, f16);
            t31 = vcall(*G<u32>(r6 + 4), 4);
            t102 = xr.s3;
            t101 = xr.s2;
            t100 = xr.s1;
            r5 = r6;
            r0 = t31;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f1 = t100;
            f2 = t101;
            f3 = t102;
            r6 = t24;
            if (t31 == 0) {
                r3 = r4 + 0x328;
                if (r5 != 0) {
                    t32 = *G<u32>(r3);
                    r0 = t32;
                    r1 = 0;
                    if (t32 != 0) {
                    L_110e98:
                        if (r0 != r5) {
                            t33 = *G<u32>(r0);
                            r1 = r0;
                            r0 = t33;
                            if (t33 != 0) goto L_110e98;
                        } else {
                            if (r0 != 0) {
                                t34 = *G<u32>(r0);
                                if (r1 == 0) { *G<u32>(r3) = t34; }
                                if (r1 != 0) { *G<u32>(r1) = t34; }
                                *G<u32>(r0) = r7;
                                r2 = t34;
                            }
                        }
                    }
                }
                t35 = (u32)sub_321AB0(r5, 0, 0, r3);
                t36 = xr.r1;
                r0 = t35;
                r1 = t36;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            if (r6 != 0) goto L_110e48;
        }
        t37 = *G<u32>(r4 + 0xc);
        r0 = t37;
        if ((t37 & 4) != 0) {
            t38 = *G<u32>(r4 + 0x328);
            r0 = t38;
            if (t38 == 0) {
                t39 = *G<u32>(r4 + 0x320);
                f0 = f16;
                r5 = t39;
                if (t39 != 0) {
                    t42 = vcallx(r5, 3, *G<u32>(*G<u32>(r5) + 0xc), r2, r3, f0);
                    t45 = vcall(r5, 4);
                    t105 = xr.s3;
                    t104 = xr.s2;
                    t103 = xr.s1;
                    r0 = t45;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    f1 = t103;
                    f2 = t104;
                    f3 = t105;
                    if (t45 == 0) {
                        t48 = vcall(r5, 1, *G<u32>(*G<u32>(r5) + 4), r2, r3);
                        t108 = xr.s3;
                        t107 = xr.s2;
                        t106 = xr.s1;
                        *G<u32>(r4 + 0x320) = r7;
                        r0 = t48;
                        r1 = 0;
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                        f1 = t106;
                        f2 = t107;
                        f3 = t108;
                    }
                }
            }
        }
        t49 = *G<u32>(r4 + 0xc);
        r0 = t49;
        if ((t49 & 6) == 0) {
            t50 = *G<u32>(r4 + 0x324);
            f0 = f16;
            r5 = t50;
            if (t50 != 0) {
                t53 = vcallx(r5, 3, *G<u32>(*G<u32>(r5) + 0xc), r2, r3, f0);
                t56 = vcall(r5, 4);
                t111 = xr.s3;
                t110 = xr.s2;
                t109 = xr.s1;
                r0 = t56;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                f1 = t109;
                f2 = t110;
                f3 = t111;
                if (t56 == 0) {
                    t59 = vcall(r5, 1, *G<u32>(*G<u32>(r5) + 4), r2, r3);
                    t114 = xr.s3;
                    t113 = xr.s2;
                    t112 = xr.s1;
                    *G<u32>(r4 + 0x324) = r7;
                    r0 = t59;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    f1 = t112;
                    f2 = t113;
                    f3 = t114;
                }
            }
        }
        t60 = *G<u32>(r4 + 0xc);
        r0 = t60;
        if ((t60 & 4) != 0) {
            t61 = *G<u32>(r4 + 0x320);
            r1 = t61;
            if (t61 == 0) {
                r6 = ((r8 == 0) ? 1 : r6);
                if (r8 == 0) goto L_110fc4;
            }
        }
        r6 = 0;
    L_110fc4:
        if ((r0 & 0x100) != 0) {
            t64 = vcallx(r4, 5, *G<u32>(*G<u32>(r4) + 0x14), r2, r3, f16);
            t117 = xr.s3;
            t116 = xr.s2;
            t115 = xr.s1;
            r0 = t64;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f1 = t115;
            f2 = t116;
            f3 = t117;
        }
        t65 = *G<u32>(r4 + 0xc);
        r0 = t65;
        if ((t65 & 0x40) != 0) {
            t68 = vcallx(r4, 4, *G<u32>(*G<u32>(r4) + 0x10), r2, r3, f16);
            t120 = xr.s3;
            t119 = xr.s2;
            t118 = xr.s1;
            r0 = t68;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f1 = t118;
            f2 = t119;
            f3 = t120;
        }
        t69 = *G<u32>(r4 + 0x318);
        r5 = t69;
        if (t69 != 0) {
        L_11100c:
            t70 = *G<u8>(r5 + 8);
            r1 = t70;
            r0 = r5;
            r2 = (t70 & 2) >> 1;
            if (((t70 & 2) >> 1) != 0) {
                r5 = *G<u32>(r0 + 4);
                r12 = r4 + 0x318;
                if (r0 == 0) goto L_1110ac;
                t72 = *G<u32>(r12);
                r1 = t72;
                r2 = 0;
                if (t72 != 0) {
                L_111040:
                    if (r1 != r0) {
                        t73 = *G<u32>(r1 + 4);
                        r2 = r1;
                        r1 = t73;
                        if (t73 != 0) goto L_111040;
                    } else {
                        if (r1 != 0) {
                            t74 = *G<u32>(r1 + 4);
                            if (r2 == 0) { *G<u32>(r12) = t74; }
                            if (r2 != 0) { *G<u32>(r2 + 4) = t74; }
                            *G<u32>(r1 + 4) = r7;
                            r3 = t74;
                        }
                    }
                    if (r0 == 0) goto L_1110ac;
                }
                t77 = vcall(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3);
                t123 = xr.s3;
                t122 = xr.s2;
                t121 = xr.s1;
                r1 = 0;
                r0 = t77;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                f1 = t121;
                f2 = t122;
                f3 = t123;
            } else {
                if ((r1 & 1) != 0) {
                    t80 = vcallx(r0, 2, *G<u32>(*G<u32>(r0) + 8), r2, r3, f16);
                    t126 = xr.s3;
                    t125 = xr.s2;
                    t124 = xr.s1;
                    r1 = 0;
                    r0 = t80;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    f1 = t124;
                    f2 = t125;
                    f3 = t126;
                }
                r5 = *G<u32>(r5 + 4);
            }
        L_1110ac:
            if (r5 != 0) goto L_11100c;
        }
        t82 = *G<u32>(r4 + 0x18);
        r5 = t82;
        if (t82 != 0) {
        L_1110c0:
            if (r6 != 0) {
                if (r5 == 0) goto L_111164;
                t83 = *G<u32>(r4 + 0x120);
                r2 = t83;
                if (t83 >= 0x20) goto L_111164;
                r0 = ((r2 == 0) ? 0 : r0);
                if (r2 != 0) {
                    r0 = r2 & 1;
                    r1 = 0;
                    if ((s32)(r2 & 1) > (s32)0) {
                    L_1110f8:
                        t84 = *G<u32>((r4 + (r1 << 2)) + 0x124);
                        r3 = r4 + (r1 << 2);
                        r12 = t84;
                        if (t84 == r5) goto L_111164;
                        cnd_111108 = (s32)r0 > (s32)(r1 + 1);
                        r1 = r1 + 1;
                        if (cnd_111108) goto L_1110f8;
                    }
                }
                if (r2 > r0) {
                L_11111c:
                    t85 = *G<u32>((r4 + (r0 << 2)) + 0x124);
                    if (t85 != r5) { t86 = *G<u32>((r4 + (r0 << 2)) + 0x128); }
                    cnd_11111c = (t85 == r5) || (((t85 != r5) ? t86 : r3) == r5);
                    r1 = r4 + (r0 << 2);
                    r12 = t85;
                    r3 = ((t85 != r5) ? t86 : r3);
                    if (cnd_11111c) goto L_111164;
                    cnd_111134 = r2 > (r0 + 2);
                    r0 = r0 + 2;
                    if (cnd_111134) goto L_11111c;
                }
                *G<u32>((r4 + (r2 << 2)) + 0x124) = r5;
                t87 = *G<u32>(r4 + 0x120);
                *G<u32>(r4 + 0x120) = t87 + 1;
                r1 = t87 + 1;
                r0 = t87;
            } else {
                t89 = (u32)sub_114278(*G<u32>(r5 + 4), 0, 0, r3, f16, f1, 0, 0, f2, f3);
                r0 = t89;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
        L_111164:
            t90 = *G<u32>(r5);
            r5 = t90;
            if (t90 != 0) goto L_1110c0;
        }
    }
    return r0;
}

// 0x111178: machine-generated draft
// not decompiled yet: sub_11776C, sub_125450
GFUNC(0x111178, u32, sub_111178, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{};
    t1 = *G<u32>(r0 + (r1 << 2));
    *G<u32>(r0 + (r1 << 2)) = t1 - 1;
    r4 = r1;
    r5 = r0;
    r0 = t1 - 1;
    if ((s32)(t1 - 1) > (s32)0) {
        if (r2 == 0) goto L_1111b8;
    }
    if (r4 == 4) goto L_1111bc;
    t2 = (u32)sub_11776C(r1);
    r0 = t2;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_1111b0:
    *G<u32>(r5 + (r4 << 2)) = 0;
    r0 = 0;
L_1111b8:
    return r0;
L_1111bc:
    t3 = (u32)sub_125450(r0);
    r0 = t3;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_1111b0;
}

// 0x1111d0: machine-generated draft
// not decompiled yet: sub_1196F4, sub_119844, sub_318A78, sub_318C5C, sub_318E1C
GFUNC(0x1111d0, u32, sub_1111D0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    float f16{}, f17{}, f18{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t17{}, t18{}, t2{}, t24{}, t26{}, t29{}, t31{}, t32{}, t34{}, t35{}, t36{}, t4{}, t5{}, t8{}, t9{};
    float t20{}, t22{}, t25{}, t33{}, t39{}, t40{}, t41{}, t42{}, t43{}, t44{};
    t1 = *G<u32>(r0 + 0xc);
    r4 = r0;
    f18 = f0;
    r1 = 0x804;
    r0 = t1;
    if ((0x804 & t1) == 0) {
        if ((r0 & 2) != 0) {
            t2 = *G<u32>(r4 + 0x14);
            *G<u32>(r4 + 0xc) = r0 & 0xfffffffd;
            r1 = t2;
            r0 = r0 & 0xfffffffd;
            if (t2 != 0) {
                t4 = (u32)sub_318E1C(*G<u32>(r4 + 0x10), r1, 0, r3, f0, f1, 0, 0, f2, f3);
                r0 = t4;
                r2 = 0;
                r1 = 0;
                r3 = 0;
                r14 = 0;
            }
        }
        t5 = *G<u32>(r4 + 0xc);
        r0 = t5;
        if ((t5 & 0x10) == 0) {
            t8 = vcallx(r4, 4, *G<u32>(*G<u32>(r4) + 0x10), r2, r3, f18);
            t41 = xr.s3;
            t40 = xr.s2;
            t39 = xr.s0;
            r0 = t8;
            f0 = t39;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f2 = t40;
            f3 = t41;
        }
        t9 = *G<u8>(r4 + 0x40);
        r0 = t9;
        if (t9 != 0) {
            t10 = (u32)sub_119844(r4, 0, 0, r3, f18);
            r0 = t10;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t11 = *G<u32>(r4 + 0xc);
        r0 = t11;
        if ((t11 & 8) != 0) {
            t12 = *G<u32>(r4 + 0x10);
            t13 = *G<u16>(t12 + 4);
            r0 = t12;
            r1 = t13;
            if ((t13 & 1) != 0) {
                t14 = (u32)sub_318C5C(r0, 0x3e);
                r1 = 0;
                r0 = t14;
                r14 = 0;
                if (t14 == 0) {
                    t17 = vcall(r4, 3, 0, *G<u32>(*G<u32>(r4) + 0xc), r3);
                    t44 = xr.s3;
                    t43 = xr.s2;
                    t42 = xr.s0;
                    r0 = t17;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    f0 = t42;
                    f2 = t43;
                    f3 = t44;
                }
            }
        }
        t18 = *G<u32>(r4 + 0xc);
        r0 = t18;
        if ((t18 & 0x100) != 0) {
            t20 = subf_318C00(*G<u32>(r4 + 0x10), 0, 0, 0, f0);
            t22 = subf_318BA4(*G<u32>(r4 + 0x10), 0, 0, 0, t20);
            t24 = (u32)sub_318C5C(*G<u32>(r4 + 0x10), 2);
            r0 = t24;
            r1 = 0;
            r14 = 0;
            f16 = t20;
            f17 = t22;
            if (t24 == 0) {
                t25 = *G<float>(r4 + 0x4c);
                f0 = t25;
                f1 = f17 - t25;
                if ((f17 - t25) < f16) {
                    t26 = (u32)sub_318A78(r4, r4 + 0x28, 0, r3, 1.0f, f1, 0, 0, f2, f3);
                    t29 = *G<u32>(r4 + 0x10);
                    *G<u32>(t29 + 0xc0) = *G<u32>(r4 + 0x4c);
                    t31 = (u32)sub_318A78(r4, r4 + 0x48, 0, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
                    t32 = xr.r1;
                    t33 = xr.s1;
                    r2 = 0;
                    f16 = 1.0f;
                    r1 = t32;
                    r0 = t31;
                    r3 = 0;
                    r14 = 0;
                    f1 = t33;
                }
            }
        }
        t34 = *G<u32>(r4 + 0xc);
        if ((t34 & 0x20) != 0) { t35 = (u32)sub_1196F4((((t34 & 0x20) != 0) ? r4 : t34)); }
        t36 = *G<u32>(r4 + 0xc);
        r0 = t36;
        if ((t36 & 0x440) != 0) {
            return vcallx(r4, 5, 0, r2, r3, f18);
        }
    }
    return r0;
}

// 0x11136c: machine-generated draft
GFUNC(0x11136c, u32, sub_11136C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0;
    return r0;
}

// 0x111378: machine-generated draft
GFUNC(0x111378, u32, sub_111378, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 0x40) = 0;
    return r0;
}

// 0x111384: machine-generated draft
GFUNC(0x111384, u32, sub_111384, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 0x1b) = 0;
    return r0;
}

// 0x111390: machine-generated draft
GFUNC(0x111390, u32, sub_111390, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    t1 = *G<float>(((r0 + 0x14) + (r1 << 4)) + 0x40);
    t2 = *G<float>(((r0 + 0x14) + (r1 << 4)) + 0x44);
    t3 = *G<float>(((r0 + 0x14) + (r1 << 4)) + 0x48);
    t4 = *G<float>(((r0 + 0x14) + (r1 << 4)) + 0x4c);
    *G<float>(r0 + 0x1c) = t1;
    *G<float>(r0 + 0x20) = t2;
    *G<float>(r0 + 0x24) = t3;
    *G<float>(r0 + 0x28) = t4;
    t5 = *G<float>(((r0 + 0x64) + (r1 << 4)) + 0x40);
    t6 = *G<float>(((r0 + 0x64) + (r1 << 4)) + 0x44);
    t7 = *G<float>(((r0 + 0x64) + (r1 << 4)) + 0x48);
    t8 = *G<float>(((r0 + 0x64) + (r1 << 4)) + 0x4c);
    *G<float>(r0 + 0x6c) = t5;
    *G<float>(r0 + 0x70) = t6;
    *G<float>(r0 + 0x74) = t7;
    *G<float>(r0 + 0x78) = t8;
    return r0 + 0x6c;
}

// 0x1113c4: machine-generated draft
GFUNC(0x1113c4, u32, sub_1113C4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    t1 = *G<float>(r0 + 0x1c);
    t2 = *G<float>(r0 + 0x20);
    t3 = *G<float>(r0 + 0x24);
    t4 = *G<float>(r0 + 0x28);
    *G<float>(((r0 + 0x14) + (r1 << 4)) + 0x40) = t1;
    *G<float>(((r0 + 0x14) + (r1 << 4)) + 0x44) = t2;
    *G<float>(((r0 + 0x14) + (r1 << 4)) + 0x48) = t3;
    *G<float>(((r0 + 0x14) + (r1 << 4)) + 0x4c) = t4;
    t5 = *G<float>(r0 + 0x6c);
    t6 = *G<float>(r0 + 0x70);
    t7 = *G<float>(r0 + 0x74);
    t8 = *G<float>(r0 + 0x78);
    *G<float>(((r0 + 0x64) + (r1 << 4)) + 0x40) = t5;
    *G<float>(((r0 + 0x64) + (r1 << 4)) + 0x44) = t6;
    *G<float>(((r0 + 0x64) + (r1 << 4)) + 0x48) = t7;
    *G<float>(((r0 + 0x64) + (r1 << 4)) + 0x4c) = t8;
    return ((r0 + 0x64) + (r1 << 4)) + 0x40;
}

// 0x1113f8: machine-generated draft
GFUNC(0x1113f8, u32, sub_1113F8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0;
}

// 0x1113fc: machine-generated draft
// not decompiled yet: sub_318A34, sub_318A60, sub_31D764, sub_31DFD0, sub_31EAA4, sub_3204C0
GFUNC(0x1113fc, u32, sub_1113FC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t23{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t4{}, t6{}, t7{}, t8{}, t9{};
    u64 t22{}, t25{};
    const Frame fr(40);   // 40 bytes of locals
    r5 = r0;
    r6 = 0;
    r7 = 0;
    r11 = 0x402;
    r9 = 0x4a127c;
    r10 = 0x540af8;
L_111418:
    t2 = (u32)sub_318A60(fr + 0, *G<u32>(r9), r2, r3);
    if ((t2 >> 0x1f) != 0) { t3 = (u32)sub_3204C0(t2, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    if ((t2 >> 0x1f) != 0) { t4 = xr.r1; }
    t6 = (u32)sub_318A34(*G<u32>(fr + 0), (((t2 >> 0x1f) != 0) ? t4 : (t2 >> 0x1f)));
    r0 = t6;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t6;
    if ((s32)t6 >= (s32)0x11) {
        t7 = *G<u32>(r9);
        t8 = (u32)sub_31EAA4(0xf);
        t9 = os_set_priority(t7, t8);
        if ((t9 >> 0x1f) != 0) { t10 = (u32)sub_3204C0(t9, 0, 0, 0, f0, f1, 0, 0, f2, f3); }
        if ((t9 >> 0x1f) != 0) { t11 = xr.r1; }
        r8 = t7;
        r0 = (((t9 >> 0x1f) != 0) ? t10 : t9);
        r1 = (((t9 >> 0x1f) != 0) ? t11 : (t9 >> 0x1f));
        r14 = 0;
    }
    t12 = (u32)sub_31D764(r11);
    t13 = *G<u32>(r5 + 0xe4);
    r0 = r4;
    r1 = t13;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t13 != t12) {
        if ((s32)r0 < (s32)0x11) goto L_111520;
        t14 = *G<u32>(r9);
        t15 = (u32)sub_31EAA4(r0);
        t16 = os_set_priority(t14, t15);
        r5 = t14;
        r0 = t16;
        r1 = t16 >> 0x1f;
        r14 = 0;
        if ((t16 >> 0x1f) == 0) goto L_111520;
        return sub_3204C0(r0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    }
    if ((s32)r0 >= (s32)0x11) {
        t17 = *G<u32>(r9);
        t18 = (u32)sub_31EAA4(r0);
        t19 = os_set_priority(t17, t18);
        if ((t19 >> 0x1f) != 0) { t20 = (u32)sub_3204C0(t19, 0, 0, 0, f0, f1, 0, 0, f2, f3); }
        if ((t19 >> 0x1f) != 0) { t21 = xr.r1; }
        r8 = t17;
        r0 = (((t19 >> 0x1f) != 0) ? t20 : t19);
        r1 = (((t19 >> 0x1f) != 0) ? t21 : (t19 >> 0x1f));
        r14 = 0;
    }
    t22 = os_ticks();
    *G<u32>(r10 + 0x30) = (u32)t22;
    *G<u32>(r10 + 0x34) = (u32)(t22 >> 32);
    t23 = (u32)sub_31DFD0(r6, r7, 0, r3);
    t25 = os_ticks();
    t26 = *G<u32>(r10 + 0x30);
    t27 = *G<u32>(r10 + 0x34);
    t28 = (u32)(t25 >> 32);
    t29 = t27;
    t30 = (((u32)t25 >= t26) ? 0 : 1);
    t31 = *G<u32>(r5 + 0x1a0);
    t32 = *G<u32>(r5 + 0x1a4);
    t33 = (((t28 - t29) - t30) + t32) + (((((u32)t25 - t26) + t31) < ((u32)t25 - t26)) ? 1 : 0);
    *G<u32>(r5 + 0x1a0) = ((u32)t25 - t26) + t31;
    *G<u32>(r5 + 0x1a4) = t33;
    r0 = ((u32)t25 - t26) + t31;
    r1 = t33;
    r2 = t31;
    r3 = t32;
    r14 = 0;
    r4 = r5 + 0x1a0;
    goto L_111418;
L_111520:
    return r0;
}

// 0x111530: machine-generated draft
// not decompiled yet: sub_31CF00
GFUNC(0x111530, u32, sub_111530, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    t1 = *G<u8>(r0 + 0xcd);
    r4 = r0;
    r6 = ((t1 == 0) ? (u32)((s32)0x5dc00 >> 1) : 0);
    r3 = 0x5dc00;
    r5 = r2;
    r0 = t1;
    if (t1 != 0) {
        r6 = ((r0 == 2) ? 0x46500 : r6);
        if (r0 != 2) {
            r6 = ((r0 == 3) ? r3 : r6);
        }
    }
    *G<u32>(r4 + 0x15c) = 1;
    r7 = 0x103;
    r2 = 1;
    if (r1 == 0) {
        t2 = (u32)sub_31CF00(0x20000, r7, r2, r3);
        r1 = t2;
        r0 = t2;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r4 + 0x164) = r1;
    *G<u32>(r4 + 0x160) = 2;
    r2 = 2;
    if (r5 == 0) {
        t3 = (u32)sub_31CF00(0x30000, r7, r2, r6);
        r3 = 0;
        r1 = 0;
        r0 = t3;
        r2 = 0;
        r14 = 0;
        r5 = t3;
    }
    t4 = *G<u32>(r4 + 0x164);
    t5 = *G<u8>(r4 + 0xcd);
    *G<u32>(r4 + 0x114) = t4;
    *G<u32>(r4 + 0x154) = 0xf0;
    *G<u32>(r4 + 0x158) = 0x190;
    *G<u8>(r4 + 0x118) = 0;
    *G<u8>(r4 + 0x119) = 0;
    *G<u32>(r4 + 0x11c) = 0xf0;
    *G<u32>(r4 + 0x120) = 0x190;
    *G<float>(r4 + 0x124) = 0.0f;
    *G<float>(r4 + 0x128) = 0.0f;
    *G<float>(r4 + 0x12c) = 0.0f;
    *G<float>(r4 + 0x130) = 0.0f;
    *G<u8>(r4 + 0x13c) = t5;
    *G<u32>(r4 + 0x140) = 0xf0;
    *G<u32>(r4 + 0x144) = 0x190;
    *G<float>(r4 + 0x148) = 1.0f;
    *G<u8>(r4 + 0x14c) = 0;
    *G<u32>(r4 + 0x16c) = r5;
    *G<u32>(r4 + 0x138) = r5;
    return 0xf0;
}

// 0x111630: machine-generated draft
GFUNC(0x111630, u32, sub_111630, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{};
    u32 t1{}, t10{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    u64 t2{};
    t1 = *G<u32>(0x540af8);
    r5 = 0x540af8;
    r0 = t1;
    if (t1 != 0) {
        t2 = os_ticks();
        t3 = *G<u32>(r5 + 0x40);
        t4 = *G<u32>(r5 + 0x44);
        t5 = (u32)(t2 >> 32);
        t6 = t4;
        t7 = (((u32)t2 >= t3) ? 0 : 1);
        t8 = *G<u32>(r0 + 0x190);
        t9 = *G<u32>(r0 + 0x194);
        t10 = (((t5 - t6) - t7) + t9) + (((t8 + ((u32)t2 - t3)) < t8) ? 1 : 0);
        *G<u32>(r0 + 0x194) = t10;
        *G<u32>(r0 + 0x190) = t8 + ((u32)t2 - t3);
        r4 = r0 + 0x190;
        r1 = t8 + ((u32)t2 - t3);
        r2 = (u32)t2 - t3;
        r3 = t9;
        r0 = t10;
    }
    return r0;
}

// 0x111674: machine-generated draft
// not decompiled yet: sub_318A0C
GFUNC(0x111674, u32, sub_111674, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f16{}, f17{}, f18{};
    u32 t10{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t1{}, t2{}, t3{};
    const Frame fr(176, 32);   // 144 bytes of locals, 8 stack arguments
    *G<u32>(fr + 144) = a4;
    *G<u32>(fr + 148) = a5;
    *G<u32>(fr + 152) = a6;
    *G<u32>(fr + 156) = a7;
    *G<u32>(fr + 160) = a8;
    *G<u32>(fr + 164) = a9;
    *G<u32>(fr + 168) = a10;
    *G<u32>(fr + 172) = a11;
    t1 = *G<float>(fr + 0x90);
    t2 = *G<float>(fr + 0x94);
    t3 = *G<float>(fr + 0x98);
    t4 = *G<u8>(r0);
    *G<u32>(fr + 0x3c) = 0;
    *G<u32>(fr + 0x34) = 0;
    *G<u32>(fr + 0x50) = 0;
    *G<u32>(fr + 0x48) = 0;
    *G<u32>(fr + 0x64) = 0;
    *G<u32>(fr + 0x38) = 0;
    *G<u32>(fr + 0x5c) = 0;
    *G<u8>(fr + 0x3c) = 1;
    *G<u32>(fr + 0x4c) = 0;
    *G<u32>(fr + 0x54) = 0;
    *G<u32>(fr + 0x58) = 0;
    *G<u8>(fr + 0x3d) = 0;
    *G<u8>(fr + 0x48) = 0;
    *G<u32>(fr + 0x60) = 0;
    *G<u8>(fr + 0x3e) = 0;
    *G<u32>(fr + 0x44) = 0xf0;
    *G<u32>(fr + 0x40) = 0x190;
    *G<u8>(fr + 0x49) = 0;
    r4 = r0;
    r5 = 0;
    r6 = 1;
    r8 = 0x190;
    f16 = t1;
    f17 = t2;
    f18 = t3;
    r7 = 0xf0;
    r0 = fr + 0x34;
    if (t4 != 0) {
        *G<u32>(fr + 0x4c) = r1;
        *G<u32>(fr + 0x50) = r2;
        *G<u32>(fr + 0x54) = r3;
        *G<u8>(fr + 0x3e) = r6;
        t5 = (u32)sub_318A0C(r0, 0, 0, r3);
        *G<u32>(r4 + 4) = t5;
        r0 = t5;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        *G<u8>(fr + 0x3e) = r6;
        *G<u32>(fr + 0x34) = 0x540b00;
        *G<u32>(fr + 0x38) = 0x540b08;
        t6 = (u32)sub_318A0C(r0, 0, 0, r3);
        *G<u32>(r4 + 4) = t6;
        r1 = 0;
        r0 = t6;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(fr + 0) = r5;
    *G<u32>(fr + 0x14) = r5;
    *G<u32>(fr + 0x28) = r5;
    *G<u32>(fr + 8) = r5;
    *G<u8>(fr + 0x14) = r5;
    *G<u32>(fr + 0x1c) = r5;
    *G<u8>(fr + 0x15) = r5;
    *G<u32>(fr + 0x30) = r5;
    *G<u32>(fr + 0) = 0x540afc;
    *G<u8>(fr + 9) = r5;
    *G<u8>(fr + 8) = 2;
    *G<u32>(fr + 0x20) = r5;
    *G<u32>(fr + 0xc) = 0x140;
    *G<u32>(fr + 4) = r5;
    *G<u32>(fr + 0x18) = r5;
    *G<u32>(fr + 0x24) = r5;
    *G<u32>(fr + 0x2c) = r5;
    *G<u32>(fr + 0x10) = r7;
    *G<u32>(fr + 4) = 0x540afc;
    *G<u8>(fr + 0xa) = r6;
    t7 = (u32)sub_318A0C(fr + 0, 0, 0, r3);
    t8 = *G<u8>(r4);
    *G<u32>(r4 + 8) = t7;
    *G<u32>(fr + 0x3c) = r5;
    *G<u32>(fr + 0x34) = r5;
    *G<u32>(fr + 0x50) = r5;
    *G<u32>(fr + 0x48) = r5;
    *G<u32>(fr + 0x64) = r5;
    *G<u32>(fr + 0x38) = r5;
    *G<u32>(fr + 0x5c) = r5;
    *G<u8>(fr + 0x3d) = r5;
    *G<u32>(fr + 0x4c) = r5;
    *G<u32>(fr + 0x54) = r5;
    *G<u32>(fr + 0x58) = r5;
    *G<u8>(fr + 0x3e) = r5;
    *G<u8>(fr + 0x48) = r5;
    *G<u32>(fr + 0x60) = r5;
    *G<u32>(fr + 0x44) = r7;
    *G<u32>(fr + 0x40) = r8;
    *G<u8>(fr + 0x49) = r5;
    *G<u8>(fr + 0x3c) = 4;
    r1 = 4;
    r0 = fr + 0x34;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t8 != 0) {
        *G<float>(fr + 0x4c) = f16;
        *G<float>(fr + 0x50) = f17;
        *G<float>(fr + 0x54) = f18;
        *G<u8>(fr + 0x3e) = r6;
        t9 = (u32)sub_318A0C(r0, 0, 0, r3);
        *G<u32>(r4 + 0xc) = t9;
        return t9;
    }
    *G<u8>(fr + 0x3e) = r6;
    *G<u32>(fr + 0x34) = 0x540b00;
    *G<u32>(fr + 0x38) = 0x540b08;
    t10 = (u32)sub_318A0C(r0, 0, 0, r3);
    *G<u32>(r4 + 0xc) = t10;
    return t10;
}

// 0x111840: machine-generated draft
GFUNC(0x111840, u32, sub_111840, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t28{}, t29{}, t3{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t5{}, t50{}, t52{}, t53{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_11190c{}, cnd_11195c{}, cnd_1119a0{}, cnd_111a48{}, cnd_111a58{}, cnd_111ab0{}, cnd_111ad0{};
    const Frame fr(100);   // 100 bytes of locals
    t1 = *G<u8>(0x540da8);
    r8 = 0;
    r1 = 0x540da8;
    r2 = t1;
    r10 = (((s32)t1 > (s32)0) ? 0x38 : r10);
    if ((s32)t1 <= (s32)0) goto L_111ae4;
L_111860:
    t2 = *G<u32>(r0 + 0x18);
    t3 = *G<u8>((0x5d1520 + (((r8 + (r8 << 2)) + (r8 << 3)) << 2)) + 0x2e);
    r2 = (0x5d1520 + (((r8 + (r8 << 2)) + (r8 << 3)) << 2)) + 0x24;
    r1 = t3;
    r3 = t2;
    r7 = 0x5d1520 + (((r8 + (r8 << 2)) + (r8 << 3)) << 2);
    if ((s32)t2 <= (s32)t3) {
        t4 = *G<u8>(r0 + 0x2e);
        r1 = t4;
        if (t4 == 0) {
            t5 = *G<u8>(r2);
            r1 = t5;
            if ((t5 & 2) != 0) goto L_111ad0;
        }
        t6 = *G<u32>(r0 + 8);
        if ((s32)((t6 - 1) + 1) > (s32)0) { t7 = *G<u32>(r0); }
        r1 = t6;
        r14 = fr + 0x2c;
        r5 = 0;
        r4 = t6 - 1;
        r6 = (((s32)((t6 - 1) + 1) > (s32)0) ? t7 : r6);
        r9 = 1;
        if ((s32)((t6 - 1) + 1) > (s32)0) {
        L_1118bc:
            t8 = *G<u8>(r6 + (r10 + (((r4 << 4) - r4) << 2)));
            t9 = ((t8 != 0) ? (r6 + (((r4 << 4) - r4) << 2)) : ((r4 << 4) - r4));
            r3 = t9;
            r1 = ((t8 != 0) ? 0 : t8);
            if (t8 != 0) {
            L_1118d8:
                t10 = *G<u8>(r2 + r1);
                t11 = *G<u8>(r3 + (r1 + 0x24));
                r12 = t11;
                r11 = t10;
                if (t11 == t10) {
                    t12 = *G<u8>((r2 + r1) + 1);
                    t13 = *G<u8>(r3 + (r1 + 0x25));
                    r11 = t12;
                    r12 = t13;
                    if (t13 != t12) {
                        r1 = r1 + 1;
                    } else {
                        cnd_11190c = (s32)(r1 + 2) < (s32)6;
                        r1 = r1 + 2;
                        if (cnd_11190c) goto L_1118d8;
                    }
                }
                if (r1 != 6) {
                    if (r9 == 0) goto L_11195c;
                    *G<u32>(r0 + 8) = r4 + 1;
                    r1 = r4 + 1;
                    r9 = 0;
                    goto L_11195c;
                }
                if (r14 != 0) {
                    *G<u32>(fr + 0x2c) = r6 + (((r4 << 4) - r4) << 2);
                    r1 = r6 + (((r4 << 4) - r4) << 2);
                }
                r4 = 1;
                goto L_1119b4;
            }
            r5 = ((r5 == 0) ? (r6 + (r3 << 2)) : r5);
        L_11195c:
            cnd_11195c = (s32)((r4 - 1) + 1) > (s32)0;
            r4 = r4 - 1;
            if (cnd_11195c) goto L_1118bc;
        }
        if (r14 == 0) goto L_1119b0;
        if (r5 == 0) {
            t14 = *G<u32>(r0 + 8);
            t15 = *G<u32>(r0 + 4);
            if ((s32)t15 > (s32)t14) { t16 = *G<u32>(r0); }
            r1 = t14;
            r3 = t15;
            r2 = (((s32)t15 > (s32)t14) ? t16 : r2);
            if ((s32)t15 > (s32)t14) {
            L_11198c:
                t17 = *G<u8>(r2 + (r10 + (((r1 << 4) - r1) << 2)));
                r12 = t17;
                if (t17 == 0) goto L_111a18;
                cnd_1119a0 = (s32)r3 > (s32)(r1 + 1);
                r1 = r1 + 1;
                if (cnd_1119a0) goto L_11198c;
            }
        }
    L_1119ac:
        *G<u32>(fr + 0x2c) = r5;
    L_1119b0:
        r4 = 0;
    L_1119b4:
        t18 = *G<u32>(fr + 0x2c);
        r12 = t18;
        if (t18 == 0) goto L_111ad0;
        t19 = *G<u32>(r7);
        t20 = *G<u32>(r7 + 4);
        t21 = *G<u32>(r7 + 8);
        t22 = *G<u32>(r7 + 0xc);
        t23 = *G<u32>(r7 + 0x10);
        t24 = *G<u32>(r7 + 0x14);
        t25 = *G<u32>(r7 + 0x18);
        t26 = *G<u32>(r7 + 0x1c);
        *G<u32>(r12) = t19;
        *G<u32>(r12 + 4) = t20;
        *G<u32>(r12 + 8) = t21;
        *G<u32>(r12 + 0xc) = t22;
        *G<u32>(r12 + 0x10) = t23;
        *G<u32>(r12 + 0x14) = t24;
        *G<u32>(r12 + 0x18) = t25;
        *G<u32>(r12 + 0x1c) = t26;
        *G<u32>(r12 + 0x20) = *G<u32>(r7 + 0x20);
        t28 = *G<u32>(r7 + 0x24);
        t29 = *G<u32>(r7 + 0x28);
        *G<u32>(r12 + 0x24) = t28;
        *G<u32>(r12 + 0x28) = t29;
        *G<u8>(r12 + 0x34) = *G<u8>(r7 + 0x2f);
        *G<u8>(r12 + 0x35) = *G<u8>(r7 + 0x2e);
        t32 = *G<u32>(r7);
        t33 = *G<u32>(r7 + 4);
        t34 = *G<u32>(r7 + 8);
        t35 = *G<u32>(r7 + 0xc);
        t36 = *G<u32>(r7 + 0x10);
        t37 = *G<u32>(r7 + 0x14);
        t38 = *G<u32>(r7 + 0x18);
        t39 = *G<u32>(r7 + 0x1c);
        *G<u32>(fr + 0) = t32;
        *G<u32>(fr + 4) = t33;
        *G<u32>(fr + 8) = t34;
        *G<u32>(fr + 0xc) = t35;
        *G<u32>(fr + 0x10) = t36;
        *G<u32>(fr + 0x14) = t37;
        *G<u32>(fr + 0x18) = t38;
        *G<u32>(fr + 0x1c) = t39;
        *G<u32>(fr + 0x20) = *G<u32>(r7 + 0x20);
        t41 = *G<u32>(fr + 0);
        r1 = ((t41 == 8) ? 0 : t41);
        r2 = ((t41 == 8) ? (fr + 0) : t33);
        r3 = t34;
        r5 = t35;
        r6 = t36;
        r9 = t37;
        r11 = t38;
        r14 = t39;
        if (t41 == 8) goto L_111a28;
        goto L_111a40;
    L_111a18:
        *G<u32>(r0 + 8) = r1;
        r3 = (r1 << 4) - r1;
        r5 = r2 + (((r1 << 4) - r1) << 2);
        goto L_1119ac;
    L_111a28:
        t42 = *G<u8>((r2 + r1) + 4);
        if (t42 == 0) { t43 = *G<u8>((r2 + r1) + 5); }
        r3 = ((t42 == 0) ? t43 : (r2 + r1));
        r5 = t42;
        if ((t42 == 0) && (((t42 == 0) ? t43 : (r2 + r1)) == 0)) goto L_111a48;
    L_111a40:
        r1 = 0;
        goto L_111a58;
    L_111a48:
        cnd_111a48 = (s32)(r1 + 2) < (s32)8;
        r1 = r1 + 2;
        if (cnd_111a48) goto L_111a28;
        r1 = 1;
    L_111a58:
        *G<u8>(r12 + 0x37) = r1;
        t44 = *G<u16>(r7 + 0x2c);
        *G<u8>(r12 + 0x36) = t44;
        t45 = *G<u32>(fr + 0x2c);
        *G<float>(t45 + 0x30) = f0;
        cnd_111a58 = r4 != 0;
        r1 = t44;
        r4 = t45;
        if (!(cnd_111a58)) {
            *G<u8>(r4 + 0x38) = 1;
            *G<float>(r4 + 0x2c) = f0;
            t46 = *G<u32>(r0 + 0x14);
            t47 = *G<u32>(r0 + 0x10);
            r1 = t46;
            r2 = t47;
            if ((s32)t46 > (s32)t47) {
                if ((s32)r2 > (s32)0) { t48 = *G<u32>(r0 + 0xc); }
                r3 = (((s32)r2 > (s32)0) ? t48 : r3);
                r1 = 0;
                if ((s32)r2 > (s32)0) {
                L_111aa0:
                    t50 = *G<u8>(*G<u32>(r3 + (r1 << 2)) + 0x38);
                    r12 = t50;
                    if (t50 == 0) goto L_111aec;
                    cnd_111ab0 = (s32)r2 > (s32)(r1 + 1);
                    r1 = r1 + 1;
                    if (cnd_111ab0) goto L_111aa0;
                }
                *G<u32>(*G<u32>(r0 + 0xc) + (r2 << 2)) = r4;
                t52 = *G<u32>(r0 + 0x10);
                *G<u32>(r0 + 0x10) = t52 + 1;
                r1 = t52 + 1;
            }
        }
    }
L_111ad0:
    t53 = *G<u8>(0x540da8);
    cnd_111ad0 = (s32)(r8 + 1) < (s32)t53;
    r1 = t53;
    r8 = r8 + 1;
    if (cnd_111ad0) goto L_111860;
L_111ae4:
    return r0;
L_111aec:
    *G<u32>(r3 + (r1 << 2)) = r4;
    goto L_111ad0;
}

// 0x111afc: machine-generated draft
// not decompiled yet: sub_113EBC, sub_115704, sub_115738, sub_11969C, sub_31E974, sub_31EC7C, sub_3204C0
GFUNC(0x111afc, u32, sub_111AFC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t10{}, t11{}, t12{}, t13{}, t15{}, t16{}, t17{}, t19{}, t2{}, t20{}, t23{}, t24{}, t25{}, t26{}, t27{}, t29{}, t3{}, t30{}, t32{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t45{}, t46{}, t47{}, t49{}, t5{}, t53{}, t54{}, t55{}, t6{}, t7{}, t9{};
    u64 t31{}, t34{};
    const Frame fr(56);   // 56 bytes of locals
    r4 = r0;
    r9 = 4;
    r11 = 2;
    r10 = 0x54cae0;
    r6 = 0;
    r8 = 7;
    r7 = 1;
L_111b20:
    if (r4 == 0) goto L_111b20;
    t2 = (u32)sub_113EBC(*G<u32>(r4 + 0x3c), 0, 0, r3);
    t3 = *G<u32>(r4 + 0x48);
    r0 = t3;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t3 != 4) {
        t4 = *G<u32>(r4 + 0x44);
        *G<u32>(fr + 0) = 0xffffffff;
        *G<u32>(fr + 4) = 0xffffffff;
        *G<u32>(fr + 8) = t4;
        t5 = (u32)sub_31EC7C(fr + 0xc, fr + 8, 1, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        if ((t5 >> 0x1f) != 0) { t6 = (u32)sub_3204C0(t5, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
        if ((t5 >> 0x1f) != 0) { t7 = xr.r1; }
        *G<u32>(r4 + 0x40) = *G<u32>(r4 + 0x40) + 1;
        t9 = *G<u32>(r4 + 0x48);
        r2 = 0;
        r0 = t9;
        r1 = (((t5 >> 0x1f) != 0) ? t7 : (t5 >> 0x1f));
        r3 = 0;
        r14 = 0;
        if (t9 == 2) goto L_111b9c;
        if (r0 != 3) goto L_111d5c;
        goto L_111c54;
    }
    *G<u32>(r4 + 0x48) = r6;
    return r0;
L_111b9c:
    t10 = (u32)sub_115704(0, 0, r2);
    r0 = t10;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t10 != 0) goto L_111d5c;
    t11 = *G<u32>(r4 + 0x38);
    *G<u32>(fr + 0) = 0xffffffff;
    *G<u32>(fr + 4) = 0xffffffff;
    *G<u32>(fr + 8) = t11;
    t12 = (u32)sub_31EC7C(fr + 0xc, fr + 8, 1, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    if ((t12 >> 0x1f) != 0) { t13 = (u32)sub_3204C0(t12, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    t15 = *G<u32>(r4 + 0x34);
    *G<u32>(r4 + 0x34) = t15 + 1;
    t16 = *G<u8>(r4 + 0x2c);
    r2 = 0;
    r0 = t16;
    r1 = t15 + 1;
    r5 = r4 + 0x34;
    r3 = 0;
    r14 = 0;
    if (t16 == 0) {
        t17 = *G<u8>(r4 + 0x32);
        r0 = t17;
        if (t17 != 0) goto L_111c2c;
        t19 = (u32)sub_11969C(*G<u32>(r10), 4);
        *G<u8>(r4 + 0x32) = r7;
        t20 = *G<u8>(r4 + 0x2c);
        r0 = t20;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t20 == 0) goto L_111c2c;
    }
    *G<u8>(r4 + 0x2d) = r8;
    goto L_111c30;
L_111c2c:
    *G<u8>(r4 + 0x2d) = r9;
L_111c30:
    *G<u32>(r5) = *G<u32>(r5) - 1;
    t23 = os_unlock(*G<u32>(r5 + 4));
    r0 = t23;
    r1 = t23 >> 0x1f;
    if ((t23 >> 0x1f) == 0) goto L_111d5c;
    goto L_111d54;
L_111c54:
    t24 = (u32)sub_115704(0, 0, r2);
    r0 = t24;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t24 != 0) goto L_111d5c;
    t25 = *G<u32>(r4 + 0x38);
    *G<u32>(fr + 0) = 0xffffffff;
    *G<u32>(fr + 4) = 0xffffffff;
    *G<u32>(fr + 8) = t25;
    t26 = (u32)sub_31EC7C(fr + 0xc, fr + 8, 1, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    if ((t26 >> 0x1f) != 0) { t27 = (u32)sub_3204C0(t26, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    t29 = *G<u32>(r4 + 0x34);
    *G<u32>(r4 + 0x34) = t29 + 1;
    t30 = *G<u8>(r4 + 0x2c);
    r2 = 0;
    r0 = t30;
    r1 = t29 + 1;
    r5 = r4 + 0x34;
    r3 = 0;
    r14 = 0;
    if (t30 == 0) {
        *G<u8>(r4 + 0x30) = r6;
        t31 = os_ticks();
        *G<u32>(fr + 0) = (u32)t31;
        *G<u32>(fr + 4) = (u32)(t31 >> 32);
        t32 = (u32)sub_115738(0x540da8, 0x5d1520, 0x20, r3);
        r0 = t32;
        r1 = t32 & 0x80000000;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (!((s32)(t32 & 0x80000000) < 0)) goto L_111cf8;
        if (r0 == 0xc8a09f85) { *G<u8>(r4 + 0x30) = r7; }
        if (r0 != 0xc8a09f85) { *G<u8>(r4 + 0x30) = r11; }
        r1 = 0xc8a09f85;
    L_111cec:
        *G<u8>(0x540da8) = r6;
        r0 = 0x540da8;
        goto L_111d1c;
    L_111cf8:
        *G<u8>(r4 + 0x30) = r11;
        t34 = os_ticks();
        t35 = *G<u32>(fr + 0);
        t36 = *G<u32>(fr + 4);
        t37 = (u32)(t34 >> 32);
        t38 = t36;
        t39 = (((u32)t34 >= t35) ? 0 : 1);
        t40 = (t37 - t38) - t39;
        t41 = ((((u32)t34 - t35) >= 0xffb0ff0) ? 0 : 1);
        r0 = (t40 - 0) - t41;
        r1 = (t37 - t38) - t39;
        r2 = 0xffb0ff0;
        r3 = t36;
        if ((((s64)(s32)t40 - (s32)0 - t41) < 0)) goto L_111cec;
    L_111d1c:
        t42 = *G<u8>(r4 + 0x2c);
        if (t42 == 0) { *G<u8>(r4 + 0x2d) = ((t42 == 0) ? 6 : t42); }
        r0 = ((t42 == 0) ? 6 : t42);
        if (t42 == 0) goto L_111d34;
    }
    *G<u8>(r4 + 0x2d) = r8;
L_111d34:
    *G<u32>(r5) = *G<u32>(r5) - 1;
    t45 = os_unlock(*G<u32>(r5 + 4));
    r0 = t45;
    r1 = t45 >> 0x1f;
    if ((t45 >> 0x1f) == 0) goto L_111d5c;
L_111d54:
    t46 = (u32)sub_3204C0(r0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
    t47 = xr.r1;
    r0 = t46;
    r1 = t47;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_111d5c:
    *G<u32>(r4 + 0x48) = r7;
    t49 = (u32)sub_31E974(*G<u32>(r4 + 0x3c), 0, r2, r3);
    *G<u32>(r4 + 0x40) = *G<u32>(r4 + 0x40) - 1;
    t53 = os_unlock(*G<u32>(r4 + 0x44));
    if ((t53 >> 0x1f) != 0) { t54 = (u32)sub_3204C0(t53, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    if ((t53 >> 0x1f) != 0) { t55 = xr.r1; }
    r0 = (((t53 >> 0x1f) != 0) ? t54 : t53);
    r1 = (((t53 >> 0x1f) != 0) ? t55 : (t53 >> 0x1f));
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_111b20;
}

// 0x111da8: machine-generated draft
GFUNC(0x111da8, u32, sub_111DA8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 0x10) = 0;
    *G<u32>(r0 + 0x18) = 0xa0;
    *G<u32>(r0 + 0x1c) = 1;
    *G<u8>(r0 + 0x11) = 0;
    *G<u8>(r0 + 0x12) = 0;
    *G<u8>(r0 + 0x13) = 0;
    *G<u8>(r0 + 0x14) = 0;
    *G<u16>((r0 + (r1 << 2)) + 8) = r2;
    *G<u16>((r0 + (r1 << 2)) + 0xa) = r3;
    return r0 + (r1 << 2);
}

// 0x111de4: machine-generated draft
// not decompiled yet: sub_31ABC8, sub_320C24
GFUNC(0x111de4, u32, sub_111DE4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    t1 = (u32)sub_320C24(0xf60, 0, 0, r3);
    t2 = xr.r1;
    if (t1 != 0) { t3 = (u32)sub_31ABC8(t1, ((t1 != 0) ? 2 : t2)); }
    *G<u32>(r0) = ((t1 != 0) ? t3 : t1);
    t4 = (u32)sub_320C24(0xf60, 0, 0, 0);
    t5 = xr.r1;
    if (t4 != 0) { t6 = (u32)sub_31ABC8(t4, ((t4 != 0) ? 2 : t5)); }
    *G<u32>(r0 + 4) = ((t4 != 0) ? t6 : t4);
    *G<u8>(r0 + 0x10) = 0;
    *G<u32>(r0 + 0x18) = 0xa0;
    *G<u32>(r0 + 0x1c) = 1;
    *G<u8>(r0 + 0x11) = 0;
    *G<u8>(r0 + 0x12) = 0;
    *G<u8>(r0 + 0x13) = 0;
    *G<u8>(r0 + 0x14) = 0;
    *G<u16>(r0 + 8) = 0;
    *G<u16>(r0 + 0xa) = 0;
    return r0;
}

// 0x111e5c: machine-generated draft
GFUNC(0x111e5c, u32, sub_111E5C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t4{}, t5{}, t8{};
    t1 = *G<u32>(r0);
    r4 = r0;
    r0 = t1;
    if (t1 != 0) {
        t4 = vcallx(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3, f0);
        r1 = 0;
        r0 = t4;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t5 = *G<u32>(r4 + 4);
    r0 = t5;
    if (t5 != 0) {
        t8 = vcall(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3);
        r1 = 0;
        r0 = t8;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r4;
}

// 0x111e9c: machine-generated draft
// not decompiled yet: sub_113C28
GFUNC(0x111e9c, u32, sub_111E9C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t3{}, t6{};
    bool cnd_111ea8{};
    r5 = r0;
    r4 = 0;
L_111ea8:
    t3 = (u32)sub_113C28(*G<u32>(*G<u32>(r5) + (r4 << 2)));
    t6 = (u32)sub_113C28(*G<u32>(*G<u32>(r5 + 4) + (r4 << 2)));
    cnd_111ea8 = (s32)(r4 + 1) < (s32)9;
    r0 = t6;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_111ea8) goto L_111ea8;
    return r0;
}

// 0x111ed0: machine-generated draft
// not decompiled yet: sub_31E940
GFUNC(0x111ed0, u32, sub_111ED0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    *G<u16>(r0) = 0;
    *G<u32>(r0 + 0x24) = 0;
    *G<u8>(r0 + 0x28) = 1;
    *G<u32>(r0 + 0x2c) = 0;
    *G<u32>(r0 + 0x30) = 0;
    *G<u32>(r0 + 0x34) = 0;
    *G<u32>(r0 + 0x38) = 0;
    *G<u8>(r0 + 0x3c) = 0;
    *G<u32>(r0 + 0x44) = 0;
    *G<u32>(r0 + 0x48) = 0;
    t1 = (u32)sub_31E940(r0 + 0x44, 1, 0, r3);
    *G<u32>(r0 + 0x4c) = 0;
    *G<u32>(r0 + 4) = 0;
    *G<u32>(r0 + 8) = 0;
    *G<u32>(r0 + 0xc) = 0;
    *G<u32>(r0 + 0x10) = 0;
    *G<u32>(r0 + 0x14) = 0;
    *G<u32>(r0 + 0x18) = 0;
    *G<u32>(r0 + 0x1c) = 0;
    *G<u32>(r0 + 0x20) = 0;
    return r0;
}

// 0x111f3c: machine-generated draft
// not decompiled yet: sub_31EBA0, sub_31EC28
GFUNC(0x111f3c, u32, sub_111F3C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = (u32)sub_31EBA0(r0 + 0x2c, 0, 0, r3);
    t2 = (u32)sub_31EC28(r0 + 0x24);
    t3 = *G<u32>(r0 + 0x24);
    r5 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = r0 + 0x24;
    r0 = t3;
    if (t3 != 0) {
        t4 = os_close(r0);
        *G<u32>(r4) = 0;
        r0 = 0;
    }
    return r5;
}

// 0x111f78: machine-generated draft
GFUNC(0x111f78, u32, sub_111F78, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u16>((r0 + ((u32)((s32)(s16)(r1) * (s32)(s16)(0x3dd)) << 2)) + 0xf70) = r2;
    *G<u16>((r0 + ((u32)((s32)(s16)(r1) * (s32)(s16)(0x3dd)) << 2)) + 0xf72) = r3;
    return (r0 + ((u32)((s32)(s16)(r1) * (s32)(s16)(0x3dd)) << 2)) + 0xf00;
}

// 0x111f98: machine-generated draft
// not decompiled yet: sub_31F198
GFUNC(0x111f98, u32, sub_111F98, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_31F198(r0, 0x11ab2c, 0xf74, 2);
}

// 0x111fb0: machine-generated draft
// not decompiled yet: sub_322B24
GFUNC(0x111fb0, u32, sub_111FB0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_322B24(r0, 0x11ab68, 0xf74, 2);
    return r0;
}

// 0x111fd8: machine-generated draft
GFUNC(0x111fd8, u32, sub_111FD8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f1{}, f16{};
    u32 t1{}, t10{}, t11{}, t15{}, t16{}, t18{}, t2{}, t21{}, t23{}, t26{}, t27{}, t28{}, t3{}, t30{}, t33{}, t38{}, t5{}, t7{}, t8{}, t9{};
    float t12{}, t13{}, t14{};
    bool cnd_112104{}, cnd_11216c{};
    t1 = *G<u32>(r0 + 4);
    t2 = *G<u8>(t1);
    r4 = r0;
    f16 = f0;
    r1 = t2;
    r0 = t1;
    if (t2 == 0) {
        t3 = *G<u8>(r0 + 0xf74);
        r1 = t3;
        if (t3 == 0) goto L_112018;
    }
    r1 = 2;
    goto L_112034;
L_112018:
    if (*G<u8>(r4 + 0x2d) != 0) { *G<u8>(r4 + 0x2d) = 0; }
    t5 = *G<u8>(r4 + 0x49);
    if (t5 != 0) { *G<u8>(r4 + 0x49) = 0; }
    r1 = t5;
    r0 = 0;
L_112034:
    t7 = *G<u8>(*G<u32>(r4 + 8));
    t8 = *G<u32>(r4);
    r0 = t8;
    r1 = ((t7 != 0) ? 2 : t7);
    f0 = f16;
    r5 = 0;
    r7 = t8;
L_112070:
    t9 = *G<u8>(r7 + ((((r5 & 0xff) << 3) - (r5 & 0xff)) << 2));
    r6 = r5 & 0xff;
    r0 = t9;
    r1 = r7 + ((((r5 & 0xff) << 3) - (r5 & 0xff)) << 2);
    r4 = r7 + ((((r5 & 0xff) << 3) - (r5 & 0xff)) << 2);
    if (t9 != 0) {
        t10 = *G<u8>(r4 + 4);
        r0 = t10;
        if (t10 != 0) {
            t11 = *G<u8>((r7 + (((r6 << 3) - r6) << 2)) + 4);
            *G<u8>(r1 + 4) = t11 - 1;
            return t11 - 1;
        }
        t12 = *G<float>(r4 + 0xc);
        t13 = *G<float>(r4 + 8);
        if (t13 <= t12) { *G<float>(r4 + 8) = ((t13 <= t12) ? (t13 + f16) : t12); }
        t14 = *G<float>(r4 + 0xc);
        t15 = !((!(t13 <= t12) ? t13 : ((t13 <= t12) ? (t13 + f16) : t12)) > t14);
        f0 = (!(t13 <= t12) ? t13 : ((t13 <= t12) ? (t13 + f16) : t12));
        f1 = t14;
        if (t15 == 0) {
            t16 = *G<u8>(r4 + 2);
            r0 = t16;
            if (t16 == 0) goto L_112118;
        }
        t18 = *G<u32>((r7 + ((u32)*G<u8>(r1 + 5) << 2)) + 0x38);
        t21 = vcallx(t18, 4, r1, *G<u32>(*G<u32>(t18) + 0x10), r3, f0, f1);
        r0 = t21;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    cnd_112104 = (s32)(r5 + 1) < (s32)2;
    r5 = r5 + 1;
    if (cnd_112104) goto L_112070;
    return r0;
L_112118:
    r8 = 0;
    if (r6 == 2) goto L_11218c;
    t23 = *G<u32>((r7 + ((u32)*G<u8>((r7 + (((r6 << 3) - r6) << 2)) + 5) << 2)) + 0x38);
    t26 = vcallx(t23, 3, *G<u32>(*G<u32>(t23) + 0xc), r2, r3, f0, f1);
    *G<u8>(r7 + (((r6 << 3) - r6) << 2)) = r8;
    r1 = 0;
    r5 = r7 + (((r6 << 3) - r6) << 2);
    r0 = t26;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_112148:
    r0 = 0;
L_11214c:
    t27 = *G<u8>((r7 + (((r0 << 3) - r0) << 2)) + 0x18);
    r2 = t27;
    r1 = r7 + (((r0 << 3) - r0) << 2);
    if (t27 != 0) {
        t28 = *G<u8>(r1 + 1);
        r2 = t28;
        if (t28 == 0) goto L_1121d0;
    }
L_11216c:
    cnd_11216c = (s32)(r0 + 1) < (s32)2;
    r0 = r0 + 1;
    if (cnd_11216c) goto L_11214c;
    *G<u8>(r7 + (((r6 << 3) - r6) << 2)) = r8;
    *G<u8>(r4 + 3) = r8;
    return (r6 << 3) - r6;
L_11218c:
    t30 = *G<u32>((r7 + ((u32)*G<u8>(r7 + 5) << 2)) + 0x38);
    t33 = vcallx(t30, 3, *G<u32>(*G<u32>(t30) + 0xc), r2, r3, f0, f1);
    *G<u8>(r7) = r8;
    t38 = vcall(*G<u32>((r7 + ((u32)*G<u8>(r7 + 0x21) << 2)) + 0x38), 3);
    *G<u8>(r7 + 0x1c) = r8;
    r0 = t38;
    r5 = r7;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_112148;
L_1121d0:
    if ((r6 == r0) || (r6 == 2)) { *G<u8>(r1 + 0x18) = r8; }
    goto L_11216c;
}

// 0x1121e0: machine-generated draft
// not decompiled yet: sub_114708, sub_1147F8, sub_31F1A0, sub_320C24
GFUNC(0x1121e0, u32, sub_1121E0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t2{}, t3{}, t4{}, t5{}, t6{}, t8{}, t9{};
    t1 = (u32)sub_31F1A0(r0, 0x1135f4, 0x1c, 2);
    t2 = (u32)sub_320C24(4, 0, 0, 0);
    t3 = xr.r1;
    r1 = t3;
    r3 = 0;
    r2 = 0;
    r0 = t2;
    r14 = 0;
    r4 = t1;
    if (t2 != 0) {
        *G<u32>(r0) = 0x4c86d0;
        r1 = 0x4c86d0;
    }
    *G<u32>(r4 + 0x38) = r0;
    t4 = (u32)sub_320C24(4, 0, 0, r3);
    t5 = xr.r1;
    r1 = t5;
    r0 = t4;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t4 != 0) {
        *G<u32>(r0) = 0x4c9d08;
        r1 = 0x4c9d08;
    }
    *G<u32>(r4 + 0x3c) = r0;
    t6 = (u32)sub_320C24(0x10, 0, 0, r3);
    if (t6 != 0) { t8 = (u32)sub_114708(t6, 0, 0, 0); }
    *G<u32>(r4 + 0x40) = ((t6 != 0) ? t8 : t6);
    t9 = (u32)sub_320C24(0x10, 0, 0, 0);
    t10 = xr.r1;
    if (t9 != 0) { t11 = (u32)sub_1147F8(t9, ((t9 != 0) ? 0 : t10), 0, 0); }
    *G<u32>(r4 + 0x44) = ((t9 != 0) ? t11 : t9);
    t12 = (u32)sub_320C24(0x10, 0, 0, 0);
    t13 = xr.r1;
    if (t12 != 0) { t14 = (u32)sub_1147F8(t12, ((t12 != 0) ? 1 : t13), 0, 0); }
    *G<u32>(r4 + 0x48) = ((t12 != 0) ? t14 : t12);
    return r4;
}

// 0x1122a4: machine-generated draft
GFUNC(0x1122a4, u32, sub_1122A4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t4{};
    bool cnd_1122cc{};
    r5 = r0;
    r4 = 0;
L_1122b0:
    t1 = *G<u32>((r5 + (r4 << 2)) + 0x38);
    r0 = t1;
    if (t1 != 0) {
        t4 = vcall(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3);
        r1 = 0;
        r0 = t4;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    cnd_1122cc = (s32)(r4 + 1) < (s32)5;
    r4 = r4 + 1;
    if (cnd_1122cc) goto L_1122b0;
    return r5;
}

// 0x1122e0: machine-generated draft
GFUNC(0x1122e0, u32, sub_1122E0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0) = 0;
    *G<float>(r0 + 4) = 1.0f;
    *G<float>(r0 + 8) = 1.0f;
    *G<float>(r0 + 0xc) = 0.5f;
    return r0;
}

// 0x112308: machine-generated draft
// not decompiled yet: sub_113674
GFUNC(0x112308, u32, sub_112308, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    u32 fl_112308a{}, fl_112308b{};
    t1 = *G<u16>(r0 + 0x1c);
    fl_112308a = t1;
    fl_112308b = 0x4000;
    r5 = r0;
    r1 = t1;
    r0 = 0x7000;
    if (t1 != 0x4000) {
        if ((s32)fl_112308a <= (s32)fl_112308b) {
            r0 = 0x3000;
            if ((r1 != 0x1000) && (r1 != 0x2000)) goto L_112344;
        } else {
            if (r1 != 0x5000) goto L_112344;
        }
    }
    *G<u16>(r5 + 0x1c) = r0;
L_112344:
    t2 = *G<u32>(r5 + 0xc);
    r4 = t2;
    if (t2 != 0) {
    L_112350:
        t3 = (u32)sub_113674(r4, 0, 0, r3, f0, f1, 0, 0, f2, f3);
        t4 = *G<u32>(r4 + 0x12c);
        r0 = (t4 & 2) >> 1;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (((t4 & 2) >> 1) != 0) {
            t5 = *G<u32>(r5 + 4);
            t6 = *G<u8>(t5 + 0x1cf);
            *G<u8>(t5 + 0x1cf) = t6 | 4;
            t7 = *G<u32>(r4 + 0x12c);
            *G<u32>(r4 + 0x12c) = t7 & 0xfffffffd;
            r0 = t7 & 0xfffffffd;
            r1 = t6 | 4;
        }
        t8 = *G<u32>(r4);
        r4 = t8;
        if (t8 != 0) goto L_112350;
    }
    return r0;
}
