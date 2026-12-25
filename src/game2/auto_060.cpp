// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x2e7330: machine-generated draft
// not decompiled yet: sub_2E7708, sub_2E771C, sub_2E790C, sub_2FA654, sub_300C74, sub_300FA0, sub_3020CC, sub_304160, sub_305B98, sub_309F3C, sub_318A78, sub_320DD4
GFUNC(0x2e7330, u32, sub_2E7330, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f16{}, f17{}, f18{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t15{}, t17{}, t19{}, t2{}, t20{}, t22{}, t23{}, t24{}, t25{}, t26{}, t28{}, t30{}, t31{}, t32{}, t34{}, t35{}, t39{}, t4{}, t42{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t27{}, t33{}, t36{};
    bool cnd_2e7330{}, cnd_2e73f0{}, cnd_2e7454{}, cnd_2e74c4{};
    t1 = (u32)sub_3020CC(0, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    cnd_2e7330 = r1 == 0;
    r6 = r0;
    r8 = r1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = ((r1 != 0) ? 0x5408e8 : r4);
    f16 = 0.0f;
    f18 = 0.4000000059604645f;
    f17 = 1.0f;
    r5 = t1 & 0xff;
    r0 = t1;
    r1 = 0;
    if (!(cnd_2e7330)) {
    L_2e7364:
        t2 = (u32)sub_2E790C(0, 0, 0, r3, f0, f1, 0, 0, f2, f3);
        r0 = t2;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t2 != 0) {
            t4 = (u32)sub_320DD4(*G<u32>(r4));
            r0 = t4;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            goto L_2e7364;
        }
        r4 = 0;
        if ((s32)r5 > (s32)0) {
        L_2e7398:
            t5 = *G<u8>((r6 + r4) + 0x1c);
            r0 = t5;
            if (t5 != 0) {
                t6 = (u32)sub_309F3C(r4);
                r0 = t6;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r7 = t6;
                if (t6 != 0) {
                    t7 = (u32)sub_300C74(r0, 1, 0, 0, f17, f18, 0, 0, f16);
                    t8 = (u32)sub_2FA654(r7, 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
                    t9 = *G<u32>(r7 + 0xc);
                    *G<u32>(r7 + 0xc) = t9 | 0x80;
                    r3 = 0;
                    r2 = 0;
                    r1 = 0;
                    r0 = t9 | 0x80;
                    r14 = 0;
                }
            }
            cnd_2e73f0 = (s32)(r4 + 1) < (s32)r5;
            r4 = r4 + 1;
            if (cnd_2e73f0) goto L_2e7398;
        }
        t10 = (u32)sub_2E771C(1, 0, r2, r3, f18);
        r1 = 0;
        r0 = t10;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        r4 = 0;
        r7 = (((s32)r5 > (s32)0) ? 0 : r7);
        r9 = (((s32)r5 > (s32)0) ? 1 : r9);
        if ((s32)r5 > (s32)0) {
        L_2e742c:
            t11 = (u32)sub_309F3C(r4);
            *G<u8>((r6 + r4) + 0x1c) = r7;
            r0 = t11;
            r1 = r6 + r4;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t11 != 0) {
                t13 = *G<u16>(*G<u32>(r0 + 0x10) + 4);
                if ((t13 & 1) != 0) { *G<u8>(r1 + 0x1c) = r9; }
                r0 = t13;
            }
            cnd_2e7454 = (s32)(r4 + 1) < (s32)r5;
            r4 = r4 + 1;
            if (cnd_2e7454) goto L_2e742c;
        }
        t14 = (u32)sub_300FA0(0, 0, 0, r3, f18, f1, 0, 0, f2, f3);
        t15 = (u32)sub_2E771C(0, 1, 0, 0, f18);
        t17 = (u32)sub_304160(*G<u32>(0x538ef8), 0x3c6d10, 0);
        *G<u32>(0x57b690) = t17;
        r2 = 0;
        r1 = 0x57b690;
        r0 = t17;
        r3 = 0;
        r14 = 0;
    }
    t19 = (u32)sub_305B98();
    r0 = t19 + 0x7e5000dd;
    r1 = 0x7e5000dd;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = 0x5361e4;
    if ((t19 + 0x7e5000dd) != 0) {
        cnd_2e74c4 = (r0 + 0x9c5221b7) != 0;
        r1 = 0x9c5221b7;
        r0 = r0 - 0x63adde49;
        if (cnd_2e74c4) goto L_2e75e8;
        t20 = *G<u32>(r5);
        t22 = *G<u32>(*G<u32>(t20 + 0x14) + 0x1a08);
        r2 = t20;
        r0 = t22;
        if (t22 != 0) {
            t23 = *G<u32>(r0 + 0xc);
            t24 = *G<u32>(t23);
            r1 = t23;
            r4 = t24;
            if (r8 != 0) {
                t25 = (u32)sub_318A78(r4, 0x4affe8, 0, r3, f17, f16, 0, 0, f2, f3);
                t26 = xr.r1;
                t27 = xr.s1;
                f1 = t27;
                r1 = t26;
                r2 = 0;
                r0 = t25;
                r3 = 0;
                r14 = 0;
            } else {
                t28 = (u32)sub_2E7708(r2, 0);
                t30 = *G<u32>(*G<u32>(t28 + 0x10) + 0x1c);
                r1 = 0x4573c000;
                r0 = t30;
                r2 = 0;
                r14 = 0;
                if ((s32)t30 < (s32)0x4573c000) {
                    t31 = (u32)sub_318A78(r4, 0x4afff0, 0, r3, f17, f16, 0, 0, f2, f3);
                    t32 = xr.r1;
                    t33 = xr.s1;
                    f1 = t33;
                    r1 = t32;
                    r2 = 0;
                    r0 = t31;
                    r3 = 0;
                    r14 = 0;
                } else {
                    r1 = 0x45834000;
                    if ((s32)r0 > (s32)0x45834000) {
                        t34 = (u32)sub_318A78(r4, 0x4afff8, 0, r3, f17, f16, 0, 0, f2, f3);
                        t35 = xr.r1;
                        t36 = xr.s1;
                        f1 = t36;
                        r1 = t35;
                        r2 = 0;
                        r0 = t34;
                        r3 = 0;
                        r14 = 0;
                    }
                }
            }
        }
        t39 = *G<u32>(*G<u32>(*G<u32>(r5) + 0x14) + 0x1a04);
        r0 = t39;
        r1 = r8;
        if (t39 == 0) goto L_2e75e8;
    } else {
        t42 = *G<u32>(*G<u32>(*G<u32>(r5) + 0x14) + 0x1a04);
        r0 = t42;
        r1 = r8;
        if (t42 == 0) goto L_2e75e8;
    }
    return vcall(*G<u32>(*G<u32>(r0 + 0xc)), 3, r1, 0, r3);
L_2e75e8:
    return r0;
}

// 0x2e7630: machine-generated draft
// not decompiled yet: sub_26BCF0, sub_2F7DE4, sub_320130, sub_3CCC88, sub_4080D8
GFUNC(0x2e7630, u32, sub_2E7630, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t3{}, t4{}, t5{}, t7{}, t8{}, t9{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = *G<u32>(r0);
    r4 = r1;
    r6 = r0;
    r1 = t1 << 2;
    r0 = 0x2ff;
    if (0x2ff == ((t1 << 2) >> 0x16)) goto L_2e76dc;
    t3 = (u32)sub_2F7DE4(0, r4, fr + 4, fr + 0x10);
    t4 = xr.r1;
    t5 = *G<u8>(fr + 4);
    r8 = 0x530640;
    r5 = 1;
    r1 = t4;
    r3 = fr + 0x10;
    r0 = t5;
    r2 = 0;
    r14 = 0;
    r7 = 0;
    if (t5 == 1) goto L_2e76e4;
L_2e7684:
    t7 = (u32)sub_3CCC88(0, (u32)(u16)r4);
    r1 = 0;
    r0 = t7;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_2e7690:
    t8 = ((r4 < 0x73) ? (r4 - 0x26) : ((r4 >= 0x73) ? (r4 - 0x73) : r0)) < 0x3d;
    t9 = ((t8 != 0) ? (((r4 < 0x73) ? (r4 - 0x26) : ((r4 >= 0x73) ? (r4 - 0x73) : r0)) & 0xff) : r4);
    t10 = ((r4 < 0x73) ? (r4 - 0x26) : ((r4 >= 0x73) ? (r4 - 0x73) : r0)) >= 0x3d;
    t11 = (u32)sub_320130(fr + 0x10);
    t12 = *G<u32>(fr + 0x10);
    t13 = *G<u32>(fr + 0x14);
    *G<u32>(fr + 8) = t12;
    *G<u32>(fr + 0xc) = t13;
    t14 = (u32)sub_4080D8(r6, ((t10 != 0) ? r7 : t9), r5, fr + 8);
    t15 = (u32)sub_26BCF0(r6, 0, 0, 0, 0.0f, 0.0f);
    r0 = t15;
    r4 = ((t10 != 0) ? r7 : t9);
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_2e76dc:
    return r0;
L_2e76e4:
    t16 = *G<u8>(fr + 0x10);
    t17 = (((t16 != 7) && (t16 != 8)) ? (t16 == 9) : ((t16 == 7) || (t16 == 8)));
    t18 = (((t16 != 7) && (t16 != 8)) ? (t16 == 9) : ((t16 == 7) || (t16 == 8)));
    r0 = t16;
    r5 = ((t17 != 0) ? 2 : r5);
    if (t18 != 0) goto L_2e7690;
    goto L_2e7684;
}

// 0x2e7708: machine-generated draft
GFUNC(0x2e7708, u32, sub_2E7708, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u32>(*G<u32>(r0) + (((r1 << 6) - (r1 + (r1 << 2))) << 2));
}

// 0x2e771c: machine-generated draft
// not decompiled yet: sub_17E018, sub_1989C8, sub_2F5220, sub_300C74, sub_300DA8, sub_308F88, sub_309284, sub_30A6B4
GFUNC(0x2e771c, u32, sub_2E771C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{}, f18{};
    u32 t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t2{}, t21{}, t24{}, t25{}, t26{}, t3{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_2e7828{}, cnd_2e78bc{};
    const Frame fr(80);   // 80 bytes of locals
    t2 = *G<u32>(*G<u32>(0x52a818) + 4);
    t3 = *G<u32>(t2 + 0x40);
    r4 = 0;
    r7 = r0;
    r11 = r1;
    r8 = 0x52a818;
    r9 = 0x3727c5ac;
    f16 = f0;
    r10 = 0xb727c5ac;
    r6 = t3;
    f17 = (((s32)t3 > (s32)0) ? 0.0f : f17);
    f18 = (((s32)t3 > (s32)0) ? 1.0f : f18);
    r0 = t2;
    if ((s32)t3 <= (s32)0) goto L_2e783c;
L_2e7760:
    t6 = (u32)sub_17E018(*G<u32>(*G<u32>(r8) + 4), r4, r2);
    r0 = t6;
    r1 = r4;
    r2 = 0;
    r14 = 0;
    r5 = t6;
    if (t6 == 0) goto L_2e78f0;
    r0 = f2u(f16);
    if ((s32)r9 > (s32)f2u(f16)) {
        r0 = f2u(f16);
        if (f2u(f16) < r10) goto L_2e77fc;
    }
    f0 = f17;
    if (r7 != 0) {
        t7 = (u32)sub_300DA8(r5, 0, 0, 0, f0);
        t8 = (u32)sub_300C74(r5, 1, 0, 0, f18, f16, 0, 0, f17);
        r0 = t8;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_2e7810;
    }
    t9 = (u32)sub_300C74(r5, 2, 0, 0, f0, f16, 0, 0, f0);
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r0 = t9;
    r14 = 0;
    goto L_2e7850;
L_2e77fc:
    if (r7 == 0) goto L_2e7850;
    t10 = (u32)sub_300DA8(r5, 0, 0, 0, f18);
    r0 = t10;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_2e7810:
    t11 = (u32)sub_30A6B4(fr + 0, r5);
    t12 = (u32)sub_308F88(fr + 0);
    t13 = xr.r1;
    r1 = t13;
    r0 = t12;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_2e7828:
    t14 = (u32)sub_309284(fr + 0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    t15 = xr.r1;
    cnd_2e7828 = (s32)(r4 + 1) < (s32)r6;
    r0 = t14;
    r1 = t15;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_2e7828) goto L_2e7760;
L_2e783c:
    if (r11 != 0) goto L_2e78f0;
    if (r7 == 0) goto L_2e7874;
    goto L_2e7894;
L_2e7850:
    t16 = (u32)sub_30A6B4(fr + 0, r5);
    t17 = (u32)sub_1989C8(fr + 0, 0);
    r1 = 0;
    r0 = t17;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_2e7828;
L_2e7874:
    r0 = f2u(f16);
    if ((s32)f2u(f16) < (s32)r9) {
        r0 = f2u(f16);
        if (f2u(f16) < r10) goto L_2e7894;
    }
    t18 = (u32)sub_2F5220(0, 0, 0, 0, f16);
    r0 = t18;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_2e7894:
    r5 = 0;
    if ((s32)r6 > (s32)0) {
    L_2e78a0:
        t21 = (u32)sub_17E018(*G<u32>(*G<u32>(r8) + 4), r5, r2);
        r0 = t21;
        r1 = r5;
        r2 = 0;
        r14 = 0;
        r4 = t21;
        if (t21 != 0) {
            t24 = vcall(r4, 3, r7, *G<u32>(*G<u32>(r4) + 0xc), r3);
            t25 = *G<u32>(r4 + 0xc);
            t26 = ((r7 != 0) ? (((r7 == 0) ? (t25 & 0xffffff7f) : t25) | 0x80) : ((r7 == 0) ? (t25 & 0xffffff7f) : t25));
            *G<u32>(r4 + 0xc) = t26;
            cnd_2e78bc = (s32)(r5 + 1) < (s32)r6;
            r0 = t26;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r5 = r5 + 1;
            if (cnd_2e78bc) goto L_2e78a0;
        }
    }
L_2e78f0:
    return r0;
}

// 0x2e790c: machine-generated draft
// not decompiled yet: sub_2FE4DC, sub_3020CC, sub_305A58, sub_305AA8, sub_309F3C
GFUNC(0x2e790c, u32, sub_2E790C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t10{}, t11{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t9{};
    bool cnd_2e79bc{};
    t1 = (u32)sub_3020CC(0, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    r0 = t1;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t1 & 0xff;
    r6 = (((s32)(t1 & 0xff) > (s32)0) ? 0x51b3f0 : r6);
    r7 = (((s32)(t1 & 0xff) > (s32)0) ? 0x540058 : r7);
    r4 = 0;
    if ((s32)(t1 & 0xff) > (s32)0) {
    L_2e7930:
        t2 = *G<u32>(r6);
        r0 = t2;
        r1 = r4;
        if (t2 != 0) {
            t3 = *G<u8>(r0 + 0x84);
            r2 = t3;
            if (t3 != 0) goto L_2e7974;
            t4 = (u32)sub_305AA8(r0, r1);
            r0 = t4;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            goto L_2e7978;
        }
        t5 = *G<u32>(r7);
        r0 = t5;
        if (t5 != 0) {
            t6 = *G<u8>(r0 + 0xbc);
            r2 = t6;
            if (t6 == 0) goto L_2e79a8;
        }
    L_2e7974:
        r0 = r4;
    L_2e7978:
        t7 = (u32)sub_309F3C(r0);
        r0 = t7;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t7 == 0) goto L_2e79bc;
        t9 = (u32)sub_2FE4DC(*G<u32>(r0 + 0x30));
        t10 = xr.r1;
        r0 = t9;
        r1 = t10;
        r2 = 0;
        r14 = 0;
        if (t9 == 0) goto L_2e79bc;
        return 1;
    L_2e79a8:
        t11 = (u32)sub_305A58(r0, r1);
        r0 = t11;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_2e7978;
    L_2e79bc:
        cnd_2e79bc = (s32)(r4 + 1) < (s32)r5;
        r4 = r4 + 1;
        if (cnd_2e79bc) goto L_2e7930;
    }
    return 0;
}

// 0x2e79d8: machine-generated draft
// not decompiled yet: sub_2F2464
GFUNC(0x2e79d8, u32, sub_2E79D8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{}, t3{}, t4{};
    const Frame fr(8);   // 8 bytes of locals
    t1 = *G<u32>(r0);
    r0 = ((0x2ff == ((t1 << 2) >> 0x16)) ? 0 : (t1 << 2));
    r1 = 0x2ff;
    if (0x2ff != ((t1 << 2) >> 0x16)) {
        t3 = (u32)sub_2F2464(*G<u32>(0x530640), 0x82, r0 >> 0x16, fr + 0);
        t4 = *G<u8>(fr + 0);
        r2 = 0;
        r0 = t4 + 0x73;
        r3 = 0;
        r1 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x2e7a20: machine-generated draft
// not decompiled yet: sub_2E7CF4, sub_2E7D94, sub_2E7E40, sub_2F2464, sub_2F5220, sub_303FB4, sub_408C6C, sub_408EA4, sub_408FD4
GFUNC(0x2e7a20, u32, sub_2E7A20, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{}, f18{}, f19{};
    u32 t12{}, t14{}, t15{}, t17{}, t2{}, t24{}, t26{}, t27{}, t30{}, t32{}, t33{}, t34{}, t36{}, t37{}, t39{}, t4{}, t44{}, t49{}, t5{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t58{}, t59{}, t7{}, t8{}, t9{};
    float t18{}, t19{}, t20{}, t40{}, t41{}, t42{};
    const Frame fr(88);   // 88 bytes of locals
    t2 = *G<u32>(*G<u32>(r0 + 0x10));
    r4 = r0;
    r7 = 0;
    r1 = 0x2ff;
    r6 = ((0x2ff == ((t2 << 2) >> 0x16)) ? 0 : r6);
    r0 = t2 << 2;
    if (0x2ff != ((t2 << 2) >> 0x16)) {
        t4 = (u32)sub_2F2464(*G<u32>(0x530640), 0x83, r0 >> 0x16, fr + 0);
        t5 = *G<u8>(fr + 0);
        r2 = 0;
        r0 = t4;
        r3 = 0;
        r1 = 0;
        r14 = 0;
        r6 = t5;
    }
    t7 = (u32)sub_2E7E40(*G<u32>(r4 + 0x10));
    t8 = *G<u8>(r4 + 0x14);
    if (t8 == r6) { t9 = *G<u32>(r4 + 0x18); }
    r0 = *G<u32>(*G<u32>(0x5361e4) + 0x14) + 0x1a80;
    r1 = ((t8 == r6) ? t9 : t8);
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r10 = 0x5361e4;
    if (!((t8 == r6) && (((t8 == r6) ? t9 : t8) == t7))) {
        t12 = *G<u32>(r0);
        t14 = *G<u32>(*G<u32>(r4 + 0x10));
        t15 = (u32)sub_408EA4(t12, t14 & 0x7f, (t14 << 0x12) >> 0x19);
        r11 = t12;
        r0 = t15;
        r1 = t14 & 0x7f;
        r2 = (t14 << 0x12) >> 0x19;
        r3 = 0;
        r14 = 0;
        r8 = 0x5b8c38;
        f16 = 0.0f;
        r5 = t15;
        r9 = 1;
        if (t15 != 0) {
            *G<u8>(r5 + 4) = r9;
            t17 = *G<u32>(*G<u32>(r5 + 0xc) + 0x10);
            t18 = *G<float>(t17 + 0x20);
            t19 = *G<float>(t17 + 0x24);
            t20 = *G<float>(t17 + 0x28);
            *G<u32>(fr + 0x14) = *G<u32>(r8);
            *G<u32>(fr + 0x18) = *G<u32>(r8 + 4);
            *G<u32>(fr + 0x1c) = *G<u32>(r8 + 8);
            *G<float>(fr + 8) = t18;
            *G<float>(fr + 0xc) = t19;
            *G<float>(fr + 0x10) = t20;
            t24 = *G<u32>(r5 + 0xc);
            *G<u32>(fr + 0) = r7;
            *G<u32>(fr + 4) = r7;
            t26 = (u32)sub_2E7D94(*G<u32>(t24 + 0x30), fr + 8, fr + 0x14, 1, 0.10000000149011612f, f16, *G<u32>(fr + 0), *G<u32>(fr + 4));
            t27 = (u32)sub_2F5220(0, 0, 0, 0, 0.10000000149011612f);
            *G<u8>(r5 + 4) = r7;
            r0 = t27;
            r1 = 0;
            f17 = 0.10000000149011612f;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        t30 = *G<u32>(*G<u32>(*G<u32>(r10) + 0x14) + 0x1a80);
        t32 = *G<u32>(*G<u32>(r4 + 0x10));
        t33 = (u32)sub_408C6C(t30, t32 & 0x7f, (t32 << 0x12) >> 0x19, r3, f0);
        t34 = (u32)sub_408FD4(t30, 0, 0, 0, 0.0f);
        t36 = *G<u32>(*G<u32>(r4 + 0x10));
        t37 = (u32)sub_408EA4(r11, t36 & 0x7f, (t36 << 0x12) >> 0x19);
        r0 = t37;
        r5 = t37;
        r1 = t36 & 0x7f;
        r2 = (t36 << 0x12) >> 0x19;
        r3 = 0;
        r14 = 0;
        if (t37 != 0) {
            *G<u8>(r5 + 4) = r9;
            t39 = *G<u32>(*G<u32>(r5 + 0xc) + 0x10);
            t40 = *G<float>(t39 + 0x20);
            t41 = *G<float>(t39 + 0x24);
            t42 = *G<float>(t39 + 0x28);
            t44 = (u32)sub_2E7CF4(*G<u32>(r5 + 0xc), 0x5b8c38);
            *G<float>(fr + 0x14) = t40;
            *G<float>(fr + 0x18) = t41;
            *G<float>(fr + 0x1c) = t42;
            *G<u32>(fr + 8) = *G<u32>(r8);
            *G<u32>(fr + 0xc) = *G<u32>(r8 + 4);
            *G<u32>(fr + 0x10) = *G<u32>(r8 + 8);
            t49 = *G<u32>(r5 + 0xc);
            *G<u32>(fr + 0) = r7;
            *G<u32>(fr + 4) = r7;
            t51 = (u32)sub_2E7D94(*G<u32>(t49 + 0x30), fr + 8, fr + 0x14, 1, 0.17000000178813934f, f16, *G<u32>(fr + 0), *G<u32>(fr + 4));
            t52 = (u32)sub_2F5220(0, 0, 0, 0, 0.17000000178813934f);
            *G<u8>(r5 + 4) = r7;
            r0 = t52;
            r1 = 0;
            f17 = t40;
            f18 = t41;
            f19 = t42;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f16 = 0.17000000178813934f;
            if (r6 == 2) {
                t53 = *G<u8>(r4 + 0x14);
                if (t53 != 2) { t54 = (u32)sub_303FB4(((t53 != 2) ? 0x198 : t53), 0, 0, 0, 0.0f, f1, 0, 0, f2, f3); }
                if (t53 != 2) { t55 = xr.r1; }
                r0 = ((t53 != 2) ? t54 : ((t53 != 2) ? 0x198 : t53));
                r1 = ((t53 != 2) ? t55 : r1);
            }
        }
        return r0;
    }
    t56 = *G<u32>(r0);
    t58 = *G<u32>(*G<u32>(r4 + 0x10));
    t59 = (u32)sub_408C6C(t56, t58 & 0x7f, (t58 << 0x12) >> 0x19, r3, f0);
    return sub_408FD4(t56, 0, 0, 0, 0.0f);
}

// 0x2e7c84: machine-generated draft
// not decompiled yet: sub_26BA10, sub_2F26B0
GFUNC(0x2e7c84, u32, sub_2E7C84, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t3{}, t4{}, t5{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = *G<u32>(r0);
    r4 = r0;
    r5 = 0x2ff;
    r0 = t1 << 2;
    if (0x2ff != ((t1 << 2) >> 0x16)) {
        *G<u8>(fr + 0) = 0;
        t3 = (u32)sub_2F26B0(*G<u32>(0x530640), 0x83, r0 >> 0x16, fr + 0);
        t4 = *G<u32>(r4);
        if (r5 != ((t4 << 2) >> 0x16)) { *G<u8>(r4 + 8) = ((r5 != ((t4 << 2) >> 0x16)) ? 0xff : (t4 << 2)); }
        t5 = (u32)sub_26BA10(r4, 0, 0, 0, 0.0f, f1);
        r2 = 0;
        r0 = t5;
        r3 = 0;
        r1 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x2e7cec: machine-generated draft
GFUNC(0x2e7cec, u32, sub_2E7CEC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    float f1{}, f2{};
    u32 t11{}, t2{}, t9{};
    float t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    t2 = *G<u32>(*G<u32>(r0 + 4) + 0x10);
    t3 = *G<float>(r1);
    t4 = *G<float>(t2 + 0x20);
    r0 = t2;
    f1 = t3;
    r2 = 0x3727c5ac;
    f0 = t4 - t3;
    r3 = f2u((t4 - t3));
    if ((s32)f2u((t4 - t3)) < (s32)0x3727c5ac) {
        r12 = f2u(f0);
        r3 = r2 | (r2 << 0x1a);
        if (f2u(f0) < (r2 | (r2 << 0x1a))) {
            t5 = *G<float>(r0 + 0x24);
            t6 = *G<float>(r1 + 4);
            f0 = t5 - t6;
            f2 = t6;
            r12 = f2u((t5 - t6));
            if ((s32)f2u((t5 - t6)) < (s32)r2) {
                r12 = f2u(f0);
                if (f2u(f0) < r3) {
                    t7 = *G<float>(r0 + 0x28);
                    t8 = *G<float>(r1 + 8);
                    f0 = t7 - t8;
                    f2 = t8;
                    r12 = f2u((t7 - t8));
                    if ((s32)f2u((t7 - t8)) < (s32)r2) {
                        r2 = f2u(f0);
                        if (f2u(f0) < r3) goto L_2e7d8c;
                    }
                }
            }
        }
    }
    *G<float>(r0 + 0x20) = f1;
    t9 = *G<u32>(r1 + 4);
    *G<u32>(r0 + 0x24) = t9;
    *G<u32>(r0 + 0x28) = *G<u32>(r1 + 8);
    t11 = *G<u32>(r0 + 0x10);
    *G<u32>(r0 + 0x10) = t11 | 4;
    r3 = t9;
    r1 = t11 | 4;
L_2e7d8c:
    return r0;
}

// 0x2e7cf4: machine-generated draft
EXTRA_RESULTS(0x2e7cf4, 2)
GFUNC(0x2e7cf4, u32, sub_2E7CF4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    float f1{}, f2{};
    u32 t1{}, t10{}, t8{};
    float t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    t1 = *G<u32>(r0 + 0x10);
    t2 = *G<float>(r1);
    t3 = *G<float>(t1 + 0x20);
    r0 = t1;
    f1 = t2;
    r2 = 0x3727c5ac;
    f0 = t3 - t2;
    r3 = f2u((t3 - t2));
    if ((s32)f2u((t3 - t2)) < (s32)0x3727c5ac) {
        r12 = f2u(f0);
        r3 = r2 | (r2 << 0x1a);
        if (f2u(f0) < (r2 | (r2 << 0x1a))) {
            t4 = *G<float>(r0 + 0x24);
            t5 = *G<float>(r1 + 4);
            f0 = t4 - t5;
            f2 = t5;
            r12 = f2u((t4 - t5));
            if ((s32)f2u((t4 - t5)) < (s32)r2) {
                r12 = f2u(f0);
                if (f2u(f0) < r3) {
                    t6 = *G<float>(r0 + 0x28);
                    t7 = *G<float>(r1 + 8);
                    f0 = t6 - t7;
                    f2 = t7;
                    r12 = f2u((t6 - t7));
                    if ((s32)f2u((t6 - t7)) < (s32)r2) {
                        r2 = f2u(f0);
                        if (f2u(f0) < r3) goto L_2e7d8c;
                    }
                }
            }
        }
    }
    *G<float>(r0 + 0x20) = f1;
    t8 = *G<u32>(r1 + 4);
    *G<u32>(r0 + 0x24) = t8;
    *G<u32>(r0 + 0x28) = *G<u32>(r1 + 8);
    t10 = *G<u32>(r0 + 0x10);
    *G<u32>(r0 + 0x10) = t10 | 4;
    r3 = t8;
    r1 = t10 | 4;
L_2e7d8c:
    return (xr.r1 = r1, r0);
}

// 0x2e7d94: machine-generated draft
// not decompiled yet: sub_2DB060
GFUNC(0x2e7d94, u32, sub_2E7D94, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5)) {
    u32 t1{}, t13{}, t5{}, t9{};
    float t11{}, t2{}, t3{}, t7{};
    const Frame fr(56, 8);   // 48 bytes of locals, 2 stack arguments
    *G<u32>(fr + 48) = a4;
    *G<u32>(fr + 52) = a5;
    t1 = *G<u32>(fr + 0x30);
    t2 = *G<float>(fr + 0x34);
    *G<float>(fr + 0) = t2;
    t3 = *G<float>(r2);
    t5 = (u32)sub_2DB060(r0, 6, r3, t1, *G<float>(r1), t3, *G<u32>(fr + 0), 0, f0, f1);
    *G<float>(fr + 0) = t2;
    t7 = *G<float>(r2 + 4);
    t9 = (u32)sub_2DB060(r0, 7, r3, t1, *G<float>(r1 + 4), t7, *G<u32>(fr + 0), 0, f0, f1);
    *G<float>(fr + 0) = t2;
    t11 = *G<float>(r2 + 8);
    t13 = (u32)sub_2DB060(r0, 8, r3, t1, *G<float>(r1 + 8), t11, *G<u32>(fr + 0), 0, f0, f1);
    return t13;
}

// 0x2e7e40: machine-generated draft
// not decompiled yet: sub_2F2464
GFUNC(0x2e7e40, u32, sub_2E7E40, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{};
    const Frame fr(8);   // 8 bytes of locals
    t1 = *G<u32>(r0);
    t3 = (u32)sub_2F2464(*G<u32>(0x530640), 0x82, (t1 << 2) >> 0x16, fr + 0);
    return *G<u8>(fr + 0) + 0x26;
}

// 0x2e7e74: machine-generated draft
// not decompiled yet: sub_3360D8
GFUNC(0x2e7e74, u32, sub_2E7E74, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{};
    t1 = *G<u32>(r0 + 0x18);
    r4 = r0;
    r0 = t1;
    if (t1 != 0) {
        t2 = (u32)sub_3360D8(r4 + 0x18);
        *G<u32>(r4 + 0x18) = 0;
        r0 = 0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x2e7e9c: machine-generated draft
// not decompiled yet: sub_2E95BC, sub_321AB0
GFUNC(0x2e7e9c, u32, sub_2E7E9C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_2e7ebc{}, cnd_2e7f44{}, cnd_2e7fc8{};
    *G<u32>(r0) = 0x4ccc9c;
    t1 = *G<u32>(r0 + 0x224);
    r4 = r0;
    r6 = 0;
    r5 = t1;
    r0 = 0x4ccc9c;
    if (t1 != 0) {
    L_2e7ebc:
        t2 = *G<u32>(r5);
        cnd_2e7ebc = r5 == 0;
        r1 = r5;
        r12 = r4 + 0x224;
        r5 = t2;
        if (!(cnd_2e7ebc)) {
            t3 = *G<u32>(r12);
            r0 = t3;
            r2 = 0;
            if (t3 != 0) {
            L_2e7edc:
                if (r0 != r1) {
                    t4 = *G<u32>(r0);
                    r2 = r0;
                    r0 = t4;
                    if (t4 != 0) goto L_2e7edc;
                } else {
                    if (r0 != 0) {
                        t5 = *G<u32>(r0);
                        if (r2 == 0) { *G<u32>(r12) = t5; }
                        if (r2 != 0) { *G<u32>(r2) = t5; }
                        *G<u32>(r0) = r6;
                        r3 = t5;
                    }
                }
                if (r1 == 0) goto L_2e7f30;
            }
            t6 = (u32)sub_2E95BC(r1, 0, r2, r3, f0, f1);
            t7 = (u32)sub_321AB0(t6, 0, 0, 0);
            t8 = xr.r1;
            r0 = t7;
            r1 = t8;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    L_2e7f30:
        if (r5 != 0) goto L_2e7ebc;
    }
    t9 = *G<u32>(r4 + 0x318);
    r5 = t9;
    if (t9 != 0) {
    L_2e7f44:
        t10 = *G<u32>(r5 + 4);
        cnd_2e7f44 = r5 == 0;
        r1 = r5;
        r12 = r4 + 0x318;
        r5 = t10;
        if (!(cnd_2e7f44)) {
            t11 = *G<u32>(r12);
            r0 = t11;
            r2 = 0;
            if (t11 != 0) {
            L_2e7f64:
                if (r0 != r1) {
                    t12 = *G<u32>(r0 + 4);
                    r2 = r0;
                    r0 = t12;
                    if (t12 != 0) goto L_2e7f64;
                } else {
                    if (r0 != 0) {
                        t13 = *G<u32>(r0 + 4);
                        if (r2 == 0) { *G<u32>(r12) = t13; }
                        if (r2 != 0) { *G<u32>(r2 + 4) = t13; }
                        *G<u32>(r0 + 4) = r6;
                        r3 = t13;
                    }
                }
                if (r1 == 0) goto L_2e7fb4;
            }
            t16 = vcall(r1, 1, r1, *G<u32>(*G<u32>(r1) + 4), r3);
            r0 = t16;
            r2 = 0;
            r1 = 0;
            r3 = 0;
            r14 = 0;
        }
    L_2e7fb4:
        if (r5 != 0) goto L_2e7f44;
    }
    t17 = *G<u32>(r4 + 0x328);
    r5 = t17;
    if (t17 != 0) {
    L_2e7fc8:
        t18 = *G<u32>(r5);
        cnd_2e7fc8 = r5 == 0;
        r2 = r5;
        r1 = r5;
        r12 = r4 + 0x328;
        r5 = t18;
        if (!(cnd_2e7fc8)) {
            t19 = *G<u32>(r12);
            r0 = t19;
            r3 = 0;
            if (t19 != 0) {
            L_2e7fec:
                if (r0 != r1) {
                    t20 = *G<u32>(r0);
                    r3 = r0;
                    r0 = t20;
                    if (t20 != 0) goto L_2e7fec;
                } else {
                    if (r0 != 0) {
                        t21 = *G<u32>(r0);
                        if (r3 == 0) { *G<u32>(r12) = t21; }
                        if (r3 != 0) { *G<u32>(r3) = t21; }
                        *G<u32>(r0) = r6;
                        r1 = t21;
                    }
                }
            }
        }
        t22 = (u32)sub_321AB0(r2, 0, 0, r3);
        t23 = xr.r1;
        r0 = t22;
        r1 = t23;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (r5 != 0) goto L_2e7fc8;
    }
    return r4;
}

// 0x2e804c: machine-generated draft
// not decompiled yet: sub_1A8C00
GFUNC(0x2e804c, u32, sub_2E804C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    *G<u32>(r0) = 0x4ccc9c;
    *G<u32>(r0 + 8) = r1;
    *G<u32>(r0 + 0xc) = 0;
    *G<u32>(r0 + 0x10) = 0;
    *G<u32>(r0 + 0x14) = 0;
    *G<u32>(r0 + 0x18) = 0;
    *G<u32>(r0 + 0x1c) = 0;
    *G<u32>(r0 + 0x120) = 0;
    *G<u32>(r0 + 0x224) = 0;
    t1 = (u32)sub_1A8C00(r0 + 0x228);
    *G<u32>(t1 + 0xf0) = 0;
    *G<u32>(t1 + 0x100) = 0;
    *G<u32>(t1 + 0x104) = 0;
    *G<u32>(t1 + 0x110) = 0x4c92d8;
    *G<u32>(t1 + 0x108) = 0;
    *G<u32>(t1 + 0x114) = 0;
    *G<u32>(t1 - 0x21c) = *G<u32>(t1 - 0x21c) | 0x11;
    *G<u32>(t1 + 0xf4) = 0;
    *G<u32>(t1 + 0xf8) = 0;
    *G<u32>(t1 + 0xfc) = 0;
    *G<float>(t1 + 0x10c) = 1.0f;
    return t1 - 0x228;
}

// 0x2e80d4: machine-generated draft
// not decompiled yet: sub_26F0B4
GFUNC(0x2e80d4, u32, sub_2E80D4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t10{}, t2{}, t5{}, t8{};
    t2 = (u32)sub_26F0B4(*G<u32>(0x530640), 0x49);
    t5 = (u32)sub_26F0B4(*G<u32>(0x530640), 0x35);
    t8 = (u32)sub_26F0B4(*G<u32>(0x530640), 0x1f);
    t10 = (((s32)(((t5 & 0xff) + ((t8 + (t8 << 3)) << 1)) - t2) < (s32)0) ? 0 : (((t5 & 0xff) + ((t8 + (t8 << 3)) << 1)) - t2));
    return t10;
}

// 0x2e8124: machine-generated draft
// not decompiled yet: sub_31ABBC
GFUNC(0x2e8124, u32, sub_2E8124, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f1{};
    u32 t1{}, t2{}, t3{};
    float t4{};
    t1 = *G<u32>(r0 + 4);
    r4 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r0 + 0xc);
        r0 = t2;
        if ((t2 & 2) == 0) {
            if ((r0 & 1) != 0) goto L_2e8170;
            t3 = (u32)sub_31ABBC(r4);
            t4 = *G<float>(r4 + 0x10);
            r0 = t3;
            r14 = 0;
            f0 = (float)t3;
            f1 = t4;
            if ((float)t3 != t4) goto L_2e8170;
        }
    }
    return 0;
L_2e8170:
    return 1;
}

// 0x2e8178: machine-generated draft
// not decompiled yet: sub_100124, sub_1C0E08, sub_20ED64, sub_2E9824, sub_320C24
EXTRA_RESULTS(0x2e8178, 2)
GFUNC(0x2e8178, u32, sub_2E8178, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r8{}, r14{};
    u32 t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t2{}, t3{}, t4{}, t5{}, t7{}, t9{};
    float t11{}, t12{};
    const Frame fr(88);   // 88 bytes of locals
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
    t2 = (u32)sub_100124(fr + 0, *G<u32>(r0 + 4) + 0x1d0, r2, r3, f0, f1, 0, 0, f2, f3);
    t3 = (u32)sub_100124(fr + 0, 0x2e82a4, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t4 = (u32)sub_100124(fr + 0, r1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t5 = (u32)sub_100124(fr + 0, 0x2e82a8, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t7 = (u32)sub_1C0E08(*G<u32>(r0 + 4), fr + 0, 0, 0);
    t9 = (u32)sub_2E9824(*G<u32>(r0 + 4), r2, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t11 = xr.s2;
    t12 = xr.s3;
    t13 = (u32)sub_20ED64(t7, t9, 0, 0, 0.0f, 0.0f, 0, 0, t11, t12);
    t14 = (u32)sub_320C24(0x10, 0, 0, 0);
    t15 = xr.r1;
    r8 = 0;
    r4 = r0;
    r6 = t7;
    r5 = r2;
    r1 = t15;
    r3 = 0;
    r14 = 0;
    r0 = t14;
    r2 = 0;
    if (t14 != 0) {
        *G<u32>(r0 + 4) = r6;
        *G<u8>(r0 + 8) = r8;
        t16 = *G<u32>(r4 + 0x1c);
        if (t16 == 0) { *G<u32>(r0) = r8; }
        r1 = t16;
        if (t16 != 0) {
            if (r1 == r0) goto L_2e8298;
            t17 = *G<u32>(r1);
            r2 = t17;
            if (t17 != 0) {
            L_2e826c:
                if (r2 == r0) goto L_2e8298;
                t18 = *G<u32>(r2);
                r1 = r2;
                r2 = t18;
                if (t18 != 0) goto L_2e826c;
            }
            *G<u32>(r0) = r8;
            if (r1 != 0) { *G<u32>(r1) = r0; }
            if (r1 != 0) goto L_2e8298;
        }
        *G<u32>(r4 + 0x1c) = r0;
    }
L_2e8298:
    return (xr.r1 = r1, r6);
}

// 0x2e82b0: machine-generated draft
// not decompiled yet: sub_2E830C, sub_2F7B30, sub_316E64
GFUNC(0x2e82b0, u32, sub_2E82B0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{}, r14{};
    u32 t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t4{}, t6{}, t8{}, t9{};
    const Frame fr(32);   // 32 bytes of locals
    t2 = (u32)sub_2E830C(r0, 0, *G<u16>(r1));
    t4 = (u32)sub_2E830C(r0, 1, *G<u16>(r1 + 2));
    t6 = (u32)sub_2E830C(r0, 2, *G<u16>(r1 + 4));
    t8 = (u32)sub_2E830C(r0, 3, *G<u16>(r1 + 6));
    t9 = *G<u16>(r1 + 8);
    r4 = t9;
    r2 = t9;
    r5 = r0;
    r1 = 4;
    r3 = 0;
    r14 = 0;
    r6 = 4;
    if (t9 != 0) {
        t11 = (u32)sub_2F7B30(0, r4, r1);
        r0 = t11;
        r2 = 0;
        r1 = 0;
        r14 = 0;
        if (t11 == 0) goto L_2e847c;
    }
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    t12 = (u32)sub_316E64(fr + 0, r5 + 0x36);
    t13 = *G<u32>(fr + 4);
    r0 = (t13 << 0xd) >> 0x1f;
    r2 = 0;
    r7 = fr + 0;
    r1 = r5 + 0x36;
    r3 = 0;
    r14 = 0;
    r5 = r5 + 0x36;
    if (((t13 << 0xd) >> 0x1f) == 0) {
        if (r4 != 0) {
            *G<u32>(fr + 0) = 0;
            *G<u32>(fr + 4) = 0x40000;
            r0 = 0;
            r1 = 0x40000;
        }
    }
    switch (r6) {
        case 0: goto L_2e83a8;
        case 1: goto L_2e83c4;
        case 2: goto L_2e83f4;
        case 3: goto L_2e8424;
        case 4: goto L_2e845c;
    }
    goto L_2e847c;
L_2e83a8:
    t14 = *G<u32>(fr + 0);
    t15 = *G<u32>(fr + 4);
    *G<u32>(fr + 0) = ((t14 >> 0xa) << 0xa) | r4;
    r2 = ((t14 >> 0xa) << 0xa) | r4;
    r0 = t15;
    goto L_2e841c;
L_2e83c4:
    t16 = *G<u32>(fr + 0);
    t17 = *G<u32>(fr + 4);
    *G<u32>(fr + 4) = t17 | (0 | (r4 >> 0x16));
    *G<u32>(fr + 0) = ((t16 & 0xfff3ffff) & 0xfffc03ff) | (r4 << 0xa);
    r2 = ((t16 & 0xfff3ffff) & 0xfffc03ff) | (r4 << 0xa);
    r1 = 0 | (r4 >> 0x16);
    r0 = t17 | (0 | (r4 >> 0x16));
    r12 = 0;
    goto L_2e8470;
L_2e83f4:
    t18 = *G<u32>(fr + 0);
    t19 = *G<u32>(fr + 4);
    *G<u32>(fr + 0) = ((t18 & 0xcfffffff) & 0xf00fffff) | (r4 << 0x14);
    r2 = (t18 & 0xcfffffff) & 0xf00fffff;
    r1 = ((t18 & 0xcfffffff) & 0xf00fffff) | (r4 << 0x14);
    r0 = t19 | (0 | (r4 >> 0xc));
    r12 = 0;
    r3 = 0 | (r4 >> 0xc);
L_2e841c:
    *G<u32>(fr + 4) = r0;
    goto L_2e8470;
L_2e8424:
    t20 = *G<u32>(fr + 0);
    t21 = *G<u32>(fr + 4);
    *G<u32>(fr + 0) = t20 & 0x3fffffff;
    *G<u32>(fr + 4) = t21 & 0xffffff00;
    t22 = *G<u32>(fr + 4);
    *G<u32>(fr + 4) = t22 | (0 | (r4 >> 2));
    *G<u32>(fr + 0) = (t20 & 0x3fffffff) | (r4 << 0x1e);
    r0 = t22 | (0 | (r4 >> 2));
    r2 = (t20 & 0x3fffffff) | (r4 << 0x1e);
    r1 = 0 | (r4 >> 2);
    r3 = t20 & 0x3fffffff;
    r12 = 0;
    goto L_2e8470;
L_2e845c:
    t23 = *G<u32>(fr + 4);
    *G<u32>(fr + 4) = ((t23 & 0xfffcffff) & 0xffff00ff) | (r4 << 8);
    r2 = (t23 & 0xfffcffff) & 0xffff00ff;
    r1 = ((t23 & 0xfffcffff) & 0xffff00ff) | (r4 << 8);
L_2e8470:
    t24 = (u32)sub_316E64(r5, r7);
    r1 = r7;
    r0 = t24;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_2e847c:
    return r0;
}

// 0x2e830c: machine-generated draft
// not decompiled yet: sub_2F7B30, sub_316E64
GFUNC(0x2e830c, u32, sub_2E830C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{}, r14{};
    u32 t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(32);   // 32 bytes of locals
    r4 = r2;
    r5 = r0;
    r6 = r1;
    if (r2 != 0) {
        t2 = (u32)sub_2F7B30(0, r4, r1);
        r0 = t2;
        r2 = 0;
        r1 = 0;
        r14 = 0;
        if (t2 == 0) goto L_2e847c;
    }
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    t3 = (u32)sub_316E64(fr + 0, r5 + 0x36);
    t4 = *G<u32>(fr + 4);
    r0 = (t4 << 0xd) >> 0x1f;
    r2 = 0;
    r7 = fr + 0;
    r1 = r5 + 0x36;
    r3 = 0;
    r14 = 0;
    r5 = r5 + 0x36;
    if (((t4 << 0xd) >> 0x1f) == 0) {
        if (r4 != 0) {
            *G<u32>(fr + 0) = 0;
            *G<u32>(fr + 4) = 0x40000;
            r0 = 0;
            r1 = 0x40000;
        }
    }
    switch (r6) {
        case 0: goto L_2e83a8;
        case 1: goto L_2e83c4;
        case 2: goto L_2e83f4;
        case 3: goto L_2e8424;
        case 4: goto L_2e845c;
    }
    goto L_2e847c;
L_2e83a8:
    t5 = *G<u32>(fr + 0);
    t6 = *G<u32>(fr + 4);
    *G<u32>(fr + 0) = ((t5 >> 0xa) << 0xa) | r4;
    r2 = ((t5 >> 0xa) << 0xa) | r4;
    r0 = t6;
    goto L_2e841c;
L_2e83c4:
    t7 = *G<u32>(fr + 0);
    t8 = *G<u32>(fr + 4);
    *G<u32>(fr + 4) = t8 | (0 | (r4 >> 0x16));
    *G<u32>(fr + 0) = ((t7 & 0xfff3ffff) & 0xfffc03ff) | (r4 << 0xa);
    r2 = ((t7 & 0xfff3ffff) & 0xfffc03ff) | (r4 << 0xa);
    r1 = 0 | (r4 >> 0x16);
    r0 = t8 | (0 | (r4 >> 0x16));
    r12 = 0;
    goto L_2e8470;
L_2e83f4:
    t9 = *G<u32>(fr + 0);
    t10 = *G<u32>(fr + 4);
    *G<u32>(fr + 0) = ((t9 & 0xcfffffff) & 0xf00fffff) | (r4 << 0x14);
    r2 = (t9 & 0xcfffffff) & 0xf00fffff;
    r1 = ((t9 & 0xcfffffff) & 0xf00fffff) | (r4 << 0x14);
    r0 = t10 | (0 | (r4 >> 0xc));
    r12 = 0;
    r3 = 0 | (r4 >> 0xc);
L_2e841c:
    *G<u32>(fr + 4) = r0;
    goto L_2e8470;
L_2e8424:
    t11 = *G<u32>(fr + 0);
    t12 = *G<u32>(fr + 4);
    *G<u32>(fr + 0) = t11 & 0x3fffffff;
    *G<u32>(fr + 4) = t12 & 0xffffff00;
    t13 = *G<u32>(fr + 4);
    *G<u32>(fr + 4) = t13 | (0 | (r4 >> 2));
    *G<u32>(fr + 0) = (t11 & 0x3fffffff) | (r4 << 0x1e);
    r0 = t13 | (0 | (r4 >> 2));
    r2 = (t11 & 0x3fffffff) | (r4 << 0x1e);
    r1 = 0 | (r4 >> 2);
    r3 = t11 & 0x3fffffff;
    r12 = 0;
    goto L_2e8470;
L_2e845c:
    t14 = *G<u32>(fr + 4);
    *G<u32>(fr + 4) = ((t14 & 0xfffcffff) & 0xffff00ff) | (r4 << 8);
    r2 = (t14 & 0xfffcffff) & 0xffff00ff;
    r1 = ((t14 & 0xfffcffff) & 0xffff00ff) | (r4 << 8);
L_2e8470:
    t15 = (u32)sub_316E64(r5, r7);
    r1 = r7;
    r0 = t15;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_2e847c:
    return r0;
}

// 0x2e8488: machine-generated draft
// not decompiled yet: sub_3F1218
GFUNC(0x2e8488, u32, sub_2E8488, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f16{};
    u32 t1{}, t2{}, t5{};
    bool cnd_2e84bc{};
    const Frame fr(40);   // 40 bytes of locals
    *G<u8>(r0 + 0xe3) = r1;
    t1 = *G<u32>(0x48feb8);
    t2 = *G<u32>(0x48febc);
    *G<u32>(fr + 0) = t1;
    *G<u32>(fr + 4) = t2;
    r6 = r1;
    r5 = r0;
    r7 = r2;
    f16 = f0;
    r4 = 0;
    r8 = fr + 0;
    r1 = t2;
    r0 = t1;
L_2e84bc:
    t5 = (u32)sub_3F1218(*G<u32>((r5 + (*G<u32>(r8 + (r4 << 2)) << 2)) + 0x94), r6, 0, r7, f16, 0.0f, 0, 0, f2);
    cnd_2e84bc = (s32)(r4 + 1) < (s32)2;
    r0 = t5;
    r3 = 0;
    r2 = 0;
    r1 = 0;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_2e84bc) goto L_2e84bc;
    return r0;
}

// 0x2e84f8: machine-generated draft
// not decompiled yet: sub_320DD4
GFUNC(0x2e84f8, u32, sub_2E84F8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f16{}, f17{};
    u32 t2{}, t6{};
    float t4{};
    bool cnd_2e854c{};
    r4 = r0;
    f16 = f0;
    f17 = 0.0f;
    if (f0 > 0.0f) {
        r7 = 0x54090c;
        r8 = 0xe01;
        r6 = 0x5408d4;
        r5 = 0x5408e8;
    L_2e8528:
        if (r4 != 0) {
            t2 = *G<u32>(*G<u32>(r7) + 4);
            r0 = t2;
            if ((t2 & r8) != 0) {
                return 1;
            }
        }
        t4 = *G<float>(*G<u32>(r6));
        t6 = (u32)sub_320DD4(*G<u32>(r5));
        cnd_2e854c = (f16 - t4) > f17;
        r0 = t6;
        f16 = f16 - t4;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (cnd_2e854c) goto L_2e8528;
    }
    return 0;
}

// 0x2e858c: machine-generated draft
GFUNC(0x2e858c, u32, sub_2E858C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    t1 = (u32)(s32)*G<s8>(r0 + 0xd1);
    t2 = *G<u32>(r0 + 4);
    r3 = t1;
    r2 = t2;
    if (!((t1 == r1) && ((t2 & 3) == 0))) {
        t3 = ((r1 == 0) ? (((r1 != 0) ? (r2 | 1) : r2) | 2) : ((r1 != 0) ? (r2 | 1) : r2));
        *G<u8>(r0 + 0xd1) = ((r1 == 0) ? 0 : ((r1 != 0) ? 1 : r1));
        *G<u32>(r0 + 4) = t3;
        r1 = ((r1 == 0) ? 0 : ((r1 != 0) ? 1 : r1));
        r2 = t3;
    }
    return r0;
}

// 0x2e85c0: machine-generated draft
// not decompiled yet: sub_26F0B4, sub_27DA5C
GFUNC(0x2e85c0, u32, sub_2E85C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t10{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t9{};
    bool cnd_2e8650{};
    if (r2 != 0) { *G<u32>(r2) = ((r2 != 0) ? 0xffffffff : r0); }
    t2 = (u32)sub_26F0B4(*G<u32>(0x530640), 0x35);
    t3 = xr.r1;
    r5 = r2;
    r6 = r0;
    r8 = 0x530640;
    r7 = r1;
    r4 = 0;
    r3 = 0;
    r14 = 0;
    r9 = (((s32)(t2 & 0xff) > (s32)0) ? 8 : r9);
    r0 = t2 & 0xff;
    r1 = t3;
    r2 = 0;
    if ((s32)(t2 & 0xff) > (s32)0) {
    L_2e85fc:
        t4 = *G<u32>(r6 + 0xd0c);
        t5 = *G<u8>((t4 + (r9 + (((r4 << 4) - r4) << 3))) + 0x34);
        r0 = t4 + (r9 + (((r4 << 4) - r4) << 3));
        r1 = t5;
        if (t5 != 0) {
            if (r7 == 0) goto L_2e8650;
            t6 = (u32)sub_27DA5C(r0, r7);
            r1 = 0;
            r0 = t6;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t6 == 0) goto L_2e8650;
            return r4;
        }
        if (r5 != 0) {
            t7 = *G<u32>(r5);
            if ((t7 + 1) == 0) { *G<u32>(r5) = r4; }
            r0 = t7;
        }
    L_2e8650:
        t9 = (u32)sub_26F0B4(*G<u32>(r8), 0x35);
        t10 = xr.r1;
        cnd_2e8650 = (s32)(t9 & 0xff) > (s32)(r4 + 1);
        r0 = t9 & 0xff;
        r4 = r4 + 1;
        r1 = t10;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (cnd_2e8650) goto L_2e85fc;
    }
    return 0xffffffff;
}

// 0x2e8678: machine-generated draft
GFUNC(0x2e8678, u32, sub_2E8678, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t6{}, t7{};
    t1 = *G<u32>(r0 + 0xc);
    r4 = r0;
    r0 = r1;
    r1 = t1;
    if ((t1 & 4) != 0) {
        if ((r2 == 0) || (r0 == 0)) goto L_2e86c8;
        return vcallx(r0, 1, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    }
    *G<u32>(r4 + 0x31c) = r0;
    t6 = vcallx(r0, 2, *G<u32>(*G<u32>(r0) + 8), r2, r3, f0, f1, 0, 0, f2, f3);
    t7 = *G<u32>(r4 + 0xc);
    *G<u32>(r4 + 0xc) = t7 | 2;
    r1 = 0;
    r0 = t7 | 2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_2e86c8:
    return r0;
}

// 0x2e86cc: machine-generated draft
// not decompiled yet: sub_2E9750, sub_2E9824, sub_31B9F4
GFUNC(0x2e86cc, u32, sub_2E86CC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t12{}, t14{}, t18{}, t23{}, t25{}, t29{}, t3{}, t34{}, t38{}, t42{}, t7{};
    float t17{}, t6{};
    const Frame fr(80);   // 80 bytes of locals
    *G<float>(r0 + 4) = 0.5f;
    *G<u8>(r0 + 8) = ((r2 == 0) ? 1 : ((r2 != 0) ? 2 : r0));
    *G<u32>(r0 + 0x10) = 0x4c92d8;
    *G<u32>(r0 + 0x14) = 0;
    *G<u32>(r0) = 0x49bdf8;
    *G<u32>(r0 + 0x34) = r1;
    *G<u8>(r0 + 0x80) = r2;
    t1 = *G<u32>(r0 + 0x34);
    *G<u32>(fr + 0x10) = 0x4c7618;
    *G<u32>(fr + 0x18) = t1;
    *G<u32>(fr + 0x1c) = 0;
    t3 = (u32)sub_2E9824(*G<u32>(t1 + 4), 0x49bde0, 0, 0, 0.5f, f1, 0, 0, f2, f3);
    t6 = xr.s3;
    *G<u32>(fr + 0x1c) = t3;
    t7 = (u32)sub_2E9750(fr + 0, fr + 0x10);
    *G<u32>(r0 + 0x44) = *G<u32>(fr + 0);
    *G<u32>(r0 + 0x48) = *G<u32>(fr + 4);
    *G<u32>(r0 + 0x4c) = *G<u32>(fr + 8);
    t12 = *G<u32>(r0 + 0x34);
    *G<u32>(fr + 0x10) = 0x4c7618;
    *G<u32>(fr + 0x18) = t12;
    *G<u32>(fr + 0x1c) = 0;
    t14 = (u32)sub_2E9824(*G<u32>(t12 + 4), 0x49bdcc, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, t6);
    t17 = xr.s3;
    *G<u32>(fr + 0x1c) = t14;
    t18 = (u32)sub_2E9750(fr + 0, fr + 0x10);
    *G<u32>(r0 + 0x5c) = *G<u32>(fr + 0);
    *G<u32>(r0 + 0x60) = *G<u32>(fr + 4);
    *G<u32>(r0 + 0x64) = *G<u32>(fr + 8);
    t23 = *G<u32>(r0 + 0x34);
    *G<u32>(fr + 0x10) = 0x4c7618;
    *G<u32>(fr + 0x18) = t23;
    *G<u32>(fr + 0x1c) = 0;
    t25 = (u32)sub_2E9824(*G<u32>(t23 + 4), 0x49bdbc, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, t17);
    *G<u32>(fr + 0x1c) = t25;
    t29 = (u32)sub_2E9750(fr + 0, fr + 0x10);
    *G<u32>(r0 + 0x74) = *G<u32>(fr + 0);
    *G<u32>(r0 + 0x78) = *G<u32>(fr + 4);
    *G<u32>(r0 + 0x7c) = *G<u32>(fr + 8);
    *G<float>(fr + 0x20) = 0.0f;
    *G<float>(fr + 0x24) = -160.0f;
    *G<float>(fr + 0x28) = 0.0f;
    t34 = (u32)sub_31B9F4(r0 + 0x44, fr + 0x20, fr + 0);
    *G<u32>(r0 + 0x38) = *G<u32>(fr + 0);
    *G<u32>(r0 + 0x3c) = *G<u32>(fr + 4);
    *G<u32>(r0 + 0x40) = *G<u32>(fr + 8);
    *G<float>(fr + 0) = 0.0f;
    *G<float>(fr + 4) = 160.0f;
    *G<float>(fr + 8) = 0.0f;
    t38 = (u32)sub_31B9F4(r0 + 0x5c, fr + 0, fr + 0x20);
    *G<u32>(r0 + 0x50) = *G<u32>(fr + 0x20);
    *G<u32>(r0 + 0x54) = *G<u32>(fr + 0x24);
    *G<u32>(r0 + 0x58) = *G<u32>(fr + 0x28);
    *G<float>(fr + 0) = 0.0f;
    *G<float>(fr + 4) = 160.0f;
    *G<float>(fr + 8) = 0.0f;
    t42 = (u32)sub_31B9F4(r0 + 0x74, fr + 0, fr + 0x20);
    *G<u32>(r0 + 0x68) = *G<u32>(fr + 0x20);
    *G<u32>(r0 + 0x6c) = *G<u32>(fr + 0x24);
    *G<u32>(r0 + 0x70) = *G<u32>(fr + 0x28);
    return r0;
}

// 0x2e88e0: machine-generated draft
// not decompiled yet: sub_1195A4, sub_31C0B4, sub_3204C0, sub_320C24, sub_320DD4
GFUNC(0x2e88e0, u32, sub_2E88E0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t11{}, t12{}, t14{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t24{}, t25{}, t26{}, t27{}, t29{}, t3{}, t30{}, t31{}, t33{}, t34{}, t35{}, t36{}, t37{}, t4{}, t5{}, t7{}, t9{};
    bool cnd_2e890c{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u32>(r0 + 0x18);
    r4 = r0;
    r6 = r1;
    r2 = 0;
    r0 = t1;
    if (t1 != 0) {
    L_2e88fc:
        t2 = *G<u32>(r0);
        r0 = t2;
        r2 = r2 + 1;
        if (t2 != 0) goto L_2e88fc;
    }
    t3 = *G<u32>(r4 + 0x1c);
    cnd_2e890c = (t3 + (r2 + 1)) > 0x20;
    r0 = t3 + (r2 + 1);
    r7 = 0;
    r5 = (((t3 + (r2 + 1)) > 0x20) ? 0xffffffff : r5);
    r2 = r2 + 1;
    if (!(cnd_2e890c)) {
        t4 = *G<u32>(r4 + 0x10);
        *G<u32>(r4 + 0x10) = t4 + 1;
        t5 = (u32)sub_320C24(0xc, 0, 0, r3);
        if (t5 != 0) { *G<u32>(t5 + 8) = t4; }
        if (t5 != 0) { *G<u32>(t5 + 4) = r7; }
        t7 = *G<u32>(r4 + 0x1c);
        *G<u32>((r4 + (t7 << 2)) + 0x20) = t5;
        *G<u32>((r4 + (*G<u32>(r4 + 0x1c) << 2)) + 0xa0) = r6;
        t9 = *G<u32>(r4 + 0x1c);
        *G<u32>(r4 + 0x1c) = t9 + 1;
        r5 = t4;
        r0 = t9;
        r2 = t7;
        r1 = t9 + 1;
        r3 = 0;
        r14 = 0;
    }
    t11 = (u32)sub_31C0B4(fr + 0, *G<u32>(0x54137c));
    if ((t11 >> 0x1f) != 0) { t12 = (u32)sub_3204C0(t11, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    t14 = *G<u32>(fr + 0);
    t16 = (u32)sub_31C0B4(fr + 0, *G<u32>(0x4a1184));
    if ((t16 >> 0x1f) != 0) { t17 = (u32)sub_3204C0(t16, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    if ((t16 >> 0x1f) != 0) { t18 = xr.r1; }
    t19 = *G<u32>(fr + 0);
    r0 = t19;
    r6 = 0x5408e8;
    r1 = (((t16 >> 0x1f) != 0) ? t18 : (t16 >> 0x1f));
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r8 = t14;
    if (t14 == t19) {
        t20 = (u32)sub_1195A4(r4, 0, 0, r3);
        t21 = *G<u32>(r4 + 0x18);
        r0 = t21;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t21 != 0) {
        L_2e89cc:
            t22 = *G<u32>(r0 + 8);
            r1 = t22;
            if (t22 == r5) {
                r7 = *G<u32>(r0 + 4);
            } else {
                t24 = *G<u32>(r0);
                r0 = t24;
                if (t24 != 0) goto L_2e89cc;
            }
        }
        t25 = *G<u32>(r7 + 8);
        r1 = t25;
        r0 = r7;
        if (t25 != 0) {
            t26 = *G<u16>(r1 + 4);
            *G<u16>(r1 + 4) = t26 | 1;
            r2 = t26 | 1;
        }
        t27 = *G<u32>(r0 + 0xc);
        r1 = t27;
        if (t27 == 0) goto L_2e8a88;
    } else {
    L_2e8a18:
        t29 = (u32)sub_320DD4(*G<u32>(r6));
        t30 = *G<u32>(r4 + 0x18);
        r0 = t30;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t30 != 0) {
        L_2e8a2c:
            t31 = *G<u32>(r0 + 8);
            r2 = t31;
            if (t31 == r5) {
                r0 = *G<u32>(r0 + 4);
                goto L_2e8a50;
            }
            t33 = *G<u32>(r0);
            r0 = t33;
            if (t33 != 0) goto L_2e8a2c;
        }
        r0 = r7;
    L_2e8a50:
        if (r0 == 0) goto L_2e8a18;
        t34 = *G<u32>(r0 + 8);
        r1 = t34;
        if (t34 != 0) {
            t35 = *G<u16>(r1 + 4);
            *G<u16>(r1 + 4) = t35 | 1;
            r2 = t35 | 1;
        }
        t36 = *G<u32>(r0 + 0xc);
        r1 = t36;
        if (t36 == 0) goto L_2e8a88;
    }
    t37 = *G<u16>(r1 + 4);
    *G<u16>(r1 + 4) = t37 | 1;
    r2 = t37 | 1;
L_2e8a88:
    return r0;
}

// 0x2e8a98: machine-generated draft
GFUNC(0x2e8a98, u32, sub_2E8A98, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(r0 + 0x10);
    *G<float>(t1 + 0xc0) = f0;
    return t1;
}

// 0x2e8aa4: machine-generated draft
// not decompiled yet: sub_318888, sub_3218E8
EXTRA_RESULTS(0x2e8aa4, 2)
GFUNC(0x2e8aa4, u32, sub_2E8AA4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_2e8bd0{};
    t1 = *G<u32>(r0 + 0x60);
    r8 = r2;
    r9 = r1;
    r4 = t1;
    r10 = 0;
    if (t1 != 0) goto L_2e8af0;
    t2 = *G<u32>(r0 + 0x5c);
    r4 = t2;
    r5 = 0x54d850;
    if (t2 == 0) goto L_2e8be0;
    t5 = vcallx(r4, 2, *G<u32>(*G<u32>(r4) + 8), r2, r3, f0, f1, 0, 0, f2, f3);
    t22 = xr.r1;
    r0 = t5;
    r1 = t22;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_2e8ae0:
    if (r0 != r5) goto L_2e8b38;
    if (r4 == 0) goto L_2e8be0;
L_2e8af0:
    t6 = *G<u32>(r4 + 8);
    r0 = t6;
    if (t6 != 0) {
        t7 = *G<u32>(r0);
        r1 = 0x40000092 & ~t7;
        r2 = 0x40000092;
        r0 = (((0x40000092 & ~t7) != 0) ? 0 : r0);
    }
    if (r0 == 0) goto L_2e8be4;
    t8 = *G<u32>(r0 + 0xe0);
    t9 = *G<u32>(((t8 != 0) ? (t8 + (r0 + 0xe0)) : ((t8 == 0) ? r10 : r6)) + 0x18);
    r1 = t8;
    r5 = 0;
    r6 = ((t8 != 0) ? (t8 + (r0 + 0xe0)) : ((t8 == 0) ? r10 : r6));
    r0 = t9;
    if ((s32)t9 > (s32)0) goto L_2e8b48;
    goto L_2e8be0;
L_2e8b38:
    t10 = *G<u32>(r0);
    r0 = t10;
    if (t10 != 0) goto L_2e8ae0;
    goto L_2e8be0;
L_2e8b48:
    t11 = *G<u32>(r6 + 0x1c);
    t12 = ((t11 == 0) ? r10 : ((t11 != 0) ? ((r6 + 0x1c) + t11) : (r6 + 0x1c)));
    r1 = t11;
    r0 = t12;
    r4 = ((t12 == 0) ? 0 : r4);
    if (t12 != 0) {
        t13 = *G<u32>((r0 + (r5 << 4)) + 0x28);
        t14 = ((t13 == 0) ? r10 : ((t13 != 0) ? (t13 + ((r0 + (r5 << 4)) + 0x28)) : r4));
        r0 = (r0 + (r5 << 4)) + 0x28;
        r1 = t13;
        r4 = t14;
    }
    t15 = (u32)sub_3218E8(r9, 0, r2);
    t16 = *G<u32>(r4);
    t17 = (u32)sub_3218E8(((t16 == 0) ? r10 : ((t16 != 0) ? (t16 + r4) : t16)), 0, 0);
    t18 = *G<u32>(r4);
    t19 = (u32)sub_318888(((t18 == 0) ? 0 : (t18 + r4)), r9, ((t15 > t17) ? t15 : t17));
    t20 = xr.r1;
    r0 = t19;
    r1 = t20;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r7 = t15;
    if (t19 == 0) goto L_2e8be8;
    t21 = *G<u32>(r6 + 0x18);
    cnd_2e8bd0 = (s32)t21 > (s32)(r5 + 1);
    r0 = t21;
    r5 = r5 + 1;
    if (cnd_2e8bd0) goto L_2e8b48;
L_2e8be0:
    r0 = 0;
L_2e8be4:
    return (xr.r1 = r1, r0);
L_2e8be8:
    *G<u16>(r8) = r5;
    return (xr.r1 = r1, 1);
}

// 0x2e8bfc: machine-generated draft
// not decompiled yet: sub_1B4124, sub_304378, sub_321AB0
GFUNC(0x2e8bfc, u32, sub_2E8BFC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t6{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = *G<u32>(r0 + 0xc);
    if (t1 == 0) return r0;
    r1 = t1;
    r4 = r0;
    r2 = 0x3727c5ac;
    r5 = 0;
    r0 = f2u(f0);
    if ((s32)0x3727c5ac > (s32)f2u(f0)) {
        t2 = (u32)sub_304378(r4, r1, r1 + 0xc, r1 + 0x18);
        t3 = xr.r1;
        r3 = 0;
        r2 = 0;
        r0 = t2;
        r1 = t3;
        r14 = 0;
    } else {
        *G<u32>(fr + 0) = r5;
        t4 = (u32)sub_1B4124(r4, r1, r1 + 0xc, r1 + 0x18, f0, 0.0f, *G<u32>(fr + 0));
        r3 = 0;
        r2 = 0;
        r0 = t4;
        r1 = 0;
        r14 = 0;
    }
    t6 = (u32)sub_321AB0(*G<u32>(r4 + 0xc), 0, 0, r3);
    *G<u32>(r4 + 0xc) = r5;
    return t6;
}

// 0x2e8c60: machine-generated draft
// not decompiled yet: sub_305C60, sub_309A20
GFUNC(0x2e8c60, u32, sub_2E8C60, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t11{}, t12{}, t14{}, t15{}, t16{}, t2{}, t3{}, t5{}, t6{}, t8{}, t9{};
    t1 = *G<u32>(0x4fbd24);
    t2 = *G<u32>(0x4ec440);
    t3 = *G<u8>(t1 + 0xa8ca);
    t5 = *G<u32>(*G<u32>(t2 + 0x368));
    if (t5 > t3) { *G<u32>(t2 + 0x370) = t3; }
    if (t5 > t3) { *G<u8>(t2 + 0x378) = 1; }
    t6 = (u32)sub_309A20(t2 + 0x364, ((t5 <= t3) ? 0xffffffff : t3));
    *G<u32>(t2 + 0x374) = t6;
    t8 = *G<u32>(0x4ec440);
    t9 = *G<u8>(t6 + 1);
    t11 = *G<u32>(*G<u32>(t8 + 0x384));
    if (t11 > t9) { *G<u32>(t8 + 0x38c) = t9; }
    if (t11 > t9) { *G<u8>(t8 + 0x394) = 1; }
    t12 = (u32)sub_309A20(t8 + 0x380, ((t11 <= t9) ? 0xffffffff : t9));
    *G<u32>(t8 + 0x390) = t12;
    t14 = *G<u8>(t12 + 0x1a);
    t15 = *G<u8>(t12 + 0x19);
    t16 = *G<u8>(t12 + 0x18);
    return sub_305C60(*G<u32>(0x540af8), 0, t15, 0, (float)t16 * 0.003921568859368563f, (float)t15 * 0.003921568859368563f, 0, 0, (float)t14 * 0.003921568859368563f, 0.0f);
}

// 0x2e8d3c: machine-generated draft
// not decompiled yet: sub_305C60
GFUNC(0x2e8d3c, u32, sub_2E8D3C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_305C60(*G<u32>(0x540af8), 0, r2, 0, (float)r0 * 0.003921568859368563f, (float)r1 * 0.003921568859368563f, 0, 0, (float)r2 * 0.003921568859368563f, 0.0f);
}

// 0x2e8d84: machine-generated draft
// not decompiled yet: sub_2F9A7C
GFUNC(0x2e8d84, u32, sub_2E8D84, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{};
    u32 t1{}, t4{};
    float t5{}, t6{}, t7{}, t8{};
    t1 = *G<u32>(r0 + 4);
    r4 = t1;
    if (t1 != 0) {
        t4 = vcallx(r4, 3, 0, *G<u32>(*G<u32>(r4) + 0xc), r3, f0);
        t8 = xr.s3;
        t7 = xr.s2;
        t6 = xr.s1;
        t5 = xr.s0;
        return sub_2F9A7C(r4, 0, 0, 0, t5, t6, 0, 0, t7, t8);
    }
    return r0;
}

// 0x2e8db8: machine-generated draft
GFUNC(0x2e8db8, u32, sub_2E8DB8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r12{};
    float f2{};
    u32 t1{}, t2{};
    float t3{};
    bool cnd_2e8de8{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = *G<u8>(r0 + 0x2c);
    if (t1 != 0) return r0;
    r3 = t1;
    *G<u32>(fr + 8) = r0;
    *G<u32>(fr + 12) = r1;
    *G<u32>(fr + 16) = r2;
    *G<float>(fr + 0) = f0;
    *G<float>(fr + 4) = f1;
    r3 = r0 + 0x28;
    r12 = 0x3727c5ac;
    f0 = 0.0f;
    r0 = r0 + 0x50;
    if ((s32)f2u(f1) < (s32)0x3727c5ac) {
        if (f2u(f1) < (r12 | (r12 << 0x1a))) { *G<float>(r0) = f0; }
        cnd_2e8de8 = f2u(f1) < (r12 | (r12 << 0x1a));
        r4 = r12 | (r12 << 0x1a);
        r12 = f2u(f1);
        if (cnd_2e8de8) goto L_2e8e44;
    }
    *G<float>(r3 + 8) = f0;
    *G<u8>(r3 + 4) = 1;
    t2 = *G<u32>(fr + 0);
    *G<u32>(r3 + 0x18) = r1;
    *G<u32>(r3 + 0xc) = t2;
    *G<float>(r3 + 0x14) = f1;
    *G<u32>(r3 + 0x10) = r0;
    t3 = *G<float>(r3 + 0x14);
    *G<u8>(r3 + 5) = r2;
    *G<float>(r3 + 0x1c) = f0;
    *G<float>(r3 + 0x20) = t3 * (float)(s32)r1;
    *G<float>(r3 + 0x24) = (t3 * (float)(s32)r1) - f0;
    f2 = t3;
    r12 = t2;
    f1 = t3 * (float)(s32)r1;
    f0 = (t3 * (float)(s32)r1) - f0;
L_2e8e44:
    return r0;
}

// 0x2e8e58: machine-generated draft
// not decompiled yet: sub_2F9844, sub_2FE418
GFUNC(0x2e8e58, u32, sub_2E8E58, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    t1 = (u32)sub_2F9844(r0 + 0x10, r1 & 0xff, 2, r3, 1.0f, 0.0f, 0, 0, f2, f3);
    t2 = (u32)sub_2FE418(r0 + 0x10, r2, 0, 0, 0.0f);
    t3 = (u32)sub_2F9844(r0 + 0x2c, r1 & 0xff, 2, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t4 = (u32)sub_2FE418(r0 + 0x2c, r2, 0, 0, 0.0f);
    t5 = (u32)sub_2F9844(r0 + 0x48, r1 & 0xff, 2, 0, 1.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    return sub_2FE418(r0 + 0x48, r2, 0, 0, 0.0f);
}

// 0x2e8efc: machine-generated draft
// not decompiled yet: sub_306494, sub_3154A4
GFUNC(0x2e8efc, u32, sub_2E8EFC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t11{}, t2{}, t3{}, t4{}, t5{}, t6{}, t8{};
    const Frame fr(32);   // 32 bytes of locals
    t2 = *G<u8>(*G<u32>(0x530640) + 0x405);
    if (t2 != 2) return r0;
    r2 = t2;
    t3 = (u32)(s32)*G<s8>(r0 + 0x94);
    if (t3 == r1) return r0;
    r2 = t3;
    *G<u8>(r0 + 0x94) = r1;
    t4 = *G<u32>(0x5361e4);
    *G<u8>(t4 + 0x32) = r1;
    if (r1 == 0) return r0;
    r2 = t4;
    t5 = *G<u32>(r0 + 4);
    t6 = (u32)sub_306494();
    t8 = (u32)sub_3154A4(t5 + 0x28, *G<u32>(t6 + 0x10) + 0x14, fr + 0);
    *G<u32>(r0 + 0x88) = *G<u32>(fr + 0);
    *G<u32>(r0 + 0x8c) = *G<u32>(fr + 4);
    t11 = *G<u32>(fr + 8);
    *G<u32>(r0 + 0x90) = t11;
    return t11;
}

// 0x2e8f8c: machine-generated draft
GFUNC(0x2e8f8c, u32, sub_2E8F8C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t4{};
    const Frame fr(16);   // 16 bytes of locals
    *G<u32>(fr + 0) = 0x4ca6d4;
    *G<float>(fr + 4) = f0;
    t1 = *G<u32>(r0 + 4);
    t4 = vcallx(t1, 9, fr + 0, *G<u32>(*G<u32>(t1) + 0x24), r3, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4));
    return t4;
}

// 0x2e8fc0: machine-generated draft
// not decompiled yet: sub_2F0D24, sub_2FDF24
GFUNC(0x2e8fc0, u32, sub_2E8FC0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{};
    t1 = (u32)sub_2FDF24(1, 0, 0, 0, 0.0f, f1);
    return sub_2F0D24(r0, r1, r2, 0, f0, 0.0f, 0, 0, 0.0f, 0.0f);
}

// 0x2e8ffc: machine-generated draft
// not decompiled yet: sub_316970
GFUNC(0x2e8ffc, u32, sub_2E8FFC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t2{}, t7{};
    u64 t3{}, t4{}, t5{}, t6{};
    const Frame fr(32);   // 32 bytes of locals
    *G<u16>(r1) = 0;
    *G<u16>(r2) = 0;
    *G<u16>(r3) = 0;
    *G<u32>(fr + 0) = 0x1a;
    t1 = (u32)sub_316970(0x530670, 0, 0x26d694b3, 0x112e0be8, 0.0f, 0.0f, *G<u32>(fr + 0));
    t2 = xr.r1;
    r0 = t1;
    r7 = 0;
    r5 = r2;
    r6 = r3;
    r4 = r1;
    r14 = 0;
    r2 = 0;
    r3 = 0;
    r1 = t2;
    if (t1 != 0) {
        t3 = (((u64)r0 << 32) | r7) + (u64)((s64)(s32)0x91a2b3c5 * (s32)r0);
        *G<u16>(r4) = (u32)((s32)(u32)(t3 >> 32) >> 0xb) - (u32)((s32)(u32)(t3 >> 32) >> 0x1f);
        t4 = (((u64)r0 << 32) | r7) + (u64)((s64)(s32)0x91a2b3c5 * (s32)r0);
        t5 = (((u64)(r0 + ((((u32)((s32)(u32)(t4 >> 32) >> 0xb) - (u32)((s32)(u32)(t4 >> 32) >> 0x1f)) * 0xffffff1f) << 4)) << 32) | r7) + (u64)((s64)(s32)0x88888889 * (s32)(r0 + ((((u32)((s32)(u32)(t4 >> 32) >> 0xb) - (u32)((s32)(u32)(t4 >> 32) >> 0x1f)) * 0xffffff1f) << 4)));
        *G<u16>(r5) = (u32)((s32)(u32)(t5 >> 32) >> 5) - (u32)((s32)(u32)(t5 >> 32) >> 0x1f);
        t6 = (((u64)r0 << 32) | r7) + (u64)((s64)(s32)0x88888889 * (s32)r0);
        t7 = ((u32)((s32)(u32)(t6 >> 32) >> 5) - (u32)((s32)(u32)(t6 >> 32) >> 0x1f)) - (((u32)((s32)(u32)(t6 >> 32) >> 5) - (u32)((s32)(u32)(t6 >> 32) >> 0x1f)) << 4);
        *G<u16>(r6) = r0 + (t7 << 2);
        r1 = t7;
        r8 = r0;
        r2 = (u32)(t6 >> 32);
        r3 = (u32)((s32)(u32)(t5 >> 32) >> 5);
        r7 = (u32)t6;
        r0 = r0 + (t7 << 2);
    }
    return r0;
}

// 0x2e90c8: machine-generated draft
// not decompiled yet: sub_27D848, sub_2F1610, sub_2FF48C
GFUNC(0x2e90c8, u32, sub_2E90C8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t10{}, t11{}, t12{}, t13{}, t14{}, t16{}, t17{}, t2{}, t4{}, t5{}, t7{}, t8{}, t9{};
    const Frame fr(40);   // 40 bytes of locals
    if (r1 > 2) return r0;
    r2 = ((r1 == 1) ? 1 : 0);
    if (r1 != 1) {
        r2 = ((r1 == 2) ? 2 : r2);
    }
    t2 = (u32)sub_2F1610(*G<u32>(0x530640), 0x93, r2, fr + 0);
    t4 = *G<u32>(fr + 4);
    t5 = *G<u32>(fr + 0);
    t7 = (u32)sub_27D848(fr + 0, *G<u32>(0x4e6488), 6);
    t8 = *G<u32>(fr + 0);
    t9 = *G<u32>(fr + 4);
    *G<u32>(0x530670) = t8;
    *G<u32>(0x530674) = t9;
    t10 = *G<u32>(0x4e6480);
    t11 = *G<u32>(0x4e6484);
    r4 = r1;
    r7 = 0x530640;
    r3 = t11 ^ t4;
    r0 = t8;
    r2 = (t10 ^ t5) | (t11 ^ t4);
    r14 = 0;
    r5 = t4;
    r6 = t5;
    r1 = t9;
    if (((t10 ^ t5) | (t11 ^ t4)) != 0) {
        t12 = r1;
        t13 = r5;
        t14 = ((r0 >= r6) ? 0 : 1);
        r2 = (t12 - t13) - t14;
        if ((((s64)(s32)t12 - (s32)t13 - t14) >= 0)) goto L_2e918c;
    }
    r2 = ((r4 == 1) ? 1 : 0);
    if (r4 != 1) {
        r2 = ((r4 == 2) ? 2 : r2);
    }
    *G<u32>(fr + 0) = r0;
    *G<u32>(fr + 4) = r1;
    *G<u32>(fr + 8) = 0;
    *G<u32>(fr + 0xc) = 0;
    *G<u32>(fr + 0x10) = 0;
    t16 = (u32)sub_2FF48C(*G<u32>(r7), 0x93, r2, fr + 0);
    t17 = xr.r1;
    r3 = 0;
    r0 = t16;
    r1 = t17;
    r2 = 0;
    r14 = 0;
L_2e918c:
    return r0;
}

// 0x2e91a0: machine-generated draft
GFUNC(0x2e91a0, u32, sub_2E91A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    const Frame fr(52, 32);   // 20 bytes of locals, 8 stack arguments
    *G<u32>(fr + 20) = a4;
    *G<u32>(fr + 24) = a5;
    *G<u32>(fr + 28) = a6;
    *G<u32>(fr + 32) = a7;
    *G<u32>(fr + 36) = a8;
    *G<u32>(fr + 40) = a9;
    *G<u32>(fr + 44) = a10;
    *G<u32>(fr + 48) = a11;
    t1 = *G<u32>(fr + 0x14);
    t2 = *G<u32>(fr + 0x18);
    t3 = *G<u32>(fr + 0x1c);
    t4 = *G<u32>(fr + 0x20);
    t5 = *G<u32>(fr + 0x24);
    *G<u8>(r0 + 0x41) = 1;
    *G<u16>(r0 + 0x44) = r1;
    *G<u16>(r0 + 0x46) = r2;
    *G<u16>(r0 + 0x4c) = r3;
    *G<u16>(r0 + 0x4e) = t1;
    if ((s32)t2 >= (s32)0) { *G<u16>(r0 + 0x48) = t2; }
    if ((s32)t2 >= (s32)0) { *G<u16>(r0 + 0x4a) = t3; }
    if ((s32)t2 >= (s32)0) { *G<u16>(r0 + 0x50) = t4; }
    if ((s32)t2 >= (s32)0) { *G<u16>(r0 + 0x52) = t5; }
    if ((s32)t2 < (s32)0) { *G<u16>(r0 + 0x48) = r1; }
    if ((s32)t2 < (s32)0) { *G<u16>(r0 + 0x4a) = r2; }
    if ((s32)t2 < (s32)0) { *G<u16>(r0 + 0x50) = r3; }
    if ((s32)t2 < (s32)0) { *G<u16>(r0 + 0x52) = t1; }
    return r0;
}

// 0x2e91f4: machine-generated draft
// not decompiled yet: sub_169868, sub_2E61E8, sub_2E6224, sub_2EDFAC, sub_2F0248, sub_2F4CF8, sub_2F5F28, sub_309A20
GFUNC(0x2e91f4, u32, sub_2E91F4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t11{}, t16{}, t17{}, t19{}, t21{}, t22{}, t3{}, t4{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u32>(0x4ec440);
    t3 = *G<u32>(*G<u32>(t1 + 0x96c));
    if (t3 > r0) { *G<u32>(t1 + 0x974) = r0; }
    if (t3 > r0) { *G<u8>(t1 + 0x97c) = 1; }
    t4 = (u32)sub_309A20(t1 + 0x968, ((t3 <= r0) ? 0xffffffff : r0));
    *G<u32>(t1 + 0x978) = t4;
    t6 = *G<u32>(t4);
    r6 = r1;
    r5 = r0;
    r7 = 1;
    r4 = 0x530640;
    r2 = 0;
    r14 = 0;
    r1 = t6;
    r0 = t4;
    if ((t6 & 1) != 0) {
        t7 = *G<u32>(r4);
        *G<u8>(t7 + 0x3f9) = r7;
        *G<u8>(t7 + 0x3f8) = 0;
        *G<u8>(t7 + 0x3fa) = r7;
        r1 = t7;
        r2 = 0;
    }
    t8 = *G<u32>(r0);
    if ((t8 & 2) == 0) { t9 = *G<u32>(r4); }
    if ((t8 & 2) == 0) { *G<u8>((((t8 & 2) == 0) ? t9 : t8) + 0x3fa) = r7; }
    t11 = (u32)sub_169868(*G<u32>(r4) + 0x54, r5);
    *G<u32>(*G<u32>(r4) + 0x3d8) = t11;
    *G<u8>(*G<u32>(*G<u32>(0x5361e4) + 0xc) + 2) = r7;
    t16 = (u32)sub_2F5F28(0, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
    t17 = (u32)sub_2E6224(1);
    t19 = (u32)sub_2F0248((u32)(u16)r6, 0, 0, 0, *G<float>(0x49f580), 1.0f, 0, 0, 0.0f, 0.0f);
    t21 = (u32)sub_2E61E8(*G<u32>(0x5361e4), 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t22 = (u32)sub_2F4CF8();
    return sub_2EDFAC(5, 0);
}

// 0x2e930c: machine-generated draft
GFUNC(0x2e930c, u32, sub_2E930C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    t1 = *G<u32>(r0 + 0x14);
    r0 = t1;
    if (t1 == 0) goto L_2e932c;
L_2e9318:
    t2 = *G<u32>(r0 + 4);
    r2 = t2;
    if (t2 != r1) goto L_2e9330;
    *G<u8>(r0 + 8) = 1;
    r1 = 1;
L_2e932c:
    return r0;
L_2e9330:
    t3 = *G<u32>(r0);
    r0 = t3;
    if (t3 != 0) goto L_2e9318;
    return r0;
}

// 0x2e9340: machine-generated draft
// not decompiled yet: sub_2D9CD8, sub_2D9D04, sub_2D9D44, sub_2D9DE4, sub_2E9824, sub_30E584, sub_30E58C, sub_31CC30, sub_320C24
GFUNC(0x2e9340, u32, sub_2E9340, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f2{}, f3{}, f4{}, f5{}, f6{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t15{}, t20{}, t21{}, t22{}, t24{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t35{}, t39{}, t4{}, t40{}, t41{}, t43{}, t44{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t16{}, t17{}, t18{}, t19{}, t26{}, t27{}, t37{}, t38{};
    const Frame fr(160, 8);   // 152 bytes of locals, 2 stack arguments
    *G<u32>(fr + 152) = a4;
    *G<u32>(fr + 156) = a5;
    t1 = *G<u32>(fr + 0x9c);
    t3 = (u32)sub_31CC30(*G<u32>(r1 + 0x10));
    t4 = *G<u16>(r1 + 2);
    t5 = *G<u16>(r1);
    t6 = *G<u16>(r1);
    t7 = *G<u16>(r1 + 2);
    *G<u16>(fr + 0xc) = 0;
    *G<u16>(fr + 0x10) = 0;
    *G<u16>(fr + 0xe) = 0;
    *G<u16>(fr + 0x12) = 0;
    *G<u32>(fr + 4) = 0;
    *G<u32>(fr + 8) = t3;
    *G<u32>(fr + 0xc) = (u32)(u16)t5 | (t4 << 0x10);
    *G<u32>(fr + 0x10) = (u32)(u16)t6 | (t7 << 0x10);
    *G<u8>(fr + 0x14) = 9;
    t8 = (u32)sub_320C24(0x158, 0, 0, (u32)(u16)t6 | (t7 << 0x10));
    t9 = xr.r1;
    r5 = r0;
    r4 = r1;
    r8 = r2;
    r7 = t1;
    r6 = r3;
    r14 = 0;
    r11 = 0;
    r9 = t8;
    r0 = t8;
    r1 = t9;
    r2 = 0;
    r3 = 0;
    if (t8 != 0) {
        t10 = (u32)sub_2D9DE4(fr + 0x50, fr + 4);
        t11 = (u32)sub_2D9D44(r9, t10, 0, 0);
        r1 = 0;
        r0 = t11;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r9 = t11;
    }
    t13 = (u32)sub_2D9D04(r9, *G<u32>(fr + 0x98));
    t14 = *G<u16>(r4);
    t15 = *G<u16>(r4 + 2);
    t16 = *G<float>(r6);
    t17 = *G<float>(r6 + 4);
    t18 = *G<float>(r8);
    t19 = *G<float>(r8 + 4);
    *G<float>(fr + 0x18) = t18;
    *G<float>(fr + 0x1c) = t19;
    *G<float>(fr + 0x20) = (t16 / (float)t14) + t18;
    *G<float>(fr + 0x24) = t19;
    *G<float>(fr + 0x28) = t18;
    *G<float>(fr + 0x2c) = (t17 / (float)t15) + t19;
    *G<float>(fr + 0x30) = (t16 / (float)t14) + t18;
    *G<float>(fr + 0x34) = (t17 / (float)t15) + t19;
    t20 = (u32)sub_2D9CD8(r9, 0, fr + 0x18);
    t21 = *G<u32>(r6);
    t22 = *G<u32>(r6 + 4);
    *G<u32>(r9 + 0x48) = t21;
    *G<u32>(r9 + 0x4c) = t22;
    r1 = t22;
    r0 = t21;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f3 = (t17 / (float)t15) + t19;
    f1 = t19;
    f2 = (t16 / (float)t14) + t18;
    f4 = (float)t14;
    f6 = (float)t15;
    f5 = t16 / (float)t14;
    r10 = 0x4c7618;
    if (r7 == 0) goto L_2e953c;
    t24 = (u32)sub_2E9824(*G<u32>(r5 + 4), r7, 0, 0, f0, f1, 0, 0, f2, f3);
    t26 = xr.s2;
    t27 = xr.s3;
    t28 = (u32)sub_30E58C(t24, r9);
    r0 = t28;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f2 = t26;
    f3 = t27;
L_2e9478:
    t29 = (u32)sub_320C24(0x10, 0, 0, r3);
    t30 = xr.r1;
    r1 = t30;
    r0 = t29;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = ((t29 == 0) ? 0 : r4);
    if (t29 == 0) goto L_2e9558;
    t31 = *G<u32>(fr + 0x98);
    *G<u32>(r0) = r11;
    t32 = (u32)sub_320C24(0x10, 0, 0, r3);
    t33 = xr.r1;
    r7 = t31;
    r4 = r0;
    r8 = 1;
    r1 = t33;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t32;
    if (t32 != 0) {
        *G<u32>(r0) = r10;
        *G<u32>(r0 + 8) = r5;
        *G<u32>(r0 + 0xc) = r11;
        t35 = (u32)sub_2E9824(*G<u32>(r5 + 4), r7, 0, 0, f0, f1, 0, 0, f2, f3);
        t37 = xr.s2;
        t38 = xr.s3;
        *G<u32>(r0 + 0xc) = t35;
        r3 = 0;
        r2 = 0;
        r6 = r0;
        r1 = t35;
        r14 = 0;
        f2 = t37;
        f3 = t38;
    }
    *G<u32>(r4 + 4) = r0;
    *G<u8>(r4 + 9) = r8;
    *G<u8>(r4 + 8) = r11;
    t39 = *G<u32>(r5 + 0x14);
    if (t39 == 0) { *G<u32>(r4) = r11; }
    r0 = t39;
    if (t39 == 0) goto L_2e9554;
    if (r0 == r4) goto L_2e9558;
    t40 = *G<u32>(r0);
    r1 = t40;
    if (t40 != 0) {
    L_2e9510:
        if (r1 == r4) goto L_2e9558;
        t41 = *G<u32>(r1);
        r0 = r1;
        r1 = t41;
        if (t41 != 0) goto L_2e9510;
    }
    *G<u32>(r4) = r11;
    if (r0 != 0) { *G<u32>(r0) = r4; }
    if (r0 != 0) goto L_2e9558;
    goto L_2e9554;
L_2e953c:
    t43 = (u32)sub_30E584(*G<u32>(r5 + 4), r9);
    r0 = t43;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_2e9478;
L_2e9554:
    *G<u32>(r5 + 0x14) = r4;
L_2e9558:
    t44 = *G<u32>(r5 + 4);
    *G<u8>(t44 + 0x1cf) = *G<u8>(t44 + 0x1cf) | 4;
    return *G<u32>(r4 + 4);
}

// 0x2e9578: machine-generated draft
GFUNC(0x2e9578, u32, sub_2E9578, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t3{};
    t3 = *G<u32>(*G<u32>(*G<u32>(r0 + 0x37c) + 0x10));
    *G<u32>(r2) = *G<u32>((t3 + (((u32)(u16)r1 + ((u32)(u16)r1 << 2)) << 2)) + 4);
    *G<u32>(r2 + 4) = *G<u32>((t3 + (((u32)(u16)r1 + ((u32)(u16)r1 << 2)) << 2)) + 8);
    *G<float>(r3) = 64.0f;
    *G<float>(r3 + 4) = 64.0f;
    return *G<u32>(t3 + (((u32)(u16)r1 + ((u32)(u16)r1 << 2)) << 2));
}

// 0x2e9584: machine-generated draft
GFUNC(0x2e9584, u32, sub_2E9584, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{};
    t2 = *G<u32>(*G<u32>(r0 + 0x10));
    *G<u32>(r2) = *G<u32>((t2 + ((r1 + (r1 << 2)) << 2)) + 4);
    *G<u32>(r2 + 4) = *G<u32>((t2 + ((r1 + (r1 << 2)) << 2)) + 8);
    *G<float>(r3) = 64.0f;
    *G<float>(r3 + 4) = 64.0f;
    return *G<u32>(t2 + ((r1 + (r1 << 2)) << 2));
}

// 0x2e95bc: machine-generated draft
GFUNC(0x2e95bc, u32, sub_2E95BC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r14{};
    u32 t1{}, t4{};
    t1 = *G<u32>(r0 + 0x74);
    r4 = r0;
    r0 = t1;
    if (t1 != 0) {
        t4 = vcallx(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3, f0, f1);
        r1 = 0;
        r0 = t4;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r4;
}

// 0x2e95e4: machine-generated draft
GFUNC(0x2e95e4, u32, sub_2E95E4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r12{};
    float f1{}, f2{}, f3{}, f4{}, f5{};
    u32 t1{}, t13{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    float t10{}, t11{}, t12{}, t14{}, t8{}, t9{};
    const Frame fr(20);   // 20 bytes of locals
    *G<u32>(fr + 0) = r0;
    *G<u32>(fr + 4) = r1;
    *G<u32>(fr + 8) = r2;
    *G<u32>(fr + 12) = r3;
    t1 = *G<u32>(r0 + 0x64);
    t2 = *G<u32>(fr + 4);
    t3 = *G<u32>((((s32)t1 >= (s32)t2) ? (r0 + 0x64) : (((s32)t1 < (s32)t2) ? (fr + 4) : t1)));
    *G<u32>(fr + 4) = t3;
    t4 = *G<u32>(r0 + 0x68);
    t5 = *G<u32>((((s32)t4 <= (s32)t3) ? (r0 + 0x68) : (((s32)t4 > (s32)t3) ? (fr + 4) : t3)));
    *G<u32>(fr + 4) = t5;
    t6 = *G<u32>(r0 + 0x6c);
    r1 = t6;
    r12 = t5;
    if ((t6 == t5) && (r2 == 0)) goto L_2e96dc;
    t7 = *G<u32>(r0 + 0xc);
    t8 = (((t7 & 2) == 0) ? (float)(s32)f2u((((t7 & 2) == 0) ? u2f(r1) : f0)) : (((t7 & 2) == 0) ? u2f(r1) : f0));
    r2 = t7;
    f0 = t8;
    if ((t7 & 2) != 0) {
        t9 = *G<float>(r0 + 0x74);
        t10 = *G<float>(r0 + 0x70);
        t11 = *G<float>(r0 + 0x78);
        f2 = t9 - t10;
        f0 = t10 + (t9 - t10) * t11;
        f1 = t11;
    }
    *G<float>(r0 + 0x70) = f0;
    f1 = 0.0f;
    f0 = ((r3 != 0) ? 0.0f : 0.15000000596046448f);
    if (r3 == 0) goto L_2e96e8;
L_2e966c:
    t12 = *G<float>(fr + 4);
    *G<float>(r0 + 0x74) = (float)(s32)f2u(t12);
    if (f0 == f1) { *G<float>(r0 + 0x78) = 1.0f; }
    f2 = t12;
    r2 = r0 + 0x78;
    r3 = 3;
    f3 = 1.0f;
    r12 = 0;
    r1 = r0 + 0x7c;
    if (f0 != f1) {
        *G<float>(r1 + 8) = f1;
        *G<float>(r1 + 0xc) = f3;
        *G<float>(r1 + 0x14) = f0;
        *G<float>(r1 + 0x1c) = f1;
        *G<u8>(r1 + 0x20) = r3;
        *G<u32>(r1 + 4) = 1;
        *G<float>(r1 + 0x18) = f1;
        *G<u32>(r1 + 0x10) = r2;
        *G<u8>(r1 + 0x21) = r12;
        f4 = f1;
        f5 = f1;
        r4 = 1;
    }
    t13 = *G<u32>(r0 + 0xc);
    *G<float>(r0 + 0x6c) = f2;
    *G<u32>(r0 + 0xc) = t13 | 2;
    r1 = t13 | 2;
L_2e96dc:
    return r0;
L_2e96e8:
    t14 = ((((r1 - r12) == 1) || (((r1 - r12) + 1) == 0)) ? 0.07999999821186066f : f0);
    r1 = r1 - r12;
    f0 = t14;
    goto L_2e966c;
}

// 0x2e970c: machine-generated draft
GFUNC(0x2e970c, u32, sub_2E970C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0 + 4) = 0;
    *G<u32>(r0 + 8) = 0;
    *G<u32>(r0 + 0xc) = 0;
    *G<u32>(r0 + 0x10) = 0;
    *G<u32>(r0 + 0x14) = 0;
    *G<u32>(r0 + 0x18) = 0x4c7618;
    *G<u32>(r0 + 0x20) = 0;
    *G<u32>(r0 + 0x24) = 0;
    *G<u8>(r0 + 0x28) = 0;
    *G<u32>(r0 + 0x6c) = 0;
    *G<u32>(r0 + 0x70) = 0;
    *G<u32>(r0 + 0x74) = 0;
    *G<u32>(r0 + 0x78) = 0;
    return r0;
}

// 0x2e9750: machine-generated draft
// not decompiled yet: sub_3175E4
EXTRA_RESULTS(0x2e9750, 2)
GFUNC(0x2e9750, u32, sub_2E9750, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f1{}, f2{}, f16{}, f17{}, f18{};
    u32 t1{}, t11{}, t12{}, t3{}, t7{}, t9{};
    float t13{}, t4{}, t5{}, t6{};
    t1 = *G<u32>(r1 + 8);
    t3 = *G<u32>(r1 + 0xc);
    t4 = *G<float>(t3 + 0x28);
    t5 = *G<float>(t3 + 0x2c);
    t6 = *G<float>(t3 + 0x30);
    t7 = (u32)sub_3175E4(0, 0);
    t9 = *G<u8>(*G<u32>(t1 + 4) + 0x1ce);
    r6 = r0;
    r8 = 0x540af8;
    r5 = t1;
    r1 = t9;
    r2 = 0;
    f18 = t4;
    f17 = t5;
    f16 = t6;
    r14 = 0;
    r7 = (u32)((s32)t7 >> 0x10);
    r4 = (u32)((s32)(u32)(s32)(s16)t7 >> 1);
    r0 = (u32)((s32)(u32)((s32)t7 >> 0x10) >> 1);
    if (t9 == 0) goto L_2e97e8;
    t11 = (u32)sub_3175E4(0, 1);
    t12 = *G<u32>(r5 + 4);
    t13 = *G<float>(t12 + 0xdc);
    r0 = r7 + (u32)((s32)t11 >> 0x11);
    r1 = t12;
    r2 = 0;
    r14 = 0;
    f0 = f18 + (float)(s32)r4;
    f1 = (f17 - t13) - (float)(s32)(r7 + (u32)((s32)t11 >> 0x11));
    f2 = f17 - t13;
L_2e97d4:
    *G<float>(r6 + 8) = f16;
    *G<float>(r6) = f0;
    *G<float>(r6 + 4) = -f1;
    return (xr.r1 = r1, r0);
L_2e97e8:
    f0 = f18 + (float)(s32)r4;
    f1 = f17 - (float)(s32)r0;
    f2 = (float)(s32)r4;
    goto L_2e97d4;
}

// 0x2e9808: machine-generated draft
GFUNC(0x2e9808, u32, sub_2E9808, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    t1 = *G<u32>(r0 + 0x10);
    r0 = t1;
    if (t1 != 0) {
        return vcallx(r0, 23, r1, 0, r3, f0, f1, 0, 0, f2, f3);
    }
    return r0;
}

// 0x2e9824: machine-generated draft
EXTRA_RESULTS(0x2e9824, 50)
GFUNC(0x2e9824, u32, sub_2E9824, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    return vcallx(*G<u32>(r0 + 0x10), 11, r1, 1, 0, f0, f1, 0, 0, f2, f3);
}

// 0x2e9838: machine-generated draft
GFUNC(0x2e9838, u32, sub_2E9838, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r12{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t9{};
    bool cnd_2e987c{}, cnd_2e98b0{};
    if (r1 != 0) { t1 = *G<u32>(r0 + 4); }
    t2 = (((r1 != 0) && (((r1 != 0) ? t1 : r2) != 0)) ? (((r1 != 0) ? t1 : r2) + r1) : ((r1 != 0) ? t1 : r2));
    if ((r1 != 0) && (((r1 != 0) ? t1 : r2) != 0)) { *G<u32>(r0 + 4) = t2; }
    t3 = *G<u32>(r0 + 4);
    r2 = t3;
    if (t3 != 0) {
    L_2e985c:
        if (r1 != 0) { t4 = *G<u32>(r2 + 0x24); }
        t5 = (((r1 != 0) && (((r1 != 0) ? t4 : r0) != 0)) ? (((r1 != 0) ? t4 : r0) + r1) : ((r1 != 0) ? t4 : r0));
        if ((r1 != 0) && (((r1 != 0) ? t4 : r0) != 0)) { *G<u32>(r2 + 0x24) = t5; }
        t6 = *G<u8>(r2 + 8);
        r0 = t6;
        if (t6 != 2) {
            if (r0 == 3) { t7 = *G<u32>(r2 + 0x24); }
            cnd_2e987c = r0 != 3;
            r4 = ((r0 == 3) ? t7 : r4);
            r0 = ((r0 == 3) ? 0 : r0);
            if (cnd_2e987c) goto L_2e98dc;
        } else {
            r0 = *G<u32>(r2 + 0x24);
            if (r1 == 0) goto L_2e98f0;
            t9 = *G<u32>(r0 + 0x10);
            if (t9 != 0) { *G<u32>(r0 + 0x10) = ((t9 != 0) ? (t9 + r1) : t9); }
            r3 = ((t9 != 0) ? (t9 + r1) : t9);
            goto L_2e98dc;
        }
    L_2e98b0:
        if (r1 != 0) { t10 = *G<u32>((r4 + ((r0 + (r0 << 2)) << 2)) + 0x10); }
        t11 = (((r1 != 0) && (((r1 != 0) ? t10 : r12) != 0)) ? (((r1 != 0) ? t10 : r12) + r1) : ((r1 != 0) ? t10 : r12));
        if ((r1 != 0) && (((r1 != 0) ? t10 : r12) != 0)) { *G<u32>((r4 + ((r0 + (r0 << 2)) << 2)) + 0x10) = t11; }
        cnd_2e98b0 = (s32)(r0 + 1) < (s32)6;
        r3 = (r4 + ((r0 + (r0 << 2)) << 2)) + 0x10;
        r12 = t11;
        r0 = r0 + 1;
        if (cnd_2e98b0) goto L_2e98b0;
    L_2e98dc:
        if (r1 != 0) { t12 = *G<u32>(r2); }
        t13 = (((r1 != 0) && (((r1 != 0) ? t12 : r0) != 0)) ? (((r1 != 0) ? t12 : r0) + r1) : ((r1 != 0) ? t12 : r0));
        if ((r1 != 0) && (((r1 != 0) ? t12 : r0) != 0)) { *G<u32>(r2) = t13; }
        r0 = t13;
    L_2e98f0:
        t14 = *G<u32>(r2);
        r2 = t14;
        if (t14 != 0) goto L_2e985c;
    }
    return r0;
}

// 0x2e9904: machine-generated draft
// not decompiled yet: sub_26A354, sub_311204
GFUNC(0x2e9904, u32, sub_2E9904, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f1{}, f2{}, f3{}, f4{}, f5{};
    u32 t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t18{}, t19{}, t20{}, t23{}, t24{}, t25{}, t26{}, t29{}, t30{}, t31{}, t7{}, t8{}, t9{};
    float t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    bool cnd_2e9994{}, cnd_2e9b48{}, cnd_2e9b54{};
    const Frame fr(64);   // 64 bytes of locals
    *G<u32>(fr + 12) = r0;
    *G<u32>(fr + 16) = r1;
    *G<u32>(fr + 20) = r2;
    *G<u32>(fr + 24) = r3;
    t1 = *G<float>(r0 + 0x10);
    t2 = *G<float>(r0 + 0x38);
    t3 = *G<float>(r0 + 0x18);
    t4 = *G<float>(r0 + 0x3c);
    t5 = *G<float>(r0 + 8);
    t6 = *G<float>(r0 + 0xc);
    t7 = *G<u8>(r0 + 0x33);
    r7 = r0;
    r10 = r1;
    r11 = r2;
    f5 = t1;
    f1 = (t4 - t3) / t5;
    f4 = t4 - t3;
    f0 = (t2 - t1) / t6;
    f2 = u2f(ftos(((t4 - t3) / t5)));
    f3 = u2f(ftos(((t2 - t1) / t6)));
    r8 = ftos(((t2 - t1) / t6));
    r0 = t7;
    r1 = ftos(((t4 - t3) / t5));
    if (t7 == 3) goto L_2e9b6c;
    f2 = (float)(s32)r8;
    r0 = f2u((f1 - (float)(s32)r1));
    r12 = (((s32)f2u((f0 - (float)(s32)r8)) < (s32)0x3f000000) ? (r8 - 1) : r8) + 1;
    r3 = (((s32)f2u((f1 - (float)(s32)r1)) < (s32)0x3f000000) ? (r1 - 1) : r1) + 1;
    r8 = (((s32)f2u((f0 - (float)(s32)r8)) < (s32)0x3f000000) ? (r8 - 1) : r8);
    f0 = f1 - (float)(s32)r1;
    r1 = (((s32)f2u((f1 - (float)(s32)r1)) < (s32)0x3f000000) ? (r1 - 1) : r1);
L_2e9994:
    t8 = *G<u16>(r7 + 6);
    cnd_2e9994 = (s32)r8 < (s32)0;
    r0 = t8 - 1;
    r2 = 0;
    r8 = (((s32)r8 < (s32)0) ? 0 : r8);
    if (!(cnd_2e9994)) {
        r4 = r0;
        r8 = (((s32)r0 < (s32)r8) ? r0 : r8);
    }
    if ((s32)r12 < (s32)0) { *G<u32>(fr + 0) = r2; }
    if ((s32)r12 >= (s32)0) {
        *G<u32>(fr + 0) = (((s32)r0 >= (s32)r12) ? r12 : r0);
        r0 = (((s32)r0 >= (s32)r12) ? r12 : r0);
    }
    t9 = *G<u16>(r7 + 4);
    if ((s32)r1 < (s32)0) { *G<u32>(fr + 4) = r2; }
    r0 = t9;
    r9 = t9 - 1;
    if ((s32)r1 >= (s32)0) {
        *G<u32>(fr + 4) = (((s32)r9 < (s32)r1) ? r9 : r1);
        r1 = (((s32)r9 < (s32)r1) ? r9 : r1);
    }
    r9 = (((s32)r3 < (s32)0) ? r2 : r9);
    if ((s32)r3 >= (s32)0) {
        r9 = (((s32)r9 >= (s32)r3) ? r3 : r9);
    }
    t10 = *G<u32>(fr + 0);
    r0 = t10;
    if ((s32)r8 <= (s32)t10) {
    L_2e9a10:
        t11 = *G<u32>(fr + 4);
        r6 = t11;
        if ((s32)t11 <= (s32)r9) {
        L_2e9a1c:
            t12 = *G<u16>(r7 + 4);
            t13 = *G<u32>(r7);
            t14 = (((t12 * r8) + r6) + (((t12 * r8) + r6) << 3)) + ((((t12 * r8) + r6) + (((t12 * r8) + r6) << 3)) << 1);
            t15 = *G<u32>(t13 + (t14 << 2));
            r0 = t14;
            r1 = t13;
            r4 = t13 + (t14 << 2);
            r5 = t15;
            if (!((r10 == 0) || (t15 == 0))) {
            L_2e9a44:
                *G<u8>(fr + 8) = 0xff;
                *G<u8>(fr + 9) = 0xc4;
                *G<u8>(fr + 0xa) = 0xc4;
                *G<u8>(fr + 0xb) = 0x80;
                t18 = (u32)sub_26A354(r7, *G<u32>(*G<u32>(r5) + 4), r4 + 0x38, fr + 8);
                t19 = (u32)sub_311204(r5, r4);
                r0 = t19;
                r1 = r4;
                r3 = 0;
                r2 = 0;
                r14 = 0;
                r5 = t19;
                if (t19 != 0) goto L_2e9a44;
            }
            t20 = *G<u32>(r4 + 4);
            r5 = t20;
            if (!((r11 == 0) || (t20 == 0))) {
            L_2e9aa0:
                *G<u8>(fr + 8) = 0xc4;
                *G<u8>(fr + 9) = 0xff;
                *G<u8>(fr + 0xa) = 0xff;
                *G<u8>(fr + 0xb) = 0x80;
                t23 = (u32)sub_26A354(r7, *G<u32>(*G<u32>(r5) + 4), r4 + 0x38, fr + 8);
                t24 = (u32)sub_311204(r5, r4);
                r0 = t24;
                r1 = r4;
                r3 = 0;
                r2 = 0;
                r14 = 0;
                r5 = t24;
                if (t24 != 0) goto L_2e9aa0;
            }
            t25 = *G<u32>(fr + 0x18);
            t26 = *G<u32>(r4 + 8);
            r0 = t25;
            r5 = t26;
            if (!((t25 == 0) || (t26 == 0))) {
            L_2e9b00:
                *G<u8>(fr + 8) = 0xff;
                *G<u8>(fr + 9) = 0xff;
                *G<u8>(fr + 0xa) = 0xff;
                *G<u8>(fr + 0xb) = 0x80;
                t29 = (u32)sub_26A354(r7, *G<u32>(*G<u32>(r5) + 4), r4 + 0x38, fr + 8);
                t30 = (u32)sub_311204(r5, r4);
                r0 = t30;
                r3 = 0;
                r2 = 0;
                r1 = r4;
                r14 = 0;
                r5 = t30;
                if (t30 != 0) goto L_2e9b00;
            }
            cnd_2e9b48 = (s32)(r6 + 1) <= (s32)r9;
            r6 = r6 + 1;
            if (cnd_2e9b48) goto L_2e9a1c;
        }
        t31 = *G<u32>(fr + 0);
        cnd_2e9b54 = (s32)(r8 + 1) <= (s32)t31;
        r0 = t31;
        r8 = r8 + 1;
        if (cnd_2e9b54) goto L_2e9a10;
    }
    return r0;
L_2e9b6c:
    r12 = r8 + 1;
    r3 = r1 + 1;
    r8 = r8 - 1;
    r1 = r1 - 1;
    goto L_2e9994;
}

// 0x2e9b80: machine-generated draft
EXTRA_RESULTS(0x2e9b80, 2)
GFUNC(0x2e9b80, u32, sub_2E9B80, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r12{};
    u32 t2{}, t3{}, t4{}, t6{};
    bool cnd_2e9bb4{}, cnd_2e9be8{}, cnd_2e9c64{};
    r3 = *G<u8>(r0 + 9);
    if (r1 == 0) goto L_2e9c00;
    r12 = 0;
    if (r3 > 0) {
    L_2e9b9c:
        t2 = *G<u32>((r0 + ((r12 + (r12 << 1)) << 2)) + 0x1c);
        r4 = (r0 + ((r12 + (r12 << 1)) << 2)) + 0x14;
        r5 = t2;
        if (t2 == r2) goto L_2e9c7c;
        cnd_2e9bb4 = r3 > ((r12 + 1) & 0xff);
        r12 = (r12 + 1) & 0xff;
        if (cnd_2e9bb4) goto L_2e9b9c;
    }
    r12 = 0;
    if (r3 > 0) {
    L_2e9bd0:
        t3 = *G<u32>((r0 + ((r12 + (r12 << 1)) << 2)) + 0x18);
        r4 = (r0 + ((r12 + (r12 << 1)) << 2)) + 0x14;
        r5 = t3;
        if (t3 == 0) goto L_2e9c7c;
        cnd_2e9be8 = r3 > ((r12 + 1) & 0xff);
        r12 = (r12 + 1) & 0xff;
        if (cnd_2e9be8) goto L_2e9bd0;
    }
L_2e9bf8:
    return (xr.r1 = r1, r0);
L_2e9c00:
    r1 = 0;
    if (r3 <= 0) goto L_2e9bf8;
L_2e9c0c:
    t4 = *G<u32>((r0 + ((r1 + (r1 << 1)) << 2)) + 0x1c);
    r12 = (r0 + ((r1 + (r1 << 1)) << 2)) + 0x14;
    r4 = t4;
    if (t4 == r2) {
        if ((s32)(r3 - 1) <= (s32)r1) { *G<u32>(r12 + 4) = 0; }
        if ((s32)(r3 - 1) <= (s32)r1) { *G<u32>(r12 + 8) = 0; }
        r4 = r3 - 1;
        r2 = 0;
        if ((s32)(r3 - 1) <= (s32)r1) goto L_2e9bf8;
        *G<u32>(r12 + 4) = *G<u32>((r0 + ((r3 + (r3 << 1)) << 2)) + 0xc);
        t6 = *G<u32>((r0 + ((r3 + (r3 << 1)) << 2)) + 0x10);
        *G<u32>(r12 + 8) = t6;
        *G<u32>((r0 + ((r3 + (r3 << 1)) << 2)) + 0xc) = r2;
        *G<u32>((r0 + ((r3 + (r3 << 1)) << 2)) + 0x10) = r2;
        return (xr.r1 = t6, r0 + ((r3 + (r3 << 1)) << 2));
    }
    cnd_2e9c64 = r3 > ((r1 + 1) & 0xff);
    r1 = (r1 + 1) & 0xff;
    if (cnd_2e9c64) goto L_2e9c0c;
    return (xr.r1 = r1, r0);
L_2e9c7c:
    *G<u32>(r4 + 4) = r1;
    *G<u32>(r4 + 8) = r2;
    return (xr.r1 = r1, r0);
}

// 0x2e9c8c: machine-generated draft
// not decompiled yet: sub_322234
GFUNC(0x2e9c8c, u32, sub_2E9C8C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    *G<u32>(r0 + 4) = 0;
    *G<u32>(r0) = r1;
    *G<u8>(r0 + 8) = 0;
    *G<u8>(r0 + 9) = 0;
    *G<u32>(r0 + 0xc) = 0;
    *G<u32>(r0 + 0x10) = 0;
    t1 = (u32)sub_322234(r0 + 0x14, 0x6c);
    return r0;
}

// 0x2e9cc4: machine-generated draft
GFUNC(0x2e9cc4, u32, sub_2E9CC4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(r1);
    *G<float>(r0 + 8) = 50.0f + (float)((t1 << 0x12) >> 0x19) * 100.0f;
    *G<float>(r0) = 50.0f + (float)(t1 & 0x7f) * 100.0f;
    *G<float>(r0 + 4) = 0.0f;
    return r0;
}

// 0x2e9d14: machine-generated draft
// not decompiled yet: sub_309A20
GFUNC(0x2e9d14, u32, sub_2E9D14, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t10{}, t12{}, t13{}, t2{}, t3{}, t4{}, t5{}, t7{}, t8{};
    bool cnd_2e9d80{};
    t2 = *G<u32>(*G<u32>(0x4ec440) + 0x50c);
    if (t2 != 0) { t3 = *G<u32>(t2); }
    t4 = (((t2 != 0) ? (((t2 != 0) ? t3 : t2) > 0) : (t2 > 0)) ? 1 : r8);
    r6 = r1;
    r5 = 0;
    r7 = 0x4ec440;
    r0 = ((t2 != 0) ? t3 : t2);
    r8 = t4;
    if (!((t2 != 0) ? (((t2 != 0) ? t3 : t2) <= 0) : (t2 <= 0))) {
    L_2e9d40:
        t5 = *G<u32>(r7);
        t7 = *G<u32>(*G<u32>(t5 + 0x50c));
        if (t7 > r5) { *G<u32>(t5 + 0x514) = r5; }
        if (t7 > r5) { *G<u8>(t5 + 0x51c) = r8; }
        t8 = (u32)sub_309A20(t5 + 0x508, ((t7 <= r5) ? 0xffffffff : r5));
        *G<u32>(t5 + 0x518) = t8;
        t10 = *G<u32>(t8);
        r0 = t8;
        r1 = t10;
        r4 = t5 + 0x508;
        r2 = 0;
        r14 = 0;
        if (t10 == r6) goto L_2e9da0;
        t12 = *G<u32>(*G<u32>(r7) + 0x50c);
        if (t12 != 0) { t13 = *G<u32>(t12); }
        cnd_2e9d80 = ((t12 != 0) ? t13 : t12) > (r5 + 1);
        r0 = ((t12 != 0) ? t13 : t12);
        r5 = r5 + 1;
        if (cnd_2e9d80) goto L_2e9d40;
    }
    r0 = 0;
L_2e9da0:
    return r0;
}

// 0x2e9da8: machine-generated draft
// not decompiled yet: sub_19D3AC, sub_2F22AC, sub_31F940, sub_320C24
GFUNC(0x2e9da8, u32, sub_2E9DA8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r8{}, r9{}, r14{};
    u32 t10{}, t2{}, t3{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_2e9e00{};
    *G<u8>(r0 + 8) = *G<u8>(r0 + 8) & 0xfffffffc;
    *G<u32>(r0) = 0x4c8c84;
    *G<u32>(r0 + 0xc) = r1;
    *G<u32>(0x51d4a8) = r0;
    t2 = (u32)sub_31F940(r1, 0, 0, r3);
    *G<u32>(r0 + 0x14) = t2;
    t3 = *G<u32>(r0 + 0xc);
    r5 = r0;
    r6 = r1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = 0;
    r8 = ((t3 > 0) ? 0x530640 : r8);
    r9 = ((t3 > 0) ? 0 : r9);
    r0 = t3;
    r1 = 0;
    if (t3 > 0) {
    L_2e9e00:
        t5 = (u32)sub_2F22AC(0, r4);
        t6 = *G<u32>(r5 + 0x14);
        if (t5 != 0) { *G<u8>(t6 + r4) = r4; }
        if (t5 == 0) { *G<u8>(t6 + r4) = r9; }
        t7 = *G<u32>(r5 + 0xc);
        cnd_2e9e00 = t7 > (r4 + 1);
        r0 = t7;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = r4 + 1;
        if (cnd_2e9e00) goto L_2e9e00;
    }
    t8 = (u32)sub_320C24(0x124, 0, 0, r3);
    t9 = xr.r1;
    r1 = t9;
    r0 = t8;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t8 != 0) {
        t10 = (u32)sub_19D3AC(r0, r6, 0x1d007c, 0x28);
        r2 = 0;
        r3 = 0;
        r1 = 0;
        r0 = t10;
        r14 = 0;
    }
    *G<u32>(r5 + 0x10) = r0;
    *G<u8>(r5 + 8) = *G<u8>(r5 + 8) | 1;
    return r5;
}

// 0x2e9e88: machine-generated draft
EXTRA_RESULTS(0x2e9e88, 2)
GFUNC(0x2e9e88, u32, sub_2E9E88, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u32>(r0);
    r1 = t1;
    r0 = (((t1 + 1) == 0) ? 0 : r0);
    if ((t1 + 1) != 0) {
        t2 = *G<u8>(r0 + 0x3c);
        r0 = ((t2 != 0) ? 1 : t2);
    }
    return (xr.r1 = r1, r0);
}

// 0x2e9ea8: machine-generated draft
GFUNC(0x2e9ea8, u32, sub_2E9EA8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r12{};
    u32 t1{}, t2{}, t3{}, t4{};
    bool cnd_2e9f44{};
    t1 = *G<u32>(r0 + 4);
    r1 = 0;
    if (t1 > 0) {
        r4 = 0xffff;
        f0 = 0.0f;
        r12 = 0;
    L_2e9ec8:
        t2 = *G<u32>(r0 + 4);
        r3 = t2;
        if (t2 <= r1) goto L_2e9f40;
        t3 = *G<u32>(r0);
        t4 = *G<u8>(t3 + ((r1 * 0xa9) << 5));
        r2 = t3 + ((r1 * 0xa9) << 5);
        r5 = t3;
        r3 = t4;
        if (t4 != 1) goto L_2e9f40;
        goto L_2e9f00;
    L_2e9ef4:
        if ((s32)r1 < (s32)0) goto L_2e9f44;
        goto L_2e9ec8;
    L_2e9f00:
        if (r2 != 0) {
            *G<u8>(r2) = r12;
            *G<u32>(0x1514 + r2) = r12;
            *G<u32>(0x151c + r2) = r12;
            *G<float>(r2 + 0x30) = f0;
            *G<float>(r2 + 0x34) = f0;
            *G<float>(r2 + 0x38) = f0;
            *G<float>(r2 + 0x3c) = f0;
            *G<float>(r2 + 0x40) = f0;
            *G<u8>(r2 + 3) = r12;
            *G<u32>(r2 + 0x54) = r12;
            *G<u16>(0x1518 + r2) = r4;
            r3 = 0x1514;
            r5 = 0x151c;
            r6 = 0x1518;
        }
    L_2e9f40:
        r2 = *G<u32>(r0 + 4);
    L_2e9f44:
        cnd_2e9f44 = r2 > (r1 + 1);
        r1 = r1 + 1;
        if (cnd_2e9f44) goto L_2e9ef4;
    }
    return r0;
}

// 0x2e9f64: machine-generated draft
// not decompiled yet: sub_320AB0
GFUNC(0x2e9f64, u32, sub_2E9F64, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f16{}, f17{}, f18{};
    u32 t1{}, t19{}, t2{}, t20{}, t3{}, t34{}, t35{}, t36{}, t37{}, t4{}, t5{}, t6{};
    float t10{}, t12{}, t15{}, t16{}, t17{}, t18{}, t21{}, t22{}, t23{}, t24{}, t26{}, t29{}, t30{}, t31{}, t32{}, t7{}, t8{}, t9{};
    bool cnd_2ea0d8{};
    t1 = *G<u8>(r0 + 9);
    r6 = r0;
    r0 = t1;
    if (t1 != 1) {
        t2 = *G<u32>(r6 + 4);
        r0 = t2;
        r5 = 0;
        if (t2 > 0) {
            r7 = 0x41800000;
            r8 = 0x540af8;
            f16 = 3.1415927410125732f;
            f17 = 2.0f;
            f18 = 0.0f;
        L_2e9fa0:
            t3 = *G<u32>(r6);
            t4 = *G<u8>(t3 + ((r5 * 0xa9) << 5));
            r0 = t4;
            r1 = t3;
            r4 = t3 + ((r5 * 0xa9) << 5);
            if (t4 == 1) {
                t5 = *G<u8>(r4 + 1);
                r0 = t5;
                if (t5 != 0) {
                    t6 = *G<u8>(r4 + 0x58);
                    r0 = t6;
                    if (t6 != 1) {
                        t7 = *G<float>(r4 + 0xc);
                        t8 = *G<float>(r4 + 0x6ac);
                        r0 = r4 + 0x400;
                        f1 = t7;
                        f0 = t8 + t7;
                    } else {
                        t9 = *G<float>(r4 + 0x54);
                        t10 = *G<float>(r4 + 0xc);
                        t12 = subf_30E4A8(0, 0, r2, r3, (float)f2u(t9) * t10, *G<float>(r4 + 4), 0, 0, t10, f3);
                        t15 = subf_313B44(0, 0, 0, 0, ((t12 * f16) * f17) / *G<float>(r4 + 4));
                        t16 = *G<float>(r4 + 4);
                        f0 = t15 * t16;
                        f1 = t16;
                        r0 = r4 + 0x400;
                        r1 = 0;
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                    }
                    *G<float>(r0 + 0x2ac) = f0;
                    t17 = *G<float>(r0 + 0x2a4);
                    t18 = *G<float>(r0 + 0x2ac);
                    if ((s32)f2u((t17 * t18)) >= (s32)r7) { *G<float>(r0 + 0x2ac) = f18; }
                    f0 = t17 * t18;
                    f1 = t18;
                    r1 = f2u((t17 * t18));
                }
                t19 = *G<u8>(r4 + 2);
                r0 = t19;
                if (t19 != 0) {
                    t20 = *G<u8>(r4 + 0x59);
                    r0 = t20;
                    if (t20 != 1) {
                        t21 = *G<float>(r4 + 0x10);
                        t22 = *G<float>(r4 + 0x6b0);
                        r0 = r4 + 0x400;
                        f1 = t21;
                        f0 = t22 + t21;
                    } else {
                        t23 = *G<float>(r4 + 0x54);
                        t24 = *G<float>(r4 + 0x10);
                        t26 = subf_30E4A8(0, 0, r2, r3, (float)f2u(t23) * t24, *G<float>(r4 + 8), 0, 0, t24, f3);
                        t29 = subf_313B44(0, 0, 0, 0, ((t26 * f16) * f17) / *G<float>(r4 + 8));
                        t30 = *G<float>(r4 + 8);
                        f0 = t29 * t30;
                        f1 = t30;
                        r0 = r4 + 0x400;
                        r1 = 0;
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                    }
                    *G<float>(r0 + 0x2b0) = f0;
                    t31 = *G<float>(r0 + 0x2a8);
                    t32 = *G<float>(r0 + 0x2b0);
                    if ((s32)f2u((t31 * t32)) >= (s32)r7) { *G<float>(r0 + 0x2b0) = f18; }
                    f0 = t31 * t32;
                    f1 = t32;
                    r1 = f2u((t31 * t32));
                }
                t34 = (u32)sub_320AB0(*G<u32>(r8));
                t35 = *G<u32>(r4 + 0x54);
                t36 = ((t34 != 0x1e) ? (((t34 == 0x1e) ? (t35 + 2) : t35) + 1) : ((t34 == 0x1e) ? (t35 + 2) : t35));
                *G<u32>(r4 + 0x54) = t36;
                r0 = t36;
                r1 = 0;
                r14 = 0;
            }
            t37 = *G<u32>(r6 + 4);
            cnd_2ea0d8 = t37 > (r5 + 1);
            r0 = t37;
            r5 = r5 + 1;
            if (cnd_2ea0d8) goto L_2e9fa0;
        }
    }
    return r0;
}

// 0x2ea104: machine-generated draft
// not decompiled yet: sub_311A68
GFUNC(0x2ea104, u32, sub_2EA104, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t5{};
    float t3{};
    t1 = *G<u32>(0x540af8);
    t2 = *G<u16>(0x53bc14);
    t3 = *G<float>(t1 + 0xc4);
    r0 = t1;
    r4 = 0x53bc10;
    r1 = t2;
    f1 = t3;
    f2 = f0 / t3;
    r2 = ftos((f0 / t3));
    f0 = u2f(ftos((f0 / t3)));
    if (t2 != 0) {
        t5 = (u32)sub_311A68(*G<u32>(0x540d80), r1, r2, r3, f0, f1, 0, 0, f2, f3);
        *G<u16>(r4 + 4) = 0;
        r0 = 0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x2ea154: machine-generated draft
// not decompiled yet: sub_26F0B4
GFUNC(0x2ea154, u32, sub_2EA154, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{}, t4{};
    t2 = (u32)sub_26F0B4(*G<u32>(0x530640), 0x89);
    t4 = ((t2 != 0) ? (((t2 != 0) ? (t2 + 0x100) : t2) + 0x2e) : ((t2 != 0) ? (t2 + 0x100) : t2));
    return t4;
}

// 0x2ea17c: machine-generated draft
// not decompiled yet: sub_26F0B4
GFUNC(0x2ea17c, u32, sub_2EA17C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{}, t4{};
    t2 = (u32)sub_26F0B4(*G<u32>(0x530640), 0x88);
    t4 = ((t2 != 0) ? (((t2 != 0) ? (t2 + 0x100) : t2) + 0x29) : ((t2 != 0) ? (t2 + 0x100) : t2));
    return t4;
}

// 0x2ea1a4: machine-generated draft
// not decompiled yet: sub_309A20
GFUNC(0x2ea1a4, u32, sub_2EA1A4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t4{}, t5{};
    float t7{};
    t1 = *G<u8>(r0 + 3);
    t2 = *G<u32>(0x4ec440);
    t4 = *G<u32>(*G<u32>(t2 + 0x624));
    if (t4 > (t1 & 0x7f)) { *G<u32>(t2 + 0x62c) = t1 & 0x7f; }
    if (t4 > (t1 & 0x7f)) { *G<u8>(t2 + 0x634) = ((t4 > (t1 & 0x7f)) ? 1 : t4); }
    t5 = (u32)sub_309A20(t2 + 0x620, ((t4 <= (t1 & 0x7f)) ? 0xffffffff : (t1 & 0x7f)));
    *G<u32>(t2 + 0x630) = t5;
    t7 = subf_303424();
    *G<float>(r0 + 8) = (t7 * (float)*G<u16>(t5 + 6)) - f0;
    *G<u8>(r0 + 4) = r1;
    return 0;
}

// 0x2ea228: machine-generated draft
GFUNC(0x2ea228, u32, sub_2EA228, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u8>(r1 + 1);
    *G<float>(r0 + 8) = 50.0f + (float)*G<u8>(r1 + 2) * 100.0f;
    *G<float>(r0) = 50.0f + (float)t1 * 100.0f;
    *G<float>(r0 + 4) = -50.0f;
    return r0;
}

// 0x2ea270: machine-generated draft
// not decompiled yet: sub_172680, sub_18D288, sub_1F6A34, sub_2EB52C, sub_2EB590, sub_2EB7E0, sub_2EB878, sub_2EB8CC, sub_2EB958, sub_2EB9BC, sub_2EBB34, sub_2FCA80, sub_303FB4, sub_307DD8, sub_311454, sub_3150D4, sub_3154A4, sub_315620, sub_31B9F4
GFUNC(0x2ea270, u32, sub_2EA270, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{}, f23{}, f24{}, f25{}, f26{};
    u32 t1{}, t104{}, t105{}, t106{}, t108{}, t11{}, t113{}, t117{}, t120{}, t124{}, t125{}, t127{}, t131{}, t133{}, t134{}, t137{}, t138{}, t144{}, t15{}, t156{}, t157{}, t158{}, t16{}, t161{}, t165{}, t168{}, t172{}, t173{}, t174{}, t176{}, t181{}, t182{}, t183{}, t184{}, t185{}, t191{}, t195{}, t196{}, t2{}, t211{}, t212{}, t213{}, t214{}, t215{}, t216{}, t219{}, t22{}, t220{}, t221{}, t222{}, t223{}, t225{}, t226{}, t227{}, t228{}, t229{}, t23{}, t230{}, t234{}, t238{}, t239{}, t243{}, t246{}, t25{}, t250{}, t254{}, t256{}, t258{}, t259{}, t26{}, t261{}, t262{}, t27{}, t271{}, t272{}, t274{}, t275{}, t276{}, t278{}, t282{}, t284{}, t288{}, t289{}, t29{}, t290{}, t291{}, t292{}, t293{}, t296{}, t3{}, t303{}, t304{}, t305{}, t307{}, t31{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t5{}, t52{}, t55{}, t6{}, t62{}, t63{}, t64{}, t66{}, t67{}, t70{}, t71{}, t75{}, t76{}, t80{}, t81{}, t82{}, t90{}, t91{}, t93{}, t94{};
    float t100{}, t101{}, t102{}, t109{}, t110{}, t111{}, t112{}, t12{}, t13{}, t139{}, t14{}, t140{}, t141{}, t142{}, t149{}, t150{}, t151{}, t152{}, t153{}, t154{}, t159{}, t160{}, t164{}, t166{}, t167{}, t169{}, t17{}, t170{}, t177{}, t178{}, t179{}, t180{}, t186{}, t187{}, t188{}, t189{}, t19{}, t190{}, t192{}, t193{}, t194{}, t197{}, t198{}, t199{}, t20{}, t200{}, t201{}, t202{}, t203{}, t204{}, t205{}, t206{}, t207{}, t208{}, t209{}, t210{}, t217{}, t218{}, t247{}, t260{}, t263{}, t264{}, t268{}, t269{}, t279{}, t283{}, t285{}, t298{}, t299{}, t300{}, t301{}, t302{}, t43{}, t44{}, t83{}, t84{}, t86{}, t95{}, t96{}, t97{}, t98{}, t99{};
    bool cnd_2ea270{}, cnd_2ea344{}, cnd_2ea4c8{}, cnd_2ea77c{}, cnd_2eab98{}, cnd_2eaba8{}, cnd_2ead48{}, cnd_2ead98{}, cnd_2eae00{}, cnd_2eaea0{};
    const Frame fr(384, 32);   // 352 bytes of locals, 8 stack arguments
    *G<u32>(fr + 352) = a4;
    *G<u32>(fr + 356) = a5;
    *G<u32>(fr + 360) = a6;
    *G<u32>(fr + 364) = a7;
    *G<u32>(fr + 368) = a8;
    *G<u32>(fr + 372) = a9;
    *G<u32>(fr + 376) = a10;
    *G<u32>(fr + 380) = a11;
    t1 = *G<u32>(fr + 0x168);
    t2 = *G<u32>(fr + 0x16c);
    t3 = *G<u32>(fr + 0x170);
    t4 = *G<u32>(r0);
    t5 = *G<u32>(fr + 0x160);
    t6 = *G<u32>(t4 + 0x10);
    *G<u32>(fr + 0x4c) = *G<u32>(t6 + 0x14);
    *G<u32>(fr + 0x50) = *G<u32>(t6 + 0x18);
    *G<u32>(fr + 0x54) = *G<u32>(t6 + 0x1c);
    t11 = (u32)sub_2EBB34(*G<u32>(r0), r1);
    t12 = *G<float>(r1);
    t13 = *G<float>(r1 + 4);
    t14 = *G<float>(r1 + 8);
    cnd_2ea270 = r3 == 0;
    r4 = r0;
    r6 = r1;
    r5 = r2;
    r11 = r3;
    f17 = f0;
    r7 = t1;
    r8 = t2;
    r9 = t3;
    r10 = t5;
    r14 = 0;
    f1 = t13;
    f2 = t14;
    f20 = 0.0f;
    f16 = sqrtf((((t12 * t12) + t13 * t13) + t14 * t14));
    r0 = r1 + 4;
    r2 = 0;
    r3 = 0;
    f0 = ((t12 * t12) + t13 * t13) + t14 * t14;
    r1 = fr + 0x4c;
    if (!(cnd_2ea270)) {
        t15 = (u32)sub_2EB9BC(r4, r1, 0, r3, f17, f20, 0, 0, f2, f3);
        r0 = t15;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        t16 = (u32)sub_2EB9BC(r4, r1, 0, r3, f17, f16, 0, 0, f2, f3);
        r0 = t16;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    r1 = 0x3dcccccd;
    r0 = f2u(f16);
    if ((s32)f2u(f16) > (s32)0x3dcccccd) {
        t17 = *G<float>(r6);
        t19 = subf_30F248(0, 0, 0, 0, t17, *G<float>(r6 + 8), 0, 0, 0.0f, f3);
        f0 = t19;
        f1 = 0.02454369328916073f;
        r0 = 0;
        r1 = 0;
        r14 = 0;
        f17 = t19 * 0.02454369328916073f;
        if (r11 != 0) {
            cnd_2ea344 = (s32)f2u(f17) > (s32)0x3727c5ac;
            r0 = 0x3727c5ac;
            f0 = 3.1415927410125732f;
            r1 = f2u(f17);
            f17 = (((s32)f2u(f17) > (s32)0x3727c5ac) ? (f17 - 3.1415927410125732f) : f17);
            if (!(cnd_2ea344)) {
                r1 = f2u(f17);
                f17 = (((s32)r0 > (s32)f2u(f17)) ? (f17 + f0) : f17);
            }
        }
        t20 = *G<float>(r4 + 0x24);
        f0 = fabsf((t20 - f17));
        r1 = 0x3c23d70a;
        r0 = f2u(fabsf((t20 - f17)));
        if ((s32)f2u(fabsf((t20 - f17))) > (s32)0x3c23d70a) {
            *G<float>(fr + 0xc) = f20;
            *G<float>(fr + 0x10) = f17;
            *G<float>(fr + 0x14) = f20;
            t22 = (u32)sub_3150D4(*G<u32>(r4), fr + 0xc, r2, r3);
            *G<float>(r4 + 0x24) = f17;
            r0 = t22;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    t23 = *G<u8>(r4 + 5);
    r0 = t23;
    f21 = -1.0f;
    f22 = 500.0f;
    r11 = 0;
    if ((t23 & 0x80) == 0) {
        t25 = *G<u32>(*G<u32>(r4) + 0x10);
        *G<float>(fr + 0x64) = f20;
        *G<float>(fr + 0x68) = f22;
        *G<float>(fr + 0x6c) = f20;
        t26 = (u32)sub_31B9F4(t25 + 0x14, fr + 0x64, fr + 0x58);
        *G<float>(fr + 0x3c) = f20;
        *G<float>(fr + 0x40) = -1000.0f;
        *G<float>(fr + 0x44) = f20;
        t27 = (u32)sub_31B9F4(fr + 0x58, fr + 0x3c, fr + 0x70);
        *G<float>(fr + 0x28) = f21;
        *G<u8>(fr + 0x34) = r11;
        *G<u16>(fr + 0x30) = r11;
        *G<u8>(fr + 0x35) = r11;
        *G<u32>(fr + 0x2c) = r11;
        *G<u16>(fr + 0x32) = r11;
        *G<u8>(fr + 0x37) = r11;
        *G<u32>(fr + 0x38) = r11;
        *G<u32>(fr + 0) = fr + 0x10;
        *G<u32>(fr + 4) = r11;
        t29 = (u32)sub_315620(*G<u32>(0x5408b0), fr + 0x58, fr + 0x70, 0xd, f20, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
        r0 = t29;
        r2 = 0;
        r1 = 0;
        r14 = 0;
        r3 = 0;
        if (t29 != 0) {
            t31 = *G<u32>(*G<u32>(r4) + 0x10);
            *G<u32>(fr + 0) = *G<u32>(t31 + 0x14);
            *G<u32>(fr + 4) = *G<u32>(t31 + 0x18);
            *G<u32>(fr + 8) = *G<u32>(t31 + 0x1c);
            *G<u32>(fr + 4) = *G<u32>(fr + 0x14);
            t37 = (u32)sub_307DD8(*G<u32>(r4), fr + 0);
            t38 = xr.r1;
            r0 = t37;
            r1 = t38;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    *G<u32>(fr + 0xc4) = 0;
    r0 = 0;
    if (f16 > f20) {
        t39 = *G<u32>(fr + 0x164);
        r0 = t39;
        if (t39 != 0) {
            t40 = *G<u32>(r6);
            *G<u32>(fr + 0x34) = t40;
            t41 = *G<u32>(r6 + 4);
            *G<u32>(fr + 0x38) = t41;
            t42 = *G<u32>(r6 + 8);
            *G<u32>(fr + 0x3c) = t42;
            r0 = t40;
            r3 = 0x3727c5ac;
            r12 = fr + 0x34;
            r1 = t41;
            r2 = t42;
            if ((s32)0x3727c5ac > (s32)t40) {
                cnd_2ea4c8 = r0 >= (r3 | (r3 << 0x1a));
                r3 = r3 | (r3 << 0x1a);
                if (!(cnd_2ea4c8)) {
                    r0 = r3 - 0x80000000;
                    if ((s32)r1 < (s32)(r3 - 0x80000000)) {
                        if (r1 < r3) {
                            if ((s32)r2 < (s32)r0) {
                                if (r2 < r3) goto L_2ea824;
                            }
                        }
                    }
                }
            }
            t43 = subf_31548C(r12);
            t44 = *G<float>(fr + 0x34);
            *G<float>(fr + 0x34) = t44 * (1.0f / ((t43 <= f20) ? f20 : sqrtf(t43)));
            *G<float>(fr + 0x38) = *G<float>(fr + 0x38) * (1.0f / ((t43 <= f20) ? f20 : sqrtf(t43)));
            *G<float>(fr + 0x3c) = *G<float>(fr + 0x3c) * (1.0f / ((t43 <= f20) ? f20 : sqrtf(t43)));
            *G<float>(r4 + 0x14) = t44 * (1.0f / ((t43 <= f20) ? f20 : sqrtf(t43)));
            *G<u32>(r4 + 0x18) = *G<u32>(fr + 0x38);
            *G<u32>(r4 + 0x1c) = *G<u32>(fr + 0x3c);
            *G<float>(fr + 0xb4) = *G<float>(fr + 0x34) * 20.0f;
            *G<float>(fr + 0xb8) = *G<float>(fr + 0x38) * 20.0f;
            *G<float>(fr + 0xbc) = *G<float>(fr + 0x3c) * 20.0f;
            t52 = (u32)sub_3154A4(fr + 0x4c, fr + 0xb4, fr + 0x84);
            *G<float>(fr + 0x88) = *G<float>(fr + 0x88) + 50.0f;
            t55 = *G<u32>(*G<u32>(r4) + 0x10);
            *G<u32>(fr + 0x90) = *G<u32>(t55 + 0x14);
            *G<u32>(fr + 0x94) = *G<u32>(t55 + 0x18);
            *G<u32>(fr + 0x98) = *G<u32>(t55 + 0x1c);
            *G<float>(fr + 0xb4) = *G<float>(fr + 0x34) * 0.009999999776482582f;
            *G<float>(fr + 0xb8) = *G<float>(fr + 0x38) * 0.009999999776482582f;
            *G<float>(fr + 0xbc) = *G<float>(fr + 0x3c) * 0.009999999776482582f;
            t62 = (u32)sub_31B9F4(fr + 0x90, fr + 0xb4, fr + 0x90);
            t63 = *G<u32>(fr + 0x88);
            *G<u32>(fr + 4) = 0;
            *G<u32>(fr + 0x94) = t63;
            *G<u32>(fr + 0) = r5;
            t64 = *G<u32>(fr + 0x164);
            t66 = (u32)sub_315620(*G<u32>(0x5408b0), fr + 0x84, fr + 0x90, t64, 40.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
            r0 = t66;
            r14 = 0;
            f19 = f20;
            r2 = 0;
            f18 = 1.0f;
            f25 = 40.0f;
            r1 = 0;
            f26 = 50.0f;
            f24 = 0.009999999776482582f;
            r3 = 0;
            if (t66 == 0) goto L_2eb238;
            t67 = *G<u32>(r5);
            *G<u32>(fr + 0xc4) = 1;
            *G<u32>(fr + 0x9c) = t67;
            t70 = *G<u32>(*G<u32>(*G<u32>(r4) + 0x10) + 0x18);
            *G<u32>(fr + 0xa0) = t70;
            t71 = *G<u32>(r5 + 8);
            *G<u32>(fr + 0xcc) = t67;
            *G<u32>(fr + 0xa4) = t71;
            *G<u32>(fr + 0xd0) = t70;
            *G<u32>(fr + 0xd4) = t71;
            *G<float>(fr + 0xa8) = *G<float>(r5 + 0xc) * 0.10000000149011612f;
            *G<float>(fr + 0xac) = *G<float>(r5 + 0x10) * 0.10000000149011612f;
            *G<float>(fr + 0xb0) = *G<float>(r5 + 0x14) * 0.10000000149011612f;
            t75 = (u32)sub_31B9F4(fr + 0x9c, fr + 0xa8, fr + 0x9c);
            t76 = (u32)sub_3154A4(fr + 0x9c, fr + 0x4c, fr + 0xa8);
            r1 = fr + 0x4c;
            r0 = t76;
            r3 = fr + 0xd0;
            r2 = fr + 0xa8;
            r14 = 0;
            goto L_2ea6fc;
        L_2ea6fc:
            *G<u32>(r6) = *G<u32>(fr + 0xa8);
            *G<u32>(r6 + 4) = *G<u32>(fr + 0xac);
            *G<u32>(r6 + 8) = *G<u32>(fr + 0xb0);
            *G<float>(r6 + 4) = f19;
            *G<u32>(fr + 0xc8) = r9 & 0x10;
            r0 = r9 & 0x10;
            f23 = 10.0f;
            r2 = 1;
            if (r10 == 0) goto L_2eaa94;
            *G<float>(fr + 0x20) = f21;
            *G<u8>(fr + 0x2c) = 0;
            *G<u16>(fr + 0x28) = 0;
            *G<u8>(fr + 0x2d) = 0;
            *G<u32>(fr + 0x24) = 0;
            *G<u16>(fr + 0x2a) = 0;
            *G<u8>(fr + 0x2f) = 0;
            *G<u32>(fr + 0x30) = 0;
            t80 = *G<u32>(r6);
            *G<u32>(fr + 0x40) = t80;
            t81 = *G<u32>(r6 + 4);
            *G<u32>(fr + 0x44) = t81;
            t82 = *G<u32>(r6 + 8);
            *G<u32>(fr + 0x48) = t82;
            r0 = t81;
            r3 = t80;
            r12 = 0x3727c5ac;
            r11 = fr + 0x40;
            r1 = t82;
            if ((s32)t80 < (s32)0x3727c5ac) {
                cnd_2ea77c = r3 >= (r12 | (r2 << 0x1f));
                r12 = r12 | (r2 << 0x1f);
                if (!(cnd_2ea77c)) {
                    r3 = r12 & ~(r2 << 0x1f);
                    if ((s32)r0 < (s32)(r12 & ~(r2 << 0x1f))) {
                        if (r0 < r12) {
                            if ((s32)r1 < (s32)r3) {
                                if (r1 < r12) goto L_2ea9b4;
                            }
                        }
                    }
                }
            }
            t83 = subf_31548C(r11);
            t84 = *G<float>(fr + 0x40);
            *G<float>(fr + 0x40) = t84 * (f18 / ((t83 <= f19) ? f19 : sqrtf(t83)));
            *G<float>(fr + 0x44) = *G<float>(fr + 0x44) * (f18 / ((t83 <= f19) ? f19 : sqrtf(t83)));
            t86 = *G<float>(fr + 0x48);
            *G<float>(fr + 0x48) = t86 * (f18 / ((t83 <= f19) ? f19 : sqrtf(t83)));
            *G<u32>(fr + 0x84) = *G<u32>(fr + 0x4c);
            *G<u32>(fr + 0x88) = *G<u32>(fr + 0x50);
            *G<u32>(fr + 0x8c) = *G<u32>(fr + 0x54);
            t90 = *G<u8>(r4 + 5);
            t91 = *G<u32>(fr + 0xc8);
            r0 = t91 | ((t90 << 0x1d) >> 0x1f);
            r14 = 0;
            f0 = t86 * (f18 / ((t83 <= f19) ? f19 : sqrtf(t83)));
            f1 = t86;
            f2 = t84;
            r11 = 1;
            f17 = 0.08999999612569809f;
            r1 = t90 << 0x1d;
            if ((t91 | ((t90 << 0x1d) >> 0x1f)) != 0) goto L_2ea934;
            goto L_2ea848;
        L_2ea824:
            *G<float>(r6) = f20;
            *G<float>(r6 + 4) = f20;
            *G<float>(r6 + 8) = f20;
            t93 = (u32)sub_307DD8(*G<u32>(r4), fr + 0x4c);
            t94 = xr.r1;
            r0 = t93;
            r1 = t94;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            goto L_2eb2a4;
        L_2ea848:
            t95 = *G<float>(r6);
            t96 = *G<float>(fr + 0x34);
            t97 = *G<float>(r6 + 4);
            t98 = *G<float>(fr + 0x38);
            t99 = *G<float>(r6 + 8);
            t100 = *G<float>(fr + 0x3c);
            f0 = ((t95 * t96) + t97 * t98) + t99 * t100;
            f5 = t96;
            f3 = t97;
            f4 = t98;
            f1 = t99;
            f2 = t100;
            r1 = 0xb727c5ac;
            r0 = f2u((((t95 * t96) + t97 * t98) + t99 * t100));
            if (f2u((((t95 * t96) + t97 * t98) + t99 * t100)) < 0xb727c5ac) {
                if (r8 != 0) {
                    *G<u32>(fr + 0) = 0xffffffff;
                    *G<u32>(fr + 4) = 0xffffffff;
                    t101 = *G<float>(fr + 0x8c);
                    t102 = *G<float>(fr + 0x84);
                    t104 = (u32)sub_2EB958(*G<u32>(0x5408b0), fr + 0, fr + 4, 0, t102, t101);
                    r0 = t104;
                    r2 = 0;
                    r1 = 0;
                    r3 = 0;
                    r14 = 0;
                    if (t104 != 0) {
                        t105 = *G<u32>(fr + 0);
                        t106 = *G<u32>(fr + 4);
                        t108 = (u32)sub_2EB8CC(fr + 0x58, *G<u32>(0x5408b0), t105, t106);
                        t109 = *G<float>(fr + 0x84);
                        t110 = *G<float>(fr + 0x58);
                        t111 = *G<float>(fr + 0x8c);
                        t112 = *G<float>(fr + 0x60);
                        t113 = (s32)0x451c4000 > (s32)f2u((((t109 - t110) * (t109 - t110)) + (t111 - t112) * (t111 - t112)));
                        r0 = f2u((((t109 - t110) * (t109 - t110)) + (t111 - t112) * (t111 - t112)));
                        r2 = 0;
                        r3 = t106;
                        r1 = 0x451c4000;
                        r14 = 0;
                        f0 = t111 - t112;
                        f1 = ((t109 - t110) * (t109 - t110)) + (t111 - t112) * (t111 - t112);
                        f2 = t112;
                        f3 = t110;
                        r11 = ((t113 != 0) ? 0 : r11);
                        if (t113 != 0) goto L_2ea934;
                    }
                }
                *G<float>(fr + 0x58) = *G<float>(fr + 0x40) * f17;
                *G<float>(fr + 0x5c) = *G<float>(fr + 0x44) * f17;
                *G<float>(fr + 0x60) = *G<float>(fr + 0x48) * f17;
                t117 = (u32)sub_3154A4(fr + 0x84, fr + 0x58, fr + 0x84);
                r2 = fr + 0x84;
                r1 = fr + 0x58;
                r0 = t117;
                r14 = 0;
            }
        L_2ea934:
            *G<u32>(fr + 0x90) = *G<u32>(fr + 0x9c);
            *G<u32>(fr + 0x94) = *G<u32>(fr + 0xa0);
            t120 = *G<u32>(fr + 0xa4);
            *G<u32>(fr + 0x98) = t120;
            r0 = t120;
            if (r11 != 0) {
                *G<float>(fr + 0x58) = *G<float>(fr + 0x40) * f17;
                *G<float>(fr + 0x5c) = *G<float>(fr + 0x44) * f17;
                *G<float>(fr + 0x60) = *G<float>(fr + 0x48) * f17;
                t124 = (u32)sub_31B9F4(fr + 0x90, fr + 0x58, fr + 0x90);
                r2 = fr + 0x90;
                r1 = fr + 0x58;
                r0 = t124;
                r14 = 0;
            }
            *G<u32>(fr + 0) = fr + 8;
            *G<u32>(fr + 4) = 0;
            t125 = *G<u32>(fr + 0x164);
            t127 = (u32)sub_315620(*G<u32>(0x5408b0), fr + 0x84, fr + 0x90, t125, f25, f1, *G<u32>(fr + 0), *G<u32>(fr + 4));
            r1 = 0;
            r0 = t127;
            r3 = 0;
            r2 = t127 ^ 1;
            r14 = 0;
        L_2ea9b4:
            r0 = r2 & ~r7;
            if ((r2 & ~r7) != 0) {
                *G<float>(fr + 0x5c) = *G<float>(r5 + 0xc) * f23;
                *G<float>(fr + 0x60) = *G<float>(r5 + 0x10) * f23;
                *G<float>(fr + 0x64) = *G<float>(r5 + 0x14) * f23;
                t131 = (u32)sub_31B9F4(fr + 0x9c, fr + 0x5c, fr + 0x74);
                *G<u32>(fr + 0x90) = *G<u32>(fr + 0x74);
                t133 = *G<u32>(fr + 0x78);
                *G<u32>(fr + 0) = fr + 8;
                t134 = *G<u32>(fr + 0x164);
                *G<u32>(fr + 0x94) = t133;
                *G<u32>(fr + 0x98) = *G<u32>(fr + 0x7c);
                *G<u32>(fr + 4) = 0;
                t137 = (u32)sub_315620(*G<u32>(0x5408b0), fr + 0xcc, fr + 0x90, t134, f25, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
                r2 = 0;
                r0 = t137;
                r1 = 0;
                r14 = 0;
                r11 = fr + 8;
                r3 = 0;
                if ((t137 ^ 1) != 0) goto L_2eaa94;
                t138 = (u32)sub_31B9F4(r5 + 0xc, r11 + 0xc, fr + 0x68);
                t139 = *G<float>(r6);
                t140 = *G<float>(fr + 0x68);
                t141 = *G<float>(r6 + 8);
                t142 = *G<float>(fr + 0x70);
                r2 = fr + 0x68;
                r0 = f2u(((t139 * t140) + t141 * t142));
                r1 = 0x3727c5ac;
                r14 = 0;
                f0 = (t139 * t140) + t141 * t142;
                f1 = t141;
                f3 = t140;
                f2 = t142;
                if ((s32)f2u(((t139 * t140) + t141 * t142)) > (s32)0x3727c5ac) goto L_2eaa94;
                goto L_2eb268;
            }
            if (r2 == 0) goto L_2eb268;
        L_2eaa94:
            t144 = (u32)sub_307DD8(*G<u32>(r4), fr + 0x9c);
            *G<u32>(fr + 0x14) = *G<u32>(fr + 0x9c);
            *G<u32>(fr + 0x18) = *G<u32>(fr + 0xa0);
            *G<u32>(fr + 0x1c) = *G<u32>(fr + 0xa4);
            t149 = *G<float>(fr + 0x34);
            t150 = *G<float>(r5 + 0xc);
            t151 = *G<float>(fr + 0x38);
            t152 = *G<float>(r5 + 0x10);
            t153 = *G<float>(r5 + 0x14);
            t154 = *G<float>(fr + 0x3c);
            *G<float>(fr + 0xd8) = t150 * (((t149 * t150) + t151 * t152) + t154 * t153);
            *G<float>(fr + 0xdc) = t152 * (((t149 * t150) + t151 * t152) + t154 * t153);
            *G<float>(fr + 0xe0) = *G<float>(r5 + 0x14) * (((t149 * t150) + t151 * t152) + t154 * t153);
            t156 = (u32)sub_3154A4(fr + 0x34, fr + 0xd8, fr + 8);
            *G<u32>(fr + 0x30) = 0xffffffff;
            *G<u32>(fr + 0x2c) = 0xffffffff;
            r0 = 0xffffffff;
            r1 = fr + 0xd8;
            r2 = fr + 8;
            r3 = 0;
            r14 = 0;
            f2 = t151;
            f3 = t154;
            f17 = ((t149 * t150) + t151 * t152) + t154 * t153;
            f4 = t153;
            if ((r10 & r7) != 0) {
                if ((r9 & 0x10) != 0) {
                    t157 = *G<u8>(r5 + 0x26);
                    r0 = t157;
                    if (t157 != 1) goto L_2eadd8;
                    r0 = 0xbf70a3d7;
                    r1 = f2u(f17);
                    if (0xbf70a3d7 > f2u(f17)) goto L_2eadd8;
                    t158 = (u32)sub_2EB878(fr + 8);
                    r0 = t158;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    if (t158 != 0) {
                        if ((r9 & 0xffffffef) == 1) { *G<float>(fr + 0x10) = f21; }
                        r0 = r9 & 0xffffffef;
                        if ((r9 & 0xffffffef) != 1) {
                            if (r0 == 2) { *G<float>(fr + 0x10) = f18; }
                            if (r0 != 2) {
                                if (r0 == 4) { *G<float>(fr + 8) = f21; }
                                if (r0 != 4) {
                                    if (r0 == 8) { *G<float>(fr + 8) = f18; }
                                }
                            }
                        }
                    }
                    t159 = *G<float>(fr + 0x10);
                    t160 = *G<float>(fr + 8);
                    t161 = (u32)sub_2EB7E0(0, 0, 0, 0, t160, t159);
                    f0 = t160;
                    r0 = t161;
                    r1 = 0;
                    r14 = 0;
                    r11 = ((t161 == 0) ? (r9 & 1) : r11);
                    if (t161 != 0) {
                        cnd_2eab98 = r0 == 1;
                        r11 = ((r0 == 1) ? (((r0 == 1) ? (r9 & 2) : r0) >> 1) : r11);
                        r0 = ((r0 == 1) ? (r9 & 2) : r0);
                        if (!(cnd_2eab98)) {
                            cnd_2eaba8 = r0 == 2;
                            r11 = ((r0 == 2) ? (((r0 == 2) ? (r9 & 4) : r0) >> 2) : r11);
                            r0 = ((r0 == 2) ? (r9 & 4) : r0);
                            if (!(cnd_2eaba8)) {
                                r11 = ((r0 == 3) ? (((r0 == 3) ? (r9 & 8) : r0) >> 3) : r11);
                                r0 = ((r0 == 3) ? (r9 & 8) : r0);
                            }
                        }
                    }
                    if (r11 != 0) goto L_2eadd8;
                    *G<float>(fr + 8) = -*G<float>(fr + 8);
                    *G<float>(fr + 0xc) = -*G<float>(fr + 0xc);
                    t164 = *G<float>(fr + 0x10);
                    *G<float>(fr + 0x10) = -t164;
                    f0 = -t164;
                } else {
                    t165 = *G<u16>(r5 + 0x20);
                    r0 = t165;
                    if (t165 != 0xa) {
                        if (r8 != 0) {
                            t166 = *G<float>(fr + 0x3c);
                            t167 = *G<float>(fr + 0x34);
                            t168 = (u32)sub_2EB7E0(0, 0, 0, 0, t167, t166);
                            f0 = t167;
                            r0 = t168;
                            r1 = 0;
                            r14 = 0;
                            if (t168 != 0) {
                                if (r0 == 1) goto L_2eac54;
                                if (r0 == 2) goto L_2eac60;
                                if ((r0 != 3) || ((r9 & 8) != 0)) goto L_2eac68;
                            } else {
                                if ((r9 & 1) != 0) goto L_2eac68;
                            }
                        L_2eac48:
                            r7 = 0;
                            r8 = 0;
                            goto L_2eadd8;
                        L_2eac54:
                            if ((r9 & 2) != 0) goto L_2eac68;
                            goto L_2eac48;
                        L_2eac60:
                            if ((r9 & 4) == 0) goto L_2eac48;
                        L_2eac68:
                            r7 = 1;
                            r8 = 1;
                        } else {
                            if (r7 == 0) goto L_2eadd8;
                        }
                        t169 = *G<float>(fr + 0x1c);
                        t170 = *G<float>(fr + 0x14);
                        t172 = (u32)sub_2EB958(*G<u32>(0x5408b0), fr + 0x30, fr + 0x2c, 0, t170, t169);
                        r11 = 0x5408b0;
                        r2 = 0;
                        r0 = t172;
                        r1 = 0;
                        r3 = 0;
                        r14 = 0;
                        if (t172 == 0) goto L_2eadd8;
                        t173 = *G<u32>(fr + 0x30);
                        t174 = *G<u32>(fr + 0x2c);
                        t176 = (u32)sub_2EB8CC(fr + 0x20, *G<u32>(r11), t173, t174);
                        t177 = *G<float>(fr + 0x14);
                        t178 = *G<float>(fr + 0x20);
                        t179 = *G<float>(fr + 0x1c);
                        t180 = *G<float>(fr + 0x28);
                        t181 = *G<u32>(fr + 8);
                        r2 = 0;
                        r3 = 0x3727c5ac;
                        r1 = t181;
                        r0 = t176;
                        r14 = 0;
                        f0 = t177 - t178;
                        f1 = t179 - t180;
                        f2 = u2f(t181);
                        f3 = t178;
                        if ((s32)0x3727c5ac > (s32)t181) {
                            r1 = f2u(f2);
                            r2 = r3 | (r3 << 0x1a);
                            if (f2u(f2) < (r3 | (r3 << 0x1a))) {
                                t182 = *G<u32>(fr + 0xc);
                                r0 = t182;
                                if ((s32)t182 < (s32)r3) {
                                    if (r0 < r2) {
                                        t183 = *G<u32>(fr + 0x10);
                                        r0 = t183;
                                        if ((s32)t183 < (s32)r3) {
                                            if (r0 < r2) {
                                                t184 = *G<u8>(r5 + 0x26);
                                                r0 = t184;
                                                if (t184 == 1) goto L_2ead98;
                                                goto L_2eadd8;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                        r0 = 0xbf70a3d7;
                        r2 = f2u(f17);
                        if (f2u(f17) < 0xbf70a3d7) goto L_2eadd8;
                        t185 = *G<u8>(r5 + 0x26);
                        r0 = t185;
                        if (t185 != 2) {
                            t186 = *G<float>(fr + 0xc);
                            t187 = *G<float>(fr + 0x10);
                            cnd_2ead48 = !((((f0 * f2) + f19 * t186) + f1 * t187) > f19);
                            f3 = ((f0 * f2) + f19 * t186) + f1 * t187;
                            f5 = f19;
                            f4 = t187;
                            f0 = t186;
                            if (cnd_2ead48) goto L_2eadd8;
                            *G<float>(fr + 8) = -f2;
                            *G<float>(fr + 0xc) = -f0;
                            *G<float>(fr + 0x10) = -f4;
                            f1 = -f2;
                            f0 = -f0;
                            f2 = -f4;
                            goto L_2eadd8;
                        }
                    }
                    *G<float>(fr + 8) = f19;
                    *G<float>(fr + 0xc) = f19;
                    *G<float>(fr + 0x10) = f19;
                    goto L_2eadd8;
                L_2ead98:
                    t188 = *G<float>(r5 + 0x14);
                    t189 = *G<float>(r5 + 0xc);
                    cnd_2ead98 = !(((t188 * f0) - t189 * f1) > f19);
                    f2 = t188;
                    f3 = t189;
                    f0 = (t188 * f0) - t189 * f1;
                    if (!(cnd_2ead98)) {
                        *G<float>(fr + 0x10) = f3;
                        t190 = *G<float>(r5 + 0x14);
                        *G<float>(fr + 8) = -t190;
                        f0 = -t190;
                    } else {
                        *G<float>(fr + 0x10) = -f3;
                        t191 = *G<u32>(r5 + 0x14);
                        *G<u32>(fr + 8) = t191;
                        f0 = -f3;
                        r0 = t191;
                    }
                }
            }
        L_2eadd8:
            t192 = *G<float>(r6);
            t193 = *G<float>(r6 + 4);
            t194 = *G<float>(r6 + 8);
            f0 = ((t192 * t192) + t193 * t193) + t194 * t194;
            r0 = r6 + 4;
            f1 = sqrtf((((t192 * t192) + t193 * t193) + t194 * t194));
            f2 = t194;
            f18 = f16 - sqrtf((((t192 * t192) + t193 * t193) + t194 * t194));
            if (r10 != 0) {
                if (r8 != 0) { t195 = *G<u8>(r5 + 0x26); }
                cnd_2eae00 = (r8 != 0) && (((r8 != 0) ? t195 : r0) != 2);
                r0 = ((r8 != 0) ? t195 : r0);
                if (cnd_2eae00) goto L_2eaf04;
                r0 = 0xbf5db3d7;
                r1 = f2u(f17);
                if (f2u(f17) > 0xbf5db3d7) {
                    if (r9 != 0) {
                        t196 = *G<u8>(r5 + 0x26);
                        r0 = t196;
                        if (t196 == 1) {
                            t197 = *G<float>(0x495264);
                            t198 = *G<float>(0x495268);
                            t199 = *G<float>(0x49526c);
                            t200 = *G<float>(0x495270);
                            t201 = *G<float>(0x495274);
                            t202 = *G<float>(0x495278);
                            t203 = *G<float>(0x49527c);
                            t204 = *G<float>(0x495280);
                            *G<float>(fr + 0x58) = t197;
                            *G<float>(fr + 0x5c) = t198;
                            *G<float>(fr + 0x60) = t199;
                            *G<float>(fr + 0x64) = t200;
                            *G<float>(fr + 0x68) = t201;
                            *G<float>(fr + 0x6c) = t202;
                            *G<float>(fr + 0x70) = t203;
                            *G<float>(fr + 0x74) = t204;
                            t205 = (((r9 & 0x10) == 0) ? 0.8660253882408142f : (((r9 & 0x10) != 0) ? 0.34200000762939453f : t197));
                            t206 = *G<float>(fr + 0x38);
                            t207 = *G<float>(fr + 0x34);
                            t208 = *G<float>(fr + 0x3c);
                            r0 = 0;
                            r2 = 1;
                            r3 = fr + 0x58;
                            f0 = t205;
                            f1 = t206;
                            f2 = t207;
                            f3 = t208;
                            f4 = t201;
                            f5 = t202;
                            f6 = t203;
                            f7 = t204;
                        L_2eae68:
                            if ((r9 & lslr(r2, r0)) != 0) {
                                t209 = *G<float>(r3 + (r0 << 3));
                                t210 = *G<float>((r3 + (r0 << 3)) + 4);
                                r1 = r3 + (r0 << 3);
                                f4 = f19;
                                f5 = ((f2 * t209) + f1 * f19) + f3 * t210;
                                f6 = t210;
                                if ((((f2 * t209) + f1 * f19) + f3 * t210) > f0) {
                                    r7 = (((r9 & 0x10) != 0) ? 1 : r7);
                                    goto L_2eafc0;
                                }
                            }
                            cnd_2eaea0 = (s32)(r0 + 1) < (s32)4;
                            r0 = r0 + 1;
                            if (cnd_2eaea0) goto L_2eae68;
                        }
                    }
                    t211 = *G<u8>(r4 + 5);
                    r0 = t211;
                    if ((t211 & 4) == 0) {
                        f0 = f17 * -0.10000000149011612f;
                        f18 = (f17 * -0.10000000149011612f) * f18;
                    }
                    t212 = *G<u8>(r4 + 6);
                    r0 = t212;
                    if (t212 != 0) goto L_2eafc0;
                    t213 = *G<u32>(r5 + 0x1c);
                    r0 = t213;
                    if (t213 != 0) {
                        t214 = *G<u16>(r0 + 4);
                        r0 = t214;
                        if (t214 == 4) goto L_2eafc0;
                    }
                    t215 = (u32)sub_303FB4(0x52, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
                    t216 = xr.r1;
                    r0 = t215;
                    r1 = t216;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    goto L_2eafc0;
                }
            }
            if (r8 == 0) goto L_2eafc0;
        L_2eaf04:
            if (r7 != 0) {
                t217 = *G<float>(fr + 0x3c);
                t218 = *G<float>(fr + 0x34);
                t219 = (u32)sub_2EB7E0(0, 0, 0, 0, t218, t217);
                f0 = t218;
                r0 = t219;
                r1 = 0;
                r14 = 0;
                if (t219 != 0) {
                    if (r0 == 1) goto L_2eaf4c;
                    if (r0 == 2) goto L_2eaf58;
                    if (r0 == 3) goto L_2eaf68;
                    goto L_2eaf70;
                }
                if ((r9 & 1) == 0) goto L_2eaf60;
                goto L_2eaf70;
            L_2eaf4c:
                if ((r9 & 2) == 0) goto L_2eaf60;
                goto L_2eaf70;
            L_2eaf58:
                if ((r9 & 4) != 0) goto L_2eaf70;
            L_2eaf60:
                r7 = 0;
                goto L_2eafc0;
            L_2eaf68:
                if ((r9 & 8) == 0) goto L_2eaf60;
            L_2eaf70:
                t220 = *G<u32>(fr + 0x30);
                if ((s32)t220 >= (s32)0) { t221 = *G<u32>(fr + 0x2c); }
                r0 = (((s32)t220 >= (s32)0) ? t221 : t220);
                r7 = 1;
                if (!(((s32)t220 < (s32)0) || ((s32)(((s32)t220 >= (s32)0) ? t221 : t220) < (s32)0))) {
                    *G<float>(fr + 0x20) = 110.0f;
                    *G<u32>(fr + 0) = 4;
                    *G<u32>(fr + 4) = fr + 0x20;
                    t222 = *G<u32>(fr + 0x30);
                    t223 = *G<u32>(fr + 0x2c);
                    t225 = (u32)sub_2EB590(*G<u32>(0x5408b0), t222, t223, 2, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
                    r0 = t225;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    if (t225 != 0) goto L_2eaf60;
                }
            }
        L_2eafc0:
            if (r10 != 0) {
                t226 = *G<u16>(r5 + 0x20);
                r0 = t226;
                f18 = ((t226 == 0xa) ? f19 : f18);
            }
            t227 = *G<u32>(fr + 8);
            r0 = 0x3727c5ac;
            r1 = t227;
            if ((s32)t227 < (s32)0x3727c5ac) {
                r2 = r0 | (r0 << 0x1a);
                if (r1 < (r0 | (r0 << 0x1a))) {
                    t228 = *G<u32>(fr + 0xc);
                    r1 = t228;
                    if ((s32)t228 < (s32)r0) {
                        if (r1 < r2) {
                            t229 = *G<u32>(fr + 0x10);
                            r1 = t229;
                            if ((s32)t229 < (s32)r0) {
                                if (r1 < r2) goto L_2eb274;
                            }
                        }
                    }
                }
            }
            r1 = f2u(f18);
            if ((s32)f2u(f18) <= (s32)r0) goto L_2eb274;
            t230 = (u32)sub_311454(fr + 8);
            *G<float>(fr + 0xe8) = *G<float>(fr + 8) * f18;
            *G<float>(fr + 0xec) = *G<float>(fr + 0xc) * f18;
            *G<float>(fr + 0xf0) = *G<float>(fr + 0x10) * f18;
            t234 = (u32)sub_31B9F4(fr + 0x14, fr + 0xe8, fr + 0x40);
            *G<u32>(fr + 0x84) = *G<u32>(fr + 0x14);
            *G<u32>(fr + 0x88) = *G<u32>(fr + 0x18);
            *G<u32>(fr + 0x8c) = *G<u32>(fr + 0x1c);
            t238 = *G<u8>(r4 + 5);
            t239 = *G<u32>(fr + 0xc8);
            r0 = t239 | ((t238 << 0x1d) >> 0x1f);
            r1 = t238 << 0x1d;
            r2 = fr + 0x40;
            r14 = 0;
            if ((t239 | ((t238 << 0x1d) >> 0x1f)) == 0) {
                *G<float>(fr + 0x100) = *G<float>(fr + 8) * f25;
                *G<float>(fr + 0x104) = *G<float>(fr + 0xc) * f25;
                *G<float>(fr + 0x108) = *G<float>(fr + 0x10) * f25;
                t243 = (u32)sub_3154A4(fr + 0x14, fr + 0x100, fr + 0xf4);
                *G<u32>(fr + 0x84) = *G<u32>(fr + 0xf4);
                *G<u32>(fr + 0x88) = *G<u32>(fr + 0xf8);
                t246 = *G<u32>(fr + 0xfc);
                *G<u32>(fr + 0x8c) = t246;
                r2 = fr + 0xf4;
                r0 = t246;
                r1 = fr + 0x100;
                r14 = 0;
            }
            t247 = *G<float>(fr + 0x88);
            *G<float>(fr + 0x88) = t247 + f26;
            *G<u32>(fr + 0x90) = *G<u32>(fr + 0x40);
            *G<u32>(fr + 0x94) = *G<u32>(fr + 0x44);
            t250 = *G<u32>(fr + 0x48);
            *G<u32>(fr + 0x98) = t250;
            f0 = t247 + f26;
            r0 = t250;
            if (r10 != 0) {
                *G<float>(fr + 0x20) = *G<float>(fr + 8) * f23;
                *G<float>(fr + 0x24) = *G<float>(fr + 0xc) * f23;
                *G<float>(fr + 0x28) = *G<float>(fr + 0x10) * f23;
                t254 = (u32)sub_31B9F4(fr + 0x90, fr + 0x20, fr + 0x90);
                r2 = fr + 0x90;
                r1 = fr + 0x20;
                r0 = t254;
                r14 = 0;
            }
            *G<u32>(fr + 0x94) = *G<u32>(fr + 0x88);
            *G<float>(fr + 0x70) = f21;
            *G<u8>(fr + 0x7c) = 0;
            *G<u16>(fr + 0x78) = 0;
            *G<u8>(fr + 0x7d) = 0;
            *G<u16>(fr + 0x7a) = 0;
            *G<u8>(fr + 0x7f) = 0;
            *G<u32>(fr + 0) = fr + 0x58;
            *G<u32>(fr + 4) = 0;
            *G<u32>(fr + 0x74) = 0;
            *G<u32>(fr + 0x80) = 0;
            t256 = *G<u32>(fr + 0x164);
            t258 = (u32)sub_315620(*G<u32>(0x5408b0), fr + 0x84, fr + 0x90, t256, f25, f1, *G<u32>(fr + 0), *G<u32>(fr + 4));
            if (t258 == 0) { t259 = *G<u32>(r4); }
            r0 = ((t258 == 0) ? t259 : t258);
            r1 = fr + 0x40;
            r3 = 0;
            r2 = 0;
            r14 = 0;
            if (t258 != 0) {
                t260 = *G<float>(fr + 0x70);
                f0 = t260;
                f1 = 2500.0f;
                if (!(t260 > 2500.0f)) {
                    t261 = *G<u16>(fr + 0x78);
                    r0 = t261;
                    if (t261 != 0xa) {
                        t262 = *G<u8>(fr + 0x7e);
                        r0 = t262;
                        if (t262 == 1) {
                            if (r7 != 0) goto L_2eb1d4;
                        }
                        if (r10 != 0) goto L_2eb274;
                    }
                }
            L_2eb1d4:
                t263 = *G<float>(fr + 0x58);
                t264 = *G<float>(fr + 8);
                *G<float>(fr + 0x9c) = t263 - t264 * f24;
                f0 = t263 - t264 * f24;
                f1 = t264;
                goto L_2eb208;
            L_2eb208:
                *G<u32>(fr + 0xa0) = *G<u32>(*G<u32>(*G<u32>(r4) + 0x10) + 0x18);
                t268 = *G<float>(fr + 0x60);
                t269 = *G<float>(fr + 0x10);
                *G<float>(fr + 0xa4) = t268 - t269 * f24;
                r0 = *G<u32>(r4);
                r1 = fr + 0x9c;
                f0 = t268 - t269 * f24;
                f1 = t269;
            }
        L_2eb230:
            t271 = (u32)sub_307DD8(r0, r1);
            t272 = xr.r1;
            r0 = t271;
            r1 = t272;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            goto L_2eb274;
        L_2eb238:
            if (r10 == 0) goto L_2eb274;
            t274 = *G<u32>(*G<u32>(r4) + 0x10);
            t275 = *G<u32>(r4 + 0xc8);
            r0 = t275;
            r1 = t274 + 0x14;
            if (t275 == 0) goto L_2eb274;
            t276 = (u32)sub_1F6A34(r0, r1, 0, 0, f0);
            r0 = t276;
            r1 = 0;
            r14 = 0;
            if (t276 == 0) goto L_2eb274;
        L_2eb268:
            r0 = *G<u32>(r4);
            r1 = fr + 0x4c;
            goto L_2eb230;
        L_2eb274:
            t278 = *G<u32>(r4);
            t279 = *G<float>(fr + 0x4c);
            *G<float>(r6) = *G<float>(*G<u32>(t278 + 0x10) + 0x14) - t279;
            t282 = *G<u32>(r4);
            t283 = *G<float>(fr + 0x54);
            t284 = *G<u32>(t282 + 0x10);
            t285 = *G<float>(t284 + 0x1c);
            *G<float>(r6 + 8) = t285 - t283;
            r0 = t284;
            f0 = t285 - t283;
            f1 = t285;
        }
    }
L_2eb2a4:
    *G<u32>(r4 + 8) = *G<u32>(r6);
    *G<u32>(r4 + 0xc) = *G<u32>(r6 + 4);
    t288 = *G<u32>(r6 + 8);
    *G<u32>(r4 + 0x10) = t288;
    t289 = *G<u32>(fr + 0x174);
    *G<float>(r4 + 0x20) = f16;
    t290 = *G<u32>(fr + 0xc4);
    *G<u8>(r4 + 6) = t290;
    r1 = t288;
    r0 = t290;
    if (t289 != 0) {
        t291 = (u32)sub_18D288(r4, fr + 0x4c);
        r1 = 0;
        r0 = t291;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t292 = *G<u32>(r4 + 0xcc);
    r0 = t292;
    if (t292 != 0) {
        t293 = (u32)sub_2FCA80(r0, 0x1b);
        t296 = (u32)sub_2FCA80(*G<u32>(r4 + 0xcc), 0x1c);
        r1 = t293 | t296;
        r0 = t296;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = t293;
        if ((t293 | t296) != 0) {
            t298 = *G<float>(r6);
            t299 = *G<float>(r6 + 4);
            t300 = *G<float>(r6 + 8);
            f0 = ((t298 * t298) + t299 * t299) + t300 * t300;
            r6 = r6 + 4;
            r1 = 0;
            f1 = sqrtf((((t298 * t298) + t299 * t299) + t300 * t300));
            f2 = t300;
            r2 = 0;
            if (r5 != 0) {
                t301 = *G<float>(r4 + 0xe0);
                *G<float>(r4 + 0xe0) = t301 - f1;
                if (f20 > (t301 - f1)) { *G<float>(r4 + 0xe0) = f22; }
                f0 = t301 - f1;
                r1 = ((f20 > (t301 - f1)) ? 2 : r1);
            }
            if (r0 != 0) {
                t302 = *G<float>(r4 + 0xe4);
                *G<float>(r4 + 0xe4) = t302 - f1;
                if (f20 > (t302 - f1)) { *G<float>(r4 + 0xe4) = f22; }
                f0 = t302 - f1;
                r2 = ((f20 > (t302 - f1)) ? 1 : r2);
            }
            if (((s32)r1 > (s32)0) || ((s32)r2 > (s32)0)) { t303 = *G<u32>(r4 + 0xcc); }
            if (((s32)r1 > (s32)0) || ((s32)r2 > (s32)0)) { t304 = (u32)sub_172680(((((s32)r1 > (s32)0) || ((s32)r2 > (s32)0)) ? t303 : r0), r1, r2); }
            t305 = ((((s32)r1 > (s32)0) || ((s32)r2 > (s32)0)) ? t304 : ((((s32)r1 > (s32)0) || ((s32)r2 > (s32)0)) ? t303 : r0));
            r0 = t305;
        }
    }
    t307 = (u32)sub_2EB52C(*G<u32>(r4));
    return t307;
}

// 0x2eb39c: machine-generated draft
GFUNC(0x2eb39c, u32, sub_2EB39C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float f1{}, f2{}, f3{}, f4{}, f5{};
    u32 t1{}, t2{}, t3{}, t4{};
    float sv_2eb490_f2{}, sv_2eb490_f4{};
    bool cnd_2eb3e8{}, cnd_2eb4c4{};
    t1 = *G<u32>(0x54090c);
    t2 = (u32)(s32)*G<s16>(t1 + 0x70);
    t3 = *G<u32>(t1);
    r1 = t1;
    f4 = 0.013793103396892548f;
    f3 = -1.0f;
    f5 = 1.0f;
    f2 = 1.0f;
    r3 = t2;
    r2 = t3;
    f0 = -1.0f;
    f1 = (float)(s32)t2 * 0.013793103396892548f;
    if (!(((float)(s32)t2 * 0.013793103396892548f) < -1.0f)) {
        f0 = (!(f1 > f2) ? f1 : ((f1 > f2) ? f2 : f0));
    }
    t4 = (u32)(s32)*G<s16>(r1 + 0x72);
    cnd_2eb3e8 = ((float)(s32)t4 * f4) < f3;
    r1 = t4;
    f2 = f5;
    f1 = f0;
    f4 = (float)(s32)t4 * f4;
    f0 = f3;
    if (!(cnd_2eb3e8)) {
        f0 = fselect(!(f4 > f2), f4, f2);
    }
    r1 = 0x3727c5ac;
    if ((r2 & 0xf0) != 0) {
        f4 = fabsf(f1);
        r3 = f2u(fabsf(f1));
        if ((s32)r1 > (s32)f2u(fabsf(f1))) {
            f4 = fabsf(f0);
            r3 = f2u(fabsf(f0));
            if ((s32)r1 > (s32)f2u(fabsf(f0))) {
                f0 = (((r2 & 0x40) != 0) ? f2 : f0);
                if ((r2 & 0x40) == 0) {
                    f0 = (((r2 & 0x80) != 0) ? f3 : f0);
                }
                f1 = (((r2 & 0x10) != 0) ? f2 : f1);
                if ((r2 & 0x10) == 0) {
                    f1 = (((r2 & 0x20) != 0) ? f3 : f1);
                }
            }
        }
    }
    r3 = 0x3f800054;
    f3 = 0.0f;
    f2 = (f1 * f1) + f0 * f0;
    r2 = f2u(((f1 * f1) + f0 * f0));
    if ((s32)0x3f800054 < (s32)f2u(((f1 * f1) + f0 * f0))) {
        f1 = f1 / ((f2 <= f3) ? f3 : (!(f2 <= f3) ? sqrtf(f2) : f4));
        sv_2eb490_f4 = ((f2 <= f3) ? f3 : (!(f2 <= f3) ? sqrtf(f2) : f4));
        sv_2eb490_f2 = f0 / ((f2 <= f3) ? f3 : (!(f2 <= f3) ? sqrtf(f2) : f4));
        f0 = f0 / ((f2 <= f3) ? f3 : (!(f2 <= f3) ? sqrtf(f2) : f4));
        f4 = sv_2eb490_f4;
        f2 = sv_2eb490_f2;
    }
    r2 = 0x3c8efdca;
    f2 = fabsf(f0);
    r3 = f2u(fabsf(f0));
    if ((s32)f2u(fabsf(f0)) > (s32)r1) {
        cnd_2eb4c4 = (s32)r2 > (s32)f2u(fabsf((f1 / f0)));
        f2 = fabsf((f1 / f0));
        r3 = f2u(fabsf((f1 / f0)));
        f1 = (((s32)r2 > (s32)f2u(fabsf((f1 / f0)))) ? f3 : f1);
        if (cnd_2eb4c4) goto L_2eb500;
    }
    f2 = fabsf(f1);
    r3 = f2u(fabsf(f1));
    if ((s32)r1 < (s32)f2u(fabsf(f1))) {
        f2 = fabsf((f0 / f1));
        r1 = f2u(fabsf((f0 / f1)));
        f0 = (((s32)r2 > (s32)f2u(fabsf((f0 / f1)))) ? f3 : f0);
    }
L_2eb500:
    *G<float>(r0) = f1;
    *G<float>(r0 + 4) = f0;
    return r0;
}

// 0x2eb52c: machine-generated draft
// not decompiled yet: sub_307DD8
GFUNC(0x2eb52c, u32, sub_2EB52C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float f1{};
    u32 t1{}, t10{}, t2{}, t3{}, t6{}, t7{};
    float t4{}, t8{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = *G<u16>(r0 + 0xe0);
    if (t1 != 0) return r0;
    r1 = t1;
    t2 = *G<u32>(r0 + 0x10);
    t3 = *G<u32>(t2 + 0x14);
    *G<u32>(fr + 0) = t3;
    t4 = *G<float>(t2 + 0x18);
    *G<float>(fr + 4) = t4;
    *G<u32>(fr + 8) = *G<u32>(t2 + 0x1c);
    t6 = *G<u8>(r0 + 0xe2);
    if (t6 != 0) { t7 = *G<u32>(r0 + 0xd0); }
    if (t6 != 0) { *G<u32>(fr + 4) = ((t6 != 0) ? t7 : t6); }
    r1 = ((t6 != 0) ? t7 : t6);
    r2 = t3;
    f0 = t4;
    if (t6 == 0) {
        t8 = *G<float>(r0 + 0xd0);
        *G<float>(fr + 4) = f0 + t8;
        f1 = t8;
        f0 = f0 + t8;
    }
    t10 = (u32)sub_307DD8(*G<u32>(r0 + 0xcc), fr + 0);
    return t10;
}

// 0x2eb590: machine-generated draft
// not decompiled yet: sub_30C61C, sub_311204
GFUNC(0x2eb590, u32, sub_2EB590, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{}, r14{};
    float f2{}, f3{}, f4{}, f5{}, f16{}, f17{}, f18{}, f19{}, f20{};
    u32 t1{}, t16{}, t2{}, t25{}, t3{}, t32{}, t4{}, t41{}, t42{}, t47{}, t5{}, t52{}, t6{}, t7{}, t8{}, t9{};
    float t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t17{}, t18{}, t19{}, t20{}, t21{}, t22{}, t23{}, t26{}, t27{}, t28{}, t29{}, t30{}, t31{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t43{}, t44{}, t45{}, t46{}, t48{}, t49{}, t50{}, t51{};
    bool cnd_2eb590{}, cnd_2eb5a0{};
    const Frame fr(72, 8);   // 64 bytes of locals, 2 stack arguments
    *G<u32>(fr + 64) = a4;
    *G<u32>(fr + 68) = a5;
    if ((s32)r1 >= (s32)0) { t1 = *G<u16>(r0 + 6); }
    cnd_2eb590 = (((s32)r1 >= (s32)0) ? ((s32)(((s32)r1 >= (s32)0) ? t1 : r12) <= (s32)r1) : ((s32)r1 <= (s32)0));
    r12 = (((s32)r1 >= (s32)0) ? t1 : r12);
    if (!(cnd_2eb590)) {
        if ((s32)r2 >= (s32)0) { t2 = *G<u16>(r0 + 4); }
        cnd_2eb5a0 = (((s32)r2 >= (s32)0) ? ((s32)(((s32)r2 >= (s32)0) ? t2 : r12) > (s32)r2) : ((s32)r2 > (s32)0));
        r12 = (((s32)r2 >= (s32)0) ? t2 : r12);
        if (cnd_2eb5a0) goto L_2eb5b8;
    }
    return 0;
L_2eb5b8:
    t3 = *G<u32>(r0);
    t4 = (((r12 * r1) + r2) + (((r12 * r1) + r2) << 3)) + ((((r12 * r1) + r2) + (((r12 * r1) + r2) << 3)) << 1);
    t5 = *G<u32>(fr + 0x40);
    t6 = *G<u32>(fr + 0x44);
    t7 = *G<u32>((t3 + (t4 << 2)) + (r3 << 2));
    r1 = t4;
    r8 = 0;
    r0 = t3;
    r7 = t5;
    r5 = t3 + (t4 << 2);
    r6 = t6;
    r4 = t7;
    f16 = 0.5f;
    if (t5 == 0) goto L_2eb69c;
    if (r4 == 0) goto L_2eb7cc;
L_2eb5fc:
    t8 = *G<u32>(r4 + 0xc);
    r0 = t8;
    if (t8 == 0) goto L_2eb7b4;
    t9 = *G<u16>(r0 + 4);
    r0 = t9;
    if (t9 != r7) goto L_2eb7b4;
    if (r6 == 0) goto L_2eb774;
    t10 = *G<float>(r5 + 0xc);
    t11 = *G<float>(r5 + 0x18);
    t12 = *G<float>(r5 + 0x10);
    t13 = *G<float>(r5 + 0x1c);
    t14 = *G<float>(r5 + 0x14);
    t15 = *G<float>(r5 + 0x20);
    t16 = *G<u32>(r4);
    t17 = *G<float>(r6);
    t18 = *G<float>(t16 + 0x14);
    t19 = *G<float>(t16 + 8);
    t20 = *G<float>(t16 + 0xc);
    t21 = *G<float>(t16 + 0x10);
    t22 = *G<float>(t16 + 0x18);
    t23 = *G<float>(t16 + 0x1c);
    *G<float>(fr + 0) = (t19 + t18) * f16;
    *G<float>(fr + 4) = (t20 + t22) * f16;
    *G<float>(fr + 8) = (t21 + t23) * f16;
    t25 = *G<u32>(*G<u32>(t16 + 4) + 4);
    f0 = (t19 + t18) * f16;
    f1 = (t20 + t22) * f16;
    f4 = t23;
    f5 = t18;
    f2 = (t21 + t23) * f16;
    f3 = t22;
    r1 = t25;
    f17 = t17;
    r0 = r5 + 0x38;
    r2 = t16 + 0x18;
    f18 = (t10 + t11) * f16;
    f19 = (t12 + t13) * f16;
    f20 = (t14 + t15) * f16;
    if ((t25 & 2) != 0) goto L_2eb788;
    goto L_2eb77c;
L_2eb69c:
    if (r4 == 0) goto L_2eb7cc;
    if (r6 != 0) {
        t26 = *G<float>(r5 + 0x14);
        t27 = *G<float>(r5 + 0x20);
        t28 = *G<float>(r5 + 0xc);
        t29 = *G<float>(r5 + 0x18);
        t30 = *G<float>(r5 + 0x10);
        t31 = *G<float>(r5 + 0x1c);
        t32 = *G<u32>(r4);
        t33 = *G<float>(r6);
        t34 = *G<float>(t32 + 0x1c);
        t35 = *G<float>(t32 + 0x18);
        t36 = *G<float>(t32 + 0x14);
        t37 = *G<float>(t32 + 0x10);
        t38 = *G<float>(t32 + 8);
        t39 = *G<float>(t32 + 0xc);
        *G<float>(fr + 8) = (t37 + t34) * f16;
        *G<float>(fr + 0) = (t38 + t36) * f16;
        *G<float>(fr + 4) = (t39 + t35) * f16;
        t41 = *G<u32>(*G<u32>(t32 + 4) + 4);
        f0 = (t37 + t34) * f16;
        f3 = t34;
        f2 = (t39 + t35) * f16;
        f5 = t36;
        f1 = (t38 + t36) * f16;
        f4 = t35;
        r0 = t41;
        f20 = t33;
        r3 = r5 + 0x38;
        r1 = t32 + 8;
        f19 = (t26 + t27) * f16;
        f17 = (t28 + t29) * f16;
        f18 = (t30 + t31) * f16;
        if ((t41 & 2) == 0) {
            t42 = (u32)sub_30C61C(r3, fr + 0, fr + 0);
            r2 = fr + 0;
            r1 = 0;
            r0 = t42;
            r14 = 0;
        }
        t43 = *G<float>(fr + 0);
        t44 = *G<float>(fr + 4);
        t45 = *G<float>(fr + 8);
        t46 = (((f17 - t43) * (f17 - t43)) + (f18 - t44) * (f18 - t44)) + (f19 - t45) * (f19 - t45);
        f2 = t46;
        f1 = f18 - t44;
        f0 = f20 * f20;
        if (!(t46 < (f20 * f20))) goto L_2eb7cc;
    }
L_2eb774:
    r8 = 1;
    goto L_2eb7cc;
L_2eb77c:
    t47 = (u32)sub_30C61C(r0, fr + 0, fr + 0);
    r2 = fr + 0;
    r1 = 0;
    r14 = 0;
    r0 = t47;
L_2eb788:
    t48 = *G<float>(fr + 0);
    t49 = *G<float>(fr + 4);
    t50 = *G<float>(fr + 8);
    t51 = (((f18 - t48) * (f18 - t48)) + (f19 - t49) * (f19 - t49)) + (f20 - t50) * (f20 - t50);
    f0 = t51;
    f1 = f17 * f17;
    f2 = f20 - t50;
    if (t51 < (f17 * f17)) goto L_2eb774;
L_2eb7b4:
    t52 = (u32)sub_311204(r4, r5);
    r1 = r5;
    r0 = t52;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t52;
    if (t52 != 0) goto L_2eb5fc;
L_2eb7cc:
    return r8;
}

// 0x2eb7e0: machine-generated draft
GFUNC(0x2eb7e0, u32, sub_2EB7E0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    float f2{};
    bool cnd_2eb7f0{};
    r1 = 0xb727c5ac;
    r0 = f2u(f1);
    if (f2u(f1) > 0xb727c5ac) {
        cnd_2eb7f0 = (s32)f2u((f0 / -f1)) > (s32)0x3f000000;
        f2 = -f1;
        r0 = f2u((f0 / -f1));
        f1 = f0 / -f1;
        if (cnd_2eb7f0) goto L_2eb85c;
        r0 = ((f2u(f1) <= 0xbf000000) ? 0 : f2u(f1));
        if (f2u(f1) <= 0xbf000000) goto L_2eb860;
        goto L_2eb864;
    }
    r1 = 0x3727c5ac;
    r0 = f2u(f1);
    if ((s32)f2u(f1) > (s32)0x3727c5ac) {
        f2 = f0 / f1;
        r0 = f2u((f0 / f1));
        if ((s32)f2u((f0 / f1)) > (s32)0x3f000000) goto L_2eb85c;
        r0 = ((f2u(f2) <= 0xbf000000) ? 1 : f2u(f2));
        if (f2u(f2) <= 0xbf000000) goto L_2eb860;
        goto L_2eb864;
    }
    f1 = 0.0f;
    if (!(f0 >= 0.0f)) goto L_2eb864;
L_2eb85c:
    r0 = 3;
L_2eb860:
    return r0;
L_2eb864:
    return 2;
}

// 0x2eb878: machine-generated draft
GFUNC(0x2eb878, u32, sub_2EB878, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    bool cnd_2eb8b4{};
    t1 = *G<u32>(r0);
    r2 = t1;
    r1 = 0x3727c5ac;
    if ((s32)t1 < (s32)0x3727c5ac) {
        r3 = r1 | (r1 << 0x1a);
        if (r2 < (r1 | (r1 << 0x1a))) {
            t2 = *G<u32>(r0 + 4);
            r2 = t2;
            if ((s32)t2 < (s32)r1) {
                if (r2 < r3) {
                    t3 = *G<u32>(r0 + 8);
                    r0 = t3;
                    if ((s32)t3 < (s32)r1) {
                        cnd_2eb8b4 = r0 < r3;
                        r0 = ((r0 < r3) ? 1 : r0);
                        if (cnd_2eb8b4) goto L_2eb8c4;
                    }
                }
            }
        }
    }
    r0 = 0;
L_2eb8c4:
    return r0;
}

// 0x2eb8cc: machine-generated draft
GFUNC(0x2eb8cc, u32, sub_2EB8CC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t1{}, t2{}, t3{};
    float t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = *G<u32>(r1);
    r12 = t1;
    if (t1 != 0) {
        t2 = *G<u16>(r1 + 4);
        t3 = (((t2 * r2) + r3) + (((t2 * r2) + r3) << 3)) + ((((t2 * r2) + r3) + (((t2 * r2) + r3) << 3)) << 1);
        t4 = *G<float>((r12 + (t3 << 2)) + 0xc);
        t5 = *G<float>((r12 + (t3 << 2)) + 0x18);
        t6 = *G<float>((r12 + (t3 << 2)) + 0x10);
        t7 = *G<float>((r12 + (t3 << 2)) + 0x1c);
        t8 = *G<float>((r12 + (t3 << 2)) + 0x14);
        t9 = *G<float>((r12 + (t3 << 2)) + 0x20);
        *G<float>(r0) = (t4 + t5) * 0.5f;
        *G<float>(r0 + 4) = (t6 + t7) * 0.5f;
        *G<float>(r0 + 8) = (t8 + t9) * 0.5f;
        return r0;
    }
    *G<u32>(r0) = *G<u32>(0x5b8c38);
    *G<u32>(r0 + 4) = *G<u32>(0x5b8c3c);
    *G<u32>(r0 + 8) = *G<u32>(0x5b8c40);
    return r0;
}

// 0x2eb958: machine-generated draft
GFUNC(0x2eb958, u32, sub_2EB958, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    float f2{}, f3{};
    u32 t5{}, t6{}, t7{}, t8{};
    float t1{}, t2{}, t3{}, t4{};
    bool cnd_2eb958{}, cnd_2eb9a0{};
    t1 = *G<float>(r0 + 0xc);
    t2 = *G<float>(r0 + 0x10);
    *G<float>(r1) = u2f(ftos(((f0 - t2) / t1)));
    t3 = *G<float>(r0 + 0x18);
    t4 = *G<float>(r0 + 8);
    *G<u32>(r2) = ftos(((f1 - t3) / t4));
    t5 = *G<u32>(r1);
    if ((s32)t5 >= (s32)0) { t6 = *G<u16>(r0 + 6); }
    cnd_2eb958 = (((s32)t5 >= (s32)0) ? ((s32)(((s32)t5 >= (s32)0) ? t6 : r2) <= (s32)t5) : ((s32)t5 <= (s32)0));
    r3 = ftos(((f1 - t3) / t4));
    f2 = (f1 - t3) / t4;
    f3 = (f0 - t2) / t1;
    r1 = t5;
    r2 = (((s32)t5 >= (s32)0) ? t6 : r2);
    f0 = u2f(ftos(((f1 - t3) / t4)));
    f1 = f1 - t3;
    if (!(cnd_2eb958)) {
        if ((s32)r3 >= (s32)0) { t7 = *G<u16>(r0 + 4); }
        t8 = ((((s32)r3 >= (s32)0) ? ((s32)(((s32)r3 >= (s32)0) ? t7 : r0) > (s32)r3) : ((s32)r3 > (s32)0)) ? 1 : (((s32)r3 >= (s32)0) ? t7 : r0));
        cnd_2eb9a0 = (((s32)r3 >= (s32)0) ? ((s32)(((s32)r3 >= (s32)0) ? t7 : r0) > (s32)r3) : ((s32)r3 > (s32)0));
        r0 = t8;
        if (cnd_2eb9a0) goto L_2eb9b8;
    }
    r0 = 0;
L_2eb9b8:
    return r0;
}

// 0x2eb9bc: machine-generated draft
// not decompiled yet: sub_18CE3C, sub_2EB39C, sub_305444, sub_318C5C, sub_40C0C4
GFUNC(0x2eb9bc, u32, sub_2EB9BC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    float f16{}, f17{}, f18{}, f19{};
    u32 t1{}, t10{}, t12{}, t15{}, t16{}, t17{}, t18{}, t19{}, t20{}, t21{}, t23{}, t25{}, t26{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t11{}, t13{}, t27{};
    const Frame fr(40);   // 40 bytes of locals
    t1 = *G<u8>(r0 + 5);
    r4 = r0;
    r5 = r1;
    f17 = f0;
    f16 = f1;
    r0 = t1;
    if ((t1 & 8) == 0) {
        t4 = (u32)sub_318C5C(*G<u32>(*G<u32>(r4) + 0x10), 0x3e);
        r0 = t4;
        r1 = 0;
        r14 = 0;
        f19 = 1.0f;
        f18 = 0.0f;
        if (t4 == 0) {
            t5 = *G<u32>(r4);
            t6 = *G<u16>(t5 + 0x50);
            r0 = t5;
            r1 = t6;
            if (t6 == 5) {
                t7 = *G<u8>(r0 + 0xdc);
                t8 = ((((t7 & 2) >> 1) == 0) ? 1 : ((((t7 & 2) >> 1) != 0) ? 4 : ((t7 & 2) >> 1)));
                t9 = (u32)sub_305444(r0, t8, 0, r3, f19, f18, 0, 0, f2, f3);
                t10 = xr.r1;
                t11 = xr.s1;
                r1 = t10;
                f1 = t11;
                r2 = 0;
                r0 = t9;
                r3 = 0;
                r14 = 0;
            }
        }
        t12 = (u32)sub_2EB39C(fr + 0);
        t13 = *G<float>(fr + 0);
        t15 = (u32)sub_18CE3C(r4, r5, 0, 0, f17, t13, 0, 0, *G<float>(fr + 4), 0.0f);
        t16 = *G<u32>(r4);
        t17 = *G<u8>(t16 + 0xdc);
        r0 = t17;
        r1 = t16;
        r2 = f2u(f16);
        r3 = 0x3e2aaaaa;
        r14 = 0;
        r5 = (((t17 & 2) == 0) ? 1 : (((t17 & 2) != 0) ? 4 : r5));
        if ((s32)f2u(f16) > (s32)0x3e2aaaaa) {
            t18 = *G<u8>(r4 + 5);
            r1 = t18;
            if ((t18 & 0x10) == 0) goto L_2ebaa4;
            *G<u8>(r4 + 5) = r1 & 0xffffffef;
            r1 = r1 & 0xffffffef;
            r5 = 0x28;
        L_2eba90:
            f0 = f18;
            r0 = 0;
            r5 = ((0 != 0) ? 2 : r5);
            goto L_2ebae0;
        L_2ebaa4:
            r5 = (((r0 & 2) != 0) ? 0x26 : r5);
            if ((r0 & 2) != 0) goto L_2eba90;
            f0 = f18;
            r0 = 0;
            r5 = ((0 == 0) ? 3 : ((0 != 0) ? 2 : r5));
            goto L_2eba90;
        }
        t19 = *G<u16>(r1 + 0x50);
        r0 = t19;
        r5 = ((t19 == 5) ? 5 : r5);
        if (t19 != 5) {
            r5 = ((r0 == 6) ? 6 : r5);
        }
    L_2ebae0:
        t20 = *G<u32>(r4);
        t21 = *G<u16>(t20 + 0x50);
        r0 = t20;
        r1 = t21;
        if (t21 != r5) {
            t23 = (u32)sub_40C0C4(*G<u32>(r0 + 0x10));
            r0 = t23;
            r14 = 0;
            if (t23 == 0) {
                t25 = (u32)sub_305444(*G<u32>(r4), r5, 2, r3, f19, f18, 0, 0, f2, f3);
                t26 = xr.r1;
                t27 = xr.s1;
                f1 = t27;
                r0 = t25;
                r2 = 0;
                r1 = t26;
                r3 = 0;
                r14 = 0;
            }
        }
    }
    return r0;
}

// 0x2ebb34: machine-generated draft
// not decompiled yet: sub_31B9F4
GFUNC(0x2ebb34, u32, sub_2EBB34, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f1{}, f2{};
    u32 t1{}, t14{}, t15{}, t5{}, t6{};
    float t10{}, t11{}, t12{}, t7{}, t8{}, t9{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = *G<u32>(r0 + 0x10);
    *G<u32>(fr + 0) = *G<u32>(t1 + 0x14);
    *G<u32>(fr + 4) = *G<u32>(t1 + 0x18);
    *G<u32>(fr + 8) = *G<u32>(t1 + 0x1c);
    t5 = (u32)sub_31B9F4(fr + 0, r1, fr + 0);
    t6 = *G<u32>(r0 + 0x10);
    t7 = *G<float>(fr + 0);
    t8 = *G<float>(t6 + 0x14);
    r4 = r0;
    r2 = f2u((t8 - t7));
    r14 = 0;
    f0 = t8 - t7;
    f1 = t7;
    r1 = 0x3727c5ac;
    r0 = t6;
    if ((s32)f2u((t8 - t7)) < (s32)0x3727c5ac) {
        r3 = f2u(f0);
        r2 = r1 | (r1 << 0x1a);
        if (f2u(f0) < (r1 | (r1 << 0x1a))) {
            t9 = *G<float>(r0 + 0x18);
            t10 = *G<float>(fr + 4);
            f0 = t9 - t10;
            f2 = t10;
            r3 = f2u((t9 - t10));
            if ((s32)f2u((t9 - t10)) < (s32)r1) {
                r3 = f2u(f0);
                if (f2u(f0) < r2) {
                    t11 = *G<float>(r0 + 0x1c);
                    t12 = *G<float>(fr + 8);
                    f0 = t11 - t12;
                    f2 = t12;
                    r3 = f2u((t11 - t12));
                    if ((s32)f2u((t11 - t12)) < (s32)r1) {
                        r1 = f2u(f0);
                        if (f2u(f0) < r2) goto L_2ebc00;
                    }
                }
            }
        }
    }
    *G<float>(r0 + 0x14) = f1;
    *G<u32>(r0 + 0x18) = *G<u32>(fr + 4);
    t14 = *G<u32>(fr + 8);
    *G<u32>(r0 + 0x1c) = t14;
    t15 = *G<u32>(r0 + 0x10);
    *G<u32>(r0 + 0x10) = t15 | 1;
    r2 = t14;
    r1 = t15 | 1;
L_2ebc00:
    return r0;
}

// 0x2ebc0c: machine-generated draft
GFUNC(0x2ebc0c, u32, sub_2EBC0C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(r0 + 4);
    return (((s32)(u32)((s32)t1 >> 0x10) > (s32)0) ? (u32)((s32)t1 >> 0x10) : t1);
}

// 0x2ebc20: machine-generated draft
GFUNC(0x2ebc20, u32, sub_2EBC20, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r12{};
    float f4{};
    u32 t1{}, t2{};
    float t3{}, t4{};
    const Frame fr(24);   // 24 bytes of locals
    *G<u32>(fr + 16) = r0;
    *G<u32>(fr + 20) = r1;
    *G<float>(fr + 0) = f0;
    *G<float>(fr + 4) = f1;
    *G<float>(fr + 8) = f2;
    *G<float>(fr + 12) = f3;
    t1 = *G<u32>(r0 + 0x30);
    if (t1 != 0) { t2 = *G<u32>(r0 + 0x50); }
    if (t1 != 0) { *G<u32>(fr + 0) = ((t1 != 0) ? t2 : t1); }
    t3 = *G<float>(fr + 4);
    if (f2 == 0.0f) { *G<float>(r0 + 0x50) = t3; }
    r3 = r0 + 0x50;
    r12 = 0;
    r2 = r0 + 0x2c;
    f0 = 0.0f;
    f1 = t3;
    r0 = ((f2 == 0.0f) ? 0 : r0);
    if (f2 != 0.0f) {
        *G<u32>(r2 + 4) = 1;
        t4 = *G<float>(fr + 0);
        *G<float>(r2 + 8) = t4;
        *G<float>(r2 + 0xc) = f1;
        *G<float>(r2 + 0x14) = f2;
        *G<float>(r2 + 0x18) = f0;
        *G<float>(r2 + 0x1c) = f0;
        *G<u8>(r2 + 0x20) = r1;
        *G<u32>(r2 + 0x10) = r3;
        *G<u8>(r2 + 0x21) = r12;
        r0 = 1;
        f3 = f0;
        f4 = t4;
    }
    return r0;
}

// 0x2ebc9c: machine-generated draft
// not decompiled yet: sub_31B9F4
GFUNC(0x2ebc9c, u32, sub_2EBC9C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    t1 = (u32)sub_31B9F4(r0 + 0x1c, r1, r0 + 0x1c);
    t2 = (u32)sub_31B9F4(r0 + 0x28, r1, r0 + 0x28);
    t3 = *G<u16>(r0);
    *G<u16>(r0) = t3 | 1;
    return t3 | 1;
}

// 0x2ebcd4: machine-generated draft
// not decompiled yet: sub_18FEC0, sub_1D0BCC, sub_31C77C, sub_31CA70, sub_3F8C40
GFUNC(0x2ebcd4, u32, sub_2EBCD4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f1{}, f2{}, f3{}, f16{}, f17{}, f20{};
    u32 t18{}, t2{}, t30{}, t35{}, t4{};
    float t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t31{}, t32{}, t33{}, t5{}, t6{}, t7{}, t8{}, t9{};
    const Frame fr(88);   // 88 bytes of locals
    *G<float>(fr + 0) = 0.0f;
    *G<float>(fr + 4) = 0.0f;
    *G<float>(fr + 8) = 0.0f;
    *G<float>(fr + 0xc) = 0.0f;
    *G<float>(fr + 0x10) = 0.0f;
    *G<float>(fr + 0x14) = 0.0f;
    t2 = (u32)sub_1D0BCC(*G<u32>(0x540898), fr + 0, 0, r3);
    *G<float>(fr + 0x18) = 0.0f;
    *G<float>(fr + 0x1c) = 0.0f;
    *G<float>(fr + 0x20) = 0.0f;
    *G<float>(fr + 0x24) = 0.0f;
    *G<float>(fr + 0x28) = 0.0f;
    *G<float>(fr + 0x2c) = 0.0f;
    t4 = (u32)sub_18FEC0(*G<u32>(0x5408b0), fr + 0x18);
    r0 = t4;
    r4 = r1;
    f17 = f0;
    f16 = 0.0f;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r1 = fr + 0x18;
    if (t4 != 0) {
        t5 = *G<float>(fr + 0);
        t6 = *G<float>(fr + 0x18);
        t7 = *G<float>(fr + 0x1c);
        t8 = *G<float>(fr + 0x20);
        *G<float>(fr + 0) = fselect(!(t5 > t6), t5, t6);
        t9 = *G<float>(fr + 4);
        *G<float>(fr + 4) = fselect(!(t9 > t7), t9, t7);
        t10 = *G<float>(fr + 8);
        *G<float>(fr + 8) = fselect(!(t10 > t8), t10, t8);
        t11 = *G<float>(fr + 0xc);
        t12 = *G<float>(fr + 0x24);
        t13 = *G<float>(fr + 0x28);
        t14 = *G<float>(fr + 0x2c);
        *G<float>(fr + 0xc) = fselect((t11 > t12), t11, t12);
        t15 = *G<float>(fr + 0x10);
        *G<float>(fr + 0x10) = fselect((t15 > t13), t15, t13);
        t16 = *G<float>(fr + 0x14);
        *G<float>(fr + 0x14) = fselect((t16 > t14), t16, t14);
        f3 = t11;
        f0 = t16;
        f2 = fselect((t15 > t13), t15, t13);
        f1 = fselect((t16 > t14), t16, t14);
    }
    t18 = (u32)sub_31C77C(*G<u32>(0x540ce8), r4);
    t20 = subf_41B9D4(fr + 0);
    r0 = f2u(t20);
    r1 = 0x3727c5ac;
    r2 = 0;
    r14 = 0;
    r4 = t18;
    f0 = t20;
    f20 = t20;
    if ((s32)f2u(t20) >= (s32)0x3727c5ac) {
        t21 = *G<float>(r4 + 0x18);
        f0 = t21;
        if (!(t21 < f20)) goto L_2ebe24;
    }
    return r4;
L_2ebe24:
    t22 = *G<float>(fr + 8);
    t23 = *G<float>(fr + 0x14);
    t24 = *G<float>(fr + 4);
    t25 = *G<float>(fr + 0x10);
    t26 = *G<float>(fr + 0);
    t27 = *G<float>(fr + 0xc);
    *G<float>(r4 + 0x30) = (t22 + t23) * 0.5f;
    *G<float>(r4 + 0x28) = (t26 + t27) * 0.5f;
    *G<float>(r4 + 0x2c) = (t24 + t25) * 0.5f;
    *G<u16>(r4) = *G<u16>(r4) | 3;
    t30 = (u32)sub_31CA70(fr + 0x18, fr + 0x1c, 0, 0, (*G<float>(r4 + 4) * 0.008726646192371845f) * 40.7436637878418f, 0.0f, 0, 0, t26 + t27);
    t31 = *G<float>(fr + 0x18);
    t32 = *G<float>(fr + 0x1c);
    t33 = ((f20 * 0.5f) / (((s32)f2u((t31 / t32)) < (s32)0x3c8efa35) ? 0.01745329238474369f : (t31 / t32))) + ((t22 + t23) * 0.5f);
    *G<float>(r4 + 0x24) = t33;
    *G<float>(r4 + 0x1c) = (t26 + t27) * 0.5f;
    *G<float>(r4 + 0x20) = (t24 + t25) * 0.5f;
    *G<u16>(r4) = *G<u16>(r4) | 3;
    t35 = (u32)sub_3F8C40(r4, 0, 0, 0, f17);
    return r4;
}

// 0x2ebf18: machine-generated draft
// not decompiled yet: sub_26F0B4
GFUNC(0x2ebf18, u32, sub_2EBF18, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_26F0B4(*G<u32>(0x530640), 0x51);
}

// 0x2ebf2c: machine-generated draft
GFUNC(0x2ebf2c, u32, sub_2EBF2C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float f1{}, f2{}, f3{}, f4{}, f5{}, f6{}, f7{};
    u32 t8{};
    float sv_2ebf70_f0{}, sv_2ebf70_f3{}, t1{}, t10{}, t11{}, t13{}, t14{}, t15{}, t17{}, t18{}, t19{}, t2{}, t20{}, t3{}, t4{}, t5{}, t6{}, t7{}, t9{};
    t1 = *G<float>(r0 + 0x34);
    t2 = *G<float>(r1 + 4);
    t3 = *G<float>(r0 + 0x38);
    t4 = *G<float>(r0 + 0x3c);
    t5 = *G<float>(r0 + 0x30);
    t6 = *G<float>(r1);
    t7 = *G<float>(r1 + 8);
    t8 = (((s32)f2u(fabsf((((t1 * t2) + t3 * t7) + (t4 + t5 * t6)))) < (s32)0x3727c5ac) ? 0 : r0);
    f2 = ((t1 * t2) + t3 * t7) + (t4 + t5 * t6);
    f3 = t2;
    f5 = t3;
    f4 = fabsf((((t1 * t2) + t3 * t7) + (t4 + t5 * t6)));
    f6 = t5;
    f0 = t6;
    f1 = t7;
    r3 = 0x3727c5ac;
    r2 = f2u(fabsf((((t1 * t2) + t3 * t7) + (t4 + t5 * t6))));
    r0 = t8;
    if ((s32)f2u(fabsf((((t1 * t2) + t3 * t7) + (t4 + t5 * t6)))) >= (s32)0x3727c5ac) {
        t9 = *G<float>(r0 + 0xc);
        t10 = *G<float>(r0);
        t11 = *G<float>(r0 + 4);
        *G<float>(r1) = ((t9 + t10 * f0) + ((t11 * f3) + *G<float>(r0 + 8) * f1)) / f2;
        t13 = *G<float>(r0 + 0x1c);
        t14 = *G<float>(r0 + 0x10);
        t15 = *G<float>(r0 + 0x14);
        *G<float>(r1 + 4) = ((t13 + t14 * f0) + ((t15 * f3) + *G<float>(r0 + 0x18) * f1)) / f2;
        t17 = *G<float>(r0 + 0x2c);
        t18 = *G<float>(r0 + 0x28);
        t19 = *G<float>(r0 + 0x20);
        t20 = *G<float>(r0 + 0x24);
        *G<float>(r1 + 8) = ((t17 + t19 * f0) + ((t20 * f3) + t18 * f1)) / f2;
        r2 = r0 + 0x14;
        f4 = t17 + t19 * f0;
        f7 = t20;
        f5 = t18;
        f6 = t19;
        r0 = 1;
        sv_2ebf70_f3 = (t20 * f3) + t18 * f1;
        sv_2ebf70_f0 = (t17 + t19 * f0) + ((t20 * f3) + t18 * f1);
        f1 = ((t17 + t19 * f0) + ((t20 * f3) + t18 * f1)) / f2;
        f3 = sv_2ebf70_f3;
        f0 = sv_2ebf70_f0;
    }
    return r0;
}

// 0x2ebff4: machine-generated draft
// not decompiled yet: sub_30F558, sub_399180, sub_3995AC
GFUNC(0x2ebff4, u32, sub_2EBFF4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t10{}, t12{}, t13{}, t14{}, t17{}, t2{}, t21{}, t22{}, t3{}, t4{}, t6{}, t7{}, t8{}, t9{};
    u32 fl_2ec0b0a{}, fl_2ec0b0b{};
    t1 = *G<u32>(r0 + 0x20);
    t2 = *G<u32>(r0 + 0x24);
    r4 = r0;
    r6 = r1;
    r0 = t1;
    r1 = t2;
    if (t2 != t1) {
        t3 = *G<u32>(r4 + 0x14);
        r2 = t3;
        r1 = 2 & ~t3;
        r7 = 1;
        if ((2 & ~t3) != 0) {
            t4 = *G<u32>(r0 + 0x20);
            t6 = *G<u32>(*G<u32>(r4 + 8) + 8);
            if (t6 == t4) { *G<u8>(r4 + 0x13) = 0; }
            r5 = t4;
            r0 = t6;
            r8 = 0;
            if (t6 != t4) {
                if (r0 != 0) {
                    t7 = *G<u32>(r0 + 0x10);
                    r0 = t7;
                    if ((s32)t7 >= (s32)0) {
                        t8 = *G<u32>(r5 + 0x10);
                        r0 = t8;
                        if ((s32)t8 < (s32)0) {
                            *G<u8>(r4 + 0x12) = r7;
                            t9 = (u32)sub_30F558(r4 + 0x100, 0x1015);
                            t10 = xr.r1;
                            *G<u8>(r4 + 0xec) = r7;
                            *G<u8>(r4 + 0xe9) = r7;
                            *G<u8>(r4 + 0xe8) = r7;
                            *G<u8>(r4 + 0xea) = r7;
                            *G<u8>(r4 + 0xeb) = r7;
                            *G<u32>(r4 + 0x1c) = r8;
                            r1 = t10;
                            r0 = t9;
                            r2 = 0;
                            r3 = 0;
                            r14 = 0;
                        }
                    }
                }
                t12 = (u32)sub_3995AC(*G<u32>(r4 + 8), r5);
                *G<u8>(r4 + 0x13) = r7;
                r0 = t12;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
        }
        t13 = (u32)sub_399180(r4, 0, 0, r3);
        t14 = *G<u32>(r4 + 0x14);
        r0 = r6;
        r1 = r4;
        r2 = r7 & ~t14;
        r3 = 0;
        r14 = 0;
        if ((r7 & ~t14) != 0) {
            fl_2ec0b0a = r0;
            fl_2ec0b0b = 0;
            if (r0 == 0) {
                t17 = *G<u32>(*G<u32>(*G<u32>(r1 + 0x20) + 0x1c) + 0x1ec);
                r0 = t17;
            }
            t21 = vcall(r0, 3, r1, *G<u32>(r1 + 0x20));
            r2 = 0;
            r3 = 0;
            r0 = t21;
            r1 = 0;
            r14 = 0;
        }
        *G<u8>(r4 + 0xec) = 0;
        *G<u8>(r4 + 0xe9) = 0;
        *G<u8>(r4 + 0xe8) = 0;
        *G<u8>(r4 + 0xea) = 0;
        *G<u8>(r4 + 0xeb) = 0;
        t22 = *G<u32>(r4 + 0x20);
        *G<u32>(r4 + 0x24) = t22;
        r1 = 0;
        r0 = t22;
    }
    return r0;
}

// 0x2ec0fc: machine-generated draft
// not decompiled yet: sub_30F558, sub_39AA20, sub_39D6F8
GFUNC(0x2ec0fc, u32, sub_2EC0FC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{}, t3{}, t4{}, t5{}, t6{};
    t2 = *G<u32>(*G<u32>(r1 + 0x1c) + 4);
    *G<u32>(t2 + 0x1c) = 0;
    *G<u32>(t2 + 0x20) = 0;
    *G<u32>(t2 + 0x24) = 0;
    *G<u32>(t2 + 0x28) = 0;
    t3 = (u32)sub_39D6F8(t2 + 0x40);
    *G<u8>(t2 + 0x12) = 1;
    t4 = *G<u32>(t2 + 8);
    *G<u8>(t4 + 0x10) = 0;
    *G<u32>(t4 + 0xc) = 0;
    *G<u32>(t4 + 8) = 0;
    t5 = (u32)sub_39AA20();
    t6 = (u32)sub_30F558(t2 + 0x100, 0x1fff);
    return t6;
}

// 0x2ec108: machine-generated draft
// not decompiled yet: sub_30F558, sub_39AA20, sub_39D6F8
GFUNC(0x2ec108, u32, sub_2EC108, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{};
    *G<u32>(r0 + 0x1c) = 0;
    *G<u32>(r0 + 0x20) = 0;
    *G<u32>(r0 + 0x24) = 0;
    *G<u32>(r0 + 0x28) = 0;
    t1 = (u32)sub_39D6F8(r0 + 0x40);
    *G<u8>(r0 + 0x12) = 1;
    t2 = *G<u32>(r0 + 8);
    *G<u8>(t2 + 0x10) = 0;
    *G<u32>(t2 + 0xc) = 0;
    *G<u32>(t2 + 8) = 0;
    t3 = (u32)sub_39AA20();
    t4 = (u32)sub_30F558(r0 + 0x100, 0x1fff);
    return t4;
}

// 0x2ec15c: machine-generated draft
// not decompiled yet: sub_2F1B04
GFUNC(0x2ec15c, u32, sub_2EC15C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t4{};
    const Frame fr(16);   // 16 bytes of locals
    *G<u32>(fr + 0) = *G<u32>(0x5b3804 + (r1 << 3));
    *G<u32>(fr + 4) = *G<u32>((0x5b3804 + (r1 << 3)) + 4);
    t4 = (u32)sub_2F1B04(r0, *G<u8>(0x4ec3e1), fr + 0, 0);
    return t4;
}

// 0x2ec1a0: machine-generated draft
// not decompiled yet: sub_178A70, sub_3112D0
GFUNC(0x2ec1a0, u32, sub_2EC1A0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 sv_2ec204_r0{}, t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t2{}, t3{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_2ec204{}, cnd_2ec22c{}, cnd_2ec280{};
    const Frame fr(48);   // 48 bytes of locals
    *G<u32>(fr + 4) = r0;
    *G<u32>(fr + 8) = r1;
    t1 = (u32)sub_178A70(r1, 0, r2, r3, f0);
    r0 = t1;
    r9 = r1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r10 = t1;
    r7 = 0;
    r11 = ((t1 > 0) ? 0 : r11);
    r1 = 0;
    if (t1 <= 0) goto L_2ec290;
L_2ec1c4:
    t2 = *G<u32>(r9 + 0x58);
    r4 = t2;
    r8 = 0;
    if (t2 == 0) goto L_2ec280;
L_2ec1d4:
    t3 = *G<u32>(r4);
    r5 = t3;
    r6 = 0x54d750;
    if (t3 == 0) goto L_2ec2a4;
    t6 = vcall(r5, 2, *G<u32>(*G<u32>(r5) + 8), r2, r3);
    r0 = t6;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_2ec1f4:
    if (r0 != r6) goto L_2ec298;
    if (r5 == 0) goto L_2ec2a4;
    cnd_2ec204 = r7 != r8;
    sv_2ec204_r0 = ((r7 != r8) ? (r8 + 1) : r0);
    r8 = ((r7 != r8) ? (u32)(u16)((r7 != r8) ? (r8 + 1) : r0) : r8);
    r0 = sv_2ec204_r0;
    if (cnd_2ec204) goto L_2ec2a4;
    t7 = *G<u32>(fr + 4);
    *G<u32>(fr + 0) = r5;
    t8 = *G<u32>(t7 + 0x18);
    t9 = *G<u32>(t7 + 0x1c);
    r0 = t8;
    r4 = t7 + 0x14;
    r12 = t9;
    r1 = t9;
L_2ec22c:
    if (r0 != r1) { t10 = *G<u32>(r0); }
    t11 = (((r0 != r1) && (((r0 != r1) ? t10 : r2) != r5)) ? (r0 + 4) : r0);
    cnd_2ec22c = (r0 != r1) && (((r0 != r1) ? t10 : r2) != r5);
    r2 = ((r0 != r1) ? t10 : r2);
    r0 = t11;
    if (cnd_2ec22c) goto L_2ec22c;
    if (r0 != r12) {
        t12 = (u32)sub_3112D0(r0 + 4, r12, r0, fr + 0);
        r5 = r0 + 4;
        r2 = 0;
        r3 = fr + 0;
        r1 = 0;
        r14 = 0;
        r0 = t12;
    }
    t13 = *G<u32>(r4 + 8);
    *G<u32>(r4 + 8) = r0;
    if (((t13 == r0) ? 0 : ((t13 != r0) ? 1 : t13)) != 0) { t14 = *G<u32>(fr + 0); }
    if (((t13 == r0) ? 0 : ((t13 != r0) ? 1 : t13)) != 0) { *G<u32>(((((t13 == r0) ? 0 : ((t13 != r0) ? 1 : t13)) != 0) ? t14 : r0) + 0xc) = r11; }
    r1 = ((t13 == r0) ? 0 : ((t13 != r0) ? 1 : t13));
    r0 = ((((t13 == r0) ? 0 : ((t13 != r0) ? 1 : t13)) != 0) ? t14 : r0);
L_2ec280:
    cnd_2ec280 = (u32)(u16)(r7 + 1) < r10;
    r0 = r7 + 1;
    r7 = (u32)(u16)(r7 + 1);
    if (cnd_2ec280) goto L_2ec1c4;
L_2ec290:
    return r0;
L_2ec298:
    t15 = *G<u32>(r0);
    r0 = t15;
    if (t15 != 0) goto L_2ec1f4;
L_2ec2a4:
    t16 = *G<u32>(r4 + 4);
    r4 = t16;
    if (t16 != 0) goto L_2ec1d4;
    goto L_2ec280;
}

// 0x2ec2b8: machine-generated draft
// not decompiled yet: sub_178A70, sub_317C60, sub_31BB64
GFUNC(0x2ec2b8, u32, sub_2EC2B8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f1{};
    u32 sv_2ec318_r0{}, t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t3{}, t6{}, t7{}, t8{}, t9{};
    float t20{}, t21{};
    bool cnd_2ec318{}, cnd_2ec3e8{};
    t1 = (u32)sub_178A70(r1, 0, r2, r3, f0);
    r9 = r1;
    r11 = r0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r10 = t1;
    r7 = 0;
    r0 = t1;
    r1 = 0;
    if (t1 > 0) {
    L_2ec2d8:
        t2 = *G<u32>(r9 + 0x58);
        r4 = t2;
        r8 = 0;
        if (t2 != 0) {
        L_2ec2e8:
            t3 = *G<u32>(r4);
            r5 = t3;
            r6 = 0x54d750;
            if (t3 != 0) {
                t6 = vcall(r5, 2, *G<u32>(*G<u32>(r5) + 8), r2, r3);
                t21 = xr.s1;
                t20 = xr.s0;
                r0 = t6;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                f0 = t20;
                f1 = t21;
            L_2ec308:
                if (r0 == r6) {
                    if (r5 == 0) goto L_2ec360;
                    cnd_2ec318 = r7 != r8;
                    sv_2ec318_r0 = ((r7 != r8) ? (r8 + 1) : r0);
                    r8 = ((r7 != r8) ? (u32)(u16)((r7 != r8) ? (r8 + 1) : r0) : r8);
                    r0 = sv_2ec318_r0;
                    if (cnd_2ec318) goto L_2ec360;
                    t7 = *G<u32>(r11 + 0xc);
                    r0 = t7;
                    r1 = r5;
                    if (t7 == 0) goto L_2ec370;
                    if (r0 == r1) goto L_2ec3e8;
                    t8 = (u32)sub_31BB64(r0, r1);
                    r0 = t8;
                    r14 = 0;
                    if (t8 != 0) goto L_2ec3e8;
                    goto L_2ec370;
                }
                t9 = *G<u32>(r0);
                r0 = t9;
                if (t9 != 0) goto L_2ec308;
            }
        L_2ec360:
            t10 = *G<u32>(r4 + 4);
            r4 = t10;
            if (t10 != 0) goto L_2ec2e8;
            goto L_2ec3e8;
        L_2ec370:
            t11 = *G<u32>(r5 + 0xc);
            r1 = t11;
            r6 = r11 + 0x10;
            if (t11 == 0) {
                t12 = *G<u32>(r6 + 0xc);
                t13 = *G<u32>(r6 + 8);
                t14 = *G<u32>(r6 + 0x10);
                r2 = t12 - t13;
                r3 = t13;
                r1 = t14 & 0x3fffffff;
                r4 = r6 + 4;
                r0 = 1;
                if ((s32)(t14 & 0x3fffffff) <= (s32)(u32)((s32)(t12 - t13) >> 2)) {
                    t15 = ((r1 != 0) ? (((r1 == 0) ? 1 : r1) << 1) : ((r1 == 0) ? 1 : r1));
                    t16 = (u32)sub_317C60(r4, t15, 0, 0, f0, f1);
                    r1 = 0;
                    r0 = t16;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    if (t16 == 0) goto L_2ec3e8;
                }
                t17 = *G<u32>(r4 + 8);
                if (t17 != 0) { *G<u32>(t17) = r5; }
                t18 = *G<u32>(r4 + 8);
                *G<u32>(r4 + 8) = t18 + 4;
                if (r0 != 0) { t19 = *G<u32>(r6); }
                if (r0 != 0) { *G<u32>(r5 + 0xc) = ((r0 != 0) ? t19 : r0); }
                r1 = t18 + 4;
                r0 = ((r0 != 0) ? t19 : r0);
            }
        }
    L_2ec3e8:
        cnd_2ec3e8 = (u32)(u16)(r7 + 1) < r10;
        r0 = r7 + 1;
        r7 = (u32)(u16)(r7 + 1);
        if (cnd_2ec3e8) goto L_2ec2d8;
    }
    return r0;
}

// 0x2ec400: machine-generated draft
// not decompiled yet: sub_2F1B04, sub_309A20
GFUNC(0x2ec400, u32, sub_2EC400, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t10{}, t12{}, t13{}, t16{}, t3{}, t4{}, t5{}, t6{}, t7{}, t9{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u32>(0x4ec440);
    t3 = *G<u32>(*G<u32>(t1 + 0xe4));
    if (t3 > r1) { *G<u32>(t1 + 0xec) = r1; }
    if (t3 > r1) { *G<u8>(t1 + 0xf4) = 1; }
    t4 = (u32)sub_309A20(t1 + 0xe0, ((t3 <= r1) ? 0xffffffff : r1));
    t5 = xr.r1;
    *G<u32>(t1 + 0xf0) = t4;
    t6 = *G<u8>(t4 + 0x35);
    r6 = r0;
    r8 = 0x4ec440;
    r5 = r1;
    r7 = 1;
    r4 = t1 + 0xe0;
    r2 = 0;
    r14 = 0;
    r0 = t6;
    r1 = t5;
    if (t6 < 2) {
        t7 = *G<u32>(r8);
        t9 = *G<u32>(*G<u32>(t7 + 0xe4));
        if (r5 < t9) { *G<u32>(t7 + 0xec) = r5; }
        if (r5 < t9) { *G<u8>(t7 + 0xf4) = r7; }
        t10 = (u32)sub_309A20(t7 + 0xe0, ((r5 >= t9) ? 0xffffffff : r5));
        *G<u32>(t7 + 0xf0) = t10;
        t12 = *G<u8>(t10 + 0x36);
        t13 = 0x5b327c + (((((t12 - 1) & 0xff) >= 0x1e) ? 0 : ((t12 - 1) & 0xff)) << 3);
        *G<u32>(fr + 0) = *G<u32>(t13);
        *G<u32>(fr + 4) = *G<u32>(t13 + 4);
        t16 = (u32)sub_2F1B04(r6, 0, fr + 0, 0);
        r0 = t16;
        r1 = 0;
        r4 = t7 + 0xe0;
        r2 = 0;
        r14 = 0;
        r3 = 0;
    }
    return r0;
}

// 0x2ec4d0: machine-generated draft
GFUNC(0x2ec4d0, u32, sub_2EC4D0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0x6dff1c00;
}

// 0x2ec4dc: machine-generated draft
// not decompiled yet: sub_309A20
GFUNC(0x2ec4dc, u32, sub_2EC4DC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{}, t4{};
    t1 = *G<u32>(0x4ec440);
    t3 = *G<u32>(*G<u32>(t1 + 0x18c));
    if (t3 > r0) { *G<u32>(t1 + 0x194) = r0; }
    if (t3 > r0) { *G<u8>(t1 + 0x19c) = ((t3 > r0) ? 1 : t3); }
    t4 = (u32)sub_309A20(t1 + 0x188, ((t3 <= r0) ? 0xffffffff : r0));
    *G<u32>(t1 + 0x198) = t4;
    return *G<u32>(t4);
}

// 0x2ec524: machine-generated draft
// not decompiled yet: sub_26D2A4, sub_26D308, sub_26D370, sub_26D3B4, sub_26D3F8
GFUNC(0x2ec524, u32, sub_2EC524, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t16{}, t2{}, t3{}, t4{}, t6{}, t8{};
    bool cnd_2ec590{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u8>(r1 + 5);
    *G<u8>(fr + 0) = t1 & 0xf;
    t2 = *G<u16>(r1 + 6);
    *G<u8>(fr + 1) = t2 >> 0xa;
    *G<u8>(fr + 2) = t2 & 0x1f;
    *G<u8>(fr + 3) = (t2 << 0x16) >> 0x1b;
    t3 = *G<u8>(r1 + 3);
    *G<u8>(fr + 4) = t3 >> 5;
    *G<u8>(fr + 5) = t1 >> 4;
    t4 = *G<u8>(r1 + 4);
    *G<u8>(fr + 6) = t4 & 0xf;
    *G<u8>(fr + 7) = t3 & 0x1f;
    r6 = r0;
    r5 = r1;
    r4 = 0;
    r2 = t3 >> 5;
    r7 = fr + 0;
    r3 = t2 >> 0xa;
    r0 = t3 & 0x1f;
    r1 = t4 & 0xf;
L_2ec590:
    t6 = (u32)sub_26D3F8(r6, r4 & 0xff, *G<u8>(r7 + r4));
    cnd_2ec590 = (s32)(r4 + 1) < (s32)8;
    r2 = 0;
    r1 = 0;
    r0 = t6;
    r3 = 0;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_2ec590) goto L_2ec590;
    t8 = (u32)sub_26D3B4(r6, *G<u8>(r5 + 2) >> 5);
    t10 = (u32)sub_26D370(r6, *G<u8>(r5 + 4) >> 4);
    t11 = *G<u8>(r5 + 4);
    t13 = (u32)sub_26D308(r6, t11 >> 4, *G<u8>(fr + 3));
    t14 = *G<u8>(r5 + 4);
    t16 = (u32)sub_26D2A4(r6, t14 >> 4, *G<u8>(fr + 0));
    return t16;
}

// 0x2ec5fc: machine-generated draft
// not decompiled yet: sub_309A20
GFUNC(0x2ec5fc, u32, sub_2EC5FC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{}, t4{}, t6{};
    t1 = *G<u32>(0x4ec440);
    t3 = *G<u32>(*G<u32>(t1 + 0xe4));
    if (t3 > r0) { *G<u32>(t1 + 0xec) = r0; }
    if (t3 > r0) { *G<u8>(t1 + 0xf4) = ((t3 > r0) ? 1 : t3); }
    t4 = (u32)sub_309A20(t1 + 0xe0, ((t3 <= r0) ? 0xffffffff : r0));
    *G<u32>(t1 + 0xf0) = t4;
    t6 = *G<u8>(t4 + 0x35);
    return *G<u32>(0x490320 + (((t6 >= 0x3a) ? 0 : t6) << 2));
}

// 0x2ec658: machine-generated draft
// not decompiled yet: sub_1BF854, sub_1BF8F8, sub_2CD558, sub_2FF170
GFUNC(0x2ec658, u32, sub_2EC658, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t17{}, t18{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t16{}, t19{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = *G<u32>(r1 + 8);
    t2 = *G<u32>(r1);
    t3 = *G<u32>(r1 + 4);
    t4 = *G<u8>(r1 + 0xc);
    t5 = *G<u8>(r1 + 0xd);
    t6 = *G<u8>(r1 + 0xe);
    t7 = *G<u32>(r1 + 0x10);
    r12 = r1;
    r9 = 0;
    r3 = 1;
    r6 = t1;
    r11 = t3;
    r2 = t4;
    r14 = t5;
    r8 = t6;
    r7 = t7;
    r1 = t2;
    if (t3 == 0) goto L_2ec6e4;
    t8 = *G<u8>(r12 + 0xf);
    *G<u8>(r0 + 0x1c) = r3;
    t9 = (u32)sub_2CD558(r0, r1, r2, r14, f0, f1, 0, 0, f2, f3);
    *G<u32>(fr + 0) = r7;
    *G<u32>(fr + 4) = t8;
    t10 = (u32)sub_1BF8F8(t9, r11, r6, r8, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    r10 = r8;
    r5 = r0;
    r3 = 0;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    r4 = t9;
    r8 = t8;
    r0 = t10;
    if (t10 == 0) goto L_2ec734;
    if (r4 != 0) { t11 = *G<u32>(r4 + 0x10); }
    if ((r4 != 0) && (((r4 != 0) ? t11 : r0) != 0)) { *G<u32>(((r4 != 0) ? t11 : r0) + 0xec) = r6; }
    r0 = ((r4 != 0) ? t11 : r0);
L_2ec6d4:
    *G<u8>(r5 + 0x1c) = r9;
    return r4;
L_2ec6e4:
    *G<u8>(r0 + 0x1c) = r3;
    t12 = (u32)sub_2CD558(r0, r1, r2, r14, f0, f1, 0, 0, f2, f3);
    t13 = (u32)sub_1BF854(t12, r6, r8, r7);
    r4 = r0;
    r3 = 0;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    r5 = t12;
    r0 = t13;
    if (t13 == 0) {
        t14 = (u32)sub_2FF170(r4, r5, r2, r3, f0, f1, 0, 0, f2, f3);
        t15 = xr.r1;
        t16 = xr.s1;
        r1 = t15;
        r0 = t14;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f1 = t16;
        r5 = 0;
    }
    *G<u8>(r4 + 0x1c) = r9;
    return r5;
L_2ec734:
    t17 = (u32)sub_2FF170(r5, r4, r2, r3, f0, f1, 0, 0, f2, f3);
    t18 = xr.r1;
    t19 = xr.s1;
    r1 = t18;
    r0 = t17;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f1 = t19;
    r4 = 0;
    goto L_2ec6d4;
}

// 0x2ec74c: machine-generated draft
GFUNC(0x2ec74c, u32, sub_2EC74C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t20{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    t1 = *G<u8>(r1 + 1);
    *G<u8>(r1 + 1) = t1 | 0x40;
    *G<u8>(r1) = *G<u8>(r0 + 0x81);
    t3 = *G<u8>(r1 + 2);
    t4 = *G<u8>(r0 + 0x80);
    *G<u8>(r1 + 2) = (t4 & 0x1f) | (t3 & 0xffffffe0);
    t5 = *G<u8>(r1 + 3);
    t6 = *G<u8>(r0 + 0x7f);
    *G<u8>(r1 + 3) = (t5 & 0xffffffe0) | (t6 & 0x1f);
    t7 = *G<u8>(r1 + 4);
    t8 = *G<u8>(r0 + 0x7e);
    *G<u8>(r1 + 4) = (t7 & 0xfffffff0) | (t8 & 0xf);
    *G<u8>(r1 + 1) = (*G<u8>(r0 + 0x83) & 0x3f) | ((t1 | 0x40) & 0xffffffc0);
    *G<u8>(r1 + 2) = (((t4 & 0x1f) | (t3 & 0xffffffe0)) & 0xffffff1f) | (0xe0 & ((u32)*G<u8>(r0 + 0x84) << 5));
    *G<u8>(r1 + 4) = (((t7 & 0xfffffff0) | (t8 & 0xf)) & 0xffffff0f) | (0xf0 & ((u32)*G<u8>(r0 + 0x85) << 4));
    t12 = *G<u8>(r1 + 5);
    t13 = *G<u8>(r0 + 0x78);
    *G<u8>(r1 + 5) = (t12 & 0xfffffff0) | (t13 & 0xf);
    t14 = *G<u8>(r0 + 0x79);
    t15 = *G<u16>(r1 + 6);
    *G<u16>(r1 + 6) = (t15 & 0xffff03ff) | (0xfc00 & (t14 << 0xa));
    t16 = *G<u8>(r0 + 0x7a);
    *G<u16>(r1 + 6) = (((t15 & 0xffff03ff) | (0xfc00 & (t14 << 0xa))) & 0xffffffe0) | (t16 & 0x1f);
    t17 = *G<u8>(r0 + 0x7b);
    t18 = ((((t15 & 0xffff03ff) | (0xfc00 & (t14 << 0xa))) & 0xffffffe0) | (t16 & 0x1f)) & 0xfffffc1f;
    *G<u16>(r1 + 6) = t18 | (0x3e0 & (t17 << 5));
    *G<u8>(r1 + 3) = (((t5 & 0xffffffe0) | (t6 & 0x1f)) & 0xffffff1f) | (0xe0 & ((u32)*G<u8>(r0 + 0x7c) << 5));
    t20 = *G<u8>(r0 + 0x7d);
    *G<u8>(r1 + 5) = (0xf0 & (t20 << 4)) | (((t12 & 0xfffffff0) | (t13 & 0xf)) & 0xffffff0f);
    return (0xf0 & (t20 << 4)) | (((t12 & 0xfffffff0) | (t13 & 0xf)) & 0xffffff0f);
}

// 0x2ec880: machine-generated draft
// not decompiled yet: sub_31F1A0, sub_406270
GFUNC(0x2ec880, u32, sub_2EC880, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = (u32)sub_406270(r0, 5);
    *G<u32>(t1) = 0x4c76cc;
    *G<u32>(t1 + 0x4c) = 1;
    *G<u32>(t1 + 0x50) = 0;
    *G<u32>(t1 + 0x54) = 0;
    *G<u32>(t1 + 0x58) = 0;
    *G<u32>(t1 + 0x5c) = 0;
    *G<u32>(t1 + 0x60) = 0;
    *G<u32>(t1 + 0x64) = 0;
    *G<u32>(t1 + 0x68) = 0;
    *G<u32>(t1 + 0x6c) = 0;
    *G<u32>(t1 + 0x70) = 0;
    *G<u32>(t1 + 0x74) = 0;
    *G<u32>(t1 + 0x78) = 0;
    *G<u32>(t1 + 0x7c) = 0;
    *G<u32>(t1 + 0x80) = 0;
    *G<u32>(t1 + 0x84) = 0;
    *G<u32>(t1 + 0x88) = 0;
    *G<u32>(t1 + 0x8c) = 0;
    *G<float>(t1 + 0x90) = 1.0f;
    *G<u32>(t1 + 0x94) = 0;
    *G<u8>(t1 + 0x99) = 0;
    *G<u8>(t1 + 0x9a) = 0;
    *G<u32>(t1 + 0x9c) = 0;
    *G<u32>(t1 + 0xa0) = 0;
    *G<u32>(t1 + 0xb4) = 0;
    *G<u32>(t1 + 0xb8) = 0;
    *G<float>(t1 + 0xbc) = 0.0f;
    *G<float>(t1 + 0xc0) = 0.0f;
    *G<float>(t1 + 0xc4) = 1.0f;
    *G<u32>(t1 + 0xd0) = 0;
    *G<u32>(t1 + 0xd4) = 0;
    *G<u8>(t1 + 0xd8) = 0;
    *G<u8>(t1 + 0xd9) = 0;
    *G<u8>(t1 + 0xda) = 0;
    *G<u16>(t1 + 0xdc) = 0xffffffff;
    *G<u8>(t1 + 0xde) = 0;
    t2 = (u32)sub_31F1A0(t1 + 0xe0, 0x3f8964, 4, 2);
    *G<u32>(t2 + 8) = 0;
    *G<u32>(t2 + 0xc) = 0;
    return t2 - 0xe0;
}

// 0x2ec96c: machine-generated draft
// not decompiled yet: sub_31E8B4
GFUNC(0x2ec96c, u32, sub_2EC96C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = (u32)sub_31E8B4(r0, r1, r2, r3);
    r4 = r2;
    r0 = t1;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    r2 = 0;
    if (t1 != 0) {
        t2 = *G<u8>(r0 + 8);
        r1 = t2;
        r0 = ((t2 != 0) ? 0 : r0);
        if (t2 == 0) {
            if (r4 != 0) { t3 = *G<u32>(r0 + 0x14); }
            if (r4 != 0) { *G<u32>(r4) = ((r4 != 0) ? t3 : r1); }
            t4 = *G<u32>(r0 + 0x10);
            r1 = ((r4 != 0) ? t3 : r1);
            r0 = t4;
        }
    }
    return r0;
}

// 0x2ec9a4: machine-generated draft
GFUNC(0x2ec9a4, u32, sub_2EC9A4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u32>(0x490220 + (r0 << 2));
}

// 0x2ec9b4: machine-generated draft
// not decompiled yet: sub_309A20
GFUNC(0x2ec9b4, u32, sub_2EC9B4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{}, t4{};
    t1 = *G<u32>(0x4ec440);
    t3 = *G<u32>(*G<u32>(t1 + 0xe4));
    if (t3 > r0) { *G<u32>(t1 + 0xec) = r0; }
    if (t3 > r0) { *G<u8>(t1 + 0xf4) = ((t3 > r0) ? 1 : t3); }
    t4 = (u32)sub_309A20(t1 + 0xe0, ((t3 <= r0) ? 0xffffffff : r0));
    *G<u32>(t1 + 0xf0) = t4;
    return *G<u8>(t4 + 0x35);
}

// 0x2ec9fc: machine-generated draft
// not decompiled yet: sub_2E6794, sub_2E8EFC, sub_2ED068, sub_2EDB04, sub_2EDB7C, sub_2EDBA8, sub_2EE344, sub_2EE83C, sub_2EE858, sub_2EE8C4, sub_2EEA3C, sub_2EEAE0, sub_2EEEC4, sub_2EEF20, sub_2EEFB4, sub_2EEFC8, sub_2EF1FC, sub_2F086C, sub_2F4BA4, sub_2F5220, sub_2F9844, sub_2FD338, sub_2FE418, sub_2FE4F4, sub_303CA0, sub_303EEC, sub_303F58, sub_303FB4, sub_3041C8, sub_304448, sub_3064A4, sub_307DD0, sub_307F4C, sub_308030, sub_30804C, sub_3080CC, sub_3082D0, sub_3083BC, sub_3084E0, sub_308710, sub_308C28, sub_308CEC, sub_3091B4, sub_30921C, sub_309284, sub_309358, sub_31F1A0, sub_322B24
GFUNC(0x2ec9fc, u32, sub_2EC9FC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    float f16{}, f17{}, f18{}, f19{}, f20{}, f21{};
    u32 t1{}, t100{}, t102{}, t19{}, t2{}, t21{}, t22{}, t23{}, t24{}, t27{}, t28{}, t29{}, t3{}, t30{}, t32{}, t33{}, t34{}, t35{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{}, t7{}, t70{}, t71{}, t72{}, t73{}, t74{}, t76{}, t77{}, t79{}, t80{}, t81{}, t83{}, t84{}, t86{}, t88{}, t91{}, t92{}, t93{}, t94{}, t95{}, t96{}, t98{};
    float t26{};
    bool cnd_2eca54{}, cnd_2ecc34{}, cnd_2ecdb0{}, cnd_2ece60{};
    const Frame fr(376);   // 376 bytes of locals
    t1 = (u32)sub_303F58(2, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
    t2 = (u32)sub_2F5220(0, 0, 0, 0, 1.0f);
    t3 = (u32)sub_31F1A0(fr + 0x20, 0x308f64, 0x1c, 8);
    t4 = (u32)sub_3084E0();
    r5 = r0;
    f16 = 0.0f;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f18 = 1.0f;
    r4 = 0;
    r7 = fr + 0x20;
    r0 = t4;
    if (t4 > 0) {
    L_2eca54:
        t5 = (u32)sub_2F086C(r4);
        t6 = (u32)sub_308710(r7 + (((r4 << 3) - r4) << 2), t5, 0, 0, f0);
        t7 = (u32)sub_3084E0();
        cnd_2eca54 = t7 > ((r4 + 1) & 0xff);
        r0 = t7;
        r1 = 0;
        r14 = 0;
        r2 = 0;
        r4 = (r4 + 1) & 0xff;
        r3 = 0;
        if (cnd_2eca54) goto L_2eca54;
    }
    *G<u32>(fr + 8) = *G<u32>(fr + 0x24);
    *G<u8>(fr + 0xc) = *G<u8>(fr + 0x28);
    *G<u8>(fr + 0xd) = *G<u8>(fr + 0x29);
    *G<u8>(fr + 0xe) = *G<u8>(fr + 0x2a);
    *G<u8>(fr + 0xf) = *G<u8>(fr + 0x2b);
    *G<u32>(fr + 0x10) = *G<u32>(fr + 0x2c);
    *G<u32>(fr + 0x14) = *G<u32>(fr + 0x30);
    *G<u32>(fr + 0x18) = *G<u32>(fr + 0x34);
    *G<u32>(fr + 4) = 0x4c8280;
    *G<u8>(fr + 0x1c) = *G<u8>(fr + 0x38);
    *G<u16>(fr + 0x1d) = *G<u16>(fr + 0x39);
    *G<u8>(fr + 0x1f) = *G<u8>(fr + 0x3b);
    t19 = (u32)sub_2EEFB4(0);
    *G<float>(fr + 0x118) = 4250.0f;
    *G<float>(fr + 0x11c) = f16;
    *G<float>(fr + 0x120) = 4800.0f;
    t21 = (u32)sub_2EF1FC(fr + 0x118, 3, 1);
    *G<float>(fr + 0x118) = 4250.0f;
    *G<float>(fr + 0x11c) = f16;
    *G<float>(fr + 0x120) = 4550.0f;
    t22 = (u32)sub_307DD0(r5 + 0x1a8, fr + 0x118);
    t23 = (u32)sub_3091B4(r5 + 0x1a8, 0, 0, 0, f16);
    t24 = (u32)sub_30921C(r5 + 0x1a8, 0x41, 0, 0, f18, f16, 0, 0, 0.0f, 0.0f);
    t26 = xr.s1;
    t27 = (u32)sub_303EEC(2, 0, 0, 0, 0.5f, t26, 0, 0, 0.0f, 0.0f);
    t28 = (u32)sub_2EEF20(0, 0, 0, 0, 0.5f, 0.0f, 0, 0, 0.0f, 0.0f);
    t29 = (u32)sub_3041C8(r5 + 0x1a8, 0, 0, 0, f18, 0.0f);
    t30 = (u32)sub_303FB4(0x90, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t32 = (u32)sub_2FE4F4(r5 + 0x1a8, 0, 0, 0, f16, f18, 0, 0, f16);
    *G<u32>(fr + 0) = 0;
    t33 = (u32)sub_2EEEC4(r5 + 0x1a8, 0x5b8c38, 0, 0, f18, 0.0f, *G<u32>(fr + 0));
    t34 = (u32)sub_2F4BA4(r5 + 0x1a8);
    t35 = (u32)sub_308C28(r5 + 0x1a8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t37 = (u32)sub_308CEC(r5 + 0x1a8, 0);
    t38 = (u32)sub_2ED068(r5 + 0x1a8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0) = 1;
    t39 = (u32)sub_3064A4(fr + 4, 0, 0, 0, f16, 0.5f, *G<u32>(fr + 0));
    t40 = (u32)sub_3084E0();
    r0 = t40;
    r8 = 0;
    r1 = 0;
    r14 = 0;
    f17 = 4250.0f;
    r2 = 0;
    r3 = 0;
    f19 = 0.5f;
    r9 = 1;
    r4 = 1;
    if (t40 > 1) {
    L_2ecc34:
        t41 = (u32)sub_2F9844(r7 + (((r4 << 3) - r4) << 2), 6, 0, r3, f18, f16, 0, 0, f2, f3);
        t42 = (u32)sub_3084E0();
        cnd_2ecc34 = t42 > ((r4 + 1) & 0xff);
        r0 = t42;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        r4 = (r4 + 1) & 0xff;
        if (cnd_2ecc34) goto L_2ecc34;
    }
    t43 = (u32)sub_304448(r5 + 0x1e4);
    t44 = (u32)sub_2EE8C4(r5 + 0x1e4, 2, 0, 0, 900.0f, f18);
    t45 = (u32)sub_2EE858(r5 + 0x1e4, 0, 0, 0, 0.0f, 0.0f);
    t46 = (u32)sub_2EE83C(fr + 4, 1, 0, 0, 0.30000001192092896f, 0.0f, 0, 0, 0.0f);
    t47 = (u32)sub_2E6794(fr + 4, 1, 0, 0, 0.0f);
    t48 = (u32)sub_2F9844(fr + 4, 0x1f, 1, 0, f18, f16, 0, 0, 0.0f, 0.0f);
    t49 = (u32)sub_2FE418(fr + 4, 3, 0, 0, f16);
    t50 = (u32)sub_2FD338(0x2054, 0, 0, 0, 0.20000000298023224f, 0.0f);
    t51 = (u32)sub_2FE418(fr + 4, 6, 0, 0, f16);
    t52 = (u32)sub_308030(fr + 0x100);
    t53 = *G<u16>(0x1e0 + r5);
    r0 = t53;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f20 = 0.30000001192092896f;
    if (!((t53 == 0x2e) || (t53 == 0x2f))) {
        if (r0 == 0x30) goto L_2ecd7c;
        if (r0 != 0x31) goto L_2ecd88;
    }
    t54 = (u32)sub_309358(1);
    r0 = t54;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r10 = t54;
    goto L_2ecd88;
L_2ecd7c:
    t55 = (u32)sub_309358(2);
    r0 = t55;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r10 = t55;
L_2ecd88:
    t56 = (u32)sub_2EDBA8(r5 + 0x1e4, 0, r2, r3, f18);
    t57 = (u32)sub_3084E0();
    r1 = 0;
    r0 = t57;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = 0;
    if (t57 > 0) {
    L_2ecdb0:
        t58 = (u32)sub_2F9844(r7 + (((r4 << 3) - r4) << 2), 1, 0, r3, f18, f16, 0, 0, f2, f3);
        *G<u32>(fr + 0) = r9;
        t59 = (u32)sub_3064A4(r7 + (((r4 << 3) - r4) << 2), 0, 0, 0, f16, f19, *G<u32>(fr + 0));
        t60 = (u32)sub_3084E0();
        cnd_2ecdb0 = t60 > ((r4 + 1) & 0xff);
        r0 = t60;
        r6 = r7 + (((r4 << 3) - r4) << 2);
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        r4 = (r4 + 1) & 0xff;
        if (cnd_2ecdb0) goto L_2ecdb0;
    }
    t61 = (u32)sub_2EE858(r5 + 0x1e4, 0, 0, r3, 0.0f, f1);
    t62 = (u32)sub_2EEAE0(r5, 0x5b8c38, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t63 = (u32)sub_2EEFC8(1, 0, 0, 1, f18, f16, 0, 0, 0.0f, 0.0f);
    t64 = (u32)sub_2F5220(0, 0, 0, 0, f20);
    t65 = (u32)sub_3084E0();
    r0 = t65;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f21 = f18;
    r4 = 0;
    f18 = ((t65 > 0) ? 3.1415927410125732f : f18);
    if (t65 > 0) {
    L_2ece60:
        *G<u32>(fr + 0) = r9;
        t66 = (u32)sub_3064A4(r7 + (((r4 << 3) - r4) << 2), 0, 0, 0, f18, f19, *G<u32>(fr + 0));
        t67 = (u32)sub_3084E0();
        cnd_2ece60 = t67 > ((r4 + 1) & 0xff);
        r0 = t67;
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r14 = 0;
        r4 = (r4 + 1) & 0xff;
        if (cnd_2ece60) goto L_2ece60;
    }
    t68 = (u32)sub_2E8EFC(r5 + 0x1e4, 1);
    t69 = (u32)sub_304448(r5 + 0x1e4);
    t70 = (u32)sub_2EEA3C(r5 + 0x1e4, 0, 0, 0);
    *G<float>(fr + 0x124) = f17;
    *G<float>(fr + 0x128) = 50.0f;
    *G<float>(fr + 0x12c) = f17;
    *G<float>(fr + 0x118) = f17;
    *G<float>(fr + 0x11c) = 1187.5f;
    *G<float>(fr + 0x120) = 5513.2998046875f;
    t71 = (u32)sub_303CA0(r5 + 0x1e4, fr + 0x118, fr + 0x124, 2, 1.5f, 1187.5f, 0, 0, 0.0f, 0.0f);
    t72 = (u32)sub_2EE858(r5 + 0x1e4, 0, 0, 0, 0.0f, 0.0f);
    t73 = (u32)sub_2F5220(0, 0, 0, 0, f19);
    t74 = (u32)sub_307F4C(fr + 0x100, r10);
    t76 = (u32)sub_2EDB7C(fr + 0x100, 0, 0, 0, f16, 0.0f);
    t77 = (u32)sub_308C28(fr + 0x100, 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t79 = (u32)sub_308CEC(fr + 0x100, 1);
    *G<float>(fr + 0x124) = f21;
    *G<float>(fr + 0x128) = f21;
    *G<float>(fr + 0x12c) = f21;
    *G<u32>(fr + 0) = r8;
    t80 = (u32)sub_2EDB04(fr + 0x100, fr + 0x124, 0, 0, f21, 0.0f, *G<u32>(fr + 0));
    t81 = (u32)sub_303FB4(0x10a, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t83 = *G<u32>(r10 + 0x3c);
    *G<float>(fr + 0x130) = f17;
    *G<float>(fr + 0x134) = f16;
    *G<float>(fr + 0x138) = f17;
    t84 = (u32)sub_3083BC(t83, fr + 0x130, 0);
    t86 = (u32)sub_3082D0(*G<u32>(0x5408b0), t83);
    t88 = (u32)sub_3080CC(*G<u32>(0x5408b0), t83);
    t91 = (u32)sub_2F5220(0, 0, 0, 0, f21);
    t92 = (u32)sub_2EDBA8(r5 + 0x1e4, 0, 0, 0, 1.5f);
    t93 = (u32)sub_2EE858(r5 + 0x1e4, 0, 0, 0, 0.0f, 0.0f);
    t94 = (u32)sub_2EE344(r5 + 0x1e4);
    t95 = (u32)sub_2E8EFC(r5 + 0x1e4, 0);
    t96 = (u32)sub_2EEFB4(1);
    t98 = (u32)sub_309284(fr + 0x100, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t100 = (u32)sub_30804C(fr + 4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t102 = (u32)sub_322B24(fr + 0x20, 0x30804c, 0x1c, 8);
    return t102;
}

// 0x2eca00: machine-generated draft
// not decompiled yet: sub_2E6794, sub_2E8EFC, sub_2ED068, sub_2EDB04, sub_2EDB7C, sub_2EDBA8, sub_2EE344, sub_2EE83C, sub_2EE858, sub_2EE8C4, sub_2EEA3C, sub_2EEAE0, sub_2EEEC4, sub_2EEF20, sub_2EEFB4, sub_2EEFC8, sub_2EF1FC, sub_2F086C, sub_2F4BA4, sub_2F5220, sub_2F9844, sub_2FD338, sub_2FE418, sub_2FE4F4, sub_303CA0, sub_303EEC, sub_303F58, sub_303FB4, sub_3041C8, sub_304448, sub_3064A4, sub_307DD0, sub_307F4C, sub_308030, sub_30804C, sub_3080CC, sub_3082D0, sub_3083BC, sub_3084E0, sub_308710, sub_308C28, sub_308CEC, sub_3091B4, sub_30921C, sub_309284, sub_309358, sub_31F1A0, sub_322B24
GFUNC(0x2eca00, u32, sub_2ECA00, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    float f16{}, f17{}, f18{}, f19{}, f20{}, f21{};
    u32 t1{}, t100{}, t102{}, t19{}, t2{}, t21{}, t22{}, t23{}, t24{}, t27{}, t28{}, t29{}, t3{}, t30{}, t32{}, t33{}, t34{}, t35{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t69{}, t7{}, t70{}, t71{}, t72{}, t73{}, t74{}, t76{}, t77{}, t79{}, t80{}, t81{}, t83{}, t84{}, t86{}, t88{}, t91{}, t92{}, t93{}, t94{}, t95{}, t96{}, t98{};
    float t26{};
    bool cnd_2eca54{}, cnd_2ecc34{}, cnd_2ecdb0{}, cnd_2ece60{};
    const Frame fr(376);   // 376 bytes of locals
    t1 = (u32)sub_303F58(2, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
    t2 = (u32)sub_2F5220(0, 0, 0, 0, 1.0f);
    t3 = (u32)sub_31F1A0(fr + 0x20, 0x308f64, 0x1c, 8);
    t4 = (u32)sub_3084E0();
    r5 = r0;
    f16 = 0.0f;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f18 = 1.0f;
    r4 = 0;
    r7 = fr + 0x20;
    r0 = t4;
    if (t4 > 0) {
    L_2eca54:
        t5 = (u32)sub_2F086C(r4);
        t6 = (u32)sub_308710(r7 + (((r4 << 3) - r4) << 2), t5, 0, 0, f0);
        t7 = (u32)sub_3084E0();
        cnd_2eca54 = t7 > ((r4 + 1) & 0xff);
        r0 = t7;
        r1 = 0;
        r14 = 0;
        r2 = 0;
        r4 = (r4 + 1) & 0xff;
        r3 = 0;
        if (cnd_2eca54) goto L_2eca54;
    }
    *G<u32>(fr + 8) = *G<u32>(fr + 0x24);
    *G<u8>(fr + 0xc) = *G<u8>(fr + 0x28);
    *G<u8>(fr + 0xd) = *G<u8>(fr + 0x29);
    *G<u8>(fr + 0xe) = *G<u8>(fr + 0x2a);
    *G<u8>(fr + 0xf) = *G<u8>(fr + 0x2b);
    *G<u32>(fr + 0x10) = *G<u32>(fr + 0x2c);
    *G<u32>(fr + 0x14) = *G<u32>(fr + 0x30);
    *G<u32>(fr + 0x18) = *G<u32>(fr + 0x34);
    *G<u32>(fr + 4) = 0x4c8280;
    *G<u8>(fr + 0x1c) = *G<u8>(fr + 0x38);
    *G<u16>(fr + 0x1d) = *G<u16>(fr + 0x39);
    *G<u8>(fr + 0x1f) = *G<u8>(fr + 0x3b);
    t19 = (u32)sub_2EEFB4(0);
    *G<float>(fr + 0x118) = 4250.0f;
    *G<float>(fr + 0x11c) = f16;
    *G<float>(fr + 0x120) = 4800.0f;
    t21 = (u32)sub_2EF1FC(fr + 0x118, 3, 1);
    *G<float>(fr + 0x118) = 4250.0f;
    *G<float>(fr + 0x11c) = f16;
    *G<float>(fr + 0x120) = 4550.0f;
    t22 = (u32)sub_307DD0(r5 + 0x1a8, fr + 0x118);
    t23 = (u32)sub_3091B4(r5 + 0x1a8, 0, 0, 0, f16);
    t24 = (u32)sub_30921C(r5 + 0x1a8, 0x41, 0, 0, f18, f16, 0, 0, 0.0f, 0.0f);
    t26 = xr.s1;
    t27 = (u32)sub_303EEC(2, 0, 0, 0, 0.5f, t26, 0, 0, 0.0f, 0.0f);
    t28 = (u32)sub_2EEF20(0, 0, 0, 0, 0.5f, 0.0f, 0, 0, 0.0f, 0.0f);
    t29 = (u32)sub_3041C8(r5 + 0x1a8, 0, 0, 0, f18, 0.0f);
    t30 = (u32)sub_303FB4(0x90, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t32 = (u32)sub_2FE4F4(r5 + 0x1a8, 0, 0, 0, f16, f18, 0, 0, f16);
    *G<u32>(fr + 0) = 0;
    t33 = (u32)sub_2EEEC4(r5 + 0x1a8, 0x5b8c38, 0, 0, f18, 0.0f, *G<u32>(fr + 0));
    t34 = (u32)sub_2F4BA4(r5 + 0x1a8);
    t35 = (u32)sub_308C28(r5 + 0x1a8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t37 = (u32)sub_308CEC(r5 + 0x1a8, 0);
    t38 = (u32)sub_2ED068(r5 + 0x1a8, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0) = 1;
    t39 = (u32)sub_3064A4(fr + 4, 0, 0, 0, f16, 0.5f, *G<u32>(fr + 0));
    t40 = (u32)sub_3084E0();
    r0 = t40;
    r8 = 0;
    r1 = 0;
    r14 = 0;
    f17 = 4250.0f;
    r2 = 0;
    r3 = 0;
    f19 = 0.5f;
    r9 = 1;
    r4 = 1;
    if (t40 > 1) {
    L_2ecc34:
        t41 = (u32)sub_2F9844(r7 + (((r4 << 3) - r4) << 2), 6, 0, r3, f18, f16, 0, 0, f2, f3);
        t42 = (u32)sub_3084E0();
        cnd_2ecc34 = t42 > ((r4 + 1) & 0xff);
        r0 = t42;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        r4 = (r4 + 1) & 0xff;
        if (cnd_2ecc34) goto L_2ecc34;
    }
    t43 = (u32)sub_304448(r5 + 0x1e4);
    t44 = (u32)sub_2EE8C4(r5 + 0x1e4, 2, 0, 0, 900.0f, f18);
    t45 = (u32)sub_2EE858(r5 + 0x1e4, 0, 0, 0, 0.0f, 0.0f);
    t46 = (u32)sub_2EE83C(fr + 4, 1, 0, 0, 0.30000001192092896f, 0.0f, 0, 0, 0.0f);
    t47 = (u32)sub_2E6794(fr + 4, 1, 0, 0, 0.0f);
    t48 = (u32)sub_2F9844(fr + 4, 0x1f, 1, 0, f18, f16, 0, 0, 0.0f, 0.0f);
    t49 = (u32)sub_2FE418(fr + 4, 3, 0, 0, f16);
    t50 = (u32)sub_2FD338(0x2054, 0, 0, 0, 0.20000000298023224f, 0.0f);
    t51 = (u32)sub_2FE418(fr + 4, 6, 0, 0, f16);
    t52 = (u32)sub_308030(fr + 0x100);
    t53 = *G<u16>(0x1e0 + r5);
    r0 = t53;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f20 = 0.30000001192092896f;
    if (!((t53 == 0x2e) || (t53 == 0x2f))) {
        if (r0 == 0x30) goto L_2ecd7c;
        if (r0 != 0x31) goto L_2ecd88;
    }
    t54 = (u32)sub_309358(1);
    r0 = t54;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r10 = t54;
    goto L_2ecd88;
L_2ecd7c:
    t55 = (u32)sub_309358(2);
    r0 = t55;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r10 = t55;
L_2ecd88:
    t56 = (u32)sub_2EDBA8(r5 + 0x1e4, 0, r2, r3, f18);
    t57 = (u32)sub_3084E0();
    r1 = 0;
    r0 = t57;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = 0;
    if (t57 > 0) {
    L_2ecdb0:
        t58 = (u32)sub_2F9844(r7 + (((r4 << 3) - r4) << 2), 1, 0, r3, f18, f16, 0, 0, f2, f3);
        *G<u32>(fr + 0) = r9;
        t59 = (u32)sub_3064A4(r7 + (((r4 << 3) - r4) << 2), 0, 0, 0, f16, f19, *G<u32>(fr + 0));
        t60 = (u32)sub_3084E0();
        cnd_2ecdb0 = t60 > ((r4 + 1) & 0xff);
        r0 = t60;
        r6 = r7 + (((r4 << 3) - r4) << 2);
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        r4 = (r4 + 1) & 0xff;
        if (cnd_2ecdb0) goto L_2ecdb0;
    }
    t61 = (u32)sub_2EE858(r5 + 0x1e4, 0, 0, r3, 0.0f, f1);
    t62 = (u32)sub_2EEAE0(r5, 0x5b8c38, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t63 = (u32)sub_2EEFC8(1, 0, 0, 1, f18, f16, 0, 0, 0.0f, 0.0f);
    t64 = (u32)sub_2F5220(0, 0, 0, 0, f20);
    t65 = (u32)sub_3084E0();
    r0 = t65;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f21 = f18;
    r4 = 0;
    f18 = ((t65 > 0) ? 3.1415927410125732f : f18);
    if (t65 > 0) {
    L_2ece60:
        *G<u32>(fr + 0) = r9;
        t66 = (u32)sub_3064A4(r7 + (((r4 << 3) - r4) << 2), 0, 0, 0, f18, f19, *G<u32>(fr + 0));
        t67 = (u32)sub_3084E0();
        cnd_2ece60 = t67 > ((r4 + 1) & 0xff);
        r0 = t67;
        r3 = 0;
        r2 = 0;
        r1 = 0;
        r14 = 0;
        r4 = (r4 + 1) & 0xff;
        if (cnd_2ece60) goto L_2ece60;
    }
    t68 = (u32)sub_2E8EFC(r5 + 0x1e4, 1);
    t69 = (u32)sub_304448(r5 + 0x1e4);
    t70 = (u32)sub_2EEA3C(r5 + 0x1e4, 0, 0, 0);
    *G<float>(fr + 0x124) = f17;
    *G<float>(fr + 0x128) = 50.0f;
    *G<float>(fr + 0x12c) = f17;
    *G<float>(fr + 0x118) = f17;
    *G<float>(fr + 0x11c) = 1187.5f;
    *G<float>(fr + 0x120) = 5513.2998046875f;
    t71 = (u32)sub_303CA0(r5 + 0x1e4, fr + 0x118, fr + 0x124, 2, 1.5f, 1187.5f, 0, 0, 0.0f, 0.0f);
    t72 = (u32)sub_2EE858(r5 + 0x1e4, 0, 0, 0, 0.0f, 0.0f);
    t73 = (u32)sub_2F5220(0, 0, 0, 0, f19);
    t74 = (u32)sub_307F4C(fr + 0x100, r10);
    t76 = (u32)sub_2EDB7C(fr + 0x100, 0, 0, 0, f16, 0.0f);
    t77 = (u32)sub_308C28(fr + 0x100, 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t79 = (u32)sub_308CEC(fr + 0x100, 1);
    *G<float>(fr + 0x124) = f21;
    *G<float>(fr + 0x128) = f21;
    *G<float>(fr + 0x12c) = f21;
    *G<u32>(fr + 0) = r8;
    t80 = (u32)sub_2EDB04(fr + 0x100, fr + 0x124, 0, 0, f21, 0.0f, *G<u32>(fr + 0));
    t81 = (u32)sub_303FB4(0x10a, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t83 = *G<u32>(r10 + 0x3c);
    *G<float>(fr + 0x130) = f17;
    *G<float>(fr + 0x134) = f16;
    *G<float>(fr + 0x138) = f17;
    t84 = (u32)sub_3083BC(t83, fr + 0x130, 0);
    t86 = (u32)sub_3082D0(*G<u32>(0x5408b0), t83);
    t88 = (u32)sub_3080CC(*G<u32>(0x5408b0), t83);
    t91 = (u32)sub_2F5220(0, 0, 0, 0, f21);
    t92 = (u32)sub_2EDBA8(r5 + 0x1e4, 0, 0, 0, 1.5f);
    t93 = (u32)sub_2EE858(r5 + 0x1e4, 0, 0, 0, 0.0f, 0.0f);
    t94 = (u32)sub_2EE344(r5 + 0x1e4);
    t95 = (u32)sub_2E8EFC(r5 + 0x1e4, 0);
    t96 = (u32)sub_2EEFB4(1);
    t98 = (u32)sub_309284(fr + 0x100, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t100 = (u32)sub_30804C(fr + 4, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t102 = (u32)sub_322B24(fr + 0x20, 0x30804c, 0x1c, 8);
    return t102;
}

// 0x2ed064: machine-generated draft
// not decompiled yet: sub_2E6A4C, sub_2FF170
GFUNC(0x2ed064, u32, sub_2ED064, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t5{}, t6{}, t8{};
    t1 = *G<u32>(r0 + 4);
    if (t1 == 0) return r0;
    r1 = t1;
    t2 = *G<u8>(r0 + 9);
    r4 = r0;
    r5 = 0;
    r0 = t2;
    if (t2 != 0) {
        t3 = *G<u32>(0x534b58);
        r0 = t3;
        if (t3 != 0) {
            t5 = (u32)sub_2E6A4C(*G<u32>(r0 + 0x14), r1);
            *G<u8>(r4 + 9) = r5;
            r0 = t5;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    t6 = *G<u32>(r4 + 4);
    t8 = (u32)sub_2FF170(*G<u32>(0x540898), t6, r2, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(r4 + 4) = r5;
    return t8;
}

// 0x2ed068: machine-generated draft
// not decompiled yet: sub_2E6A4C, sub_2FF170
GFUNC(0x2ed068, u32, sub_2ED068, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t5{}, t6{}, t8{};
    t1 = *G<u32>(r0 + 4);
    if (t1 == 0) return r0;
    r1 = t1;
    t2 = *G<u8>(r0 + 9);
    r4 = r0;
    r5 = 0;
    r0 = t2;
    if (t2 != 0) {
        t3 = *G<u32>(0x534b58);
        r0 = t3;
        if (t3 != 0) {
            t5 = (u32)sub_2E6A4C(*G<u32>(r0 + 0x14), r1);
            *G<u8>(r4 + 9) = r5;
            r0 = t5;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    t6 = *G<u32>(r4 + 4);
    t8 = (u32)sub_2FF170(*G<u32>(0x540898), t6, r2, r3, f0, f1, 0, 0, f2, f3);
    *G<u32>(r4 + 4) = r5;
    return t8;
}

// 0x2ed0c8: machine-generated draft
GFUNC(0x2ed0c8, u32, sub_2ED0C8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u16>(0x53bc1a) = r0;
    return r0;
}

// 0x2ed0d8: machine-generated draft
// not decompiled yet: sub_2D5C5C
GFUNC(0x2ed0d8, u32, sub_2ED0D8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_2D5C5C(*G<u32>(0x4e6488), r0);
}

// 0x2ed0ec: machine-generated draft
// not decompiled yet: sub_2D5AB8, sub_2D5AE4, sub_2D5B10, sub_2D5BE0, sub_2D5C00, sub_2D5C5C, sub_2E6234, sub_30A1B4
GFUNC(0x2ed0ec, u32, sub_2ED0EC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t11{}, t13{}, t16{}, t2{}, t4{}, t7{}, t9{};
    u64 t5{};
    const Frame fr(32);   // 32 bytes of locals
    t2 = (u32)sub_2D5C5C(*G<u32>(0x4e6488), r0);
    r4 = r1;
    r5 = r0;
    r7 = 0x4e6488;
    r6 = r2;
    r14 = 0;
    r1 = r0;
    r2 = 0;
    r0 = t2;
    if (t2 == 0) {
        t4 = (u32)sub_2D5BE0(*G<u32>(r7), r5);
        r0 = t4;
        r1 = 0;
        r2 = 0;
        r14 = 0;
    }
    t5 = (u64)r4 * (u64)0x3b9aca00;
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    t7 = (u32)sub_2D5B10(*G<u32>(r7), r5, (u32)t5, (r4 * 0) + ((0 * 0x3b9aca00) + (u32)(t5 >> 32)), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4));
    t9 = (u32)sub_2D5AE4(*G<u32>(r7), r5, 1);
    t11 = (u32)sub_2D5AB8(*G<u32>(r7), r5, 1);
    t13 = (u32)sub_2D5C00(*G<u32>(r7), r5, 0, 0, 0.0f, 0.0f, 0, 0, f2, f3);
    r3 = 0;
    r0 = t13;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    if (r6 != 0) {
        t16 = (u32)sub_2E6234(*G<u32>(*G<u32>(0x5361e4) + 0x1c), r5, r2, r3, 0.0f, 0.0f, 0, 0, f2, f3);
        return sub_30A1B4(0x21, r5 & 0xff);
    }
    return sub_30A1B4(0x21, 0);
}

// 0x2ed1d4: machine-generated draft
// not decompiled yet: sub_2FA264, sub_3082D0, sub_321AB0
GFUNC(0x2ed1d4, u32, sub_2ED1D4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t3{}, t4{}, t5{}, t6{}, t7{};
    t1 = *G<u32>(r0 + 0x3c);
    t3 = (u32)sub_3082D0(*G<u32>(0x5408b0), t1);
    t4 = *G<u32>(r0 + 0x3c);
    r1 = 0;
    r4 = r0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t4;
    if (t4 != 0) {
        t5 = (u32)sub_2FA264(r0, 0, 0, r3);
        t6 = (u32)sub_321AB0(t5, 0, 0, 0);
        t7 = xr.r1;
        r0 = t6;
        r1 = t7;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r4 + 0x3c) = 0;
    return 0;
}

// 0x2ed210: machine-generated draft
// not decompiled yet: sub_305DA8, sub_311A68, sub_3F2648
GFUNC(0x2ed210, u32, sub_2ED210, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t3{}, t4{}, t6{}, t7{};
    float t2{};
    t2 = *G<float>(*G<u32>(0x540af8) + 0xc4);
    t3 = *G<u16>(0x53bc18);
    r0 = t3;
    r5 = 0x53bc10;
    f1 = t2;
    f2 = f0 / t2;
    r4 = ftos((f0 / t2));
    f0 = u2f(ftos((f0 / t2)));
    if (t3 != 0) {
        t4 = *G<u16>(r5 + 4);
        r1 = t4;
        r6 = 0x540d80;
        if (!((t4 == 0) || (t4 == r0))) {
            t6 = (u32)sub_311A68(*G<u32>(r6), r1, 0, r3, f0, f1, 0, 0, f2, f3);
            r0 = t6;
            r2 = 0;
            r1 = 0;
            r3 = 0;
            r14 = 0;
        }
        t7 = *G<u16>(r5 + 8);
        *G<u16>(r5 + 4) = t7;
        return sub_3F2648(*G<u32>(r6), t7, r4, 0, 1.0f, f1, 0, 0, f2, f3);
    }
    return sub_305DA8(*G<u32>(0x540948), 1);
}

// 0x2ed2a4: machine-generated draft
// not decompiled yet: sub_2E5434
GFUNC(0x2ed2a4, u32, sub_2ED2A4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    float t3{};
    t1 = *G<u16>(0x53bc14);
    *G<u16>(0x53bc18) = t1;
    t3 = *G<float>(*G<u32>(0x540af8) + 0xc4);
    return sub_2E5434(*G<u32>(0x540d80), t1, ftos((f0 / t3)), r3, u2f(ftos((f0 / t3))), t3, 0, 0, f0 / t3, f3);
}
