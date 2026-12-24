// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x2a1cb8: machine-generated draft
GFUNC(0x2a1cb8, u32, sub_2A1CB8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)(s32)*G<s8>(r0 + 0x3d1);
    return t1;
}

// 0x2a1cc4: machine-generated draft
GFUNC(0x2a1cc4, u32, sub_2A1CC4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u8>(r0 + 8);
    t2 = (((t1 != 0) && (t1 != 1)) ? 1 : (((t1 == 0) || (t1 == 1)) ? 0 : t1));
    return t2;
}

// 0x2a1cdc: machine-generated draft
GFUNC(0x2a1cdc, u32, sub_2A1CDC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 1 & ~(*G<u32>(*G<u32>(r0 + 0xc) + 0x18) >> 0x1c);
}

// 0x2a1cf0: machine-generated draft
GFUNC(0x2a1cf0, u32, sub_2A1CF0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u8>(r0 + 9);
    return ((t1 != 1) ? 0 : t1);
}

// 0x2a1d00: machine-generated draft
GFUNC(0x2a1d00, u32, sub_2A1D00, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0;
}

// 0x2a1d08: machine-generated draft
GFUNC(0x2a1d08, u32, sub_2A1D08, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{}, t4{}, t6{}, t8{};
    t2 = *G<u32>(*G<u32>(r0 + 0xc) + 0x18);
    r1 = t2;
    if ((t2 & 0x10000000) != 0) {
        t4 = *G<u32>(*G<u32>(r0 + 0x1c) + 0x18);
        r1 = t4;
        if ((t4 & 0x10000000) != 0) {
            t6 = *G<u32>(*G<u32>(r0 + 0x3c) + 0x18);
            r1 = t6;
            if ((t6 & 0x10000000) != 0) {
                t8 = *G<u32>(*G<u32>(r0 + 0x4c) + 0x18);
                r0 = (((t8 & 0x10000000) != 0) ? 0 : t8);
                if ((t8 & 0x10000000) != 0) goto L_2a1d50;
            }
        }
    }
    r0 = 1;
L_2a1d50:
    return r0;
}

// 0x2a1d54: machine-generated draft
GFUNC(0x2a1d54, u32, sub_2A1D54, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u8>(r0 + 9);
    return ((t1 != 0xe) ? 0 : ((t1 == 0xe) ? 1 : t1));
}

// 0x2a1d68: machine-generated draft
GFUNC(0x2a1d68, u32, sub_2A1D68, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u8>(r0 + 8);
    return ((t1 != 0) ? 1 : t1);
}

// 0x2a1d78: machine-generated draft
GFUNC(0x2a1d78, u32, sub_2A1D78, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0;
}

// 0x2a1d80: machine-generated draft
GFUNC(0x2a1d80, u32, sub_2A1D80, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u8>(r0 + 9);
    return ((t1 != 0xe) ? 0 : ((t1 == 0xe) ? 1 : t1));
}

// 0x2a2284: machine-generated draft
GFUNC(0x2a2284, u32, sub_2A2284, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u8>(r0 + 0x2c4);
    t2 = (((t1 != 0) && (t1 != 1)) ? 1 : (((t1 == 0) || (t1 == 1)) ? 0 : t1));
    return t2;
}

// 0x2a229c: machine-generated draft
GFUNC(0x2a229c, u32, sub_2A229C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u32>(r0 + 8);
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r0 + 0x18);
        r0 = (((t2 & 0x10000000) == 0) ? 1 : t2);
        if ((t2 & 0x10000000) == 0) goto L_2a22bc;
    }
    r0 = 0;
L_2a22bc:
    return r0;
}

// 0x2a22c0: machine-generated draft
GFUNC(0x2a22c0, u32, sub_2A22C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u8>(r0 + 0x2c4);
    return ((t1 != 3) ? 0 : ((t1 == 3) ? 1 : t1));
}

// 0x2a22d4: machine-generated draft
GFUNC(0x2a22d4, u32, sub_2A22D4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u8>(r0 + 0x3cc);
    t2 = (((t1 != 0) && (t1 != 1)) ? 1 : (((t1 == 0) || (t1 == 1)) ? 0 : t1));
    return t2;
}

// 0x2a22ec: machine-generated draft
GFUNC(0x2a22ec, u32, sub_2A22EC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u32>(r0 + 8);
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r0 + 0x18);
        r0 = (((t2 & 0x10000000) == 0) ? 1 : t2);
        if ((t2 & 0x10000000) == 0) goto L_2a230c;
    }
    r0 = 0;
L_2a230c:
    return r0;
}

// 0x2a2310: machine-generated draft
GFUNC(0x2a2310, u32, sub_2A2310, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u8>(r0 + 0x3cc);
    return ((t1 != 3) ? 0 : ((t1 == 3) ? 1 : t1));
}

// 0x2a2324: machine-generated draft
GFUNC(0x2a2324, u32, sub_2A2324, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u8>(r0 + 0x12c);
    t2 = (((t1 != 0) && (t1 != 1)) ? 1 : (((t1 == 0) || (t1 == 1)) ? 0 : t1));
    return t2;
}

// 0x2a233c: machine-generated draft
GFUNC(0x2a233c, u32, sub_2A233C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{};
    bool cnd_2a2374{};
    t1 = *G<u32>(r0 + 8);
    r1 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r1 + 0x18);
        r1 = t2;
        if ((t2 & 0x10000000) == 0) goto L_2a2388;
    }
    r1 = 0;
L_2a2358:
    t3 = *G<u32>((r0 + (r1 << 4)) + 0x18);
    r2 = t3;
    if (t3 != 0) {
        t4 = *G<u32>(r2 + 0x18);
        r2 = t4;
        if ((t4 & 0x10000000) == 0) goto L_2a2388;
    }
    cnd_2a2374 = (s32)(r1 + 1) < (s32)8;
    r1 = r1 + 1;
    if (cnd_2a2374) goto L_2a2358;
    return 0;
L_2a2388:
    return 1;
}

// 0x2a2390: machine-generated draft
GFUNC(0x2a2390, u32, sub_2A2390, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)(s32)*G<s8>(r0 + 0x12d);
    return t1;
}

// 0x2a239c: machine-generated draft
GFUNC(0x2a239c, u32, sub_2A239C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0;
}

// 0x2a23a4: machine-generated draft
GFUNC(0x2a23a4, u32, sub_2A23A4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0;
}

// 0x2a23ac: machine-generated draft
GFUNC(0x2a23ac, u32, sub_2A23AC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u8>(r0 + 9);
    return ((t1 != 1) ? 0 : t1);
}

// 0x2a23bc: machine-generated draft
GFUNC(0x2a23bc, u32, sub_2A23BC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u8>(r0 + 0x44);
    t2 = (((t1 != 0) && (t1 != 1)) ? 1 : (((t1 == 0) || (t1 == 1)) ? 0 : t1));
    return t2;
}

// 0x2a23d4: machine-generated draft
GFUNC(0x2a23d4, u32, sub_2A23D4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u32>(r0 + 8);
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r0 + 0x18);
        r0 = (((t2 & 0x10000000) == 0) ? 1 : t2);
        if ((t2 & 0x10000000) == 0) goto L_2a23f4;
    }
    r0 = 0;
L_2a23f4:
    return r0;
}

// 0x2a23f8: machine-generated draft
GFUNC(0x2a23f8, u32, sub_2A23F8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u8>(r0 + 0x45);
    return ((t1 != 0) ? 1 : t1);
}

// 0x2a2f60: machine-generated draft
GFUNC(0x2a2f60, u32, sub_2A2F60, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0;
}

// 0x2a2f68: machine-generated draft
GFUNC(0x2a2f68, u32, sub_2A2F68, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u8>(r0 + 8);
    return ((t1 != 6) ? 0 : ((t1 == 6) ? 1 : t1));
}

// 0x2a374c: machine-generated draft
GFUNC(0x2a374c, u32, sub_2A374C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{}, t3{}, t6{}, t7{}, t8{};
    bool cnd_2a379c{};
    t1 = *G<u32>(r0 + 0x18);
    t2 = *G<u32>(r0 + 0x14);
    r5 = r0;
    r6 = r1;
    r4 = 0;
    r0 = t1 - t2;
    r1 = t2;
    if ((s32)0 < (s32)(u32)((s32)(t1 - t2) >> 2)) {
    L_2a3770:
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
        cnd_2a379c = (s32)(r4 + 1) < (s32)(u32)((s32)(t7 - t8) >> 2);
        r0 = t7 - t8;
        r1 = t8;
        r4 = r4 + 1;
        if (cnd_2a379c) goto L_2a3770;
    }
    return 0;
}

// 0x2a37bc: machine-generated draft
GFUNC(0x2a37bc, u32, sub_2A37BC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0x2f0ae0;
}

// 0x2a37c8: machine-generated draft
GFUNC(0x2a37c8, u32, sub_2A37C8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0x2fd3ec;
}

// 0x2a37d4: machine-generated draft
GFUNC(0x2a37d4, u32, sub_2A37D4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0x2f0b8c;
}

// 0x2a37e0: machine-generated draft
GFUNC(0x2a37e0, u32, sub_2A37E0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0x2fd33c;
}

// 0x2a3ae8: machine-generated draft
GFUNC(0x2a3ae8, u32, sub_2A3AE8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0x2f0b70;
}

// 0x2a3af4: machine-generated draft
GFUNC(0x2a3af4, u32, sub_2A3AF4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0x2fd3f0;
}

// 0x2a3b0c: machine-generated draft
GFUNC(0x2a3b0c, u32, sub_2A3B0C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0x2f0b88;
}

// 0x2a3b18: machine-generated draft
GFUNC(0x2a3b18, u32, sub_2A3B18, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return r0 + 0x8c;
}

// 0x2a3b30: machine-generated draft
GFUNC(0x2a3b30, u32, sub_2A3B30, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0x2fd3d0;
}

// 0x2a3b3c: machine-generated draft
GFUNC(0x2a3b3c, u32, sub_2A3B3C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0x2f0b68;
}

// 0x2a42b4: machine-generated draft
GFUNC(0x2a42b4, u32, sub_2A42B4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0x2f0ae8;
}

// 0x2a42c0: machine-generated draft
GFUNC(0x2a42c0, u32, sub_2A42C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f16{}, f17{}, f18{};
    u32 t1{}, t10{}, t101{}, t11{}, t12{}, t13{}, t15{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t31{}, t34{}, t35{}, t37{}, t4{}, t40{}, t43{}, t45{}, t47{}, t49{}, t5{}, t50{}, t51{}, t53{}, t54{}, t55{}, t58{}, t6{}, t60{}, t63{}, t64{}, t65{}, t66{}, t67{}, t68{}, t7{}, t70{}, t71{}, t73{}, t74{}, t75{}, t76{}, t77{}, t78{}, t79{}, t8{}, t82{}, t83{}, t85{}, t88{}, t89{}, t9{}, t90{}, t93{}, t96{}, t99{};
    float t17{}, t33{}, t69{}, t72{}, t81{};
    bool cnd_2a43b8{}, cnd_2a44e8{}, cnd_2a4534{}, cnd_2a4614{}, cnd_2a4664{}, cnd_2a4768{}, cnd_2a47d0{};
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
        r10 = 0x2e24f8;
        f17 = 0.0f;
        f16 = 1.0f;
        if (t13 == 0) goto L_2a45ac;
        r8 = 0;
        r7 = 0;
        r5 = 0;
        if ((s32)0 >= (s32)(u32)((s32)r0 >> 2)) goto L_2a4780;
    L_2a4364:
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
        cnd_2a43b8 = (s32)(r5 + 1) < (s32)(u32)((s32)(t24 - t23) >> 2);
        r0 = t24 - t23;
        r1 = t24;
        r5 = r5 + 1;
        if (cnd_2a43b8) goto L_2a4364;
        if (r7 == 0) goto L_2a4780;
        if (r7 == 1) goto L_2a4540;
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
        L_2a4450:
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
                        if (t43 == 0) goto L_2a44f0;
                    }
                }
            }
            cnd_2a44e8 = !((s32)(r5 - 1) < 0);
            r5 = r5 - 1;
            if (cnd_2a44e8) goto L_2a4450;
        }
    L_2a44f0:
        if (r8 != 0) goto L_2a4574;
        goto L_2a4568;
    }
    r1 = 0xffffffff;
    r5 = 0xffffffff + (u32)((s32)r0 >> 2);
    if (((s32)(0xffffffff + (u32)((s32)r0 >> 2)) < 0)) goto L_2a4780;
L_2a4508:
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
        if (t49 != 0) goto L_2a4558;
    }
    cnd_2a4534 = !((s32)(r5 - 1) < 0);
    r5 = r5 - 1;
    if (cnd_2a4534) goto L_2a4508;
    goto L_2a4780;
L_2a4540:
    t50 = *G<u32>(r8);
    t51 = *G<u32>(fr + 0x74);
    t53 = vcallx(r8, 6, t51, r9, *G<u32>(t50 + 0x18), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
    r0 = t53;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_2a4558:
    return r0;
L_2a4568:
    t54 = *G<u32>(r7 + 4);
    *G<u32>(r7 + 4) = t54 & 0xbfffffff;
    r0 = t54 & 0xbfffffff;
L_2a4574:
    if (r10 == 0) goto L_2a4780;
    if (r8 != 0) goto L_2a47e0;
    t55 = *G<u8>(r6 + 5);
    r0 = t55;
    if (t55 == 0) goto L_2a47e0;
L_2a4590:
    t58 = vcallx(r6, 3, r7, fr + 0x50, *G<u32>(*G<u32>(r6) + 0xc), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
    r0 = t58;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    goto L_2a47e0;
L_2a45ac:
    r5 = 0;
    if ((s32)0 >= (s32)(u32)((s32)r0 >> 2)) goto L_2a4780;
L_2a45b8:
    t60 = *G<u32>(*G<u32>(r4 + 0x14) + (r5 << 2));
    r0 = t60;
    if (t60 == 0) goto L_2a4768;
    t63 = vcallx(r0, 7, r9, *G<u32>(*G<u32>(r0) + 0x1c), r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
    r1 = 0;
    r2 = 0;
    r0 = t63;
    r3 = 0;
    r14 = 0;
    if (t63 == 0) goto L_2a4768;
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
        L_2a4614:
            t69 = *G<float>(r2 + (r0 << 2));
            cnd_2a4614 = (s32)(r0 + 1) < (s32)(u32)((s32)r3 >> 2);
            r12 = r2 + (r0 << 2);
            f0 = t69;
            f17 = t69 + f17;
            r0 = r0 + 1;
            if (cnd_2a4614) goto L_2a4614;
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
        L_2a4664:
            t70 = *G<u32>(r4 + 0x24);
            t71 = *G<u32>(r4 + 0x34);
            t72 = *G<float>(t70 + (r0 << 2));
            *G<float>(t71 + (r0 << 2)) = t72 * f16;
            t73 = *G<u32>(r4 + 0x28);
            t74 = *G<u32>(r4 + 0x24);
            cnd_2a4664 = (s32)(r0 + 1) < (s32)(u32)((s32)(t73 - t74) >> 2);
            r3 = t70 + (r0 << 2);
            r1 = t73 - t74;
            r2 = t74;
            f0 = t72 * f16;
            r0 = r0 + 1;
            if (cnd_2a4664) goto L_2a4664;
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
    goto L_2a46e4;
L_2a46e4:
    *G<u32>(fr + 8) = r10;
    t78 = *G<u32>(r4 + 0x18);
    t79 = *G<u32>(r4 + 0x14);
    r1 = t78 - t79;
    r2 = t79;
    r5 = r0 + (u32)((s32)(t78 - t79) >> 2);
    r10 = (((s32)(r0 + (u32)((s32)(t78 - t79) >> 2)) >= (s32)0) ? (fr + 4) : r10);
    if ((s32)(r0 + (u32)((s32)(t78 - t79) >> 2)) < (s32)0) goto L_2a47d8;
L_2a4704:
    t81 = *G<float>(*G<u32>(r4 + 0x34) + (r5 << 2));
    *G<float>(fr + 4) = t81;
    r0 = f2u(fabsf(t81));
    f0 = fabsf(t81);
    if ((s32)f2u(fabsf(t81)) <= (s32)r11) goto L_2a47d0;
    t82 = *G<u32>(fr + 0xc);
    t83 = ((r8 == 0) ? (((r8 != 0) ? (t82 | 0x40000000) : t82) & 0xbfffffff) : ((r8 != 0) ? (t82 | 0x40000000) : t82));
    *G<u32>(fr + 0xc) = t83;
    t85 = *G<u32>(*G<u32>(r4 + 0x14) + (r5 << 2));
    r0 = t85;
    if (t85 == 0) goto L_2a4788;
    t88 = vcallx(r0, 6, fr + 8, r9, *G<u32>(*G<u32>(r0) + 0x18), f0, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
    r1 = 0;
    r2 = 0;
    r3 = t88;
    r0 = t88;
    r14 = 0;
    if (t88 != 0) goto L_2a47ac;
    goto L_2a4788;
L_2a4768:
    t89 = *G<u32>(r4 + 0x18);
    t90 = *G<u32>(r4 + 0x14);
    cnd_2a4768 = (s32)(r5 + 1) < (s32)(u32)((s32)(t89 - t90) >> 2);
    r0 = t89 - t90;
    r1 = t90;
    r5 = r5 + 1;
    if (cnd_2a4768) goto L_2a45b8;
L_2a4780:
    r0 = 0;
    goto L_2a4558;
L_2a4788:
    t93 = *G<u32>(*G<u32>(*G<u32>(r4 + 8) + 0x54) + (r9 << 2));
    t96 = vcallx(r6, 6, fr + 8, t93, *G<u32>(*G<u32>(r6) + 0x18), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
    r1 = 0;
    r0 = t96;
    r2 = 0;
    r3 = fr + 8;
    r14 = 0;
L_2a47ac:
    *G<u32>(fr + 0) = r10;
    t99 = vcallx(r6, 2, r7, fr + 0x50, r3, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12));
    r0 = t99;
    r2 = 0;
    r1 = 0;
    r3 = 0;
    r14 = 0;
    if (t99 == 0) goto L_2a47d8;
L_2a47d0:
    cnd_2a47d0 = !((s32)(r5 - 1) < 0);
    r5 = r5 - 1;
    if (cnd_2a47d0) goto L_2a4704;
L_2a47d8:
    if (r8 == 0) goto L_2a47e8;
L_2a47e0:
    r0 = r7;
    goto L_2a4558;
L_2a47e8:
    *G<u32>(r7 + 4) = *G<u32>(r7 + 4) & 0xbfffffff;
    t101 = *G<u8>(r6 + 5);
    r0 = t101;
    if (t101 != 0) goto L_2a4590;
    goto L_2a47e0;
}

// 0x2a57a8: machine-generated draft
GFUNC(0x2a57a8, u32, sub_2A57A8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0x2fd418;
}

// 0x2a57b4: machine-generated draft
GFUNC(0x2a57b4, u32, sub_2A57B4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0x2f0aec;
}

// 0x2a57c0: machine-generated draft
GFUNC(0x2a57c0, u32, sub_2A57C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u32>(r0 + 0xc);
}

// 0x2a57c8: machine-generated draft
GFUNC(0x2a57c8, u32, sub_2A57C8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 2;
}

// 0x2a5c70: machine-generated draft
// not decompiled yet: sub_1B0CF0, sub_1B0D7C, sub_1B0E58
GFUNC(0x2a5c70, u32, sub_2A5C70, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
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
    t6 = (u32)sub_1B0E58(0, r1 + 8, r3 + 8, 0, t5);
    t7 = (u32)sub_1B0D7C(0, r1 + 8, r3 + 8, 0, t5);
    t8 = (u32)sub_1B0CF0(0, r1 + 8, r3 + 8, 0, t5);
    return 1;
}

// 0x2a5cfc: machine-generated draft
// not decompiled yet: sub_1B0BB8, sub_1F949C, sub_1F94D0, sub_1F952C
GFUNC(0x2a5cfc, u32, sub_2A5CFC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    float f1{};
    u32 t1{}, t10{}, t3{}, t7{}, t8{}, t9{};
    float t4{}, t5{}, t6{};
    t1 = (u32)sub_1B0BB8(r1 + 8);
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
    t8 = (u32)sub_1F952C(r0);
    t9 = (u32)sub_1F94D0(r4);
    t10 = (u32)sub_1F949C(r4);
    *G<u32>(r4 + 0x3c) = (*G<u32>(r4 + 0x3c) | 0x800) | 1;
    return r5;
}

// 0x2a5e58: machine-generated draft
GFUNC(0x2a5e58, u32, sub_2A5E58, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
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

// 0x2a6078: machine-generated draft
GFUNC(0x2a6078, u32, sub_2A6078, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u32>(r0 + 0x1c);
}

// 0x2a6080: machine-generated draft
GFUNC(0x2a6080, u32, sub_2A6080, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 1;
}

// 0x2a60dc: machine-generated draft
GFUNC(0x2a60dc, u32, sub_2A60DC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0x2f0b80;
}

// 0x2a60e8: machine-generated draft
// not decompiled yet: sub_139D30
GFUNC(0x2a60e8, u32, sub_2A60E8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    return sub_139D30(r0, r1, r2, 1, f0, f1);
}

// 0x2a60f0: machine-generated draft
GFUNC(0x2a60f0, u32, sub_2A60F0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u32>(r0 + 0xc);
}

// 0x2a60f8: machine-generated draft
GFUNC(0x2a60f8, u32, sub_2A60F8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 1;
}

// 0x2a6100: machine-generated draft
GFUNC(0x2a6100, u32, sub_2A6100, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0x2fd3fc;
}

// 0x2a610c: machine-generated draft
GFUNC(0x2a610c, u32, sub_2A610C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u32>(r0 + 0x1c);
}

// 0x2a6114: machine-generated draft
GFUNC(0x2a6114, u32, sub_2A6114, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 2;
}

// 0x2a611c: machine-generated draft
// not decompiled yet: sub_1B0CF0, sub_1B0E58, sub_2A5E78
GFUNC(0x2a611c, u32, sub_2A611C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 t1{}, t3{}, t5{}, t8{};
    const Frame fr(28, 4);   // 24 bytes of locals, 1 stack arguments
    *G<u32>(fr + 24) = a4;
    t1 = *G<u32>(fr + 0x18);
    t3 = (u32)sub_1B0E58(0, r1, r3, 0, *G<float>(t1));
    t5 = (u32)sub_2A5E78(0, r1, r3, 0, *G<float>(t1 + 4));
    t8 = (u32)sub_1B0CF0(0, r1, r3, 0, *G<float>(t1 + 8));
    return 1;
}

// 0x2a616c: machine-generated draft
// not decompiled yet: sub_24E9CC
GFUNC(0x2a616c, u32, sub_2A616C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_24E9CC(r1);
    return t1;
}

// 0x2a617c: machine-generated draft
GFUNC(0x2a617c, u32, sub_2A617C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0x2f0b84;
}

// 0x2a6188: machine-generated draft
// not decompiled yet: sub_1F949C, sub_1F94D0, sub_20A618, sub_20A638, sub_24E898, sub_24EB20
GFUNC(0x2a6188, u32, sub_2A6188, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f2{}, f3{}, f4{}, f5{}, f6{}, f7{}, f8{}, f9{}, f10{}, f11{}, f12{}, f13{}, f14{}, f15{}, f16{}, f17{}, f18{}, f19{}, f20{};
    u32 t1{}, t10{}, t101{}, t103{}, t104{}, t105{}, t106{}, t107{}, t108{}, t11{}, t110{}, t111{}, t112{}, t113{}, t115{}, t116{}, t117{}, t118{}, t119{}, t12{}, t120{}, t121{}, t122{}, t123{}, t124{}, t125{}, t126{}, t127{}, t128{}, t13{}, t130{}, t131{}, t132{}, t133{}, t134{}, t135{}, t136{}, t137{}, t138{}, t139{}, t14{}, t141{}, t142{}, t143{}, t145{}, t15{}, t152{}, t153{}, t166{}, t168{}, t176{}, t177{}, t178{}, t179{}, t18{}, t180{}, t184{}, t185{}, t186{}, t189{}, t19{}, t190{}, t191{}, t192{}, t193{}, t194{}, t195{}, t196{}, t197{}, t198{}, t199{}, t2{}, t200{}, t201{}, t202{}, t203{}, t204{}, t208{}, t209{}, t21{}, t210{}, t211{}, t212{}, t213{}, t215{}, t216{}, t217{}, t219{}, t220{}, t222{}, t224{}, t225{}, t226{}, t24{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t49{}, t5{}, t50{}, t51{}, t52{}, t53{}, t54{}, t55{}, t59{}, t6{}, t60{}, t61{}, t63{}, t66{}, t67{}, t68{}, t69{}, t7{}, t70{}, t71{}, t72{}, t73{}, t74{}, t75{}, t76{}, t77{}, t78{}, t79{}, t8{}, t80{}, t81{}, t85{}, t86{}, t87{}, t88{}, t89{}, t9{}, t90{}, t92{}, t95{}, t96{}, t97{}, t98{}, t99{};
    float t109{}, t114{}, t129{}, t146{}, t147{}, t148{}, t149{}, t150{}, t151{}, t154{}, t155{}, t156{}, t157{}, t158{}, t159{}, t160{}, t161{}, t162{}, t163{}, t164{}, t165{}, t167{}, t169{}, t17{}, t170{}, t171{}, t172{}, t173{}, t174{}, t175{}, t181{}, t182{}, t183{}, t46{}, t56{}, t57{}, t58{};
    bool cnd_2a630c{}, cnd_2a66d0{}, cnd_2a67f0{}, cnd_2a6834{}, cnd_2a6864{}, cnd_2a6a9c{}, cnd_2a6ab8{}, cnd_2a6ad4{}, cnd_2a6d9c{}, fc_2a65c8_eq{}, fc_2a65c8_ne{};
    const Frame fr(312);   // 312 bytes of locals
    *G<u32>(fr + 264) = r0;
    *G<u32>(fr + 268) = r1;
    *G<u32>(fr + 272) = r2;
    t1 = *G<u32>(r0 + 8);
    t2 = *G<u32>(fr + 0x110);
    t3 = *G<u32>(t1 + 8);
    t4 = *G<u32>(t3 + 0x14);
    t5 = ((t4 == 0) ? 0 : ((t4 != 0) ? ((t3 + 0x14) + t4) : (t3 + 0x14)));
    r4 = r0;
    r10 = 0;
    r1 = t1;
    r2 = t5;
    r3 = t4;
    r0 = ((t5 == 0) ? 0 : t2);
    if (t5 != 0) {
        t6 = *G<u32>((r2 + (r0 << 4)) + 0x28);
        t7 = ((t6 != 0) ? (((r2 + (r0 << 4)) + 0x28) + t6) : ((r2 + (r0 << 4)) + 0x28));
        r0 = ((t6 == 0) ? r10 : t7);
        r2 = t6;
    }
    t8 = *G<u32>(r1 + 0x10);
    t9 = *G<u32>(r0 + 0xc);
    t10 = *G<u8>(r4 + 0x40);
    t11 = *G<u32>(r4 + 0x14);
    t12 = *G<u32>(r4 + 0x18);
    t13 = *G<u32>(t8 + (t9 << 2));
    r1 = t11;
    r0 = t12 - t11;
    r2 = t10;
    r8 = 0x3a83126f;
    f20 = 1.0f;
    r3 = t8 + (t9 << 2);
    r7 = t13;
    f19 = 0.0f;
    if (t10 == 0) goto L_2a6788;
    r11 = r10;
    r9 = r10;
    r5 = 0;
    if ((s32)r10 < (s32)(u32)((s32)r0 >> 2)) {
    L_2a6220:
        t14 = *G<u32>(r4 + 0x14);
        t15 = *G<u32>(t14 + (r5 << 2));
        r0 = t14;
        r6 = t15;
        if (t15 != 0) {
            t17 = *G<float>(*G<u32>(r4 + 0x24) + (r5 << 2));
            r0 = f2u(fabsf(t17));
            f16 = t17;
            f0 = fabsf(t17);
            if ((s32)f2u(fabsf(t17)) > (s32)r8) {
                t18 = *G<u32>(r6);
                t19 = *G<u32>(fr + 0x110);
                t21 = vcallx(r6, 7, t19, *G<u32>(t18 + 0x1c), r3, f0);
                if (t21 != 0) { *G<u32>(fr + 0x1c) = ((t21 != 0) ? 0x2f0b80 : t21); }
                r0 = ((t21 != 0) ? 0x2f0b80 : t21);
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t21 != 0) {
                    t24 = vcall(r6, 2, *G<u32>(*G<u32>(r6) + 8), r2, r3);
                    r0 = *G<u32>(fr + 0x1c);
                    r1 = t24;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                L_2a6288:
                    if (r1 == r0) {
                        if (r6 == 0) goto L_2a62b4;
                        t26 = *G<u8>(r6 + 0x5b);
                        r0 = t26;
                        if (t26 != 0) goto L_2a62dc;
                        goto L_2a62d0;
                    }
                    t27 = *G<u32>(r1);
                    r1 = t27;
                    if (t27 != 0) goto L_2a6288;
                L_2a62b4:
                    f0 = u2f(r9) + f16;
                    r11 = f2u((u2f(r11) + f16));
                    r9 = f2u((u2f(r9) + f16));
                    goto L_2a6300;
                L_2a62d0:
                    f0 = u2f(r11) + f16;
                    r11 = f2u((u2f(r11) + f16));
                L_2a62dc:
                    t28 = *G<u8>(r6 + 0x5c);
                    r0 = t28;
                    if (t28 == 0) {
                        f0 = u2f(r9) + f16;
                        r9 = f2u((u2f(r9) + f16));
                    }
                    t29 = *G<u8>(r6 + 0x5d);
                    r0 = t29;
                    if (t29 != 0) goto L_2a630c;
                L_2a6300:
                    f0 = u2f(r10) + f16;
                    r10 = f2u((u2f(r10) + f16));
                }
            }
        }
    L_2a630c:
        t30 = *G<u32>(r4 + 0x14);
        t31 = *G<u32>(r4 + 0x18);
        cnd_2a630c = (s32)(r5 + 1) < (s32)(u32)((s32)(t31 - t30) >> 2);
        r0 = t31 - t30;
        r1 = t31;
        r5 = r5 + 1;
        if (cnd_2a630c) goto L_2a6220;
    }
    f0 = u2f(r11);
    r6 = r8;
    f1 = fabsf(u2f(r11));
    r0 = f2u(fabsf(u2f(r11)));
    if ((s32)r8 >= (s32)f2u(fabsf(u2f(r11)))) {
        f2 = fabsf(u2f(r9));
        r0 = f2u(fabsf(u2f(r9)));
        if ((s32)r6 >= (s32)f2u(fabsf(u2f(r9)))) {
            f2 = fabsf(u2f(r10));
            r0 = f2u(fabsf(u2f(r10)));
            if ((s32)f2u(fabsf(u2f(r10))) <= (s32)r6) goto L_2a684c;
        }
    }
    t32 = ((s32)r6 >= (s32)f2u(fabsf((f0 - f20)))) || ((s32)r6 >= (s32)(((s32)r6 < (s32)f2u(fabsf((f0 - f20)))) ? f2u(f1) : f2u(fabsf((f0 - f20)))));
    t33 = ((s32)r6 >= (s32)f2u(fabsf((f0 - f20)))) || ((s32)r6 >= (s32)(((s32)r6 < (s32)f2u(fabsf((f0 - f20)))) ? f2u(f1) : f2u(fabsf((f0 - f20)))));
    f2 = fabsf((f0 - f20));
    r0 = (((s32)r6 < (s32)f2u(fabsf((f0 - f20)))) ? f2u(f1) : f2u(fabsf((f0 - f20))));
    f18 = ((t32 != 0) ? f20 : f18);
    if (t33 == 0) {
        f18 = f20 / f0;
    }
    f0 = u2f(r9);
    f1 = fabsf((u2f(r9) - f20));
    r0 = f2u(fabsf((u2f(r9) - f20)));
    if ((s32)f2u(fabsf((u2f(r9) - f20))) > (s32)r6) {
        f1 = fabsf(f0);
        r0 = f2u(fabsf(f0));
        if ((s32)f2u(fabsf(f0)) > (s32)r6) goto L_2a63b4;
    }
    f17 = f20;
    goto L_2a63b8;
L_2a63b4:
    f17 = f20 / f0;
L_2a63b8:
    f0 = u2f(r10);
    f1 = fabsf((u2f(r10) - f20));
    r0 = f2u(fabsf((u2f(r10) - f20)));
    if ((s32)f2u(fabsf((u2f(r10) - f20))) > (s32)r6) {
        f1 = fabsf(f0);
        r0 = f2u(fabsf(f0));
        if ((s32)f2u(fabsf(f0)) > (s32)r8) goto L_2a63e8;
    }
    f16 = f20;
    goto L_2a63ec;
L_2a63e8:
    f16 = f20 / f0;
L_2a63ec:
    t34 = *G<u32>(fr + 0x10c);
    t35 = *G<u32>(t34 + 0x3c);
    *G<u32>(fr + 0x20) = t35;
    *G<u32>(t34 + 0x3c) = t35 | 0x4000001c;
    t36 = (((0x40000000 & ~t35) != 0) ? 0 : (((0x40000000 & ~t35) == 0) ? 1 : r10));
    t37 = *G<u32>(0x2fd864);
    r8 = t34;
    r1 = 0x40000000 & ~t35;
    r5 = fr + 0x48;
    r0 = t37;
    r10 = t36;
    if ((t37 & 1) == 0) {
        t38 = (u32)sub_20A638(0x2fd864);
        t39 = xr.r1;
        r0 = t38;
        r1 = t39;
        r14 = 0;
        if (t38 != 0) {
            *G<float>(0x347fbc) = f20;
            *G<float>(0x347fc0) = f19;
            *G<float>(0x347fc4) = f19;
            *G<float>(0x347fc8) = f19;
            *G<float>(0x347fcc) = f19;
            *G<float>(0x347fd0) = f20;
            *G<float>(0x347fd4) = f19;
            *G<float>(0x347fd8) = f19;
            *G<float>(0x347fdc) = f19;
            *G<float>(0x347fe0) = f19;
            *G<float>(0x347fe4) = f20;
            *G<float>(0x347fe8) = f19;
            r0 = 0x2fd864;
            r1 = 0x347fe0;
        }
    }
    t40 = (u32)sub_20A618(r5, 0x347fbc);
    *G<float>(fr + 0x78) = f20;
    *G<float>(fr + 0x7c) = f20;
    *G<float>(fr + 0x80) = f20;
    *G<u32>(fr + 0x84) = 0x801;
    *G<u32>(fr + 0x40) = 0;
    *G<u32>(fr + 0xc) = 0x7e0;
    t41 = *G<u32>(r4 + 0x18);
    t42 = *G<u32>(r4 + 0x14);
    r1 = t41 - t42;
    r0 = 0xffffffff;
    r2 = t42;
    r14 = 0;
    r11 = 1;
    r5 = 0xffffffff + (u32)((s32)(t41 - t42) >> 2);
    if (!((s32)(0xffffffff + (u32)((s32)(t41 - t42) >> 2)) < 0)) {
    L_2a64c0:
        t43 = *G<u32>(r4 + 0x14);
        t44 = *G<u32>(t43 + (r5 << 2));
        r0 = t43;
        r6 = t44;
        if (t44 != 0) {
            t46 = *G<float>(*G<u32>(r4 + 0x24) + (r5 << 2));
            *G<float>(fr + 0x38) = f16 * t46;
            *G<float>(fr + 0x30) = f18 * t46;
            *G<float>(fr + 0x34) = f17 * t46;
            t49 = vcallx(r6, 2, *G<u32>(*G<u32>(r6) + 8), r2, r3, f16 * t46, f18 * t46, 0, 0, f17 * t46);
            r0 = t49;
            r9 = 0x2f0b80;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        L_2a6508:
            if (r0 != r9) goto L_2a6638;
            r0 = r6;
            if (r6 != 0) {
                t50 = *G<u8>(r0 + 0x5b);
                r1 = t50;
                if (t50 != 0) {
                    t51 = *G<u32>(0x2d7c7c);
                    *G<u32>(fr + 0x30) = t51;
                    r1 = t51;
                }
                t52 = *G<u8>(r0 + 0x5c);
                r1 = t52;
                if (t52 != 0) {
                    t53 = *G<u32>(0x2d7c7c);
                    *G<u32>(fr + 0x34) = t53;
                    r1 = t53;
                }
                t54 = *G<u8>(r6 + 0x5d);
                r0 = t54;
                if (t54 != 0) {
                    t55 = *G<u32>(0x2d7c7c);
                    *G<u32>(fr + 0x38) = t55;
                    r0 = t55;
                }
            }
        L_2a6560:
            t56 = *G<float>(fr + 0x30);
            f0 = fabsf(t56);
            r0 = 0x3a83126f;
            r1 = f2u(fabsf(t56));
            if ((s32)f2u(fabsf(t56)) <= (s32)0x3a83126f) {
                t57 = *G<float>(fr + 0x34);
                f0 = fabsf(t57);
                r1 = f2u(fabsf(t57));
                if ((s32)f2u(fabsf(t57)) <= (s32)r0) {
                    t58 = *G<float>(fr + 0x38);
                    f0 = fabsf(t58);
                    r1 = f2u(fabsf(t58));
                    if ((s32)f2u(fabsf(t58)) <= (s32)r0) goto L_2a66d0;
                }
            }
            fc_2a65c8_eq = r10 == 0;
            fc_2a65c8_ne = r10 != 0;
            goto L_2a65c8;
        L_2a65c8:
            t59 = *G<u32>(fr + 0x84);
            *G<u32>(fr + 0x84) = (fc_2a65c8_eq ? ((fc_2a65c8_ne ? (t59 | 0x40000000) : t59) & 0xbfffffff) : (fc_2a65c8_ne ? (t59 | 0x40000000) : t59));
            t60 = *G<u32>(r6);
            t61 = *G<u32>(fr + 0x110);
            t63 = vcallx(r6, 6, fr + 0x48, t61, *G<u32>(t60 + 0x18), f0);
            *G<u32>(fr + 0x28) = t63;
            r0 = t63;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t63 == 0) goto L_2a66d0;
            *G<u32>(fr + 0x40) = 1;
            r9 = 0x2f0b80;
            r0 = 1;
            if (r6 == 0) goto L_2a6654;
            t66 = vcall(r6, 2, *G<u32>(*G<u32>(r6) + 8), r2, r3);
            r0 = t66;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        L_2a6620:
            if (r0 != r9) goto L_2a6648;
            r0 = ((r6 != 0) ? 1 : r0);
            if (r6 != 0) goto L_2a6658;
            goto L_2a6654;
        L_2a6638:
            t67 = *G<u32>(r0);
            r0 = t67;
            if (t67 != 0) goto L_2a6508;
            goto L_2a6560;
        L_2a6648:
            t68 = *G<u32>(r0);
            r0 = t68;
            if (t68 != 0) goto L_2a6620;
        L_2a6654:
            r0 = 0;
        L_2a6658:
            if ((r0 & r11) != 0) {
                t69 = *G<u32>(fr + 0x84);
                r1 = t69;
                r0 = 0x10 & ~t69;
                if ((0x10 & ~t69) != 0) {
                    t70 = *G<u32>(fr + 0x48);
                    t71 = *G<u32>(fr + 0x4c);
                    t72 = *G<u32>(fr + 0x50);
                    t73 = *G<u32>(fr + 0x54);
                    t74 = *G<u32>(fr + 0x58);
                    t75 = *G<u32>(fr + 0x5c);
                    t76 = *G<u32>(fr + 0x60);
                    t77 = *G<u32>(fr + 0x64);
                    *G<u32>(fr + 0x88) = t70;
                    *G<u32>(fr + 0x8c) = t71;
                    *G<u32>(fr + 0x90) = t72;
                    *G<u32>(fr + 0x94) = t73;
                    *G<u32>(fr + 0x98) = t74;
                    *G<u32>(fr + 0x9c) = t75;
                    *G<u32>(fr + 0xa0) = t76;
                    *G<u32>(fr + 0xa4) = t77;
                    t78 = *G<u32>(fr + 0x68);
                    t79 = *G<u32>(fr + 0x6c);
                    t80 = *G<u32>(fr + 0x70);
                    t81 = *G<u32>(fr + 0x74);
                    *G<u32>(fr + 0xa8) = t78;
                    *G<u32>(fr + 0xac) = t79;
                    *G<u32>(fr + 0xb0) = t80;
                    *G<u32>(fr + 0xb4) = t81;
                    r14 = fr + 0x88;
                    r0 = t78;
                    r1 = t79;
                    r2 = t80;
                    r3 = t81;
                    r6 = fr + 0xa8;
                    r9 = t75;
                    r11 = 0;
                    r12 = t77;
                }
            }
            *G<u32>(fr + 0) = fr + 0x30;
            t85 = vcallx(r7, 2, r8, 0, *G<u32>(fr + 0x28), 0.0f, 0.0f, *G<u32>(fr + 0));
            r0 = t85;
            r2 = 0;
            r3 = 0;
            r1 = 0;
            r14 = 0;
            if (t85 == 0) goto L_2a66d8;
            t86 = *G<u32>(fr + 0x84);
            t87 = *G<u32>(fr + 0xc);
            *G<u32>(fr + 0xc) = t86 & t87;
            r0 = t86 & t87;
            r1 = t87;
        }
    L_2a66d0:
        cnd_2a66d0 = !((s32)(r5 - 1) < 0);
        r5 = r5 - 1;
        if (cnd_2a66d0) goto L_2a64c0;
    }
L_2a66d8:
    if (r10 == 0) {
        t88 = *G<u32>(r8 + 0x3c);
        *G<u32>(r8 + 0x3c) = t88 & 0xbfffffff;
        r0 = t88 & 0xbfffffff;
    }
    t89 = *G<u32>(fr + 0x40);
    r0 = t89;
    if (t89 != 0) {
        if (r10 == 0) goto L_2a6730;
        goto L_2a676c;
    }
    t90 = *G<u32>(r8 + 0x3c);
    *G<u32>(r8 + 0x3c) = (*G<u32>(fr + 0x20) & 0x1c) | (t90 & 0xffffffe3);
    r1 = t90 & 0xffffffe3;
    r0 = 0;
L_2a6720:
    return r0;
L_2a6730:
    t92 = *G<u8>(r7 + 5);
    r0 = t92;
    if (t92 != 0) {
        t95 = vcallx(r7, 3, r8, 0, *G<u32>(*G<u32>(r7) + 0xc), 0.0f, 0.0f, *G<u32>(fr + 0));
        r0 = t95;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        if (t95 == 0) {
            t96 = (u32)sub_24E898(r8, r11 ^ 1, fr + 0x88);
            r1 = 0;
            r2 = fr + 0x88;
            r0 = t96;
            r3 = 0;
            r14 = 0;
        }
    }
L_2a676c:
    t97 = *G<u32>(r8 + 0x3c);
    t98 = *G<u32>(fr + 0xc);
    *G<u32>(r8 + 0x3c) = (t98 & 0x7e0) | (t97 & 0xfffff81f);
    r1 = t97 & 0xfffff81f;
    r0 = (t98 & 0x7e0) | (t97 & 0xfffff81f);
    goto L_2a6e24;
L_2a6788:
    r5 = 0;
    if ((s32)0 < (s32)(u32)((s32)r0 >> 2)) {
    L_2a6794:
        t99 = *G<u32>(r1 + (r5 << 2));
        r0 = t99;
        if (t99 != 0) {
            t101 = *G<u32>(*G<u32>(r0) + 0x1c);
            t103 = vcallx(r0, 7, *G<u32>(fr + 0x110), t101, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
            r1 = 0;
            r2 = 0;
            r0 = t103;
            r3 = 0;
            r14 = 0;
            if (t103 != 0) {
                t104 = *G<u8>(r4 + 0x41);
                if (t104 != 0) { t105 = *G<u8>(r4 + 0x42); }
                r0 = ((t104 != 0) ? t105 : t104);
                if ((t104 == 0) || (((t104 != 0) ? t105 : t104) == 0)) goto L_2a68a0;
                t106 = *G<u32>(r4 + 0x28);
                t107 = *G<u32>(r4 + 0x24);
                r1 = t106;
                r2 = t107;
                f0 = f19;
                r0 = 0;
                r3 = t106 - t107;
                if ((s32)0 < (s32)(u32)((s32)(t106 - t107) >> 2)) {
                    t108 = *G<u32>(r4 + 0x24);
                    r2 = t108;
                    r1 = r1 - t108;
                L_2a67f0:
                    t109 = *G<float>(r2 + (r0 << 2));
                    cnd_2a67f0 = (s32)(r0 + 1) < (s32)(u32)((s32)r1 >> 2);
                    r12 = r2 + (r0 << 2);
                    f1 = t109;
                    f0 = t109 + f0;
                    r0 = r0 + 1;
                    if (cnd_2a67f0) goto L_2a67f0;
                }
                f1 = fabsf((f0 - f20));
                r0 = f2u(fabsf((f0 - f20)));
                if ((s32)f2u(fabsf((f0 - f20))) > (s32)r8) {
                    f1 = fabsf(f0);
                    r0 = f2u(fabsf(f0));
                    if ((s32)f2u(fabsf(f0)) > (s32)r8) goto L_2a6854;
                }
                f1 = f20;
                goto L_2a6858;
            }
        }
        t110 = *G<u32>(r4 + 0x18);
        t111 = *G<u32>(r4 + 0x14);
        cnd_2a6834 = (s32)(r5 + 1) < (s32)(u32)((s32)(t110 - t111) >> 2);
        r0 = t110 - t111;
        r1 = t111;
        r5 = r5 + 1;
        if (cnd_2a6834) goto L_2a6794;
    }
L_2a684c:
    r0 = 0;
    goto L_2a6720;
L_2a6854:
    f1 = f20 / f0;
L_2a6858:
    r0 = 0;
    if ((s32)0 < (s32)(u32)((s32)r3 >> 2)) {
    L_2a6864:
        t112 = *G<u32>(r4 + 0x24);
        t113 = *G<u32>(r4 + 0x34);
        t114 = *G<float>(t112 + (r0 << 2));
        *G<float>(t113 + (r0 << 2)) = t114 * f1;
        t115 = *G<u32>(r4 + 0x24);
        t116 = *G<u32>(r4 + 0x28);
        cnd_2a6864 = (s32)(r0 + 1) < (s32)(u32)((s32)(t116 - t115) >> 2);
        r3 = t112 + (r0 << 2);
        r1 = t116 - t115;
        r2 = t116;
        f0 = t114 * f1;
        r0 = r0 + 1;
        if (cnd_2a6864) goto L_2a6864;
    }
    *G<u8>(r4 + 0x41) = r10;
L_2a68a0:
    t117 = *G<u32>(fr + 0x10c);
    *G<u32>(fr + 0x50) = t117;
    t118 = *G<u32>(t117 + 0x3c);
    t119 = (((0x40000000 & ~t118) != 0) ? 0 : (((0x40000000 & ~t118) == 0) ? 1 : (0x40000000 & ~t118)));
    *G<u32>(fr + 0xb4) = t119;
    t120 = *G<u32>(fr + 0x50);
    *G<u32>(t120 + 0x3c) = t118 | 0x4000001c;
    t121 = *G<u32>(0x2fd864);
    r0 = t121;
    r1 = t120;
    r5 = fr + 0x10;
    if ((t121 & 1) == 0) {
        t122 = (u32)sub_20A638(0x2fd864);
        t123 = xr.r1;
        r0 = t122;
        r1 = t123;
        r14 = 0;
        if (t122 != 0) {
            *G<float>(0x347fbc) = f20;
            *G<float>(0x347fc0) = f19;
            *G<float>(0x347fc4) = f19;
            *G<float>(0x347fc8) = f19;
            *G<float>(0x347fcc) = f19;
            *G<float>(0x347fd0) = f20;
            *G<float>(0x347fd4) = f19;
            *G<float>(0x347fd8) = f19;
            *G<float>(0x347fdc) = f19;
            *G<float>(0x347fe0) = f19;
            *G<float>(0x347fe4) = f20;
            *G<float>(0x347fe8) = f19;
            r0 = 0x2fd864;
            r1 = 0x347fe0;
        }
    }
    t124 = (u32)sub_20A618(r5, 0x347fbc);
    *G<float>(fr + 0x40) = f20;
    *G<float>(fr + 0x44) = f20;
    *G<float>(fr + 0x48) = f20;
    *G<u32>(fr + 0x4c) = 0x801;
    *G<u32>(fr + 0x68) = 1;
    *G<u32>(fr + 0x54) = 0x7e0;
    t125 = *G<u32>(r4 + 0x18);
    t126 = *G<u32>(r4 + 0x14);
    r1 = t125 - t126;
    r0 = 0xffffffff;
    r2 = t126;
    r14 = 0;
    r5 = 0xffffffff + (u32)((s32)(t125 - t126) >> 2);
    if (!((s32)(0xffffffff + (u32)((s32)(t125 - t126) >> 2)) < 0)) {
        r8 = 0x47800000;
        r9 = 0x2d217c;
        f20 = 40.7436637878418f;
        f18 = 65536.0f;
    L_2a6988:
        t127 = *G<u32>(r4 + 0x34);
        t128 = *G<u32>(r4 + 0x14);
        t129 = *G<float>(t127 + (r5 << 2));
        t130 = *G<u32>(t128 + (r5 << 2));
        *G<float>(fr + 0x6c) = t129;
        *G<float>(fr + 0x70) = t129;
        *G<float>(fr + 0x74) = t129;
        t131 = ((s32)f2u(fabsf(t129)) <= (s32)0x3a83126f) && ((s32)(((s32)f2u(fabsf(t129)) <= (s32)0x3a83126f) ? f2u(fabsf(t129)) : f2u(fabsf(t129))) <= (s32)0x3a83126f);
        t132 = ((t131 != 0) ? f2u(fabsf(t129)) : (((s32)f2u(fabsf(t129)) <= (s32)0x3a83126f) ? f2u(fabsf(t129)) : f2u(fabsf(t129))));
        t133 = ((s32)f2u(fabsf(t129)) <= (s32)0x3a83126f) && ((s32)(((s32)f2u(fabsf(t129)) <= (s32)0x3a83126f) ? f2u(fabsf(t129)) : f2u(fabsf(t129))) <= (s32)0x3a83126f);
        t134 = ((t133 != 0) ? ((s32)t132 <= (s32)0x3a83126f) : (((s32)f2u(fabsf(t129)) <= (s32)0x3a83126f) && ((s32)(((s32)f2u(fabsf(t129)) <= (s32)0x3a83126f) ? f2u(fabsf(t129)) : f2u(fabsf(t129))) <= (s32)0x3a83126f)));
        r1 = 0x3a83126f;
        r0 = t132;
        f0 = fabsf(t129);
        r6 = t130;
        if (t134 == 0) {
            t135 = *G<u32>(fr + 0xb4);
            t136 = *G<u32>(fr + 0x4c);
            t137 = ((t135 == 0) ? (((t135 != 0) ? (t136 | 0x40000000) : t136) & 0xbfffffff) : ((t135 != 0) ? (t136 | 0x40000000) : t136));
            *G<u32>(fr + 0x4c) = t137;
            r0 = t137;
            if (r6 != 0) {
                t138 = *G<u32>(r6);
                t139 = *G<u32>(fr + 0x110);
                t141 = vcallx(r6, 6, fr + 0x10, t139, *G<u32>(t138 + 0x18), f0, 0.0f, *G<u32>(fr + 0));
                r0 = t141;
                r2 = 0;
                r1 = 0;
                r3 = 0;
                r14 = 0;
                r11 = t141;
                if (t141 != 0) goto L_2a6cb4;
            }
            t142 = *G<u32>(r4 + 8);
            t143 = *G<u32>(fr + 0x110);
            t145 = *G<u32>(*G<u32>(t142 + 0x54) + (t143 << 2));
            t146 = *G<float>(t145);
            t147 = *G<float>(t145 + 4);
            t148 = *G<float>(t145 + 8);
            *G<float>(fr + 0x40) = t146;
            *G<float>(fr + 0x44) = t147;
            *G<float>(fr + 0x48) = t148;
            t149 = *G<float>(t145 + 0xc);
            t150 = *G<float>(t145 + 0x10);
            t151 = *G<float>(t145 + 0x14);
            t152 = (!((t150 * f20) < f19) ? 0 : (((t150 * f20) < f19) ? 1 : (t145 + 0xc)));
            *G<u32>(fr + 0x80) = t152;
            t153 = (!((t151 * f20) < f19) ? 0 : (((t151 * f20) < f19) ? 1 : (fr + 0x40)));
            *G<u32>(fr + 0x88) = t153;
            r0 = f2u(fabsf((t149 * f20)));
            r1 = t153;
            r14 = fr + 0x10;
            f0 = fabsf((t151 * f20));
            f1 = fabsf((t150 * f20));
            f2 = fabsf((t149 * f20));
            r3 = t145 + 0x18;
            f3 = t150;
            r2 = (!((t149 * f20) < f19) ? 0 : (((t149 * f20) < f19) ? 1 : r2));
            if ((s32)f2u(fabsf((t149 * f20))) >= (s32)r8) {
            L_2a6a9c:
                cnd_2a6a9c = (s32)f2u((f2 - f18)) >= (s32)r8;
                r0 = f2u((f2 - f18));
                f2 = f2 - f18;
                if (cnd_2a6a9c) goto L_2a6a9c;
            }
            r0 = f2u(f1);
            if ((s32)f2u(f1) >= (s32)r8) {
            L_2a6ab8:
                cnd_2a6ab8 = (s32)f2u((f1 - f18)) >= (s32)r8;
                r0 = f2u((f1 - f18));
                f1 = f1 - f18;
                if (cnd_2a6ab8) goto L_2a6ab8;
            }
            r0 = f2u(f0);
            if ((s32)f2u(f0) >= (s32)r8) {
            L_2a6ad4:
                cnd_2a6ad4 = (s32)f2u((f0 - f18)) >= (s32)r8;
                r0 = f2u((f0 - f18));
                f0 = f0 - f18;
                if (cnd_2a6ad4) goto L_2a6ad4;
            }
            t154 = *G<float>(r9 + (((u32)(u16)ftou(f2) & 0xff) << 4));
            t155 = *G<float>((r9 + (((u32)(u16)ftou(f2) & 0xff) << 4)) + 4);
            t156 = *G<float>(r9 + (((u32)(u16)ftou(f1) & 0xff) << 4));
            t157 = *G<float>((r9 + (((u32)(u16)ftou(f2) & 0xff) << 4)) + 8);
            t158 = *G<float>((r9 + (((u32)(u16)ftou(f2) & 0xff) << 4)) + 0xc);
            t159 = *G<float>((r9 + (((u32)(u16)ftou(f1) & 0xff) << 4)) + 4);
            t160 = *G<float>((r9 + (((u32)(u16)ftou(f1) & 0xff) << 4)) + 8);
            t161 = *G<float>((r9 + (((u32)(u16)ftou(f1) & 0xff) << 4)) + 0xc);
            t162 = *G<float>(r9 + (((u32)(u16)ftou(f0) & 0xff) << 4));
            t163 = *G<float>((r9 + (((u32)(u16)ftou(f0) & 0xff) << 4)) + 8);
            t164 = *G<float>((r9 + (((u32)(u16)ftou(f0) & 0xff) << 4)) + 4);
            t165 = *G<float>((r9 + (((u32)(u16)ftou(f0) & 0xff) << 4)) + 0xc);
            t166 = *G<u32>(fr + 0x80);
            t167 = ((r2 != 0) ? -(t154 + (f2 - (float)(u32)(u16)ftou(f2)) * t157) : (t154 + (f2 - (float)(u32)(u16)ftou(f2)) * t157));
            t168 = *G<u32>(fr + 0x88);
            t169 = ((t166 != 0) ? -(t156 + (f1 - (float)(u32)(u16)ftou(f1)) * t160) : (t156 + (f1 - (float)(u32)(u16)ftou(f1)) * t160));
            t170 = ((t168 != 0) ? -(t162 + (f0 - (float)(u32)(u16)ftou(f0)) * t163) : (t162 + (f0 - (float)(u32)(u16)ftou(f0)) * t163));
            t171 = (t155 + (f2 - (float)(u32)(u16)ftou(f2)) * t158) * (t164 + (f0 - (float)(u32)(u16)ftou(f0)) * t165);
            t172 = (t164 + (f0 - (float)(u32)(u16)ftou(f0)) * t165) * (t159 + (f1 - (float)(u32)(u16)ftou(f1)) * t161);
            t173 = (t155 + (f2 - (float)(u32)(u16)ftou(f2)) * t158) * (t159 + (f1 - (float)(u32)(u16)ftou(f1)) * t161);
            *G<float>(fr + 0x10) = t172;
            *G<float>(fr + 0x20) = t170 * (t159 + (f1 - (float)(u32)(u16)ftou(f1)) * t161);
            *G<float>(fr + 0x38) = t173;
            t174 = (t167 * (t164 + (f0 - (float)(u32)(u16)ftou(f0)) * t165)) * t169 - ((t155 + (f2 - (float)(u32)(u16)ftou(f2)) * t158) * t170);
            t175 = ((t155 + (f2 - (float)(u32)(u16)ftou(f2)) * t158) * t170) * t169 - (t167 * (t164 + (f0 - (float)(u32)(u16)ftou(f0)) * t165));
            *G<float>(fr + 0x14) = t174;
            *G<float>(fr + 0x28) = t175;
            *G<float>(fr + 0x18) = (t167 * t170) + t171 * t169;
            *G<float>(fr + 0x24) = t171 + (t167 * t170) * t169;
            *G<float>(fr + 0x30) = -t169;
            *G<float>(fr + 0x34) = t167 * (t159 + (f1 - (float)(u32)(u16)ftou(f1)) * t161);
            *G<u32>(fr + 0x1c) = 0;
            *G<u32>(fr + 0x2c) = 0;
            *G<u32>(fr + 0x3c) = 0;
            t176 = *G<u32>(r3);
            t177 = *G<u32>(r3 + 4);
            t178 = *G<u32>(r3 + 8);
            *G<u32>(fr + 0x1c) = t176;
            *G<u32>(fr + 0x2c) = t177;
            *G<u32>(fr + 0x3c) = t178;
            t179 = *G<u32>(r14 + 0x3c);
            *G<u32>(fr + 0x4c) = t179 | 0x800;
            f3 = t169;
            f4 = t173;
            f5 = -t169;
            r12 = (u32)(u16)ftou(f0) & 0xff;
            r1 = t177;
            r0 = ((t179 | 0x800) & 8) >> 3;
            r10 = (u32)(u16)ftou(f2);
            f8 = t170;
            r11 = (u32)(u16)ftou(f1);
            f7 = t170 * (t159 + (f1 - (float)(u32)(u16)ftou(f1)) * t161);
            f9 = t171 + (t167 * t170) * t169;
            f12 = (float)(u32)(u16)ftou(f2);
            r2 = t178;
            f10 = (t167 * t170) + t171 * t169;
            f6 = t167 * (t159 + (f1 - (float)(u32)(u16)ftou(f1)) * t161);
            f14 = t157;
            f15 = t158;
            f16 = t160;
            f17 = t161;
            f11 = t172;
            f13 = t165;
            f1 = (t155 + (f2 - (float)(u32)(u16)ftou(f2)) * t158) * t170;
            f0 = t175;
            f2 = t174;
            if ((((t179 | 0x800) & 8) >> 3) == 0) {
                t180 = *G<u32>(fr + 0x4c);
                *G<u32>(fr + 0x4c) = t180 & 0xfffff9ff;
                t181 = *G<float>(fr + 0x40);
                t182 = *G<float>(fr + 0x44);
                r0 = t180 & 0xfffff9ff;
                r1 = f2u(t181);
                f0 = t181;
                f1 = t182;
                if (t181 == t182) {
                    t183 = *G<float>(fr + 0x48);
                    f0 = u2f(r1);
                    f1 = t183;
                    if (u2f(r1) == t183) {
                        *G<u32>(fr + 0x4c) = r0 | 0x400;
                        if (r1 == 0x3f800000) { *G<u32>(fr + 0x4c) = ((r1 == 0x3f800000) ? ((r0 | 0x400) | 0x200) : (r0 | 0x400)); }
                        r0 = ((r1 == 0x3f800000) ? ((r0 | 0x400) | 0x200) : (r0 | 0x400));
                    }
                }
            }
            t184 = (u32)sub_24EB20(fr + 0x10);
            t185 = (u32)sub_1F94D0(fr + 0x10);
            t186 = (u32)sub_1F949C(fr + 0x10);
            r0 = t186;
            r1 = 0;
            r2 = 0;
            r14 = 0;
            r11 = fr + 0x10;
        L_2a6cb4:
            r10 = 0x2f0b80;
            if (r6 != 0) {
                t189 = vcallx(r6, 2, *G<u32>(*G<u32>(r6) + 8), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
                r0 = t189;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            L_2a6cd0:
                if (r0 == r10) {
                    r0 = ((r6 != 0) ? 1 : r0);
                    if (r6 != 0) goto L_2a6d08;
                } else {
                    t190 = *G<u32>(r0);
                    r0 = t190;
                    if (t190 != 0) goto L_2a6cd0;
                }
            }
            r0 = 0;
        L_2a6d08:
            t191 = *G<u32>(fr + 0x68);
            r1 = t191;
            if ((r0 & t191) != 0) {
                t192 = *G<u32>(fr + 0x4c);
                r1 = t192;
                r0 = 0x10 & ~t192;
                if ((0x10 & ~t192) != 0) {
                    t193 = *G<u32>(fr + 0x24);
                    t194 = *G<u32>(fr + 0x28);
                    t195 = *G<u32>(fr + 0x10);
                    t196 = *G<u32>(fr + 0x14);
                    t197 = *G<u32>(fr + 0x2c);
                    t198 = *G<u32>(fr + 0x18);
                    t199 = *G<u32>(fr + 0x1c);
                    *G<u32>(fr + 0xb8) = t195;
                    *G<u32>(fr + 0xbc) = t196;
                    t200 = *G<u32>(fr + 0x20);
                    *G<u32>(fr + 0x68) = 0;
                    *G<u32>(fr + 0xc0) = t198;
                    *G<u32>(fr + 0xc4) = t199;
                    *G<u32>(fr + 0xc8) = t200;
                    *G<u32>(fr + 0xcc) = t193;
                    *G<u32>(fr + 0xd0) = t194;
                    *G<u32>(fr + 0xd4) = t197;
                    t201 = *G<u32>(fr + 0x30);
                    t202 = *G<u32>(fr + 0x34);
                    t203 = *G<u32>(fr + 0x38);
                    t204 = *G<u32>(fr + 0x3c);
                    *G<u32>(fr + 0xd8) = t201;
                    *G<u32>(fr + 0xdc) = t202;
                    *G<u32>(fr + 0xe0) = t203;
                    *G<u32>(fr + 0xe4) = t204;
                    r10 = t193;
                    r12 = t194;
                    r0 = t201;
                    r1 = t202;
                    r14 = t197;
                    r2 = t203;
                    r3 = t204;
                    r6 = fr + 0xd8;
                }
            }
            *G<u32>(fr + 0) = fr + 0x6c;
            t208 = vcallx(r7, 2, *G<u32>(fr + 0x50), 0, r11, 0.0f, 0.0f, *G<u32>(fr + 0));
            r0 = t208;
            r3 = 0;
            r1 = 0;
            r2 = 0;
            r14 = 0;
            if (t208 == 0) goto L_2a6da4;
            t209 = *G<u32>(fr + 0x54);
            t210 = *G<u32>(fr + 0x4c);
            *G<u32>(fr + 0x54) = t209 & t210;
            r0 = t209 & t210;
            r1 = t210;
        }
        cnd_2a6d9c = !((s32)(r5 - 1) < 0);
        r5 = r5 - 1;
        if (cnd_2a6d9c) goto L_2a6988;
    }
L_2a6da4:
    t211 = *G<u32>(fr + 0xb4);
    r0 = t211;
    if (t211 == 0) {
        t212 = *G<u32>(fr + 0x50);
        t213 = *G<u32>(fr + 0x50);
        *G<u32>(t213 + 0x3c) = *G<u32>(t212 + 0x3c) & 0xbfffffff;
        t215 = *G<u8>(r7 + 5);
        r0 = t215;
        r1 = t213;
        if (t215 != 0) {
            t216 = *G<u32>(r7);
            t217 = *G<u32>(fr + 0x50);
            t219 = vcallx(r7, 3, t217, 0, *G<u32>(t216 + 0xc), 0.0f, 0.0f, *G<u32>(fr + 0));
            r0 = t219;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t219 == 0) {
                t220 = *G<u32>(fr + 0x68);
                t222 = (u32)sub_24E898(*G<u32>(fr + 0x50), t220 ^ 1, fr + 0xb8);
                r0 = t222;
                r2 = fr + 0xb8;
                r1 = 0;
                r3 = 0;
                r14 = 0;
            }
        }
    }
    t224 = *G<u32>(*G<u32>(fr + 0x50) + 0x3c);
    t225 = *G<u32>(fr + 0x54);
    t226 = *G<u32>(fr + 0x50);
    *G<u32>(t226 + 0x3c) = (t224 & 0xfffff81f) | (t225 & 0x7e0);
    r0 = t226;
    r1 = (t224 & 0xfffff81f) | (t225 & 0x7e0);
L_2a6e24:
    r0 = *G<u32>(fr + 0x10c);
    goto L_2a6720;
}

// 0x2a6e3c: machine-generated draft
// not decompiled yet: sub_1B0CF0, sub_1B0D7C, sub_2A5DA4
GFUNC(0x2a6e3c, u32, sub_2A6E3C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 t1{}, t3{}, t6{}, t8{};
    const Frame fr(28, 4);   // 24 bytes of locals, 1 stack arguments
    *G<u32>(fr + 24) = a4;
    t1 = *G<u32>(fr + 0x18);
    t3 = (u32)sub_2A5DA4(0, r1, r3, 0, *G<float>(t1));
    t6 = (u32)sub_1B0D7C(0, r1, r3, 0, *G<float>(t1 + 4));
    t8 = (u32)sub_1B0CF0(0, r1, r3, 0, *G<float>(t1 + 8));
    return 1;
}

// 0x2a6e8c: machine-generated draft
// not decompiled yet: sub_1B0BB8, sub_2A6014
GFUNC(0x2a6e8c, u32, sub_2A6E8C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2)) {
    u32 t1{}, t2{};
    t1 = (u32)sub_2A6014(0, r1, 0, 0, 0.0f, 0.0f, 0, 0, f2);
    t2 = (u32)sub_1B0BB8(r1);
    return t2 & t1;
}

// 0x2a6eac: machine-generated draft
// not decompiled yet: sub_1B0CF0, sub_1B0D7C, sub_1B0E58
GFUNC(0x2a6eac, u32, sub_2A6EAC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 t1{}, t3{}, t5{}, t7{};
    const Frame fr(28, 4);   // 24 bytes of locals, 1 stack arguments
    *G<u32>(fr + 24) = a4;
    t1 = *G<u32>(fr + 0x18);
    t3 = (u32)sub_1B0E58(0, r1, r3, 0, *G<float>(t1));
    t5 = (u32)sub_1B0D7C(0, r1, r3, 0, *G<float>(t1 + 4));
    t7 = (u32)sub_1B0CF0(0, r1, r3, 0, *G<float>(t1 + 8));
    return 1;
}

// 0x2a6efc: machine-generated draft
// not decompiled yet: sub_1B0BB8
GFUNC(0x2a6efc, u32, sub_2A6EFC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_1B0BB8(r1);
    return t1;
}

// 0x2a6f0c: machine-generated draft
// not decompiled yet: sub_1B0CF0, sub_2A5DA4, sub_2A5E78
GFUNC(0x2a6f0c, u32, sub_2A6F0C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 t1{}, t3{}, t6{}, t9{};
    const Frame fr(28, 4);   // 24 bytes of locals, 1 stack arguments
    *G<u32>(fr + 24) = a4;
    t1 = *G<u32>(fr + 0x18);
    t3 = (u32)sub_2A5DA4(0, r1, r3, 0, *G<float>(t1));
    t6 = (u32)sub_2A5E78(0, r1, r3, 0, *G<float>(t1 + 4));
    t9 = (u32)sub_1B0CF0(0, r1, r3, 0, *G<float>(t1 + 8));
    return 1;
}

// 0x2a6f5c: machine-generated draft
// not decompiled yet: sub_24E9CC, sub_2A6014
GFUNC(0x2a6f5c, u32, sub_2A6F5C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2)) {
    u32 t1{}, t2{};
    t1 = (u32)sub_2A6014(0, r1, 0, 0, 0.0f, 0.0f, 0, 0, f2);
    t2 = (u32)sub_24E9CC(r1);
    return t2 & t1;
}

// 0x2a6f88: machine-generated draft
GFUNC(0x2a6f88, u32, sub_2A6F88, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0x2fd3d8;
}

// 0x2a6f94: machine-generated draft
GFUNC(0x2a6f94, u32, sub_2A6F94, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0x2f0b64;
}

// 0x2a7154: machine-generated draft
GFUNC(0x2a7154, u32, sub_2A7154, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0x2fd3e0;
}

// 0x2a7160: machine-generated draft
GFUNC(0x2a7160, u32, sub_2A7160, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0x2fd7a0;
}

// 0x2a716c: machine-generated draft
GFUNC(0x2a716c, u32, sub_2A716C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0x2f0b78;
}

// 0x2a7178: machine-generated draft
// not decompiled yet: sub_202490, sub_20A618, sub_20A638
GFUNC(0x2a7178, u32, sub_2A7178, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t4{}, t5{}, t6{}, t7{}, t8{};
    t1 = *G<u32>(r0 + 0xc);
    r0 = t1;
    if (t1 != 0) {
        return vcallx(r0, 7, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    }
    t4 = *G<u32>(0x2fd870);
    r0 = t4;
    if ((t4 & 1) == 0) {
        t5 = (u32)sub_20A638(0x2fd870);
        t6 = xr.r1;
        r0 = t5;
        r1 = t6;
        r14 = 0;
        if (t5 != 0) {
            t7 = (u32)sub_202490();
            t8 = (u32)sub_20A618(0x348044, t7);
            *G<float>(0x348074) = 1.0f;
            *G<float>(0x348078) = 1.0f;
            *G<float>(0x34807c) = 1.0f;
            *G<u32>(0x348080) = 0x7e1;
            r4 = 0x348044;
            r5 = 0x7e1;
            r0 = 0x2fd870;
            r1 = 0;
            r14 = 0;
            f0 = 1.0f;
            r2 = 0;
        }
    }
    return 0x348044;
}

// 0x2a7208: machine-generated draft
// not decompiled yet: sub_202490, sub_20A618, sub_20A638
GFUNC(0x2a7208, u32, sub_2A7208, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t4{}, t5{}, t6{}, t7{}, t8{};
    t1 = *G<u32>(r0 + 0xc);
    r0 = t1;
    if (t1 != 0) {
        return vcallx(r0, 6, 0, r2, r3, f0, f1, 0, 0, f2, f3);
    }
    t4 = *G<u32>(0x2fd870);
    r0 = t4;
    if ((t4 & 1) == 0) {
        t5 = (u32)sub_20A638(0x2fd870);
        t6 = xr.r1;
        r0 = t5;
        r1 = t6;
        r14 = 0;
        if (t5 != 0) {
            t7 = (u32)sub_202490();
            t8 = (u32)sub_20A618(0x348044, t7);
            *G<float>(0x348074) = 1.0f;
            *G<float>(0x348078) = 1.0f;
            *G<float>(0x34807c) = 1.0f;
            *G<u32>(0x348080) = 0x7e1;
            r4 = 0x348044;
            r5 = 0x7e1;
            r0 = 0x2fd870;
            r1 = 0;
            r14 = 0;
            f0 = 1.0f;
            r2 = 0;
        }
    }
    return 0x348044;
}

// 0x2a7298: machine-generated draft
GFUNC(0x2a7298, u32, sub_2A7298, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0;
}

// 0x2a839c: machine-generated draft
GFUNC(0x2a839c, u32, sub_2A839C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    if (r1 == 0) { t1 = *G<u32>(r0 + 0x100); }
    return ((r1 != 0) ? 0 : ((r1 == 0) ? t1 : r0));
}

// 0x2a846c: machine-generated draft
GFUNC(0x2a846c, u32, sub_2A846C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(r0 + 0x100);
    return ((t1 != 0) ? 1 : t1);
}

// 0x2a853c: machine-generated draft
// not decompiled yet: sub_1BED88, sub_25FF28, sub_261AF8
GFUNC(0x2a853c, u32, sub_2A853C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{}, t3{}, t5{}, t6{}, t8{}, t9{};
    t1 = *G<u16>(r0 + 0xfa);
    if (t1 != 0) { t2 = *G<u32>(r0 + 0xe0); }
    r4 = r0;
    r6 = r1;
    r5 = r2;
    r0 = ((t1 != 0) ? t2 : t1);
    if (!((t1 == 0) || (((t1 != 0) ? t2 : t1) == 0))) {
        t3 = *G<u32>(r4 + 0x100);
        r0 = t3;
        if (t3 != 0) {
            if (*G<u8>(r2 + 0x24) != 0) { t5 = (u32)sub_1BED88(r2, 0, 0, r3); }
            t6 = *G<u8>(r4 + 0xfd);
            r1 = r5;
            r0 = r4;
            r2 = t6;
            if ((t6 & 4) == 0) {
                t8 = *G<u8>(*G<u32>(r0 + 0x104) + 8);
                r2 = t8;
                if (t8 != 0) goto L_2a85b0;
                if (r1 == 0) goto L_2a85b0;
            }
            t9 = (u32)sub_261AF8(r0, r1, 0, 0, f0, f1, 0, 0, f2, f3);
            r0 = t9;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        L_2a85b0:
            return sub_25FF28(r5, r4, *G<u32>(r4 + 0x100), r6);
        }
    }
    return r0;
}

// 0x2a8a5c: machine-generated draft
GFUNC(0x2a8a5c, u32, sub_2A8A5C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0x2f0d40;
}

// 0x2a8ad0: machine-generated draft
GFUNC(0x2a8ad0, u32, sub_2A8AD0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0x2fd654;
}

// 0x2a8af4: machine-generated draft
GFUNC(0x2a8af4, u32, sub_2A8AF4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0x2f0d44;
}

// 0x2a9194: machine-generated draft
GFUNC(0x2a9194, u32, sub_2A9194, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float f1{};
    u32 t3{};
    bool cnd_2a9194{};
    cnd_2a9194 = (s32)ftos((f0 * 96.0f)) > (s32)0x60;
    f1 = 96.0f;
    r0 = (((s32)ftos((f0 * 96.0f)) > (s32)0x60) ? 0x60 : ftos((f0 * 96.0f)));
    f0 = u2f(ftos((f0 * 96.0f)));
    if (!(cnd_2a9194)) {
        r0 = (((s32)r0 < (s32)0) ? 0 : r0);
    }
    *G<u32>(r2) = *G<u32>(0x2dd164 + ((r0 + (r0 << 2)) << 1));
    *G<u32>(r2 + 4) = *G<u32>((0x2dd164 + ((r0 + (r0 << 2)) << 1)) + 4);
    t3 = *G<u16>((0x2dd164 + ((r0 + (r0 << 2)) << 1)) + 8);
    *G<u16>(r2 + 8) = t3;
    return t3;
}

// 0x2a91e8: machine-generated draft
GFUNC(0x2a91e8, u32, sub_2A91E8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float f1{};
    u32 t3{};
    bool cnd_2a91e8{};
    cnd_2a91e8 = (s32)ftos((f0 * 111.0f)) > (s32)0x6f;
    f1 = 111.0f;
    r0 = (((s32)ftos((f0 * 111.0f)) > (s32)0x6f) ? 0x6f : ftos((f0 * 111.0f)));
    f0 = u2f(ftos((f0 * 111.0f)));
    if (!(cnd_2a91e8)) {
        r0 = (((s32)r0 < (s32)0) ? 0 : r0);
    }
    *G<u32>(r2) = *G<u32>(0x2dcd04 + ((r0 + (r0 << 2)) << 1));
    *G<u32>(r2 + 4) = *G<u32>((0x2dcd04 + ((r0 + (r0 << 2)) << 1)) + 4);
    t3 = *G<u16>((0x2dcd04 + ((r0 + (r0 << 2)) << 1)) + 8);
    *G<u16>(r2 + 8) = t3;
    return t3;
}

// 0x2a9d04: machine-generated draft
GFUNC(0x2a9d04, u32, sub_2A9D04, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float f1{}, f2{};
    u32 t1{}, t4{};
    bool cnd_2a9d04{};
    t1 = (((s32)ftos((((2.0f - f0) * f0) * 121.0f)) > (s32)0x79) ? 0x79 : ftos((((2.0f - f0) * f0) * 121.0f)));
    cnd_2a9d04 = (s32)ftos((((2.0f - f0) * f0) * 121.0f)) > (s32)0x79;
    f2 = 2.0f - f0;
    f1 = 121.0f;
    r0 = t1;
    f0 = u2f(ftos((((2.0f - f0) * f0) * 121.0f)));
    if (!(cnd_2a9d04)) {
        r0 = (((s32)r0 < (s32)0) ? 0 : r0);
    }
    *G<u32>(r2) = *G<u32>(0x2dd52e + ((r0 + (r0 << 2)) << 1));
    *G<u32>(r2 + 4) = *G<u32>((0x2dd52e + ((r0 + (r0 << 2)) << 1)) + 4);
    t4 = *G<u16>((0x2dd52e + ((r0 + (r0 << 2)) << 1)) + 8);
    *G<u16>(r2 + 8) = t4;
    return t4;
}

// 0x2a9d84: machine-generated draft
GFUNC(0x2a9d84, u32, sub_2A9D84, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float f1{}, f2{};
    u32 t1{}, t4{};
    bool cnd_2a9d84{};
    t1 = (((s32)ftos((((2.0f - f0) * f0) * 92.0f)) > (s32)0x5c) ? 0x5c : ftos((((2.0f - f0) * f0) * 92.0f)));
    cnd_2a9d84 = (s32)ftos((((2.0f - f0) * f0) * 92.0f)) > (s32)0x5c;
    f2 = 2.0f - f0;
    f1 = 92.0f;
    r0 = t1;
    f0 = u2f(ftos((((2.0f - f0) * f0) * 92.0f)));
    if (!(cnd_2a9d84)) {
        r0 = (((s32)r0 < (s32)0) ? 0 : r0);
    }
    *G<u32>(r2) = *G<u32>(0x2dd9f2 + ((r0 + (r0 << 2)) << 1));
    *G<u32>(r2 + 4) = *G<u32>((0x2dd9f2 + ((r0 + (r0 << 2)) << 1)) + 4);
    t4 = *G<u16>((0x2dd9f2 + ((r0 + (r0 << 2)) << 1)) + 8);
    *G<u16>(r2 + 8) = t4;
    return t4;
}

// 0x2a9de8: machine-generated draft
GFUNC(0x2a9de8, u32, sub_2A9DE8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float f1{}, f2{};
    u32 t1{}, t4{};
    bool cnd_2a9de8{};
    t1 = (((s32)ftos((((2.0f - f0) * f0) * 92.0f)) > (s32)0x5c) ? 0x5c : ftos((((2.0f - f0) * f0) * 92.0f)));
    cnd_2a9de8 = (s32)ftos((((2.0f - f0) * f0) * 92.0f)) > (s32)0x5c;
    f2 = 2.0f - f0;
    f1 = 92.0f;
    r0 = t1;
    f0 = u2f(ftos((((2.0f - f0) * f0) * 92.0f)));
    if (!(cnd_2a9de8)) {
        r0 = (((s32)r0 < (s32)0) ? 0 : r0);
    }
    *G<u32>(r2) = *G<u32>(0x2ddd94 + ((r0 + (r0 << 2)) << 1));
    *G<u32>(r2 + 4) = *G<u32>((0x2ddd94 + ((r0 + (r0 << 2)) << 1)) + 4);
    t4 = *G<u16>((0x2ddd94 + ((r0 + (r0 << 2)) << 1)) + 8);
    *G<u16>(r2 + 8) = t4;
    return t4;
}

// 0x2abe38: machine-generated draft
GFUNC(0x2abe38, u32, sub_2ABE38, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 0x2fd680;
}

// 0x2abe8c: machine-generated draft
GFUNC(0x2abe8c, u32, sub_2ABE8C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{};
    float f2{};
    u32 t3{}, t4{}, t6{};
    float t2{}, t5{}, t7{};
    bool cnd_2abef4{};
    const Frame fr(20, 4);   // 16 bytes of locals, 1 stack arguments
    *G<u32>(fr + 16) = a4;
    t2 = *G<float>(*G<u32>(fr + 0x10));
    r12 = 0;
    r2 = r3;
    f0 = t2;
    r0 = 1;
    r5 = r1 + 8;
    r6 = r3 + 8;
    r3 = 2;
    if ((s32)2 <= (s32)0) goto L_2abf04;
L_2abebc:
    t3 = *G<u32>(r2 + 4);
    r4 = r0 & ~t3;
    if ((r0 & ~t3) == 0) {
        t4 = *G<u32>(r1 + 4);
        t5 = *G<float>(r6 + (r12 << 2));
        r7 = r6 + (r12 << 2);
        r4 = r0 & ~t4;
        f1 = t5 * f0;
        if ((r0 & ~t4) == 0) goto L_2abf10;
        *G<float>(r5 + (r12 << 2)) = f1;
        t6 = *G<u32>(r1 + 4);
        *G<u32>(r1 + 4) = t6 | r0;
        r7 = r5 + (r12 << 2);
        r4 = t6 | r0;
    }
L_2abef4:
    cnd_2abef4 = (s32)(r12 + 1) < (s32)r3;
    r12 = r12 + 1;
    r0 = r0 << 1;
    if (cnd_2abef4) goto L_2abebc;
L_2abf04:
    return 1;
L_2abf10:
    t7 = *G<float>(r5 + (r12 << 2));
    *G<float>(r5 + (r12 << 2)) = t7 + f1;
    r4 = r5 + (r12 << 2);
    f2 = t7;
    f1 = t7 + f1;
    goto L_2abef4;
}

// 0x2abf24: machine-generated draft
GFUNC(0x2abf24, u32, sub_2ABF24, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{};
    u32 t2{}, t3{};
    bool cnd_2abf50{};
    *G<u32>(r1 + 4) = *G<u32>(r1 + 4) & 0xfffffff0;
    r3 = 2;
    r5 = r1 + 8;
    r0 = 0;
    r12 = 1;
    if ((s32)2 > (s32)0) {
    L_2abf50:
        t2 = *G<u32>(r1 + 4);
        *G<u32>(r1 + 4) = r12 | t2;
        t3 = *G<u32>(r2 + (r0 << 2));
        *G<u32>(r5 + (r0 << 2)) = t3;
        cnd_2abf50 = (s32)r3 > (s32)(r0 + 1);
        r6 = t2;
        r4 = t3;
        r7 = r2 + (r0 << 2);
        r8 = r5 + (r0 << 2);
        r12 = r12 << 1;
        r0 = r0 + 1;
        if (cnd_2abf50) goto L_2abf50;
    }
    return r0;
}

// 0x2abf88: machine-generated draft
GFUNC(0x2abf88, u32, sub_2ABF88, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 1;
}

// 0x2abf90: machine-generated draft
GFUNC(0x2abf90, u32, sub_2ABF90, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return 1;
}

// 0x2abf98: machine-generated draft
GFUNC(0x2abf98, u32, sub_2ABF98, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(r2);
    *G<u32>(r1 + 4) = 1;
    *G<u32>(r1 + 8) = t1;
    return 1;
}

// 0x2abfac: machine-generated draft
GFUNC(0x2abfac, u32, sub_2ABFAC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(r2 + 8);
    *G<u32>(r1) = t1;
    return t1;
}

// 0x2abfb8: machine-generated draft
GFUNC(0x2abfb8, u32, sub_2ABFB8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u8>(r1 + 8) = *G<u8>(r2);
    *G<u32>(r1 + 4) = 1;
    return 1;
}

// 0x2abfcc: machine-generated draft
GFUNC(0x2abfcc, u32, sub_2ABFCC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u8>(r2 + 8);
    *G<u8>(r1) = t1;
    return t1;
}

// 0x2abfd8: machine-generated draft
GFUNC(0x2abfd8, u32, sub_2ABFD8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    t1 = *G<u32>(r1 + 4);
    t2 = (u32)(s32)*G<s8>(r3 + 8);
    r12 = 1 & ~t1;
    r2 = t2;
    r0 = r1 + 8;
    if ((1 & ~t1) != 0) {
        *G<u8>(r0) = r2;
        t3 = *G<u32>(r1 + 4);
        *G<u32>(r1 + 4) = t3 | 1;
        r2 = t3 | 1;
    } else {
        t4 = (u32)(s32)*G<s8>(r0);
        *G<u8>(r0) = (((t4 | r2) != 0) ? 1 : (t4 | r2));
        r1 = (((t4 | r2) != 0) ? 1 : (t4 | r2));
    }
    t5 = *G<u8>(r0);
    return ((t5 != 0) ? 0 : ((t5 == 0) ? 1 : t5));
}

// 0x2ac028: machine-generated draft
GFUNC(0x2ac028, u32, sub_2AC028, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u32>(r2);
    *G<u32>(r1 + 4) = 1;
    *G<u32>(r1 + 8) = t1;
    return 1;
}

// 0x2ac048: machine-generated draft
GFUNC(0x2ac048, u32, sub_2AC048, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4)) {
    u32 t1{}, t3{}, t5{};
    float t2{}, t4{}, t6{};
    const Frame fr(4, 4);   // 0 bytes of locals, 1 stack arguments
    *G<u32>(fr + 0) = a4;
    t1 = *G<u32>(fr);
    t2 = *G<float>(r3 + 8);
    t3 = *G<u32>(r1 + 4);
    t4 = *G<float>(t1);
    r0 = r1 + 8;
    f1 = t2;
    r3 = t3;
    r2 = 1 & ~t3;
    f0 = t4 * t2;
    if ((1 & ~t3) == 0) goto L_2ac084;
    *G<float>(r0) = f0;
    t5 = *G<u32>(r1 + 4);
    *G<u32>(r1 + 4) = t5 | 1;
    r0 = t5 | 1;
L_2ac07c:
    return 1;
L_2ac084:
    t6 = *G<float>(r0);
    *G<float>(r0) = t6 + f0;
    f1 = t6;
    f0 = t6 + f0;
    goto L_2ac07c;
}

// 0x2ac094: machine-generated draft
GFUNC(0x2ac094, u32, sub_2AC094, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u32>(r2);
    t2 = (((t1 != 0) && ((r2 + t1) != 0)) ? (((t1 != 0) ? (r2 + t1) : r2) - (r1 + 8)) : ((t1 != 0) ? (r2 + t1) : r2));
    if ((t1 == 0) || ((r2 + t1) == 0)) { *G<u32>(r1 + 8) = 0; }
    if ((t1 != 0) && ((r2 + t1) != 0)) { *G<u32>(r1 + 8) = t2; }
    *G<u32>(r1 + 4) = 1;
    return 1;
}

// 0x2ac0c0: machine-generated draft
GFUNC(0x2ac0c0, u32, sub_2AC0C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{};
    t1 = *G<u32>(r2 + 8);
    t2 = (((t1 != 0) && ((t1 + (r2 + 8)) != 0)) ? (((t1 != 0) ? (t1 + (r2 + 8)) : t1) - r1) : ((t1 != 0) ? (t1 + (r2 + 8)) : t1));
    if ((t1 == 0) || ((t1 + (r2 + 8)) == 0)) { *G<u32>(r1) = 0; }
    if ((t1 != 0) && ((t1 + (r2 + 8)) != 0)) { *G<u32>(r1) = t2; }
    return t2;
}

// 0x2ac0e0: machine-generated draft
// not decompiled yet: sub_2ABF2C
GFUNC(0x2ac0e0, u32, sub_2AC0E0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_2ABF2C(0, r1, r2, 3);
}
