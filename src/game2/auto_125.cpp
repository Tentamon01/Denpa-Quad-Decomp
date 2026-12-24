// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x473348: machine-generated draft
// not decompiled yet: sub_4721C4
GFUNC(0x473348, u32, sub_473348, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r12{};
    u32 t1{}, t11{}, t2{}, t3{}, t4{}, t8{}, t9{};
    t1 = *G<u32>(r12);
    t2 = (((t1 - 0x6000) != 0xd0) && ((t1 - 0x60d0) != 1)) && ((t1 - 0x60d0) != 2);
    if (t2 != 0) return sub_4721C4(t1 - 0x60d0);
    r0 = t1 - 0x60d0;
    t3 = *G<u8>(r1 + 0x452);
    *G<u8>(r1 + 0x452) = t3 | 4;
    t4 = *G<u8>(r2 + 0xc);
    r4 = t3 | 4;
    r12 = r1 + 0x594;
    if (t4 != 0) {
        *G<u32>(r12) = (0xc0000 & (r0 << 0x12)) | (*G<u32>(r1 + 0x594) & 0xfff3ffff);
        *G<u32>(r1 + 0x7dc) = *G<u32>(r1 + 0x7dc) | 0x1000;
        *G<u32>(r2) = *G<u32>(r2) | 0x80000;
        t8 = *G<u32>(r12);
        *G<u32>(r3 + 0xbc) = ~t8;
        return ~t8;
    }
    t9 = *G<u32>(r1 + 0x594);
    if ((t9 & 0xc0000) == (0xc0000 & (r0 << 0x12))) return sub_4721C4(t9 & 0xc0000);
    r3 = t9;
    r4 = 0xc0000 & (r0 << 0x12);
    r0 = t9 & 0xc0000;
    *G<u32>(r12) = (r3 & 0xfff3ffff) | r4;
    *G<u32>(r1 + 0x7dc) = *G<u32>(r1 + 0x7dc) | 0x1000;
    t11 = *G<u32>(r2);
    *G<u32>(r2) = t11 | 0x80000;
    return t11 | 0x80000;
}

// 0x473410: machine-generated draft
// not decompiled yet: sub_4721C4
GFUNC(0x473410, u32, sub_473410, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r12{};
    u32 t1{}, t10{}, t2{}, t3{}, t7{}, t8{};
    bool cnd_47342c{}, cnd_473438{}, cnd_473448{};
    u32 fl_473410a{}, fl_473410b{};
    t1 = *G<u32>(r12);
    fl_473410a = t1;
    fl_473410b = 0x2701;
    r0 = ((t1 == 0x2701) ? 3 : t1);
    r12 = t1 - 0x2701;
    if (t1 != 0x2701) {
        if ((s32)fl_473410a < (s32)fl_473410b) {
            cnd_47342c = r0 == 0x2600;
            r0 = ((r0 == 0x2600) ? 0 : r0);
            if (cnd_47342c) goto L_473470;
            cnd_473438 = (r0 - 0x2600) == 1;
            r0 = (((r0 - 0x2600) == 1) ? 1 : (r0 - 0x2601));
            if (cnd_473438) goto L_473470;
            cnd_473448 = r0 == 0xff;
            r0 = ((r0 == 0xff) ? 2 : r0);
            if (cnd_473448) goto L_473470;
            return r0;
        }
        r0 = ((r12 == 1) ? 4 : r0);
        if (r12 != 1) {
            if (r12 != 2) return sub_4721C4(((r12 == 2) ? 5 : r0));
            r0 = ((r12 == 2) ? 5 : r0);
        }
    }
L_473470:
    t2 = *G<u8>(r1 + 0x456);
    *G<u8>(r1 + 0x456) = t2 | 1;
    t3 = *G<u8>(r2 + 0xc);
    r4 = t2 | 1;
    r12 = t3;
    if (t3 != 0) {
        *G<u32>(r1 + 0x5a4) = (*G<u32>(r1 + 0x5a4) & 0xfffffff8) | (r0 & 7);
        *G<u32>(r1 + 0x7dc) = *G<u32>(r1 + 0x7dc) | 0x10000;
        *G<u32>(r2) = *G<u32>(r2) | 0x80000;
        t7 = *G<u32>(r1 + 0x5a4);
        *G<u32>(r3 + 0xcc) = ~t7;
        return ~t7;
    }
    t8 = *G<u32>(r1 + 0x5a4);
    if ((t8 & 7) == (r0 & 7)) return sub_4721C4(r0 & 7);
    r12 = t8;
    r3 = r1 + 0x5a4;
    r0 = r0 & 7;
    r4 = t8 & 7;
    *G<u32>(r3) = r0 | (r12 & 0xfffffff8);
    *G<u32>(r1 + 0x7dc) = *G<u32>(r1 + 0x7dc) | 0x10000;
    t10 = *G<u32>(r2);
    *G<u32>(r2) = t10 | 0x80000;
    return t10 | 0x80000;
}

// 0x473518: machine-generated draft
// not decompiled yet: sub_4721C4
GFUNC(0x473518, u32, sub_473518, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r12{};
    u32 t1{}, t11{}, t2{}, t3{}, t7{}, t8{}, t9{};
    t1 = *G<u8>(r1 + 0x456);
    *G<u8>(r1 + 0x456) = t1 | 6;
    t2 = *G<u8>(r2 + 0xc);
    r4 = t1 | 6;
    r0 = t2;
    if (t2 != 0) {
        t3 = *G<u32>(r1 + 0x5a4);
        *G<u32>(r1 + 0x5a4) = ((t3 & 0xfffbffff) & 0xfffc07ff) | ((*G<u32>(r12) & 0xff) << 0xb);
        *G<u32>(r1 + 0x7dc) = *G<u32>(r1 + 0x7dc) | 0x10000;
        *G<u32>(r2) = *G<u32>(r2) | 0x80000;
        t7 = *G<u32>(r1 + 0x5a4);
        *G<u32>(r3 + 0xcc) = ~t7;
        return ~t7;
    }
    t8 = *G<u32>(r12);
    t9 = *G<u32>(r1 + 0x5a4);
    if ((0x7f800 & t9) == ((t8 & 0xff) << 0xb)) return sub_4721C4(t9);
    r12 = t8 & 0xff;
    r0 = t9;
    r4 = 0x7f800 & t9;
    r3 = r1 + 0x5a4;
    *G<u32>(r3) = ((r0 & 0xfffbffff) & 0xfffc07ff) | (r12 << 0xb);
    *G<u32>(r1 + 0x7dc) = *G<u32>(r1 + 0x7dc) | 0x10000;
    t11 = *G<u32>(r2);
    *G<u32>(r2) = t11 | 0x80000;
    return t11 | 0x80000;
}

// 0x4735d4: machine-generated draft
GFUNC(0x4735d4, u32, sub_4735D4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r2) = r0;
    return r0;
}

// 0x4735dc: machine-generated draft
// not decompiled yet: sub_4721C4, sub_4735D4
GFUNC(0x4735dc, u32, sub_4735DC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r12{};
    u32 t1{}, t2{}, t3{}, t7{}, t8{}, t9{};
    t1 = *G<u8>(r1 + 0x457);
    *G<u8>(r1 + 0x457) = t1 | 1;
    t2 = *G<u8>(r2 + 0xc);
    r4 = t1 | 1;
    r0 = t2;
    if (t2 != 0) {
        t3 = *G<u32>(r1 + 0x5a8);
        *G<u32>(r1 + 0x5a8) = (*G<u32>(r12) & 0xff) | (t3 & 0xffffff00);
        *G<u32>(r1 + 0x7dc) = *G<u32>(r1 + 0x7dc) | 0x20000;
        *G<u32>(r2) = *G<u32>(r2) | 0x80000;
        t7 = *G<u32>(r1 + 0x5a8);
        *G<u32>(r3 + 0xd0) = ~t7;
        return ~t7;
    }
    t8 = *G<u32>(r12);
    t9 = *G<u32>(r1 + 0x5a8);
    if ((t9 & 0xff) == (t8 & 0xff)) return sub_4721C4(r1 + 0x5a8);
    r3 = t8 & 0xff;
    r12 = t9;
    r0 = r1 + 0x5a8;
    r4 = t9 & 0xff;
    *G<u32>(r0) = r3 | (r12 & 0xffffff00);
    *G<u32>(r1 + 0x7dc) = *G<u32>(r1 + 0x7dc) | 0x20000;
    return sub_4735D4(*G<u32>(r2) | 0x80000, 0, r2);
}

// 0x47379c: machine-generated draft
// not decompiled yet: sub_4721C4, sub_4735D4
GFUNC(0x47379c, u32, sub_47379C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t1{}, t3{}, t4{}, t5{};
    t1 = *G<u8>(r2 + 0xc);
    r0 = t1;
    if (t1 != 0) {
        *G<u32>(r1 + 0xdf4) = *G<u32>(r12);
        t3 = *G<u32>(r2);
        *G<u32>(r2 + 0x168) = 0;
        *G<u32>(r2) = t3 | 0x20;
        return 0;
    }
    t4 = *G<u32>(r12);
    t5 = *G<u32>(r1 + 0xdf4);
    if (t5 == t4) return sub_4721C4(t4);
    r0 = t4;
    r3 = t5;
    *G<u32>(r1 + 0xdf4) = r0;
    return sub_4735D4(*G<u32>(r2) | 0x20, 0, r2);
}

// 0x473a4c: machine-generated draft
// not decompiled yet: sub_4721C4, sub_4735D4
GFUNC(0x473a4c, u32, sub_473A4C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r12{};
    u32 t1{}, t2{}, t3{}, t7{}, t8{};
    t1 = *G<u32>(r12);
    r0 = t1 - 0x6060;
    if ((t1 - 0x6000) != 0x60) {
        if (r0 != 1) return sub_4721C4(((r0 == 1) ? 0x100 : r0));
        r0 = ((r0 == 1) ? 0x100 : r0);
    }
    t2 = *G<u8>(r1 + 0x47d);
    *G<u8>(r1 + 0x47d) = t2 | 2;
    t3 = *G<u8>(r2 + 0xc);
    r4 = t2 | 2;
    r12 = r1 + 0x640;
    if (t3 != 0) {
        *G<u32>(r12) = (*G<u32>(r1 + 0x640) & 0xfffffeff) | (r0 & 0x100);
        *G<u32>(r1 + 0x7e0) = *G<u32>(r1 + 0x7e0) | 0x800000;
        *G<u32>(r2) = *G<u32>(r2) | 0x80000;
        t7 = *G<u32>(r12);
        *G<u32>(r3 + 0x168) = ~t7;
        return ~t7;
    }
    t8 = *G<u32>(r1 + 0x640);
    if ((t8 & 0x100) == (r0 & 0x100)) return sub_4721C4(r0 & 0x100);
    r3 = t8;
    r0 = r0 & 0x100;
    r4 = t8 & 0x100;
    *G<u32>(r12) = r0 | (r3 & 0xfffffeff);
    *G<u32>(r1 + 0x7e0) = *G<u32>(r1 + 0x7e0) | 0x800000;
    return sub_4735D4(*G<u32>(r2) | 0x80000, 0, r2);
}

// 0x474628: machine-generated draft
// not decompiled yet: sub_4721C4, sub_4735D4
GFUNC(0x474628, u32, sub_474628, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{};
    u32 t1{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    t1 = *G<u8>(r1 + 0x4dd);
    t2 = (((lslr(r4, ((0xffffff67 + (r7 >> 0x10)) + 8)) & 0xff) != 0) ? 1 : (lslr(r4, ((0xffffff67 + (r7 >> 0x10)) + 8)) & 0xff));
    t3 = (((lslr(r4, ((0xffffff67 + (r7 >> 0x10)) + 8)) & 0xff00) != 0) ? 2 : (lslr(r4, ((0xffffff67 + (r7 >> 0x10)) + 8)) & 0xff00));
    t4 = (((lslr(r4, ((0xffffff67 + (r7 >> 0x10)) + 8)) & 0xff0000) == 0) ? 0 : (((lslr(r4, ((0xffffff67 + (r7 >> 0x10)) + 8)) & 0xff0000) != 0) ? 4 : t3));
    t5 = (((lslr(r4, ((0xffffff67 + (r7 >> 0x10)) + 8)) & 0xff000000) == 0) ? 0 : (((lslr(r4, ((0xffffff67 + (r7 >> 0x10)) + 8)) & 0xff000000) != 0) ? 8 : t4));
    *G<u8>(r1 + 0x4dd) = (t5 | ((t2 | t3) | t4)) | t1;
    t6 = *G<u8>(r2 + 0xc);
    r0 = lslr(r4, ((0xffffff67 + (r7 >> 0x10)) + 8));
    r5 = (t5 | ((t2 | t3) | t4)) | t1;
    r6 = (t2 | t3) | t4;
    r7 = t1;
    r4 = t6;
    if (t6 != 0) {
        t7 = *G<u32>(r12);
        t8 = *G<u32>(r1 + 0x7c0);
        r4 = t7;
        r5 = t8 & ~r0;
        r12 = r1 + 0x7c0;
        if (t7 != 0) {
            r4 = 0;
        } else {
            r4 = r0;
        }
        *G<u32>(r1 + 0x7c0) = (r4 & r0) | r5;
        *G<u32>(r1 + 0x7ec) = *G<u32>(r1 + 0x7ec) | 0x800000;
        *G<u32>(r2) = (*G<u32>(r2) | 0x80000) | 8;
        t11 = *G<u32>(r12);
        *G<u32>(r3 + 0x2e8) = ~t11;
        return ~t11;
    }
    t12 = *G<u32>(r12);
    t13 = *G<u32>(r1 + 0x7c0);
    t14 = (t13 & r0) == (((t12 == 0) ? r0 : ((t12 != 0) ? 0 : r3)) & r0);
    if (t14 != 0) return sub_4721C4(r0);
    r12 = t12;
    r4 = t13;
    r3 = ((t12 == 0) ? r0 : ((t12 != 0) ? 0 : r3)) & r0;
    r5 = t13 & r0;
    t15 = (((r12 == 0) ? r0 : ((r12 != 0) ? 0 : r3)) & r0) | (r4 & ~r0);
    *G<u32>(r1 + 0x7c0) = t15;
    t16 = *G<u32>(r1 + 0x7ec);
    *G<u32>(r1 + 0x7ec) = t16 | 0x800000;
    t17 = *G<u32>(r2);
    r3 = t15;
    r12 = r4 & ~r0;
    r1 = t16 | 0x800000;
    r0 = t17 | 0x80000;
    goto L_475df8;
L_475df8:
    return sub_4735D4(r0 | 8, 0, r2);
}

// 0x474880: machine-generated draft
// not decompiled yet: sub_4721C4, sub_4735D4
GFUNC(0x474880, u32, sub_474880, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{};
    u32 t1{}, t12{}, t13{}, t14{}, t15{}, t16{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t9{};
    t1 = *G<u8>(r1 + 0x4df);
    t2 = (((lslr(r4, ((r0 & 0xfc) + 0xfd)) & 0xff) != 0) ? 1 : (lslr(r4, ((r0 & 0xfc) + 0xfd)) & 0xff));
    t3 = (((lslr(r4, ((r0 & 0xfc) + 0xfd)) & 0xff00) != 0) ? 2 : (lslr(r4, ((r0 & 0xfc) + 0xfd)) & 0xff00));
    t4 = (((lslr(r4, ((r0 & 0xfc) + 0xfd)) & 0xff0000) == 0) ? 0 : (((lslr(r4, ((r0 & 0xfc) + 0xfd)) & 0xff0000) != 0) ? 4 : t3));
    t5 = (((lslr(r4, ((r0 & 0xfc) + 0xfd)) & 0xff000000) != 0) ? 8 : (lslr(r4, ((r0 & 0xfc) + 0xfd)) & 0xff000000));
    *G<u8>(r1 + 0x4df) = ((t4 | (t2 | t3)) | t5) | t1;
    t6 = *G<u8>(r2 + 0xc);
    r0 = lslr(r4, ((r0 & 0xfc) + 0xfd));
    r7 = t1;
    r5 = ((t4 | (t2 | t3)) | t5) | t1;
    r6 = t5;
    r4 = t6;
    if (t6 != 0) {
        t7 = *G<u32>(r12);
        t9 = (((t7 == 0) ? r0 : ((t7 != 0) ? 0 : t7)) & r0) | (*G<u32>(r1 + 0x7c8) & ~r0);
        *G<u32>(r1 + 0x7c8) = t9;
        *G<u32>(r1 + 0x7ec) = *G<u32>(r1 + 0x7ec) | 0x2000000;
        *G<u32>(r2) = *G<u32>(r2) | 0x80000;
        t12 = *G<u32>(r1 + 0x7c8);
        *G<u32>(r3 + 0x2f0) = ~t12;
        return ~t12;
    }
    t13 = *G<u32>(r12);
    t14 = *G<u32>(r1 + 0x7c8);
    t15 = (t14 & r0) == (((t13 == 0) ? r0 : ((t13 != 0) ? 0 : r4)) & r0);
    if (t15 != 0) return sub_4721C4(r0);
    r12 = t13;
    r3 = t14;
    r4 = ((t13 == 0) ? r0 : ((t13 != 0) ? 0 : r4)) & r0;
    r5 = t14 & r0;
    t16 = (((r12 == 0) ? r0 : ((r12 != 0) ? 0 : r3)) & r0) | (r3 & ~r0);
    *G<u32>(r1 + 0x7c8) = t16;
    *G<u32>(r1 + 0x7ec) = *G<u32>(r1 + 0x7ec) | 0x2000000;
    return sub_4735D4(*G<u32>(r2) | 0x80000, 0, r2);
}

// 0x474ae4: machine-generated draft
// not decompiled yet: sub_4721C4
GFUNC(0x474ae4, u32, sub_474AE4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f4{}, f5{}, f6{}, f7{}, f8{}, f9{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t24{}, t25{}, t26{}, t27{}, t3{}, t34{}, t35{}, t36{}, t37{}, t38{}, t4{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t56{}, t59{}, t60{}, t61{}, t7{}, t8{};
    float t21{}, t22{}, t23{}, t28{}, t29{}, t30{}, t31{}, t32{}, t33{}, t39{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t52{}, t53{}, t54{}, t55{}, t57{}, t58{};
    bool cnd_474c18{}, cnd_474ce4{}, cnd_475020{};
    t1 = *G<u32>(r12);
    t2 = *G<u8>(r1 + 0x9ec);
    if (t2 == ((t1 != 0) ? 0 : ((t1 == 0) ? 1 : t1))) return sub_4721C4(t2);
    r6 = ((t1 != 0) ? 0 : ((t1 == 0) ? 1 : t1));
    r0 = t2;
    t3 = *G<u8>(r1 + 0x4dd);
    *G<u8>(r1 + 0x4dd) = t3 | 4;
    t4 = *G<u8>(r2 + 0xc);
    r6 = t3 | 4;
    r0 = t4;
    if (t4 != 0) {
        t5 = *G<u32>(r12);
        t7 = (*G<u32>(r1 + 0x7c0) & 0xff8fffff) | (((t5 == 0) ? 0x700000 : ((t5 != 0) ? 0 : t5)) & 0x700000);
        *G<u32>(r1 + 0x7c0) = t7;
        t8 = *G<u32>(r1 + 0x7ec);
        *G<u32>(r1 + 0x7ec) = t8 | 0x800000;
        *G<u32>(r2) = (*G<u32>(r2) | 0x80000) | 8;
        t10 = *G<u32>(r1 + 0x7c0);
        *G<u32>(r3 + 0x2e8) = ~t10;
        r0 = ~t10;
        r7 = t8 | 0x800000;
        r6 = r1 + 0x7c0;
        r8 = ((t5 == 0) ? 0x700000 : ((t5 != 0) ? 0 : t5)) & 0x700000;
    } else {
        t11 = *G<u32>(r12);
        t12 = *G<u32>(r1 + 0x7c0);
        t13 = (t12 & 0x700000) == (((t11 == 0) ? 0x700000 : ((t11 != 0) ? 0 : r7)) & 0x700000);
        r3 = t11;
        r0 = t12;
        r7 = ((t11 == 0) ? 0x700000 : ((t11 != 0) ? 0 : r7)) & 0x700000;
        r6 = t12 & 0x700000;
        if (t13 == 0) {
            t14 = (((r3 == 0) ? 0x700000 : ((r3 != 0) ? 0 : r0)) & 0x700000) | (r0 & 0xff8fffff);
            *G<u32>(r1 + 0x7c0) = t14;
            t15 = *G<u32>(r1 + 0x7ec);
            *G<u32>(r1 + 0x7ec) = t15 | 0x800000;
            t16 = *G<u32>(r2);
            *G<u32>(r2) = (t16 | 0x80000) | 8;
            r6 = r0 & 0xff8fffff;
            r3 = t15 | 0x800000;
            r0 = (t16 | 0x80000) | 8;
        }
    }
    t17 = *G<u32>(r12);
    *G<u8>(r1 + 0x9ec) = ((t17 != 0) ? 0 : ((t17 == 0) ? 1 : t17));
    r0 = 0;
    f6 = 1.0f;
    f0 = 255.0f;
    f1 = 0.5f;
    r3 = r1 + 0xc00;
L_474bf0:
    t18 = *G<u32>(r12);
    t19 = *G<u8>((((r0 + (r0 << 1)) + (r0 << 3)) + r1) + 0x483);
    *G<u8>((((r0 + (r0 << 1)) + (r0 << 3)) + r1) + 0x483) = t19 | 0xf;
    t20 = *G<u8>(r2 + 0xc);
    r4 = (r0 + (r0 << 1)) + (r0 << 3);
    r6 = t20;
    r7 = t19 | 0xf;
    if (t18 != 0) {
        cnd_474c18 = r6 == 0;
        r6 = r1 + (((r0 << 3) - r0) << 4);
        if (cnd_474c18) goto L_474f08;
        t21 = *G<float>(r6 + 0xa5c);
        t22 = *G<float>(r6 + 0xa58);
        t23 = *G<float>(r6 + 0xa54);
        t24 = ftou((f1 + (((s32)f2u(t21) > (s32)0x3f800000) ? f6 : t21) * f0)) | (ftou((f1 + (((s32)f2u(t22) > (s32)0x3f800000) ? f6 : t22) * f0)) << 0xa);
        *G<u32>((r1 + (r4 << 2)) + 0x658) = t24 | (ftou((f1 + (((s32)f2u(t23) > (s32)0x3f800000) ? f6 : t23) * f0)) << 0x14);
        t25 = *G<u32>((r1 + ((u32)((s32)(r4 + 0x5d) >> 5) << 2)) + 0x7d8);
        *G<u32>((r1 + ((u32)((s32)(r4 + 0x5d) >> 5) << 2)) + 0x7d8) = lslr(1, ((r4 + 0x5d) & 0x1f)) | t25;
        t26 = *G<u32>(r2);
        *G<u32>(r2) = t26 | 0x80000;
        t27 = *G<u32>((r1 + (r4 << 2)) + 0x658);
        *G<u32>((r5 + (r4 << 2)) + 0x1180) = ~t27;
        r7 = t26 | 0x80000;
        f2 = u2f(ftou((f1 + (((s32)f2u(t23) > (s32)0x3f800000) ? f6 : t23) * f0)));
        f4 = (((s32)f2u(t23) > (s32)0x3f800000) ? f6 : t23);
        f3 = u2f(ftou((f1 + (((s32)f2u(t22) > (s32)0x3f800000) ? f6 : t22) * f0)));
        r6 = ~t27;
        r10 = r1 + (r4 << 2);
        r14 = ftou((f1 + (((s32)f2u(t23) > (s32)0x3f800000) ? f6 : t23) * f0));
        r8 = lslr(1, ((r4 + 0x5d) & 0x1f)) | t25;
        f5 = f1 + (((s32)f2u(t22) > (s32)0x3f800000) ? f6 : t22) * f0;
        r9 = t25;
        r11 = r1 + ((u32)((s32)(r4 + 0x5d) >> 5) << 2);
        r4 = (r5 + (r4 << 2)) + 0x1000;
        goto L_475020;
    }
    t28 = *G<float>(r3 + 0x1d8);
    cnd_474ce4 = r6 == 0;
    r6 = r1 + (((r0 << 3) - r0) << 4);
    f3 = t28;
    if (!(cnd_474ce4)) {
        t29 = *G<float>(r3 + 0x1d4);
        t30 = *G<float>(r6 + 0xa5c);
        t31 = *G<float>(r6 + 0xa58);
        t32 = *G<float>(r3 + 0x1d0);
        t33 = *G<float>(r6 + 0xa54);
        t34 = ftou((f1 + (((s32)f2u((t30 * f3)) > (s32)0x3f800000) ? f6 : (t30 * f3)) * f0)) | (ftou((f1 + (((s32)f2u((t31 * t29)) > (s32)0x3f800000) ? f6 : (t31 * t29)) * f0)) << 0xa);
        t35 = t34 | (ftou((f1 + (((s32)f2u((t33 * t32)) > (s32)0x3f800000) ? f6 : (t33 * t32)) * f0)) << 0x14);
        *G<u32>((r1 + (r4 << 2)) + 0x658) = t35;
        t36 = *G<u32>((r1 + ((u32)((s32)(r4 + 0x5d) >> 5) << 2)) + 0x7d8);
        *G<u32>((r1 + ((u32)((s32)(r4 + 0x5d) >> 5) << 2)) + 0x7d8) = lslr(1, ((r4 + 0x5d) & 0x1f)) | t36;
        t37 = *G<u32>(r2);
        *G<u32>(r2) = t37 | 0x80000;
        t38 = *G<u32>((r1 + (r4 << 2)) + 0x658);
        *G<u32>((r5 + (r4 << 2)) + 0x1180) = ~t38;
        r6 = ~t38;
        f5 = t33;
        f2 = u2f(ftou((f1 + (((s32)f2u((t33 * t32)) > (s32)0x3f800000) ? f6 : (t33 * t32)) * f0)));
        f4 = u2f(ftou((f1 + (((s32)f2u((t31 * t29)) > (s32)0x3f800000) ? f6 : (t31 * t29)) * f0)));
        f7 = t32;
        f3 = f1 + (((s32)f2u((t33 * t32)) > (s32)0x3f800000) ? f6 : (t33 * t32)) * f0;
        r10 = r1 + (r4 << 2);
        r7 = t37 | 0x80000;
        r8 = lslr(1, ((r4 + 0x5d) & 0x1f)) | t36;
        r14 = ftou((f1 + (((s32)f2u((t33 * t32)) > (s32)0x3f800000) ? f6 : (t33 * t32)) * f0));
        r9 = t36;
        r11 = r1 + ((u32)((s32)(r4 + 0x5d) >> 5) << 2);
        r4 = (r5 + (r4 << 2)) + 0x1000;
        goto L_475020;
    }
    t39 = *G<float>(r6 + 0xa5c);
    t40 = *G<float>(r3 + 0x1d4);
    t41 = *G<float>(r6 + 0xa54);
    t42 = *G<float>(r6 + 0xa58);
    t43 = *G<float>(r3 + 0x1d0);
    t44 = (((s32)f2u((t39 * f3)) <= (s32)0x3f800000) ? (t39 * f3) : (((s32)f2u((t39 * f3)) > (s32)0x3f800000) ? f6 : t39));
    t45 = (((s32)f2u((t42 * t40)) <= (s32)0x3f800000) ? (t42 * t40) : (((s32)f2u((t42 * t40)) > (s32)0x3f800000) ? f6 : (f1 + t44 * f0)));
    t46 = (((s32)f2u((t41 * t43)) <= (s32)0x3f800000) ? (t41 * t43) : (((s32)f2u((t41 * t43)) > (s32)0x3f800000) ? f6 : u2f(ftou((f1 + t45 * f0)))));
    t47 = *G<u32>((r1 + (r4 << 2)) + 0x658);
    t48 = (ftou((f1 + t44 * f0)) | (ftou((f1 + t45 * f0)) << 0xa)) | (ftou((f1 + t46 * f0)) << 0x14);
    r7 = t47;
    f5 = t41 * t43;
    f2 = f1;
    f7 = u2f(ftou((f1 + t46 * f0)));
    f8 = f1 + t46 * f0;
    f4 = t39 * f3;
    f9 = t43;
    r6 = r1 + (r4 << 2);
    r8 = t48;
    r9 = ftou((f1 + t46 * f0));
    f3 = t42 * t40;
    if (t48 == t47) goto L_475020;
    t49 = ftou((f2 + (((s32)f2u(f4) > (s32)0x3f800000) ? f6 : f4) * f0)) | (ftou((f2 + (((s32)f2u(f3) > (s32)0x3f800000) ? f6 : f3) * f0)) << 0xa);
    *G<u32>(r6 + 0x658) = t49 | (ftou((f2 + (((s32)f2u(f5) > (s32)0x3f800000) ? f6 : f5) * f0)) << 0x14);
    t50 = *G<u32>((r1 + ((u32)((s32)(r4 + 0x5d) >> 5) << 2)) + 0x7d8);
    *G<u32>((r1 + ((u32)((s32)(r4 + 0x5d) >> 5) << 2)) + 0x7d8) = t50 | lslr(1, ((r4 + 0x5d) & 0x1f));
    t51 = *G<u32>(r2);
    *G<u32>(r2) = t51 | 0x80000;
    r7 = t49 | (ftou((f2 + (((s32)f2u(f5) > (s32)0x3f800000) ? f6 : f5) * f0)) << 0x14);
    f7 = f2 + (((s32)f2u(f4) > (s32)0x3f800000) ? f6 : f4) * f0;
    r9 = lslr(1, ((r4 + 0x5d) & 0x1f));
    r8 = ftou((f2 + (((s32)f2u(f5) > (s32)0x3f800000) ? f6 : f5) * f0));
    r10 = r1 + ((u32)((s32)(r4 + 0x5d) >> 5) << 2);
    r6 = t50 | lslr(1, ((r4 + 0x5d) & 0x1f));
    r4 = t51 | 0x80000;
    f4 = f2 + (((s32)f2u(f3) > (s32)0x3f800000) ? f6 : f3) * f0;
    f3 = u2f(ftou((f2 + (((s32)f2u(f3) > (s32)0x3f800000) ? f6 : f3) * f0)));
    f2 = u2f(ftou((f2 + (((s32)f2u(f5) > (s32)0x3f800000) ? f6 : f5) * f0)));
    f5 = (((s32)f2u(f5) > (s32)0x3f800000) ? f6 : f5);
    goto L_475020;
L_474f08:
    t52 = *G<float>(r6 + 0xa5c);
    t53 = *G<float>(r6 + 0xa58);
    t54 = u2f(ftou((f1 + (((s32)f2u(t52) <= (s32)0x3f800000) ? t52 : (((s32)f2u(t52) > (s32)0x3f800000) ? f6 : f3)) * f0)));
    t55 = *G<float>(r6 + 0xa54);
    t56 = *G<u32>((r1 + (r4 << 2)) + 0x658);
    t57 = u2f(ftou((f1 + (((s32)f2u(t53) <= (s32)0x3f800000) ? t53 : (((s32)f2u(t53) > (s32)0x3f800000) ? f6 : t54)) * f0)));
    t58 = u2f(ftou((f1 + (((s32)f2u(t55) <= (s32)0x3f800000) ? t55 : (((s32)f2u(t55) > (s32)0x3f800000) ? f6 : t57)) * f0)));
    r6 = r1 + (r4 << 2);
    f4 = t55;
    f5 = t52;
    f2 = t53;
    r7 = (f2u(t54) | (f2u(t57) << 0xa)) | (f2u(t58) << 0x14);
    f7 = f1 + (((s32)f2u(t55) <= (s32)0x3f800000) ? t55 : (((s32)f2u(t55) > (s32)0x3f800000) ? f6 : t57)) * f0;
    f3 = t58;
    r8 = f2u(t54) | (f2u(t57) << 0xa);
    r9 = t56;
    if (((f2u(t54) | (f2u(t57) << 0xa)) | (f2u(t58) << 0x14)) != t56) {
        t59 = ftou((f1 + (((s32)f2u(f5) > (s32)0x3f800000) ? f6 : f5) * f0)) | (ftou((f1 + (((s32)f2u(f2) > (s32)0x3f800000) ? f6 : f2) * f0)) << 0xa);
        *G<u32>(r6 + 0x658) = t59 | (ftou((f1 + (((s32)f2u(f4) > (s32)0x3f800000) ? f6 : f4) * f0)) << 0x14);
        t60 = *G<u32>((r1 + ((u32)((s32)(r4 + 0x5d) >> 5) << 2)) + 0x7d8);
        *G<u32>((r1 + ((u32)((s32)(r4 + 0x5d) >> 5) << 2)) + 0x7d8) = t60 | lslr(1, ((r4 + 0x5d) & 0x1f));
        t61 = *G<u32>(r2);
        *G<u32>(r2) = t61 | 0x80000;
        f3 = f1 + (((s32)f2u(f4) > (s32)0x3f800000) ? f6 : f4) * f0;
        r7 = t59 | (ftou((f1 + (((s32)f2u(f4) > (s32)0x3f800000) ? f6 : f4) * f0)) << 0x14);
        r8 = ftou((f1 + (((s32)f2u(f4) > (s32)0x3f800000) ? f6 : f4) * f0));
        f7 = f1 + (((s32)f2u(f5) > (s32)0x3f800000) ? f6 : f5) * f0;
        r9 = r1 + ((u32)((s32)(r4 + 0x5d) >> 5) << 2);
        r10 = lslr(1, ((r4 + 0x5d) & 0x1f));
        r6 = t60 | lslr(1, ((r4 + 0x5d) & 0x1f));
        r4 = t61 | 0x80000;
        f5 = f1 + (((s32)f2u(f2) > (s32)0x3f800000) ? f6 : f2) * f0;
        f2 = u2f(ftou((f1 + (((s32)f2u(f4) > (s32)0x3f800000) ? f6 : f4) * f0)));
        f4 = (((s32)f2u(f4) > (s32)0x3f800000) ? f6 : f4);
    }
L_475020:
    cnd_475020 = (s32)(r0 + 1) < (s32)8;
    r0 = r0 + 1;
    if (cnd_475020) goto L_474bf0;
    return r0;
}

// 0x475030: machine-generated draft
// not decompiled yet: sub_4721C4, sub_4735D4
GFUNC(0x475030, u32, sub_475030, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r12{};
    u32 t1{}, t2{}, t3{}, t7{}, t8{}, t9{};
    t1 = *G<u8>(r1 + 0x4dc);
    *G<u8>(r1 + 0x4dc) = t1 | 4;
    t2 = *G<u8>(r2 + 0xc);
    r4 = t1 | 4;
    r0 = t2;
    if (t2 != 0) {
        t3 = *G<u32>(r12);
        *G<u32>(r1 + 0x7bc) = (((t3 << 0x16) - 0x30000000) & 0xc00000) | (*G<u32>(r1 + 0x7bc) & 0xff3fffff);
        *G<u32>(r1 + 0x7ec) = *G<u32>(r1 + 0x7ec) | 0x400000;
        *G<u32>(r2) = *G<u32>(r2) | 0x80000;
        t7 = *G<u32>(r1 + 0x7bc);
        *G<u32>(r3 + 0x2e4) = ~t7;
        return ~t7;
    }
    t8 = *G<u32>(r12);
    t9 = *G<u32>(r1 + 0x7bc);
    if ((((t8 << 0x16) - 0x30000000) & 0xc00000) == (t9 & 0xc00000)) return sub_4721C4(r1 + 0x7bc);
    r3 = ((t8 << 0x16) - 0x30000000) & 0xc00000;
    r12 = t9;
    r0 = r1 + 0x7bc;
    r4 = t9 & 0xc00000;
    *G<u32>(r0) = r3 | (r12 & 0xff3fffff);
    *G<u32>(r1 + 0x7ec) = *G<u32>(r1 + 0x7ec) | 0x400000;
    return sub_4735D4(*G<u32>(r2) | 0x80000, 0, r2);
}

// 0x476d94: machine-generated draft
// not decompiled yet: sub_4721C4, sub_4735D4
GFUNC(0x476d94, u32, sub_476D94, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r12{};
    u32 t1{}, t2{}, t3{}, t7{}, t8{}, t9{};
    t1 = *G<u8>(r1 + 0x447);
    *G<u8>(r1 + 0x447) = t1 | 1;
    t2 = *G<u8>(r2 + 0xc);
    r4 = t1 | 1;
    r0 = t2;
    if (t2 != 0) {
        t3 = *G<u32>(r12);
        *G<u32>(r1 + 0x568) = (*G<u32>(r1 + 0x568) & 0xfffffffe) | ((t3 != 0) ? 1 : t3);
        *G<u32>(r1 + 0x7dc) = *G<u32>(r1 + 0x7dc) | 2;
        *G<u32>(r2) = *G<u32>(r2) | 0x80000;
        t7 = *G<u32>(r1 + 0x568);
        *G<u32>(r3 + 0x90) = ~t7;
        return ~t7;
    }
    t8 = *G<u32>(r12);
    t9 = *G<u32>(r1 + 0x568);
    if ((t9 & 1) == ((t8 == 0) ? 0 : ((t8 != 0) ? 1 : r4))) return sub_4721C4(t9);
    r3 = t8;
    r0 = t9;
    r12 = t9 & 1;
    r4 = ((t8 == 0) ? 0 : ((t8 != 0) ? 1 : r4));
    *G<u32>(r1 + 0x568) = ((r3 != 0) ? 1 : r3) | (r0 & 0xfffffffe);
    *G<u32>(r1 + 0x7dc) = *G<u32>(r1 + 0x7dc) | 2;
    return sub_4735D4(*G<u32>(r2) | 0x80000, 0, r2);
}

// 0x477034: machine-generated draft
// not decompiled yet: sub_30ECC0
EXTRA_RESULTS(0x477034, 2)
GFUNC(0x477034, u32, sub_477034, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    float f16{}, f17{};
    u32 t2{}, t3{}, t4{}, t5{};
    float t6{}, t7{};
    double t1{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = sqrt(mkd(r0, r1));
    *G<u32>(fr + 0) = lo32(t1);
    *G<u32>(fr + 4) = hi32(t1);
    t2 = !((s32)(0x7ff00000 - ((hi32(t1) | ((lo32(t1) != 0) ? 1 : lo32(t1))) & 0x7fffffff)) < 0);
    f0 = u2f(r0);
    f1 = u2f(r1);
    f16 = u2f(lo32(t1));
    f17 = u2f(hi32(t1));
    r1 = 0x7ff00000 - ((hi32(t1) | ((lo32(t1) != 0) ? 1 : lo32(t1))) & 0x7fffffff);
    r0 = 0x7ff00000;
    if (t2 == 0) {
        *G<u32>(fr + 0) = f2u(f0);
        *G<u32>(fr + 4) = f2u(f1);
        t3 = (s32)(r0 - ((f2u(f1) | ((f2u(f0) != 0) ? 1 : f2u(f0))) & 0x7fffffff)) >= (s32)0;
        t4 = ((t3 != 0) ? 1 : (r0 - ((f2u(f1) | ((f2u(f0) != 0) ? 1 : f2u(f0))) & 0x7fffffff)));
        if (t3 != 0) { t5 = (u32)sub_30ECC0(t4, (f2u(f1) | ((f2u(f0) != 0) ? 1 : f2u(f0))) & 0x7fffffff, ((f2u(f0) != 0) ? 1 : f2u(f0)), r3, f0, f1, 0, 0, f2, f3); }
        if (t3 != 0) { t6 = xr.s0; }
        if (t3 != 0) { t7 = xr.s1; }
        r2 = ((f2u(f0) != 0) ? 1 : f2u(f0));
        r1 = (f2u(f1) | ((f2u(f0) != 0) ? 1 : f2u(f0))) & 0x7fffffff;
        r0 = ((t3 != 0) ? t5 : t4);
        f0 = ((t3 != 0) ? t6 : f0);
        f1 = ((t3 != 0) ? t7 : f1);
    }
    return (xr.r1 = f2u(f17), f2u(f16));
}

// 0x4770b0: machine-generated draft
// not decompiled yet: sub_130000, sub_130010, sub_3185F8
GFUNC(0x4770b0, u32, sub_4770B0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t24{}, t25{}, t26{}, t27{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_4770e0{}, cnd_477108{}, cnd_477120{}, cnd_477130{}, cnd_477168{}, cnd_477198{}, cnd_4771b0{}, cnd_4771c0{}, cnd_4771ec{};
    u32 fl_477108a{}, fl_477108b{}, fl_477168a{}, fl_477168b{};
    const Frame fr(88, 32);   // 56 bytes of locals, 8 stack arguments
    *G<u32>(fr + 56) = a4;
    *G<u32>(fr + 60) = a5;
    *G<u32>(fr + 64) = a6;
    *G<u32>(fr + 68) = a7;
    *G<u32>(fr + 72) = a8;
    *G<u32>(fr + 76) = a9;
    *G<u32>(fr + 80) = a10;
    *G<u32>(fr + 84) = a11;
    *G<u32>(fr + 0) = r0;
    *G<u32>(fr + 4) = r1;
    *G<u32>(fr + 8) = r2;
    *G<u32>(fr + 12) = r3;
    t1 = *G<u32>(fr + 0x4c);
    t2 = *G<u32>(fr + 0x50);
    t3 = *G<u32>(fr + 0x38);
    t4 = *G<u32>(fr + 0x48);
    t5 = *G<u32>(fr + 0x44);
    t6 = *G<u32>(fr + 0x40);
    r4 = r0;
    r7 = fr + 0x4c;
    r11 = t2;
    r1 = t3;
    r5 = t4;
    r6 = t5;
    r10 = t6;
    r14 = ((t1 == 0x500) ? 0 : r14);
    r0 = ((t1 == 0x500) ? 1 : t1);
    if (t1 == 0x500) goto L_477144;
    cnd_4770e0 = (r0 - 0x500) == 1;
    r14 = (((r0 - 0x500) == 1) ? 1 : r14);
    r0 = (((r0 - 0x500) == 1) ? 2 : (r0 - 0x501));
    if (cnd_4770e0) goto L_477144;
    if (r0 != 1) goto L_47713c;
    r14 = 2;
    r0 = 2;
    r7 = 2;
L_477108:
    cnd_477108 = r1 == 0x8057;
    fl_477108a = r1;
    fl_477108b = 0x8057;
    r12 = 0x8057;
    r8 = r1 - 0x8057;
    r1 = ((r1 == 0x8057) ? 3 : r1);
    if (cnd_477108) goto L_477168;
    if ((s32)fl_477108a >= (s32)fl_477108b) goto L_47714c;
    cnd_477120 = (r1 - 0x8000) == 0x51;
    r1 = (((r1 - 0x8000) == 0x51) ? 1 : (r1 - 0x8051));
    if (cnd_477120) goto L_477168;
    cnd_477130 = r1 == 5;
    r1 = ((r1 == 5) ? 4 : r1);
    if (cnd_477130) goto L_477168;
L_47713c:
    return r0;
L_477144:
    r7 = 1;
    goto L_477108;
L_47714c:
    r1 = ((r8 == 1) ? 0 : r1);
    if (r8 != 1) {
        r1 = (((r8 - 0xd00) == 0xb) ? 2 : (r8 - 0xd0b));
        if ((r8 - 0xd00) != 0xb) goto L_47713c;
    }
L_477168:
    cnd_477168 = r5 == r12;
    fl_477168a = r5;
    fl_477168b = r12;
    r8 = ((r5 == r12) ? 3 : (r5 - 0x8057));
    r12 = ((r5 == r12) ? 2 : r12);
    if (!(cnd_477168)) {
        if ((s32)fl_477168a < (s32)fl_477168b) {
            r12 = (((r5 - 0x8000) == 0x51) ? 3 : (r5 - 0x8051));
            r8 = (((r5 - 0x8000) == 0x51) ? 1 : r8);
            if ((r5 - 0x8000) == 0x51) goto L_4771d4;
            cnd_477198 = r12 == 5;
            r8 = ((r12 == 5) ? 4 : r8);
            r12 = ((r12 == 5) ? 2 : r12);
            if (cnd_477198) goto L_4771d4;
            return r0;
        }
        cnd_4771b0 = r8 == 1;
        r12 = ((r8 == 1) ? 4 : r12);
        r8 = ((r8 == 1) ? 0 : r8);
        if (!(cnd_4771b0)) {
            t7 = (((r8 - 0xd00) == 0xb) ? (((r8 - 0xd00) == 0xb) ? 2 : (r8 - 0xd0b)) : r8);
            cnd_4771c0 = (r8 - 0xd00) != 0xb;
            r12 = (((r8 - 0xd00) == 0xb) ? 2 : (r8 - 0xd0b));
            r8 = t7;
            if (cnd_4771c0) goto L_47713c;
        }
    }
L_4771d4:
    if ((r2 == 0) || (r3 == 0)) goto L_47713c;
    if ((r10 == 0) || (r6 == 0)) goto L_47713c;
    t8 = *G<u32>(r4 + 0x20);
    t9 = *G<u32>(r4 + 0x18);
    *G<u8>(t9 + (((t8 << 3) - t8) << 2)) = 3;
    *G<u32>((t9 + (((t8 << 3) - t8) << 2)) + 4) = *G<u32>(fr + 4);
    t11 = *G<u32>(fr + 0x3c);
    *G<u32>((t9 + (((t8 << 3) - t8) << 2)) + 8) = t11;
    t12 = *G<u32>((t9 + (((t8 << 3) - t8) << 2)) + 0x14);
    *G<u32>((t9 + (((t8 << 3) - t8) << 2)) + 0x14) = (((t12 & 0xfffffff8) | (r1 & 7)) & 0xffffffc7) | (0x38 & (r8 << 3));
    *G<u16>((t9 + (((t8 << 3) - t8) << 2)) + 0xc) = r2;
    *G<u16>((t9 + (((t8 << 3) - t8) << 2)) + 0xe) = r3;
    *G<u16>((t9 + (((t8 << 3) - t8) << 2)) + 0x10) = r10 * r0;
    t13 = ((r11 == 0) ? (((((t12 & 0xfffffff8) | (r1 & 7)) & 0xffffffc7) | (0x38 & (r8 << 3))) & 0xffffffbf) : r0);
    *G<u16>((t9 + (((t8 << 3) - t8) << 2)) + 0x12) = r6 * r7;
    cnd_4771ec = r11 == 0;
    r9 = 0x38 & (r8 << 3);
    r11 = r6 * r7;
    r5 = t11;
    r10 = r10 * r0;
    r7 = (((t12 & 0xfffffff8) | (r1 & 7)) & 0xffffffc7) | (0x38 & (r8 << 3));
    r0 = t13;
    r8 = r1 & 7;
    r1 = t9 + (((t8 << 3) - t8) << 2);
    if (!(cnd_4771ec)) {
        t14 = *G<u32>(r1 + 0x10);
        t15 = *G<u32>(r1 + 0xc);
        t16 = ((u32)(u16)t14 >= (u32)(u16)t15) && ((((u32)(u16)t14 >= (u32)(u16)t15) ? (t14 >> 0x10) : r10) >= (t15 >> 0x10));
        r8 = t14;
        r9 = t15;
        r2 = (u32)(u16)t14;
        r3 = (u32)(u16)t15;
        r10 = (((u32)(u16)t14 >= (u32)(u16)t15) ? (t14 >> 0x10) : r10);
        if (t16 == 0) {
            if (r0 != 2) {
                r0 = r5 - (((r3 - r2) * (0xffffffff + (r8 >> 0x10))) * r12);
                r2 = r3 - r2;
            } else {
                t17 = ((r3 - r2) & ((r12 != 3) ? 8 : ((r12 == 3) ? 0x10 : r8))) != 0;
                t18 = ((t17 != 0) ? ((r3 - r2) - ((r12 != 3) ? 8 : ((r12 == 3) ? 0x10 : r8))) : (r3 - r2));
                t19 = ((t18 * (r6 - 1)) * r12) + (((t18 * (r6 - 1)) * r12) >> 0x1f);
                r0 = r5 - (u32)((s32)t19 >> 1);
                r8 = ((r12 != 3) ? 8 : ((r12 == 3) ? 0x10 : r8));
                r2 = r6 - 1;
            }
            *G<u32>(r1 + 8) = r0;
        }
        r0 = r7 | 0x40;
    }
    t20 = *G<u32>(fr + 0x54);
    *G<u32>(r1 + 0x14) = (r0 & 0xfffffe7f) | (0x180 & (r14 << 7));
    t21 = ((t20 == 0x20) ? (((r0 & 0xfffffe7f) | (0x180 & (r14 << 7))) | 0x200) : ((r0 & 0xfffffe7f) | (0x180 & (r14 << 7))));
    *G<u32>(r1 + 0x14) = ((t20 != 0x20) ? (t21 & 0xfffffdff) : t21) & 0xfffff3ff;
    t22 = (u32)sub_130000(((t20 != 0x20) ? (t21 & 0xfffffdff) : t21) & 0xfffff3ff, 0, 0, r3);
    *G<u32>(r4 + 0x20) = *G<u32>(r4 + 0x20) + 1;
    t24 = *G<u32>(0x5d4d50);
    r2 = 0;
    r0 = 0x5d4cb0;
    r1 = t24;
    r3 = 0;
    r14 = 0;
    if (t24 == r4) {
        t25 = *G<u8>(r0 + 0x12);
        r1 = t25;
        if (t25 != 0) {
            t26 = *G<u8>(r0 + 0x11);
            r1 = t26;
            if (t26 == 0) {
                *G<u8>(r0 + 0x11) = 1;
                t27 = (u32)sub_3185F8();
                r1 = 0;
                r0 = t27;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
        }
    }
    return sub_130010(r0);
}

// 0x477358: machine-generated draft
EXTRA_RESULTS(0x477358, 2)
GFUNC(0x477358, u32, sub_477358, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{}, r14{};
    u32 t1{}, t11{}, t12{}, t13{}, t15{}, t16{}, t17{}, t18{}, t2{}, t20{}, t21{}, t22{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t5{}, t6{}, t8{}, t9{};
    bool cnd_477384{}, cnd_47738c{}, cnd_477398{}, cnd_477484{}, cnd_4774ac{};
    u32 fl_477358a{}, fl_477358b{};
    t1 = *G<u32>(0x541174);
    fl_477358a = r0;
    fl_477358b = 0x2010000;
    r4 = r1;
    r5 = 1;
    r6 = 0x541174;
    r2 = 0x2010000;
    r7 = 0x101;
    r12 = t1;
    r1 = r0 - 0x2010000;
    if (r0 != 0x2010000) {
        if ((s32)fl_477358a <= (s32)fl_477358b) {
            cnd_477384 = r0 == (r7 << 0x10);
            r0 = r0 - (r7 << 0x10);
            if (cnd_477384) goto L_4773f4;
            cnd_47738c = r0 == 0x10000;
            r0 = ((r0 == 0x10000) ? 0x20000 : r0);
            if (cnd_47738c) goto L_477428;
            cnd_477398 = r0 == 0x20000;
            r0 = ((r0 == 0x20000) ? 0x30000 : r0);
            if (cnd_477398) goto L_477428;
            goto L_4774d0;
        }
        if ((r1 != 0x10000) && (r1 != 0x20000)) goto L_4774d0;
        *G<u32>(r4 + 0x3c) = (((r0 - 0x2000000) != 0x20000) ? 0x30000 : (((r0 - 0x2000000) == 0x20000) ? 0x20000 : r0));
        t2 = ((r12 == 0) ? 0 : (((r0 - 0x2000000) != 0x20000) ? 0x30000 : (((r0 - 0x2000000) == 0x20000) ? 0x20000 : r0)));
        r1 = r0 - 0x2020000;
        r0 = t2;
        if (r12 != 0) {
            t3 = *G<u32>(r4 + 0x40);
            t5 = fcallx(r12, r0, r7, t3, *G<u32>(r4 + 0x20), f0);
            t25 = xr.r1;
            r2 = 0;
            r3 = 0;
            r1 = t25;
            r0 = t5;
            r14 = 0;
        }
        *G<u32>(r4) = r0;
        r5 = ((r0 == 0) ? 0 : r5);
        goto L_4774d0;
    L_4773f4:
        r0 = ((r12 == 0) ? 0 : r0);
        if (r12 != 0) {
            t6 = *G<u32>(r4 + 0x40);
            t8 = fcallx(r12, 0x10000, r7, t6, *G<u32>(r4 + 0x20), f0);
            t26 = xr.r1;
            r2 = 0;
            r3 = 0;
            r1 = t26;
            r0 = t8;
            r14 = 0;
        }
        *G<u32>(r4 + 4) = r0;
        *G<u32>(r4) = r0;
        r5 = ((r0 == 0) ? 0 : r5);
        goto L_4774d0;
    L_477428:
        *G<u32>(r4 + 0x3c) = r0;
        r0 = ((r12 == 0) ? 0 : r0);
        if (r12 != 0) {
            t9 = *G<u32>(r4 + 0x40);
            t11 = fcallx(r12, r0, r7, t9, *G<u32>(r4 + 0x20), f0);
            t27 = xr.r1;
            r2 = 0;
            r3 = 0;
            r1 = t27;
            r0 = t11;
            r14 = 0;
        }
        *G<u32>(r4) = r0;
        t12 = *G<u32>(r6);
        r12 = t12;
        r0 = ((t12 == 0) ? 0 : r0);
        if (t12 != 0) {
            t13 = *G<u32>(r4 + 0x40);
            t15 = fcall(r12, 0x10000, r7, t13, *G<u32>(r4 + 0x20));
            t28 = xr.r1;
            r2 = 0;
            r3 = 0;
            r1 = t28;
            r0 = t15;
            r14 = 0;
        }
        t16 = *G<u32>(r4);
        *G<u32>(r4 + 4) = r0;
        r3 = t16;
        if (!((t16 != 0) && (r0 != 0))) {
            if (r3 != 0) { t17 = *G<u32>(0x541178); }
            cnd_477484 = (r3 == 0) || (((r3 != 0) ? t17 : r12) == 0);
            r6 = 0x541178;
            r5 = 0;
            r12 = ((r3 != 0) ? t17 : r12);
            if (!(cnd_477484)) {
                t18 = *G<u32>(r4 + 0x3c);
                t20 = fcall(r12, t18, r7, *G<u32>(r4 + 0x40), r3);
                t29 = xr.r1;
                r0 = t20;
                r1 = t29;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            t21 = *G<u32>(r4 + 4);
            if (t21 != 0) { t22 = *G<u32>(r6); }
            cnd_4774ac = (t21 == 0) || (((t21 != 0) ? t22 : r12) == 0);
            r3 = t21;
            r12 = ((t21 != 0) ? t22 : r12);
            if (!(cnd_4774ac)) {
                t24 = fcall(r12, 0x10000, r7, *G<u32>(r4 + 0x40), r3);
                t30 = xr.r1;
                r2 = 0;
                r1 = t30;
                r0 = t24;
                r3 = 0;
                r14 = 0;
            }
        }
    }
L_4774d0:
    return (xr.r1 = r1, r5);
}

// 0x4774e8: machine-generated draft
GFUNC(0x4774e8, u32, sub_4774E8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    *G<u8>(r2) = 1;
    r3 = (u32)(u16)r0 - 0x6752;
    r12 = 1;
    switch ((u32)(u16)r0 - 0x6752) {
        case 0: goto L_477538;
        case 1: goto L_47758c;
        case 2: goto L_477540;
        case 3: goto L_47758c;
        case 4: goto L_477548;
        case 5: goto L_477550;
        case 6: goto L_477558;
        case 7: goto L_477560;
        case 8: goto L_477568;
        case 9: goto L_477570;
        case 10: goto L_477578;
        case 11: goto L_477580;
    }
    goto L_47758c;
L_477538:
    r0 = 0x1908;
    goto L_477584;
L_477540:
    r0 = 0x1907;
    goto L_477584;
L_477548:
    r0 = 0x1906;
    goto L_477584;
L_477550:
    r0 = 0x1909;
    goto L_477584;
L_477558:
    r0 = 0x190a;
    goto L_477584;
L_477560:
    r0 = 0x6700;
    goto L_477584;
L_477568:
    r0 = 0x675a;
    goto L_477584;
L_477570:
    r0 = 0x675b;
    goto L_477584;
L_477578:
    r0 = 0x6040;
    goto L_477584;
L_477580:
    r0 = 0x6050;
L_477584:
    *G<u32>(r1) = r0;
    return r0;
L_47758c:
    *G<u32>(r1) = r0;
    *G<u8>(r2) = 0;
    return r0;
}

// 0x47758c: machine-generated draft
GFUNC(0x47758c, u32, sub_47758C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r1) = r0;
    *G<u8>(r2) = 0;
    return r0;
}

// 0x4775c0: machine-generated draft
// not decompiled yet: sub_3216CC
GFUNC(0x4775c0, u32, sub_4775C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t15{}, t16{}, t17{}, t19{}, t2{}, t20{}, t21{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t3{}, t4{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_477660{};
    u32 fl_477660a{}, fl_477660b{};
    t1 = *G<u32>(r0 + 0x1c);
    t2 = *G<u32>(t1 + 0x34);
    r5 = r0;
    r6 = r1;
    r4 = t1;
    r7 = 1;
    r0 = t2;
    if (t2 == 0) {
        t3 = *G<u32>(r4 + 0x24);
        t4 = *G<u32>(r5 + 0x20);
        t6 = fcallx(t4, *G<u32>(r5 + 0x28), lslr(r7, t3), 1, t4, f0, f1);
        *G<u32>(r4 + 0x34) = t6;
        r1 = 0;
        r3 = 0;
        r0 = ((t6 == 0) ? 1 : t6);
        r2 = 0;
        r14 = 0;
        if (t6 == 0) goto L_4776b8;
    }
    t7 = *G<u32>(r4 + 0x28);
    r0 = t7;
    r8 = 0;
    if (t7 == 0) {
        t8 = *G<u32>(r4 + 0x24);
        *G<u32>(r4 + 0x30) = r8;
        *G<u32>(r4 + 0x28) = lslr(r7, t8);
        *G<u32>(r4 + 0x2c) = r8;
        r0 = lslr(r7, t8);
        r1 = r4 + 0x28;
    }
    t9 = *G<u32>(r5 + 0x10);
    t10 = *G<u32>(r4 + 0x28);
    r0 = t9;
    r2 = t10;
    r7 = r6 - t9;
    if (t10 <= (r6 - t9)) {
        t11 = *G<u32>(r5 + 0xc);
        t13 = (u32)sub_3216CC(*G<u32>(r4 + 0x34), t11 - r2, r2, r3);
        t14 = xr.r1;
        *G<u32>(r4 + 0x30) = r8;
        t15 = *G<u32>(r4 + 0x28);
        *G<u32>(r4 + 0x2c) = t15;
        r1 = t14;
        r0 = t15;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_4776b4;
    }
    t16 = *G<u32>(r4 + 0x30);
    t17 = *G<u32>(r5 + 0xc);
    t19 = (u32)sub_3216CC(t16 + *G<u32>(r4 + 0x34), t17 - r7, (((r2 - t16) > r7) ? r7 : (r2 - t16)), r3);
    t20 = xr.r1;
    cnd_477660 = r7 == (((r2 - t16) > r7) ? r7 : (r2 - t16));
    fl_477660a = r7;
    fl_477660b = (((r2 - t16) > r7) ? r7 : (r2 - t16));
    r0 = t19;
    r1 = t20;
    r6 = (((r2 - t16) > r7) ? r7 : (r2 - t16));
    r3 = 0;
    r14 = 0;
    r7 = r7 - (((r2 - t16) > r7) ? r7 : (r2 - t16));
    r2 = 0;
    if (cnd_477660) goto L_4776bc;
    t21 = *G<u32>(r5 + 0xc);
    t23 = (u32)sub_3216CC(*G<u32>(r4 + 0x34), t21 - r7, r7, r3);
    t24 = xr.r1;
    *G<u32>(r4 + 0x30) = r7;
    t25 = *G<u32>(r4 + 0x28);
    r1 = t24;
    r0 = t25;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_4776b0:
    *G<u32>(r4 + 0x2c) = r0;
L_4776b4:
    r0 = 0;
L_4776b8:
    return r0;
L_4776bc:
    t26 = *G<u32>(r4 + 0x30);
    t27 = *G<u32>(r4 + 0x28);
    *G<u32>(r4 + 0x30) = t26 + r6;
    if ((t26 + r6) == t27) { *G<u32>(r4 + 0x30) = r8; }
    t28 = *G<u32>(r4 + 0x2c);
    r0 = ((t28 < t27) ? (t28 + r6) : t28);
    r1 = t27;
    if (t28 >= t27) goto L_4776b4;
    goto L_4776b0;
}

// 0x4776e8: machine-generated draft
EXTRA_RESULTS(0x4776e8, 2)
GFUNC(0x4776e8, u32, sub_4776E8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t15{}, t17{}, t18{}, t19{}, t2{}, t20{}, t22{}, t23{}, t24{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t4{}, t5{}, t7{}, t8{};
    bool cnd_47771c{}, cnd_477728{}, cnd_477734{}, cnd_477820{}, cnd_477848{};
    u32 fl_4776e8a{}, fl_4776e8b{};
    t1 = *G<u32>(r0 + 8);
    t2 = *G<u32>(t1 + 0x18);
    t3 = *G<u32>(0x541174);
    fl_4776e8a = t2;
    fl_4776e8b = 0x2010000;
    r5 = r0;
    r6 = 1;
    r4 = t1;
    r7 = 0x541174;
    r1 = t2 - 0x2010000;
    r8 = 0x102;
    r12 = t3;
    r0 = t2;
    if (t2 != 0x2010000) {
        if ((s32)fl_4776e8a <= (s32)fl_4776e8b) {
            cnd_47771c = (r0 - 0x1000000) == 0x10000;
            r0 = r0 - 0x1010000;
            if (cnd_47771c) goto L_477790;
            cnd_477728 = r0 == 0x10000;
            r0 = ((r0 == 0x10000) ? 0x20000 : r0);
            if (cnd_477728) goto L_4777c4;
            cnd_477734 = r0 == 0x20000;
            r0 = ((r0 == 0x20000) ? 0x30000 : r0);
            if (cnd_477734) goto L_4777c4;
            goto L_47786c;
        }
        if ((r1 != 0x10000) && (r1 != 0x20000)) goto L_47786c;
        *G<u32>(r4 + 0x14) = (((r0 - 0x2000000) != 0x20000) ? 0x30000 : (((r0 - 0x2000000) == 0x20000) ? 0x20000 : r0));
        t4 = ((r12 == 0) ? 0 : (((r0 - 0x2000000) != 0x20000) ? 0x30000 : (((r0 - 0x2000000) == 0x20000) ? 0x20000 : r0)));
        r1 = r0 - 0x2020000;
        r0 = t4;
        if (r12 != 0) {
            t5 = *G<u32>(r4 + 0xc);
            t7 = fcallx(r12, r0, r8, *G<u32>(r5), t5, f0);
            t27 = xr.r1;
            r3 = 0;
            r2 = 0;
            r1 = t27;
            r0 = t7;
            r14 = 0;
        }
        *G<u32>(r4) = r0;
        r6 = ((r0 == 0) ? 0 : r6);
        goto L_47786c;
    L_477790:
        r0 = ((r12 == 0) ? 0 : r0);
        if (r12 != 0) {
            t8 = *G<u32>(r4 + 0xc);
            t10 = fcallx(r12, 0x10000, r8, *G<u32>(r5), t8, f0);
            t28 = xr.r1;
            r3 = 0;
            r2 = 0;
            r1 = t28;
            r0 = t10;
            r14 = 0;
        }
        *G<u32>(r4 + 4) = r0;
        *G<u32>(r4) = r0;
        r6 = ((r0 == 0) ? 0 : r6);
        goto L_47786c;
    L_4777c4:
        *G<u32>(r4 + 0x14) = r0;
        r0 = ((r12 == 0) ? 0 : r0);
        if (r12 != 0) {
            t11 = *G<u32>(r4 + 0xc);
            t13 = fcallx(r12, r0, r8, *G<u32>(r5), t11, f0);
            t29 = xr.r1;
            r3 = 0;
            r2 = 0;
            r1 = t29;
            r0 = t13;
            r14 = 0;
        }
        *G<u32>(r4) = r0;
        t14 = *G<u32>(r7);
        r12 = t14;
        r0 = ((t14 == 0) ? 0 : r0);
        if (t14 != 0) {
            t15 = *G<u32>(r4 + 0xc);
            t17 = fcall(r12, 0x10000, r8, *G<u32>(r5), t15);
            t30 = xr.r1;
            r3 = 0;
            r2 = 0;
            r1 = t30;
            r0 = t17;
            r14 = 0;
        }
        t18 = *G<u32>(r4);
        *G<u32>(r4 + 4) = r0;
        r3 = t18;
        if (!((t18 != 0) && (r0 != 0))) {
            if (r3 != 0) { t19 = *G<u32>(0x541178); }
            cnd_477820 = (r3 == 0) || (((r3 != 0) ? t19 : r12) == 0);
            r7 = 0x541178;
            r6 = 0;
            r12 = ((r3 != 0) ? t19 : r12);
            if (!(cnd_477820)) {
                t20 = *G<u32>(r5);
                t22 = fcall(r12, *G<u32>(r4 + 0x14), r8, t20, r3);
                t31 = xr.r1;
                r2 = 0;
                r0 = t22;
                r1 = t31;
                r3 = 0;
                r14 = 0;
            }
            t23 = *G<u32>(r4 + 4);
            if (t23 != 0) { t24 = *G<u32>(r7); }
            cnd_477848 = (t23 == 0) || (((t23 != 0) ? t24 : r12) == 0);
            r3 = t23;
            r12 = ((t23 != 0) ? t24 : r12);
            if (!(cnd_477848)) {
                t26 = fcall(r12, 0x10000, r8, *G<u32>(r5), r3);
                t32 = xr.r1;
                r2 = 0;
                r1 = t32;
                r0 = t26;
                r3 = 0;
                r14 = 0;
            }
        }
    }
L_47786c:
    return (xr.r1 = r1, r6);
}

// 0x477884: machine-generated draft
GFUNC(0x477884, u32, sub_477884, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r12{};
    u32 t12{}, t13{}, t14{}, t2{}, t8{}, t9{};
    float t1{}, t10{}, t11{}, t6{}, t7{};
    t1 = *G<float>(r1);
    t2 = *G<u32>(0x54cfb4);
    *G<float>((t2 + (r0 << 4)) + 0x298) = t1;
    *G<float>((t2 + (r0 << 4)) + 0x29c) = *G<float>(r1 + 4);
    *G<float>((t2 + (r0 << 4)) + 0x2a0) = *G<float>(r1 + 8);
    *G<float>((t2 + (r0 << 4)) + 0x2a4) = *G<float>(r1 + 0xc);
    t6 = *G<float>(r1);
    r2 = f2u(t6);
    f0 = t6;
    r3 = t2;
    r12 = f2u(t6) & 0x7fffffff;
    if ((f2u(t6) & 0x7fffffff) != 0) {
        r12 = ((r2 << 1) >> 0x18) - 0x40;
    }
    t7 = *G<float>(r1 + 4);
    t8 = (((s32)r12 >= (s32)0) ? ((((s32)r12 >= (s32)0) ? (((r2 << 9) >> 0x10) | (r12 << 0x10)) : r12) | ((r2 >> 0x1f) << 0x17)) : ((r2 << 9) >> 0x10));
    r4 = (((s32)r12 < (s32)0) ? ((r2 >> 0x1f) << 0x17) : t8);
    f0 = t7;
    r2 = f2u(t7);
    r12 = f2u(t7) & 0x7fffffff;
    if ((f2u(t7) & 0x7fffffff) != 0) {
        r12 = ((r2 << 1) >> 0x18) - 0x40;
    }
    t9 = (((s32)r12 >= (s32)0) ? ((((s32)r12 >= (s32)0) ? (((r2 << 9) >> 0x10) | (r12 << 0x10)) : r12) | ((r2 >> 0x1f) << 0x17)) : (((s32)r12 >= (s32)0) ? (((r2 << 9) >> 0x10) | (r12 << 0x10)) : r12));
    t10 = *G<float>(r1 + 8);
    r5 = f2u(t10) & 0x7fffffff;
    r12 = (((s32)r12 < (s32)0) ? ((r2 >> 0x1f) << 0x17) : t9);
    f0 = t10;
    r2 = f2u(t10);
    if ((f2u(t10) & 0x7fffffff) != 0) {
        r5 = ((r2 << 1) >> 0x18) - 0x40;
    }
    t11 = *G<float>(r1 + 0xc);
    t12 = (((s32)r5 >= (s32)0) ? ((((s32)r5 >= (s32)0) ? (((r2 << 9) >> 0x10) | (r5 << 0x10)) : r5) | ((r2 >> 0x1f) << 0x17)) : (r2 >> 0x1f));
    r6 = (r2 << 9) >> 0x10;
    f0 = t11;
    r1 = f2u(t11);
    r2 = (((s32)r5 < (s32)0) ? (t12 << 0x17) : t12);
    r5 = f2u(t11) & 0x7fffffff;
    if ((f2u(t11) & 0x7fffffff) != 0) {
        r5 = ((r1 << 1) >> 0x18) - 0x40;
    }
    t13 = (((s32)r5 >= (s32)0) ? ((((s32)r5 >= (s32)0) ? (((r1 << 9) >> 0x10) | (r5 << 0x10)) : r5) | ((r1 >> 0x1f) << 0x17)) : (r1 >> 0x1f));
    *G<u32>((r3 + ((r0 + (r0 << 1)) << 2)) + 0x398) = (r2 >> 0x10) | ((((s32)r5 < (s32)0) ? (t13 << 0x17) : t13) << 8);
    *G<u32>((r3 + ((r0 + (r0 << 1)) << 2)) + 0x39c) = ((r12 << 8) >> 0x10) | (r2 << 0x10);
    *G<u32>((r3 + ((r0 + (r0 << 1)) << 2)) + 0x3a0) = r4 | (r12 << 0x18);
    t14 = *G<u32>(r3);
    *G<u32>(r3) = t14 | 0x80;
    return t14 | 0x80;
}

// 0x4779d4: machine-generated draft
GFUNC(0x4779d4, u32, sub_4779D4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    float f1{}, f2{}, f3{}, f4{};
    u32 t1{}, t12{}, t4{}, t6{}, t7{}, t8{};
    float sv_477adc_f1{}, t10{}, t11{}, t2{}, t3{}, t5{}, t9{};
    bool cnd_4779e4{};
    t1 = *G<u32>(r0 + 8);
    r1 = t1;
    r2 = 0;
    if (t1 == 0) goto L_477bb0;
    t2 = *G<float>(r0 + 0x1c);
    *G<float>(r0 + 0x1c) = t2 + f0;
    cnd_4779e4 = 0.0f > (t2 + f0);
    f3 = t2;
    f1 = 0.0f;
    f2 = 1.0f;
    f0 = t2 + f0;
    r1 = 1;
    if (!(cnd_4779e4)) {
        t3 = *G<float>(r0 + 0x18);
        f3 = t3;
        f1 = f0 / t3;
        r3 = f2u((f0 / t3));
        if ((s32)f2u((f0 / t3)) >= (s32)0x3f800000) {
            t4 = *G<u8>(r0 + 0x25);
            r3 = t4;
            if (t4 == 0) goto L_477a74;
            t5 = *G<float>(r0 + 0x20);
            *G<float>(r0 + 0x1c) = f0 - (f3 - t5);
            f4 = t5;
            f1 = f1 - f2;
            f0 = f0 - (f3 - t5);
            f3 = f3 - t5;
        }
    }
    t6 = *G<u8>(r0 + 0x24);
    r3 = t6;
    switch (t6) {
        case 0: goto L_477b88;
        case 1: goto L_477a88;
        case 2: goto L_477a98;
        case 3: goto L_477abc;
        case 4: goto L_477a90;
        case 5: goto L_477aa8;
        case 6: goto L_477afc;
        case 7: goto L_477b48;
        case 8: goto L_477b58;
        case 9: goto L_477b70;
    }
    goto L_477bb0;
L_477a74:
    t7 = *G<u32>(r0 + 0x10);
    t8 = *G<u32>(r0 + 0x14);
    *G<u32>(t8) = t7;
    *G<u32>(r0 + 8) = r2;
    r3 = t7;
    r12 = t8;
    goto L_477ba8;
L_477a88:
    f1 = f1 * f1;
    goto L_477b88;
L_477a90:
    f0 = f1 * f1;
    goto L_477b50;
L_477a98:
    f0 = f1 - f2;
    f1 = f2 - (f1 - f2) * (f1 - f2);
    goto L_477b88;
L_477aa8:
    f0 = f1 - f2;
    f3 = (f1 - f2) * (f1 - f2);
    f1 = f2 + ((f1 - f2) * (f1 - f2)) * (f1 - f2);
    goto L_477b88;
L_477abc:
    r2 = f2u(f1);
    if ((s32)f2u(f1) < (s32)0x3f000000) {
        f0 = f1 * 2.0f;
        f2 = 0.5f;
        f1 = (f1 * 2.0f) * 0.5f;
        goto L_477b1c;
    }
    f3 = 2.0f;
    f0 = 0.5f;
    sv_477adc_f1 = 0.5f + (f2 - ((f1 - f2) * 2.0f) * ((f1 - f2) * 2.0f)) * 0.5f;
    f2 = f2 - ((f1 - f2) * 2.0f) * ((f1 - f2) * 2.0f);
    f1 = sv_477adc_f1;
    goto L_477b88;
L_477afc:
    r2 = f2u(f1);
    if ((s32)f2u(f1) >= (s32)0x3f000000) goto L_477b24;
    f0 = f1 * 2.0f;
    f2 = 0.5f;
    f1 = ((f1 * 2.0f) * 0.5f) * (f1 * 2.0f);
L_477b1c:
    f1 = f1 * f0;
    goto L_477b88;
L_477b24:
    t9 = f2 + (((f1 - f2) * 2.0f) * ((f1 - f2) * 2.0f)) * ((f1 - f2) * 2.0f);
    f3 = ((f1 - f2) * 2.0f) * ((f1 - f2) * 2.0f);
    f0 = 0.5f;
    f1 = 0.5f + t9 * 0.5f;
    f2 = t9;
    goto L_477b88;
L_477b48:
    f0 = (f1 * f1) * f1;
L_477b50:
    f1 = f0 * f1;
    goto L_477b88;
L_477b58:
    f0 = f1 - f2;
    f3 = ((f1 - f2) * (f1 - f2)) * (f1 - f2);
    f1 = f2 - (((f1 - f2) * (f1 - f2)) * (f1 - f2)) * (f1 - f2);
    goto L_477b88;
L_477b70:
    f0 = ((f1 - 0.3333333432674408f) * 3.0f) * (f1 - 0.3333333432674408f) - 0.3333333432674408f;
    f3 = 3.0f;
    f2 = f1 - 0.3333333432674408f;
    f1 = ((f1 - 0.3333333432674408f) * 3.0f) * (f1 - 0.3333333432674408f) - 0.3333333432674408f;
L_477b88:
    t10 = *G<float>(r0 + 0x10);
    t11 = *G<float>(r0 + 0xc);
    t12 = *G<u32>(r0 + 0x14);
    *G<float>(t12) = t11 + ((t10 - t11) * f1);
    *G<u32>(r0 + 8) = r1;
    f2 = t10 - t11;
    f0 = t11 + ((t10 - t11) * f1);
    r2 = t12;
    f1 = (t10 - t11) * f1;
L_477ba8:
    return r1;
L_477bb0:
    r1 = r2;
    goto L_477ba8;
}

// 0x477bd0: machine-generated draft
// not decompiled yet: sub_264D18, sub_2CC7C0
GFUNC(0x477bd0, u32, sub_477BD0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t7{};
    bool cnd_477c04{};
    *G<u32>(r0 + 0x110) = r2;
    t1 = (u32)sub_2CC7C0(r0, r1, 0, 0, f0, f1, 0, 0, f2, f3);
    t2 = (u32)sub_264D18(r0);
    t3 = *G<u16>(r0 + 0xc0);
    t4 = *G<u16>(r0 + 0xc2);
    r5 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = ((t3 >= t4) ? t4 : t3);
    r4 = 0;
    r0 = t4;
    if (((t3 >= t4) ? t4 : t3) > 0) {
    L_477c04:
        t7 = vcall(r5, 4, r4, r4);
        cnd_477c04 = r6 > (r4 + 1);
        r0 = t7;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        r4 = r4 + 1;
        if (cnd_477c04) goto L_477c04;
    }
    return r0;
}

// 0x477c2c: machine-generated draft
// not decompiled yet: sub_3218D4, sub_321AB0, sub_322B4C

// 0x477c84: machine-generated draft
// not decompiled yet: sub_264D18, sub_2CC7C0
GFUNC(0x477c84, u32, sub_477C84, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t7{};
    bool cnd_477cb8{};
    *G<u32>(r0 + 0x110) = r2;
    t1 = (u32)sub_2CC7C0(r0, r1, 0, 0, f0, f1, 0, 0, f2, f3);
    t2 = (u32)sub_264D18(r0);
    t3 = *G<u16>(r0 + 0xc0);
    t4 = *G<u16>(r0 + 0xc2);
    r5 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = ((t3 >= t4) ? t4 : t3);
    r4 = 0;
    r0 = t4;
    if (((t3 >= t4) ? t4 : t3) > 0) {
    L_477cb8:
        t7 = vcall(r5, 4, r4, r4);
        cnd_477cb8 = r6 > (r4 + 1);
        r0 = t7;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        r4 = r4 + 1;
        if (cnd_477cb8) goto L_477cb8;
    }
    return r0;
}

// 0x477ce0: machine-generated draft
// not decompiled yet: sub_3218D4, sub_321AB0, sub_322B4C

// 0x477d38: machine-generated draft
// not decompiled yet: sub_264D18, sub_2CC7C0
GFUNC(0x477d38, u32, sub_477D38, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t7{};
    bool cnd_477d6c{};
    *G<u32>(r0 + 0x110) = r2;
    t1 = (u32)sub_2CC7C0(r0, r1, 0, 0, f0, f1, 0, 0, f2, f3);
    t2 = (u32)sub_264D18(r0);
    t3 = *G<u16>(r0 + 0xc0);
    t4 = *G<u16>(r0 + 0xc2);
    r5 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = ((t3 >= t4) ? t4 : t3);
    r4 = 0;
    r0 = t4;
    if (((t3 >= t4) ? t4 : t3) > 0) {
    L_477d6c:
        t7 = vcall(r5, 4, r4, r4);
        cnd_477d6c = r6 > (r4 + 1);
        r0 = t7;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        r4 = r4 + 1;
        if (cnd_477d6c) goto L_477d6c;
    }
    return r0;
}

// 0x477d94: machine-generated draft
// not decompiled yet: sub_3218D4, sub_321AB0, sub_322B4C

// 0x477dec: machine-generated draft
// not decompiled yet: sub_264D18, sub_2CC7C0
GFUNC(0x477dec, u32, sub_477DEC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t7{};
    bool cnd_477e20{};
    *G<u32>(r0 + 0x110) = r2;
    t1 = (u32)sub_2CC7C0(r0, r1, 0, 0, f0, f1, 0, 0, f2, f3);
    t2 = (u32)sub_264D18(r0);
    t3 = *G<u16>(r0 + 0xc0);
    t4 = *G<u16>(r0 + 0xc2);
    r5 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = ((t3 >= t4) ? t4 : t3);
    r4 = 0;
    r0 = t4;
    if (((t3 >= t4) ? t4 : t3) > 0) {
    L_477e20:
        t7 = vcall(r5, 4, r4, r4);
        cnd_477e20 = r6 > (r4 + 1);
        r0 = t7;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        r4 = r4 + 1;
        if (cnd_477e20) goto L_477e20;
    }
    return r0;
}

// 0x477e48: machine-generated draft
// not decompiled yet: sub_2B8798, sub_2D9480, sub_2D95BC, sub_2D96CC, sub_2D97B8, sub_317FC8
GFUNC(0x477e48, u32, sub_477E48, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t13{}, t14{}, t15{}, t16{}, t2{}, t20{}, t21{}, t26{}, t3{}, t30{}, t36{}, t37{}, t39{}, t4{}, t40{}, t7{};
    float t10{}, t11{}, t12{}, t22{}, t23{}, t24{}, t25{}, t32{}, t33{}, t34{}, t35{}, t9{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u32>(r0 + 0x10c);
    t2 = *G<u32>(r0 + 0x110);
    t3 = *G<u32>(t2 + (r1 << 3));
    t4 = *G<u32>(t3 + 0x14);
    t7 = vcallx(t4, 4, *G<u32>(*G<u32>(t4) + 0x10), 4 + ((r2 + (r2 << 1)) << 3), t1, f0, f1);
    t12 = xr.s3;
    t11 = xr.s2;
    t10 = xr.s1;
    t9 = xr.s0;
    t13 = (u32)sub_2B8798(t3, *G<u32>(t1 + (4 + ((r2 + (r2 << 1)) << 3))), 0, 0, t9, t10, 0, 0, t11, t12);
    *G<u8>(t3 + 0x44) = 3;
    t14 = (u32)sub_2D95BC(t3, 0x13);
    t15 = (u32)sub_2D9480(t3, 1);
    t16 = *G<u32>((t2 + (r1 << 3)) + 4);
    t20 = vcall(*G<u32>(t16 + 0x14), 4);
    t25 = xr.s3;
    t24 = xr.s2;
    t23 = xr.s1;
    t22 = xr.s0;
    t21 = *G<u16>((t1 + (4 + ((r2 + (r2 << 1)) << 3))) + 0xc);
    t26 = (u32)sub_317FC8(t16 + 0x18, 0, 0, 0, t22, t23, 0, 0, t24, t25);
    t30 = vcall(*G<u32>(t16 + 0x14), 4);
    t35 = xr.s3;
    t34 = xr.s2;
    t33 = xr.s1;
    t32 = xr.s0;
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    t36 = (u32)sub_2D97B8(t16 + 0x18, *G<u32>(t16 + 0x14), 0xb, t21, t32, t33, *G<u32>(fr + 0), *G<u32>(fr + 4), t34, t35, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t37 = *G<u8>(t16 + 0x11c);
    r2 = 0;
    r3 = 0;
    r0 = t37;
    r5 = t21;
    r6 = 0;
    r4 = t16;
    r1 = 0;
    r14 = 0;
    r9 = 0xb;
    r7 = 0;
    r8 = 0;
    if (t37 != 0) {
        t39 = (u32)sub_2D96CC(*G<u32>(r4 + 8), r4);
        *G<u8>(r4 + 0x11c) = 0;
        r0 = t39;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u8>(r4 + 0x44) = 3;
    t40 = (u32)sub_2D95BC(r4, 0x13);
    return sub_2D9480(r4, 1);
}

// 0x477f4c: machine-generated draft
// not decompiled yet: sub_3218D4, sub_321AB0, sub_322B4C

// 0x477fa4: machine-generated draft
// not decompiled yet: sub_264D18, sub_2CC7C0
GFUNC(0x477fa4, u32, sub_477FA4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t7{};
    bool cnd_477fd8{};
    *G<u32>(r0 + 0x110) = r2;
    t1 = (u32)sub_2CC7C0(r0, r1, 0, 0, f0, f1, 0, 0, f2, f3);
    t2 = (u32)sub_264D18(r0);
    t3 = *G<u16>(r0 + 0xc0);
    t4 = *G<u16>(r0 + 0xc2);
    r5 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = ((t3 >= t4) ? t4 : t3);
    r4 = 0;
    r0 = t4;
    if (((t3 >= t4) ? t4 : t3) > 0) {
    L_477fd8:
        t7 = vcall(r5, 4, r4, r4);
        cnd_477fd8 = r6 > (r4 + 1);
        r0 = t7;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        r4 = r4 + 1;
        if (cnd_477fd8) goto L_477fd8;
    }
    return r0;
}

// 0x478000: machine-generated draft
// not decompiled yet: sub_2B8798, sub_2D9480, sub_2D95BC, sub_2D96CC, sub_2D97B8, sub_317FC8
GFUNC(0x478000, u32, sub_478000, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r12{}, r14{};
    u32 t1{}, t11{}, t12{}, t13{}, t14{}, t18{}, t2{}, t24{}, t25{}, t27{}, t28{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    float t20{}, t21{}, t22{}, t23{}, t29{}, t30{}, t31{}, t32{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u32>(r0 + 0x10c);
    t2 = *G<u32>(r0 + 0x110);
    t3 = *G<u32>(t1 + (4 + ((r2 + (r2 << 3)) << 2)));
    t4 = *G<u32>(t2 + (r1 << 3));
    r12 = 4;
    r3 = t1;
    r5 = t1 + (4 + ((r2 + (r2 << 3)) << 2));
    r0 = ((t3 < 0xaa) ? 0 : ((t3 >= 0xaa) ? 1 : t3));
    r6 = t2 + (r1 << 3);
    r4 = t4;
    r2 = t2;
    if (((t3 < 0xaa) ? 0 : ((t3 >= 0xaa) ? 1 : t3)) != 0) {
        t5 = (u32)sub_2B8798(r4, 0x184, 0, r3, f0, f1, 0, 0, f2, f3);
        *G<u8>(r4 + 0x44) = 3;
        t6 = (u32)sub_2D95BC(r4, 0x13);
        t7 = (u32)sub_2D9480(r4, 1);
        r1 = 0;
        r0 = t7;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        t8 = *G<u32>(r4 + 0x14);
        t11 = vcallx(t8, 4, *G<u32>(*G<u32>(t8) + 0x10), r2, r3, f0, f1, 0, 0, f2, f3);
        t32 = xr.s3;
        t31 = xr.s2;
        t30 = xr.s1;
        t29 = xr.s0;
        r0 = t11;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t29;
        f1 = t30;
        f2 = t31;
        f3 = t32;
    }
    t12 = *G<u32>(r6 + 4);
    t13 = *G<u32>(r5 + 4);
    t14 = (u32)sub_317FC8(t12 + 0x18, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    t18 = vcall(*G<u32>(t12 + 0x14), 4);
    t23 = xr.s3;
    t22 = xr.s2;
    t21 = xr.s1;
    t20 = xr.s0;
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = 0;
    t24 = (u32)sub_2D97B8(t12 + 0x18, *G<u32>(t12 + 0x14), 8, t13, t20, t21, *G<u32>(fr + 0), *G<u32>(fr + 4), t22, t23, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t25 = *G<u8>(t12 + 0x11c);
    r4 = t12;
    r6 = 0;
    r5 = t13;
    r9 = 8;
    r7 = 0;
    r8 = 0;
    r0 = t25;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t25 != 0) {
        t27 = (u32)sub_2D96CC(*G<u32>(r4 + 8), r4);
        *G<u8>(r4 + 0x11c) = 0;
        r0 = t27;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u8>(r4 + 0x44) = 3;
    t28 = (u32)sub_2D95BC(r4, 0x13);
    return sub_2D9480(r4, 1);
}

// 0x478110: machine-generated draft
// not decompiled yet: sub_3218D4, sub_321AB0, sub_322B4C

// 0x478168: machine-generated draft
// not decompiled yet: sub_3150D4
GFUNC(0x478168, u32, sub_478168, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f1{}, f16{};
    u32 t1{}, t2{}, t4{};
    float t5{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u32>(r0 + 0xc);
    r4 = r0;
    f16 = f0;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r4 + 0x10);
        *G<float>(fr + 0) = 0.0f;
        *G<u32>(fr + 4) = t2;
        *G<float>(fr + 8) = 0.0f;
        t4 = (u32)sub_3150D4(*G<u32>(r4 + 0xc), fr + 0, r2, r3);
        t5 = *G<float>(r4 + 0x10);
        *G<float>(r4 + 0x10) = t5 + f16;
        r0 = f2u((t5 + f16));
        r1 = 0x40c90fdb;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t5 + f16;
        if ((s32)f2u((t5 + f16)) > (s32)0x40c90fdb) {
            *G<float>(r4 + 0x10) = f0 - 6.2831854820251465f;
            f1 = 6.2831854820251465f;
            f0 = f0 - 6.2831854820251465f;
        }
    }
    return r0;
}

// 0x4781e8: machine-generated draft
// not decompiled yet: sub_3150D4
GFUNC(0x4781e8, u32, sub_4781E8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f1{}, f16{};
    u32 t1{}, t2{}, t4{};
    float t5{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u32>(r0 + 0xc);
    r4 = r0;
    f16 = f0;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r4 + 0x10);
        *G<float>(fr + 0) = 0.0f;
        *G<u32>(fr + 4) = t2;
        *G<float>(fr + 8) = 0.0f;
        t4 = (u32)sub_3150D4(*G<u32>(r4 + 0xc), fr + 0, r2, r3);
        t5 = *G<float>(r4 + 0x10);
        *G<float>(r4 + 0x10) = t5 + f16;
        r0 = f2u((t5 + f16));
        r1 = 0x40c90fdb;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t5 + f16;
        if ((s32)f2u((t5 + f16)) > (s32)0x40c90fdb) {
            *G<float>(r4 + 0x10) = f0 - 6.2831854820251465f;
            f1 = 6.2831854820251465f;
            f0 = f0 - 6.2831854820251465f;
        }
    }
    return r0;
}

// 0x478268: machine-generated draft
GFUNC(0x478268, u32, sub_478268, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 4) = 1;
    *G<float>(r0 + 0x28) = 0.0f;
    return r0;
}

// 0x478280: machine-generated draft
GFUNC(0x478280, u32, sub_478280, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 4) = 0;
    return r0;
}

// 0x47828c: machine-generated draft
GFUNC(0x47828c, u32, sub_47828C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 4) = 1;
    *G<float>(r0 + 0x18) = 0.0f;
    return r0;
}

// 0x4782a4: machine-generated draft
GFUNC(0x4782a4, u32, sub_4782A4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    float f1{}, f2{}, f3{}, f4{};
    u32 t1{}, t10{}, t11{}, t12{}, t4{}, t6{}, t7{}, t8{};
    float sv_4783ac_f1{}, t2{}, t3{}, t5{}, t9{};
    bool cnd_4782b4{};
    t1 = *G<u32>(r0 + 4);
    r1 = t1;
    r2 = 0;
    if (t1 == 0) goto L_478494;
    t2 = *G<float>(r0 + 0x14);
    *G<float>(r0 + 0x14) = t2 + f0;
    cnd_4782b4 = 0.0f > (t2 + f0);
    f3 = t2;
    f1 = 0.0f;
    f2 = 1.0f;
    f0 = t2 + f0;
    r1 = 1;
    if (!(cnd_4782b4)) {
        t3 = *G<float>(r0 + 0x10);
        f3 = t3;
        f1 = f0 / t3;
        r3 = f2u((f0 / t3));
        if ((s32)f2u((f0 / t3)) >= (s32)0x3f800000) {
            t4 = *G<u8>(r0 + 0x1d);
            r3 = t4;
            if (t4 == 0) goto L_478344;
            t5 = *G<float>(r0 + 0x18);
            *G<float>(r0 + 0x14) = f0 - (f3 - t5);
            f4 = t5;
            f1 = f1 - f2;
            f0 = f0 - (f3 - t5);
            f3 = f3 - t5;
        }
    }
    t6 = *G<u8>(r0 + 0x1c);
    r3 = t6;
    switch (t6) {
        case 0: goto L_478458;
        case 1: goto L_478358;
        case 2: goto L_478368;
        case 3: goto L_47838c;
        case 4: goto L_478360;
        case 5: goto L_478378;
        case 6: goto L_4783cc;
        case 7: goto L_478418;
        case 8: goto L_478428;
        case 9: goto L_478440;
    }
    goto L_478494;
L_478344:
    t7 = *G<u32>(r0 + 0xc);
    t8 = *G<u8>(r0 + 9);
    *G<u8>(t7) = t8;
    *G<u32>(r0 + 4) = r2;
    r12 = t7;
    r3 = t8;
    goto L_47848c;
L_478358:
    f1 = f1 * f1;
    goto L_478458;
L_478360:
    f0 = f1 * f1;
    goto L_478420;
L_478368:
    f0 = f1 - f2;
    f1 = f2 - (f1 - f2) * (f1 - f2);
    goto L_478458;
L_478378:
    f0 = f1 - f2;
    f3 = (f1 - f2) * (f1 - f2);
    f1 = f2 + ((f1 - f2) * (f1 - f2)) * (f1 - f2);
    goto L_478458;
L_47838c:
    r2 = f2u(f1);
    if ((s32)f2u(f1) < (s32)0x3f000000) {
        f0 = f1 * 2.0f;
        f2 = 0.5f;
        f1 = (f1 * 2.0f) * 0.5f;
        goto L_4783ec;
    }
    f3 = 2.0f;
    f0 = 0.5f;
    sv_4783ac_f1 = 0.5f + (f2 - ((f1 - f2) * 2.0f) * ((f1 - f2) * 2.0f)) * 0.5f;
    f2 = f2 - ((f1 - f2) * 2.0f) * ((f1 - f2) * 2.0f);
    f1 = sv_4783ac_f1;
    goto L_478458;
L_4783cc:
    r2 = f2u(f1);
    if ((s32)f2u(f1) >= (s32)0x3f000000) goto L_4783f4;
    f0 = f1 * 2.0f;
    f2 = 0.5f;
    f1 = ((f1 * 2.0f) * 0.5f) * (f1 * 2.0f);
L_4783ec:
    f1 = f1 * f0;
    goto L_478458;
L_4783f4:
    t9 = f2 + (((f1 - f2) * 2.0f) * ((f1 - f2) * 2.0f)) * ((f1 - f2) * 2.0f);
    f3 = ((f1 - f2) * 2.0f) * ((f1 - f2) * 2.0f);
    f0 = 0.5f;
    f1 = 0.5f + t9 * 0.5f;
    f2 = t9;
    goto L_478458;
L_478418:
    f0 = (f1 * f1) * f1;
L_478420:
    f1 = f0 * f1;
    goto L_478458;
L_478428:
    f0 = f1 - f2;
    f3 = ((f1 - f2) * (f1 - f2)) * (f1 - f2);
    f1 = f2 - (((f1 - f2) * (f1 - f2)) * (f1 - f2)) * (f1 - f2);
    goto L_478458;
L_478440:
    f0 = ((f1 - 0.3333333432674408f) * 3.0f) * (f1 - 0.3333333432674408f) - 0.3333333432674408f;
    f3 = 3.0f;
    f2 = f1 - 0.3333333432674408f;
    f1 = ((f1 - 0.3333333432674408f) * 3.0f) * (f1 - 0.3333333432674408f) - 0.3333333432674408f;
L_478458:
    t10 = *G<u8>(r0 + 9);
    t11 = *G<u8>(r0 + 8);
    t12 = *G<u32>(r0 + 0xc);
    *G<u8>(t12) = t11 + (u32)(u8)ftou(((float)((t10 - t11) & 0xff) * f1));
    *G<u32>(r0 + 4) = r1;
    r2 = t11 + (u32)(u8)ftou(((float)((t10 - t11) & 0xff) * f1));
    r12 = t11;
    r3 = t12;
    f0 = u2f(ftou(((float)((t10 - t11) & 0xff) * f1)));
L_47848c:
    return r1;
L_478494:
    r1 = r2;
    goto L_47848c;
}

// 0x4784b4: machine-generated draft
GFUNC(0x4784b4, u32, sub_4784B4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 4) = 1;
    *G<float>(r0 + 0x14) = 0.0f;
    return r0;
}

// 0x4784cc: machine-generated draft
GFUNC(0x4784cc, u32, sub_4784CC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f1{}, f2{};
    u32 t1{}, t11{}, t3{}, t5{}, t6{};
    float t10{}, t2{}, t4{}, t8{}, t9{};
    t1 = *G<u8>(r0 + 4);
    r4 = r0;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<float>(r4 + 0x1c);
        t3 = *G<u8>(r4 + 5);
        *G<float>(r4 + 0x1c) = t2 + f0;
        f1 = t2;
        r0 = t3;
        f0 = t2 + f0;
        if (t3 == 0) {
            t4 = *G<float>(r4 + 0x20);
            f1 = t4;
            if (f0 > t4) {
                t5 = *G<u32>(r4 + 0x10);
                t6 = *G<u32>(r4 + 8);
                *G<u32>(t5) = t6;
                *G<u8>(r4 + 4) = 0;
                r2 = t5;
                r1 = t6;
                r0 = 0;
                goto L_478550;
            }
        }
        t8 = subf_31ECA0(0, 0, 0, 0, ((f0 / *G<float>(r4 + 0x14)) * 6.2831854820251465f) * 40.7436637878418f, 0.0f, 0, 0, 6.2831854820251465f);
        t9 = *G<float>(r4 + 8);
        t10 = *G<float>(r4 + 0xc);
        t11 = *G<u32>(r4 + 0x10);
        *G<float>(t11) = t9 + t10 * t8;
        f2 = t10;
        f1 = t9 + t10 * t8;
        f0 = t8;
        r0 = t11;
        r1 = 0;
        r14 = 0;
    L_478550:
        r0 = 1;
    }
    return r0;
}

// 0x478560: machine-generated draft
GFUNC(0x478560, u32, sub_478560, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 4) = 1;
    *G<float>(r0 + 0x1c) = 0.0f;
    return r0;
}

// 0x478578: machine-generated draft
// not decompiled yet: sub_321AB0
GFUNC(0x478578, u32, sub_478578, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = *G<u32>(r0 + 4);
    r2 = t1;
    r3 = 0;
    if (t1 != 0) {
    L_478588:
        if (r2 == r1) {
            if (r3 != 0) { t2 = *G<u32>(r2); }
            if (r3 == 0) { t3 = *G<u32>(r2); }
            if (r3 != 0) { *G<u32>(r3) = ((r3 != 0) ? t2 : r0); }
            if (r3 == 0) { *G<u32>(((r3 != 0) ? t2 : r0) + 4) = ((r3 == 0) ? t3 : r1); }
            r0 = r2;
            r1 = ((r3 == 0) ? t3 : r1);
            if (r2 == 0) goto L_4785c0;
            return sub_321AB0(r0, 0, 0, r3);
        }
        t4 = *G<u32>(r2);
        r3 = r2;
        r2 = t4;
        if (t4 != 0) goto L_478588;
    }
L_4785c0:
    return r0;
}

// 0x4785c4: machine-generated draft
GFUNC(0x4785c4, u32, sub_4785C4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r12{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    bool cnd_4785e0{}, cnd_478658{}, cnd_478668{};
    r2 = 0;
    r1 = 0;
    r3 = 0;
L_4785d4:
    t1 = (u32)(s32)*G<s8>(r0 + r3);
    r12 = t1;
    if (t1 != 0x3a) {
        cnd_4785e0 = (s32)(r3 + 1) < (s32)8;
        r5 = r1 << 8;
        r3 = r3 + 1;
        r1 = ((r2 >> 0x18) | (r1 << 8)) | (u32)((s32)r12 >> 0x1f);
        r2 = r12 | (r2 << 8);
        if (cnd_4785e0) goto L_4785d4;
        r2 = 0;
        r1 = 0;
    }
    r0 = r2 | r1;
    r3 = (((r2 | r1) != 0) ? 0x5d5048 : r3);
    r12 = (((r2 | r1) != 0) ? 0 : r12);
    if ((r2 | r1) != 0) {
    L_478618:
        t2 = *G<u32>(r3 + (r12 << 4));
        t3 = *G<u32>((r3 + (r12 << 4)) + 4);
        r4 = r3 + (r12 << 4);
        r0 = (r1 ^ t3) | (r2 ^ t2);
        r5 = t3;
        r6 = r2 ^ t2;
        if (((r1 ^ t3) | (r2 ^ t2)) == 0) {
            r0 = r3 + (r12 << 4);
        } else {
            t4 = *G<u32>(r4 + 0x10);
            t5 = *G<u32>(r4 + 0x14);
            r5 = t4;
            r4 = r2 ^ t4;
            r0 = (t5 ^ r1) | (r2 ^ t4);
            if (((t5 ^ r1) | (r2 ^ t4)) != 0) goto L_478668;
            r0 = (r3 + (r12 << 4)) + 0x10;
        }
        if (r0 != 0) { t6 = *G<u32>(r0 + 8); }
        cnd_478658 = r0 != 0;
        r0 = ((r0 != 0) ? t6 : r0);
        if (cnd_478658) goto L_478678;
        goto L_478674;
    L_478668:
        cnd_478668 = (s32)(r12 + 2) < (s32)0x20;
        r12 = r12 + 2;
        if (cnd_478668) goto L_478618;
    }
L_478674:
    r0 = 0;
L_478678:
    return r0;
}

// 0x478684: machine-generated draft
GFUNC(0x478684, u32, sub_478684, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    if (r1 != 0) { t1 = *G<u32>(r0); }
    if (r1 != 0) { *G<u32>(r1) = ((r1 != 0) ? t1 : r0); }
    return ((r1 != 0) ? t1 : r0);
}

// 0x478694: machine-generated draft
GFUNC(0x478694, u32, sub_478694, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    if (r1 != 0) { t1 = *G<u32>(r0); }
    if (r1 != 0) { *G<u32>(r1) = ((r1 != 0) ? t1 : r0); }
    return ((r1 != 0) ? t1 : r0);
}

// 0x4786a4: machine-generated draft
GFUNC(0x4786a4, u32, sub_4786A4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    return fcallx(r0, *G<u32>(r1), r1, 0, r3, f0, f1, 0, 0, f2, f3);
}

// 0x4786b4: machine-generated draft
// not decompiled yet: sub_2E7E74, sub_30C748
GFUNC(0x4786b4, u32, sub_4786B4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    *G<u32>(r0) = 0x4cdb3c;
    t1 = (u32)sub_2E7E74(r0);
    return sub_30C748(r0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
}

// 0x4786dc: machine-generated draft
// not decompiled yet: sub_320240, sub_320260, sub_320294
GFUNC(0x4786dc, u32, sub_4786DC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t4{};
    t1 = *G<u32>(r0 + 4);
    t2 = (u32)sub_320294(t1 + 0x58, 0, 0, r3);
    t4 = (u32)sub_320260(t1, r1);
    return sub_320240(t1 + 0x58);
}

// 0x47870c: machine-generated draft
// not decompiled yet: sub_320194, sub_320240, sub_320294
GFUNC(0x47870c, u32, sub_47870C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t7{}, t8{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u32>(r0 + 4);
    t2 = *G<u8>(r0 + 8);
    t3 = *G<u8>(r0 + 9);
    t4 = (u32)(s32)*G<s8>(r0 + 0xa);
    t5 = (u32)sub_320294(t1 + 0x58, 0, 0, r3);
    *G<u32>(fr + 0) = t3;
    *G<u32>(fr + 4) = t4;
    t7 = (u32)sub_320194(t1, r1, r2, t2, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t8 = (u32)sub_320240(t1 + 0x58);
    return t7;
}

// 0x478768: machine-generated draft
// not decompiled yet: sub_2E7E74, sub_30C748
GFUNC(0x478768, u32, sub_478768, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    *G<u32>(r0) = 0x4cdb3c;
    t1 = (u32)sub_2E7E74(r0);
    return sub_30C748(r0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
}

// 0x478790: machine-generated draft
// not decompiled yet: sub_264D0C
GFUNC(0x478790, u32, sub_478790, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    t1 = *G<u32>(r0 + 0x24);
    t2 = *G<u32>(r0 + 0x28);
    t3 = *G<u32>(r0 + 0x2c);
    t4 = *G<u32>(r0 + 0x30);
    t5 = (u32)sub_264D0C(r0);
    r4 = t1;
    r5 = t2;
    r6 = t3;
    r7 = t4;
    r1 = 0;
    r14 = 0;
    r0 = t3 + (u32)((s32)t2 >> 1);
    if ((t2 & 1) != 0) {
        t6 = *G<u32>(r0);
        t7 = *G<u32>(t6 + r4);
        r1 = t6;
        r4 = t7;
    }
    return fcall(r4, r0, r7, r2, r3);
}

// 0x4787c4: machine-generated draft
// not decompiled yet: sub_2979F0, sub_305CCC
GFUNC(0x4787c4, u32, sub_4787C4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = (u32)sub_2979F0(r0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return sub_305CCC(t1, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
}

// 0x4787d4: machine-generated draft
// not decompiled yet: sub_264D0C
GFUNC(0x4787d4, u32, sub_4787D4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    t1 = *G<u32>(r0 + 0x24);
    t2 = *G<u32>(r0 + 0x28);
    t3 = *G<u32>(r0 + 0x2c);
    t4 = *G<u32>(r0 + 0x30);
    t5 = (u32)sub_264D0C(r0);
    r4 = t1;
    r5 = t2;
    r6 = t3;
    r7 = t4;
    r1 = 0;
    r14 = 0;
    r0 = t3 + (u32)((s32)t2 >> 1);
    if ((t2 & 1) != 0) {
        t6 = *G<u32>(r0);
        t7 = *G<u32>(t6 + r4);
        r1 = t6;
        r4 = t7;
    }
    return fcall(r4, r0, r7, r2, r3);
}

// 0x478808: machine-generated draft
// not decompiled yet: sub_2979F0, sub_305CCC
GFUNC(0x478808, u32, sub_478808, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = (u32)sub_2979F0(r0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return sub_305CCC(t1, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
}

// 0x478818: machine-generated draft
// not decompiled yet: sub_264D0C
GFUNC(0x478818, u32, sub_478818, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    t1 = *G<u32>(r0 + 0x24);
    t2 = *G<u32>(r0 + 0x28);
    t3 = *G<u32>(r0 + 0x2c);
    t4 = *G<u32>(r0 + 0x30);
    t5 = (u32)sub_264D0C(r0);
    r4 = t1;
    r5 = t2;
    r6 = t3;
    r7 = t4;
    r1 = 0;
    r14 = 0;
    r0 = t3 + (u32)((s32)t2 >> 1);
    if ((t2 & 1) != 0) {
        t6 = *G<u32>(r0);
        t7 = *G<u32>(t6 + r4);
        r1 = t6;
        r4 = t7;
    }
    return fcall(r4, r0, r7, r2, r3);
}

// 0x47884c: machine-generated draft
// not decompiled yet: sub_264D0C
GFUNC(0x47884c, u32, sub_47884C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    t1 = *G<u32>(r0 + 0x24);
    t2 = *G<u32>(r0 + 0x28);
    t3 = *G<u32>(r0 + 0x2c);
    t4 = *G<u32>(r0 + 0x30);
    t5 = (u32)sub_264D0C(r0);
    r4 = t1;
    r5 = t2;
    r6 = t3;
    r7 = t4;
    r1 = 0;
    r14 = 0;
    r0 = t3 + (u32)((s32)t2 >> 1);
    if ((t2 & 1) != 0) {
        t6 = *G<u32>(r0);
        t7 = *G<u32>(t6 + r4);
        r1 = t6;
        r4 = t7;
    }
    return fcall(r4, r0, r7, r2, r3);
}

// 0x478880: machine-generated draft
// not decompiled yet: sub_2979F0, sub_305CCC
GFUNC(0x478880, u32, sub_478880, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = (u32)sub_2979F0(r0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    return sub_305CCC(t1, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
}

// 0x478890: machine-generated draft
GFUNC(0x478890, u32, sub_478890, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    t1 = *G<u32>(r0 + 0x38);
    t2 = *G<u32>(r0 + 0x3c);
    t3 = *G<u32>(r0 + 0x40);
    r1 = t2;
    r2 = t1;
    r3 = t3 + (u32)((s32)t2 >> 1);
    if ((t2 & 1) != 0) {
        t4 = *G<u32>(r3);
        t5 = *G<u32>(t4 + r2);
        r1 = t4;
        r2 = t5;
    }
    return fcallx(r2, r3, *G<u32>(r0 + 0x44), 0, r3, f0, f1, 0, 0, f2, f3);
}

// 0x4788bc: machine-generated draft
// not decompiled yet: sub_2A3D8C, sub_305CCC
GFUNC(0x4788bc, u32, sub_4788BC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = (u32)sub_2A3D8C(r0);
    return sub_305CCC(t1, 0, r2, r3, f0, f1, 0, 0, f2, f3);
}

// 0x4788cc: machine-generated draft
// not decompiled yet: sub_2646A0, sub_299538, sub_303398, sub_3033BC
GFUNC(0x4788cc, u32, sub_4788CC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_478910{}, cnd_478948{}, cnd_4789cc{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u8>(r0 + 0x50);
    r5 = r0 + 0x24;
    r2 = r0 & 0xffffff00;
    r1 = t1;
    r4 = r0;
    r6 = (r0 & 0xffffff00) | 1;
    r7 = 0x5410cc;
    r0 = r0 + 0x24;
    if (t1 != 2) {
        t2 = *G<u8>(r0 + 0x2c);
        r1 = t2;
        if (t2 != 1) goto L_478924;
        t3 = *G<u32>(r0 + 0x28);
        r1 = t3;
        if (t3 == 0) goto L_478924;
        t4 = *G<u32>(r7);
        cnd_478910 = (r1 & ~t4) != 0;
        r2 = t4;
        r1 = r1 & ~t4;
        if (cnd_478910) goto L_478924;
    }
    t5 = (u32)sub_3033BC(r0, 0, 0, r3);
    t6 = xr.r1;
    r0 = t5;
    r1 = t6;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_478924:
    t7 = (u32)sub_299538(r0);
    t8 = *G<u32>(r4 + 0x64);
    t9 = *G<u32>(t8 + 4);
    r0 = t9;
    r1 = t8;
    r2 = t7;
    r3 = t8;
    r12 = t8;
    r14 = 0;
    if (t9 != 0) {
    L_478948:
        t10 = *G<u32>(r0 + 0x10);
        if (t10 >= r2) { t11 = *G<u32>(r0 + 8); }
        if (t10 < r2) { t12 = *G<u32>(((t10 >= r2) ? t11 : r0) + 0xc); }
        cnd_478948 = ((t10 < r2) ? t12 : ((t10 >= r2) ? t11 : r0)) != 0;
        r1 = t10;
        r3 = ((t10 >= r2) ? r0 : r3);
        r0 = ((t10 < r2) ? t12 : ((t10 >= r2) ? t11 : r0));
        if (cnd_478948) goto L_478948;
    }
    if (r3 != r12) {
        t13 = *G<u32>(r3 + 0x10);
        r0 = t13;
        if (t13 <= r2) goto L_47897c;
    }
    r3 = r12;
L_47897c:
    if (r3 != r12) {
        *G<u32>(fr + 0) = r3;
        t14 = (u32)sub_2646A0(fr + 4, r4 + 0x54, fr + 0, r3, f0, f1, 0, 0, f2, f3);
        r2 = 0;
        r1 = 0;
        r0 = t14;
        r3 = 0;
        r14 = 0;
    }
    r0 = (u32)(s32)(s8)r6;
    if ((u32)(s32)(s8)r6 != 0) {
        t15 = *G<u8>(r5 + 0x2c);
        r1 = t15;
        r0 = r5;
        if (t15 != 2) {
            t16 = *G<u8>(r0 + 0x2c);
            r1 = t16;
            if (t16 != 1) goto L_4789e4;
            t17 = *G<u32>(r0 + 0x28);
            r1 = t17;
            if (t17 == 0) goto L_4789e4;
            t18 = *G<u32>(r7);
            cnd_4789cc = (r1 & ~t18) != 0;
            r2 = t18;
            r1 = r1 & ~t18;
            if (cnd_4789cc) goto L_4789e4;
        }
        return sub_303398(r0);
    }
L_4789e4:
    return r0;
}

// 0x4789f0: machine-generated draft
// not decompiled yet: sub_2646A0, sub_303398, sub_3033BC
GFUNC(0x4789f0, u32, sub_4789F0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    bool cnd_478a34{}, cnd_478ab0{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u8>(r0 + 0x50);
    r5 = r0 + 0x24;
    r2 = r0 & 0xffffff00;
    r1 = t1;
    r4 = r0;
    r6 = (r0 & 0xffffff00) | 1;
    r7 = 0x5410cc;
    r0 = r0 + 0x24;
    if (t1 != 2) {
        t2 = *G<u8>(r0 + 0x2c);
        r1 = t2;
        if (t2 != 1) goto L_478a48;
        t3 = *G<u32>(r0 + 0x28);
        r1 = t3;
        if (t3 == 0) goto L_478a48;
        t4 = *G<u32>(r7);
        cnd_478a34 = (r1 & ~t4) != 0;
        r2 = t4;
        r1 = r1 & ~t4;
        if (cnd_478a34) goto L_478a48;
    }
    t5 = (u32)sub_3033BC(r0, 0, 0, r3);
    t6 = xr.r1;
    r0 = t5;
    r1 = t6;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_478a48:
    t7 = *G<u32>(r4 + 0x68);
    r0 = t7;
    if (t7 != 0) {
    L_478a54:
        *G<u32>(fr + 0) = *G<u32>(*G<u32>(r4 + 0x64) + 8);
        t10 = (u32)sub_2646A0(fr + 4, r4 + 0x54, fr + 0, r3, f0, f1, 0, 0, f2, f3);
        t11 = *G<u32>(r4 + 0x68);
        r0 = t11;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        if (t11 != 0) goto L_478a54;
    }
    r0 = (u32)(s32)(s8)r6;
    if ((u32)(s32)(s8)r6 != 0) {
        t12 = *G<u8>(r5 + 0x2c);
        r1 = t12;
        r0 = r5;
        if (t12 != 2) {
            t13 = *G<u8>(r0 + 0x2c);
            r1 = t13;
            if (t13 != 1) goto L_478ac8;
            t14 = *G<u32>(r0 + 0x28);
            r1 = t14;
            if (t14 == 0) goto L_478ac8;
            t15 = *G<u32>(r7);
            cnd_478ab0 = (r1 & ~t15) != 0;
            r2 = t15;
            r1 = r1 & ~t15;
            if (cnd_478ab0) goto L_478ac8;
        }
        return sub_303398(r0);
    }
L_478ac8:
    return r0;
}

// 0x478ad4: machine-generated draft
// not decompiled yet: sub_296D20, sub_296ED0, sub_299538, sub_303398, sub_3033BC
EXTRA_RESULTS(0x478ad4, 2)
GFUNC(0x478ad4, u32, sub_478AD4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_478b14{}, cnd_478b48{}, cnd_478bf8{}, cnd_478c50{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = *G<u8>(r0 + 0x50);
    r5 = r0 + 0x24;
    r2 = r0 & 0xffffff00;
    r1 = t1;
    r4 = r0;
    r6 = (r0 & 0xffffff00) | 1;
    r7 = 0x5410cc;
    r0 = r0 + 0x24;
    if (t1 != 2) {
        t2 = *G<u8>(r0 + 0x2c);
        r1 = t2;
        if (t2 != 1) goto L_478b28;
        t3 = *G<u32>(r0 + 0x28);
        r1 = t3;
        if (t3 == 0) goto L_478b28;
        t4 = *G<u32>(r7);
        cnd_478b14 = (r1 & ~t4) != 0;
        r2 = t4;
        r1 = r1 & ~t4;
        if (cnd_478b14) goto L_478b28;
    }
    t5 = (u32)sub_3033BC(r0, 0, 0, r3);
    t6 = xr.r1;
    r0 = t5;
    r1 = t6;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_478b28:
    t7 = (u32)sub_299538(r0);
    t8 = *G<u32>(r4 + 0x64);
    t9 = *G<u32>(t8 + 4);
    r0 = t9;
    r1 = t8;
    r2 = t7;
    r3 = t8;
    r14 = 0;
    if (t9 != 0) {
    L_478b48:
        t10 = *G<u32>(r0 + 0x10);
        if (t10 >= r2) { t11 = *G<u32>(r0 + 8); }
        if (t10 < r2) { t12 = *G<u32>(((t10 >= r2) ? t11 : r0) + 0xc); }
        cnd_478b48 = ((t10 < r2) ? t12 : ((t10 >= r2) ? t11 : r0)) != 0;
        r12 = t10;
        r1 = ((t10 >= r2) ? r0 : r1);
        r0 = ((t10 < r2) ? t12 : ((t10 >= r2) ? t11 : r0));
        if (cnd_478b48) goto L_478b48;
    }
    if (r1 != r3) {
        t13 = *G<u32>(r1 + 0x10);
        r0 = t13;
        if (t13 <= r2) goto L_478b7c;
    }
    r1 = r3;
L_478b7c:
    if (r1 != r3) goto L_478c18;
    t14 = (u32)sub_299538(r0);
    *G<u32>(fr + 0) = t14;
    t15 = (u32)sub_296ED0(r4 + 0x54, fr + 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t17 = (u32)sub_296D20(t15, r4 + 0xc, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t18 = (u32)sub_299538(t17);
    *G<u32>(fr + 0) = t18;
    t19 = (u32)sub_296ED0(r4 + 0x54, fr + 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t20 = xr.r1;
    r0 = (u32)(s32)(s8)r6;
    r1 = t20;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t19;
    if ((u32)(s32)(s8)r6 == 0) goto L_478c5c;
    t21 = *G<u8>(r5 + 0x2c);
    r1 = t21;
    r0 = r5;
    if (t21 != 2) {
        t22 = *G<u8>(r0 + 0x2c);
        r1 = t22;
        if (t22 != 1) goto L_478c5c;
        t23 = *G<u32>(r0 + 0x28);
        r1 = t23;
        if (t23 == 0) goto L_478c5c;
        t24 = *G<u32>(r7);
        cnd_478bf8 = (r1 & ~t24) != 0;
        r2 = t24;
        r1 = r1 & ~t24;
        if (cnd_478bf8) goto L_478c5c;
    }
L_478c04:
    t25 = (u32)sub_303398(r0);
    t26 = xr.r1;
    r0 = t25;
    r1 = t26;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_478c5c;
L_478c18:
    r0 = (u32)(s32)(s8)r6;
    r4 = r1 + 0x14;
    if ((u32)(s32)(s8)r6 != 0) {
        t27 = *G<u8>(r5 + 0x2c);
        r1 = t27;
        r0 = r5;
        if (t27 == 2) goto L_478c04;
        t28 = *G<u8>(r0 + 0x2c);
        r1 = t28;
        if (t28 == 1) {
            t29 = *G<u32>(r0 + 0x28);
            r1 = t29;
            if (t29 != 0) {
                t30 = *G<u32>(r7);
                cnd_478c50 = (r1 & ~t30) == 0;
                r2 = t30;
                r1 = r1 & ~t30;
                if (cnd_478c50) goto L_478c04;
            }
        }
    }
L_478c5c:
    return (xr.r1 = r1, r4);
}

// 0x478c68: machine-generated draft
// not decompiled yet: sub_2645F0, sub_2646A0, sub_296C4C, sub_2A5ADC, sub_303398, sub_3033BC, sub_305CD0, sub_487244
GFUNC(0x478c68, u32, sub_478C68, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t44{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t6{}, t7{};
    bool cnd_478cb4{}, cnd_478d34{}, cnd_478e04{};
    const Frame fr(32);   // 32 bytes of locals
    *G<u32>(r0) = 0x4ce458;
    t1 = *G<u8>(r0 + 0x50);
    r4 = r0;
    r5 = r0 + 0x24;
    r1 = t1;
    r2 = 0x4ce400;
    r6 = 0x4ce401;
    r7 = 0x5410cc;
    r0 = r0 + 0x24;
    if (t1 != 2) {
        t2 = *G<u8>(r0 + 0x2c);
        r1 = t2;
        if (t2 != 1) goto L_478cc8;
        t3 = *G<u32>(r0 + 0x28);
        r1 = t3;
        if (t3 == 0) goto L_478cc8;
        t4 = *G<u32>(r7);
        cnd_478cb4 = (r1 & ~t4) != 0;
        r2 = t4;
        r1 = r1 & ~t4;
        if (cnd_478cb4) goto L_478cc8;
    }
    t5 = (u32)sub_3033BC(r0, 0, 0, r3);
    t6 = xr.r1;
    r0 = t5;
    r1 = t6;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_478cc8:
    t7 = *G<u32>(r4 + 0x68);
    r0 = t7;
    if (t7 != 0) {
    L_478cd4:
        *G<u32>(fr + 0) = *G<u32>(*G<u32>(r4 + 0x64) + 8);
        t10 = (u32)sub_2646A0(fr + 4, r4 + 0x54, fr + 0, r3, f0, f1, 0, 0, f2, f3);
        t11 = *G<u32>(r4 + 0x68);
        r0 = t11;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        if (t11 != 0) goto L_478cd4;
    }
    r0 = (u32)(s32)(s8)r6;
    r8 = 0;
    if ((u32)(s32)(s8)r6 != 0) {
        t12 = *G<u8>(r5 + 0x2c);
        r1 = t12;
        r0 = r5;
        if (t12 != 2) {
            t13 = *G<u8>(r0 + 0x2c);
            r1 = t13;
            if (t13 != 1) goto L_478d48;
            t14 = *G<u32>(r0 + 0x28);
            r1 = t14;
            if (t14 == 0) goto L_478d48;
            t15 = *G<u32>(r7);
            cnd_478d34 = (r1 & ~t15) != 0;
            r2 = t15;
            r1 = r1 & ~t15;
            if (cnd_478d34) goto L_478d48;
        }
        t16 = (u32)sub_303398(r0);
        t17 = xr.r1;
        r0 = t16;
        r1 = t17;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
L_478d48:
    t18 = *G<u32>(r4 + 0x64);
    r0 = t18;
    r5 = r4 + 0x54;
    r6 = t18;
    if (t18 != 0) {
        t19 = *G<u32>(r5 + 0x14);
        t20 = *G<u32>(r0 + 8);
        r1 = t19;
        r4 = t20;
        if (t19 != 0) {
            t21 = *G<u32>(r0 + 4);
            r4 = t21;
            r7 = r5;
            if (t21 != 0) {
            L_478d78:
                t23 = (u32)sub_487244(r7, *G<u32>(r4 + 0xc));
                t24 = *G<u32>(r7 + 4);
                t25 = *G<u32>(r4 + 8);
                *G<u32>(r4 + 0xc) = t24;
                t26 = (u32)sub_296C4C(r4 + 0x14, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
                t27 = xr.r1;
                *G<u32>(r7 + 4) = r4;
                r1 = t27;
                r0 = t26;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r6 = r4;
                r4 = t25;
                if (t25 != 0) goto L_478d78;
            }
            t28 = *G<u32>(r5 + 0x10);
            *G<u32>(t28 + 8) = t28;
            *G<u32>(*G<u32>(r5 + 0x10) + 4) = r8;
            t30 = *G<u32>(r5 + 0x10);
            *G<u32>(t30 + 0xc) = t30;
            *G<u32>(r5 + 0x14) = r8;
            r0 = t30;
        } else {
            if (r4 != r6) {
            L_478dd0:
                t31 = *G<u32>(r4 + 0xc);
                r0 = t31;
                r1 = r4;
                if (t31 != 0) {
                L_478de0:
                    t32 = *G<u32>(r0 + 8);
                    r4 = r0;
                    r0 = t32;
                    if (t32 != 0) goto L_478de0;
                } else {
                    t33 = *G<u32>(r1 + 4);
                    t34 = *G<u32>(t33 + 0xc);
                    r0 = t33;
                    r3 = t34;
                    if (r1 == t34) {
                    L_478e04:
                        t35 = *G<u32>(r0 + 4);
                        t36 = *G<u32>(t35 + 0xc);
                        cnd_478e04 = r0 == t36;
                        r4 = r0;
                        r2 = t36;
                        r0 = t35;
                        if (cnd_478e04) goto L_478e04;
                    }
                    t37 = *G<u32>(r4 + 0xc);
                    r2 = t37;
                    r4 = ((t37 != r0) ? r0 : r4);
                }
                *G<u32>(fr + 0) = r1;
                t38 = (u32)sub_2646A0(fr + 4, r5, fr + 0, r3, f0, f1, 0, 0, f2, f3);
                r2 = 0;
                r1 = 0;
                r0 = t38;
                r3 = 0;
                r14 = 0;
                if (r4 != r6) goto L_478dd0;
            }
        }
        t39 = *G<u32>(r5 + 0x10);
        t40 = *G<u32>(r5 + 4);
        *G<u32>(t39 + 0xc) = t40;
        *G<u32>(r5 + 4) = t39;
        t41 = *G<u32>(r5);
        r0 = t41;
        r1 = t40;
        if (t41 != 0) {
        L_478e60:
            *G<u32>(r5) = *G<u32>(r0);
            t44 = (u32)sub_305CD0(*G<u32>(r0 + 8), 0, r2, r3, f0, f1, 0, 0, f2, f3);
            t46 = (u32)sub_305CD0(r0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t47 = xr.r1;
            t48 = *G<u32>(r5);
            r4 = r0;
            r1 = t47;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r0 = t48;
            if (t48 != 0) goto L_478e60;
        }
    }
    t49 = (u32)sub_2A5ADC(r5 - 0x30);
    t50 = (u32)sub_296C4C(t49 - 0x18, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t51 = xr.r1;
    return sub_2645F0(t50 - 0xc, t51, 0, 0);
}

// 0x478eb8: machine-generated draft
// not decompiled yet: sub_263F94, sub_299538, sub_301214, sub_301288
GFUNC(0x478eb8, u32, sub_478EB8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r12{}, r14{};
    u32 t1{}, t10{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_478eec{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = (u32)sub_301288(fr + 0xc, r0 + 0x10, 0, r3);
    t2 = (u32)sub_299538(t1);
    t3 = *G<u32>(r0 + 0x50);
    t4 = *G<u32>(t3 + 4);
    r4 = r0;
    r1 = t3;
    r2 = t2;
    r3 = 0;
    r12 = t3;
    r14 = 0;
    r0 = t4;
    if (t4 != 0) {
    L_478eec:
        t5 = *G<u32>(r0 + 0x10);
        if (t5 >= r2) { t6 = *G<u32>(r0 + 8); }
        if (t5 < r2) { t7 = *G<u32>(((t5 >= r2) ? t6 : r0) + 0xc); }
        cnd_478eec = ((t5 < r2) ? t7 : ((t5 >= r2) ? t6 : r0)) != 0;
        r3 = t5;
        r1 = ((t5 >= r2) ? r0 : r1);
        r0 = ((t5 < r2) ? t7 : ((t5 >= r2) ? t6 : r0));
        if (cnd_478eec) goto L_478eec;
    }
    if (r1 != r12) {
        t8 = *G<u32>(r1 + 0x10);
        r0 = t8;
        if (t8 <= r2) goto L_478f20;
    }
    r1 = r12;
L_478f20:
    if (r1 != r12) {
        *G<u32>(fr + 0) = r1;
        t9 = (u32)sub_263F94(fr + 4, r4 + 0x40, fr + 0);
        r2 = 0;
        r1 = r4 + 0x40;
        r0 = t9;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(fr + 0xc) = 0x4cfcb4;
    t10 = (u32)sub_301214(fr + 0xc);
    return t10;
}

// 0x478f58: machine-generated draft
// not decompiled yet: sub_263F94, sub_301214, sub_301288
GFUNC(0x478f58, u32, sub_478F58, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t5{}, t6{}, t7{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = (u32)sub_301288(fr + 0, r0 + 0x10, 0, r3);
    t2 = *G<u32>(r0 + 0x54);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t2;
    if (t2 != 0) {
    L_478f7c:
        *G<u32>(fr + 0xc) = *G<u32>(*G<u32>(r4 + 0x50) + 8);
        t5 = (u32)sub_263F94(fr + 0x10, r4 + 0x40, fr + 0xc);
        t6 = *G<u32>(r4 + 0x54);
        r0 = t6;
        r2 = 0;
        r1 = r4 + 0x40;
        r3 = 0;
        r14 = 0;
        if (t6 != 0) goto L_478f7c;
    }
    *G<u32>(fr + 0) = 0x4cfcb4;
    t7 = (u32)sub_301214(fr + 0);
    return t7;
}

// 0x478fc0: machine-generated draft
// not decompiled yet: sub_263F94, sub_2645F0, sub_2A5ADC, sub_301214, sub_301288, sub_305CD0, sub_4883C0
GFUNC(0x478fc0, u32, sub_478FC0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t15{}, t16{}, t17{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t30{}, t33{}, t35{}, t36{}, t37{}, t38{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_4790d8{};
    const Frame fr(40);   // 40 bytes of locals
    *G<u32>(r0) = 0x4ce470;
    t1 = (u32)sub_301288(fr + 0, r0 + 0x10, 0, r3);
    t2 = *G<u32>(r0 + 0x54);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t2;
    if (t2 != 0) {
    L_478fec:
        *G<u32>(fr + 0xc) = *G<u32>(*G<u32>(r4 + 0x50) + 8);
        t5 = (u32)sub_263F94(fr + 0x10, r4 + 0x40, fr + 0xc);
        t6 = *G<u32>(r4 + 0x54);
        r0 = t6;
        r2 = 0;
        r1 = r4 + 0x40;
        r3 = 0;
        r14 = 0;
        if (t6 != 0) goto L_478fec;
    }
    *G<u32>(fr + 0) = 0x4cfcb4;
    t7 = (u32)sub_301214(fr + 0);
    t8 = xr.r1;
    t9 = *G<u32>(r4 + 0x50);
    r0 = t9;
    r1 = t8;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = r4 + 0x40;
    r6 = t9;
    if (t9 != 0) {
        t10 = *G<u32>(r5 + 0x14);
        t11 = *G<u32>(r0 + 8);
        r1 = t10;
        r4 = t11;
        if (t10 != 0) {
            t12 = *G<u32>(r0 + 4);
            r4 = t12;
            r6 = r5;
            if (t12 != 0) {
            L_479054:
                t14 = (u32)sub_4883C0(r6, *G<u32>(r4 + 0xc));
                t15 = *G<u32>(r6 + 4);
                t16 = *G<u32>(r4 + 8);
                *G<u32>(r4 + 0xc) = t15;
                *G<u32>(r6 + 4) = r4;
                r1 = t15;
                r0 = t16;
                r14 = 0;
                r4 = t16;
                if (t16 != 0) goto L_479054;
            }
            t17 = *G<u32>(r5 + 0x10);
            *G<u32>(t17 + 8) = t17;
            *G<u32>(*G<u32>(r5 + 0x10) + 4) = 0;
            t19 = *G<u32>(r5 + 0x10);
            *G<u32>(t19 + 0xc) = t19;
            *G<u32>(r5 + 0x14) = 0;
            r1 = t19;
            r0 = 0;
        } else {
            if (r4 != r6) {
            L_4790a4:
                t20 = *G<u32>(r4 + 0xc);
                r0 = t20;
                r1 = r4;
                if (t20 != 0) {
                L_4790b4:
                    t21 = *G<u32>(r0 + 8);
                    r4 = r0;
                    r0 = t21;
                    if (t21 != 0) goto L_4790b4;
                } else {
                    t22 = *G<u32>(r1 + 4);
                    t23 = *G<u32>(t22 + 0xc);
                    r0 = t22;
                    r3 = t23;
                    if (r1 == t23) {
                    L_4790d8:
                        t24 = *G<u32>(r0 + 4);
                        t25 = *G<u32>(t24 + 0xc);
                        cnd_4790d8 = r0 == t25;
                        r4 = r0;
                        r2 = t25;
                        r0 = t24;
                        if (cnd_4790d8) goto L_4790d8;
                    }
                    t26 = *G<u32>(r4 + 0xc);
                    r2 = t26;
                    r4 = ((t26 != r0) ? r0 : r4);
                }
                *G<u32>(fr + 0) = r1;
                t27 = (u32)sub_263F94(fr + 4, r5, fr + 0);
                r2 = 0;
                r1 = r5;
                r0 = t27;
                r3 = 0;
                r14 = 0;
                if (r4 != r6) goto L_4790a4;
            }
        }
        t28 = *G<u32>(r5 + 0x10);
        t29 = *G<u32>(r5 + 4);
        *G<u32>(t28 + 0xc) = t29;
        *G<u32>(r5 + 4) = t28;
        t30 = *G<u32>(r5);
        r0 = t30;
        r1 = t29;
        if (t30 != 0) {
        L_479134:
            *G<u32>(r5) = *G<u32>(r0);
            t33 = (u32)sub_305CD0(*G<u32>(r0 + 8), 0, r2, r3, f0, f1, 0, 0, f2, f3);
            t35 = (u32)sub_305CD0(r0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t36 = xr.r1;
            t37 = *G<u32>(r5);
            r4 = r0;
            r1 = t36;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r0 = t37;
            if (t37 != 0) goto L_479134;
        }
    }
    t38 = (u32)sub_2A5ADC(r5 - 0x30);
    return sub_2645F0(t38 - 0x10, 0, 0, r3);
}

// 0x479180: machine-generated draft
// not decompiled yet: sub_263938, sub_303398, sub_3033BC
GFUNC(0x479180, u32, sub_479180, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_4791c8{}, cnd_4791f0{}, cnd_479278{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u8>(r0 + 0x3c);
    r6 = r0 + 0x10;
    r4 = r1;
    r2 = r0 & 0xffffff00;
    r5 = r0;
    r7 = (r0 & 0xffffff00) | 1;
    r8 = 0x5410cc;
    r1 = t1;
    r0 = r0 + 0x10;
    if (t1 != 2) {
        t2 = *G<u8>(r0 + 0x2c);
        r1 = t2;
        if (t2 != 1) goto L_4791dc;
        t3 = *G<u32>(r0 + 0x28);
        r1 = t3;
        if (t3 == 0) goto L_4791dc;
        t4 = *G<u32>(r8);
        cnd_4791c8 = (r1 & ~t4) != 0;
        r2 = t4;
        r1 = r1 & ~t4;
        if (cnd_4791c8) goto L_4791dc;
    }
    t5 = (u32)sub_3033BC(r0, 0, 0, r3);
    t6 = xr.r1;
    r0 = t5;
    r1 = t6;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_4791dc:
    t7 = *G<u32>(r5 + 0x50);
    t8 = *G<u32>(t7 + 4);
    r1 = t7;
    r2 = t7;
    r0 = t8;
    if (t8 != 0) {
    L_4791f0:
        t9 = *G<u32>(r0 + 0x10);
        if (t9 >= r4) { t10 = *G<u32>(r0 + 8); }
        if (t9 < r4) { t11 = *G<u32>(((t9 >= r4) ? t10 : r0) + 0xc); }
        cnd_4791f0 = ((t9 < r4) ? t11 : ((t9 >= r4) ? t10 : r0)) != 0;
        r3 = t9;
        r2 = ((t9 >= r4) ? r0 : r2);
        r0 = ((t9 < r4) ? t11 : ((t9 >= r4) ? t10 : r0));
        if (cnd_4791f0) goto L_4791f0;
    }
    r0 = r2;
    if (r2 != r1) {
        t12 = *G<u32>(r0 + 0x10);
        r2 = t12;
        if (t12 <= r4) goto L_479228;
    }
    r0 = r1;
L_479228:
    if (r0 != r1) {
        *G<u32>(fr + 0) = r0;
        t13 = (u32)sub_263938(fr + 4, r5 + 0x40, fr + 0);
        r2 = 0;
        r1 = r5 + 0x40;
        r0 = t13;
        r3 = 0;
        r14 = 0;
    }
    r0 = (u32)(s32)(s8)r7;
    if ((u32)(s32)(s8)r7 != 0) {
        t14 = *G<u8>(r6 + 0x2c);
        r1 = t14;
        r0 = r6;
        if (t14 != 2) {
            t15 = *G<u8>(r0 + 0x2c);
            r1 = t15;
            if (t15 != 1) goto L_479290;
            t16 = *G<u32>(r0 + 0x28);
            r1 = t16;
            if (t16 == 0) goto L_479290;
            t17 = *G<u32>(r8);
            cnd_479278 = (r1 & ~t17) != 0;
            r2 = t17;
            r1 = r1 & ~t17;
            if (cnd_479278) goto L_479290;
        }
        return sub_303398(r0);
    }
L_479290:
    return r0;
}

// 0x47929c: machine-generated draft
// not decompiled yet: sub_263938, sub_299538, sub_301214, sub_301288
GFUNC(0x47929c, u32, sub_47929C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r12{}, r14{};
    u32 t1{}, t10{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_4792d0{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = (u32)sub_301288(fr + 0xc, r0 + 0x10, 0, r3);
    t2 = (u32)sub_299538(t1);
    t3 = *G<u32>(r0 + 0x50);
    t4 = *G<u32>(t3 + 4);
    r4 = r0;
    r1 = t3;
    r2 = t2;
    r3 = 0;
    r12 = t3;
    r14 = 0;
    r0 = t4;
    if (t4 != 0) {
    L_4792d0:
        t5 = *G<u32>(r0 + 0x10);
        if (t5 >= r2) { t6 = *G<u32>(r0 + 8); }
        if (t5 < r2) { t7 = *G<u32>(((t5 >= r2) ? t6 : r0) + 0xc); }
        cnd_4792d0 = ((t5 < r2) ? t7 : ((t5 >= r2) ? t6 : r0)) != 0;
        r3 = t5;
        r1 = ((t5 >= r2) ? r0 : r1);
        r0 = ((t5 < r2) ? t7 : ((t5 >= r2) ? t6 : r0));
        if (cnd_4792d0) goto L_4792d0;
    }
    if (r1 != r12) {
        t8 = *G<u32>(r1 + 0x10);
        r0 = t8;
        if (t8 <= r2) goto L_479304;
    }
    r1 = r12;
L_479304:
    if (r1 != r12) {
        *G<u32>(fr + 0) = r1;
        t9 = (u32)sub_263938(fr + 4, r4 + 0x40, fr + 0);
        r2 = 0;
        r1 = r4 + 0x40;
        r0 = t9;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(fr + 0xc) = 0x4cfcb4;
    t10 = (u32)sub_301214(fr + 0xc);
    return t10;
}

// 0x47933c: machine-generated draft
// not decompiled yet: sub_263938, sub_301214, sub_301288
GFUNC(0x47933c, u32, sub_47933C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t5{}, t6{}, t7{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = (u32)sub_301288(fr + 0, r0 + 0x10, 0, r3);
    t2 = *G<u32>(r0 + 0x54);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t2;
    if (t2 != 0) {
    L_479360:
        *G<u32>(fr + 0xc) = *G<u32>(*G<u32>(r4 + 0x50) + 8);
        t5 = (u32)sub_263938(fr + 0x10, r4 + 0x40, fr + 0xc);
        t6 = *G<u32>(r4 + 0x54);
        r0 = t6;
        r2 = 0;
        r1 = r4 + 0x40;
        r3 = 0;
        r14 = 0;
        if (t6 != 0) goto L_479360;
    }
    *G<u32>(fr + 0) = 0x4cfcb4;
    t7 = (u32)sub_301214(fr + 0);
    return t7;
}

// 0x4793a4: machine-generated draft
// not decompiled yet: sub_2991AC, sub_299538, sub_29C1EC, sub_2A3E98, sub_2FF77C
GFUNC(0x4793a4, u32, sub_4793A4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r12{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t4{}, t5{}, t7{}, t8{}, t9{};
    bool cnd_479490{}, cnd_47953c{};
    const Frame fr(80);   // 80 bytes of locals
    t1 = (u32)sub_29C1EC(r0, r1, 0, r3);
    *G<u32>(t1) = 0x4ce488;
    *G<u32>(t1 + 0xc) = *G<u32>(r1);
    t3 = (u32)sub_2A3E98(t1 + 0x10, 1, 0, 0);
    *G<u32>(t3 + 0x30) = 0;
    *G<u32>(t3 + 0x40) = 0;
    *G<u32>(t3 + 0x44) = 0;
    *G<u8>(t3 + 0x48) = 0;
    *G<u8>(t3 + 0x49) = t3;
    *G<u32>(t3 + 0x3c) = 0;
    *G<u32>(t3 + 0x38) = 0;
    *G<u32>(t3 + 0x34) = 0;
    t4 = (u32)sub_2FF77C(0xc, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t5 = (u32)sub_2FF77C(0x300, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(t4 + 8) = t5;
    *G<u32>(t4) = *G<u32>(t3 + 0x30);
    *G<u32>(t4 + 4) = 0x20;
    *G<u32>(t3 + 0x30) = t4;
    t7 = *G<u32>(t4 + 8);
    *G<u32>(t3 + 0x3c) = t7 + 0x300;
    *G<u32>(t3 + 0x38) = t7 + 0x18;
    *G<u32>(t7 + 8) = 0;
    *G<u32>(t7 + 0xc) = 0;
    *G<u8>(t7) = 0;
    *G<u32>(t3 + 0x40) = t7;
    *G<u32>(t7 + 4) = 0;
    t8 = *G<u32>(t3 + 0x40);
    *G<u32>(t8 + 8) = t8;
    t9 = *G<u32>(t3 + 0x40);
    *G<u32>(t9 + 0xc) = t9;
    t10 = (u32)sub_299538(t9);
    *G<u32>(fr + 8) = t10;
    *G<u32>(fr + 0xc) = 0;
    t11 = *G<u32>(t3 + 0x40);
    t12 = *G<u32>(t11 + 4);
    if (t12 != 0) { t13 = *G<u32>(fr + 8); }
    r6 = r1;
    r0 = fr + 8;
    r2 = t12;
    r3 = t11;
    r12 = t13;
    r14 = 0;
    r9 = 0;
    r7 = t3 - 0x10;
    r4 = 1;
    r8 = 0x20;
    r5 = fr + 0x20;
    r10 = t11;
    r1 = t3 + 0x30;
    if (t12 != 0) {
    L_479490:
        t14 = *G<u32>(r2 + 0x10);
        if (r12 < t14) { t15 = *G<u32>(r2 + 8); }
        if (r12 >= t14) { t16 = *G<u32>(r2 + 0xc); }
        cnd_479490 = ((r12 >= t14) ? t16 : ((r12 < t14) ? t15 : r2)) != 0;
        r4 = ((r12 >= t14) ? 0 : ((r12 < t14) ? 1 : t14));
        r3 = r2;
        r2 = ((r12 >= t14) ? t16 : ((r12 < t14) ? t15 : r2));
        if (cnd_479490) goto L_479490;
    }
    t17 = *G<u8>(r1 + 0x18);
    r12 = t17;
    r8 = 1;
    if (t17 == 0) {
        r12 = r3;
        if (r4 != 0) {
            t18 = *G<u32>(r10 + 8);
            r12 = t18;
            r4 = r3;
            if (r3 == t18) goto L_479568;
            t19 = *G<u8>(r4);
            r12 = t19;
            if (t19 == 0) {
                t20 = *G<u32>(r3 + 4);
                t21 = *G<u32>(t20 + 4);
                if (t21 == r3) { t22 = *G<u32>(r3 + 0xc); }
                r12 = ((t21 == r3) ? t22 : t20);
                r4 = t21;
                if (t21 == r3) goto L_479550;
            }
            t23 = *G<u32>(r3 + 8);
            r12 = t23;
            if (t23 != 0) {
                t24 = *G<u32>(r12 + 0xc);
                r4 = t24;
                if (t24 == 0) goto L_479550;
            L_479518:
                t25 = *G<u32>(r4 + 0xc);
                r12 = r4;
                r4 = t25;
                if (t25 != 0) goto L_479518;
            } else {
                t26 = *G<u32>(r3 + 4);
                t27 = *G<u32>(t26 + 8);
                r12 = t26;
                r10 = t27;
                if (r3 == t27) {
                L_47953c:
                    t28 = *G<u32>(r12 + 4);
                    t29 = *G<u32>(t28 + 8);
                    cnd_47953c = r12 == t29;
                    r4 = r12;
                    r10 = t29;
                    r12 = t28;
                    if (cnd_47953c) goto L_47953c;
                }
            }
        }
    L_479550:
        t30 = *G<u32>(fr + 8);
        t31 = *G<u32>(r12 + 0x10);
        if (t31 >= t30) { *G<u32>(fr + 0x20) = r12; }
        if (t31 >= t30) { *G<u8>(r5 + 4) = r9; }
        r10 = t30;
        r4 = t31;
        if (t31 >= t30) goto L_479580;
    }
L_479568:
    *G<u32>(fr + 0) = r0;
    t32 = (u32)sub_2991AC(fr + 0x18, r1, r2, r3, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
    t33 = *G<u32>(fr + 0x18);
    *G<u32>(fr + 0x20) = t33;
    *G<u8>(r5 + 4) = r8;
    r0 = t33;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_479580:
    t34 = *G<u32>(fr + 0x20);
    *G<u32>(t34 + 0x14) = *G<u32>(r6);
    return r7;
}

// 0x47959c: machine-generated draft
// not decompiled yet: sub_2638FC, sub_263938, sub_2645F0, sub_2A5ADC, sub_301214, sub_301288, sub_305CD0
GFUNC(0x47959c, u32, sub_47959C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t15{}, t16{}, t17{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t30{}, t33{}, t35{}, t36{}, t37{}, t38{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_4796b4{};
    const Frame fr(40);   // 40 bytes of locals
    *G<u32>(r0) = 0x4ce488;
    t1 = (u32)sub_301288(fr + 0, r0 + 0x10, 0, r3);
    t2 = *G<u32>(r0 + 0x54);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t2;
    if (t2 != 0) {
    L_4795c8:
        *G<u32>(fr + 0xc) = *G<u32>(*G<u32>(r4 + 0x50) + 8);
        t5 = (u32)sub_263938(fr + 0x10, r4 + 0x40, fr + 0xc);
        t6 = *G<u32>(r4 + 0x54);
        r0 = t6;
        r2 = 0;
        r1 = r4 + 0x40;
        r3 = 0;
        r14 = 0;
        if (t6 != 0) goto L_4795c8;
    }
    *G<u32>(fr + 0) = 0x4cfcb4;
    t7 = (u32)sub_301214(fr + 0);
    t8 = xr.r1;
    t9 = *G<u32>(r4 + 0x50);
    r0 = t9;
    r1 = t8;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = r4 + 0x40;
    r6 = t9;
    if (t9 != 0) {
        t10 = *G<u32>(r5 + 0x14);
        t11 = *G<u32>(r0 + 8);
        r1 = t10;
        r4 = t11;
        if (t10 != 0) {
            t12 = *G<u32>(r0 + 4);
            r4 = t12;
            r6 = r5;
            if (t12 != 0) {
            L_479630:
                t14 = (u32)sub_2638FC(r6, *G<u32>(r4 + 0xc));
                t15 = *G<u32>(r6 + 4);
                t16 = *G<u32>(r4 + 8);
                *G<u32>(r4 + 0xc) = t15;
                *G<u32>(r6 + 4) = r4;
                r1 = t15;
                r0 = t16;
                r14 = 0;
                r4 = t16;
                if (t16 != 0) goto L_479630;
            }
            t17 = *G<u32>(r5 + 0x10);
            *G<u32>(t17 + 8) = t17;
            *G<u32>(*G<u32>(r5 + 0x10) + 4) = 0;
            t19 = *G<u32>(r5 + 0x10);
            *G<u32>(t19 + 0xc) = t19;
            *G<u32>(r5 + 0x14) = 0;
            r1 = t19;
            r0 = 0;
        } else {
            if (r4 != r6) {
            L_479680:
                t20 = *G<u32>(r4 + 0xc);
                r0 = t20;
                r1 = r4;
                if (t20 != 0) {
                L_479690:
                    t21 = *G<u32>(r0 + 8);
                    r4 = r0;
                    r0 = t21;
                    if (t21 != 0) goto L_479690;
                } else {
                    t22 = *G<u32>(r1 + 4);
                    t23 = *G<u32>(t22 + 0xc);
                    r0 = t22;
                    r3 = t23;
                    if (r1 == t23) {
                    L_4796b4:
                        t24 = *G<u32>(r0 + 4);
                        t25 = *G<u32>(t24 + 0xc);
                        cnd_4796b4 = r0 == t25;
                        r4 = r0;
                        r2 = t25;
                        r0 = t24;
                        if (cnd_4796b4) goto L_4796b4;
                    }
                    t26 = *G<u32>(r4 + 0xc);
                    r2 = t26;
                    r4 = ((t26 != r0) ? r0 : r4);
                }
                *G<u32>(fr + 0) = r1;
                t27 = (u32)sub_263938(fr + 4, r5, fr + 0);
                r2 = 0;
                r1 = r5;
                r0 = t27;
                r3 = 0;
                r14 = 0;
                if (r4 != r6) goto L_479680;
            }
        }
        t28 = *G<u32>(r5 + 0x10);
        t29 = *G<u32>(r5 + 4);
        *G<u32>(t28 + 0xc) = t29;
        *G<u32>(r5 + 4) = t28;
        t30 = *G<u32>(r5);
        r0 = t30;
        r1 = t29;
        if (t30 != 0) {
        L_479710:
            *G<u32>(r5) = *G<u32>(r0);
            t33 = (u32)sub_305CD0(*G<u32>(r0 + 8), 0, r2, r3, f0, f1, 0, 0, f2, f3);
            t35 = (u32)sub_305CD0(r0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t36 = xr.r1;
            t37 = *G<u32>(r5);
            r4 = r0;
            r1 = t36;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r0 = t37;
            if (t37 != 0) goto L_479710;
        }
    }
    t38 = (u32)sub_2A5ADC(r5 - 0x30);
    return sub_2645F0(t38 - 0x10, 0, 0, r3);
}

// 0x47975c: machine-generated draft
// not decompiled yet: sub_2A5ADC, sub_305CD0
GFUNC(0x47975c, u32, sub_47975C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t11{}, t12{}, t13{}, t14{}, t15{}, t18{}, t2{}, t20{}, t21{}, t22{}, t23{}, t3{}, t4{}, t5{}, t6{}, t7{};
    float t24{}, t25{}, t26{}, t27{};
    *G<u32>(r0) = 0x4ce4b0;
    t1 = *G<u32>(r0 + 0x44);
    if (t1 != 0) { t2 = *G<u32>(t1); }
    r1 = 0x4ce4b0;
    r4 = r0 + 0x34;
    r5 = t1;
    r6 = ((t1 != 0) ? t2 : r6);
    r0 = r0 + 0x34;
    if (t1 != 0) {
    L_47977c:
        if (r6 != r5) {
            t3 = *G<u32>(r4 + 0x10);
            r7 = t3;
            if (r6 != t3) {
                t4 = *G<u32>(r6 + 4);
                t5 = *G<u32>(r6);
                *G<u32>(t4) = t5;
                t6 = *G<u32>(r6);
                t7 = *G<u32>(r6 + 4);
                *G<u32>(t6 + 4) = t7;
                *G<u32>(r4 + 0x14) = *G<u32>(r4 + 0x14) - 1;
                t11 = vcall(r6 + 8, 0, *G<u32>(*G<u32>(r6 + 8)), t7, r3);
                t27 = xr.s3;
                t26 = xr.s2;
                t25 = xr.s1;
                t24 = xr.s0;
                t12 = *G<u32>(r4 + 4);
                *G<u32>(r6) = t12;
                *G<u32>(r4 + 4) = r6;
                r2 = 0;
                r7 = t5;
                r0 = t12;
                r1 = 0;
                r3 = 0;
                r14 = 0;
                f0 = t24;
                f1 = t25;
                f2 = t26;
                f3 = t27;
            }
            r6 = r7;
            goto L_47977c;
        }
        t13 = *G<u32>(r4 + 0x10);
        t14 = *G<u32>(r4 + 4);
        *G<u32>(t13) = t14;
        *G<u32>(r4 + 4) = t13;
        t15 = *G<u32>(r4);
        r0 = t15;
        r1 = t14;
        if (t15 != 0) {
        L_4797f0:
            *G<u32>(r4) = *G<u32>(r0);
            t18 = (u32)sub_305CD0(*G<u32>(r0 + 8), 0, r2, r3, f0, f1, 0, 0, f2, f3);
            t20 = (u32)sub_305CD0(r0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t21 = xr.r1;
            t22 = *G<u32>(r4);
            r5 = r0;
            r1 = t21;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r0 = t22;
            if (t22 != 0) goto L_4797f0;
        }
        *G<u32>(r4 + 4) = 0;
        *G<u32>(r4 + 8) = 0;
        *G<u32>(r4 + 0xc) = 0;
        r0 = 0;
    }
    t23 = (u32)sub_2A5ADC(r4 - 0x30);
    return t23 - 4;
}

// 0x479840: machine-generated draft
GFUNC(0x479840, u32, sub_479840, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r14{};
    u32 t1{}, t4{};
    t1 = *G<u32>(r0 + 4);
    r4 = r0 + 4;
    r0 = t1;
    if (t1 != 0) {
        t4 = vcallx(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3, f0, f1);
        r1 = 0;
        r0 = t4;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r4 - 4;
}

// 0x479868: machine-generated draft
// not decompiled yet: sub_2FF77C, sub_31F1A0, sub_3370F0, sub_346838

// 0x4799f0: machine-generated draft
GFUNC(0x4799f0, u32, sub_4799F0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u32>(r0 + 4);
}

// 0x4799f8: machine-generated draft
GFUNC(0x4799f8, u32, sub_4799F8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 4) = r1;
    return r0;
}

// 0x479a00: machine-generated draft
// not decompiled yet: sub_263834, sub_263838, sub_305CD0, sub_30A738
GFUNC(0x479a00, u32, sub_479A00, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t2{}, t3{}, t4{}, t7{}, t8{};
    float t14{}, t15{}, t16{}, t17{};
    bool cnd_479a3c{};
    *G<u32>(r0) = 0x4cebdc;
    t1 = (u32)sub_263838(0, r0, r2, r3, f0, f1);
    t2 = *G<u32>(r0 + 8);
    r5 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t2;
    if (t2 != 0) {
        t3 = *G<u32>(0x54cc60);
        r6 = 0x54cc60;
        r4 = 0;
        r0 = t3;
        if (t3 > 0) {
        L_479a3c:
            t4 = *G<u32>(r5 + 8);
            t7 = vcall(t4 + (((r4 + (r4 << 1)) + (r4 << 4)) << 3), 0, *G<u32>(*G<u32>(t4 + (((r4 + (r4 << 1)) + (r4 << 4)) << 3))), r2, r3);
            t17 = xr.s3;
            t16 = xr.s2;
            t15 = xr.s1;
            t14 = xr.s0;
            t8 = *G<u32>(r6);
            cnd_479a3c = t8 > (r4 + 1);
            r0 = t8;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f0 = t14;
            f1 = t15;
            f2 = t16;
            f3 = t17;
            r4 = r4 + 1;
            if (cnd_479a3c) goto L_479a3c;
        }
        t10 = (u32)sub_305CD0(*G<u32>(r5 + 8), 0, r2, r3, f0, f1, 0, 0, f2, f3);
        t11 = xr.r1;
        *G<u32>(r5 + 8) = 0;
        r0 = 0;
        r1 = t11;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t12 = (u32)sub_30A738(r5 + 0xa8);
    t13 = (u32)sub_30A738(t12 - 0x98);
    return sub_263834(t13 - 0x10);
}

// 0x479aa0: machine-generated draft
GFUNC(0x479aa0, u32, sub_479AA0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u32>(r0 + 4);
}

// 0x479aa8: machine-generated draft
GFUNC(0x479aa8, u32, sub_479AA8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 4) = r1;
    return r0;
}

// 0x479ab0: machine-generated draft
// not decompiled yet: sub_263834, sub_263838, sub_305CD0
GFUNC(0x479ab0, u32, sub_479AB0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r14{};
    float f2{}, f3{};
    u32 t1{}, t2{}, t3{}, t4{};
    *G<u32>(r0) = 0x4cec00;
    t1 = (u32)sub_263838(0, r0, r2, r3, f0, f1);
    t2 = *G<u32>(r0 + 8);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t2;
    if (t2 != 0) {
        t3 = (u32)sub_305CD0(r0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        t4 = xr.r1;
        *G<u32>(r4 + 8) = 0;
        r0 = 0;
        r1 = t4;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return sub_263834(r4);
}

// 0x479af8: machine-generated draft
GFUNC(0x479af8, u32, sub_479AF8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u32>(r0 + 4);
}

// 0x479b00: machine-generated draft
GFUNC(0x479b00, u32, sub_479B00, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 4) = r1;
    return r0;
}

// 0x479b08: machine-generated draft
// not decompiled yet: sub_263834, sub_263838, sub_305CD0
GFUNC(0x479b08, u32, sub_479B08, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r14{};
    float f2{}, f3{};
    u32 t1{}, t2{}, t3{}, t4{};
    *G<u32>(r0) = 0x4cec24;
    t1 = (u32)sub_263838(0, r0, r2, r3, f0, f1);
    t2 = *G<u32>(r0 + 8);
    r4 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t2;
    if (t2 != 0) {
        t3 = (u32)sub_305CD0(r0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        t4 = xr.r1;
        *G<u32>(r4 + 8) = 0;
        r0 = 0;
        r1 = t4;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return sub_263834(r4);
}

// 0x479b50: machine-generated draft
GFUNC(0x479b50, u32, sub_479B50, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    return vcallx(r0, 12, r1, r2, r3, f0, f1, 0, 0, f2, f3);
}

// 0x479ba8: machine-generated draft
// not decompiled yet: sub_2A4BA0, sub_2A7838, sub_2A786C, sub_2A78DC, sub_2FF778, sub_301278, sub_3587A8
GFUNC(0x479ba8, u32, sub_479BA8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f16{}, f17{};
    u32 t10{}, t11{}, t12{}, t13{}, t15{}, t16{}, t17{}, t18{}, t19{}, t20{}, t22{}, t23{}, t24{}, t25{}, t26{}, t3{}, t4{}, t5{}, t7{}, t8{}, t9{};
    float t1{}, t2{}, t6{};
    const Frame fr(136, 32);   // 104 bytes of locals, 8 stack arguments
    *G<u32>(fr + 104) = a4;
    *G<u32>(fr + 108) = a5;
    *G<u32>(fr + 112) = a6;
    *G<u32>(fr + 116) = a7;
    *G<u32>(fr + 120) = a8;
    *G<u32>(fr + 124) = a9;
    *G<u32>(fr + 128) = a10;
    *G<u32>(fr + 132) = a11;
    t1 = *G<float>(fr + 0x68);
    t2 = *G<float>(fr + 0x6c);
    t3 = (u32)sub_2A78DC(r1, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    r4 = r0;
    r6 = r1;
    r8 = r2;
    r7 = r3;
    f16 = t1;
    f17 = t2;
    r14 = 0;
    r0 = t3;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    if (t3 == 0) goto L_479ca8;
    t4 = (u32)sub_2FF778(0x140, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    r0 = t4;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = ((t4 == 0) ? 0 : r5);
    if (t4 != 0) {
        t5 = (u32)sub_3587A8(r0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
        r0 = t5;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = t5;
    }
    t6 = *G<float>(r4 + 0x84);
    *G<u32>(fr + 0x18) = r7;
    *G<float>(fr + 0x1c) = t6;
    *G<float>(fr + 0x20) = f16;
    *G<float>(fr + 0x24) = f17;
    t7 = *G<u32>(r4 + 0x88);
    t8 = *G<u32>(r4 + 0x7c);
    t9 = *G<u32>(r4 + 0x80);
    t10 = (u32)(s32)*G<s8>(r4 + 0x78);
    *G<u32>(fr + 8) = t10;
    *G<u32>(fr + 0xc) = t7;
    *G<u32>(fr + 0x10) = t8;
    *G<u32>(fr + 0x14) = t9;
    t11 = *G<u32>(r4 + 0x74);
    *G<u32>(fr + 0) = r8;
    *G<u32>(fr + 4) = t11;
    t12 = *G<u32>(r5);
    t13 = *G<u32>(r6 + 0x40);
    t15 = fcallx(*G<u32>(t12 + 0x2c), fr + 0x28, r5, t13, r4 + 0x2c, t6, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t16 = (u32)sub_301278(fr + 0x28);
    r0 = t16;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t16 == 0) goto L_479cd4;
    t17 = *G<u32>(0x5d4c54);
    if (t17 != 0) { t18 = *G<u32>(t17 + 0xc); }
    if ((t17 != 0) && (((t17 != 0) ? t18 : t17) != 0)) { t19 = *G<u32>(((t17 != 0) ? t18 : t17) + 8); }
    t20 = (u32)sub_2A786C((((t17 != 0) && (((t17 != 0) ? t18 : t17) != 0)) ? t19 : 0), r5, 0, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(fr + 0x40) = 0x10001;
    t22 = (u32)sub_2A7838(fr + 0x34, fr + 0x40);
    r1 = 0;
    r0 = t22;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_479c98:
    t23 = (u32)sub_301278(r0);
    return t23;
L_479ca8:
    *G<u32>(fr + 0xc) = 0x8001000d;
    t24 = (u32)sub_2A7838(fr + 0, fr + 0xc);
    t25 = (u32)sub_301278(t24);
    return t25;
L_479cd4:
    t26 = (u32)sub_2A4BA0(r5, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    r0 = fr + 0x28;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_479c98;
}

// 0x479cf4: machine-generated draft
// not decompiled yet: sub_2A4BA0, sub_2A7838, sub_2A786C, sub_2A78DC, sub_2FF778, sub_301278, sub_35D524
GFUNC(0x479cf4, u32, sub_479CF4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f16{}, f17{}, f18{};
    u32 t10{}, t11{}, t12{}, t13{}, t14{}, t16{}, t17{}, t18{}, t19{}, t20{}, t21{}, t23{}, t24{}, t25{}, t26{}, t27{}, t4{}, t5{}, t6{}, t8{}, t9{};
    float t1{}, t2{}, t3{}, t7{};
    const Frame fr(144, 32);   // 112 bytes of locals, 8 stack arguments
    *G<u32>(fr + 112) = a4;
    *G<u32>(fr + 116) = a5;
    *G<u32>(fr + 120) = a6;
    *G<u32>(fr + 124) = a7;
    *G<u32>(fr + 128) = a8;
    *G<u32>(fr + 132) = a9;
    *G<u32>(fr + 136) = a10;
    *G<u32>(fr + 140) = a11;
    t1 = *G<float>(fr + 0x70);
    t2 = *G<float>(fr + 0x74);
    t3 = *G<float>(fr + 0x78);
    t4 = (u32)sub_2A78DC(r1, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    r4 = r0;
    r6 = r1;
    r8 = r2;
    r7 = r3;
    f16 = t1;
    f17 = t2;
    f18 = t3;
    r14 = 0;
    r0 = t4;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    if (t4 == 0) goto L_479dfc;
    t5 = (u32)sub_2FF778(0x1c8, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    r0 = t5;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = ((t5 == 0) ? 0 : r5);
    if (t5 != 0) {
        t6 = (u32)sub_35D524(r0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
        r0 = t6;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = t6;
    }
    t7 = *G<float>(r4 + 0x84);
    *G<float>(fr + 0x1c) = f16;
    *G<float>(fr + 0x20) = t7;
    *G<float>(fr + 0x24) = f17;
    *G<float>(fr + 0x28) = f18;
    t8 = *G<u32>(r4 + 0x88);
    t9 = *G<u32>(r4 + 0x7c);
    t10 = *G<u32>(r4 + 0x80);
    *G<u32>(fr + 0xc) = t8;
    *G<u32>(fr + 0x10) = t9;
    *G<u32>(fr + 0x14) = t10;
    *G<u32>(fr + 0x18) = r7;
    t11 = (u32)(s32)*G<s8>(r4 + 0x78);
    t12 = *G<u32>(r4 + 0x74);
    *G<u32>(fr + 0) = r8;
    *G<u32>(fr + 8) = t11;
    *G<u32>(fr + 4) = t12;
    t13 = *G<u32>(r5);
    t14 = *G<u32>(r6 + 0x40);
    t16 = fcallx(*G<u32>(t13 + 0x2c), fr + 0x2c, r5, t14, r4 + 0x2c, t7, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t17 = (u32)sub_301278(fr + 0x2c);
    r0 = t17;
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r14 = 0;
    if (t17 == 0) goto L_479e28;
    t18 = *G<u32>(0x5d4c54);
    if (t18 != 0) { t19 = *G<u32>(t18 + 0xc); }
    if ((t18 != 0) && (((t18 != 0) ? t19 : t18) != 0)) { t20 = *G<u32>(((t18 != 0) ? t19 : t18) + 8); }
    t21 = (u32)sub_2A786C((((t18 != 0) && (((t18 != 0) ? t19 : t18) != 0)) ? t20 : 0), r5, 0, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(fr + 0x44) = 0x10001;
    t23 = (u32)sub_2A7838(fr + 0x38, fr + 0x44);
    r1 = 0;
    r0 = t23;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_479dec:
    t24 = (u32)sub_301278(r0);
    return t24;
L_479dfc:
    *G<u32>(fr + 0xc) = 0x8001000d;
    t25 = (u32)sub_2A7838(fr + 0, fr + 0xc);
    t26 = (u32)sub_301278(t25);
    return t26;
L_479e28:
    t27 = (u32)sub_2A4BA0(r5, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    r0 = fr + 0x2c;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_479dec;
}

// 0x479e48: machine-generated draft
// not decompiled yet: sub_2A4BA0, sub_2A7838, sub_2A786C, sub_2A78DC, sub_2FF778, sub_301278, sub_364048
GFUNC(0x479e48, u32, sub_479E48, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f16{}, f17{};
    u32 t10{}, t11{}, t12{}, t13{}, t15{}, t16{}, t17{}, t18{}, t19{}, t20{}, t22{}, t23{}, t24{}, t25{}, t26{}, t3{}, t4{}, t5{}, t7{}, t8{}, t9{};
    float t1{}, t2{}, t6{};
    const Frame fr(136, 32);   // 104 bytes of locals, 8 stack arguments
    *G<u32>(fr + 104) = a4;
    *G<u32>(fr + 108) = a5;
    *G<u32>(fr + 112) = a6;
    *G<u32>(fr + 116) = a7;
    *G<u32>(fr + 120) = a8;
    *G<u32>(fr + 124) = a9;
    *G<u32>(fr + 128) = a10;
    *G<u32>(fr + 132) = a11;
    t1 = *G<float>(fr + 0x68);
    t2 = *G<float>(fr + 0x6c);
    t3 = (u32)sub_2A78DC(r1, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    r4 = r0;
    r6 = r1;
    r8 = r2;
    r7 = r3;
    f16 = t1;
    f17 = t2;
    r14 = 0;
    r0 = t3;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    if (t3 == 0) goto L_479f48;
    t4 = (u32)sub_2FF778(0x150, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    r0 = t4;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = ((t4 == 0) ? 0 : r5);
    if (t4 != 0) {
        t5 = (u32)sub_364048(r0, 0, 0, 0, f0, f1, 0, 0, f2, f3);
        r0 = t5;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = t5;
    }
    t6 = *G<float>(r4 + 0x84);
    *G<u32>(fr + 0x18) = r7;
    *G<float>(fr + 0x1c) = t6;
    *G<float>(fr + 0x20) = f16;
    *G<float>(fr + 0x24) = f17;
    t7 = *G<u32>(r4 + 0x88);
    t8 = *G<u32>(r4 + 0x7c);
    t9 = *G<u32>(r4 + 0x80);
    t10 = (u32)(s32)*G<s8>(r4 + 0x78);
    *G<u32>(fr + 8) = t10;
    *G<u32>(fr + 0xc) = t7;
    *G<u32>(fr + 0x10) = t8;
    *G<u32>(fr + 0x14) = t9;
    t11 = *G<u32>(r4 + 0x74);
    *G<u32>(fr + 0) = r8;
    *G<u32>(fr + 4) = t11;
    t12 = *G<u32>(r5);
    t13 = *G<u32>(r6 + 0x40);
    t15 = fcallx(*G<u32>(t12 + 0x2c), fr + 0x28, r5, t13, r4 + 0x2c, t6, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
    t16 = (u32)sub_301278(fr + 0x28);
    r0 = t16;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t16 == 0) goto L_479f74;
    t17 = *G<u32>(0x5d4c54);
    if (t17 != 0) { t18 = *G<u32>(t17 + 0xc); }
    if ((t17 != 0) && (((t17 != 0) ? t18 : t17) != 0)) { t19 = *G<u32>(((t17 != 0) ? t18 : t17) + 8); }
    t20 = (u32)sub_2A786C((((t17 != 0) && (((t17 != 0) ? t18 : t17) != 0)) ? t19 : 0), r5, 0, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(fr + 0x40) = 0x10001;
    t22 = (u32)sub_2A7838(fr + 0x34, fr + 0x40);
    r1 = 0;
    r0 = t22;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_479f38:
    t23 = (u32)sub_301278(r0);
    return t23;
L_479f48:
    *G<u32>(fr + 0xc) = 0x8001000d;
    t24 = (u32)sub_2A7838(fr + 0, fr + 0xc);
    t25 = (u32)sub_301278(t24);
    return t25;
L_479f74:
    t26 = (u32)sub_2A4BA0(r5, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    r0 = fr + 0x28;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_479f38;
}

// 0x479f94: machine-generated draft
// not decompiled yet: sub_479BA8
GFUNC(0x479f94, u32, sub_479F94, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{};
    const Frame fr(20, 4);   // 16 bytes of locals, 1 stack arguments
    *G<u32>(fr + 16) = a4;
    t1 = *G<u32>(fr + 0x10);
    *G<u32>(fr + 0) = r3;
    *G<u32>(fr + 4) = t1;
    t2 = (u32)sub_479BA8(r0, r1, r2, 0, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, 0, 0, 0.0f, 0.0f, 0, 0);
    return t2;
}

// 0x479fb4: machine-generated draft
// not decompiled yet: sub_36545C
EXTRA_RESULTS(0x479fb4, 2)
GFUNC(0x479fb4, u32, sub_479FB4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = (u32)sub_36545C(r0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(t1 + 0x74) = 0x10;
    *G<u32>(t1) = 0x4cf040;
    *G<u32>(t1 + 0x2c) = 0x4cf104;
    *G<u32>(t1 + 0x70) = 0x4cf168;
    *G<u8>(t1 + 0x78) = 1;
    *G<u32>(t1 + 0x7c) = 0xa7;
    *G<u32>(t1 + 0x80) = 0xea60;
    *G<u32>(t1 + 0x84) = 0x1000;
    *G<u32>(t1 + 0x88) = 0x2000;
    return (xr.r1 = 0x400005d, t1);
}

// 0x47a020: machine-generated draft
// not decompiled yet: sub_305CCC, sub_3654B0
GFUNC(0x47a020, u32, sub_47A020, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = (u32)sub_3654B0(r0, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    return sub_305CCC(t1, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
}

// 0x47a030: machine-generated draft
GFUNC(0x47a030, u32, sub_47A030, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r12{};
    u32 t1{}, t2{}, t3{}, t4{}, t6{};
    *G<u32>(r0) = 0x4cfa78;
    t1 = *G<u32>(r0 + 4);
    t2 = *G<u32>(r0 + 0xc);
    if (t1 == t2) return r0;
    r1 = t1;
    r12 = t2;
    r4 = 0;
L_47a050:
    t3 = *G<u32>(r1 + 0x530);
    t4 = *G<u32>(r1 + 0x52c);
    if (t3 != 0) { *G<u32>(t3 + 0x52c) = t4; }
    *G<u32>(r1 + 0x530) = r4;
    if (t4 != 0) { *G<u32>(t4 + 0x530) = t3; }
    *G<u32>(r1 + 0x52c) = r4;
    if (*G<u32>(r0 + 4) == r1) { *G<u32>(r0 + 4) = t4; }
    t6 = *G<u32>(r0 + 8);
    if (t6 == r1) { *G<u32>(r0 + 8) = t3; }
    *G<u32>(r0 + 0x10) = *G<u32>(r0 + 0x10) - 1;
    r3 = t3;
    r2 = t4;
    r5 = t6;
    r1 = t4;
    if (t4 != r12) goto L_47a050;
    return r0;
}

// 0x47a0ac: machine-generated draft
GFUNC(0x47a0ac, u32, sub_47A0AC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r12{};
    u32 t1{}, t2{}, t3{}, t4{}, t6{};
    *G<u32>(r0) = 0x4cfa88;
    t1 = *G<u32>(r0 + 4);
    t2 = *G<u32>(r0 + 0xc);
    if (t1 == t2) return r0;
    r1 = t1;
    r12 = t2;
    r4 = 0;
L_47a0cc:
    t3 = *G<u32>(r1 + 4);
    t4 = *G<u32>(r1 + 8);
    if (t4 != 0) { *G<u32>(t4 + 4) = t3; }
    *G<u32>(r1 + 8) = r4;
    if (t3 != 0) { *G<u32>(t3 + 8) = t4; }
    *G<u32>(r1 + 4) = r4;
    if (*G<u32>(r0 + 4) == r1) { *G<u32>(r0 + 4) = t3; }
    t6 = *G<u32>(r0 + 8);
    if (t6 == r1) { *G<u32>(r0 + 8) = t4; }
    *G<u32>(r0 + 0x10) = *G<u32>(r0 + 0x10) - 1;
    r2 = t3;
    r3 = t4;
    r5 = t6;
    r1 = t3;
    if (t3 != r12) goto L_47a0cc;
    return r0;
}

// 0x47a124: machine-generated draft
GFUNC(0x47a124, u32, sub_47A124, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r12{};
    u32 t1{}, t2{}, t3{}, t4{}, t6{};
    *G<u32>(r0) = 0x4cfa98;
    t1 = *G<u32>(r0 + 4);
    t2 = *G<u32>(r0 + 0xc);
    if (t1 == t2) return r0;
    r1 = t1;
    r12 = t2;
    r4 = 0;
L_47a144:
    t3 = *G<u32>(r1 + 4);
    t4 = *G<u32>(r1 + 8);
    if (t4 != 0) { *G<u32>(t4 + 4) = t3; }
    *G<u32>(r1 + 8) = r4;
    if (t3 != 0) { *G<u32>(t3 + 8) = t4; }
    *G<u32>(r1 + 4) = r4;
    if (*G<u32>(r0 + 4) == r1) { *G<u32>(r0 + 4) = t3; }
    t6 = *G<u32>(r0 + 8);
    if (t6 == r1) { *G<u32>(r0 + 8) = t4; }
    *G<u32>(r0 + 0x10) = *G<u32>(r0 + 0x10) - 1;
    r2 = t3;
    r3 = t4;
    r5 = t6;
    r1 = t3;
    if (t3 != r12) goto L_47a144;
    return r0;
}

// 0x47a19c: machine-generated draft
GFUNC(0x47a19c, u32, sub_47A19C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r12{};
    u32 t1{}, t2{}, t3{}, t4{}, t6{};
    *G<u32>(r0) = 0x4cfaa8;
    t1 = *G<u32>(r0 + 4);
    t2 = *G<u32>(r0 + 0xc);
    if (t1 == t2) return r0;
    r1 = t1;
    r12 = t2;
    r4 = 0;
L_47a1bc:
    t3 = *G<u32>(r1 + 4);
    t4 = *G<u32>(r1 + 8);
    if (t4 != 0) { *G<u32>(t4 + 4) = t3; }
    *G<u32>(r1 + 8) = r4;
    if (t3 != 0) { *G<u32>(t3 + 8) = t4; }
    *G<u32>(r1 + 4) = r4;
    if (*G<u32>(r0 + 4) == r1) { *G<u32>(r0 + 4) = t3; }
    t6 = *G<u32>(r0 + 8);
    if (t6 == r1) { *G<u32>(r0 + 8) = t4; }
    *G<u32>(r0 + 0x10) = *G<u32>(r0 + 0x10) - 1;
    r2 = t3;
    r3 = t4;
    r5 = t6;
    r1 = t3;
    if (t3 != r12) goto L_47a1bc;
    return r0;
}

// 0x47a214: machine-generated draft
GFUNC(0x47a214, u32, sub_47A214, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r12{};
    u32 t1{}, t2{}, t3{}, t4{}, t6{};
    *G<u32>(r0) = 0x4cfab8;
    t1 = *G<u32>(r0 + 4);
    t2 = *G<u32>(r0 + 0xc);
    if (t1 == t2) return r0;
    r1 = t1;
    r12 = t2;
    r4 = 0;
L_47a234:
    t3 = *G<u32>(r1 + 4);
    t4 = *G<u32>(r1 + 8);
    if (t4 != 0) { *G<u32>(t4 + 4) = t3; }
    *G<u32>(r1 + 8) = r4;
    if (t3 != 0) { *G<u32>(t3 + 8) = t4; }
    *G<u32>(r1 + 4) = r4;
    if (*G<u32>(r0 + 4) == r1) { *G<u32>(r0 + 4) = t3; }
    t6 = *G<u32>(r0 + 8);
    if (t6 == r1) { *G<u32>(r0 + 8) = t4; }
    *G<u32>(r0 + 0x10) = *G<u32>(r0 + 0x10) - 1;
    r2 = t3;
    r3 = t4;
    r5 = t6;
    r1 = t3;
    if (t3 != r12) goto L_47a234;
    return r0;
}

// 0x47a28c: machine-generated draft
GFUNC(0x47a28c, u32, sub_47A28C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r12{};
    u32 t1{}, t2{}, t3{}, t4{}, t6{};
    *G<u32>(r0) = 0x4cfad8;
    t1 = *G<u32>(r0 + 4);
    t2 = *G<u32>(r0 + 0xc);
    if (t1 == t2) return r0;
    r1 = t1;
    r12 = t2;
    r4 = 0;
L_47a2ac:
    t3 = *G<u32>(r1 + 0x10);
    t4 = *G<u32>(r1 + 0x14);
    if (t4 != 0) { *G<u32>(t4 + 0x10) = t3; }
    *G<u32>(r1 + 0x14) = r4;
    if (t3 != 0) { *G<u32>(t3 + 0x14) = t4; }
    *G<u32>(r1 + 0x10) = r4;
    if (*G<u32>(r0 + 4) == r1) { *G<u32>(r0 + 4) = t3; }
    t6 = *G<u32>(r0 + 8);
    if (t6 == r1) { *G<u32>(r0 + 8) = t4; }
    *G<u32>(r0 + 0x10) = *G<u32>(r0 + 0x10) - 1;
    r2 = t3;
    r3 = t4;
    r5 = t6;
    r1 = t3;
    if (t3 != r12) goto L_47a2ac;
    return r0;
}

// 0x47a304: machine-generated draft
GFUNC(0x47a304, u32, sub_47A304, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r12{};
    u32 t1{}, t2{}, t3{}, t4{}, t6{};
    *G<u32>(r0) = 0x4cfae8;
    t1 = *G<u32>(r0 + 4);
    t2 = *G<u32>(r0 + 0xc);
    if (t1 == t2) return r0;
    r1 = t1;
    r12 = t2;
    r4 = 0;
L_47a324:
    t3 = *G<u32>(r1 + 8);
    t4 = *G<u32>(r1 + 0xc);
    if (t4 != 0) { *G<u32>(t4 + 8) = t3; }
    *G<u32>(r1 + 0xc) = r4;
    if (t3 != 0) { *G<u32>(t3 + 0xc) = t4; }
    *G<u32>(r1 + 8) = r4;
    if (*G<u32>(r0 + 4) == r1) { *G<u32>(r0 + 4) = t3; }
    t6 = *G<u32>(r0 + 8);
    if (t6 == r1) { *G<u32>(r0 + 8) = t4; }
    *G<u32>(r0 + 0x10) = *G<u32>(r0 + 0x10) - 1;
    r2 = t3;
    r3 = t4;
    r5 = t6;
    r1 = t3;
    if (t3 != r12) goto L_47a324;
    return r0;
}

// 0x47a37c: machine-generated draft
GFUNC(0x47a37c, u32, sub_47A37C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r12{};
    u32 t1{}, t2{}, t3{}, t4{}, t6{};
    *G<u32>(r0) = 0x4cfaf8;
    t1 = *G<u32>(r0 + 4);
    t2 = *G<u32>(r0 + 0xc);
    if (t1 == t2) return r0;
    r1 = t1;
    r12 = t2;
    r4 = 0;
L_47a39c:
    t3 = *G<u32>(r1 + 0x18);
    t4 = *G<u32>(r1 + 0x1c);
    if (t4 != 0) { *G<u32>(t4 + 0x18) = t3; }
    *G<u32>(r1 + 0x1c) = r4;
    if (t3 != 0) { *G<u32>(t3 + 0x1c) = t4; }
    *G<u32>(r1 + 0x18) = r4;
    if (*G<u32>(r0 + 4) == r1) { *G<u32>(r0 + 4) = t3; }
    t6 = *G<u32>(r0 + 8);
    if (t6 == r1) { *G<u32>(r0 + 8) = t4; }
    *G<u32>(r0 + 0x10) = *G<u32>(r0 + 0x10) - 1;
    r2 = t3;
    r3 = t4;
    r5 = t6;
    r1 = t3;
    if (t3 != r12) goto L_47a39c;
    return r0;
}

// 0x47a3f4: machine-generated draft
GFUNC(0x47a3f4, u32, sub_47A3F4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0;
    *G<u32>(r0 + 4) = 0;
    *G<u32>(r0 + 8) = 0;
    return r0;
}

// 0x47a408: machine-generated draft
GFUNC(0x47a408, u32, sub_47A408, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0;
    *G<u32>(r0 + 4) = 0;
    *G<u32>(r0 + 8) = 0;
    return r0;
}

// 0x47a41c: machine-generated draft
GFUNC(0x47a41c, u32, sub_47A41C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0;
    *G<u32>(r0 + 4) = 0;
    *G<u32>(r0 + 8) = 0;
    return r0;
}

// 0x47a430: machine-generated draft
GFUNC(0x47a430, u32, sub_47A430, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0;
    *G<u32>(r0 + 4) = 0;
    *G<u32>(r0 + 8) = 0;
    return r0;
}

// 0x47a444: machine-generated draft
GFUNC(0x47a444, u32, sub_47A444, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    t1 = *G<u32>(r0 + 0xc);
    t2 = *G<u32>(r0 + 4);
    t3 = *G<u32>(r0 + 8);
    r1 = t1;
    r3 = t2 + (u32)((s32)t1 >> 1);
    r2 = t3;
    if ((t1 & 1) != 0) {
        t4 = *G<u32>(r3);
        t5 = *G<u32>(t4 + r2);
        r1 = t4;
        r2 = t5;
    }
    return fcallx(r2, r3, *G<u32>(r0 + 0x10), 0, r3, f0, f1, 0, 0, f2, f3);
}

// 0x47a474: machine-generated draft
GFUNC(0x47a474, u32, sub_47A474, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 4) = 4;
    *G<u8>(r0 + 6) = r2;
    *G<u32>(r0) = *G<u32>(r1);
    return r0;
}

// 0x47a48c: machine-generated draft
GFUNC(0x47a48c, u32, sub_47A48C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 4) = 3;
    *G<u32>(r0 + 0x10) = r2;
    *G<u32>(r0) = *G<u32>(r1);
    return r0;
}

// 0x47a4a4: machine-generated draft
GFUNC(0x47a4a4, u32, sub_47A4A4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 4) = 2;
    *G<u16>(r0 + 6) = r2;
    *G<u32>(r0) = *G<u32>(r1);
    return r0;
}

// 0x47a4bc: machine-generated draft
// not decompiled yet: sub_2919F0
GFUNC(0x47a4bc, u32, sub_47A4BC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    const Frame fr(8);   // 8 bytes of locals
    *G<u32>(fr + 0) = *G<u32>(r1);
    t2 = (u32)sub_2919F0(r0, r1, fr + 0, r2);
    return t2;
}

// 0x47a4d8: machine-generated draft
GFUNC(0x47a4d8, u32, sub_47A4D8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 4) = 4;
    *G<u8>(r0 + 6) = r2;
    *G<u32>(r0) = *G<u32>(r1);
    return r0;
}

// 0x47a4f0: machine-generated draft
GFUNC(0x47a4f0, u32, sub_47A4F0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r0 + 4) = 2;
    *G<u16>(r0 + 6) = r2;
    *G<u32>(r0) = *G<u32>(r1);
    return r0;
}
