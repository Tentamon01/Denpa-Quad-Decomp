// Machine-generated first drafts (tools/draft.py, tools/autogen.py). Every function was verified against the original code with the shadow harness; names, types and
// structure get cleaned up later and move to hand-written files.
#include "stubs.h"
#include "small.h"
#include "engine.h"
#include "title.h"
#include "../ctr/autolib.h"
#undef GFUNC
#define GFUNC GFUNC_AUTO

// 0x2fe4f4: machine-generated draft
// not decompiled yet: sub_2DB060
GFUNC(0x2fe4f4, u32, sub_2FE4F4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2)) {
    u32 t4{}, t5{};
    float t2{};
    const Frame fr(40);   // 40 bytes of locals
    t2 = subf_2E658C(*G<u32>(r0 + 4), 0, 0, 0, f0);
    t4 = *G<u32>(*G<u32>(r0 + 4) + 0x30);
    *G<u32>(fr + 0x20) = r3;
    t5 = (u32)sub_2DB060(t4, 0xd, r1, r2, t2, f0, *G<u32>(fr + 32), 0, f1, f2);
    return t5;
}

// 0x2fe548: machine-generated draft
// not decompiled yet: sub_2DB060
EXTRA_RESULTS(0x2fe548, 2)
GFUNC(0x2fe548, u32, sub_2FE548, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{};
    const Frame fr(8);   // 8 bytes of locals
    *G<u32>(fr + 0) = r3;
    t1 = (u32)sub_2DB060(r0, 0xd, r1, r2, f0, f1, *G<u32>(fr + 0), 0, f2, f3);
    t2 = xr.r1;
    return (xr.r1 = t2, t1);
}

// 0x2fe564: machine-generated draft
GFUNC(0x2fe564, u32, sub_2FE564, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t1{}, t3{};
    bool cnd_2fe594{};
    t1 = *G<u32>(r0 + 4);
    r3 = t1;
    r2 = 0;
    if (t1 > 0) {
    L_2fe574:
        t3 = *G<u32>(*G<u32>((r0 + (r2 << 2)) + 8) + 8);
        r12 = t3;
        if (t3 == r1) {
            return *G<u32>((r0 + (r2 << 2)) + 8);
        }
        cnd_2fe594 = r3 > (r2 + 1);
        r2 = r2 + 1;
        if (cnd_2fe594) goto L_2fe574;
    }
    return 0;
}

// 0x2fe5a8: machine-generated draft
// not decompiled yet: sub_309A20
GFUNC(0x2fe5a8, u32, sub_2FE5A8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{}, t4{}, t7{};
    t1 = *G<u32>(0x4ec440);
    t3 = *G<u32>(*G<u32>(t1 + 0x170));
    if (t3 > r0) { *G<u32>(t1 + 0x178) = r0; }
    if (t3 > r0) { *G<u8>(t1 + 0x180) = ((t3 > r0) ? 1 : t3); }
    t4 = (u32)sub_309A20(t1 + 0x16c, ((t3 <= r0) ? 0xffffffff : r0));
    *G<u32>(t1 + 0x17c) = t4;
    *G<u32>(r1) = *G<u32>(t4 + 4);
    t7 = *G<u32>(t4 + 8);
    *G<u32>(r2) = t7;
    return t7;
}

// 0x2fe604: machine-generated draft
// not decompiled yet: sub_2FE658
GFUNC(0x2fe604, u32, sub_2FE604, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    r0 = *G<u32>(r0);
    if (r1 != 0) {
        return sub_2FE658(r0, 0, 0, 0, 1.0f);
    }
    return sub_2FE658(r0, 0, 0, 0, 0.0f);
}

// 0x2fe628: machine-generated draft
// not decompiled yet: sub_2F9B74, sub_2FA5B0
EXTRA_RESULTS(0x2fe628, 2)
GFUNC(0x2fe628, u32, sub_2FE628, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{};
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = *G<u32>(r0 + 0x10);
    if (t1 != 0) { t2 = (u32)sub_2F9B74(t1, 0, 0, 0, f0); }
    if (t1 != 0) { t3 = xr.r1; }
    t4 = *G<u32>(r0 + 0x30);
    r4 = r0;
    r1 = ((t1 != 0) ? t3 : r1);
    r0 = t4;
    if (t4 != 0) {
        return sub_2FA5B0(r0, 0xd);
    }
    return (xr.r1 = r1, r0);
}

// 0x2fe658: machine-generated draft
GFUNC(0x2fe658, u32, sub_2FE658, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    float f1{}, f2{};
    u32 t1{}, t5{};
    float t2{}, t3{}, t4{};
    t1 = *G<u32>(r0 + 0x10);
    t2 = *G<float>(t1 + 0x20);
    r0 = t1;
    f1 = t2 - f0;
    r1 = 0x3727c5ac;
    f2 = t2;
    r2 = f2u((t2 - f0));
    if ((s32)f2u((t2 - f0)) < (s32)0x3727c5ac) {
        r3 = f2u(f1);
        r2 = r1 | (r1 << 0x1a);
        if (f2u(f1) < (r1 | (r1 << 0x1a))) {
            t3 = *G<float>(r0 + 0x24);
            f1 = t3 - f0;
            f2 = t3;
            r3 = f2u((t3 - f0));
            if ((s32)f2u((t3 - f0)) < (s32)r1) {
                r3 = f2u(f1);
                if (f2u(f1) < r2) {
                    t4 = *G<float>(r0 + 0x28);
                    f1 = t4 - f0;
                    f2 = t4;
                    r3 = f2u((t4 - f0));
                    if ((s32)f2u((t4 - f0)) < (s32)r1) {
                        r1 = f2u(f1);
                        if (f2u(f1) < r2) goto L_2fe6ec;
                    }
                }
            }
        }
    }
    *G<float>(r0 + 0x20) = f0;
    *G<float>(r0 + 0x24) = f0;
    *G<float>(r0 + 0x28) = f0;
    t5 = *G<u32>(r0 + 0x10);
    *G<u32>(r0 + 0x10) = t5 | 4;
    f1 = f0;
    r1 = t5 | 4;
L_2fe6ec:
    return r0;
}

// 0x2fe6f4: machine-generated draft
// not decompiled yet: sub_2E7CF4, sub_2FE5A8
GFUNC(0x2fe6f4, u32, sub_2FE6F4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t27{}, t28{}, t29{}, t3{}, t33{}, t34{}, t35{}, t9{};
    float t11{}, t23{}, t26{}, t30{}, t31{}, t32{}, t4{}, t5{}, t6{}, t7{};
    const Frame fr(80);   // 80 bytes of locals
    t1 = *G<u32>(r0 + 4);
    t2 = *G<u8>(t1 + 0x82);
    *G<float>(fr + 0xc) = 1.0f;
    *G<float>(fr + 0x10) = 1.0f;
    t3 = (u32)sub_2FE5A8(t2, fr + 0xc, fr + 0x10);
    t4 = *G<float>(r1);
    *G<float>(fr + 0) = t4;
    t5 = *G<float>(r1 + 4);
    *G<float>(fr + 4) = t5;
    t6 = *G<float>(fr + 0x10);
    t7 = *G<float>(r1 + 8);
    *G<float>(fr + 0) = t4 * t6;
    *G<float>(fr + 4) = t5 * *G<float>(fr + 0xc);
    *G<float>(fr + 8) = t7 * t6;
    t9 = (u32)sub_2E7CF4(t1, fr + 0);
    t11 = subf_26CFDC(t2);
    *G<float>(fr + 0x24) = *G<float>(r1) * t11;
    *G<float>(fr + 0x28) = *G<float>(r1 + 4) * t11;
    *G<float>(fr + 0x2c) = *G<float>(r1 + 8) * t11;
    t15 = *G<u32>(t1 + 0x94);
    if (t15 != 0) { t16 = (u32)sub_2E7CF4(t15, fr + 0x24); }
    if (t15 != 0) { t17 = xr.r1; }
    t18 = *G<u32>(t1 + 0x9c);
    if (t18 != 0) { t19 = (u32)sub_2E7CF4(t18, ((t18 != 0) ? (fr + 0x24) : ((t15 != 0) ? t17 : (fr + 0x24)))); }
    if (t18 != 0) { t20 = xr.r1; }
    t21 = ((t18 != 0) ? t20 : ((t18 != 0) ? (fr + 0x24) : ((t15 != 0) ? t17 : (fr + 0x24))));
    t23 = subf_26CFA4(*G<u8>(t1 + 0x90));
    *G<float>(fr + 0x30) = *G<float>(r1) * t23;
    *G<float>(fr + 0x34) = *G<float>(r1 + 4) * t23;
    t26 = *G<float>(r1 + 8);
    *G<float>(fr + 0x38) = t26 * t23;
    t27 = *G<u32>(t1 + 0x98);
    if (t27 != 0) { t28 = (u32)sub_2E7CF4(t27, ((t27 != 0) ? (fr + 0x30) : t21)); }
    if (t27 != 0) { t29 = xr.r1; }
    t30 = *G<float>(r1);
    *G<float>(fr + 0x14) = t30;
    t31 = *G<float>(r1 + 4);
    *G<float>(fr + 0x18) = t31;
    t32 = *G<float>(r1 + 8);
    *G<float>(fr + 0x1c) = t32;
    t33 = *G<u8>(t1 + 0xdc);
    r0 = t33;
    r6 = t2;
    f0 = t26 * t23;
    r5 = t1;
    r4 = r1;
    r2 = 0;
    r14 = 0;
    f1 = t31;
    f3 = t32;
    f2 = t30;
    r3 = 0;
    r1 = ((t27 != 0) ? t29 : ((t27 != 0) ? (fr + 0x30) : t21));
    if ((t33 & 1) != 0) {
        *G<float>(fr + 0x14) = f2 * 0.8500000238418579f;
        *G<float>(fr + 0x18) = f1 * 0.8500000238418579f;
        *G<float>(fr + 0x1c) = f3 * 0.8500000238418579f;
        f0 = f3 * 0.8500000238418579f;
        f2 = f2 * 0.8500000238418579f;
        f1 = f1 * 0.8500000238418579f;
    }
    t34 = *G<u32>(r5 + 0xcc);
    if (t34 != 0) { t35 = (u32)sub_2E7CF4(t34, ((t34 != 0) ? (fr + 0x14) : r1)); }
    return ((t34 != 0) ? t35 : t34);
}

// 0x2fe6fc: machine-generated draft
// not decompiled yet: sub_2E7CF4, sub_2FE5A8
GFUNC(0x2fe6fc, u32, sub_2FE6FC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f1{}, f2{}, f3{};
    u32 t1{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t26{}, t27{}, t28{}, t32{}, t33{}, t34{}, t8{};
    float t10{}, t22{}, t25{}, t29{}, t3{}, t30{}, t31{}, t4{}, t5{}, t6{};
    const Frame fr(80);   // 80 bytes of locals
    t1 = *G<u8>(r0 + 0x82);
    *G<float>(fr + 0xc) = 1.0f;
    *G<float>(fr + 0x10) = 1.0f;
    t2 = (u32)sub_2FE5A8(t1, fr + 0xc, fr + 0x10);
    t3 = *G<float>(r1);
    *G<float>(fr + 0) = t3;
    t4 = *G<float>(r1 + 4);
    *G<float>(fr + 4) = t4;
    t5 = *G<float>(fr + 0x10);
    t6 = *G<float>(r1 + 8);
    *G<float>(fr + 0) = t3 * t5;
    *G<float>(fr + 4) = t4 * *G<float>(fr + 0xc);
    *G<float>(fr + 8) = t6 * t5;
    t8 = (u32)sub_2E7CF4(r0, fr + 0);
    t10 = subf_26CFDC(t1);
    *G<float>(fr + 0x24) = *G<float>(r1) * t10;
    *G<float>(fr + 0x28) = *G<float>(r1 + 4) * t10;
    *G<float>(fr + 0x2c) = *G<float>(r1 + 8) * t10;
    t14 = *G<u32>(r0 + 0x94);
    if (t14 != 0) { t15 = (u32)sub_2E7CF4(t14, fr + 0x24); }
    if (t14 != 0) { t16 = xr.r1; }
    t17 = *G<u32>(r0 + 0x9c);
    if (t17 != 0) { t18 = (u32)sub_2E7CF4(t17, ((t17 != 0) ? (fr + 0x24) : ((t14 != 0) ? t16 : (fr + 0x24)))); }
    if (t17 != 0) { t19 = xr.r1; }
    t20 = ((t17 != 0) ? t19 : ((t17 != 0) ? (fr + 0x24) : ((t14 != 0) ? t16 : (fr + 0x24))));
    t22 = subf_26CFA4(*G<u8>(r0 + 0x90));
    *G<float>(fr + 0x30) = *G<float>(r1) * t22;
    *G<float>(fr + 0x34) = *G<float>(r1 + 4) * t22;
    t25 = *G<float>(r1 + 8);
    *G<float>(fr + 0x38) = t25 * t22;
    t26 = *G<u32>(r0 + 0x98);
    if (t26 != 0) { t27 = (u32)sub_2E7CF4(t26, ((t26 != 0) ? (fr + 0x30) : t20)); }
    if (t26 != 0) { t28 = xr.r1; }
    t29 = *G<float>(r1);
    *G<float>(fr + 0x14) = t29;
    t30 = *G<float>(r1 + 4);
    *G<float>(fr + 0x18) = t30;
    t31 = *G<float>(r1 + 8);
    *G<float>(fr + 0x1c) = t31;
    t32 = *G<u8>(r0 + 0xdc);
    r6 = t1;
    f0 = t25 * t22;
    r5 = r0;
    r4 = r1;
    r2 = 0;
    r14 = 0;
    f1 = t30;
    f3 = t31;
    f2 = t29;
    r3 = 0;
    r1 = ((t26 != 0) ? t28 : ((t26 != 0) ? (fr + 0x30) : t20));
    r0 = t32;
    if ((t32 & 1) != 0) {
        *G<float>(fr + 0x14) = f2 * 0.8500000238418579f;
        *G<float>(fr + 0x18) = f1 * 0.8500000238418579f;
        *G<float>(fr + 0x1c) = f3 * 0.8500000238418579f;
        f0 = f3 * 0.8500000238418579f;
        f2 = f2 * 0.8500000238418579f;
        f1 = f1 * 0.8500000238418579f;
    }
    t33 = *G<u32>(r5 + 0xcc);
    if (t33 != 0) { t34 = (u32)sub_2E7CF4(t33, ((t33 != 0) ? (fr + 0x14) : r1)); }
    return ((t33 != 0) ? t34 : t33);
}

// 0x2fe854: machine-generated draft
// not decompiled yet: sub_178150, sub_179488, sub_17E4BC, sub_19AB30, sub_2DFB48, sub_2DFB78, sub_2DFBE8, sub_2E007C, sub_2E8A98, sub_2E8AA4, sub_2EC400, sub_2EC5FC, sub_2EC658, sub_2EC9A4, sub_2F9D0C, sub_2FE658, sub_305444, sub_309A20, sub_309AC0, sub_309CA0, sub_309D14, sub_31C0B4, sub_3204C0, sub_3F146C, sub_3FE364, sub_3FE478, sub_3FE4FC, sub_3FE548, sub_3FE964, sub_3FEB04, sub_3FEBF4, sub_3FEC40
GFUNC(0x2fe854, u32, sub_2FE854, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f2{}, f3{}, f16{}, f17{};
    u32 t1{}, t10{}, t100{}, t101{}, t102{}, t103{}, t105{}, t107{}, t108{}, t109{}, t11{}, t110{}, t111{}, t112{}, t113{}, t114{}, t115{}, t117{}, t118{}, t120{}, t121{}, t123{}, t124{}, t127{}, t13{}, t14{}, t15{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t24{}, t26{}, t27{}, t28{}, t3{}, t30{}, t31{}, t32{}, t34{}, t35{}, t37{}, t38{}, t39{}, t40{}, t41{}, t42{}, t43{}, t45{}, t47{}, t48{}, t49{}, t5{}, t51{}, t52{}, t53{}, t54{}, t56{}, t57{}, t58{}, t6{}, t61{}, t63{}, t64{}, t65{}, t66{}, t67{}, t69{}, t70{}, t71{}, t72{}, t74{}, t75{}, t77{}, t78{}, t8{}, t80{}, t82{}, t83{}, t85{}, t86{}, t88{}, t90{}, t91{}, t92{}, t93{}, t94{}, t96{}, t99{};
    float t33{}, t36{};
    bool cnd_2fe854{}, cnd_2fe9a0{};
    const Frame fr(136, 8);   // 128 bytes of locals, 2 stack arguments
    *G<u32>(fr + 128) = a4;
    *G<u32>(fr + 132) = a5;
    t1 = *G<u32>(0x4e9538);
    t2 = *G<u32>(fr + 0x84);
    t3 = *G<u32>(fr + 0x80);
    *G<u32>(0x540ca8) = t1;
    t5 = (u32)sub_31C0B4(fr + 0, *G<u32>(0x54137c));
    if ((t5 >> 0x1f) != 0) { t6 = (u32)sub_3204C0(t5, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    t8 = *G<u32>(fr + 0);
    t10 = (u32)sub_31C0B4(fr + 0, *G<u32>(0x48fb40));
    if ((t10 >> 0x1f) != 0) { t11 = (u32)sub_3204C0(t10, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f); }
    t13 = *G<u32>(fr + 0);
    t14 = *G<u8>(r0 + 0x60);
    *G<u32>(fr + 0x1c) = t14;
    t15 = (u32)sub_17E4BC(t14);
    *G<u8>(fr + 0xc) = 0;
    *G<u8>(fr + 0xd) = 2;
    *G<u8>(fr + 0xe) = 0;
    *G<u8>(fr + 0xf) = 0;
    *G<u32>(fr + 0) = 2;
    *G<u32>(fr + 0x10) = 0x500;
    *G<u32>(fr + 4) = 0x302996eb;
    *G<u32>(fr + 8) = t15;
    if (((t8 == t13) ? 0 : ((t8 != t13) ? 1 : r7)) != 0) { *G<u32>(fr + 0x10) = ((((t8 == t13) ? 0 : ((t8 != t13) ? 1 : r7)) != 0) ? 0x502 : 0x302996eb); }
    *G<u8>(fr + 0xc) = r2;
    *G<u8>(fr + 0xe) = r3;
    *G<u8>(fr + 0xd) = t3;
    t17 = (u32)sub_2EC658(*G<u32>(0x540898), fr + 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t18 = (u32)sub_3FE548(t17, r0);
    t19 = (u32)sub_3FEC40(t17, 1 & ~(r1 >> 0xc), 0, 0);
    t20 = *G<u8>(t17 + 0xdc);
    *G<u8>(t17 + 0xdc) = (t20 & 0xfffffffe) | t2;
    cnd_2fe854 = r1 == 0;
    r6 = r1;
    r10 = r2;
    r11 = 1;
    r0 = (t20 & 0xfffffffe) | t2;
    r9 = r3;
    r4 = t2;
    r8 = t3;
    r14 = 0;
    r5 = t17;
    r7 = ((t8 == t13) ? 0 : ((t8 != t13) ? 1 : r7));
    f16 = 0.0f;
    f17 = 1.0f;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    if (!(cnd_2fe854)) {
        t21 = *G<u32>(r5 + 0x10);
        *G<u32>(fr + 0) = t21;
        r0 = t21;
        r4 = (((r6 & 0x1f) != 0) ? 0 : r4);
        if ((r6 & 0x1f) != 0) {
        L_2fe984:
            if ((r6 & lslr(r11, r4)) != 0) {
                t22 = *G<u32>(0x5b2c74 + (r4 << 2));
                t24 = (u32)sub_178150(*G<u32>(fr + 0), t22, 0, r3, f0, f1, 0, 0, f2, f3);
                r0 = t24;
                r2 = 0;
                r1 = 0;
                r3 = 0;
                r14 = 0;
            }
            cnd_2fe9a0 = (s32)(r4 + 1) < (s32)5;
            r4 = r4 + 1;
            if (cnd_2fe9a0) goto L_2fe984;
        }
        t26 = (u32)sub_2DFB78(*G<u32>(fr + 0), 0xb, 0, r3);
        t27 = (u32)sub_179488(r5, 1, 0, 0, 0.0f, 0.0f);
        t28 = (u32)sub_3FE964(r5, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        r0 = t28;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if ((r6 & 8) != 0) {
            t30 = *G<u32>(*G<u32>(0x540948) + 8);
            r0 = t30;
            if (t30 != 4) {
                t31 = (u32)sub_305444(r5, 4, 0, r3, f17, f16, 0, 0, f2, f3);
                t32 = xr.r1;
                t33 = xr.s1;
                f1 = t33;
                r2 = 0;
                r1 = t32;
                r0 = t31;
                r3 = 0;
                r14 = 0;
                goto L_2fea2c;
            }
        }
        t34 = (u32)sub_305444(r5, 1, 0, r3, f17, f16, 0, 0, f2, f3);
        t35 = xr.r1;
        t36 = xr.s1;
        f1 = t36;
        r2 = 0;
        r1 = t35;
        r0 = t34;
        r3 = 0;
        r14 = 0;
    L_2fea2c:
        t37 = (u32)sub_2E8A98(r5, 0, 0, 0, 0.20000000298023224f);
        t38 = *G<u32>(r5 + 0xc0);
        t39 = *G<u32>(fr + 0);
        if (t38 == 0) { t40 = *G<u32>(r5 + 0xb8); }
        t41 = (u32)sub_309D14(t39, ((t38 == 0) ? t40 : t38), 0xffffffff);
        t42 = (u32)sub_309CA0(r5);
        t43 = (u32)sub_3FE4FC(r5);
        r0 = t43;
        r14 = 0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
    }
    *G<u8>(fr + 0x2d) = 2;
    *G<u8>(fr + 0x2f) = 0;
    *G<u8>(fr + 0x2c) = r10;
    *G<u32>(fr + 0x20) = 0;
    *G<u32>(fr + 0x24) = 0;
    *G<u32>(fr + 0x28) = 0;
    *G<u32>(fr + 0x30) = 0;
    *G<u8>(fr + 0x2e) = r9;
    t45 = (u32)sub_2EC9A4(*G<u8>(r5 + 0x80));
    *G<u8>(fr + 0x40) = 0;
    *G<u8>(fr + 0x41) = 2;
    *G<u8>(fr + 0x42) = 0;
    *G<u32>(fr + 0x44) = 0x508;
    if (r7 != 0) { *G<u32>(fr + 0x44) = ((r7 != 0) ? (0x508 | (u32)((s32)0x508 >> 7)) : 0x508); }
    *G<u8>(fr + 0x43) = 0;
    *G<u8>(fr + 0x40) = r10;
    *G<u32>(fr + 0x3c) = t45;
    *G<u8>(fr + 0x42) = r9;
    *G<u32>(fr + 0x34) = 0;
    *G<u32>(fr + 0x38) = 0xf2321592;
    *G<u8>(fr + 0x41) = r8;
    t47 = (u32)sub_2EC658(*G<u32>(0x540898), fr + 0x34, 0, 0, f0, f1, 0, 0, f2, f3);
    *G<u32>(fr + 8) = t47;
    t48 = *G<u32>(t47 + 0x10);
    *G<u32>(fr + 0xc) = t48;
    t49 = (u32)sub_2E007C(t48, 0, 0, 0);
    t51 = (u32)sub_2DFB78(*G<u32>(fr + 0xc), 4, 0, 0);
    t52 = *G<u32>(fr + 8);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    t53 = (u32)sub_2DFBE8(r5, r5, t52, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f);
    t54 = *G<u32>(r5 + 0xb8);
    t56 = (u32)sub_309D14(*G<u32>(fr + 0xc), t54, 0xffffffff);
    *G<u8>(r5 + 0xdd) = (r6 & 0x100) >> 8;
    *G<u32>(fr + 4) = r8;
    *G<u32>(fr + 0) = r9;
    t57 = (u32)sub_19AB30(r5, (r6 & 0x100) >> 8, r7, r10, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f);
    t58 = (u32)sub_3FEBF4(r5);
    *G<u32>(r5 + 0xc) = *G<u32>(r5 + 0xc) | 0x40;
    t61 = (u32)sub_3F146C(*G<u32>(r5 + 0x94), 0, 0, 0);
    t63 = (u32)sub_3F146C(*G<u32>(r5 + 0x9c), 0, 0, 0);
    t64 = (u32)sub_3FEB04(r5, 0, 0, 0, 0.0f);
    t65 = *G<u8>(r5 + 0x81);
    *G<u32>(fr + 0x34) = 0;
    *G<u32>(fr + 0x18) = t65;
    *G<u8>(fr + 0x40) = 0;
    *G<u8>(fr + 0x41) = 2;
    *G<u8>(fr + 0x42) = 0;
    *G<u8>(fr + 0x43) = 0;
    t66 = *G<u32>(fr + 0x18);
    *G<u32>(fr + 0x3c) = 0;
    *G<u32>(fr + 0x44) = 0;
    *G<u32>(fr + 0x38) = 0x7bc0e50d;
    t67 = (u32)sub_2EC5FC(t66);
    *G<u32>(fr + 0x3c) = t67;
    *G<u32>(fr + 0x44) = 0x308;
    *G<u8>(fr + 0x40) = r10;
    if (r7 != 0) { *G<u32>(fr + 0x44) = ((r7 != 0) ? 0x30a : 0x308); }
    *G<u8>(fr + 0x42) = r9;
    *G<u8>(fr + 0x41) = r8;
    t69 = (u32)sub_2EC658(*G<u32>(0x540898), fr + 0x34, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    *G<u32>(fr + 0xc) = t69;
    t70 = *G<u32>(t69 + 0x10);
    *G<u32>(fr + 8) = t70;
    t71 = (u32)sub_2E007C(t70, 0, 0, 0);
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    t72 = *G<u32>(r5 + 0x94);
    t74 = (u32)sub_2DFBE8(r5, t72, *G<u32>(fr + 0xc), 1, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f);
    t75 = *G<u32>(r5 + 0xc8);
    t77 = (u32)sub_309D14(*G<u32>(fr + 8), t75, 0xffffffff);
    t78 = *G<u32>(fr + 8);
    t80 = (u32)sub_2EC400(t78, *G<u32>(fr + 0x18));
    t82 = (u32)sub_2DFB78(*G<u32>(fr + 8), 2, 0, 0);
    t83 = (u32)sub_2DFB48(r5, 0, 0, 0, 0.0f, 0.0f);
    r4 = 0;
    r0 = t83;
    r1 = 0;
    r14 = 0;
    r2 = 0;
    r3 = 0;
    if ((r6 & 0x200) != 0) {
        *G<u32>(fr + 0x30) = 8;
        *G<u32>(fr + 0x20) = r4;
        *G<u32>(fr + 0x24) = 0x50b5a9df;
        *G<u32>(fr + 0x28) = 0x5493800;
        if (r7 != 0) { *G<u32>(fr + 0x30) = ((r7 != 0) ? 0xa : 0x50b5a9df); }
        *G<u8>(fr + 0x2d) = r8;
        t85 = (u32)sub_2EC658(*G<u32>(0x540898), fr + 0x20, 0, 0, f0, f1, 0, 0, f2, f3);
        *G<u32>(fr + 0xc) = t85;
        t86 = (u32)sub_2FE658(t85, 0, 0, 0, 2.0f);
        t88 = (u32)sub_3FE478(r5, *G<u32>(fr + 0xc), 0, 0, 2.0f);
        r0 = t88;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if ((r6 & 0x400) != 0) {
            *G<u16>(fr + 0x18) = r4;
            t90 = (u32)sub_2E8AA4(*G<u32>(r5 + 0x10), 0x2fed2c, fr + 0x18, r3, f0, f1, 0, 0, f2, f3);
            t91 = xr.r1;
            t92 = *G<u16>(fr + 0x18);
            *G<u16>(r5 + 0xe0) = t92;
            r0 = t90;
            r2 = 0;
            r1 = t91;
            r3 = t92;
            r14 = 0;
            goto L_2fed34;
        L_2fed34:
            t93 = *G<u32>(fr + 0xc);
            t94 = *G<u32>(r5 + 0x10);
            t96 = (u32)sub_2F9D0C(t94, *G<u32>(t93 + 0x10), 1, r3);
            *G<u32>(t96 + 0x14) = 0x3feb44;
            *G<u32>(t96 + 0x18) = r5;
            *G<u16>(t96) = *G<u16>(t96) | 0x100;
            t99 = (u32)sub_2EC658(*G<u32>(0x540898), fr + 0x20, 0, 0, 0.0f, f1, 0, 0, f2, f3);
            t100 = (u32)sub_2FE658(t99, 0, 0, 0, 2.5f);
            t101 = (u32)sub_3FE364(r5, t99);
            t102 = *G<u32>(r5 + 0x94);
            t103 = *G<u32>(t99 + 0x10);
            t105 = (u32)sub_2F9D0C(*G<u32>(t102 + 0x10), t103, 1, 0);
            *G<u32>(t105 + 0x14) = 0x3fed28;
            *G<u32>(t105 + 0x18) = r5;
            *G<u16>(t105) = *G<u16>(t105) | 0x100;
            *G<float>(t105 + 0x1c) = f16;
            *G<float>(t105 + 0x20) = f17;
            *G<float>(t105 + 0x24) = f16;
            t107 = *G<u16>(t105);
            *G<u16>(t105) = t107 | 0x20;
            r1 = t107 | 0x20;
            r0 = t105;
            r2 = t105 + 0x14;
            r3 = 0;
            r14 = 0;
            r4 = t99;
        }
    }
    if ((r6 & 0x1000) == 0) {
        t108 = *G<u16>(r5 + 0x88);
        r2 = t108;
        if (t108 != 0) {
            r0 = r2 - 0x200;
            if ((r2 - 0x200) < 0x29) {
                *G<u32>(fr + 0xc) = r8;
                *G<u32>(fr + 8) = r9;
                *G<u32>(fr + 0) = r7;
                *G<u32>(fr + 4) = r10;
                t109 = (u32)sub_309AC0(r5, 3, r2, 1, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
                r3 = 0;
                r1 = 0;
                r0 = t109;
                r2 = 0;
                r14 = 0;
            }
        }
        t110 = *G<u16>(r5 + 0x8a);
        r2 = t110;
        if (t110 != 0) {
            r0 = r2 - 0x230;
            if ((r2 - 0x230) < 0x1d) {
                *G<u32>(fr + 0xc) = r8;
                *G<u32>(fr + 8) = r9;
                *G<u32>(fr + 0) = r7;
                *G<u32>(fr + 4) = r10;
                t111 = (u32)sub_309AC0(r5, 4, r2, 1, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
                r3 = 0;
                r1 = 0;
                r0 = t111;
                r2 = 0;
                r14 = 0;
            }
        }
        t112 = *G<u16>(r5 + 0x86);
        r2 = t112;
        if (t112 != 0) {
            r0 = r2 - 0x180;
            if ((r2 - 0x180) < 0x33) {
                *G<u32>(fr + 0xc) = r8;
                *G<u32>(fr + 8) = r9;
                *G<u32>(fr + 0) = r7;
                *G<u32>(fr + 4) = r10;
                t113 = (u32)sub_309AC0(r5, 5, r2, 1, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
                r3 = 0;
                r1 = 0;
                r0 = t113;
                r2 = 0;
                r14 = 0;
            }
        }
        t114 = *G<u16>(r5 + 0x8c);
        r2 = t114;
        if (t114 != 0) {
            r0 = r2 - 0x1ba;
            if ((r2 - 0x1ba) < 0x3f) {
                *G<u32>(fr + 0xc) = r8;
                *G<u32>(fr + 8) = r9;
                *G<u32>(fr + 0) = r7;
                *G<u32>(fr + 4) = r10;
                t115 = (u32)sub_309AC0(r5, 6, r2, 1, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, f3, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
                r3 = 0;
                r1 = 0;
                r0 = t115;
                r2 = 0;
                r14 = 0;
            }
        }
    }
    *G<u8>(r5 + 0x5c) = *G<u8>(r5 + 0x5c) & 0xffffffc3;
    t117 = *G<u32>(fr + 0x1c);
    t118 = *G<u32>(0x4ec440);
    t120 = *G<u32>(*G<u32>(t118 + 0x170));
    if (t120 > t117) { *G<u32>(t118 + 0x178) = t117; }
    if (t120 > t117) { *G<u8>(t118 + 0x180) = r11; }
    t121 = (u32)sub_309A20(t118 + 0x16c, ((t120 <= t117) ? 0xffffffff : t117));
    *G<u32>(t118 + 0x17c) = t121;
    t123 = *G<u16>(t121 + 0xe);
    *G<float>(r5 + 0x68) = (float)t123;
    t124 = *G<u16>(t121 + 0xc);
    *G<float>(r5 + 0x6c) = (float)t124;
    r0 = t124;
    r1 = t123;
    r4 = t118 + 0x16c;
    r2 = 0;
    r14 = 0;
    f0 = (float)t124;
    if (r7 != 0) {
        t127 = vcallx(r5, 3, 1, *G<u32>(*G<u32>(r5) + 0xc), r3, f0, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16));
        r0 = t127;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r5;
}

// 0x2fef48: machine-generated draft
// not decompiled yet: sub_2F7DC4
EXTRA_RESULTS(0x2fef48, 2)
GFUNC(0x2fef48, u32, sub_2FEF48, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t2{}, t4{}, t5{};
    bool cnd_2fefac{};
    t1 = *G<u16>(r0 + 2);
    r5 = r0;
    r6 = r1;
    r7 = (((t1 - 0xff00) == 0xff) ? 0x530640 : r7);
    r4 = (((t1 - 0xff00) == 0xff) ? 0 : r4);
    r0 = t1;
    r1 = t1 - 0xffff;
    if ((t1 - 0xff00) == 0xff) {
    L_2fef6c:
        t2 = *G<u16>((r5 + (r4 << 1)) + 0x812);
        r0 = (r5 + (r4 << 1)) + 0x800;
        r1 = t2;
        if (t2 != 0) {
            if (r6 != 0) {
                t4 = (u32)sub_2F7DC4(0, r1, 0);
                t5 = xr.r1;
                r0 = t4;
                r2 = 0;
                r1 = t5;
                r3 = 0;
                r14 = 0;
                if (t4 == 0) goto L_2fefac;
            }
            return (xr.r1 = r1, 1);
        }
    L_2fefac:
        cnd_2fefac = (s32)(r4 + 1) < (s32)5;
        r4 = r4 + 1;
        if (cnd_2fefac) goto L_2fef6c;
    }
    return (xr.r1 = r1, 0);
}

// 0x2fefc4: machine-generated draft
// not decompiled yet: sub_20E000, sub_27DA5C, sub_2C29D8, sub_2C2E84, sub_2C8CAC, sub_2F75AC, sub_2FD2E8, sub_2FD2FC, sub_320130
GFUNC(0x2fefc4, u32, sub_2FEFC4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t27{}, t4{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_2ff10c{};
    const Frame fr(176);   // 176 bytes of locals
    t2 = (u32)sub_2F75AC();
    t4 = (u32)sub_20E000();
    *G<u32>(fr + 0x78) = t4;
    r8 = 0;
    r10 = r1;
    r5 = r2;
    r4 = 0x530640;
    r9 = 0;
    r7 = 0xffffffff;
    r0 = t4;
    r14 = 0;
    r11 = t2;
    if (t2 != 4) {
        t6 = (u32)sub_2C2E84(0, 4, 0);
        r0 = t6;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    if (r5 != 0) {
        *G<u32>(r5) = 0xffffffff;
        t7 = (u32)sub_320130(fr + 0);
        t8 = *G<u32>(fr + 0);
        t9 = *G<u32>(fr + 4);
        r0 = t7;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r8 = t8;
        r9 = t9;
        r6 = 0xffffffff;
    }
    r4 = 0;
L_2ff054:
    t10 = (u32)sub_2FD2FC(fr + 4);
    t11 = (u32)sub_2FD2E8(t10 + 0x28);
    *G<u32>(fr + 0x7c) = r4;
    t12 = (u32)sub_2C29D8(fr + 0, fr + 0x7c, 0, 0, f0, f1, 0, 0, f2, f3);
    t13 = *G<u32>(fr + 0x7c);
    r0 = t13;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    r3 = 0;
    if ((s32)t13 >= (s32)0) {
        t14 = *G<u8>(fr + 0x34);
        r0 = t14;
        if (t14 != 0) {
            if (r10 == 0) goto L_2ff0d0;
            t15 = (u32)sub_27DA5C(fr + 0, r10);
            r1 = 0;
            r0 = t15;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t15 == 0) goto L_2ff0d0;
            r7 = r4;
            goto L_2ff118;
        }
        if (r5 == 0) goto L_2ff10c;
        t16 = *G<u32>(r5);
        if ((t16 + 1) == 0) { *G<u32>(r5) = r4; }
        r0 = t16;
        goto L_2ff10c;
    L_2ff0d0:
        if (r5 != 0) {
            t17 = *G<u32>(r5);
            r0 = t17;
            if ((t17 + 1) == 0) {
                t18 = (u32)sub_2C8CAC(fr + 0x80, fr + 0x2c);
                t19 = *G<u32>(fr + 0x80);
                t20 = *G<u32>(fr + 0x84);
                t21 = t20;
                t22 = r9;
                t23 = ((t19 >= r8) ? 0 : 1);
                r1 = t20;
                r0 = t19;
                r2 = (t21 - t22) - t23;
                r3 = 0;
                r14 = 0;
                if (!(((s64)(s32)t21 - (s32)t22 - t23) >= 0)) {
                    r8 = r0;
                    r9 = r1;
                    r6 = r4;
                }
            }
        }
    }
L_2ff10c:
    cnd_2ff10c = (s32)(r4 + 1) < (s32)0xc8;
    r4 = r4 + 1;
    if (cnd_2ff10c) goto L_2ff054;
L_2ff118:
    if (r5 != 0) {
        t24 = *G<u32>(r5);
        r0 = t24;
        if ((t24 + 1) == 0) {
            if ((r6 + 1) != 0) {
                if ((r7 + 1) == 0) { *G<u32>(r5) = r6; }
            }
        }
    }
    if (r11 != 4) {
        t27 = (u32)sub_2C2E84(0, r11, *G<u32>(fr + 0x78));
        r0 = t27;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r7;
}

// 0x2ff170: machine-generated draft
// not decompiled yet: sub_31F37C
EXTRA_RESULTS(0x2ff170, 10)
GFUNC(0x2ff170, u32, sub_2FF170, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t11{}, t14{}, t16{}, t18{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    float t19{};
    if (r1 == 0) return (xr.r1 = r1, xr.s1 = f1, r0);
    t1 = *G<u32>(r1 + 8);
    t2 = *G<u32>(r0);
    t3 = *G<u32>(t2 + (((t1 << 0x14) >> 0x14) << 2));
    r5 = r0;
    r1 = t1;
    r6 = (t1 << 0x14) >> 0x14;
    r4 = t3;
    r0 = t2;
    if (t3 != 0) {
        t4 = *G<u32>(r4 + 8);
        r0 = t4;
        if (t4 == r1) {
            t5 = *G<u32>(r4 + 0x10);
            t6 = *G<u32>(t5 + 0xd0);
            if (t6 == 0) { t7 = *G<u8>(t5 + 0xd8); }
            if ((t6 != 0) || (((t6 == 0) ? t7 : t6) != 0)) { t8 = (u32)sub_31F37C(t5); }
            t11 = vcall(r4, 2, *G<u32>(*G<u32>(r4) + 8), r2, r3);
            t14 = vcall(r4, 3, 0);
            t19 = xr.s1;
            *G<u32>(r4 + 0x38) = 0;
            *G<u32>(r4 + 0xc) = (*G<u32>(r4 + 0xc) & 0xffffff7f) | 0x800;
            t16 = *G<u16>(r5 + 0x10);
            *G<u16>(*G<u32>(r5 + 0xc) + (t16 << 1)) = r6;
            t18 = *G<u16>(r5 + 0x10);
            *G<u16>(r5 + 0x10) = t18 + 1;
            r0 = t18 + 1;
            r1 = t16;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            f1 = t19;
        }
    }
    return (xr.r1 = r1, xr.s1 = f1, r0);
}

// 0x2ff21c: machine-generated draft
GFUNC(0x2ff21c, float, sub_2FF21C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    float t1{};
    t1 = (fabsf((f0 - f2)) * fabsf((f0 - f2))) + fabsf((f1 - f3)) * fabsf((f1 - f3));
    return sqrtf(t1);
}

// 0x2ff2b0: machine-generated draft
GFUNC(0x2ff2b0, u32, sub_2FF2B0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    return fcallx(0x2ff2bd, r0, r1, r2, r3, f0, f1, 0, 0, f2, f3);
}

// 0x2ff2d8: machine-generated draft
GFUNC(0x2ff2d8, u32, sub_2FF2D8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    return fcallx(0x2ff2e5, r0, r1, r2, r3, f0, f1, 0, 0, f2, f3);
}

// 0x2ff2f8: machine-generated draft
// not decompiled yet: sub_293718, sub_293E10, sub_294344, sub_29BB38, sub_29C2D8, sub_29C3C8, sub_301214, sub_301288, sub_34719C, sub_373DAC
GFUNC(0x2ff2f8, u32, sub_2FF2F8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t11{}, t12{}, t13{}, t15{}, t16{}, t17{}, t19{}, t2{}, t20{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_2ff418{};
    const Frame fr(48);   // 48 bytes of locals
    t1 = *G<u8>(0x54cc5c);
    r8 = r0;
    r0 = t1;
    if (t1 == 0) goto L_2ff3b0;
    t2 = (u32)sub_34719C(0, 0, 0, r3);
    r11 = 0;
    r0 = t2;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r10 = 0x5d4c40;
    r6 = 0x4cfcb4;
    r4 = 0;
    r5 = t2;
    r9 = 0;
L_2ff330:
    t3 = (u32)sub_293718(r4, 0, 0, r3);
    r0 = t3;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t3 == 0) goto L_2ff418;
    t4 = (u32)sub_29BB38();
    t5 = (u32)sub_301288(fr + 0, 0x5fb43c, 0, r3);
    t6 = (u32)sub_293718(0, 0, 0, 0);
    r0 = t6;
    r14 = 0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    if (t6 == 0) goto L_2ff3c0;
    t7 = *G<u32>(r10 + 0x14);
    r0 = t7;
    r7 = ((t7 == 0) ? r9 : r7);
    if (t7 != 0) {
        t8 = *G<u32>(r0 + 0xc);
        if (t8 != 0) { t9 = *G<u32>(t8 + 8); }
        r0 = t8;
        r7 = ((t8 != 0) ? t9 : r7);
        if (t8 == 0) goto L_2ff3c0;
    }
    if (r7 == 0) goto L_2ff3c0;
    t11 = (u32)sub_293E10(*G<u32>(r7 + 0xc));
    r0 = t11;
    r1 = 0;
    r14 = 0;
    if (t11 == 0) goto L_2ff3d8;
    goto L_2ff3c0;
L_2ff3b0:
    return sub_373DAC(r8, 0, 0, r3);
L_2ff3c0:
    *G<u32>(fr + 0) = r6;
    t12 = (u32)sub_301214(fr + 0);
    t13 = xr.r1;
    r0 = t12;
    r1 = t13;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_2ff418;
L_2ff3d8:
    t15 = (u32)sub_293E10(*G<u32>(r7 + 0xc));
    r0 = t15;
    r1 = 0;
    r14 = 0;
    if (t15 != 0) goto L_2ff3c0;
    t16 = (u32)sub_29C3C8(0, 0, 0, r3);
    *G<u32>(fr + 0) = r6;
    t17 = (u32)sub_301214(fr + 0);
    t19 = (u32)sub_294344(r7, r8, 0, 0, 0.0f);
    t20 = (u32)sub_29C2D8(0, 0, 0, 0);
    r0 = t20;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_2ff418:
    cnd_2ff418 = (r4 + 1) <= r5;
    r4 = r4 + 1;
    if (cnd_2ff418) goto L_2ff330;
    return sub_29BB38();
}

// 0x2ff444: machine-generated draft
// not decompiled yet: sub_2A3E40
GFUNC(0x2ff444, u32, sub_2FF444, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = *G<u32>(r0 + 8);
    r4 = r0;
    r0 = t1;
    if ((t1 + 1) != 0) {
        t2 = (u32)sub_2A3E40(fr + 0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
        t3 = *G<u32>(fr + 0);
        t4 = *G<u32>(r4 + 0x10);
        t5 = *G<u32>(r4 + 8);
        *G<u32>(r4 + 0x18) = t3 - t4;
        t6 = ((t5 > (t3 - t4)) ? (t5 - ((t5 <= (t3 - t4)) ? 0 : (t3 - t4))) : ((t5 <= (t3 - t4)) ? 0 : (t3 - t4)));
        r0 = t6;
        r1 = t5;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x2ff48c: machine-generated draft
// not decompiled yet: sub_26EEF4, sub_309A20
EXTRA_RESULTS(0x2ff48c, 2)
GFUNC(0x2ff48c, u32, sub_2FF48C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t12{}, t13{}, t15{}, t17{}, t18{}, t2{}, t20{}, t21{}, t23{}, t24{}, t3{}, t4{}, t5{}, t7{}, t8{};
    bool cnd_2ff48c{}, cnd_2ff588{};
    const Frame fr(40);   // 40 bytes of locals
    t2 = *G<u32>(*G<u32>(r0 + 0x18));
    if (t2 > r1) { *G<u32>(r0 + 0x20) = r1; }
    if (t2 > r1) { *G<u8>(r0 + 0x28) = 1; }
    t3 = (u32)sub_309A20(r0 + 0x14, ((t2 <= r1) ? 0xffffffff : r1));
    t4 = xr.r1;
    *G<u32>(r0 + 0x24) = t3;
    t5 = *G<u16>(t3 + 8);
    cnd_2ff48c = r2 >= t5;
    r4 = r0 + 0x14;
    r5 = 1;
    r9 = r1;
    r10 = r0;
    r11 = r2;
    r8 = r3;
    r14 = 0;
    r0 = t5;
    r1 = t4;
    r2 = 0;
    if (!(cnd_2ff48c)) {
        t7 = *G<u32>(*G<u32>(r10 + 0x18));
        if (r9 < t7) { *G<u32>(r10 + 0x20) = r9; }
        if (r9 < t7) { *G<u8>(r10 + 0x28) = r5; }
        t8 = (u32)sub_309A20(r10 + 0x14, ((r9 >= t7) ? 0xffffffff : r9));
        *G<u32>(r10 + 0x24) = t8;
        *G<u32>(fr + 0) = *G<u32>(t8 + 4);
        t12 = *G<u32>(*G<u32>(r10 + 0x18));
        if (t12 > r9) { *G<u32>(r10 + 0x20) = r9; }
        if (t12 > r9) { *G<u8>(r10 + 0x28) = r5; }
        t13 = (u32)sub_309A20(r10 + 0x14, ((t12 <= r9) ? 0xffffffff : r9));
        *G<u32>(r10 + 0x24) = t13;
        t15 = *G<u8>(t13 + 0xb);
        t17 = *G<u32>(*G<u32>(r10 + 0x18));
        if (t17 > r9) { *G<u32>(r10 + 0x20) = r9; }
        if (t17 > r9) { *G<u8>(r10 + 0x28) = r5; }
        t18 = (u32)sub_309A20(r10 + 0x14, ((t17 <= r9) ? 0xffffffff : r9));
        *G<u32>(r10 + 0x24) = t18;
        t20 = *G<u8>(t18 + 0xc);
        t21 = *G<u32>(fr + 0);
        r0 = t21;
        r4 = 0;
        r1 = (t15 >> 2) * t20;
        r2 = 0;
        r14 = 0;
        r7 = t15 >> 2;
        r6 = t20;
        r5 = (((t15 >> 2) * t20) * r11) + t21;
        if (t20 > 0) {
        L_2ff588:
            t23 = (u32)sub_26EEF4(r10, r9, *G<u32>(r8 + (r4 << 2)), r5);
            t24 = xr.r1;
            cnd_2ff588 = r6 > (r4 + 1);
            r2 = 0;
            r3 = 0;
            r1 = t24;
            r0 = t23;
            r14 = 0;
            r4 = r4 + 1;
            r5 = r5 + r7;
            if (cnd_2ff588) goto L_2ff588;
        }
    }
    return (xr.r1 = r1, r0);
}

// 0x2ff5b0: machine-generated draft
// not decompiled yet: sub_2D6608, sub_307CFC, sub_31BA28
GFUNC(0x2ff5b0, u32, sub_2FF5B0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r14{};
    float f2{}, f16{};
    u32 t1{}, t10{}, t11{}, t13{}, t15{}, t16{}, t2{}, t21{}, t22{}, t23{}, t30{}, t33{}, t35{}, t36{}, t37{}, t39{}, t40{}, t6{}, t7{};
    float t12{}, t14{}, t18{}, t19{}, t20{}, t24{}, t25{}, t26{}, t27{}, t29{}, t3{}, t38{};
    bool cnd_2ff73c{};
    const Frame fr(32);   // 32 bytes of locals
    t1 = *G<u32>(0x5408d4);
    t2 = *G<u32>(r0 + 0x10);
    t3 = *G<float>(t1);
    r4 = r0;
    r5 = 0;
    r1 = t1;
    f16 = t3;
    r0 = t2;
    if (t2 != 0) {
        t6 = vcallx(r0, 2, r4, *G<u32>(*G<u32>(r0) + 8), r3, f16, f1);
        r1 = 0;
        r2 = 0;
        r0 = t6;
        r3 = 0;
        r14 = 0;
        if (t6 == 0) {
            t7 = *G<u32>(r4 + 0x10);
            r0 = t7;
            if (t7 != 0) {
                t10 = vcall(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3);
                r1 = 0;
                r0 = t10;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            *G<u32>(r4 + 0x10) = r5;
        }
    }
    t11 = *G<u8>(r4 + 0x2c);
    r0 = t11;
    if (t11 != 0) {
        t12 = *G<float>(r4 + 0x44);
        t13 = *G<u8>(r4 + 0x2d);
        *G<float>(r4 + 0x44) = t12 + f16;
        f0 = t12 + f16;
        f1 = t12;
        r0 = t13;
        if (t13 == 0) {
            t14 = *G<float>(r4 + 0x48);
            f1 = t14;
            if (f0 > t14) {
                t15 = *G<u32>(r4 + 0x38);
                t16 = *G<u32>(r4 + 0x30);
                *G<u32>(t15) = t16;
                *G<u8>(r4 + 0x2c) = r5;
                r1 = t15;
                r0 = t16;
                goto L_2ff690;
            }
        }
        t18 = subf_31ECA0(0, 0, 0, 0, ((f0 / *G<float>(r4 + 0x3c)) * 6.2831854820251465f) * 40.7436637878418f, 0.0f, 0, 0, 6.2831854820251465f);
        t19 = *G<float>(r4 + 0x30);
        t20 = *G<float>(r4 + 0x34);
        t21 = *G<u32>(r4 + 0x38);
        *G<float>(t21) = t19 + t20 * t18;
        f2 = t20;
        f1 = t19 + t20 * t18;
        f0 = t18;
        r0 = t21;
        r1 = 0;
        r14 = 0;
    L_2ff690:
        t22 = *G<u32>(r4 + 4);
        t23 = *G<u32>(t22 + 0x28);
        t24 = *G<float>(t22 + 0x1c);
        t25 = *G<float>(t22 + 0x20);
        t26 = *G<float>(t22 + 0x24);
        *G<u32>(fr + 0) = t23;
        t27 = *G<float>(t22 + 0x2c);
        *G<float>(fr + 4) = t27;
        *G<u32>(fr + 8) = *G<u32>(t22 + 0x30);
        t29 = *G<float>(r4 + 0x50);
        *G<float>(fr + 4) = t27 + t29;
        t30 = *G<u32>(r4 + 4);
        *G<float>(t30 + 0x1c) = t24;
        *G<float>(t30 + 0x20) = t25 + t29;
        *G<float>(t30 + 0x24) = t26;
        *G<u16>(t30) = *G<u16>(t30) | 3;
        if (*G<u8>(r4 + 0x24) != 0) { t33 = (u32)sub_2D6608(r4); }
        t35 = (u32)sub_307CFC(r4, fr + 0);
        r0 = t35;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t36 = *G<u32>(r4 + 0x58);
    r0 = t36;
    if (t36 != 0) {
        t37 = (u32)sub_31BA28(r4 + 0x54, 0, 0, 0, f16);
        r0 = t37;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t37 != 0) {
            t38 = *G<float>(r4 + 0x78);
            t39 = *G<u8>(r4 + 0x84);
            f0 = u2f(ftos(t38));
            r0 = ftos(t38);
            if (t39 != 0) {
                cnd_2ff73c = (s32)(r0 + 0x200) <= (s32)0;
                r0 = (((s32)(r0 + 0x200) <= (s32)0) ? 0xfffffe01 : r0);
                if (!(cnd_2ff73c)) {
                    r0 = (((s32)r0 >= (s32)0x200) ? 0x1ff : r0);
                }
                t40 = *G<u32>(r4 + 8);
                *G<u32>(t40 + 0x18) = r0;
                r1 = t40;
            }
        }
    }
    return r0;
}

// 0x2ff778: machine-generated draft
// not decompiled yet: sub_322AB8
GFUNC(0x2ff778, u32, sub_2FF778, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{};
    t1 = *G<u32>(0x5410d8);
    r4 = 0x5410d0;
    r1 = t1;
    r0 = (r0 + ((4 - r0) & 3)) + 8;
    if (t1 != 0) {
        t2 = fcallx(r1, r0, r1, r2, r3, f0, f1, 0, 0, f2, f3);
        r0 = t2;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        t3 = (u32)sub_322AB8(r0, 0, 0, r3);
        r0 = t3;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r0) = *G<u32>(r4 + 0xc);
    return r0 + 8;
}

// 0x2ff77c: machine-generated draft
// not decompiled yet: sub_322AB8
GFUNC(0x2ff77c, u32, sub_2FF77C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{};
    t1 = *G<u32>(0x5410d8);
    r4 = 0x5410d0;
    r1 = t1;
    r0 = (r0 + ((4 - r0) & 3)) + 8;
    if (t1 != 0) {
        t2 = fcallx(r1, r0, r1, r2, r3, f0, f1, 0, 0, f2, f3);
        r0 = t2;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    } else {
        t3 = (u32)sub_322AB8(r0, 0, 0, r3);
        r0 = t3;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(r0) = *G<u32>(r4 + 0xc);
    return r0 + 8;
}

// 0x2ff7c8: machine-generated draft
GFUNC(0x2ff7c8, u32, sub_2FF7C8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return *G<u32>(r0 + 0x18) + 0x3adc;
}

// 0x2ff7d8: machine-generated draft
// not decompiled yet: sub_305D4C, sub_30A664
GFUNC(0x2ff7d8, u32, sub_2FF7D8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f2{}, f16{}, f17{};
    u32 sv_2ff7d8_r0{}, sv_2ff7d8_r1{}, t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float sv_2ff7d8_f0{};
    bool cnd_2ff7d8{};
    t1 = (u32)sub_30A664(0, 0, 0, r3);
    cnd_2ff7d8 = !(fabsf(((float)(s32)r0 - f0)) >= fabsf(((float)(s32)r1 - f1)));
    r6 = r0;
    r8 = r2;
    r7 = r1;
    f16 = f0;
    f17 = f1;
    r3 = 0;
    r14 = 0;
    f2 = (float)(s32)r0;
    r5 = r0;
    r4 = r1;
    r9 = 0x59ea04;
    r2 = 0;
    sv_2ff7d8_r0 = t1;
    sv_2ff7d8_r1 = 0;
    sv_2ff7d8_f0 = fabsf(((float)(s32)r1 - f1));
    f1 = fabsf(((float)(s32)r0 - f0));
    r1 = sv_2ff7d8_r1;
    r0 = sv_2ff7d8_r0;
    f0 = sv_2ff7d8_f0;
    if (!(cnd_2ff7d8)) {
        f0 = (float)(s32)r6;
        r1 = r7;
        r0 = r6;
        if ((float)(s32)r6 <= f16) {
            t2 = (u32)sub_305D4C(r0, r1);
            t3 = *G<u32>(r9 + 0x10);
            r0 = t3 - 1;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r5 = ((t2 == 0) ? (r5 + 1) : r5);
            if ((s32)r4 >= (s32)(t3 - 1)) goto L_2ffb34;
        L_2ff864:
            t4 = (u32)sub_305D4C(r5, r4 + 1);
            r1 = 0;
            r0 = t4;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t4 != 1) {
                if ((s32)r6 > (s32)r5) goto L_2ffb34;
                t5 = (u32)sub_305D4C(r5 + 1, r4 + 1);
                r0 = t5;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r5 = ((t5 == 1) ? (r5 + 1) : r5);
                if (t5 == 1) goto L_2ff8e8;
                t6 = (u32)sub_305D4C(r5 + 2, r4 + 1);
                r0 = t6;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r5 = ((t6 == 1) ? (r5 + 2) : r5);
                if (t6 == 1) goto L_2ff8e8;
                goto L_2ffb34;
            }
            t7 = (u32)sub_305D4C(r5 - 1, r4 + 1);
            t8 = (u32)sub_305D4C(((t7 == 1) ? (r5 - 1) : r5) - 1, r4 + 1);
            t9 = ((t8 == 1) ? (((t7 == 1) ? (r5 - 1) : r5) - 1) : ((t7 == 1) ? (r5 - 1) : r5));
            r4 = r4 + 1;
            r0 = t8;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r5 = t9;
            goto L_2ff8ec;
        L_2ff8e8:
            r4 = r4 + 1;
        L_2ff8ec:
            t10 = *G<u32>(r9 + 0x10);
            r0 = t10 - 1;
            if ((s32)r4 < (s32)(t10 - 1)) goto L_2ff864;
            goto L_2ffb34;
        }
        t11 = (u32)sub_305D4C(r0, r1);
        r0 = t11;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = ((t11 == 0) ? (r5 - 1) : r5);
        if ((s32)r4 > (s32)0) {
        L_2ff918:
            t12 = (u32)sub_305D4C(r5, r4 - 1);
            r0 = t12;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t12 != 1) {
                if ((s32)r5 > (s32)r6) goto L_2ff9a8;
                t13 = (u32)sub_305D4C(r5 - 1, r4 - 1);
                r0 = t13;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r5 = ((t13 == 1) ? (r5 - 1) : r5);
                if (t13 == 1) goto L_2ff99c;
                t14 = (u32)sub_305D4C(r5 - 2, r4 - 1);
                r0 = t14;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r5 = ((t14 == 1) ? (r5 - 2) : r5);
                if (t14 == 1) goto L_2ff99c;
                goto L_2ff9a8;
            }
            t15 = (u32)sub_305D4C(r5 + 1, r4 - 1);
            t16 = (u32)sub_305D4C(((t15 == 1) ? (r5 + 1) : r5) + 1, r4 - 1);
            t17 = ((t16 == 1) ? (((t15 == 1) ? (r5 + 1) : r5) + 1) : ((t15 == 1) ? (r5 + 1) : r5));
            r4 = r4 - 1;
            r0 = t16;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r5 = t17;
            goto L_2ff9a0;
        L_2ff99c:
            r4 = r4 - 1;
        L_2ff9a0:
            if ((s32)r4 > (s32)0) goto L_2ff918;
        }
    L_2ff9a8:
        r5 = r5 + 1;
    } else {
        f0 = (float)(s32)r7;
        r1 = r7;
        r0 = r6;
        if ((float)(s32)r7 <= f17) {
            t18 = (u32)sub_305D4C(r0, r1);
            r0 = t18;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r4 = ((t18 == 0) ? (r4 + 1) : r4);
            if ((s32)r5 <= (s32)0) goto L_2ffb34;
        L_2ff9e0:
            t19 = (u32)sub_305D4C(r5 - 1, r4);
            r0 = t19;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t19 != 1) {
                if ((s32)r7 > (s32)r4) goto L_2ffb34;
                t20 = (u32)sub_305D4C(r5 - 1, r4 + 1);
                r0 = t20;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r5 = ((t20 == 1) ? (r5 - 1) : r5);
                r4 = ((t20 == 1) ? (r4 + 1) : r4);
                if (t20 == 1) goto L_2ffa6c;
                t21 = (u32)sub_305D4C(r5 - 1, r4 + 2);
                r0 = t21;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r5 = ((t21 == 1) ? (r5 - 1) : r5);
                r4 = ((t21 == 1) ? (r4 + 2) : r4);
                if (t21 == 1) goto L_2ffa6c;
                goto L_2ffb34;
            }
            t22 = (u32)sub_305D4C(r5 - 2, r4 - 1);
            t23 = (u32)sub_305D4C(r5 - 2, ((t22 == 1) ? (r4 - 1) : r4) - 1);
            t24 = ((t23 == 1) ? (((t22 == 1) ? (r4 - 1) : r4) - 1) : ((t22 == 1) ? (r4 - 1) : r4));
            r0 = t23;
            r5 = r5 - 1;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r4 = t24;
        L_2ffa6c:
            if ((s32)r5 > (s32)0) goto L_2ff9e0;
        } else {
            t25 = (u32)sub_305D4C(r0, r1);
            t26 = *G<u32>(r9 + 0xc);
            r0 = t26 - 1;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r4 = ((t25 == 0) ? (r4 - 1) : r4);
            if ((s32)r5 < (s32)(t26 - 1)) {
            L_2ffa98:
                t27 = (u32)sub_305D4C(r5 + 1, r4);
                r0 = t27;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t27 != 1) {
                    if ((s32)r4 > (s32)r7) goto L_2ffb30;
                    t28 = (u32)sub_305D4C(r5 + 1, r4 - 1);
                    r0 = t28;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    r5 = ((t28 == 1) ? (r5 + 1) : r5);
                    r4 = ((t28 == 1) ? (r4 - 1) : r4);
                    if (t28 == 1) goto L_2ffb20;
                    t29 = (u32)sub_305D4C(r5 + 1, r4 - 2);
                    r0 = t29;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    r5 = ((t29 == 1) ? (r5 + 1) : r5);
                    r4 = ((t29 == 1) ? (r4 - 2) : r4);
                    if (t29 == 1) goto L_2ffb20;
                    goto L_2ffb30;
                }
                t30 = (u32)sub_305D4C(r5 + 2, r4 + 1);
                t31 = (u32)sub_305D4C(r5 + 2, ((t30 == 1) ? (r4 + 1) : r4) + 1);
                t32 = ((t31 == 1) ? (((t30 == 1) ? (r4 + 1) : r4) + 1) : ((t30 == 1) ? (r4 + 1) : r4));
                r5 = r5 + 1;
                r0 = t31;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r4 = t32;
            L_2ffb20:
                t33 = *G<u32>(r9 + 0xc);
                r0 = t33 - 1;
                if ((s32)r5 < (s32)(t33 - 1)) goto L_2ffa98;
            }
        L_2ffb30:
            r4 = r4 + 1;
        }
    }
L_2ffb34:
    *G<u32>(r8 + 4) = r4;
    *G<u32>(r8) = r5;
    return r0;
}

// 0x2ffb48: machine-generated draft
// not decompiled yet: sub_305D4C, sub_30A664
GFUNC(0x2ffb48, u32, sub_2FFB48, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f16{}, f17{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_2ffb48{};
    t1 = (u32)sub_30A664(0, 0, 0, r3);
    cnd_2ffb48 = !(fabsf(((float)(s32)r0 - f0)) >= fabsf(((float)(s32)r1 - f1)));
    r6 = r0;
    r8 = r2;
    r7 = r1;
    r5 = r0;
    f16 = f0;
    f17 = f1;
    r3 = 0;
    r14 = 0;
    r4 = r1;
    r9 = 0x59ea04;
    r2 = 0;
    f0 = fabsf(((float)(s32)r0 - f0));
    f1 = fabsf(((float)(s32)r1 - f1));
    r0 = t1;
    r1 = 0;
    if (!(cnd_2ffb48)) {
        f0 = (float)(s32)r6;
        r1 = r7;
        r0 = r5;
        if ((float)(s32)r6 <= f16) {
            t2 = (u32)sub_305D4C(r0, r1);
            r0 = t2;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r5 = ((t2 == 0) ? (r5 + 1) : r5);
            if ((s32)r4 <= (s32)0) goto L_2ffea4;
        L_2ffbcc:
            t3 = (u32)sub_305D4C(r5, r4 - 1);
            r1 = 0;
            r0 = t3;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t3 != 1) {
                if ((s32)r6 > (s32)r5) goto L_2ffea4;
                t4 = (u32)sub_305D4C(r5 + 1, r4 - 1);
                r0 = t4;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r5 = ((t4 == 1) ? (r5 + 1) : r5);
                if (t4 == 1) goto L_2ffc50;
                t5 = (u32)sub_305D4C(r5 + 2, r4 - 1);
                r0 = t5;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r5 = ((t5 == 1) ? (r5 + 2) : r5);
                if (t5 == 1) goto L_2ffc50;
                goto L_2ffea4;
            }
            t6 = (u32)sub_305D4C(r5 - 1, r4 - 1);
            t7 = (u32)sub_305D4C(((t6 == 1) ? (r5 - 1) : r5) - 1, r4 - 1);
            t8 = ((t7 == 1) ? (((t6 == 1) ? (r5 - 1) : r5) - 1) : ((t6 == 1) ? (r5 - 1) : r5));
            r4 = r4 - 1;
            r0 = t7;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r5 = t8;
            goto L_2ffc54;
        L_2ffc50:
            r4 = r4 - 1;
        L_2ffc54:
            if ((s32)r4 > (s32)0) goto L_2ffbcc;
            goto L_2ffea4;
        }
        t9 = (u32)sub_305D4C(r0, r1);
        t10 = *G<u32>(r9 + 0x10);
        r0 = t10 - 1;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r5 = ((t9 != 0) ? (r5 - 1) : r5);
        if ((s32)r4 < (s32)(t10 - 1)) {
        L_2ffc80:
            t11 = (u32)sub_305D4C(r5, r4 + 1);
            r0 = t11;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t11 != 1) {
                if ((s32)r5 > (s32)r6) goto L_2ffd18;
                t12 = (u32)sub_305D4C(r5 - 1, r4 + 1);
                r0 = t12;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r5 = ((t12 == 1) ? (r5 - 1) : r5);
                if (t12 == 1) goto L_2ffd04;
                t13 = (u32)sub_305D4C(r5 - 2, r4 + 1);
                r0 = t13;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r5 = ((t13 == 1) ? (r5 - 2) : r5);
                if (t13 == 1) goto L_2ffd04;
                goto L_2ffd18;
            }
            t14 = (u32)sub_305D4C(r5 + 1, r4 + 1);
            t15 = (u32)sub_305D4C(((t14 == 1) ? (r5 + 1) : r5) + 1, r4 + 1);
            t16 = ((t15 == 1) ? (((t14 == 1) ? (r5 + 1) : r5) + 1) : ((t14 == 1) ? (r5 + 1) : r5));
            r4 = r4 + 1;
            r0 = t15;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r5 = t16;
            goto L_2ffd08;
        L_2ffd04:
            r4 = r4 + 1;
        L_2ffd08:
            t17 = *G<u32>(r9 + 0x10);
            r0 = t17 - 1;
            if ((s32)r4 < (s32)(t17 - 1)) goto L_2ffc80;
        }
    L_2ffd18:
        r5 = r5 + 1;
    } else {
        f0 = (float)(s32)r7;
        r1 = r7;
        r0 = r5;
        if ((float)(s32)r7 <= f17) {
            t18 = (u32)sub_305D4C(r0, r1);
            t19 = *G<u32>(r9 + 0xc);
            r0 = t19 - 1;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r4 = ((t18 == 0) ? (r4 + 1) : r4);
            if ((s32)r5 >= (s32)(t19 - 1)) goto L_2ffea4;
        L_2ffd58:
            t20 = (u32)sub_305D4C(r5 + 1, r4);
            r1 = 0;
            r0 = t20;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t20 != 1) {
                if ((s32)r7 > (s32)r4) goto L_2ffea4;
                t21 = (u32)sub_305D4C(r5 + 1, r4 + 1);
                r0 = t21;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r5 = ((t21 == 1) ? (r5 + 1) : r5);
                r4 = ((t21 == 1) ? (r4 + 1) : r4);
                if (t21 == 1) goto L_2ffde0;
                t22 = (u32)sub_305D4C(r5 + 1, r4 + 2);
                r0 = t22;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r5 = ((t22 == 1) ? (r5 + 1) : r5);
                r4 = ((t22 == 1) ? (r4 + 2) : r4);
                if (t22 == 1) goto L_2ffde0;
                goto L_2ffea4;
            }
            t23 = (u32)sub_305D4C(r5 + 2, r4 - 1);
            t24 = (u32)sub_305D4C(r5 + 2, ((t23 == 1) ? (r4 - 1) : r4) - 1);
            t25 = ((t24 == 1) ? (((t23 == 1) ? (r4 - 1) : r4) - 1) : ((t23 == 1) ? (r4 - 1) : r4));
            r5 = r5 + 1;
            r0 = t24;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r4 = t25;
        L_2ffde0:
            t26 = *G<u32>(r9 + 0xc);
            r0 = t26 - 1;
            if ((s32)r5 < (s32)(t26 - 1)) goto L_2ffd58;
        } else {
            t27 = (u32)sub_305D4C(r0, r1);
            r0 = t27;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r4 = ((t27 == 0) ? (r4 - 1) : r4);
            if ((s32)r5 > (s32)0) {
            L_2ffe0c:
                t28 = (u32)sub_305D4C(r5 - 1, r4);
                r1 = 0;
                r0 = t28;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t28 != 1) {
                    if ((s32)r4 > (s32)r7) goto L_2ffea0;
                    t29 = (u32)sub_305D4C(r5 - 1, r4 - 1);
                    r0 = t29;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    r5 = ((t29 == 1) ? (r5 - 1) : r5);
                    r4 = ((t29 == 1) ? (r4 - 1) : r4);
                    if (t29 == 1) goto L_2ffe98;
                    t30 = (u32)sub_305D4C(r5 - 1, r4 - 2);
                    r0 = t30;
                    r1 = 0;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    r5 = ((t30 == 1) ? (r5 - 1) : r5);
                    r4 = ((t30 == 1) ? (r4 - 2) : r4);
                    if (t30 == 1) goto L_2ffe98;
                    goto L_2ffea0;
                }
                t31 = (u32)sub_305D4C(r5 - 2, r4 + 1);
                t32 = (u32)sub_305D4C(r5 - 2, ((t31 == 1) ? (r4 + 1) : r4) + 1);
                t33 = ((t32 == 1) ? (((t31 == 1) ? (r4 + 1) : r4) + 1) : ((t31 == 1) ? (r4 + 1) : r4));
                r0 = t32;
                r5 = r5 - 1;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                r4 = t33;
            L_2ffe98:
                if ((s32)r5 > (s32)0) goto L_2ffe0c;
            }
        L_2ffea0:
            r4 = r4 + 1;
        }
    }
L_2ffea4:
    *G<u32>(r8 + 4) = r4;
    *G<u32>(r8) = r5;
    return r0;
}

// 0x2ffeb8: machine-generated draft
// not decompiled yet: sub_305D4C, sub_30A664
GFUNC(0x2ffeb8, u32, sub_2FFEB8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f3{}, f4{}, f5{}, f6{}, f7{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{}, f23{}, f24{}, f25{}, f26{}, f27{}, f28{};
    u32 t100{}, t104{}, t105{}, t109{}, t110{}, t114{}, t115{}, t119{}, t120{}, t121{}, t122{}, t123{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t20{}, t21{}, t22{}, t23{}, t24{}, t33{}, t37{}, t38{}, t39{}, t40{}, t44{}, t45{}, t46{}, t47{}, t51{}, t52{}, t53{}, t54{}, t61{}, t62{}, t66{}, t67{}, t7{}, t71{}, t72{}, t79{}, t83{}, t84{}, t85{}, t86{}, t90{}, t91{}, t92{}, t93{}, t97{}, t98{}, t99{};
    float t10{}, t12{}, t25{}, t32{}, t5{}, t77{}, t9{};
    double t1{}, t101{}, t102{}, t103{}, t106{}, t107{}, t108{}, t11{}, t111{}, t112{}, t113{}, t116{}, t117{}, t118{}, t2{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t34{}, t35{}, t36{}, t4{}, t41{}, t42{}, t43{}, t48{}, t49{}, t50{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t63{}, t64{}, t65{}, t68{}, t69{}, t70{}, t73{}, t74{}, t75{}, t76{}, t78{}, t8{}, t80{}, t81{}, t82{}, t87{}, t88{}, t89{}, t94{}, t95{}, t96{};
    bool cnd_2fff54{}, cnd_2fff68{}, cnd_2fff88{}, cnd_2fff9c{}, cnd_2fffbc{}, cnd_2ffff8{}, cnd_300018{}, cnd_30003c{}, cnd_30005c{}, cnd_300080{}, cnd_3000f8{}, cnd_30013c{}, cnd_300158{}, cnd_300164{}, cnd_3001a8{}, cnd_3001c4{}, cnd_3001d0{}, cnd_300214{}, cnd_3002a0{}, cnd_3002e0{}, cnd_3002f0{}, cnd_300300{}, cnd_300340{}, cnd_300350{}, cnd_300360{}, cnd_3003a0{}, cnd_3003f0{}, cnd_300400{}, cnd_300448{}, cnd_300464{}, cnd_300470{}, cnd_3004b8{}, cnd_3004d4{}, cnd_3004e0{}, cnd_300524{}, cnd_300558{}, cnd_300598{}, cnd_3005a8{}, cnd_3005b8{}, cnd_3005f8{}, cnd_300608{}, cnd_300618{}, cnd_300658{}, cnd_300690{}, cnd_3006a4{};
    t1 = (double)f0;
    t2 = (double)f1;
    t3 = t1 + 0.499999;
    t4 = t2 + 0.499999;
    t5 = subf_3139C8(0, 0, 0, r3, f2);
    t6 = (double)t5;
    t7 = (u32)sub_30A664(0, 0, 0, 0);
    t8 = fabs(t6);
    t9 = dcmp(t8, 1e-05);
    r6 = r0;
    r4 = 0xffffffff;
    f18 = u2f(lo32(t1));
    f19 = u2f(hi32(t1));
    f28 = f2;
    f20 = u2f(lo32(t2));
    f21 = u2f(hi32(t2));
    f22 = u2f(0xce4217d3);
    f23 = u2f(0x3fdffffb);
    f3 = u2f(0x3ee4f8b5);
    f0 = f2;
    r5 = dtos(t3);
    f1 = u2f(hi32(t8));
    r7 = dtos(t4);
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f24 = u2f(lo32(t6));
    f25 = u2f(hi32(t6));
    f26 = u2f(0);
    f27 = u2f(0);
    r8 = 0x59ea04;
    f2 = u2f(0x88e368f1);
    r0 = t7;
    if (t9 < 0.0f) {
        t10 = subf_313B44(0, 0, 0, r3, f0);
        t11 = (double)t10;
        t12 = dcmp(t11, mkd(f2u(f26), f2u(f27)));
        r0 = 0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = u2f(lo32(t11));
        f1 = u2f(hi32(t11));
        if (t12 > 0.0f) {
            r4 = r7 - 1;
            if (((s32)(r7 - 1) < 0)) goto L_3006bc;
        L_2fff3c:
            t13 = (u32)sub_305D4C(r5, r4);
            r1 = 0;
            r0 = t13;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t13 != 0) {
                cnd_2fff54 = !((s32)(r4 - 1) < 0);
                r4 = r4 - 1;
                if (cnd_2fff54) goto L_2fff3c;
                goto L_3006bc;
            }
            if ((s32)r4 <= (s32)0) goto L_3006bc;
            cnd_2fff68 = ((s32)(r4 - 1) < 0);
            r4 = r4 - 1;
            if (cnd_2fff68) goto L_3006bc;
        L_2fff70:
            t14 = (u32)sub_305D4C(r5, r4);
            r0 = t14;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t14 != 1) {
                cnd_2fff88 = !((s32)(r4 - 1) < 0);
                r4 = r4 - 1;
                if (cnd_2fff88) goto L_2fff70;
                goto L_3006bc;
            }
            if ((s32)r4 < (s32)0) goto L_3006bc;
            cnd_2fff9c = ((s32)(r4 - 1) < 0);
            r4 = r4 - 1;
            if (!(cnd_2fff9c)) {
            L_2fffa4:
                t15 = (u32)sub_305D4C(r5, r4);
                r1 = 0;
                r0 = t15;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t15 != 0) {
                    cnd_2fffbc = !((s32)(r4 - 1) < 0);
                    r4 = r4 - 1;
                    if (cnd_2fffbc) goto L_2fffa4;
                }
            }
            *G<u32>(r6) = r5;
            r0 = r4 + 1;
            goto L_3003d4;
        }
        t16 = *G<u32>(r8 + 0x10);
        r0 = t16;
        r4 = r7 + 1;
        if ((s32)(r7 + 1) < (s32)t16) {
        L_2fffe0:
            t17 = (u32)sub_305D4C(r5, r4);
            r1 = 0;
            r0 = t17;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t17 != 0) {
                t18 = *G<u32>(r8 + 0x10);
                cnd_2ffff8 = (s32)t18 > (s32)(r4 + 1);
                r0 = t18;
                r4 = r4 + 1;
                if (cnd_2ffff8) goto L_2fffe0;
            }
        }
        t19 = *G<u32>(r8 + 0x10);
        r0 = t19;
        r1 = t19 - 1;
        if ((s32)r4 >= (s32)(t19 - 1)) goto L_3006bc;
        cnd_300018 = (s32)(r4 + 1) >= (s32)r0;
        r4 = r4 + 1;
        if (!(cnd_300018)) {
        L_300024:
            t20 = (u32)sub_305D4C(r5, r4);
            r0 = t20;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t20 != 1) {
                t21 = *G<u32>(r8 + 0x10);
                cnd_30003c = (s32)t21 > (s32)(r4 + 1);
                r0 = t21;
                r4 = r4 + 1;
                if (cnd_30003c) goto L_300024;
            }
        }
        t22 = *G<u32>(r8 + 0x10);
        r0 = t22;
        r1 = t22 - 1;
        if ((s32)r4 > (s32)(t22 - 1)) goto L_3006bc;
        cnd_30005c = (s32)(r4 + 1) >= (s32)r0;
        r4 = r4 + 1;
        if (cnd_30005c) goto L_300540;
    L_300068:
        t23 = (u32)sub_305D4C(r5, r4);
        r1 = 0;
        r0 = t23;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t23 == 0) goto L_300540;
        t24 = *G<u32>(r8 + 0x10);
        cnd_300080 = (s32)t24 > (s32)(r4 + 1);
        r0 = t24;
        r4 = r4 + 1;
        if (cnd_300080) goto L_300068;
        goto L_300540;
    }
    t25 = subf_41F3F8(0, 0, 0, r3, f0);
    t26 = (double)t25;
    t27 = fabs(t26);
    t28 = t27 * 10000.0;
    t29 = t28 + mkd(f2u(f22), f2u(f23));
    r0 = dtos(t29);
    r1 = 0x2710;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = u2f(dtos(t29));
    f1 = u2f(0x40c38800);
    f2 = u2f(lo32(t27));
    f3 = u2f(hi32(t27));
    f4 = u2f(lo32(t26));
    f5 = u2f(hi32(t26));
    f6 = u2f(lo32(t29));
    f7 = u2f(hi32(t29));
    if ((s32)dtos(t29) <= (s32)0x2710) goto L_3003dc;
    t30 = -1.0 / mkd(f2u(f4), f2u(f5));
    t31 = mkd(f2u(f18), f2u(f19)) - (mkd(f2u(f20), f2u(f21)) * t30);
    t32 = subf_313B44(0, 0, 0, r3, f28);
    f0 = t32;
    f1 = 0.0f;
    f16 = u2f(lo32(t30));
    f17 = u2f(hi32(t30));
    f18 = u2f(lo32(t31));
    f19 = u2f(hi32(t31));
    r0 = 0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t32 <= 0.0f) {
        t33 = *G<u32>(r8 + 0x10);
        r0 = t33;
        r4 = r7 + 1;
        if ((s32)(r7 + 1) < (s32)t33) {
        L_3000f8:
            t34 = (double)(s32)r4;
            t35 = mkd(f2u(f18), f2u(f19)) + (mkd(f2u(f16), f2u(f17)) * t34);
            t36 = t35 + mkd(f2u(f22), f2u(f23));
            if ((s32)dtos(t36) > (s32)0) { t37 = *G<u32>(r8 + 0xc); }
            cnd_3000f8 = ((s32)dtos(t36) <= (s32)0) || ((s32)(((s32)dtos(t36) > (s32)0) ? t37 : r1) <= (s32)dtos(t36));
            f2 = f22;
            f0 = u2f(dtos(t36));
            f1 = u2f(hi32(t36));
            f3 = f23;
            r0 = dtos(t36);
            r1 = (((s32)dtos(t36) > (s32)0) ? t37 : r1);
            if (cnd_3000f8) goto L_3006bc;
            t38 = (u32)sub_305D4C(r0, r4);
            r1 = 0;
            r0 = t38;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t38 != 0) {
                t39 = *G<u32>(r8 + 0x10);
                cnd_30013c = (s32)t39 > (s32)(r4 + 1);
                r0 = t39;
                r4 = r4 + 1;
                if (cnd_30013c) goto L_3000f8;
            }
        }
        t40 = *G<u32>(r8 + 0x10);
        r0 = t40;
        if ((s32)t40 <= (s32)r4) goto L_3006bc;
        cnd_300158 = (s32)r0 <= (s32)(r4 + 1);
        r4 = r4 + 1;
        if (!(cnd_300158)) {
        L_300164:
            t41 = (double)(s32)r4;
            t42 = mkd(f2u(f18), f2u(f19)) + (mkd(f2u(f16), f2u(f17)) * t41);
            t43 = t42 + mkd(f2u(f22), f2u(f23));
            if ((s32)dtos(t43) > (s32)0) { t44 = *G<u32>(r8 + 0xc); }
            cnd_300164 = ((s32)dtos(t43) <= (s32)0) || ((s32)(((s32)dtos(t43) > (s32)0) ? t44 : r1) <= (s32)dtos(t43));
            f2 = f22;
            f0 = u2f(dtos(t43));
            f1 = u2f(hi32(t43));
            f3 = f23;
            r0 = dtos(t43);
            r1 = (((s32)dtos(t43) > (s32)0) ? t44 : r1);
            if (cnd_300164) goto L_3006bc;
            t45 = (u32)sub_305D4C(r0, r4);
            r1 = 0;
            r0 = t45;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t45 != 1) {
                t46 = *G<u32>(r8 + 0x10);
                cnd_3001a8 = (s32)t46 > (s32)(r4 + 1);
                r0 = t46;
                r4 = r4 + 1;
                if (cnd_3001a8) goto L_300164;
            }
        }
        t47 = *G<u32>(r8 + 0x10);
        r0 = t47;
        if ((s32)t47 <= (s32)r4) goto L_3006bc;
        cnd_3001c4 = (s32)r0 <= (s32)(r4 + 1);
        r4 = r4 + 1;
        if (!(cnd_3001c4)) {
        L_3001d0:
            t48 = (double)(s32)r4;
            t49 = mkd(f2u(f18), f2u(f19)) + (mkd(f2u(f16), f2u(f17)) * t48);
            t50 = t49 + mkd(f2u(f22), f2u(f23));
            if ((s32)dtos(t50) > (s32)0) { t51 = *G<u32>(r8 + 0xc); }
            cnd_3001d0 = ((s32)dtos(t50) <= (s32)0) || ((s32)(((s32)dtos(t50) > (s32)0) ? t51 : r1) <= (s32)dtos(t50));
            f2 = f22;
            f0 = u2f(dtos(t50));
            f1 = u2f(hi32(t50));
            f3 = f23;
            r0 = dtos(t50);
            r1 = (((s32)dtos(t50) > (s32)0) ? t51 : r1);
            if (cnd_3001d0) goto L_3006bc;
            t52 = (u32)sub_305D4C(r0, r4);
            r1 = 0;
            r0 = t52;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t52 != 0) {
                t53 = *G<u32>(r8 + 0x10);
                cnd_300214 = (s32)t53 > (s32)(r4 + 1);
                r0 = t53;
                r4 = r4 + 1;
                if (cnd_300214) goto L_3001d0;
            }
        }
        t54 = *G<u32>(r8 + 0x10);
        r0 = t54;
        if ((s32)t54 <= (s32)r4) goto L_3006bc;
        t55 = (double)(s32)(r4 - 1);
        t56 = mkd(f2u(f18), f2u(f19)) + (mkd(f2u(f16), f2u(f17)) * t55);
        t57 = t56 + mkd(f2u(f22), f2u(f23));
        *G<float>(r6) = u2f(dtos(t57));
        *G<u32>(r6 + 4) = r4 - 1;
        r0 = r4 - 1;
        f0 = u2f(dtos(t57));
        f1 = u2f(hi32(t57));
        f18 = u2f(lo32(t56));
        f19 = u2f(hi32(t56));
        goto L_300690;
    }
    r4 = r7 - 1;
    if ((s32)(r7 - 1) <= (s32)0) goto L_3006bc;
L_3002a0:
    t58 = (double)(s32)r4;
    t59 = mkd(f2u(f18), f2u(f19)) + (mkd(f2u(f16), f2u(f17)) * t58);
    t60 = t59 + mkd(f2u(f22), f2u(f23));
    if ((s32)dtos(t60) > (s32)0) { t61 = *G<u32>(r8 + 0xc); }
    cnd_3002a0 = ((s32)dtos(t60) <= (s32)0) || ((s32)(((s32)dtos(t60) > (s32)0) ? t61 : r1) <= (s32)dtos(t60));
    f2 = u2f(lo32(t58));
    f0 = u2f(dtos(t60));
    f1 = u2f(hi32(t60));
    f3 = u2f(hi32(t58));
    r0 = dtos(t60);
    r1 = (((s32)dtos(t60) > (s32)0) ? t61 : r1);
    if (cnd_3002a0) goto L_3006bc;
    t62 = (u32)sub_305D4C(r0, r4);
    r1 = 0;
    r0 = t62;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t62 != 0) {
        cnd_3002e0 = (s32)(r4 - 1) > (s32)0;
        r4 = r4 - 1;
        if (cnd_3002e0) goto L_3002a0;
        goto L_3006bc;
    }
    cnd_3002f0 = ((s32)r4 <= (s32)0) || ((s32)(((s32)r4 > (s32)0) ? (r4 - 1) : r4) <= (s32)0);
    r4 = (((s32)r4 > (s32)0) ? (r4 - 1) : r4);
    if (cnd_3002f0) goto L_3006bc;
L_300300:
    t63 = (double)(s32)r4;
    t64 = mkd(f2u(f18), f2u(f19)) + (mkd(f2u(f16), f2u(f17)) * t63);
    t65 = t64 + mkd(f2u(f22), f2u(f23));
    if ((s32)dtos(t65) > (s32)0) { t66 = *G<u32>(r8 + 0xc); }
    cnd_300300 = ((s32)dtos(t65) <= (s32)0) || ((s32)(((s32)dtos(t65) > (s32)0) ? t66 : r1) <= (s32)dtos(t65));
    f2 = u2f(lo32(t63));
    f0 = u2f(dtos(t65));
    f1 = u2f(hi32(t65));
    f3 = u2f(hi32(t63));
    r0 = dtos(t65);
    r1 = (((s32)dtos(t65) > (s32)0) ? t66 : r1);
    if (cnd_300300) goto L_3006bc;
    t67 = (u32)sub_305D4C(r0, r4);
    r1 = 0;
    r0 = t67;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t67 != 1) {
        cnd_300340 = (s32)(r4 - 1) > (s32)0;
        r4 = r4 - 1;
        if (cnd_300340) goto L_300300;
        goto L_3006bc;
    }
    cnd_300350 = ((s32)r4 <= (s32)0) || ((s32)(((s32)r4 > (s32)0) ? (r4 - 1) : r4) <= (s32)0);
    r4 = (((s32)r4 > (s32)0) ? (r4 - 1) : r4);
    if (cnd_300350) goto L_3006bc;
L_300360:
    t68 = (double)(s32)r4;
    t69 = mkd(f2u(f18), f2u(f19)) + (mkd(f2u(f16), f2u(f17)) * t68);
    t70 = t69 + mkd(f2u(f22), f2u(f23));
    if ((s32)dtos(t70) > (s32)0) { t71 = *G<u32>(r8 + 0xc); }
    cnd_300360 = ((s32)dtos(t70) <= (s32)0) || ((s32)(((s32)dtos(t70) > (s32)0) ? t71 : r1) <= (s32)dtos(t70));
    f2 = u2f(lo32(t68));
    f0 = u2f(dtos(t70));
    f1 = u2f(hi32(t70));
    f3 = u2f(hi32(t68));
    r0 = dtos(t70);
    r1 = (((s32)dtos(t70) > (s32)0) ? t71 : r1);
    if (cnd_300360) goto L_3006bc;
    t72 = (u32)sub_305D4C(r0, r4);
    r1 = 0;
    r0 = t72;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t72 != 0) {
        cnd_3003a0 = (s32)(r4 - 1) > (s32)0;
        r4 = r4 - 1;
        if (cnd_3003a0) goto L_300360;
        goto L_3006bc;
    }
    if ((s32)r4 <= (s32)0) goto L_3006bc;
    t73 = (double)(s32)(r4 + 1);
    t74 = mkd(f2u(f18), f2u(f19)) + (mkd(f2u(f16), f2u(f17)) * t73);
    t75 = t74 + mkd(f2u(f22), f2u(f23));
    *G<float>(r6) = u2f(dtos(t75));
    r0 = r4 + 1;
    f0 = u2f(dtos(t75));
    f1 = u2f(hi32(t75));
    f18 = u2f(lo32(t74));
    f19 = u2f(hi32(t74));
L_3003d4:
    *G<u32>(r6 + 4) = r0;
    goto L_300690;
L_3003dc:
    t76 = -mkd(f2u(f4), f2u(f5));
    t77 = dcmp(mkd(f2u(f26), f2u(f27)), mkd(f2u(f24), f2u(f25)));
    t78 = mkd(f2u(f20), f2u(f21)) - (mkd(f2u(f18), f2u(f19)) * t76);
    f16 = u2f(lo32(t76));
    f17 = u2f(hi32(t76));
    f20 = u2f(lo32(t78));
    f21 = u2f(hi32(t78));
    if (!(t77 <= 0.0f)) goto L_30054c;
    t79 = *G<u32>(r8 + 0xc);
    cnd_3003f0 = (s32)(r5 + 1) >= (s32)t79;
    r0 = t79;
    r5 = r5 + 1;
    if (!(cnd_3003f0)) {
    L_300400:
        t80 = (double)(s32)r5;
        t81 = mkd(f2u(f20), f2u(f21)) + (mkd(f2u(f16), f2u(f17)) * t80);
        t82 = t81 + mkd(f2u(f22), f2u(f23));
        if ((s32)dtos(t82) > (s32)0) { t83 = *G<u32>(r8 + 0x10); }
        cnd_300400 = ((s32)dtos(t82) <= (s32)0) || ((s32)(((s32)dtos(t82) > (s32)0) ? t83 : r0) <= (s32)dtos(t82));
        f2 = f22;
        f0 = u2f(dtos(t82));
        f1 = u2f(hi32(t82));
        f3 = f23;
        r4 = dtos(t82);
        r0 = (((s32)dtos(t82) > (s32)0) ? t83 : r0);
        if (cnd_300400) goto L_3006bc;
        t84 = (u32)sub_305D4C(r5, r4);
        r1 = 0;
        r0 = t84;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t84 != 0) {
            t85 = *G<u32>(r8 + 0xc);
            cnd_300448 = (s32)t85 > (s32)(r5 + 1);
            r0 = t85;
            r5 = r5 + 1;
            if (cnd_300448) goto L_300400;
        }
    }
    t86 = *G<u32>(r8 + 0xc);
    r0 = t86;
    if ((s32)t86 <= (s32)r5) goto L_3006bc;
    cnd_300464 = (s32)r0 <= (s32)(r5 + 1);
    r5 = r5 + 1;
    if (!(cnd_300464)) {
    L_300470:
        t87 = (double)(s32)r5;
        t88 = mkd(f2u(f20), f2u(f21)) + (mkd(f2u(f16), f2u(f17)) * t87);
        t89 = t88 + mkd(f2u(f22), f2u(f23));
        if ((s32)dtos(t89) > (s32)0) { t90 = *G<u32>(r8 + 0x10); }
        cnd_300470 = ((s32)dtos(t89) <= (s32)0) || ((s32)(((s32)dtos(t89) > (s32)0) ? t90 : r0) <= (s32)dtos(t89));
        f2 = f22;
        f0 = u2f(dtos(t89));
        f1 = u2f(hi32(t89));
        f3 = f23;
        r4 = dtos(t89);
        r0 = (((s32)dtos(t89) > (s32)0) ? t90 : r0);
        if (cnd_300470) goto L_3006bc;
        t91 = (u32)sub_305D4C(r5, r4);
        r0 = t91;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t91 != 1) {
            t92 = *G<u32>(r8 + 0xc);
            cnd_3004b8 = (s32)t92 > (s32)(r5 + 1);
            r0 = t92;
            r5 = r5 + 1;
            if (cnd_3004b8) goto L_300470;
        }
    }
    t93 = *G<u32>(r8 + 0xc);
    r0 = t93;
    if ((s32)t93 <= (s32)r5) goto L_3006bc;
    cnd_3004d4 = (s32)r0 <= (s32)(r5 + 1);
    r5 = r5 + 1;
    if (!(cnd_3004d4)) {
    L_3004e0:
        t94 = (double)(s32)r5;
        t95 = mkd(f2u(f20), f2u(f21)) + (mkd(f2u(f16), f2u(f17)) * t94);
        t96 = t95 + mkd(f2u(f22), f2u(f23));
        if ((s32)dtos(t96) > (s32)0) { t97 = *G<u32>(r8 + 0x10); }
        cnd_3004e0 = ((s32)dtos(t96) <= (s32)0) || ((s32)(((s32)dtos(t96) > (s32)0) ? t97 : r0) <= (s32)dtos(t96));
        f2 = u2f(lo32(t94));
        f0 = u2f(dtos(t96));
        f1 = u2f(hi32(t96));
        f3 = u2f(hi32(t94));
        r4 = dtos(t96);
        r0 = (((s32)dtos(t96) > (s32)0) ? t97 : r0);
        if (cnd_3004e0) goto L_3006bc;
        t98 = (u32)sub_305D4C(r5, r4);
        r1 = 0;
        r0 = t98;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t98 != 0) {
            t99 = *G<u32>(r8 + 0xc);
            cnd_300524 = (s32)t99 > (s32)(r5 + 1);
            r0 = t99;
            r5 = r5 + 1;
            if (cnd_300524) goto L_3004e0;
        }
    }
    t100 = *G<u32>(r8 + 0xc);
    r0 = t100;
    if ((s32)t100 <= (s32)r5) goto L_3006bc;
L_300540:
    *G<u32>(r6 + 4) = r4;
    *G<u32>(r6) = r5;
    goto L_300690;
L_30054c:
    r4 = r5 - 1;
    if ((s32)(r5 - 1) <= (s32)0) goto L_3006bc;
L_300558:
    t101 = (double)(s32)r4;
    t102 = mkd(f2u(f20), f2u(f21)) + (mkd(f2u(f16), f2u(f17)) * t101);
    t103 = t102 + mkd(f2u(f22), f2u(f23));
    if ((s32)dtos(t103) > (s32)0) { t104 = *G<u32>(r8 + 0x10); }
    cnd_300558 = ((s32)dtos(t103) <= (s32)0) || ((s32)(((s32)dtos(t103) > (s32)0) ? t104 : r0) <= (s32)dtos(t103));
    f2 = u2f(lo32(t101));
    f0 = u2f(dtos(t103));
    f1 = u2f(hi32(t103));
    f3 = u2f(hi32(t101));
    r1 = dtos(t103);
    r0 = (((s32)dtos(t103) > (s32)0) ? t104 : r0);
    if (cnd_300558) goto L_3006bc;
    t105 = (u32)sub_305D4C(r4, r1);
    r0 = t105;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t105 != 0) {
        cnd_300598 = (s32)(r4 - 1) > (s32)0;
        r4 = r4 - 1;
        if (cnd_300598) goto L_300558;
        goto L_3006bc;
    }
    cnd_3005a8 = ((s32)r4 <= (s32)0) || ((s32)(((s32)r4 > (s32)0) ? (r4 - 1) : r4) <= (s32)0);
    r4 = (((s32)r4 > (s32)0) ? (r4 - 1) : r4);
    if (cnd_3005a8) goto L_3006bc;
L_3005b8:
    t106 = (double)(s32)r4;
    t107 = mkd(f2u(f20), f2u(f21)) + (mkd(f2u(f16), f2u(f17)) * t106);
    t108 = t107 + mkd(f2u(f22), f2u(f23));
    if ((s32)dtos(t108) > (s32)0) { t109 = *G<u32>(r8 + 0x10); }
    cnd_3005b8 = ((s32)dtos(t108) <= (s32)0) || ((s32)(((s32)dtos(t108) > (s32)0) ? t109 : r0) <= (s32)dtos(t108));
    f2 = u2f(lo32(t106));
    f0 = u2f(dtos(t108));
    f1 = u2f(hi32(t108));
    f3 = u2f(hi32(t106));
    r1 = dtos(t108);
    r0 = (((s32)dtos(t108) > (s32)0) ? t109 : r0);
    if (cnd_3005b8) goto L_3006bc;
    t110 = (u32)sub_305D4C(r4, r1);
    r0 = t110;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t110 != 1) {
        cnd_3005f8 = (s32)(r4 - 1) > (s32)0;
        r4 = r4 - 1;
        if (cnd_3005f8) goto L_3005b8;
        goto L_3006bc;
    }
    cnd_300608 = ((s32)r4 <= (s32)0) || ((s32)(((s32)r4 > (s32)0) ? (r4 - 1) : r4) <= (s32)0);
    r4 = (((s32)r4 > (s32)0) ? (r4 - 1) : r4);
    if (cnd_300608) goto L_3006bc;
L_300618:
    t111 = (double)(s32)r4;
    t112 = mkd(f2u(f20), f2u(f21)) + (mkd(f2u(f16), f2u(f17)) * t111);
    t113 = t112 + mkd(f2u(f22), f2u(f23));
    if ((s32)dtos(t113) > (s32)0) { t114 = *G<u32>(r8 + 0x10); }
    cnd_300618 = ((s32)dtos(t113) <= (s32)0) || ((s32)(((s32)dtos(t113) > (s32)0) ? t114 : r0) <= (s32)dtos(t113));
    f2 = u2f(lo32(t111));
    f0 = u2f(dtos(t113));
    f1 = u2f(hi32(t113));
    f3 = u2f(hi32(t111));
    r1 = dtos(t113);
    r0 = (((s32)dtos(t113) > (s32)0) ? t114 : r0);
    if (cnd_300618) goto L_3006bc;
    t115 = (u32)sub_305D4C(r4, r1);
    r0 = t115;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t115 != 0) {
        cnd_300658 = (s32)(r4 - 1) > (s32)0;
        r4 = r4 - 1;
        if (cnd_300658) goto L_300618;
        goto L_3006bc;
    }
    if ((s32)r4 <= (s32)0) goto L_3006bc;
    *G<float>(r6) = u2f((r4 + 1));
    t116 = (double)(s32)(r4 + 1);
    t117 = mkd(f2u(f20), f2u(f21)) + (mkd(f2u(f16), f2u(f17)) * t116);
    t118 = t117 + mkd(f2u(f22), f2u(f23));
    *G<float>(r6 + 4) = u2f(dtos(t118));
    r0 = r4 + 1;
    f0 = u2f(dtos(t118));
    f1 = u2f(hi32(t118));
    f20 = u2f(lo32(t117));
    f21 = u2f(hi32(t117));
L_300690:
    t119 = *G<u32>(r6);
    if ((s32)t119 >= (s32)0) { t120 = *G<u32>(r8 + 0xc); }
    cnd_300690 = (((s32)t119 >= (s32)0) ? ((s32)(((s32)t119 >= (s32)0) ? t120 : r1) <= (s32)t119) : ((s32)t119 <= (s32)0));
    r0 = t119;
    r1 = (((s32)t119 >= (s32)0) ? t120 : r1);
    if (!(cnd_300690)) {
        t121 = *G<u32>(r6 + 4);
        if ((s32)t121 >= (s32)0) { t122 = *G<u32>(r8 + 0x10); }
        t123 = ((((s32)t121 >= (s32)0) ? ((s32)(((s32)t121 >= (s32)0) ? t122 : r1) > (s32)t121) : ((s32)t121 > (s32)0)) ? 1 : t121);
        cnd_3006a4 = (((s32)t121 >= (s32)0) ? ((s32)(((s32)t121 >= (s32)0) ? t122 : r1) > (s32)t121) : ((s32)t121 > (s32)0));
        r0 = t123;
        r1 = (((s32)t121 >= (s32)0) ? t122 : r1);
        if (cnd_3006a4) goto L_3006c0;
    }
L_3006bc:
    r0 = 0;
L_3006c0:
    return r0;
}

// 0x3006c8: machine-generated draft
GFUNC(0x3006c8, u32, sub_3006C8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u32>(r0) = 0x4cfcc4;
    return r0;
}

// 0x3006d8: machine-generated draft
// not decompiled yet: sub_29BB18, sub_2A3E40
GFUNC(0x3006d8, u32, sub_3006D8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t2{}, t4{}, t5{}, t6{}, t7{}, t8{};
    bool cnd_30072c{};
    const Frame fr(16);   // 16 bytes of locals
    t2 = (u32)sub_29BB18(*G<u32>(r0 + 0x1c), 0, r2, r3);
    t4 = (u32)sub_2A3E40(fr + 0, 0, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
    t5 = *G<u32>(fr + 0);
    t6 = *G<u32>(r0 + 0x10);
    t7 = *G<u32>(r0 + 8);
    *G<u32>(r0 + 0x18) = t5 - t6;
    r4 = r0;
    r1 = t7;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r0 = t5 - t6;
    if ((t5 - t6) > t7) {
        if ((r1 + 1) != 0) {
            t8 = *G<u16>(r4 + 4);
            *G<u8>(r4 + 0x30) = 1;
            r0 = t8;
            r1 = 1;
            if (t8 != 1) {
                cnd_30072c = r0 == 2;
                r0 = ((r0 == 2) ? 0 : r0);
                if (cnd_30072c) goto L_30073c;
            }
        }
    }
    r0 = 1;
L_30073c:
    return r0;
}

// 0x300744: machine-generated draft
GFUNC(0x300744, u32, sub_300744, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<u16>(r0 + 4) = 2;
    return r0;
}

// 0x300750: machine-generated draft
// not decompiled yet: sub_2A3E40
GFUNC(0x300750, u32, sub_300750, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{};
    float t2{}, t3{};
    const Frame fr(16);   // 16 bytes of locals
    *G<u32>(r0) = 0x4cfcc4;
    *G<u32>(r0 + 0x10) = 0;
    *G<u32>(r0 + 0x14) = 0;
    *G<u32>(r0 + 0x1c) = r1;
    *G<u32>(r0 + 8) = r2;
    t1 = (u32)sub_2A3E40(fr + 0, 0, r2, 0, f0, f1, 0, 0, f2, f3);
    t2 = *G<float>(fr + 0);
    t3 = *G<float>(fr + 4);
    *G<float>(r0 + 0x10) = t2;
    *G<float>(r0 + 0x14) = t3;
    *G<u32>(r0 + 0x18) = 0;
    *G<u32>(r0 + 0x20) = 0x3e8;
    *G<u16>(r0 + 4) = 1;
    *G<u32>(r0 + 0x28) = 0;
    *G<u32>(r0 + 0x2c) = 8;
    *G<u8>(r0 + 0x30) = 0;
    return r0;
}

// 0x3007c8: machine-generated draft
// not decompiled yet: sub_293DF0, sub_293E10, sub_2A5688, sub_2FF2F8, sub_2FF444, sub_3006C8, sub_3006D8, sub_300744, sub_300750
EXTRA_RESULTS(0x3007c8, 4)
GFUNC(0x3007c8, u32, sub_3007C8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    float f2{}, f3{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t4{}, t5{}, t6{}, t8{}, t9{};
    float t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{};
    const Frame fr(96, 8);   // 88 bytes of locals, 2 stack arguments
    *G<u32>(fr + 88) = a4;
    *G<u32>(fr + 92) = a5;
    t1 = *G<u32>(fr + 0x5c);
    t2 = *G<u32>(fr + 0x58);
    r7 = r1;
    r6 = t1;
    r8 = t2;
    r4 = r2;
    r5 = r3;
    if (r0 != 0) {
        t3 = *G<u32>(0x5d4c54);
        if (t3 != 0) { t4 = *G<u32>(t3 + 0xc); }
        if ((t3 != 0) && (((t3 != 0) ? t4 : t3) != 0)) { t5 = *G<u32>(((t3 != 0) ? t4 : t3) + 8); }
        t6 = (((t3 != 0) && (((t3 != 0) ? t4 : t3) != 0)) ? t5 : ((t3 != 0) ? t4 : t3));
        t8 = (u32)sub_293E10(*G<u32>((((t3 == 0) || (((t3 != 0) ? t4 : t3) == 0)) ? 0 : t6) + 0xc));
        r10 = 0x5d4c40;
        r9 = 0;
        r0 = t8;
        r1 = 0;
        r14 = 0;
        if (t8 != 0) {
            t9 = *G<u32>(r10 + 0x14);
            if (t9 != 0) { t10 = *G<u32>(t9 + 0xc); }
            if ((t9 != 0) && (((t9 != 0) ? t10 : t9) != 0)) { t11 = *G<u32>(((t9 != 0) ? t10 : t9) + 8); }
            t12 = (((t9 != 0) && (((t9 != 0) ? t10 : t9) != 0)) ? t11 : ((t9 != 0) ? t10 : t9));
            t13 = (((t9 == 0) || (((t9 != 0) ? t10 : t9) == 0)) ? r9 : t12) + 0x1cc;
            t14 = (u32)sub_293DF0(t13);
            r0 = t14;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t14 == 0) goto L_300940;
        }
        t15 = *G<u32>(r10 + 0x14);
        if (t15 != 0) { t16 = *G<u32>(t15 + 0xc); }
        if ((t15 != 0) && (((t15 != 0) ? t16 : t15) != 0)) { t17 = *G<u32>(((t15 != 0) ? t16 : t15) + 8); }
        t18 = (((t15 != 0) && (((t15 != 0) ? t16 : t15) != 0)) ? t17 : r9) + 0x1cc;
        t19 = (u32)sub_293DF0(t18);
        r0 = t19;
        r9 = (((t15 != 0) && (((t15 != 0) ? t16 : t15) != 0)) ? t17 : r9);
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t19 != 0) {
            t20 = (u32)sub_2A5688(0, 0, 0xe000001a, 0, f0, f1, 0, 0, f2, f3);
            *G<u8>(r6) = r4;
            r2 = 0;
            r3 = 0;
            r1 = 0;
            r0 = t20;
            r14 = 0;
        } else {
            t21 = (u32)sub_300750(fr + 0, 0xa, r7, 0, f0, f1, 0, 0, f2, f3);
            t22 = (u32)sub_300744(fr + 0);
            t23 = fcall(r5, r8, 0);
            t33 = xr.s3;
            t32 = xr.s2;
            t31 = xr.s1;
            t30 = xr.s0;
            r2 = 0;
            r1 = 0;
            r0 = t23;
            r3 = 0;
            r14 = 0;
            f0 = t30;
            f1 = t31;
            f2 = t32;
            f3 = t33;
            r7 = t23;
            if (t23 == r4) {
            L_3008c0:
                t24 = (u32)sub_2FF444(fr + 0, 0, r2, r3, f0, f1, 0, 0, f2, f3);
                t25 = (u32)sub_2FF2F8(t24, 0, 0, 0);
                t26 = (u32)sub_3006D8(fr + 0, 0, 0x7d, 0x4a473c);
                r0 = t26;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t26 != 0) {
                    t27 = fcall(r5, r8, 0, r2, r3);
                    t37 = xr.s3;
                    t36 = xr.s2;
                    t35 = xr.s1;
                    t34 = xr.s0;
                    r1 = 0;
                    r0 = t27;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    f0 = t34;
                    f1 = t35;
                    f2 = t36;
                    f3 = t37;
                    r7 = t27;
                    if (t27 == r4) goto L_3008c0;
                }
            }
            if (r7 == r4) {
                t28 = (u32)sub_2A5688(0, 0, 0xe000000c, 0, f0, f1, 0, 0, f2, f3);
                r3 = 0;
                r2 = 0;
                r1 = 0;
                r0 = t28;
                r14 = 0;
            }
            *G<u8>(r6) = r7;
            t29 = (u32)sub_3006C8(fr + 0);
            r0 = t29;
            r1 = 0;
            r14 = 0;
        }
        return (xr.s0 = f0, 1);
    }
L_300940:
    return (xr.s0 = f0, 0);
}

// 0x300974: machine-generated draft
// not decompiled yet: sub_303CA0, sub_307CFC, sub_307D7C, sub_307DB8, sub_307DC4, sub_309F3C, sub_30A05C, sub_31B9F4
GFUNC(0x300974, u32, sub_300974, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f16{}, f17{}, f18{}, f19{}, f20{};
    u32 t1{}, t10{}, t11{}, t12{}, t16{}, t27{}, t3{}, t32{}, t33{}, t35{}, t36{}, t38{}, t39{}, t41{}, t5{}, t6{}, t8{}, t9{};
    float t13{}, t14{}, t15{}, t17{}, t18{}, t19{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t28{}, t29{}, t30{};
    bool cnd_300a18{};
    const Frame fr(144);   // 144 bytes of locals
    t1 = (u32)sub_309F3C(r0);
    t3 = (u32)sub_31B9F4(*G<u32>(t1 + 0x10) + 0x14, 0x5b8644, fr + 4);
    t5 = (u32)sub_31B9F4(*G<u32>(t1 + 0x10) + 0x14, 0x5b865c, fr + 0x10);
    t6 = *G<u32>(0x51b3f0);
    r5 = r0;
    f19 = f0;
    r1 = 0x5b865c;
    r2 = fr + 0x10;
    r3 = 0;
    r14 = 0;
    r4 = t1;
    f16 = 0.0f;
    r0 = t6;
    if (t6 != 0) {
        *G<float>(fr + 0x28) = f16;
        *G<float>(fr + 0x2c) = f16;
        *G<float>(fr + 0x30) = f16;
        t8 = (u32)sub_30A05C(*G<u32>(0x530640) + 0xba8, r5, 0, 0, f0, f1, 0, 0, f2, f3);
        t9 = *G<u8>(t8 + 0x25);
        if ((t9 - 0xf) <= 4) { *G<float>(fr + 0x2c) = -20.0f; }
        r0 = t9;
        r1 = t9 - 0xf;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = -20.0f;
        if ((t9 - 0xf) > 4) {
            r1 = r0 - 0x14;
            f0 = (((r0 - 0x14) <= 4) ? -30.0f : f0);
            if ((r0 - 0x14) > 4) {
                cnd_300a18 = (r0 - 0x19) > 4;
                f0 = (((r0 - 0x19) <= 4) ? -40.0f : f0);
                r0 = r0 - 0x19;
                if (cnd_300a18) goto L_300a2c;
            }
            *G<float>(fr + 0x2c) = f0;
        }
    L_300a2c:
        t10 = (u32)sub_31B9F4(fr + 4, fr + 0x28, fr + 4);
        r2 = fr + 4;
        r1 = fr + 0x28;
        r0 = t10;
        r14 = 0;
    }
    t11 = *G<u32>(0x51be00);
    t12 = (u32)sub_307DC4(t11);
    t13 = *G<float>(t12 + 8);
    t14 = *G<float>(t12);
    t15 = *G<float>(t12 + 4);
    t16 = (u32)sub_307DB8(t11);
    t17 = *G<float>(fr + 0x10);
    t18 = *G<float>(t16);
    t19 = *G<float>(t16 + 4);
    t20 = *G<float>(t16 + 8);
    r8 = 0x51be00;
    r5 = t11;
    r0 = f2u((t14 - t17));
    r14 = 0;
    f20 = t13;
    f17 = t14;
    f18 = t15;
    f0 = t14 - t17;
    r7 = 0x3727c5ac;
    f3 = t18;
    f2 = t19;
    f1 = t20;
    r6 = 0xb727c5ac;
    if ((s32)f2u((t14 - t17)) < (s32)0x3727c5ac) {
        r0 = f2u(f0);
        if (f2u(f0) < r6) {
            t21 = *G<float>(fr + 0x14);
            f0 = f18 - t21;
            r0 = f2u((f18 - t21));
            if ((s32)f2u((f18 - t21)) < (s32)r7) {
                r0 = f2u(f0);
                if (f2u(f0) < r6) {
                    t22 = *G<float>(fr + 0x18);
                    f0 = f20 - t22;
                    r0 = f2u((f20 - t22));
                    if ((s32)f2u((f20 - t22)) < (s32)r7) {
                        r0 = f2u(f0);
                        if (f2u(f0) < r6) {
                            t23 = *G<float>(fr + 4);
                            f0 = f3 - t23;
                            r0 = f2u((f3 - t23));
                            if ((s32)f2u((f3 - t23)) < (s32)r7) {
                                r0 = f2u(f0);
                                if (f2u(f0) < r6) {
                                    t24 = *G<float>(fr + 8);
                                    f0 = f2 - t24;
                                    r0 = f2u((f2 - t24));
                                    if ((s32)f2u((f2 - t24)) < (s32)r7) {
                                        r0 = f2u(f0);
                                        if (f2u(f0) < r6) {
                                            t25 = *G<float>(fr + 0xc);
                                            f0 = f1 - t25;
                                            r0 = f2u((f1 - t25));
                                            if ((s32)f2u((f1 - t25)) < (s32)r7) {
                                                r0 = f2u(f0);
                                                if (f2u(f0) < r6) goto L_300c2c;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    *G<float>(fr + 0x44) = f16;
    *G<float>(fr + 0x48) = 70.0f;
    *G<float>(fr + 0x4c) = 700.0f;
    t27 = (u32)sub_31B9F4(*G<u32>(r4 + 0x10) + 0x14, 0x5b8650, fr + 0x1c);
    t28 = *G<float>(fr + 0x1c);
    f0 = f17 - t28;
    r0 = f2u((f17 - t28));
    r1 = 0x5b8650;
    r2 = fr + 0x1c;
    r14 = 0;
    if ((s32)f2u((f17 - t28)) < (s32)r7) {
        r0 = f2u(f0);
        if (f2u(f0) < r6) {
            t29 = *G<float>(fr + 0x20);
            f0 = f18 - t29;
            r0 = f2u((f18 - t29));
            if ((s32)f2u((f18 - t29)) < (s32)r7) {
                r0 = f2u(f0);
                if (f2u(f0) < r6) {
                    t30 = *G<float>(fr + 0x24);
                    f0 = f20 - t30;
                    r0 = f2u((f20 - t30));
                    if ((s32)f2u((f20 - t30)) < (s32)r7) {
                        r0 = f2u(f0);
                        if (f2u(f0) < r6) {
                            *G<u32>(fr + 0x44) = *G<u32>(0x5b8650);
                            t32 = *G<u32>(0x5b8654);
                            *G<u32>(fr + 0x48) = t32;
                            t33 = *G<u32>(0x5b8658);
                            *G<u32>(fr + 0x4c) = t33;
                            r0 = t33;
                            r1 = t32;
                        }
                    }
                }
            }
        }
    }
    t35 = (u32)sub_31B9F4(*G<u32>(r4 + 0x10) + 0x14, fr + 0x44, fr + 0x50);
    t36 = (u32)sub_307D7C(r5, fr + 0x50);
    t38 = (u32)sub_31B9F4(*G<u32>(r4 + 0x10) + 0x14, 0x5b8644, fr + 0x50);
    t39 = (u32)sub_307CFC(r5, fr + 0x50);
    t41 = (u32)sub_303CA0(*G<u32>(r8), fr + 0x10, fr + 4, 2, f19, 0.0f, 0, 0, 0.0f, 0.0f);
    r0 = t41;
    r2 = 0;
    r1 = 0;
    r14 = 0;
    r3 = 0;
L_300c2c:
    return r0;
}

// 0x300c6c: machine-generated draft
// not decompiled yet: sub_2FE548
GFUNC(0x300c6c, u32, sub_300C6C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f16{}, f17{}, f18{}, f19{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t15{}, t17{}, t18{}, t19{}, t5{}, t6{}, t7{}, t9{};
    float t3{};
    bool cnd_300cf0{};
    t1 = *G<u32>(r0 + 4);
    t3 = *G<float>(*G<u32>(t1 + 0x10) + 0xc4);
    t5 = (u32)sub_2FE548(*G<u32>(t1 + 0x30), r1, r2, r3, t3, f0, 0, 0, f1, f2);
    t6 = xr.r1;
    r0 = t5;
    r5 = t1;
    r6 = r1;
    r7 = r2;
    f17 = f0;
    f18 = f1;
    f19 = f2;
    r8 = r3;
    f16 = t3;
    r14 = 0;
    r4 = 0;
    r1 = t6;
    r2 = 0;
    r3 = 0;
L_300cbc:
    t7 = *G<u32>((r5 + (r4 << 2)) + 0x94);
    r0 = t7;
    if (t7 != 0) {
        t9 = (u32)sub_2FE548(*G<u32>(r0 + 0x30), r6, r7, r8, f16, f17, 0, 0, f18, f19);
        t10 = xr.r1;
        r0 = t9;
        r3 = 0;
        r2 = 0;
        r1 = t10;
        r14 = 0;
    }
    cnd_300cf0 = (s32)(r4 + 1) < (s32)7;
    r4 = r4 + 1;
    if (cnd_300cf0) goto L_300cbc;
    t11 = *G<u32>(r5 + 0xcc);
    r0 = t11;
    if (t11 != 0) {
        t13 = (u32)sub_2FE548(*G<u32>(r0 + 0x30), r6, r7, r8, f16, f17, 0, 0, f18, f19);
        t14 = xr.r1;
        r0 = t13;
        r3 = 0;
        r2 = 0;
        r1 = t14;
        r14 = 0;
    }
    t15 = *G<u32>(r5 + 0xd4);
    r0 = t15;
    if (t15 != 0) {
        t17 = (u32)sub_2FE548(*G<u32>(r0 + 0x30), r6, r7, r8, f16, f17, 0, 0, f18, f19);
        t18 = xr.r1;
        r0 = t17;
        r3 = 0;
        r2 = 0;
        r1 = t18;
        r14 = 0;
    }
    t19 = *G<u32>(r5 + 0xd8);
    r0 = t19;
    if (t19 != 0) {
        return sub_2FE548(*G<u32>(r0 + 0x30), r6, r7, r8, f16, f17, 0, 0, f18, f19);
    }
    return r0;
}

// 0x300c74: machine-generated draft
// not decompiled yet: sub_2FE548
GFUNC(0x300c74, u32, sub_300C74, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f16{}, f17{}, f18{}, f19{};
    u32 t10{}, t12{}, t13{}, t14{}, t16{}, t17{}, t18{}, t4{}, t5{}, t6{}, t8{}, t9{};
    float t2{};
    bool cnd_300cf0{};
    t2 = *G<float>(*G<u32>(r0 + 0x10) + 0xc4);
    t4 = (u32)sub_2FE548(*G<u32>(r0 + 0x30), r1, r2, r3, t2, f0, 0, 0, f1, f2);
    t5 = xr.r1;
    r5 = r0;
    r6 = r1;
    r7 = r2;
    f17 = f0;
    f18 = f1;
    f19 = f2;
    r8 = r3;
    f16 = t2;
    r14 = 0;
    r4 = 0;
    r0 = t4;
    r1 = t5;
    r2 = 0;
    r3 = 0;
L_300cbc:
    t6 = *G<u32>((r5 + (r4 << 2)) + 0x94);
    r0 = t6;
    if (t6 != 0) {
        t8 = (u32)sub_2FE548(*G<u32>(r0 + 0x30), r6, r7, r8, f16, f17, 0, 0, f18, f19);
        t9 = xr.r1;
        r0 = t8;
        r3 = 0;
        r2 = 0;
        r1 = t9;
        r14 = 0;
    }
    cnd_300cf0 = (s32)(r4 + 1) < (s32)7;
    r4 = r4 + 1;
    if (cnd_300cf0) goto L_300cbc;
    t10 = *G<u32>(r5 + 0xcc);
    r0 = t10;
    if (t10 != 0) {
        t12 = (u32)sub_2FE548(*G<u32>(r0 + 0x30), r6, r7, r8, f16, f17, 0, 0, f18, f19);
        t13 = xr.r1;
        r0 = t12;
        r3 = 0;
        r2 = 0;
        r1 = t13;
        r14 = 0;
    }
    t14 = *G<u32>(r5 + 0xd4);
    r0 = t14;
    if (t14 != 0) {
        t16 = (u32)sub_2FE548(*G<u32>(r0 + 0x30), r6, r7, r8, f16, f17, 0, 0, f18, f19);
        t17 = xr.r1;
        r0 = t16;
        r3 = 0;
        r2 = 0;
        r1 = t17;
        r14 = 0;
    }
    t18 = *G<u32>(r5 + 0xd8);
    r0 = t18;
    if (t18 != 0) {
        return sub_2FE548(*G<u32>(r0 + 0x30), r6, r7, r8, f16, f17, 0, 0, f18, f19);
    }
    return r0;
}

// 0x300d9c: machine-generated draft
// not decompiled yet: sub_2FE628
GFUNC(0x300d9c, u32, sub_300D9C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    float f16{};
    u32 t10{}, t11{}, t12{}, t13{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t1{};
    bool cnd_300dc0{};
    t1 = *G<float>(r0 + 4);
    t2 = (u32)sub_2FE628(r1, 0, 0, 0, t1);
    t3 = xr.r1;
    r0 = t2;
    r5 = r1;
    f16 = t1;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = 0;
    r1 = t3;
L_300dc0:
    t4 = *G<u32>((r5 + (r4 << 2)) + 0x94);
    if (t4 != 0) { t5 = (u32)sub_2FE628(t4, 0, 0, 0, ((t4 != 0) ? f16 : f0)); }
    if (t4 != 0) { t6 = xr.r1; }
    cnd_300dc0 = (s32)(r4 + 1) < (s32)7;
    r0 = ((t4 != 0) ? t5 : t4);
    f0 = ((t4 != 0) ? f16 : f0);
    r1 = ((t4 != 0) ? t6 : r1);
    r4 = r4 + 1;
    if (cnd_300dc0) goto L_300dc0;
    t7 = *G<u32>(r5 + 0xcc);
    if (t7 != 0) { t8 = (u32)sub_2FE628(t7, 0, 0, 0, ((t7 != 0) ? f16 : f0)); }
    if (t7 != 0) { t9 = xr.r1; }
    t10 = *G<u32>(r5 + 0xd4);
    if (t10 != 0) { t11 = (u32)sub_2FE628(t10, 0, 0, 0, ((t10 != 0) ? f16 : ((t7 != 0) ? f16 : f0))); }
    if (t10 != 0) { t12 = xr.r1; }
    t13 = *G<u32>(r5 + 0xd8);
    r0 = t13;
    f0 = ((t10 != 0) ? f16 : ((t7 != 0) ? f16 : f0));
    r1 = ((t10 != 0) ? t12 : ((t7 != 0) ? t9 : r1));
    if (t13 != 0) {
        return sub_2FE628(r0, 0, 0, 0, f16);
    }
    return r0;
}

// 0x300da8: machine-generated draft
// not decompiled yet: sub_2FE628
GFUNC(0x300da8, u32, sub_300DA8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    float f16{};
    u32 t1{}, t10{}, t11{}, t12{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_300dc0{};
    t1 = (u32)sub_2FE628(r0, 0, 0, 0, f0);
    t2 = xr.r1;
    r5 = r0;
    f16 = f0;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = 0;
    r0 = t1;
L_300dc0:
    t3 = *G<u32>((r5 + (r4 << 2)) + 0x94);
    if (t3 != 0) { t4 = (u32)sub_2FE628(t3, 0, 0, 0, ((t3 != 0) ? f16 : f0)); }
    if (t3 != 0) { t5 = xr.r1; }
    cnd_300dc0 = (s32)(r4 + 1) < (s32)7;
    r0 = ((t3 != 0) ? t4 : t3);
    f0 = ((t3 != 0) ? f16 : f0);
    r1 = ((t3 != 0) ? t5 : r1);
    r4 = r4 + 1;
    if (cnd_300dc0) goto L_300dc0;
    t6 = *G<u32>(r5 + 0xcc);
    if (t6 != 0) { t7 = (u32)sub_2FE628(t6, 0, 0, 0, ((t6 != 0) ? f16 : f0)); }
    if (t6 != 0) { t8 = xr.r1; }
    t9 = *G<u32>(r5 + 0xd4);
    if (t9 != 0) { t10 = (u32)sub_2FE628(t9, 0, 0, 0, ((t9 != 0) ? f16 : ((t6 != 0) ? f16 : f0))); }
    if (t9 != 0) { t11 = xr.r1; }
    t12 = *G<u32>(r5 + 0xd8);
    r0 = t12;
    f0 = ((t9 != 0) ? f16 : ((t6 != 0) ? f16 : f0));
    r1 = ((t9 != 0) ? t11 : ((t6 != 0) ? t8 : r1));
    if (t12 != 0) {
        return sub_2FE628(r0, 0, 0, 0, f16);
    }
    return r0;
}

// 0x300e24: machine-generated draft
// not decompiled yet: sub_3020CC, sub_303CA0, sub_309F3C, sub_30A05C, sub_31B9F4
GFUNC(0x300e24, u32, sub_300E24, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f4{}, f16{}, f17{}, f18{}, f19{};
    u32 t1{}, t11{}, t13{}, t14{}, t15{}, t17{}, t2{}, t4{}, t7{};
    float t10{}, t8{};
    bool cnd_300f2c{};
    const Frame fr(72);   // 72 bytes of locals
    t1 = (u32)sub_3020CC(1, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    t2 = (u32)sub_309F3C(0);
    t4 = (u32)sub_31B9F4(*G<u32>(t2 + 0x10) + 0x14, 0x5b8644, fr + 0);
    *G<float>(fr + 0) = *G<float>(fr + 0) + (float)(s32)((t1 & 0xff) - 1) * 60.0f;
    t7 = (u32)sub_31B9F4(*G<u32>(t2 + 0x10) + 0x14, 0x5b8650, fr + 0xc);
    t8 = *G<float>(fr + 0xc);
    *G<float>(fr + 0xc) = t8 + (float)(s32)((t1 & 0xff) - 1) * 60.0f;
    *G<float>(fr + 0x10) = *G<float>(fr + 0x10) + f1 * (float)(s32)((t1 & 0xff) - 1);
    t10 = *G<float>(fr + 0x14);
    *G<float>(fr + 0x14) = t10 + f2 * (float)(s32)((t1 & 0xff) - 1);
    t11 = *G<u32>(0x51b3f0);
    r6 = r0;
    f16 = f0;
    f17 = f1;
    f18 = f2;
    r1 = 0x5b8650;
    r2 = fr + 0xc;
    r3 = 0;
    r14 = 0;
    f3 = (float)(s32)((t1 & 0xff) - 1);
    f4 = (float)(s32)((t1 & 0xff) - 1);
    r4 = (t1 & 0xff) - 1;
    r5 = t2;
    f19 = 60.0f;
    r0 = t11;
    f0 = t10 + f2 * (float)(s32)((t1 & 0xff) - 1);
    f1 = t8 + (float)(s32)((t1 & 0xff) - 1) * 60.0f;
    f2 = (float)(s32)((t1 & 0xff) - 1);
    if (t11 != 0) {
        *G<float>(fr + 0x18) = 0.0f;
        *G<float>(fr + 0x1c) = 0.0f;
        *G<float>(fr + 0x20) = 0.0f;
        t13 = (u32)sub_30A05C(*G<u32>(0x530640) + 0xba8, r6, 0, 0, f0, 0.0f, 0, 0, f2, f3);
        t14 = *G<u8>(t13 + 0x25);
        if ((t14 - 0xf) <= 4) { *G<float>(fr + 0x1c) = -20.0f; }
        r0 = t14;
        r1 = t14 - 0xf;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = -20.0f;
        if ((t14 - 0xf) > 4) {
            r1 = r0 - 0x14;
            f0 = (((r0 - 0x14) <= 4) ? -30.0f : f0);
            if ((r0 - 0x14) > 4) {
                cnd_300f2c = (r0 - 0x19) > 4;
                f0 = (((r0 - 0x19) <= 4) ? -40.0f : f0);
                r0 = r0 - 0x19;
                if (cnd_300f2c) goto L_300f40;
            }
            *G<float>(fr + 0x1c) = f0;
        }
    L_300f40:
        t15 = (u32)sub_31B9F4(fr + 0, fr + 0x18, fr + 0);
        r2 = fr + 0;
        r1 = fr + 0x18;
        r0 = t15;
        r14 = 0;
    }
    t17 = (u32)sub_303CA0(*G<u32>(0x51be00), fr + 0xc, fr + 0, 2, f16, f1, 0, 0, f2, f3);
    return t17;
}

// 0x300fa0: machine-generated draft
// not decompiled yet: sub_2FA654, sub_300C74, sub_300DA8, sub_3020CC, sub_305A58, sub_305AA8, sub_309F3C
GFUNC(0x300fa0, u32, sub_300FA0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    float f16{}, f17{}, f18{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t19{}, t2{}, t20{}, t21{}, t22{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    float t18{};
    bool cnd_300fa0{}, cnd_3010b0{}, cnd_301164{};
    t1 = (u32)sub_3020CC(0, 0, 0, r3, f0, f1, 0, 0, f2, f3);
    cnd_300fa0 = r1 == 0;
    r6 = r0;
    r4 = r1;
    r8 = r2;
    f16 = f0;
    r3 = 0;
    r14 = 0;
    r9 = 0x51b3f0;
    r10 = 0x540058;
    f18 = 1.0f;
    f17 = 0.0f;
    r5 = t1 & 0xff;
    r0 = t1;
    r1 = 0;
    r2 = 0;
    if (cnd_300fa0) goto L_301008;
    r4 = 0;
    if ((s32)r5 <= (s32)0) goto L_3010bc;
L_300fe8:
    t2 = *G<u32>(r9);
    r2 = t2;
    r0 = r4;
    if (t2 == 0) goto L_3010dc;
    t3 = *G<u8>(r2 + 0x84);
    r1 = t3;
    if (t3 != 0) goto L_301100;
    goto L_3010c4;
L_301008:
    r4 = 0;
    if ((s32)r5 > (s32)0) {
    L_301014:
        t4 = *G<u32>(r9);
        r2 = t4;
        r0 = r4;
        if (t4 != 0) {
            t5 = *G<u8>(r2 + 0x84);
            r1 = t5;
            if (t5 != 0) goto L_30106c;
            t6 = (u32)sub_305AA8(r2, r4);
            r1 = 0;
            r0 = t6;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        } else {
            t7 = *G<u32>(r10);
            r2 = t7;
            if (t7 != 0) {
                t8 = *G<u8>(r2 + 0xbc);
                r1 = t8;
                if (t8 == 0) {
                    t9 = (u32)sub_305A58(r2, r4);
                    r1 = 0;
                    r0 = t9;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                }
            }
        }
    L_30106c:
        if (!((r6 == r0) && (r8 == 0))) {
            t10 = (u32)sub_309F3C(r0);
            r0 = t10;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r7 = t10;
            if (t10 != 0) {
                t11 = (u32)sub_300DA8(r0, 0, 0, 0, f18);
                t12 = (u32)sub_300C74(r7, 2, 0, 0, f17, f16, 0, 0, f17);
                r0 = t12;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
        }
        cnd_3010b0 = (s32)(r4 + 1) < (s32)r5;
        r4 = r4 + 1;
        if (cnd_3010b0) goto L_301014;
    }
L_3010bc:
    return r0;
L_3010c4:
    t13 = (u32)sub_305AA8(r2, r4);
    r1 = 0;
    r0 = t13;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_301100;
L_3010dc:
    t14 = *G<u32>(r10);
    r2 = t14;
    if (t14 != 0) {
        t15 = *G<u8>(r2 + 0xbc);
        r1 = t15;
        if (t15 == 0) {
            t16 = (u32)sub_305A58(r2, r4);
            r1 = 0;
            r0 = t16;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
L_301100:
    if (!((r6 == r0) && (r8 == 0))) {
        t17 = (u32)sub_309F3C(r0);
        r0 = t17;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r7 = t17;
        if (t17 != 0) {
            t18 = subf_2E6588(r0, 0, 0, 0, f0);
            t19 = (u32)sub_300DA8(r7, 0, 0, 0, t18);
            t20 = (u32)sub_300C74(r7, 1, 0, 0, f18, f16, 0, 0, f17);
            t21 = (u32)sub_2FA654(r7, 1, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t22 = *G<u32>(r7 + 0xc);
            *G<u32>(r7 + 0xc) = t22 | 0x80;
            r0 = t22 | 0x80;
            r14 = 0;
            r1 = 0;
            r2 = 0;
            r3 = 0;
        }
    }
    cnd_301164 = (s32)(r4 + 1) < (s32)r5;
    r4 = r4 + 1;
    if (cnd_301164) goto L_300fe8;
    return r0;
}

// 0x301188: machine-generated draft
// not decompiled yet: sub_30A4EC, sub_31DFD0, sub_31F33C
GFUNC(0x301188, u32, sub_301188, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    t1 = (u32)sub_30A4EC(0xc);
    *G<u32>(t1 + 8) = 0;
    *G<u32>(t1) = 0;
    *G<u32>(t1 + 4) = 0;
    t2 = *G<u8>(0x540e17);
    r5 = (r0 + 0x1f) & 0xffffffe0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r7 = 0;
    r4 = t1;
    r6 = ((r0 + 0x1f) & 0xffffffe0) << 4;
    r0 = t2;
    if (t2 == 0) {
        t3 = *G<u8>(0x540e16);
        r8 = 0x540e16;
        r0 = t3;
        if (t3 != 0) {
            t4 = (u32)sub_31DFD0(0xf42400, 0, 0, r3);
            t5 = xr.r1;
            *G<u8>(r8) = r7;
            r0 = t4;
            r1 = t5;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    t6 = (u32)sub_30A4EC(r6);
    *G<u32>(r4 + 8) = t6;
    t7 = (u32)sub_31F33C(t6, r6);
    *G<u32>(r4) = r5;
    *G<u32>(r4 + 4) = r7;
    return r4;
}

// 0x301214: machine-generated draft
// not decompiled yet: sub_303398
EXTRA_RESULTS(0x301214, 2)
GFUNC(0x301214, u32, sub_301214, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    bool cnd_301250{};
    t1 = *G<u8>(r0 + 4);
    r4 = r0;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r4 + 8);
        t3 = *G<u8>(t2 + 0x2c);
        r0 = t2;
        r1 = t3;
        if (t3 != 2) {
            t4 = *G<u8>(r0 + 0x2c);
            r1 = t4;
            if (t4 != 1) goto L_301268;
            t5 = *G<u32>(r0 + 0x28);
            r1 = t5;
            if (t5 == 0) goto L_301268;
            t6 = *G<u32>(0x5410cc);
            cnd_301250 = (r1 & ~t6) != 0;
            r2 = t6;
            r1 = r1 & ~t6;
            if (cnd_301250) goto L_301268;
        }
        t7 = (u32)sub_303398(r0);
        t8 = xr.r1;
        r0 = t7;
        r1 = t8;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    L_301268:
        *G<u8>(r4 + 4) = 0;
        r0 = 0;
    }
    return (xr.r1 = r1, r0);
}

// 0x301278: machine-generated draft
GFUNC(0x301278, u32, sub_301278, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return (u32)((s32)*G<u32>(r0) >> 0x1f) + 1;
}

// 0x301288: machine-generated draft
// not decompiled yet: sub_3033BC
GFUNC(0x301288, u32, sub_301288, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    bool cnd_3012cc{};
    *G<u8>(r0 + 4) = 1;
    *G<u32>(r0) = 0x4cfcb4;
    *G<u32>(r0 + 8) = r1;
    t1 = *G<u8>(r1 + 0x2c);
    r4 = r0;
    r2 = 1;
    r0 = r1;
    r1 = t1;
    if (t1 != 2) {
        t2 = *G<u8>(r0 + 0x2c);
        r1 = t2;
        if (t2 != 1) goto L_3012e4;
        t3 = *G<u32>(r0 + 0x28);
        r1 = t3;
        if (t3 == 0) goto L_3012e4;
        t4 = *G<u32>(0x5410cc);
        cnd_3012cc = (r1 & ~t4) != 0;
        r2 = t4;
        r1 = r1 & ~t4;
        if (cnd_3012cc) goto L_3012e4;
    }
    t5 = (u32)sub_3033BC(r0, 0, 0, r3);
    t6 = xr.r1;
    r0 = t5;
    r1 = t6;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_3012e4:
    return r4;
}

// 0x3012f4: machine-generated draft
// not decompiled yet: sub_3030CC, sub_30A4EC, sub_30A60C, sub_3216CC
GFUNC(0x3012f4, u32, sub_3012F4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t23{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    bool cnd_301398{}, cnd_3013bc{};
    t1 = *G<u32>(r1);
    t2 = *G<u32>(t1);
    r9 = r0;
    r3 = t1;
    r0 = r1;
    r1 = r2;
    r2 = t2;
    if (t2 == 0) goto L_301434;
    t3 = *G<u32>(r1);
    t4 = *G<u32>(t3);
    r7 = t3;
    r2 = t4;
    if (t4 == 0) goto L_301440;
    t5 = *G<u32>(r1 + 4);
    t6 = *G<u32>(r0 + 4);
    r4 = t5;
    r0 = t6;
    r8 = r3;
    r1 = t5;
    r5 = t5 - t6;
    if ((s32)t6 > (s32)t5) {
        r8 = r7;
        r4 = r0;
        r5 = r0 - r1;
        r7 = r3;
    }
    t7 = (u32)sub_30A4EC(((r4 + 0x1f) & 0xffffffe0) << 2);
    r0 = t7;
    r10 = (r4 + 0x1f) & 0xffffffe0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = t7;
    if (t7 == 0) goto L_301430;
    r0 = 0;
    if ((s32)r5 > (s32)0) {
        r0 = r7 - 4;
        r1 = r6 - 4;
        if ((r5 & 1) != 0) {
            t8 = *G<u32>(r0 + 4);
            *G<u32>(r1 + 4) = t8;
            r2 = t8;
            r0 = r0 + 4;
            r1 = r1 + 4;
        }
        r2 = (u32)((s32)r5 >> 1);
        if ((u32)((s32)r5 >> 1) != 0) {
        L_301398:
            *G<u32>(r1 + 4) = *G<u32>(r0 + 4);
            t10 = *G<u32>(r0 + 8);
            *G<u32>(r1 + 8) = t10;
            cnd_301398 = r2 != 1;
            r3 = t10;
            r2 = r2 - 1;
            r0 = r0 + 8;
            r1 = r1 + 8;
            if (cnd_301398) goto L_301398;
        }
        r0 = r5;
    }
    if ((s32)r4 > (s32)r0) {
    L_3013bc:
        t11 = *G<u32>(r8 + ((r0 - r5) << 2));
        t12 = *G<u32>(r7 + (r0 << 2));
        *G<u32>(r6 + (r0 << 2)) = t12 ^ t11;
        cnd_3013bc = (s32)r4 > (s32)(r0 + 1);
        r1 = t12 ^ t11;
        r2 = t11;
        r0 = r0 + 1;
        if (cnd_3013bc) goto L_3013bc;
    }
    t13 = *G<u32>(r9);
    *G<u32>(r9 + 4) = r4;
    *G<u32>(r9 + 8) = r10;
    if (t13 != 0) { t14 = (u32)sub_30A60C(t13, 0, 0, r3); }
    *G<u32>(r9) = r6;
    r0 = ((r4 == 0) ? 0 : ((t13 != 0) ? t14 : t13));
    r1 = r6;
    if (r4 == 0) goto L_301430;
    if ((s32)r4 > (s32)1) {
        t15 = *G<u32>(r1);
        r0 = ((t15 == 0) ? 1 : t15);
        if (t15 == 0) goto L_301450;
    }
    t17 = (u32)sub_3216CC(r6, r1, *G<u32>(r9 + 4) << 2, r3);
    t18 = xr.r1;
    r0 = t17;
    r2 = 0;
    r1 = t18;
    r3 = 0;
    r14 = 0;
L_30142c:
    r0 = 1;
L_301430:
    return r0;
L_301434:
    return sub_3030CC(r9, r1);
L_301440:
    return sub_3030CC(r9, r0);
L_301450:
    if ((s32)r0 < (s32)r4) {
        t19 = *G<u32>(r1 + (r0 << 2));
        r2 = t19;
        r0 = ((t19 == 0) ? (r0 + 1) : r0);
        if (t19 == 0) goto L_301450;
    }
    if (r0 == r4) {
        t20 = *G<u32>(0x600b88);
        *G<u32>(r9) = t20;
        r0 = t20;
        goto L_30142c;
    }
    t21 = *G<u32>(r9 + 4);
    *G<u32>(r9 + 4) = t21 - r0;
    t22 = (u32)sub_3216CC(r6, r6 + (r0 << 2), (t21 - r0) << 2, r3);
    t23 = xr.r1;
    r2 = 0;
    r1 = t23;
    r0 = t22;
    r3 = 0;
    r14 = 0;
    goto L_30142c;
}

// 0x3014ac: machine-generated draft
// not decompiled yet: sub_378818
GFUNC(0x3014ac, u32, sub_3014AC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    bool cnd_3014ac{};
    const Frame fr(16);   // 16 bytes of locals
    t1 = *G<u32>(0x540da4);
    if (t1 != 0) { t2 = *G<u16>(r0); }
    cnd_3014ac = (t1 == 0) || (((t1 != 0) ? t2 : r1) == 0);
    r5 = r0;
    r4 = r1;
    r0 = t1;
    r1 = ((t1 != 0) ? t2 : r1);
    if (!(cnd_3014ac)) {
        t3 = (u32)sub_378818(r0, fr + 0, 1, r5);
        t4 = xr.r1;
        if (r4 != 0) { t5 = fcall(r4, ((r4 != 0) ? r5 : t3), t4); }
        r3 = 0;
        r2 = 0;
        r1 = t4;
        r0 = ((r4 != 0) ? t5 : ((r4 != 0) ? r5 : t3));
        r14 = 0;
    }
    return r0;
}

// 0x3014f4: machine-generated draft
GFUNC(0x3014f4, u32, sub_3014F4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{};
    float f1{}, f2{}, f3{}, f4{}, f5{}, f6{}, f7{}, f8{}, f9{}, f10{}, f11{}, f12{}, f13{}, f14{}, f15{}, f16{}, f17{};
    u32 sv_30151c_r3{}, t1{}, t11{}, t12{}, t13{}, t14{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t3{}, t7{}, t8{};
    double t10{}, t15{}, t16{}, t17{}, t18{}, t19{}, t26{}, t27{}, t28{}, t29{}, t30{}, t4{}, t5{}, t6{}, t9{};
    bool cnd_30150c{};
    t1 = *G<u32>(0x59ea0c);
    r5 = 0x59ea04;
    r12 = t1;
    if ((t1 + 1) != 0) {
        cnd_30150c = (((r12 << 2) + 0x11) + 1) == 0;
        r4 = (r12 << 2) + 0x11;
        r12 = r12 << 2;
        if (!(cnd_30150c)) {
            t2 = ((r3 - r2) * ((r3 - r2) + 1)) + (((r3 - r2) * ((r3 - r2) + 1)) >> 0x1f);
            t3 = *G<u32>(r5);
            t4 = (double)(s32)(r2 - r1);
            t5 = (double)(s32)(r2 - r1);
            t6 = (double)(s32)(u32)((s32)t2 >> 1);
            t7 = *G<u32>((t3 + (((r0 * r4) + r2) << 4)) + 8);
            t8 = *G<u32>((t3 + (((r0 * r4) + r2) << 4)) + 0xc);
            t9 = (double)(s32)(r3 - r2);
            t10 = (double)(s32)(r3 - r2);
            t11 = *G<u32>((t3 + (((r0 * r4) + r1) << 4)) + 8);
            t12 = *G<u32>((t3 + (((r0 * r4) + r1) << 4)) + 0xc);
            t13 = *G<u32>(0x600cf8);
            t14 = *G<u32>(0x600cfc);
            t15 = mkd(t7, t8) - mkd(t11, t12);
            t16 = t15 / t4;
            t17 = t16 * t9;
            t18 = t17 + (t6 * mkd(t13, t14));
            t19 = t18 + mkd(t7, t8);
            *G<u32>((t3 + (((r0 * r4) + r3) << 4)) + 8) = lo32(t19);
            *G<u32>((t3 + (((r0 * r4) + r3) << 4)) + 0xc) = hi32(t19);
            t20 = *G<u32>(t3 + (((r0 * r4) + r1) << 4));
            t21 = *G<u32>((t3 + (((r0 * r4) + r1) << 4)) + 4);
            t22 = *G<u32>(t3 + (((r0 * r4) + r2) << 4));
            t23 = *G<u32>((t3 + (((r0 * r4) + r2) << 4)) + 4);
            t24 = *G<u32>(0x600cf0);
            t25 = *G<u32>(0x600cf4);
            t26 = mkd(t22, t23) - mkd(t20, t21);
            t27 = t26 / t5;
            t28 = t27 * t10;
            t29 = t28 + (t6 * mkd(t24, t25));
            t30 = t29 + mkd(t22, t23);
            *G<u32>(t3 + (((r0 * r4) + r3) << 4)) = lo32(t30);
            *G<u32>((t3 + (((r0 * r4) + r3) << 4)) + 4) = hi32(t30);
            r12 = t3 + (((r0 * r4) + r1) << 4);
            r6 = (r0 * r4) + r2;
            r7 = (r0 * r4) + r1;
            f1 = u2f(hi32(t30));
            f0 = u2f(lo32(t30));
            f14 = u2f(lo32(t4));
            f15 = u2f(hi32(t4));
            f12 = u2f(lo32(t5));
            f13 = u2f(hi32(t5));
            f2 = u2f(lo32(t6));
            f3 = u2f(hi32(t6));
            f4 = u2f(lo32(t29));
            f5 = u2f(hi32(t29));
            f10 = u2f(lo32(t27));
            f11 = u2f(hi32(t27));
            f8 = u2f(lo32(t10));
            f9 = u2f(hi32(t10));
            f6 = u2f(t24);
            f7 = u2f(t25);
            f16 = u2f(lo32(t16));
            f17 = u2f(hi32(t16));
            r1 = t3 + (((r0 * r4) + r2) << 4);
            r2 = 0x600cf0;
            sv_30151c_r3 = (r0 * r4) + r3;
            r0 = t3 + (((r0 * r4) + r3) << 4);
            r3 = sv_30151c_r3;
        }
    }
    return r0;
}

// 0x3015d0: machine-generated draft
GFUNC(0x3015d0, u32, sub_3015D0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{};
    float f1{}, f2{}, f3{}, f4{}, f5{}, f6{}, f7{}, f8{}, f9{}, f10{}, f11{}, f12{}, f13{}, f14{}, f15{}, f16{}, f17{};
    u32 sv_3015f8_r3{}, t1{}, t11{}, t12{}, t13{}, t14{}, t2{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t3{}, t7{}, t8{};
    double t10{}, t15{}, t16{}, t17{}, t18{}, t19{}, t26{}, t27{}, t28{}, t29{}, t30{}, t4{}, t5{}, t6{}, t9{};
    bool cnd_3015e8{};
    t1 = *G<u32>(0x59ea0c);
    r5 = 0x59ea04;
    r12 = t1;
    if ((t1 + 1) != 0) {
        cnd_3015e8 = (((r12 << 2) + 0x11) + 1) == 0;
        r4 = (r12 << 2) + 0x11;
        r12 = r12 << 2;
        if (!(cnd_3015e8)) {
            t2 = ((r3 - r2) * ((r3 - r2) + 1)) + (((r3 - r2) * ((r3 - r2) + 1)) >> 0x1f);
            t3 = *G<u32>(r5 + 4);
            t4 = (double)(s32)(r2 - r1);
            t5 = (double)(s32)(r2 - r1);
            t6 = (double)(s32)(u32)((s32)t2 >> 1);
            t7 = *G<u32>((t3 + (((r0 * r4) + r2) << 4)) + 8);
            t8 = *G<u32>((t3 + (((r0 * r4) + r2) << 4)) + 0xc);
            t9 = (double)(s32)(r3 - r2);
            t10 = (double)(s32)(r3 - r2);
            t11 = *G<u32>((t3 + (((r0 * r4) + r1) << 4)) + 8);
            t12 = *G<u32>((t3 + (((r0 * r4) + r1) << 4)) + 0xc);
            t13 = *G<u32>(0x600d08);
            t14 = *G<u32>(0x600d0c);
            t15 = mkd(t7, t8) - mkd(t11, t12);
            t16 = t15 / t4;
            t17 = t16 * t9;
            t18 = t17 + (t6 * mkd(t13, t14));
            t19 = t18 + mkd(t7, t8);
            *G<u32>((t3 + (((r0 * r4) + r3) << 4)) + 8) = lo32(t19);
            *G<u32>((t3 + (((r0 * r4) + r3) << 4)) + 0xc) = hi32(t19);
            t20 = *G<u32>(t3 + (((r0 * r4) + r1) << 4));
            t21 = *G<u32>((t3 + (((r0 * r4) + r1) << 4)) + 4);
            t22 = *G<u32>(t3 + (((r0 * r4) + r2) << 4));
            t23 = *G<u32>((t3 + (((r0 * r4) + r2) << 4)) + 4);
            t24 = *G<u32>(0x600d00);
            t25 = *G<u32>(0x600d04);
            t26 = mkd(t22, t23) - mkd(t20, t21);
            t27 = t26 / t5;
            t28 = t27 * t10;
            t29 = t28 + (t6 * mkd(t24, t25));
            t30 = t29 + mkd(t22, t23);
            *G<u32>(t3 + (((r0 * r4) + r3) << 4)) = lo32(t30);
            *G<u32>((t3 + (((r0 * r4) + r3) << 4)) + 4) = hi32(t30);
            r12 = t3 + (((r0 * r4) + r1) << 4);
            r6 = (r0 * r4) + r2;
            r7 = (r0 * r4) + r1;
            f1 = u2f(hi32(t30));
            f0 = u2f(lo32(t30));
            f14 = u2f(lo32(t4));
            f15 = u2f(hi32(t4));
            f12 = u2f(lo32(t5));
            f13 = u2f(hi32(t5));
            f2 = u2f(lo32(t6));
            f3 = u2f(hi32(t6));
            f4 = u2f(lo32(t29));
            f5 = u2f(hi32(t29));
            f10 = u2f(lo32(t27));
            f11 = u2f(hi32(t27));
            f8 = u2f(lo32(t10));
            f9 = u2f(hi32(t10));
            f6 = u2f(t24);
            f7 = u2f(t25);
            f16 = u2f(lo32(t16));
            f17 = u2f(hi32(t16));
            r1 = t3 + (((r0 * r4) + r2) << 4);
            r2 = 0x600cf0;
            sv_3015f8_r3 = (r0 * r4) + r3;
            r0 = t3 + (((r0 * r4) + r3) << 4);
            r3 = sv_3015f8_r3;
        }
    }
    return r0;
}

// 0x3016ac: machine-generated draft
GFUNC(0x3016ac, u32, sub_3016AC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r12{};
    float f1{}, f2{}, f3{}, f4{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    float sv_301790_f0{};
    bool cnd_3016ac{}, cnd_3016f4{}, cnd_301790{};
    t1 = *G<u32>(r0);
    if (t1 != 0) { t2 = *G<u32>(r0 + 4); }
    cnd_3016ac = (t1 == 0) || (((t1 != 0) ? t2 : r2) == 0);
    r1 = t1;
    r2 = ((t1 != 0) ? t2 : r2);
    if (!(cnd_3016ac)) {
        t3 = *G<u32>(r0 + 8);
        r3 = t3;
        r4 = r2 + r1;
        if (t3 != 0) {
            t4 = *G<u32>(r0 + 0xc);
            r12 = t4;
            r4 = r4 + r3;
            if (t4 != 0) {
                t5 = *G<u32>(r0 + 0x10);
                r0 = t5;
                r4 = r4 + r12;
                if (t5 == 0) goto L_3017b4;
                cnd_3016f4 = (s32)(r4 + r0) < (s32)7;
                r4 = r4 + r0;
                if (!(cnd_3016f4)) {
                    t6 = !(fabsf((((float)(s32)r4 * 0.1428571492433548f) - (float)(s32)r1)) < (((float)(s32)r4 * 0.1428571492433548f) * 0.7042253613471985f));
                    f0 = (float)(s32)r4 * 0.1428571492433548f;
                    f1 = ((float)(s32)r4 * 0.1428571492433548f) * 0.7042253613471985f;
                    f4 = 0.1428571492433548f;
                    f2 = fabsf((((float)(s32)r4 * 0.1428571492433548f) - (float)(s32)r1));
                    f3 = (float)(s32)r1;
                    if (t6 == 0) {
                        f2 = fabsf((f0 - (float)(s32)r2));
                        if (fabsf((f0 - (float)(s32)r2)) < f1) {
                            f2 = fabsf((f0 * 3.0f - (float)(s32)r3));
                            f3 = 3.0f;
                            f4 = f1 * 3.0f;
                            if (fabsf((f0 * 3.0f - (float)(s32)r3)) < (f1 * 3.0f)) {
                                f2 = fabsf((f0 - (float)(s32)r12));
                                if (fabsf((f0 - (float)(s32)r12)) < f1) {
                                    cnd_301790 = fabsf((f0 - (float)(s32)r0)) < f1;
                                    f2 = (float)(s32)r0;
                                    sv_301790_f0 = fabsf((f0 - (float)(s32)r0));
                                    r0 = ((fabsf((f0 - (float)(s32)r0)) < f1) ? 1 : r0);
                                    f0 = sv_301790_f0;
                                    if (cnd_301790) goto L_3017b4;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    r0 = 0;
L_3017b4:
    return r0;
}

// 0x3017c8: machine-generated draft
GFUNC(0x3017c8, u32, sub_3017C8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r12{};
    u32 t1{}, t2{}, t3{}, t5{}, t6{};
    bool cnd_3017f4{};
    r3 = 1;
    if ((s32)r0 >= (s32)0) {
        t1 = *G<u32>(0x5fa9ac);
        if (((s32)t1 >= (s32)r0) && ((s32)r1 >= (s32)0)) { t2 = *G<u32>(0x5fa9b0); }
        t3 = ((((s32)t1 >= (s32)r0) && ((s32)r1 >= (s32)0)) ? ((s32)((((s32)t1 >= (s32)r0) && ((s32)r1 >= (s32)0)) ? t2 : r4) < (s32)r1) : (((s32)t1 < (s32)r0) || ((s32)r1 < (s32)0)));
        r2 = 0x5fa958;
        r12 = t1;
        r4 = ((((s32)t1 >= (s32)r0) && ((s32)r1 >= (s32)0)) ? t2 : r4);
        if (t3 == 0) {
            t5 = *G<u32>(*G<u32>(r2 + 0x5c) + ((((r1 * r12) + r0) >> 5) << 2));
            t6 = (((t5 & lslr(r3, (((r1 * r12) + r0) & 0x1f))) != 0) ? 1 : (((r1 * r12) + r0) & 0x1f));
            cnd_3017f4 = (t5 & lslr(r3, (((r1 * r12) + r0) & 0x1f))) != 0;
            r2 = ((r1 * r12) + r0) >> 5;
            r0 = t6;
            r1 = t5;
            if (cnd_3017f4) goto L_301818;
        }
    }
    r0 = 0;
L_301818:
    return r0;
}

// 0x301824: machine-generated draft
// not decompiled yet: sub_2F2EF8, sub_309F3C, sub_3150D4
GFUNC(0x301824, u32, sub_301824, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    float f16{}, f17{}, f18{};
    u32 t10{}, t11{}, t12{}, t13{}, t14{}, t17{}, t18{}, t19{}, t2{}, t20{}, t21{}, t22{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t33{}, t4{}, t5{}, t6{}, t9{};
    float t16{}, t24{}, t32{}, t8{};
    bool cnd_3018c4{}, cnd_3018e4{}, cnd_301a00{}, cnd_301a20{};
    const Frame fr(48);   // 48 bytes of locals
    t2 = *G<u32>(*G<u32>(0x54090c));
    r2 = (u32)(u16)t2;
    r7 = 0x40c90fdb;
    f17 = 0.03490658476948738f;
    f18 = 0.0f;
    f16 = 6.2831854820251465f;
    if (((u32)(u16)t2 & 0x200) == 0) goto L_30198c;
    r4 = ((r1 != 0) ? 0 : r4);
    if (r1 == 0) goto L_3018fc;
L_301864:
    t3 = (u32)sub_309F3C(r4);
    r0 = t3;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r6 = t3;
    if (t3 != 0) {
        t4 = *G<u32>(r6 + 0x10);
        t5 = *G<u32>(t4 + 0x10);
        r5 = t4;
        r0 = t5;
        if ((t5 & 8) != 0) {
            t6 = (u32)sub_2F2EF8(r5 + 0x2c, r5 + 0x38, r2, r3);
            r1 = 0;
            r0 = t6;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        *G<u32>(fr + 0) = *G<u32>(r5 + 0x2c);
        t8 = *G<float>(r5 + 0x30);
        *G<float>(fr + 4) = t8;
        t9 = *G<u32>(r5 + 0x34);
        *G<u32>(fr + 8) = t9;
        *G<float>(fr + 4) = t8 - f17;
        r0 = t9;
        r5 = r5 + 0x2c;
        f0 = (((t8 - f17) < f18) ? ((t8 - f17) + f16) : (t8 - f17));
        if (!((t8 - f17) < f18)) {
            cnd_3018c4 = (s32)f2u(f0) <= (s32)r7;
            r0 = f2u(f0);
            f0 = (((s32)f2u(f0) > (s32)r7) ? (f0 - f16) : f0);
            if (cnd_3018c4) goto L_3018d8;
        }
        *G<float>(fr + 4) = f0;
    L_3018d8:
        t10 = (u32)sub_3150D4(r6, fr + 0, r2, r3);
        r1 = 0;
        r0 = t10;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    cnd_3018e4 = (s32)(r4 + 1) < (s32)8;
    r4 = r4 + 1;
    if (cnd_3018e4) goto L_301864;
L_3018f0:
    return r0;
L_3018fc:
    t11 = (u32)sub_309F3C(r0);
    r0 = t11;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t11;
    if (t11 == 0) goto L_3018f0;
    t12 = *G<u32>(r5 + 0x10);
    t13 = *G<u32>(t12 + 0x10);
    r4 = t12;
    r0 = t13;
    if ((t13 & 8) != 0) {
        t14 = (u32)sub_2F2EF8(r4 + 0x2c, r4 + 0x38, r2, r3);
        r1 = 0;
        r0 = t14;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(fr + 0) = *G<u32>(r4 + 0x2c);
    t16 = *G<float>(r4 + 0x30);
    *G<float>(fr + 4) = t16;
    t17 = *G<u32>(r4 + 0x34);
    *G<u32>(fr + 8) = t17;
    *G<float>(fr + 4) = t16 - f17;
    r0 = t17;
    r4 = r4 + 0x2c;
    f0 = t16 - f17;
    if (!((t16 - f17) < f18)) goto L_301960;
L_301958:
    f0 = f0 + f16;
    goto L_301970;
L_301960:
    r0 = f2u(f0);
    if ((s32)f2u(f0) <= (s32)r7) goto L_301974;
L_30196c:
    f0 = f0 - f16;
L_301970:
    *G<float>(fr + 4) = f0;
L_301974:
    t18 = (u32)sub_3150D4(r5, fr + 0, r2, r3);
    return t18;
L_30198c:
    if ((r2 & 0x100) == 0) goto L_3018f0;
    r4 = ((r1 != 0) ? 0 : r4);
    if (r1 != 0) {
    L_3019a0:
        t19 = (u32)sub_309F3C(r4);
        r0 = t19;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r6 = t19;
        if (t19 != 0) {
            t20 = *G<u32>(r6 + 0x10);
            t21 = *G<u32>(t20 + 0x10);
            r5 = t20;
            r0 = t21;
            if ((t21 & 8) != 0) {
                t22 = (u32)sub_2F2EF8(r5 + 0x2c, r5 + 0x38, r2, r3);
                r1 = 0;
                r0 = t22;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            *G<u32>(fr + 0) = *G<u32>(r5 + 0x2c);
            t24 = *G<float>(r5 + 0x30);
            *G<float>(fr + 4) = t24;
            t25 = *G<u32>(r5 + 0x34);
            *G<u32>(fr + 8) = t25;
            *G<float>(fr + 4) = t24 + f17;
            r0 = t25;
            r5 = r5 + 0x2c;
            f0 = (((t24 + f17) < f18) ? ((t24 + f17) + f16) : (t24 + f17));
            if (!((t24 + f17) < f18)) {
                cnd_301a00 = (s32)f2u(f0) <= (s32)r7;
                r0 = f2u(f0);
                f0 = (((s32)f2u(f0) > (s32)r7) ? (f0 - f16) : f0);
                if (cnd_301a00) goto L_301a14;
            }
            *G<float>(fr + 4) = f0;
        L_301a14:
            t26 = (u32)sub_3150D4(r6, fr + 0, r2, r3);
            r1 = 0;
            r0 = t26;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        cnd_301a20 = (s32)(r4 + 1) < (s32)8;
        r4 = r4 + 1;
        if (cnd_301a20) goto L_3019a0;
        return r0;
    }
    t27 = (u32)sub_309F3C(r0);
    r0 = t27;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = t27;
    if (t27 == 0) goto L_3018f0;
    t28 = *G<u32>(r5 + 0x10);
    t29 = *G<u32>(t28 + 0x10);
    r4 = t28;
    r0 = t29;
    if ((t29 & 8) != 0) {
        t30 = (u32)sub_2F2EF8(r4 + 0x2c, r4 + 0x38, r2, r3);
        r1 = 0;
        r0 = t30;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    *G<u32>(fr + 0) = *G<u32>(r4 + 0x2c);
    t32 = *G<float>(r4 + 0x30);
    *G<float>(fr + 4) = t32;
    t33 = *G<u32>(r4 + 0x34);
    *G<u32>(fr + 8) = t33;
    *G<float>(fr + 4) = t32 + f17;
    r0 = t33;
    r4 = r4 + 0x2c;
    f0 = t32 + f17;
    if ((t32 + f17) < f18) goto L_301958;
    r0 = f2u(f0);
    if ((s32)f2u(f0) <= (s32)r7) goto L_301974;
    goto L_30196c;
}

// 0x301ab8: machine-generated draft
// not decompiled yet: sub_307C7C, sub_307CFC, sub_307D7C, sub_307DB8, sub_307DC4, sub_309F3C
GFUNC(0x301ab8, u32, sub_301AB8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f2{}, f3{}, f16{}, f17{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t5{};
    float sv_301bec_f0{}, t17{}, t7{};
    bool cnd_301ab8{}, cnd_301bcc{};
    const Frame fr(64);   // 64 bytes of locals
    t1 = (u32)sub_307DC4(r1);
    *G<u32>(fr + 8) = *G<u32>(t1);
    *G<u32>(fr + 0xc) = *G<u32>(t1 + 4);
    *G<u32>(fr + 0x10) = *G<u32>(t1 + 8);
    t5 = (u32)sub_307DB8(r1);
    *G<u32>(fr + 0x14) = *G<u32>(t5);
    t7 = *G<float>(t5 + 4);
    *G<float>(fr + 0x18) = t7;
    *G<u32>(fr + 0x1c) = *G<u32>(t5 + 8);
    *G<float>(fr + 0xc) = *G<float>(fr + 0xc) - f0;
    *G<float>(fr + 0x18) = t7 - f0;
    t10 = (u32)sub_307D7C(r1, fr + 8);
    t11 = (u32)sub_307CFC(r1, fr + 0x14);
    t12 = (u32)sub_307C7C(r0, 0, r2);
    if (r2 == 0) { t13 = *G<u32>(r0 + 0x464); }
    cnd_301ab8 = r2 == 0;
    r6 = r0;
    r5 = ((r2 == 0) ? t13 : r1);
    f16 = f1 + 100.0f;
    f17 = f1;
    r4 = r2;
    r14 = 0;
    r3 = 0;
    r0 = t12;
    r1 = 0;
    r2 = 0;
    if (!(cnd_301ab8)) {
        r1 = 0xffff8001;
        r2 = 0;
        r0 = (u32)(u16)0;
        r4 = 0;
        r5 = (u32)(u16)0 | 0x80010000;
    L_301b7c:
        t14 = (u32)sub_309F3C(r4);
        r0 = t14;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t14 != 0) {
            t15 = (u32)(s32)*G<s16>((r6 + ((r4 + (r4 << 1)) << 4)) + 0x466);
            r0 = (r6 + ((r4 + (r4 << 1)) << 4)) + 0x400;
            r2 = (u32)((s32)r5 >> 0x10);
            r1 = t15;
            if ((s32)t15 > (s32)(u32)((s32)r5 >> 0x10)) {
                t16 = *G<u16>(r0 + 0x64);
                r2 = t16;
                r0 = (((r1 << 0x10) | (u32)(u16)r5) >> 0x10) << 0x10;
                r5 = ((((r1 << 0x10) | (u32)(u16)r5) >> 0x10) << 0x10) | (u32)(u16)t16;
                r1 = (u32)(u16)t16;
            }
        }
        cnd_301bcc = (s32)(r4 + 1) < (s32)8;
        r4 = r4 + 1;
        if (cnd_301bcc) goto L_301b7c;
    }
    t17 = *G<float>(fr + 0x10);
    f0 = t17;
    r0 = (u32)((s32)r5 >> 0x10);
    if (t17 < f16) {
        f3 = f16 - f0;
        f1 = (f16 - f0) * 0.009999999776482582f;
        f2 = 50.0f;
        sv_301bec_f0 = u2f(ftos(((float)(s32)r0 - ((f16 - f0) * 0.009999999776482582f) * 50.0f)));
        r0 = ftos(((float)(s32)r0 - ((f16 - f0) * 0.009999999776482582f) * 50.0f));
        f0 = sv_301bec_f0;
    }
    return (((s32)r0 <= (s32)0x78) ? 0 : (((s32)r0 > (s32)0x78) ? 1 : r0));
}

// 0x301c38: machine-generated draft
// not decompiled yet: sub_307C7C, sub_307CFC, sub_307D7C, sub_307DB8, sub_307DC4, sub_309F3C
GFUNC(0x301c38, u32, sub_301C38, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r14{};
    float f2{}, f3{}, f16{}, f17{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t5{};
    float sv_301d6c_f0{}, t17{}, t7{};
    bool cnd_301c38{}, cnd_301d4c{};
    const Frame fr(64);   // 64 bytes of locals
    t1 = (u32)sub_307DC4(r1);
    *G<u32>(fr + 8) = *G<u32>(t1);
    *G<u32>(fr + 0xc) = *G<u32>(t1 + 4);
    *G<u32>(fr + 0x10) = *G<u32>(t1 + 8);
    t5 = (u32)sub_307DB8(r1);
    *G<u32>(fr + 0x14) = *G<u32>(t5);
    t7 = *G<float>(t5 + 4);
    *G<float>(fr + 0x18) = t7;
    *G<u32>(fr + 0x1c) = *G<u32>(t5 + 8);
    *G<float>(fr + 0xc) = *G<float>(fr + 0xc) + f0;
    *G<float>(fr + 0x18) = t7 + f0;
    t10 = (u32)sub_307D7C(r1, fr + 8);
    t11 = (u32)sub_307CFC(r1, fr + 0x14);
    t12 = (u32)sub_307C7C(r0, 0, r2);
    if (r2 == 0) { t13 = *G<u32>(r0 + 0x464); }
    cnd_301c38 = r2 == 0;
    r6 = r0;
    r5 = ((r2 == 0) ? t13 : r1);
    f16 = f1 + 100.0f;
    f17 = f1;
    r4 = r2;
    r14 = 0;
    r3 = 0;
    r0 = t12;
    r1 = 0;
    r2 = 0;
    if (!(cnd_301c38)) {
        r1 = 0xffff8001;
        r2 = 0;
        r0 = (u32)(u16)0;
        r4 = 0;
        r5 = (u32)(u16)0 | 0x80010000;
    L_301cfc:
        t14 = (u32)sub_309F3C(r4);
        r0 = t14;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t14 != 0) {
            t15 = (u32)(s32)*G<s16>((r6 + ((r4 + (r4 << 1)) << 4)) + 0x466);
            r0 = (r6 + ((r4 + (r4 << 1)) << 4)) + 0x400;
            r2 = (u32)((s32)r5 >> 0x10);
            r1 = t15;
            if ((s32)t15 > (s32)(u32)((s32)r5 >> 0x10)) {
                t16 = *G<u16>(r0 + 0x64);
                r2 = t16;
                r0 = (((r1 << 0x10) | (u32)(u16)r5) >> 0x10) << 0x10;
                r5 = ((((r1 << 0x10) | (u32)(u16)r5) >> 0x10) << 0x10) | (u32)(u16)t16;
                r1 = (u32)(u16)t16;
            }
        }
        cnd_301d4c = (s32)(r4 + 1) < (s32)8;
        r4 = r4 + 1;
        if (cnd_301d4c) goto L_301cfc;
    }
    t17 = *G<float>(fr + 0x10);
    f0 = t17;
    r0 = (u32)((s32)r5 >> 0x10);
    if (t17 < f16) {
        f3 = f16 - f0;
        f1 = (f16 - f0) * 0.009999999776482582f;
        f2 = 50.0f;
        sv_301d6c_f0 = u2f(ftos(((float)(s32)r0 + ((f16 - f0) * 0.009999999776482582f) * 50.0f)));
        r0 = ftos(((float)(s32)r0 + ((f16 - f0) * 0.009999999776482582f) * 50.0f));
        f0 = sv_301d6c_f0;
    }
    return (((s32)(r0 + 0x78) >= (s32)0) ? 0 : (((s32)(r0 + 0x78) < (s32)0) ? 1 : r0));
}

// 0x301db8: machine-generated draft
// not decompiled yet: sub_1A9098, sub_1A91BC, sub_1A94FC, sub_1A95DC, sub_303DFC, sub_303E90, sub_303EEC, sub_303F0C, sub_303F58, sub_303F78, sub_303FB4, sub_303FD4, sub_304050, sub_305B28, sub_320DD4
GFUNC(0x301db8, u32, sub_301DB8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f2{}, f3{}, f16{};
    u32 t1{}, t10{}, t11{}, t13{}, t15{}, t17{}, t19{}, t21{}, t23{}, t25{}, t26{}, t28{}, t29{}, t3{}, t30{}, t31{}, t33{}, t35{}, t36{}, t39{}, t4{}, t40{}, t42{}, t44{}, t46{}, t47{}, t5{}, t50{}, t52{}, t54{}, t55{}, t56{}, t57{}, t58{}, t60{}, t62{}, t63{}, t65{}, t67{}, t69{}, t7{}, t70{}, t73{}, t75{};
    float t76{}, t77{}, t78{};
    bool cnd_301ef8{};
    t1 = *G<u32>(r0);
    r5 = r0;
    r7 = r1;
    r6 = r2;
    r4 = 0xffffffff;
    r8 = 0x540a10;
    r1 = t1;
    if (t1 != 0) {
        t3 = (u32)sub_304050(*G<u32>(r8), r1, 1, 0, f0, f1);
        t4 = *G<u32>(r5);
        t5 = *G<u32>(t4 + 8);
        r0 = t4;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
        r4 = t5;
    }
    t7 = (u32)sub_1A9098(*G<u32>(0x540b40), 0xc33, 0x3020a0, 0x64, f0);
    t10 = *G<u32>(*G<u32>(*G<u32>(0x540ae0)) + 8);
    t11 = (u32)sub_303FD4(t10, 1);
    t13 = *G<u8>(*G<u32>(0x540b40) + 6);
    r9 = 0x540b40;
    r1 = 0;
    r3 = 0;
    r2 = 0;
    r0 = t13;
    r14 = 0;
    r11 = t10;
    r10 = 0x5408e8;
    if (t13 == 1) {
    L_301e3c:
        t15 = (u32)sub_320DD4(*G<u32>(r10));
        t17 = *G<u8>(*G<u32>(r9) + 6);
        r0 = t17;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t17 == 1) goto L_301e3c;
    }
    t19 = (u32)sub_1A91BC(*G<u32>(r9), 2);
    t21 = *G<u8>(*G<u32>(r9) + 6);
    r0 = t21;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    if (t21 == 0) {
    L_301e70:
        t23 = (u32)sub_320DD4(*G<u32>(r10));
        t25 = *G<u8>(*G<u32>(r9) + 6);
        r0 = t25;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t25 == 0) goto L_301e70;
    }
    t26 = (u32)sub_303FB4(0x45, 0, 0, 0, 0.0f, f1, 0, 0, f2, f3);
    t28 = (u32)sub_303F78(0xff, 0xff, 0xff, 0);
    t29 = (u32)sub_303F58(0, 0, 0, 0, 0.10000000149011612f, 0.0f, 0, 0, 0.0f, 0.0f);
    t30 = (u32)sub_303F0C();
    t31 = (u32)sub_303EEC(0, 0, 0, 0, 0.20000000298023224f, 0.0f, 0, 0, 0.0f, 0.0f);
    r0 = t31;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f16 = 0.10000000149011612f;
    if ((s32)r4 >= (s32)0) {
        t33 = (u32)sub_303E90(*G<u32>(r8), r4);
        r0 = t33;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    if (r7 != 0) {
        r4 = 0;
        if (r6 > 0) {
        L_301ef8:
            t35 = (u32)sub_320DD4(*G<u32>(r10));
            cnd_301ef8 = r6 > (r4 + 1);
            r0 = t35;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r4 = r4 + 1;
            if (cnd_301ef8) goto L_301ef8;
        }
        t36 = (u32)sub_303DFC(0, r7, 0, 0, 0.0f, f1);
        *G<u32>(r5) = t36;
        t39 = vcall(t36, 7, 0, 0);
        t77 = xr.s1;
        t76 = xr.s0;
        r1 = 0;
        r0 = t39;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f0 = t76;
        f1 = t77;
        if (t39 == 0) goto L_301fe8;
        t40 = *G<u32>(r5);
        t42 = (u32)sub_304050(*G<u32>(r8), t40, 1, 0, f0, f1);
        t44 = *G<u32>(*G<u32>(r5) + 8);
        t46 = (u32)sub_303E90(*G<u32>(r8), t44);
        r1 = 0;
        r0 = t46;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t47 = (u32)sub_303DFC(4, 0x41, 0, 0, 0.0f, f1);
    *G<u32>(r5) = t47;
    t50 = vcall(t47, 7, 0, 0);
    t52 = (u32)sub_1A94FC(*G<u32>(r9), 0, 0, 0);
    r1 = 0;
    r0 = t52;
    r2 = 0;
    r3 = 0;
    r14 = 0;
L_301f84:
    t54 = (u32)sub_305B28(*G<u32>(r9), 0, r2, r3);
    r0 = t54;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t54 == 0) goto L_30200c;
    t55 = (u32)sub_303FD4(r11, 0);
    t56 = *G<u32>(r9);
    t57 = (u32)(s32)*G<s8>(t56 + 0x20);
    r1 = 0;
    r0 = t56;
    r14 = 0;
    r6 = t57;
    if (t57 == 0) goto L_302088;
    r0 = r6 - 3;
    r4 = 0x43;
    switch (r6 - 3) {
        case 0: goto L_302038;
        case 1: goto L_30203c;
        case 2: goto L_30203c;
        case 3: goto L_30203c;
        case 4: goto L_30203c;
        case 5: goto L_302020;
        case 6: goto L_302028;
        case 7: goto L_302030;
    }
    goto L_30203c;
L_301fe8:
    t58 = (u32)sub_303FD4(r11, 0);
    t60 = (u32)sub_1A95DC(*G<u32>(r9), 0, 0, r3, f0);
    return 1;
L_30200c:
    t62 = (u32)sub_320DD4(*G<u32>(r10));
    r0 = t62;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    goto L_301f84;
L_302020:
    r4 = 0x44;
    goto L_30203c;
L_302028:
    r4 = 0x45;
    goto L_30203c;
L_302030:
    r4 = 0x46;
    goto L_30203c;
L_302038:
    r4 = 0x47;
L_30203c:
    t63 = *G<u32>(r5);
    r1 = t63;
    if (t63 != 0) {
        t65 = (u32)sub_304050(*G<u32>(r8), r1, 1, 0, f0, f1);
        t67 = *G<u32>(*G<u32>(r5) + 8);
        t69 = (u32)sub_303E90(*G<u32>(r8), t67);
        r0 = t69;
        r2 = 0;
        r1 = 0;
        r3 = 0;
        r14 = 0;
    }
    t70 = (u32)sub_303DFC(2, r4, 0, 0, 0.0f, f1);
    *G<u32>(r5) = t70;
    t73 = vcall(t70, 7, 0, 0);
    t78 = xr.s0;
    r1 = 0;
    r0 = t73;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    f0 = t78;
L_302088:
    t75 = (u32)sub_1A95DC(*G<u32>(r9), 0, 0, r3, f0);
    return r6;
}

// 0x3020cc: machine-generated draft
// not decompiled yet: sub_1CC3CC, sub_2F22D0, sub_3D3784
GFUNC(0x3020cc, u32, sub_3020CC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 t1{}, t2{};
    t1 = *G<u32>(0x51b3f0);
    r1 = r0;
    r0 = t1;
    if (t1 != 0) {
        return sub_3D3784(r0, r1, 0, r3);
    }
    t2 = *G<u32>(0x540058);
    r0 = t2;
    if (t2 != 0) {
        return sub_1CC3CC(r0, r1, 0, r3);
    }
    return sub_2F22D0(*G<u32>(0x530640) + 0xb28, 0, 0, 0, f0, f1, 0, 0, f2, f3);
}

// 0x302118: machine-generated draft
// not decompiled yet: sub_3154A4, sub_31B9F4
GFUNC(0x302118, u32, sub_302118, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t10{}, t14{}, t18{}, t21{}, t3{}, t4{};
    const Frame fr(40);   // 40 bytes of locals
    t3 = *G<u32>(*G<u32>(*G<u32>(r1 + 0x98) + 0x10) + 0x48);
    t4 = *G<u32>(t3 + 0xc);
    *G<u32>(fr + 0) = t4;
    *G<u32>(fr + 4) = *G<u32>(t3 + 0x1c);
    *G<u32>(fr + 8) = *G<u32>(t3 + 0x2c);
    *G<u32>((r0 + ((r2 + (r2 << 1)) << 4)) + 0x438) = t4;
    *G<u32>((r0 + ((r2 + (r2 << 1)) << 4)) + 0x43c) = *G<u32>(fr + 4);
    *G<u32>((r0 + ((r2 + (r2 << 1)) << 4)) + 0x440) = *G<u32>(fr + 8);
    *G<float>((r0 + ((r2 + (r2 << 1)) << 4)) + 0x43c) = *G<float>((r0 + ((r2 + (r2 << 1)) << 4)) + 0x43c) + 30.0f;
    t10 = *G<u32>(r1 + 0x10);
    *G<u32>((r0 + ((r2 + (r2 << 1)) << 4)) + 0x444) = *G<u32>(t10 + 0x14);
    *G<u32>((r0 + ((r2 + (r2 << 1)) << 4)) + 0x448) = *G<u32>(t10 + 0x18);
    *G<u32>((r0 + ((r2 + (r2 << 1)) << 4)) + 0x44c) = *G<u32>(t10 + 0x1c);
    t14 = (u32)sub_3154A4((r0 + ((r2 + (r2 << 1)) << 4)) + 0x438, (r0 + ((r2 + (r2 << 1)) << 4)) + 0x444, fr + 0xc);
    *G<float>(fr + 0xc) = *G<float>(fr + 0xc) * 0.5f;
    *G<float>(fr + 0x10) = *G<float>(fr + 0x10) * 0.5f;
    *G<float>(fr + 0x14) = *G<float>(fr + 0x14) * 0.5f;
    t18 = (u32)sub_31B9F4((r0 + ((r2 + (r2 << 1)) << 4)) + 0x444, fr + 0xc, fr + 0);
    *G<u32>((r0 + ((r2 + (r2 << 1)) << 4)) + 0x450) = *G<u32>(fr + 0);
    *G<u32>((r0 + ((r2 + (r2 << 1)) << 4)) + 0x454) = *G<u32>(fr + 4);
    t21 = *G<u32>(fr + 8);
    *G<u32>((r0 + ((r2 + (r2 << 1)) << 4)) + 0x458) = t21;
    return t21;
}

// 0x30220c: machine-generated draft
// not decompiled yet: sub_171B9C, sub_2AA554, sub_2D6E50, sub_2D8698, sub_2D95BC, sub_2E9824, sub_2F6F3C, sub_2FCE0C, sub_309A20, sub_30A05C, sub_3175E4, sub_31B9F4
EXTRA_RESULTS(0x30220c, 50)
GFUNC(0x30220c, u32, sub_30220C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r12{}, r14{};
    float f3{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{};
    u32 ix_3027c8{}, t1{}, t10{}, t100{}, t102{}, t104{}, t106{}, t107{}, t109{}, t112{}, t113{}, t114{}, t115{}, t116{}, t118{}, t12{}, t120{}, t121{}, t124{}, t125{}, t127{}, t129{}, t131{}, t132{}, t135{}, t136{}, t138{}, t14{}, t140{}, t142{}, t143{}, t146{}, t147{}, t149{}, t15{}, t151{}, t152{}, t153{}, t154{}, t155{}, t156{}, t157{}, t158{}, t16{}, t160{}, t165{}, t167{}, t168{}, t17{}, t170{}, t175{}, t177{}, t178{}, t18{}, t180{}, t185{}, t186{}, t187{}, t188{}, t189{}, t19{}, t191{}, t192{}, t193{}, t195{}, t2{}, t20{}, t200{}, t202{}, t203{}, t206{}, t207{}, t208{}, t209{}, t211{}, t215{}, t22{}, t220{}, t221{}, t222{}, t224{}, t225{}, t226{}, t229{}, t23{}, t230{}, t232{}, t237{}, t239{}, t24{}, t241{}, t242{}, t244{}, t246{}, t248{}, t25{}, t250{}, t251{}, t254{}, t255{}, t257{}, t258{}, t26{}, t260{}, t261{}, t263{}, t266{}, t269{}, t27{}, t272{}, t273{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t36{}, t4{}, t40{}, t45{}, t47{}, t49{}, t5{}, t50{}, t53{}, t54{}, t56{}, t57{}, t58{}, t59{}, t60{}, t62{}, t63{}, t66{}, t67{}, t68{}, t69{}, t70{}, t71{}, t72{}, t74{}, t75{}, t76{}, t77{}, t78{}, t79{}, t8{}, t80{}, t81{}, t83{}, t84{}, t85{}, t86{}, t87{}, t88{}, t89{}, t9{}, t90{}, t92{}, t93{}, t95{}, t96{}, t99{};
    u64 t108{}, t110{}, t111{};
    float t162{}, t163{}, t172{}, t173{}, t182{}, t183{}, t197{}, t213{}, t214{}, t216{}, t217{}, t218{}, t227{}, t234{}, t235{}, t243{}, t252{}, t38{}, t39{}, t41{}, t42{}, t43{}, t51{}, t64{}, t65{};
    bool cnd_302344{}, cnd_30244c{}, cnd_302504{}, cnd_302a50{};
    u32 fl_3025a8a{}, fl_3025a8b{}, fl_3026a8a{}, fl_3026a8b{}, fl_3026b4a{}, fl_3026b4b{}, fl_302ca8a{}, fl_302ca8b{};
    const Frame fr(224);   // 224 bytes of locals
    t1 = *G<u8>(r0 + 0x3e8);
    r6 = r0;
    r4 = r2;
    r9 = r1;
    r8 = r3;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(0x530640);
        r10 = 0x530640;
        r7 = fr + 0x58;
        r5 = 0;
        r0 = t2;
        if ((s32)r9 >= (s32)0) {
            t3 = (u32)sub_2FCE0C(0, r2);
            *G<u32>(fr + 0) = r5;
            *G<u32>(fr + 4) = r5;
            t4 = (u32)sub_2AA554(r6, 0, t3, 0, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            t5 = (u32)sub_2D8698(t4, 0);
            t8 = (u32)sub_2FCE0C(0, r8);
            *G<u32>(fr + 0) = r5;
            *G<u32>(fr + 4) = r5;
            t9 = (u32)sub_2AA554(r6, 1, t8, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            t10 = (u32)sub_2D8698(t9, 2);
            *G<u32>(fr + 0) = r5;
            *G<u32>(fr + 4) = r5;
            t12 = (u32)sub_2AA554(r6, 2, 0xec, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            t14 = (u32)sub_30A05C(*G<u32>(r10) + 0xba8, r9, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            *G<u32>(fr + 0) = r7;
            t15 = (u32)sub_171B9C(t14, (u32)(u16)r4, (u32)(u16)r8, fr + 0xc, 0.0f, 0.0f, *G<u32>(fr + 0));
            t16 = xr.r1;
            r1 = t16;
            r0 = t15;
            r2 = 0;
            r14 = 0;
            r3 = 0;
            if (t15 == 0) goto L_303058;
        } else {
            t17 = (u32)sub_2FCE0C(0, r3);
            *G<u32>(fr + 0) = r5;
            *G<u32>(fr + 4) = r5;
            t18 = (u32)sub_2AA554(r6, 0, t17, 0, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            t19 = (u32)sub_2D8698(t18, 0);
            t20 = xr.r1;
            *G<u32>(fr + 0xc) = r5;
            *G<u32>(fr + 0x10) = r5;
            *G<u32>(fr + 0x14) = r5;
            r1 = t20;
            r0 = t19;
            r2 = 0;
            r14 = 0;
            r3 = 0;
            r4 = 0;
        L_302344:
            *G<u16>((r7 + (r4 << 1)) + 2) = r5;
            t22 = (u32)sub_2F6F3C(0, r8, r4 & 0xff, (r7 + (r4 << 1)) + 6);
            *G<u8>(r7 + r4) = t22;
            cnd_302344 = (s32)(r4 + 1) < (s32)2;
            r0 = t22;
            r3 = (r7 + (r4 << 1)) + 6;
            r2 = 0;
            r1 = 0;
            r14 = 0;
            r4 = r4 + 1;
            if (cnd_302344) goto L_302344;
        }
        t23 = *G<u8>(fr + 0xc);
        r2 = t23;
        r8 = 0;
        r12 = fr + 0x18;
        if (t23 != 0) {
            t24 = (u32)(s32)*G<s16>(fr + 0x12);
            *G<u32>(fr + 0x18) = r2;
            *G<u32>(fr + 0x1c) = t24;
            t25 = (u32)(s32)*G<s16>(fr + 0xe);
            *G<u32>(fr + 0x20) = t25;
            r0 = t25;
            r8 = 1;
        }
        t26 = *G<u8>(fr + 0xd);
        r3 = t26;
        if (t26 != 0) {
            *G<u32>(r12 + ((r8 + (r8 << 1)) << 2)) = r3;
            t27 = (u32)(s32)*G<s16>(fr + 0x14);
            *G<u32>((r12 + ((r8 + (r8 << 1)) << 2)) + 4) = t27;
            t28 = (u32)(s32)*G<s16>(fr + 0x10);
            *G<u32>((r12 + ((r8 + (r8 << 1)) << 2)) + 8) = t28;
            r0 = r12 + ((r8 + (r8 << 1)) << 2);
            r1 = t28;
            r8 = r8 + 1;
        }
        r1 = 0;
    L_3023d0:
        t29 = *G<u8>(r7 + r1);
        r12 = t29;
        if (t29 != 0) {
            r0 = 0;
            if (r2 != 0) {
                r0 = ((r12 != r2) ? 1 : r0);
                if (r12 == r2) goto L_302434;
            }
            if (r3 != 0) {
                if (r12 == r3) {
                    if ((s32)r0 >= (s32)0) goto L_302434;
                }
            }
            *G<u32>((fr + 0x18) + ((r8 + (r8 << 1)) << 2)) = r12;
            t30 = (u32)(s32)*G<s16>((r7 + (r1 << 1)) + 2);
            *G<u32>(((fr + 0x18) + ((r8 + (r8 << 1)) << 2)) + 4) = t30;
            t31 = (u32)(s32)*G<s16>((r7 + (r1 << 1)) + 6);
            r0 = (fr + 0x18) + ((r8 + (r8 << 1)) << 2);
            r4 = t30;
            r12 = t31;
            r8 = r8 + 1;
            goto L_302448;
        L_302434:
            t32 = (u32)(s32)*G<s16>((r7 + (r1 << 1)) + 6);
            r12 = t32;
            r4 = r0 + (r0 << 1);
            r0 = (fr + 0x18) + ((r0 + (r0 << 1)) << 2);
        L_302448:
            *G<u32>(r0 + 8) = r12;
        }
        cnd_30244c = (s32)(r1 + 1) < (s32)2;
        r1 = r1 + 1;
        if (cnd_30244c) goto L_3023d0;
        r10 = 0x540af8;
        r4 = 3;
    L_302460:
        t33 = *G<u32>(r6 + 0x3a8);
        t34 = *G<u32>(0x51b888 + (r4 << 2));
        t36 = (u32)sub_2E9824(*G<u32>(t33 + 4), t34, 0, 0, f0, f1, 0, 0, f2, f3);
        t38 = xr.s2;
        t39 = xr.s3;
        t40 = (r4 - 3) - (((r4 - 3) + ((u32)((s32)(r4 - 3) >> 0x1f) >> 0x1e)) & 0xfffffffc);
        t41 = *G<float>((r6 + ((t40 + (t40 << 1)) << 2)) + 0x3b8);
        t42 = *G<float>((r6 + ((t40 + (t40 << 1)) << 2)) + 0x3bc);
        t43 = *G<float>((r6 + ((t40 + (t40 << 1)) << 2)) + 0x3c0);
        t45 = (u32)sub_3175E4(0, 0);
        t47 = *G<u8>(*G<u32>(t33 + 4) + 0x1ce);
        r0 = t47;
        r5 = t33;
        r1 = (u32)((s32)(u32)((s32)t45 >> 0x10) >> 1);
        r2 = t45;
        r3 = 0;
        r14 = 0;
        f2 = t38;
        f3 = t39;
        r7 = t36;
        f16 = t41;
        f17 = t42;
        f18 = t43;
        r11 = (u32)((s32)t45 >> 0x10);
        r9 = (u32)((s32)(u32)(s32)(s16)t45 >> 1);
        if (t47 == 0) goto L_302688;
        t49 = (u32)sub_3175E4(0, 1);
        t50 = *G<u32>(r5 + 4);
        t51 = *G<float>(t50 + 0xdc);
        r0 = r11 + (u32)((s32)t49 >> 0x11);
        r1 = t50;
        r2 = 0;
        r14 = 0;
        f2 = (float)(s32)(r11 + (u32)((s32)t49 >> 0x11));
        f0 = f16 - (float)(s32)r9;
        f1 = (-f17 + (float)(s32)(r11 + (u32)((s32)t49 >> 0x11))) + t51;
        f3 = t51;
    L_302504:
        *G<float>(r7 + 0x30) = f18;
        *G<float>(r7 + 0x28) = f0;
        *G<float>(r7 + 0x2c) = f1;
        *G<u8>(r7 + 0xb7) = *G<u8>(r7 + 0xb7) & 0xcf;
        t53 = *G<u32>(r5 + 4);
        t54 = *G<u8>(t53 + 0x1cf);
        *G<u8>(t53 + 0x1cf) = t54 | 4;
        *G<u8>(r7 + 0xb7) = (*G<u8>(r7 + 0xb7) & 0xfe) | 1;
        t56 = *G<u32>(r5 + 4);
        t57 = *G<u8>(t56 + 0x1cf);
        *G<u8>(t56 + 0x1cf) = t57 | 4;
        cnd_302504 = (s32)(r4 + 1) < (s32)0x13;
        r1 = t57 | 4;
        r4 = r4 + 1;
        r2 = t54 | 4;
        r0 = t56;
        if (cnd_302504) goto L_302460;
        t58 = *G<u32>(0x302830);
        t59 = *G<u32>(0x302834);
        *G<u32>(fr + 8) = 3;
        *G<u32>(fr + 0x54) = 0;
        *G<u32>(fr + 0x68) = t58;
        *G<u32>(fr + 0x6c) = t59;
        r0 = fr + 0x68;
        f21 = 45.0f;
        r1 = t58;
        r2 = t59;
        f19 = 0.0f;
        f20 = -0.42500001192092896f;
    L_302584:
        t60 = *G<u32>(r6 + 0x3a8);
        t62 = (u32)sub_2E9824(*G<u32>(t60 + 4), fr + 0x68, 0, 0, f0, f1, 0, 0, f2, f3);
        t63 = xr.r1;
        t64 = xr.s2;
        t65 = xr.s3;
        t66 = *G<u32>(fr + 0x54);
        r1 = t63;
        r7 = t60;
        r11 = 0;
        r0 = t66;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f2 = t64;
        f3 = t65;
        r9 = t62;
        if ((s32)t66 >= (s32)r8) goto L_302fe0;
        t67 = *G<u32>(0x4ec440);
        t68 = *G<u32>(fr + 0x54);
        t69 = *G<u32>(t67 + 0x1e0);
        t70 = *G<u32>((fr + 0x18) + ((t68 + (t68 << 1)) << 2));
        t71 = *G<u32>(t69);
        if (t71 > t70) { *G<u32>(t67 + 0x1e8) = t70; }
        if (t71 > t70) { *G<u8>(t67 + 0x1f0) = ((t71 > t70) ? 1 : t71); }
        t72 = (u32)sub_309A20(t67 + 0x1dc, ((t71 <= t70) ? 0xffffffff : t70));
        *G<u32>(t67 + 0x1ec) = t72;
        *G<u32>(fr + 0x74) = 0;
        *G<u32>(fr + 0x64) = 0;
        t74 = *G<u32>(((fr + 0x18) + ((t68 + (t68 << 1)) << 2)) + 8);
        t75 = *G<u32>(((fr + 0x18) + ((t68 + (t68 << 1)) << 2)) + 4);
        if ((s32)t75 < (s32)t74) { *G<u32>(fr + 0x64) = (((s32)t75 < (s32)t74) ? 1 : r12); }
        if ((s32)t75 > (s32)t74) { *G<u32>(fr + 0x64) = (((s32)t75 > (s32)t74) ? 0xffffffff : (((s32)t75 < (s32)t74) ? 1 : r12)); }
        t76 = *G<u32>((fr + 0x18) + ((t68 + (t68 << 1)) << 2));
        t77 = *G<u16>(t72 + 0x14);
        fl_3025a8a = t76;
        fl_3025a8b = 0x2f;
        r0 = t74;
        r10 = (fr + 0x18) + ((t68 + (t68 << 1)) << 2);
        r2 = t77;
        r4 = 0;
        r5 = t68 + (t68 << 1);
        r1 = t75;
        r14 = 0;
        r3 = t76;
        r12 = (((s32)t75 > (s32)t74) ? 0xffffffff : (((s32)t75 < (s32)t74) ? 1 : r12));
        if (t76 == 0x2f) goto L_3027c8;
        if ((s32)fl_3025a8a >= (s32)fl_3025a8b) goto L_3026a8;
        r0 = r3 - 0xe;
        switch (r3 - 0xe) {
            case 0: goto L_302774;
            case 1: goto L_302774;
            case 2: goto L_30275c;
            case 3: goto L_302874;
            case 4: goto L_302774;
            case 5: goto L_302774;
            case 6: goto L_302774;
            case 7: goto L_302774;
            case 8: goto L_302774;
            case 9: goto L_302774;
            case 10: goto L_302774;
            case 11: goto L_302774;
            case 12: goto L_302774;
            case 13: goto L_302874;
            case 14: goto L_302874;
            case 15: goto L_302774;
            case 16: goto L_30272c;
        }
        goto L_302874;
    L_302688:
        f0 = f16 - (float)(s32)r9;
        f2 = (float)(s32)r1;
        f1 = -f17 + (float)(s32)r1;
        goto L_302504;
    L_3026a8:
        fl_3026a8a = r3;
        fl_3026a8b = 0x51;
        if (r3 == 0x51) goto L_302768;
        if ((s32)fl_3026a8a <= (s32)fl_3026a8b) {
            fl_3026b4a = r3;
            fl_3026b4b = 0x4e;
            if (r3 == 0x4e) goto L_302768;
            if ((s32)fl_3026b4a <= (s32)fl_3026b4b) {
                if (r3 == 0x30) goto L_30277c;
                if (r3 == 0x31) goto L_302768;
                if (r3 != 0x32) goto L_302874;
                goto L_302774;
            }
            if ((r3 != 0x4f) && (r3 != 0x50)) goto L_302874;
            goto L_302768;
        }
        r0 = r3 - 0x52;
        switch (r3 - 0x52) {
            case 0: goto L_302768;
            case 1: goto L_302754;
            case 2: goto L_302874;
            case 3: goto L_302874;
            case 4: goto L_302874;
            case 5: goto L_302774;
            case 6: goto L_302774;
            case 7: goto L_302874;
            case 8: goto L_302874;
            case 9: goto L_302874;
            case 10: goto L_302774;
            case 11: goto L_302774;
        }
        goto L_302874;
    L_30272c:
        t78 = *G<u32>(fr + 0x64);
        *G<u32>(fr + 0x74) = 2;
        if (t78 != 0) { t79 = *G<u32>(fr + 0x64); }
        t80 = ((t78 != 0) ? (0 - ((t78 != 0) ? t79 : 2)) : ((t78 != 0) ? t79 : 2));
        if (t78 != 0) { *G<u32>(fr + 0x64) = t80; }
        r0 = ((t78 == 0) ? 0x13 : t80);
        if (t78 == 0) goto L_302894;
        goto L_302874;
    L_302754:
        r0 = 3;
        goto L_302760;
    L_30275c:
        r0 = 4;
    L_302760:
        *G<u32>(fr + 0x74) = r0;
        goto L_302874;
    L_302768:
        *G<u32>(fr + 0x74) = 1;
        r0 = 1;
        goto L_302874;
    L_302774:
        r4 = 1;
        goto L_302874;
    L_30277c:
        t81 = *G<u32>(0x4ec440);
        t83 = *G<u32>(*G<u32>(t81 + 0xe4));
        if (t83 > ((r0 == 0) ? r1 : r0)) { *G<u32>(t81 + 0xec) = ((r0 == 0) ? r1 : r0); }
        if (t83 > ((r0 == 0) ? r1 : r0)) { *G<u8>(t81 + 0xf4) = ((t83 > ((r0 == 0) ? r1 : r0)) ? 1 : t83); }
        t84 = (u32)sub_309A20(t81 + 0xe0, ((t83 <= ((r0 == 0) ? r1 : r0)) ? 0xffffffff : ((r0 == 0) ? r1 : r0)));
        t85 = xr.r1;
        *G<u32>(t81 + 0xf0) = t84;
        t86 = *G<u32>(t84 + 4);
        r0 = t84;
        r1 = t85;
        r4 = 1;
        r5 = t81 + 0xe0;
        r2 = t86;
        r14 = 0;
        goto L_302874;
    L_3027c8:
        ix_3027c8 = ((r0 == 0) ? r1 : r0);
        r0 = ((r0 == 0) ? r1 : r0);
        r4 = 1;
        switch (ix_3027c8) {
            case 0: goto L_302874;
            case 1: goto L_302804;
            case 2: goto L_30280c;
            case 3: goto L_302814;
            case 4: goto L_30281c;
            case 5: goto L_302858;
            case 6: goto L_302860;
            case 7: goto L_302868;
            case 8: goto L_302870;
        }
        goto L_302874;
    L_302804:
        r2 = 0x2b2b;
        goto L_302874;
    L_30280c:
        r2 = 0x2b2c;
        goto L_302874;
    L_302814:
        r2 = 0x2b2d;
        goto L_302874;
    L_30281c:
        r2 = 0x2b2e;
        goto L_302874;
    L_302858:
        r2 = 0x2b2f;
        goto L_302874;
    L_302860:
        r2 = 0x2b30;
        goto L_302874;
    L_302868:
        r2 = 0x2b32;
        goto L_302874;
    L_302870:
        r2 = 0x2b31;
    L_302874:
        t87 = *G<u32>(fr + 0x64);
        *G<u32>(fr + 0x48) = 0x13;
        if ((s32)t87 < (s32)0) { *G<u32>(fr + 0x48) = (((s32)t87 < (s32)0) ? 0x16 : 0x13); }
        r0 = (((s32)t87 > (s32)0) ? 0x15 : (((s32)t87 < (s32)0) ? 0x16 : 0x13));
        if ((s32)t87 <= (s32)0) goto L_302898;
    L_302894:
        *G<u32>(fr + 0x48) = r0;
    L_302898:
        if (r4 != 0) {
            if (r4 != 1) goto L_302e44;
        } else {
            t88 = *G<u32>(fr + 8);
            *G<u32>(fr + 0) = 0;
            *G<u32>(fr + 4) = 0;
            t89 = (u32)sub_2AA554(r6, t88, r2, 0, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            t90 = (u32)sub_2D8698(t89, 0);
            t92 = *G<u32>(fr + 8);
            t93 = *G<u32>(fr + 0x74);
            r3 = 0;
            r1 = t92;
            r0 = t93;
            r2 = 0;
            r14 = 0;
            r5 = t92 + 1;
            switch (t93) {
                case 0: goto L_3028fc;
                case 1: goto L_302970;
                case 2: goto L_302a64;
                case 3: goto L_302ad8;
                case 4: goto L_302b4c;
            }
            goto L_302bb8;
        L_3028fc:
            *G<u32>(fr + 0) = 0;
            *G<u32>(fr + 4) = 0;
            t95 = (u32)sub_2AA554(r6, r5, 3, *G<u32>(r10 + 4), f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            t96 = (u32)sub_2D8698(t95, 2);
            *G<u32>(fr + 0) = 0;
            *G<u32>(fr + 4) = 0;
            t99 = (u32)sub_2AA554(r6, r5 + 1, 3, *G<u32>(r10 + 8), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            t100 = (u32)sub_2D8698(t99, 2);
            t102 = *G<u32>(fr + 0x48);
            t104 = (u32)sub_2D95BC(*G<u32>((r6 + ((r5 + 1) << 2)) + 0x35c), t102);
            r11 = 0;
            r3 = 0;
            r2 = 0;
            r1 = 0;
            r0 = t104;
            r14 = 0;
            r4 = r5 + 1;
            r5 = r5 + 2;
            goto L_302bb8;
        L_302970:
            *G<u32>(fr + 0x78) = *G<u32>(r10 + 4);
            t106 = *G<u32>(r10 + 8);
            *G<u32>(fr + 0x7c) = t106;
            r0 = t106;
            r11 = 0x51eb851f;
            r4 = 0;
            r10 = fr + 0x78;
        L_30298c:
            t107 = *G<u32>(r10 + (r4 << 2));
            t108 = (u64)r11 * (u64)t107;
            r0 = t107;
            r2 = (u32)t108;
            r1 = (u32)(t108 >> 32);
            r3 = (u32)(t108 >> 32) >> 5;
            if (((u32)(t108 >> 32) >> 5) > 0x63) {
                *G<u32>(fr + 0) = 0;
                *G<u32>(fr + 4) = 0;
                t109 = (u32)sub_2AA554(r6, r5, 0x1a, ((r3 > 0x3e7) ? 0x3e7 : r3), f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
                r0 = t109;
                r2 = 0;
                r1 = 0;
                r3 = 0;
                r14 = 0;
            } else {
                t110 = (u64)0xcccccccd * (u64)(r0 + ((r3 * 0xffffffe7) << 2));
                t111 = (u64)0xcccccccd * (u64)r0;
                t112 = r0 + (((0 - ((u32)(t111 >> 32) >> 3)) + ((0 - ((u32)(t111 >> 32) >> 3)) << 2)) << 1);
                r2 = (u32)(t110 >> 32) >> 3;
                r1 = (0 - ((u32)(t111 >> 32) >> 3)) + ((0 - ((u32)(t111 >> 32) >> 3)) << 2);
                r12 = (u32)t111;
                r0 = t112;
                if (r3 < 0xa) {
                    if (r0 != 0) goto L_302a14;
                }
                r0 = 0xffff;
            L_302a14:
                *G<u32>(fr + 0) = r2;
                *G<u32>(fr + 4) = r0;
                t113 = (u32)sub_2AA554(r6, r5, 0x19, r3, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
                r2 = 0;
                r1 = 0;
                r0 = t113;
                r3 = 0;
                r14 = 0;
            }
            t114 = (u32)sub_2D8698(r0, 2);
            t115 = xr.r1;
            r1 = t115;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r0 = t114;
            if (r4 == 1) {
                t116 = *G<u32>(fr + 0x48);
                t118 = (u32)sub_2D95BC(*G<u32>((r6 + (r5 << 2)) + 0x35c), t116);
                r0 = t118;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
            }
            cnd_302a50 = (s32)(r4 + 1) < (s32)2;
            r4 = r4 + 1;
            r5 = r5 + 1;
            if (cnd_302a50) goto L_30298c;
            goto L_302bb8;
        L_302a64:
            *G<u32>(fr + 0) = 0;
            *G<u32>(fr + 4) = 0;
            t120 = (u32)sub_2AA554(r6, r5, 0x1b, *G<u32>(r10 + 4), f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            t121 = (u32)sub_2D8698(t120, 2);
            *G<u32>(fr + 0) = 0;
            *G<u32>(fr + 4) = 0;
            t124 = (u32)sub_2AA554(r6, r5 + 1, 0x1b, *G<u32>(r10 + 8), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            t125 = (u32)sub_2D8698(t124, 2);
            t127 = *G<u32>(fr + 0x48);
            t129 = (u32)sub_2D95BC(*G<u32>((r6 + ((r5 + 1) << 2)) + 0x35c), t127);
            r11 = 0;
            r3 = 0;
            r2 = 0;
            r1 = 0;
            r0 = t129;
            r14 = 0;
            r4 = r5 + 1;
            r5 = r5 + 2;
            goto L_302bb8;
        L_302ad8:
            *G<u32>(fr + 0) = 0;
            *G<u32>(fr + 4) = 0;
            t131 = (u32)sub_2AA554(r6, r5, 0x1c, *G<u32>(r10 + 4), f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            t132 = (u32)sub_2D8698(t131, 2);
            *G<u32>(fr + 0) = 0;
            *G<u32>(fr + 4) = 0;
            t135 = (u32)sub_2AA554(r6, r5 + 1, 0x1c, *G<u32>(r10 + 8), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            t136 = (u32)sub_2D8698(t135, 2);
            t138 = *G<u32>(fr + 0x48);
            t140 = (u32)sub_2D95BC(*G<u32>((r6 + ((r5 + 1) << 2)) + 0x35c), t138);
            r11 = 0;
            r3 = 0;
            r2 = 0;
            r1 = 0;
            r0 = t140;
            r14 = 0;
            r4 = r5 + 1;
            r5 = r5 + 2;
            goto L_302bb8;
        L_302b4c:
            *G<u32>(fr + 0) = 0x20;
            *G<u32>(fr + 4) = 0;
            t142 = (u32)sub_2AA554(r6, r5, 0x1d, *G<u32>(r10 + 4), f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            t143 = (u32)sub_2D8698(t142, 2);
            *G<u32>(fr + 0) = 0x20;
            *G<u32>(fr + 4) = 0;
            t146 = (u32)sub_2AA554(r6, r5 + 1, 0x1d, *G<u32>(r10 + 8), 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            t147 = (u32)sub_2D8698(t146, 2);
            t149 = *G<u32>(fr + 0x48);
            t151 = (u32)sub_2D95BC(*G<u32>((r6 + ((r5 + 1) << 2)) + 0x35c), t149);
            r11 = 0;
            r0 = t151;
            r3 = 0;
            r2 = 0;
            r1 = 0;
            r14 = 0;
            r4 = r5 + 1;
            r5 = r5 + 2;
        L_302bb8:
            *G<u32>(fr + 0) = 0;
            *G<u32>(fr + 4) = 0;
            t152 = (u32)sub_2AA554(r6, r5, 0xec, 0, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            *G<u32>(fr + 8) = r5 + 1;
            r0 = r5 + 1;
            r3 = 0;
            r2 = 0;
            r1 = 0;
            r14 = 0;
            goto L_302e44;
        }
        t153 = *G<u32>(r10 + 8);
        r0 = t153;
        if (t153 != 0) {
            t154 = *G<u32>(fr + 8);
            *G<u32>(fr + 0) = r11;
            *G<u32>(fr + 4) = r11;
            t155 = (u32)sub_2AA554(r6, t154, r2, r11, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
            t156 = *G<u32>(fr + 8);
            t157 = *G<u32>(r6 + 0x3a8);
            t158 = *G<u32>(0x51b888 + ((t156 + 1) << 2));
            t160 = (u32)sub_2E9824(*G<u32>(t157 + 4), t158, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
            t162 = xr.s2;
            t163 = xr.s3;
            *G<u8>(t160 + 0xb7) = *G<u8>(t160 + 0xb7) & 0xfe;
            t165 = *G<u32>(t157 + 4);
            *G<u8>(t165 + 0x1cf) = *G<u8>(t165 + 0x1cf) | 4;
            t167 = *G<u32>(r6 + 0x3a8);
            t168 = *G<u32>(0x51b888 + ((t156 + 2) << 2));
            t170 = (u32)sub_2E9824(*G<u32>(t167 + 4), t168, 0, 0, 0.0f, 0.0f, 0, 0, t162, t163);
            t172 = xr.s2;
            t173 = xr.s3;
            *G<u8>(t170 + 0xb7) = *G<u8>(t170 + 0xb7) & 0xfe;
            t175 = *G<u32>(t167 + 4);
            *G<u8>(t175 + 0x1cf) = *G<u8>(t175 + 0x1cf) | 4;
            t177 = *G<u32>(r6 + 0x3a8);
            t178 = *G<u32>(0x51b888 + ((t156 + 3) << 2));
            t180 = (u32)sub_2E9824(*G<u32>(t177 + 4), t178, 0, 0, 0.0f, 0.0f, 0, 0, t172, t173);
            t182 = xr.s2;
            t183 = xr.s3;
            *G<u8>(t180 + 0xb7) = *G<u8>(t180 + 0xb7) & 0xfe;
            t185 = *G<u32>(t177 + 4);
            t186 = *G<u8>(t185 + 0x1cf);
            *G<u8>(t185 + 0x1cf) = t186 | 4;
            r1 = t186 | 4;
            r3 = 0;
            r0 = t156 + 4;
            r2 = 0;
            r14 = 0;
            f2 = t182;
            f3 = t183;
            r10 = 0x51b888;
            r4 = t177;
            r5 = t156 + 3;
            goto L_302e40;
        }
        t187 = *G<u32>(fr + 8);
        *G<u32>(fr + 0) = r11;
        *G<u32>(fr + 4) = r11;
        t188 = (u32)sub_2AA554(r6, t187, r2, r11, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4), f2, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t189 = (u32)sub_2D8698(t188, 0);
        t191 = *G<u32>(fr + 8);
        t192 = *G<u32>(r6 + 0x3a8);
        t193 = *G<u32>(0x51b888 + ((t191 + 1) << 2));
        t195 = (u32)sub_2E9824(*G<u32>(t192 + 4), t193, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t197 = xr.s2;
        *G<u8>(t195 + 0xb7) = *G<u8>(t195 + 0xb7) & 0xfe;
        t200 = *G<u32>(t192 + 4);
        *G<u8>(t200 + 0x1cf) = *G<u8>(t200 + 0x1cf) | 4;
        *G<u32>(fr + 0) = r11;
        *G<u32>(fr + 4) = r11;
        t202 = (u32)sub_2AA554(r6, t191 + 2, 0, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), t197, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t203 = (u32)sub_2D8698(t202, 2);
        t206 = (u32)sub_2D95BC(*G<u32>((r6 + ((t191 + 2) << 2)) + 0x35c), 0x16);
        *G<u32>(fr + 0) = r11;
        *G<u32>(fr + 4) = r11;
        t207 = (u32)sub_2AA554(r6, t191 + 3, 0xec, 0, 0.0f, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f, 0.0f, *G<u32>(fr + 8), *G<u32>(fr + 12), 0.0f, 0.0f, *G<u32>(fr + 16), *G<u32>(fr + 20), 0.0f, 0.0f, *G<u32>(fr + 24), *G<u32>(fr + 28));
        t208 = *G<u32>(r6 + 0x3a8);
        t209 = *G<u32>(0x51b888 + ((t191 + 3) << 2));
        t211 = (u32)sub_2E9824(*G<u32>(t208 + 4), t209, 0, 0, 0.0f, 0.0f, 0, 0, 0.0f, 0.0f);
        t213 = xr.s2;
        t214 = xr.s3;
        *G<float>(fr + 0x74) = f21;
        *G<float>(fr + 0x78) = f19;
        *G<float>(fr + 0x7c) = f19;
        t215 = (u32)sub_31B9F4(r6 + 0x3b8, fr + 0x74, fr + 0x8c);
        t216 = *G<float>(fr + 0x8c);
        t217 = *G<float>(fr + 0x90);
        t218 = *G<float>(fr + 0x94);
        t220 = (u32)sub_3175E4(0, 0);
        t221 = *G<u32>(t208 + 4);
        *G<u32>(fr + 0x70) = (u32)((s32)t220 >> 0x10);
        t222 = *G<u8>(t221 + 0x1ce);
        fl_302ca8a = t222;
        fl_302ca8b = 0;
        r1 = (u32)((s32)(u32)((s32)t220 >> 0x10) >> 1);
        r3 = 0;
        r0 = (u32)((s32)t220 >> 0x10);
        r2 = t222;
        r14 = 0;
        f2 = t213;
        f3 = t214;
        r4 = t208;
        r5 = t211;
        r10 = t191 + 3;
        f18 = t216;
        f17 = t217;
        f16 = t218;
        r11 = (u32)((s32)(u32)(s32)(s16)t220 >> 1);
        if (t222 == 0) goto L_302f80;
        t224 = (u32)sub_3175E4(0, 1);
        t225 = *G<u32>(fr + 0x70);
        t226 = *G<u32>(r4 + 4);
        t227 = *G<float>(t226 + 0xdc);
        r2 = t226;
        r1 = t225;
        r0 = t225 + (u32)((s32)t224 >> 0x11);
        r14 = 0;
        f0 = f18 - (float)(s32)r11;
        f1 = (-f17 + (float)(s32)(t225 + (u32)((s32)t224 >> 0x11))) + t227;
        f2 = (float)(s32)(t225 + (u32)((s32)t224 >> 0x11));
        f3 = t227;
    L_302e14:
        *G<float>(r5 + 0x30) = f16;
        *G<float>(r5 + 0x28) = f0;
        *G<float>(r5 + 0x2c) = f1;
        *G<u8>(r5 + 0xb7) = *G<u8>(r5 + 0xb7) & 0xcf;
        t229 = *G<u32>(r4 + 4);
        t230 = *G<u8>(t229 + 0x1cf);
        *G<u8>(t229 + 0x1cf) = t230 | 4;
        r0 = r10 + 1;
        r1 = t230 | 4;
    L_302e40:
        *G<u32>(fr + 8) = r0;
    L_302e44:
        *G<u8>(r9 + 0xb7) = (*G<u8>(r9 + 0xb7) & 0xfe) | 1;
        t232 = *G<u32>(r7 + 4);
        *G<u8>(t232 + 0x1cf) = *G<u8>(t232 + 0x1cf) | 4;
        t234 = *G<float>(r9 + 0x28);
        t235 = *G<float>(r9 + 0x2c);
        t237 = (u32)sub_3175E4(0, 0);
        t239 = *G<u8>(*G<u32>(r7 + 4) + 0x1ce);
        r1 = t239;
        r5 = 0x540af8;
        r0 = (u32)((s32)(u32)((s32)t237 >> 0x10) >> 1);
        f16 = t234;
        f17 = t235;
        r2 = t237;
        r14 = 0;
        r10 = (u32)((s32)t237 >> 0x10);
        r4 = (u32)((s32)(u32)(s32)(s16)t237 >> 1);
        if (t239 == 0) goto L_302fa0;
        t241 = (u32)sub_3175E4(0, 1);
        t242 = *G<u32>(r7 + 4);
        t243 = *G<float>(t242 + 0xdc);
        r0 = r10 + (u32)((s32)t241 >> 0x11);
        r1 = t242;
        r2 = 0;
        r14 = 0;
        f0 = (f17 - t243) - (float)(s32)(r10 + (u32)((s32)t241 >> 0x11));
        f1 = f17 - t243;
        f16 = f16 + (float)(s32)r4;
        f17 = -((f17 - t243) - (float)(s32)(r10 + (u32)((s32)t241 >> 0x11)));
    L_302ed8:
        t244 = *G<u32>(fr + 0x64);
        t246 = (u32)sub_3175E4(0, 0);
        t248 = *G<u8>(*G<u32>(r7 + 4) + 0x1ce);
        r0 = (u32)((s32)(u32)((s32)t246 >> 0x10) >> 1);
        r1 = t248;
        f18 = (((s32)t244 < (s32)0) ? f20 : (((s32)t244 >= (s32)0) ? f19 : f18));
        r2 = t246;
        r14 = 0;
        r10 = (u32)((s32)t246 >> 0x10);
        r4 = (u32)((s32)(u32)(s32)(s16)t246 >> 1);
        if (t248 == 0) goto L_302fc0;
        t250 = (u32)sub_3175E4(0, 1);
        t251 = *G<u32>(r7 + 4);
        t252 = *G<float>(t251 + 0xdc);
        r0 = t251;
        r1 = r10 + (u32)((s32)(u32)((s32)t250 >> 0x10) >> 1);
        r2 = 0;
        r14 = 0;
        f1 = f16 - (float)(s32)r4;
        f2 = (float)(s32)(r10 + (u32)((s32)(u32)((s32)t250 >> 0x10) >> 1));
        f0 = (-f17 + (float)(s32)(r10 + (u32)((s32)(u32)((s32)t250 >> 0x10) >> 1))) + t252;
        f3 = t252;
    L_302f54:
        *G<float>(r9 + 0x28) = f1;
        *G<float>(r9 + 0x2c) = f0;
        *G<float>(r9 + 0x30) = f18;
        *G<u8>(r9 + 0xb7) = *G<u8>(r9 + 0xb7) & 0xcf;
        t254 = *G<u32>(r7 + 4);
        t255 = *G<u8>(t254 + 0x1cf);
        *G<u8>(t254 + 0x1cf) = t255 | 4;
        r0 = t254;
        r1 = t255 | 4;
        goto L_302ffc;
    L_302f80:
        f2 = (float)(s32)r1;
        f0 = f18 - (float)(s32)r11;
        f1 = -f17 + (float)(s32)r1;
        f3 = (float)(s32)r11;
        goto L_302e14;
    L_302fa0:
        f1 = f17 - (float)(s32)r0;
        f0 = (float)(s32)r4;
        f16 = f16 + (float)(s32)r4;
        f17 = -(f17 - (float)(s32)r0);
        goto L_302ed8;
    L_302fc0:
        f1 = f16 - (float)(s32)r4;
        f0 = -f17 + (float)(s32)r0;
        f2 = -f17;
        goto L_302f54;
    L_302fe0:
        *G<u8>(r9 + 0xb7) = *G<u8>(r9 + 0xb7) & 0xfe;
        t257 = *G<u32>(r7 + 4);
        t258 = *G<u8>(t257 + 0x1cf);
        *G<u8>(t257 + 0x1cf) = t258 | 4;
        r0 = t257;
        r1 = t258 | 4;
    L_302ffc:
        *G<u8>(fr + 0x6e) = *G<u8>(fr + 0x6e) + 1;
        t260 = *G<u32>(fr + 0x54);
        *G<u32>(fr + 0x54) = t260 + 1;
        r0 = t260 + 1;
        if ((s32)(t260 + 1) < (s32)4) goto L_302584;
        t261 = *G<u32>(r6 + 0x3ac);
        r0 = t261;
        if ((s32)t261 < (s32)0) {
            t263 = (u32)sub_2D6E50(*G<u32>(r6 + 0x36c), 0);
            t266 = (u32)sub_2D6E50(*G<u32>(r6 + 0x374), 0);
            t269 = (u32)sub_2D6E50(*G<u32>(r6 + 0x37c), 0);
            t272 = (u32)sub_2D6E50(*G<u32>(r6 + 0x384), 0);
            t273 = xr.r1;
            r0 = t272;
            r1 = t273;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
L_303058:
    return (xr.r1 = r1, xr.s2 = f2, xr.s3 = f3, r0);
}

// 0x303084: machine-generated draft
EXTRA_RESULTS(0x303084, 2)
GFUNC(0x303084, u32, sub_303084, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    return vcallx(r1, 3, 0, r2, r3, f0, f1, 0, 0, f2, f3);
}

// 0x303094: machine-generated draft
GFUNC(0x303094, u32, sub_303094, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{};
    t1 = *G<u32>(r0);
    r0 = t1;
    if (t1 != 0) {
    L_3030a0:
        t2 = *G<u32>(r0 + 8);
        r2 = t2;
        if (t2 == r1) {
            t3 = *G<u32>(r0 + 0xc);
            r2 = t3;
            if ((t3 & 4) == 0) goto L_3030c8;
        }
        t4 = *G<u32>(r0 + 4);
        r0 = t4;
        if (t4 != 0) goto L_3030a0;
    }
    r0 = 0;
L_3030c8:
    return r0;
}

// 0x3030cc: machine-generated draft
// not decompiled yet: sub_30A4EC, sub_30A60C, sub_3216CC, sub_322234
GFUNC(0x3030cc, u32, sub_3030CC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t2{}, t3{}, t5{}, t6{}, t7{}, t9{};
    r5 = r1;
    r4 = r0;
    if (!((r1 == 0) || (r0 == 0))) {
        t1 = *G<u32>(r5 + 4);
        r6 = t1;
        r8 = (((s32)t1 > (s32)0) ? ((((s32)t1 > (s32)0) ? (t1 + 0x1f) : r0) & 0xffffffe0) : r8);
        r0 = (((s32)t1 > (s32)0) ? (t1 + 0x1f) : r0);
        if ((s32)t1 > (s32)0) goto L_3030fc;
    }
    r0 = 0;
L_3030f8:
    return r0;
L_3030fc:
    t2 = (u32)sub_30A4EC(r8 << 2);
    r0 = t2;
    r9 = r8 << 2;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r7 = t2;
    if (t2 == 0) goto L_3030f8;
    t3 = (u32)sub_322234(r0, r9);
    t5 = *G<u32>(r4);
    *G<u32>(r4 + 4) = r6;
    *G<u32>(r4 + 8) = r8;
    if (t5 == 0) { *G<u32>(r4) = r7; }
    r1 = r4;
    r0 = t5;
    r2 = r4 + 4;
    r3 = 0;
    r14 = 0;
    if (t5 != 0) {
        t6 = (u32)sub_30A60C(r0, 0, 0, r3);
        *G<u32>(r4) = r7;
        r0 = t6;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t7 = *G<u32>(r5);
    t9 = (u32)sub_3216CC(r7, t7, *G<u32>(r5 + 4) << 2, r3);
    return 1;
}

// 0x303158: machine-generated draft
// not decompiled yet: sub_30A4EC, sub_30A60C, sub_31DFD0, sub_31F33C, sub_3216CC
GFUNC(0x303158, u32, sub_303158, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t10{}, t12{}, t13{}, t15{}, t16{}, t18{}, t2{}, t20{}, t22{}, t24{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{};
    t1 = *G<u8>(0x540e17);
    r4 = r0;
    r6 = r1;
    r5 = r2;
    r0 = t1;
    if (t1 == 0) {
        t2 = *G<u8>(0x540e16);
        r7 = 0x540e16;
        r0 = t2;
        if (t2 != 0) {
            t3 = (u32)sub_31DFD0(0xf42400, 0, 0, r3);
            t4 = xr.r1;
            *G<u8>(r7) = 0;
            r0 = 0;
            r1 = t4;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
    }
    if (!((r4 == 0) || (r6 == 0))) {
        t5 = *G<u32>(r4 + 4);
        r0 = t5;
        if ((s32)r5 <= (s32)t5) goto L_3031bc;
    }
    r0 = 0;
L_3031b8:
    return r0;
L_3031bc:
    t6 = *G<u32>(r4);
    r0 = t6;
    if ((s32)t6 <= (s32)r5) {
        t7 = (u32)sub_30A4EC(((r5 + 0x20) & 0xffffffe0) << 4);
        r0 = t7;
        r7 = (r5 + 0x20) & 0xffffffe0;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r8 = t7;
        if (t7 == 0) goto L_3031b8;
        t8 = *G<u32>(r4);
        t10 = (u32)sub_3216CC(r8, *G<u32>(r4 + 8), t8 << 4, r3);
        t12 = *G<u32>(r4);
        t13 = (u32)sub_31F33C(r8 + (t12 << 4), (r7 - t12) << 4);
        t15 = (u32)sub_30A60C(*G<u32>(r4 + 8), 0, 0, 0);
        *G<u32>(r4) = r7;
        *G<u32>(r4 + 8) = r8;
        r0 = t15;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    t16 = *G<u32>(r4 + 8);
    *G<u32>(t16 + (r5 << 4)) = *G<u32>(r6);
    t18 = *G<u32>(r4 + 8);
    *G<u32>(t18 + (4 + (r5 << 4))) = *G<u32>(r6 + 4);
    t20 = *G<u32>(r4 + 8);
    *G<u32>(t20 + (8 + (r5 << 4))) = *G<u32>(r6 + 8);
    t22 = *G<u32>(r4 + 8);
    *G<u32>(t22 + (0xc + (r5 << 4))) = *G<u32>(r6 + 0xc);
    t24 = *G<u32>(r4 + 4);
    if (t24 == r5) { *G<u32>(r4 + 4) = ((t24 == r5) ? (t24 + 1) : t24); }
    return 1;
}

// 0x30328c: machine-generated draft
GFUNC(0x30328c, u32, sub_30328C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7)) {
    float f8{}, f9{}, f10{}, f11{}, f12{};
    float sv_3032dc_f3{}, t1{}, t2{}, t3{};
    *G<float>(r0 + 4) = -1.0f;
    *G<float>(r0) = -1.0f;
    f10 = 0.0f;
    f12 = -1.0f;
    f11 = 0.0f;
    f8 = 0.0f;
    f9 = 0.0f;
    if ((f0 == f2) && ((f0 == f2) && (f4 == f6))) goto L_303350;
    if ((f1 == f3) && ((f1 == f3) && (f5 == f7))) goto L_303350;
    if (f0 != f2) {
        if (f4 == f6) { *G<float>(r0) = f4; }
        t1 = ((f4 == f6) ? ((f1 - f0 * ((f3 - f1) / (f2 - f0))) + ((f3 - f1) / (f2 - f0)) * f4) : (f1 - f0 * ((f3 - f1) / (f2 - f0))));
        f9 = t1;
        f10 = (f3 - f1) / (f2 - f0);
        sv_3032dc_f3 = f3 - f1;
        f1 = f1 - f0 * ((f3 - f1) / (f2 - f0));
        f3 = sv_3032dc_f3;
        if (f4 == f6) goto L_303388;
    }
    if (f4 == f6) goto L_303344;
    f1 = f7 - f5;
    f3 = f6 - f4;
    f11 = (f7 - f5) / (f6 - f4);
    f8 = f5 - f4 * ((f7 - f5) / (f6 - f4));
    f5 = f5 - f4 * ((f7 - f5) / (f6 - f4));
    if (f0 != f2) goto L_303344;
    *G<float>(r0) = f0;
    *G<float>(r0 + 4) = f8 + f11 * f0;
    f8 = f8 + f11 * f0;
L_30333c:
    return 1;
L_303344:
    if (f10 != f11) goto L_303358;
L_303350:
    return 0;
L_303358:
    *G<float>(r0) = (f8 - f9) / (f10 - f11);
    t2 = (!(fabsf(f10) <= fabsf(f11)) ? (f8 + f11 * ((f8 - f9) / (f10 - f11))) : f8);
    t3 = ((fabsf(f10) <= fabsf(f11)) ? (f9 + f10 * ((f8 - f9) / (f10 - f11))) : f9);
    if (!(fabsf(f10) <= fabsf(f11))) { *G<float>(r0 + 4) = t2; }
    f1 = f8 - f9;
    f2 = f10 - f11;
    f3 = fabsf(f11);
    f4 = fabsf(f10);
    f0 = (f8 - f9) / (f10 - f11);
    f8 = t2;
    f9 = t3;
    if (!(fabsf(f10) <= fabsf(f11))) goto L_30333c;
L_303388:
    *G<float>(r0 + 4) = f9;
    goto L_30333c;
}

// 0x303398: machine-generated draft
// not decompiled yet: sub_320240
EXTRA_RESULTS(0x303398, 2)
GFUNC(0x303398, u32, sub_303398, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u8>(0x54cc40);
    r1 = t1;
    r0 = r0 + 4;
    if (t1 == 0) {
        return sub_320240(r0 + 4);
    }
    return (xr.r1 = r1, r0);
}

// 0x3033bc: machine-generated draft
// not decompiled yet: sub_320294
EXTRA_RESULTS(0x3033bc, 2)
GFUNC(0x3033bc, u32, sub_3033BC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = *G<u8>(0x54cc40);
    r1 = t1;
    r0 = r0 + 4;
    if (t1 == 0) {
        return sub_320294(r0 + 4, 0, 0, r3);
    }
    return (xr.r1 = r1, r0);
}

// 0x3033e0: machine-generated draft
// not decompiled yet: sub_2CD528, sub_2DA3F0
GFUNC(0x3033e0, u32, sub_3033E0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    bool cnd_3033ec{};
    r6 = r0;
    r4 = 0;
L_3033ec:
    t1 = *G<u8>((r6 + ((r4 + (r4 << 3)) << 2)) + 0x10);
    if (t1 != 0) { t2 = (u32)sub_2DA3F0(((t1 != 0) ? ((r6 + ((r4 + (r4 << 3)) << 2)) + 0x10) : t1)); }
    t3 = ((t1 != 0) ? t2 : ((t1 != 0) ? ((r6 + ((r4 + (r4 << 3)) << 2)) + 0x10) : t1));
    t4 = *G<u8>((r6 + ((r4 + (r4 << 3)) << 2)) + 0x11);
    if (t4 != 0) { t5 = (u32)sub_2CD528(((t4 != 0) ? ((r6 + ((r4 + (r4 << 3)) << 2)) + 0x10) : t4)); }
    t6 = ((t4 != 0) ? t5 : ((t4 != 0) ? ((r6 + ((r4 + (r4 << 3)) << 2)) + 0x10) : t4));
    cnd_3033ec = (s32)(r4 + 1) < (s32)8;
    r0 = t6;
    r5 = (r6 + ((r4 + (r4 << 3)) << 2)) + 0x10;
    r4 = r4 + 1;
    if (cnd_3033ec) goto L_3033ec;
    return r0;
}

// 0x303424: machine-generated draft
GFUNC(0x303424, float, sub_303424, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t4{};
    u64 t3{};
    t1 = *G<u32>(0x4e4db8);
    t2 = *G<u32>(0x4e4dbc);
    t3 = (u64)t1 * (u64)0x6c078965;
    t4 = (((t1 * 0x5d588b65) + ((t2 * 0x6c078965) + (u32)(t3 >> 32))) + 0) + ((((u32)t3 + 0x269ec3) < (u32)t3) ? 1 : 0);
    *G<u32>(0x4e4dbc) = t4;
    *G<u32>(0x4e4db8) = (u32)t3 + 0x269ec3;
    return (float)(t4 >> 0x10) * 1.52587890625e-05f;
}

// 0x303490: machine-generated draft
// not decompiled yet: sub_305D4C, sub_30A664
GFUNC(0x303490, u32, sub_303490, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    float f1{}, f2{}, f3{}, f4{}, f5{}, f6{}, f7{}, f8{}, f9{}, f10{}, f11{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{}, f23{}, f24{}, f25{}, f26{}, f27{}, f28{}, f29{}, f30{}, f31{};
    u32 t1{}, t10{}, t100{}, t101{}, t102{}, t103{}, t108{}, t11{}, t111{}, t112{}, t113{}, t114{}, t115{}, t12{}, t13{}, t14{}, t15{}, t2{}, t26{}, t27{}, t28{}, t29{}, t3{}, t32{}, t33{}, t35{}, t36{}, t39{}, t4{}, t40{}, t46{}, t47{}, t48{}, t49{}, t5{}, t50{}, t53{}, t54{}, t57{}, t58{}, t6{}, t67{}, t68{}, t69{}, t7{}, t72{}, t73{}, t75{}, t76{}, t8{}, t80{}, t88{}, t89{}, t9{}, t90{}, t91{}, t92{}, t93{}, t96{}, t99{};
    double t104{}, t105{}, t106{}, t107{}, t110{}, t116{}, t117{}, t118{}, t16{}, t17{}, t18{}, t19{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t30{}, t31{}, t34{}, t37{}, t38{}, t41{}, t42{}, t43{}, t44{}, t45{}, t51{}, t52{}, t55{}, t56{}, t59{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t66{}, t70{}, t71{}, t74{}, t77{}, t78{}, t79{}, t82{}, t83{}, t84{}, t85{}, t86{}, t87{}, t95{}, t98{};
    bool cnd_3036ac{}, cnd_3036b8{}, cnd_3036c8{}, cnd_303748{}, cnd_3037b8{}, cnd_3037c8{}, cnd_303848{}, cnd_303878{}, cnd_303888{}, cnd_30389c{};
    const Frame fr(112);   // 112 bytes of locals
    t1 = (u32)sub_30A664(0, 0, 0, r3);
    r7 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r9 = 0x4b56f7;
    r6 = 0x600cf0;
    f28 = u2f(0x60000000);
    f29 = u2f(0x3ff66666);
    f30 = u2f(0x40000000);
    f31 = u2f(0x3fe33333);
    r8 = 0;
    r0 = t1;
L_3034b8:
    t2 = *G<u32>(r7);
    t3 = *G<u32>(r7 + 4);
    t4 = *G<u32>(r7 + 8);
    t5 = *G<u32>(r7 + 0xc);
    t6 = (u32)(s32)*G<s8>(r9 + (r8 << 1));
    t7 = (u32)(s32)*G<s8>((r9 + (r8 << 1)) + 1);
    t8 = *G<u32>(r6 + 0x20);
    t9 = *G<u32>(r6 + 0x24);
    t10 = *G<u32>(r6 + 0x28);
    t11 = *G<u32>(r6 + 0x2c);
    t12 = *G<u32>(r6 + 0x30);
    t13 = *G<u32>(r6 + 0x34);
    t14 = *G<u32>(r6 + 0x38);
    t15 = *G<u32>(r6 + 0x3c);
    t16 = (double)(s32)t6;
    t17 = (double)(s32)t7;
    t18 = mkd(t8, t9) * t16;
    t19 = mkd(t10, t11) * t16;
    t20 = t18 + (t17 * mkd(t12, t13));
    t21 = t19 + (t17 * mkd(t14, t15));
    t22 = mkd(t2, t3) + (t20 * 0.3);
    t23 = mkd(t4, t5) + (t21 * 0.3);
    t24 = t22 + 0.499999;
    *G<u32>(fr + 0) = lo32(t22);
    *G<u32>(fr + 4) = hi32(t22);
    *G<u32>(fr + 8) = lo32(t23);
    *G<u32>(fr + 0xc) = hi32(t23);
    t25 = t23 + 0.499999;
    t26 = (u32)sub_30A664(0, 0, 0, r3);
    t27 = (u32)sub_305D4C(dtos(t24), dtos(t25));
    f16 = u2f(lo32(t22));
    f17 = u2f(hi32(t22));
    f18 = u2f(lo32(t23));
    f19 = u2f(hi32(t23));
    r0 = t27;
    r1 = 0;
    f20 = u2f(dtos(t24));
    f21 = u2f(dtos(t25));
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r5 = ((t27 == 1) ? 0xffffffff : r5);
    if (t27 == 1) {
    L_303530:
        f22 = f28;
        f23 = f29;
        f26 = f30;
        f27 = f31;
        f20 = u2f(0xce4217d3);
        f21 = u2f(0x3fdffffb);
        r4 = 0xffffffff;
    L_303540:
        r0 = r5 | r4;
        if ((r5 | r4) != 0) {
            t28 = *G<u32>(r6 + 0x38);
            t29 = *G<u32>(r6 + 0x3c);
            t30 = (double)(s32)r4;
            t31 = (double)(s32)r5;
            t32 = *G<u32>(r6 + 0x28);
            t33 = *G<u32>(r6 + 0x2c);
            t34 = mkd(f2u(f18), f2u(f19)) + (t30 * mkd(t28, t29));
            t35 = *G<u32>(r6 + 0x30);
            t36 = *G<u32>(r6 + 0x34);
            t37 = t34 + (t31 * mkd(t32, t33));
            t38 = (double)(s32)r4;
            t39 = *G<u32>(r6 + 0x20);
            t40 = *G<u32>(r6 + 0x24);
            t41 = t37 + mkd(f2u(f20), f2u(f21));
            t42 = mkd(f2u(f16), f2u(f17)) + (t38 * mkd(t35, t36));
            t43 = (double)(s32)r5;
            t44 = t42 + (t43 * mkd(t39, t40));
            t45 = t44 + mkd(f2u(f20), f2u(f21));
            t46 = (u32)sub_305D4C(dtos(t45), dtos(t41));
            f3 = u2f(hi32(t45));
            f0 = u2f(dtos(t41));
            f1 = u2f(dtos(t45));
            f2 = u2f(lo32(t45));
            f6 = u2f(lo32(t43));
            f7 = u2f(hi32(t43));
            f8 = u2f(t35);
            f9 = u2f(t36);
            f4 = u2f(t39);
            f5 = u2f(t40);
            f10 = u2f(lo32(t38));
            f11 = u2f(hi32(t38));
            r1 = 0;
            r0 = t46;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t46 == 1) {
                t47 = *G<u32>(r6 + 0x38);
                t48 = *G<u32>(r6 + 0x3c);
                t49 = *G<u32>(r6 + 0x20);
                t50 = *G<u32>(r6 + 0x24);
                t51 = (double)(s32)r4;
                t52 = (double)(s32)r5;
                t53 = *G<u32>(r6 + 0x28);
                t54 = *G<u32>(r6 + 0x2c);
                t55 = mkd(t47, t48) * t51;
                t56 = t55 + (t52 * mkd(t53, t54));
                t57 = *G<u32>(r6 + 0x30);
                t58 = *G<u32>(r6 + 0x34);
                t59 = mkd(f2u(f18), f2u(f19)) + (t56 * mkd(f2u(f22), f2u(f23)));
                t60 = (double)(s32)r4;
                t61 = t59 + mkd(f2u(f20), f2u(f21));
                t62 = mkd(t57, t58) * t60;
                t63 = (double)(s32)r5;
                t64 = t62 + (t63 * mkd(t49, t50));
                t65 = mkd(f2u(f16), f2u(f17)) + (t64 * mkd(f2u(f22), f2u(f23)));
                t66 = t65 + mkd(f2u(f20), f2u(f21));
                t67 = (u32)sub_305D4C(dtos(t66), dtos(t61));
                f1 = u2f(dtos(t66));
                f0 = u2f(dtos(t61));
                f2 = u2f(lo32(t66));
                f3 = u2f(hi32(t66));
                f24 = f20;
                f25 = f21;
                f8 = u2f(t49);
                f9 = u2f(t50);
                f6 = u2f(lo32(t60));
                f7 = u2f(hi32(t60));
                f4 = u2f(lo32(t64));
                f5 = u2f(hi32(t64));
                f10 = u2f(lo32(t63));
                f11 = u2f(hi32(t63));
                r1 = 0;
                r0 = t67;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t67 == 1) {
                    t68 = *G<u32>(r6 + 0x38);
                    t69 = *G<u32>(r6 + 0x3c);
                    t70 = (double)(s32)r4;
                    t71 = (double)(s32)r5;
                    t72 = *G<u32>(r6 + 0x28);
                    t73 = *G<u32>(r6 + 0x2c);
                    t74 = mkd(t68, t69) * t70;
                    t75 = *G<u32>(r6 + 0x20);
                    t76 = *G<u32>(r6 + 0x24);
                    t77 = t74 + (t71 * mkd(t72, t73));
                    t78 = (double)(s32)r4;
                    t79 = mkd(f2u(f18), f2u(f19)) + (t77 * mkd(f2u(f26), f2u(f27)));
                    t80 = *G<u32>(r6 + 0x30);
                    t82 = mkd(t80, *G<u32>(r6 + 0x34)) * t78;
                    t83 = t79 + mkd(f2u(f24), f2u(f25));
                    t84 = (double)(s32)r5;
                    t85 = t82 + (t84 * mkd(t75, t76));
                    t86 = mkd(f2u(f16), f2u(f17)) + (t85 * mkd(f2u(f26), f2u(f27)));
                    t87 = t86 + mkd(f2u(f24), f2u(f25));
                    t88 = (u32)sub_305D4C(dtos(t87), dtos(t83));
                    f0 = u2f(dtos(t83));
                    f4 = u2f(lo32(t86));
                    f2 = u2f(lo32(t87));
                    f3 = u2f(hi32(t87));
                    f6 = u2f(t75);
                    f7 = u2f(t76);
                    f5 = u2f(hi32(t86));
                    f1 = u2f(dtos(t87));
                    f8 = u2f(lo32(t84));
                    f9 = u2f(hi32(t84));
                    r1 = 0;
                    r0 = t88;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    if (t88 == 1) goto L_3036c8;
                }
            }
        }
        cnd_3036ac = (s32)(r4 + 1) <= (s32)1;
        r4 = r4 + 1;
        if (cnd_3036ac) goto L_303540;
        cnd_3036b8 = (s32)(r5 + 1) <= (s32)1;
        r5 = r5 + 1;
        if (cnd_3036b8) goto L_303530;
        goto L_3036d4;
    }
L_3036c8:
    cnd_3036c8 = (s32)(r8 + 1) < (s32)0x79;
    r8 = r8 + 1;
    if (cnd_3036c8) goto L_3034b8;
L_3036d4:
    if (r8 != 0x79) {
        t89 = *G<u32>(fr + 0);
        t90 = *G<u32>(fr + 4);
        *G<u32>(r7) = t89;
        *G<u32>(r7 + 4) = t90;
        t91 = *G<u32>(fr + 8);
        t92 = *G<u32>(fr + 0xc);
        *G<u32>(r7 + 8) = t91;
        *G<u32>(r7 + 0xc) = t92;
        r0 = t91;
        r1 = t92;
        r9 = 0x59ea04;
        f18 = u2f(0xce4217d3);
        f19 = u2f(0x3fdffffb);
        f16 = u2f(0);
        f17 = u2f(0x3fe00000);
        r8 = 0;
    L_3036fc:
        t93 = *G<u32>(r7);
        t95 = mkd(t93, *G<u32>(r7 + 4)) + mkd(f2u(f18), f2u(f19));
        t96 = *G<u32>(r7 + 8);
        t98 = mkd(t96, *G<u32>(r7 + 0xc)) + mkd(f2u(f18), f2u(f19));
        t99 = (u32)sub_30A664(0, 0, 0, r3);
        r5 = dtos(t95);
        r6 = dtos(t98);
        r0 = t99;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = dtos(t95) - 1;
        if ((s32)(dtos(t95) - 1) <= (s32)0) goto L_303748;
    L_30372c:
        t100 = (u32)sub_305D4C(r4, r6);
        r0 = t100;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t100 == 1) goto L_3037b8;
        r4 = r4 + 1;
    L_303748:
        t101 = *G<u32>(r9 + 0xc);
        cnd_303748 = (s32)(r5 + 1) >= (s32)(t101 - 1);
        r0 = t101 - 1;
        r5 = r5 + 1;
        if (cnd_303748) goto L_3037dc;
    L_30375c:
        t102 = (u32)sub_305D4C(r5, r6);
        r0 = t102;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t102 != 1) goto L_3037dc;
        goto L_3037c8;
    L_3037b8:
        cnd_3037b8 = (s32)(r4 - 1) > (s32)0;
        r4 = r4 - 1;
        if (cnd_3037b8) goto L_30372c;
        goto L_303748;
    L_3037c8:
        t103 = *G<u32>(r9 + 0xc);
        cnd_3037c8 = (s32)(r5 + 1) < (s32)(t103 - 1);
        r0 = t103 - 1;
        r5 = r5 + 1;
        if (cnd_3037c8) goto L_30375c;
    L_3037dc:
        t104 = (double)(s32)r4;
        t105 = (double)(s32)(r5 - r4);
        t106 = t104 + (t105 * mkd(f2u(f16), f2u(f17)));
        *G<u32>(r7) = lo32(t106);
        *G<u32>(r7 + 4) = hi32(t106);
        t107 = t106 + mkd(f2u(f18), f2u(f19));
        t108 = *G<u32>(r7 + 8);
        t110 = mkd(t108, *G<u32>(r7 + 0xc)) + mkd(f2u(f18), f2u(f19));
        t111 = (u32)sub_30A664(0, 0, 0, r3);
        r0 = t111;
        r6 = dtos(t107);
        r5 = dtos(t110);
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = dtos(t110) - 1;
        if ((s32)(dtos(t110) - 1) <= (s32)0) goto L_303848;
    L_30382c:
        t112 = (u32)sub_305D4C(r6, r4);
        r0 = t112;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t112 == 1) goto L_303878;
        r4 = r4 + 1;
    L_303848:
        t113 = *G<u32>(r9 + 0xc);
        cnd_303848 = (s32)(r5 + 1) >= (s32)(t113 - 1);
        r0 = t113 - 1;
        r5 = r5 + 1;
        if (cnd_303848) goto L_30389c;
    L_30385c:
        t114 = (u32)sub_305D4C(r6, r5);
        r0 = t114;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t114 != 1) goto L_30389c;
        goto L_303888;
    L_303878:
        cnd_303878 = (s32)(r4 - 1) > (s32)0;
        r4 = r4 - 1;
        if (cnd_303878) goto L_30382c;
        goto L_303848;
    L_303888:
        t115 = *G<u32>(r9 + 0xc);
        cnd_303888 = (s32)(r5 + 1) < (s32)(t115 - 1);
        r0 = t115 - 1;
        r5 = r5 + 1;
        if (cnd_303888) goto L_30385c;
    L_30389c:
        t116 = (double)(s32)r4;
        t117 = (double)(s32)(r5 - r4);
        t118 = t116 + (t117 * mkd(f2u(f16), f2u(f17)));
        *G<u32>(r7 + 8) = lo32(t118);
        *G<u32>(r7 + 0xc) = hi32(t118);
        cnd_30389c = (s32)(r8 + 1) < (s32)2;
        r0 = r5 - r4;
        f0 = u2f(lo32(t117));
        f1 = u2f(hi32(t117));
        f2 = f16;
        f3 = f17;
        r8 = r8 + 1;
        f4 = u2f(lo32(t118));
        f5 = u2f(hi32(t118));
        if (cnd_30389c) goto L_3036fc;
    }
    return r0;
}

// 0x3038d8: machine-generated draft
// not decompiled yet: sub_30A664
GFUNC(0x3038d8, u32, sub_3038D8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{}, r14{};
    float f1{}, f2{}, f3{}, f4{}, f5{}, f6{}, f7{}, f8{}, f9{}, f10{}, f11{}, f12{}, f13{}, f14{}, f15{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{}, f23{};
    u32 t1{}, t10{}, t11{}, t12{}, t16{}, t17{}, t18{}, t19{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    double t13{}, t14{}, t15{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t30{}, t31{}, t32{}, t33{};
    bool cnd_303900{}, cnd_303910{}, cnd_3039a0{};
    t1 = (u32)sub_30A664(0, 0, 0, r3);
    t2 = *G<u32>(0x59ea0c);
    r4 = r0;
    r5 = r1;
    r6 = r2;
    r3 = 0;
    r14 = 0;
    r0 = t2;
    r1 = 0x59ea04;
    r2 = 0;
    if ((t2 + 1) != 0) {
        cnd_303900 = (((r0 << 2) + 0x11) + 1) == 0;
        r12 = (r0 << 2) + 0x11;
        r0 = r0 << 2;
        if (!(cnd_303900)) {
            t3 = ((r5 - r4) * ((r5 - r4) - 1)) + (((r5 - r4) * ((r5 - r4) - 1)) >> 0x1f);
            t4 = *G<u32>(r1 + 4);
            t5 = *G<u32>(0x600d00);
            t6 = *G<u32>(0x600d04);
            t7 = *G<u32>(0x600d08);
            t8 = *G<u32>(0x600d0c);
            t9 = *G<u32>(t4 + (((r12 * r6) + r4) << 4));
            t10 = *G<u32>((t4 + (((r12 * r6) + r4) << 4)) + 4);
            t11 = *G<u32>(t4 + (((r12 * r6) + r5) << 4));
            t12 = *G<u32>((t4 + (((r12 * r6) + r5) << 4)) + 4);
            t13 = (double)(s32)(u32)((s32)t3 >> 1);
            t14 = (double)(s32)(r5 - r4);
            t15 = mkd(t11, t12) - mkd(t9, t10);
            t16 = *G<u32>((t4 + (((r12 * r6) + r5) << 4)) + 8);
            t17 = *G<u32>((t4 + (((r12 * r6) + r5) << 4)) + 0xc);
            t18 = *G<u32>((t4 + (((r12 * r6) + r4) << 4)) + 8);
            t19 = *G<u32>((t4 + (((r12 * r6) + r4) << 4)) + 0xc);
            t20 = (double)(s32)(u32)((s32)t3 >> 1);
            t21 = (double)(s32)(r5 - r4);
            t22 = mkd(t16, t17) - mkd(t18, t19);
            t23 = t15 - (mkd(t5, t6) * t13);
            t24 = t22 - (mkd(t7, t8) * t20);
            t25 = t23 / t14;
            t26 = t24 / t21;
            cnd_303910 = (s32)((r5 - r4) - 1) <= (s32)0;
            r3 = r5 - r4;
            r7 = (r5 - r4) - 1;
            r2 = (r12 * r6) + r4;
            r0 = t4 + (((r12 * r6) + r5) << 4);
            f0 = u2f(lo32(t21));
            f1 = u2f(hi32(t21));
            f8 = u2f(t5);
            f9 = u2f(t6);
            f10 = u2f(t7);
            f11 = u2f(t8);
            r1 = t4 + (((r12 * r6) + r4) << 4);
            f2 = u2f(t9);
            f3 = u2f(t10);
            f16 = u2f(lo32(t23));
            f17 = u2f(hi32(t23));
            f12 = u2f(lo32(t25));
            f13 = u2f(hi32(t25));
            f6 = u2f(lo32(t26));
            f7 = u2f(hi32(t26));
            f18 = u2f(lo32(t24));
            f19 = u2f(hi32(t24));
            f4 = u2f(t18);
            f5 = u2f(t19);
            f14 = u2f(lo32(t20));
            f15 = u2f(hi32(t20));
            r12 = (r12 * r6) + r5;
            r4 = 0x600d00;
            if (!(cnd_303910)) {
                r0 = 1;
                f14 = u2f(0);
                f15 = u2f(0x3ff00000);
                r12 = r7;
                r2 = r1 + 0x10;
                f0 = u2f(0);
                f1 = u2f(0x3ff00000);
                r3 = r1 + 0x18;
            L_3039a0:
                t27 = mkd(f2u(f2), f2u(f3)) + (mkd(f2u(f0), f2u(f1)) * mkd(f2u(f12), f2u(f13)));
                t28 = mkd(f2u(f4), f2u(f5)) + (mkd(f2u(f0), f2u(f1)) * mkd(f2u(f6), f2u(f7)));
                t29 = mkd(f2u(f0), f2u(f1)) + mkd(f2u(f14), f2u(f15));
                t30 = (double)(s32)(u32)((s32)((r0 * (r0 - 1)) + ((r0 * (r0 - 1)) >> 0x1f)) >> 1);
                t31 = (double)(s32)(u32)((s32)((r0 * (r0 - 1)) + ((r0 * (r0 - 1)) >> 0x1f)) >> 1);
                t32 = t27 + (mkd(f2u(f8), f2u(f9)) * t30);
                t33 = t28 + (mkd(f2u(f10), f2u(f11)) * t31);
                *G<u32>(r2) = lo32(t32);
                *G<u32>(r2 + 4) = hi32(t32);
                *G<u32>(r3) = lo32(t33);
                *G<u32>(r3 + 4) = hi32(t33);
                cnd_3039a0 = r12 != 1;
                r1 = (u32)((s32)((r0 * (r0 - 1)) + ((r0 * (r0 - 1)) >> 0x1f)) >> 1);
                f16 = u2f(lo32(t32));
                f17 = u2f(hi32(t32));
                f18 = u2f(lo32(t33));
                f19 = u2f(hi32(t33));
                r12 = r12 - 1;
                f22 = u2f(lo32(t31));
                f0 = u2f(lo32(t29));
                f1 = u2f(hi32(t29));
                f20 = u2f(lo32(t30));
                f21 = u2f(hi32(t30));
                f23 = u2f(hi32(t31));
                r2 = r2 + 0x10;
                r3 = r3 + 0x10;
                r0 = r0 + 1;
                if (cnd_3039a0) goto L_3039a0;
            }
        }
    }
    return r0;
}

// 0x303a10: machine-generated draft
// not decompiled yet: sub_30A664
GFUNC(0x303a10, u32, sub_303A10, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{}, r14{};
    float f1{}, f2{}, f3{}, f4{}, f5{}, f6{}, f7{}, f8{}, f9{}, f10{}, f11{}, f12{}, f13{}, f14{}, f15{}, f16{}, f17{}, f18{}, f19{}, f20{}, f21{}, f22{}, f23{};
    u32 t1{}, t10{}, t11{}, t12{}, t16{}, t17{}, t18{}, t19{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    double t13{}, t14{}, t15{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t30{}, t31{}, t32{}, t33{};
    bool cnd_303a38{}, cnd_303a48{}, cnd_303ad8{};
    t1 = (u32)sub_30A664(0, 0, 0, r3);
    t2 = *G<u32>(0x59ea0c);
    r4 = r0;
    r5 = r1;
    r6 = r2;
    r3 = 0;
    r14 = 0;
    r0 = t2;
    r1 = 0x59ea04;
    r2 = 0;
    if ((t2 + 1) != 0) {
        cnd_303a38 = (((r0 << 2) + 0x11) + 1) == 0;
        r12 = (r0 << 2) + 0x11;
        r0 = r0 << 2;
        if (!(cnd_303a38)) {
            t3 = ((r5 - r4) * ((r5 - r4) - 1)) + (((r5 - r4) * ((r5 - r4) - 1)) >> 0x1f);
            t4 = *G<u32>(r1);
            t5 = *G<u32>(0x600cf0);
            t6 = *G<u32>(0x600cf4);
            t7 = *G<u32>(0x600cf8);
            t8 = *G<u32>(0x600cfc);
            t9 = *G<u32>(t4 + (((r12 * r6) + r4) << 4));
            t10 = *G<u32>((t4 + (((r12 * r6) + r4) << 4)) + 4);
            t11 = *G<u32>(t4 + (((r12 * r6) + r5) << 4));
            t12 = *G<u32>((t4 + (((r12 * r6) + r5) << 4)) + 4);
            t13 = (double)(s32)(u32)((s32)t3 >> 1);
            t14 = (double)(s32)(r5 - r4);
            t15 = mkd(t11, t12) - mkd(t9, t10);
            t16 = *G<u32>((t4 + (((r12 * r6) + r5) << 4)) + 8);
            t17 = *G<u32>((t4 + (((r12 * r6) + r5) << 4)) + 0xc);
            t18 = *G<u32>((t4 + (((r12 * r6) + r4) << 4)) + 8);
            t19 = *G<u32>((t4 + (((r12 * r6) + r4) << 4)) + 0xc);
            t20 = (double)(s32)(u32)((s32)t3 >> 1);
            t21 = (double)(s32)(r5 - r4);
            t22 = mkd(t16, t17) - mkd(t18, t19);
            t23 = t15 - (mkd(t5, t6) * t13);
            t24 = t22 - (mkd(t7, t8) * t20);
            t25 = t23 / t14;
            t26 = t24 / t21;
            cnd_303a48 = (s32)((r5 - r4) - 1) <= (s32)0;
            r3 = r5 - r4;
            r7 = (r5 - r4) - 1;
            r2 = (r12 * r6) + r4;
            r0 = t4 + (((r12 * r6) + r5) << 4);
            f0 = u2f(lo32(t21));
            f1 = u2f(hi32(t21));
            f8 = u2f(t5);
            f9 = u2f(t6);
            f10 = u2f(t7);
            f11 = u2f(t8);
            r1 = t4 + (((r12 * r6) + r4) << 4);
            f2 = u2f(t9);
            f3 = u2f(t10);
            f16 = u2f(lo32(t23));
            f17 = u2f(hi32(t23));
            f12 = u2f(lo32(t25));
            f13 = u2f(hi32(t25));
            f6 = u2f(lo32(t26));
            f7 = u2f(hi32(t26));
            f18 = u2f(lo32(t24));
            f19 = u2f(hi32(t24));
            f4 = u2f(t18);
            f5 = u2f(t19);
            f14 = u2f(lo32(t20));
            f15 = u2f(hi32(t20));
            r12 = (r12 * r6) + r5;
            r4 = 0x600cf0;
            if (!(cnd_303a48)) {
                r0 = 1;
                f14 = u2f(0);
                f15 = u2f(0x3ff00000);
                r12 = r7;
                r2 = r1 + 0x10;
                f0 = u2f(0);
                f1 = u2f(0x3ff00000);
                r3 = r1 + 0x18;
            L_303ad8:
                t27 = mkd(f2u(f2), f2u(f3)) + (mkd(f2u(f0), f2u(f1)) * mkd(f2u(f12), f2u(f13)));
                t28 = mkd(f2u(f4), f2u(f5)) + (mkd(f2u(f0), f2u(f1)) * mkd(f2u(f6), f2u(f7)));
                t29 = mkd(f2u(f0), f2u(f1)) + mkd(f2u(f14), f2u(f15));
                t30 = (double)(s32)(u32)((s32)((r0 * (r0 - 1)) + ((r0 * (r0 - 1)) >> 0x1f)) >> 1);
                t31 = (double)(s32)(u32)((s32)((r0 * (r0 - 1)) + ((r0 * (r0 - 1)) >> 0x1f)) >> 1);
                t32 = t27 + (mkd(f2u(f8), f2u(f9)) * t30);
                t33 = t28 + (mkd(f2u(f10), f2u(f11)) * t31);
                *G<u32>(r2) = lo32(t32);
                *G<u32>(r2 + 4) = hi32(t32);
                *G<u32>(r3) = lo32(t33);
                *G<u32>(r3 + 4) = hi32(t33);
                cnd_303ad8 = r12 != 1;
                r1 = (u32)((s32)((r0 * (r0 - 1)) + ((r0 * (r0 - 1)) >> 0x1f)) >> 1);
                f16 = u2f(lo32(t32));
                f17 = u2f(hi32(t32));
                f18 = u2f(lo32(t33));
                f19 = u2f(hi32(t33));
                r12 = r12 - 1;
                f22 = u2f(lo32(t31));
                f0 = u2f(lo32(t29));
                f1 = u2f(hi32(t29));
                f20 = u2f(lo32(t30));
                f21 = u2f(hi32(t30));
                f23 = u2f(hi32(t31));
                r2 = r2 + 0x10;
                r3 = r3 + 0x10;
                r0 = r0 + 1;
                if (cnd_303ad8) goto L_303ad8;
            }
        }
    }
    return r0;
}

// 0x303b48: machine-generated draft
// not decompiled yet: sub_2F04F0, sub_2F142C, sub_3089DC, sub_309A20, sub_30A1B4, sub_30A218
GFUNC(0x303b48, u32, sub_303B48, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t12{}, t13{}, t15{}, t17{}, t18{}, t19{}, t2{}, t20{}, t22{}, t24{}, t25{}, t3{}, t4{}, t5{}, t6{}, t8{}, t9{};
    t1 = *G<u8>(r0 + 0xf4);
    r4 = r0;
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u8>(r4 + 0xf6);
        r0 = t2;
        if (t2 != 0) {
            t3 = (u32)sub_30A218(5);
            r0 = t3;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t3 != 0) {
                t4 = *G<u8>(r4 + 0xf6);
                r0 = t4;
                if (t4 == 0) goto L_303bb0;
                goto L_303bc0;
            }
            t5 = (u32)sub_30A1B4(5, 1);
            t6 = (u32)sub_2F04F0(0xb, 0, 0xc);
            r1 = 0;
            r0 = t6;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            goto L_303bc0;
        }
    L_303bb0:
        t8 = (u32)sub_2F04F0(0xb, 1, *G<u8>(r4 + 0xf5));
        r2 = 0;
        r1 = 0;
        r0 = t8;
        r3 = 0;
        r14 = 0;
    }
L_303bc0:
    t9 = *G<u32>(r4 + 4);
    r0 = 0xffffff;
    r1 = t9;
    if (t9 < 0xffffff) {
        t10 = *G<u32>(0x4ec440);
        t12 = *G<u32>(*G<u32>(t10 + 0x42c));
        if (r1 < t12) { *G<u32>(t10 + 0x434) = r1; }
        if (r1 < t12) { *G<u8>(t10 + 0x43c) = ((r1 < t12) ? 1 : t12); }
        t13 = (u32)sub_309A20(t10 + 0x428, ((r1 >= t12) ? 0xffffffff : r1));
        *G<u32>(t10 + 0x438) = t13;
        t15 = *G<u32>(r4 + 4);
        t17 = (u32)sub_3089DC(*G<u16>(r4 + 0xa), t15);
        t18 = xr.r1;
        r0 = t17;
        r5 = t10 + 0x428;
        r1 = t18;
        r2 = 0;
        r14 = 0;
        r6 = t13;
        r3 = 0;
        if (t17 != 0) {
            if (r0 == 1) goto L_303c78;
            if (r0 != 2) goto L_303c98;
            t19 = *G<u8>(r6 + 0x4f);
            r0 = t19;
            if (t19 == 0) goto L_303c98;
            t20 = *G<u32>(r4 + 4);
            return sub_2F142C(*G<u16>(r4 + 0xa), t20, 3);
        }
        t22 = *G<u32>(r4 + 4);
        return sub_2F142C(*G<u16>(r4 + 0xa), t22, 1);
    L_303c78:
        t24 = *G<u8>(r6 + 0x4e);
        r0 = t24;
        if (t24 != 0) {
            t25 = *G<u32>(r4 + 4);
            return sub_2F142C(*G<u16>(r4 + 0xa), t25, 2);
        }
    }
L_303c98:
    return r0;
}

// 0x303bcc: machine-generated draft
// not decompiled yet: sub_2F142C, sub_3089DC, sub_309A20
GFUNC(0x303bcc, u32, sub_303BCC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t14{}, t16{}, t17{}, t2{}, t4{}, t5{}, t7{}, t9{};
    t1 = *G<u32>(r0 + 4);
    r4 = r0;
    r1 = t1;
    r0 = 0xffffff;
    if (t1 < 0xffffff) {
        t2 = *G<u32>(0x4ec440);
        t4 = *G<u32>(*G<u32>(t2 + 0x42c));
        if (r1 < t4) { *G<u32>(t2 + 0x434) = r1; }
        if (r1 < t4) { *G<u8>(t2 + 0x43c) = ((r1 < t4) ? 1 : t4); }
        t5 = (u32)sub_309A20(t2 + 0x428, ((r1 >= t4) ? 0xffffffff : r1));
        *G<u32>(t2 + 0x438) = t5;
        t7 = *G<u32>(r4 + 4);
        t9 = (u32)sub_3089DC(*G<u16>(r4 + 0xa), t7);
        t10 = xr.r1;
        r0 = t9;
        r5 = t2 + 0x428;
        r1 = t10;
        r2 = 0;
        r14 = 0;
        r6 = t5;
        r3 = 0;
        if (t9 != 0) {
            if (r0 == 1) goto L_303c78;
            if (r0 != 2) goto L_303c98;
            t11 = *G<u8>(r6 + 0x4f);
            r0 = t11;
            if (t11 == 0) goto L_303c98;
            t12 = *G<u32>(r4 + 4);
            return sub_2F142C(*G<u16>(r4 + 0xa), t12, 3);
        }
        t14 = *G<u32>(r4 + 4);
        return sub_2F142C(*G<u16>(r4 + 0xa), t14, 1);
    L_303c78:
        t16 = *G<u8>(r6 + 0x4e);
        r0 = t16;
        if (t16 != 0) {
            t17 = *G<u32>(r4 + 4);
            return sub_2F142C(*G<u16>(r4 + 0xa), t17, 2);
        }
    }
L_303c98:
    return r0;
}

// 0x303ca0: machine-generated draft
// not decompiled yet: sub_2D656C, sub_2D6608, sub_307CFC, sub_320C24
GFUNC(0x303ca0, u32, sub_303CA0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    float f16{}, f17{};
    u32 t1{}, t11{}, t13{}, t14{}, t15{}, t16{}, t17{}, t4{}, t5{};
    const Frame fr(56);   // 56 bytes of locals
    t1 = *G<u32>(r0 + 0x10);
    r5 = r0;
    r6 = r1;
    r7 = r3;
    r11 = r2;
    r10 = 0;
    f16 = f0;
    r0 = t1;
    if (t1 != 0) {
        t4 = vcallx(r0, 1, *G<u32>(*G<u32>(r0) + 4), r2, r3, f0, f1, 0, 0, f2, f3);
        *G<u32>(r5 + 0x10) = r10;
        r1 = 0;
        r0 = t4;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    r1 = 0x3727c5ac;
    r0 = f2u(f16);
    if ((s32)0x3727c5ac > (s32)f2u(f16)) {
        t5 = *G<u32>(r5 + 4);
        *G<u32>(t5 + 0x1c) = *G<u32>(r6);
        *G<u32>(t5 + 0x20) = *G<u32>(r6 + 4);
        *G<u32>(t5 + 0x24) = *G<u32>(r6 + 8);
        *G<u16>(t5) = *G<u16>(t5) | 3;
        if (*G<u8>(r5 + 0x24) != 0) { t11 = (u32)sub_2D6608(r5); }
        return sub_307CFC(r5, r11);
    }
    t13 = *G<u32>(r5 + 4);
    t14 = (u32)sub_320C24(0x88, 0, 0, r3);
    t15 = xr.r1;
    r0 = t14;
    r1 = t15;
    r8 = t13 + 0x1c;
    r9 = t13 + 0x28;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t14 != 0) {
        *G<u32>(r0) = 0x4ccbb0;
        *G<u32>(r0 + 0x20) = r10;
        *G<u32>(r0 + 0x1c) = 0x4c92bc;
        *G<u32>(r0 + 0x54) = r10;
        *G<u32>(r0 + 0x50) = 0x4c92bc;
        *G<u8>(r0 + 0x84) = 1;
        *G<u32>(fr + 0) = r7;
        *G<u32>(fr + 4) = r10;
        t16 = (u32)sub_2D656C(r0 + 0x1c, r8, r6, r0 + 4, f16, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f);
        *G<u32>(fr + 0) = r7;
        *G<u32>(fr + 4) = r10;
        t17 = (u32)sub_2D656C(r0 + 0x50, r9, r11, r0 + 0x10, f16, 0.0f, *G<u32>(fr + 0), *G<u32>(fr + 4), 0.0f);
        r4 = r0;
        f17 = 0.0f;
        r3 = r0 + 0x10;
        f2 = 0.0f;
        f0 = f16;
        r1 = 0;
        r2 = 0;
        r14 = 0;
    }
    *G<u32>(r5 + 0x10) = r0;
    return r0;
}

// 0x303dfc: machine-generated draft
// not decompiled yet: sub_30985C
GFUNC(0x303dfc, u32, sub_303DFC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t2{};
    const Frame fr(16);   // 16 bytes of locals
    r2 = r1;
    switch (r0) {
        case 0: goto L_303e64;
        case 1: goto L_303e34;
        case 2: goto L_303e3c;
        case 3: goto L_303e64;
        case 4: goto L_303e44;
        case 5: goto L_303e4c;
        case 6: goto L_303e54;
        case 7: goto L_303e5c;
    }
    goto L_303e64;
L_303e34:
    r1 = 1;
    goto L_303e68;
L_303e3c:
    r1 = 2;
    goto L_303e68;
L_303e44:
    r1 = 4;
    goto L_303e68;
L_303e4c:
    r1 = 5;
    goto L_303e68;
L_303e54:
    r1 = 6;
    goto L_303e68;
L_303e5c:
    r1 = 7;
    goto L_303e68;
L_303e64:
    r1 = 0;
L_303e68:
    *G<u32>(fr + 0) = 0;
    *G<u32>(fr + 4) = 0;
    t2 = (u32)sub_30985C(*G<u32>(0x540a10), r1, r2, 0, 0.0f, f1, *G<u32>(fr + 0), *G<u32>(fr + 4));
    return t2;
}

// 0x303e90: machine-generated draft
// not decompiled yet: sub_320DD4
GFUNC(0x303e90, u32, sub_303E90, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t2{}, t3{}, t5{};
    r5 = r0;
    r6 = 0x5408e8;
    r4 = r1;
L_303ea0:
    t1 = *G<u32>(r5);
    r0 = t1;
    r2 = 0;
    if (t1 != 0) {
    L_303eb0:
        t2 = *G<u32>(r0 + 8);
        r1 = t2;
        if (t2 != r4) {
            t3 = *G<u32>(r0 + 4);
            r0 = t3;
            if (t3 != 0) goto L_303eb0;
            if (r2 == 0) goto L_303ee4;
        }
        t5 = (u32)sub_320DD4(*G<u32>(r6));
        r0 = t5;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_303ea0;
    }
L_303ee4:
    return r0;
}

// 0x303eec: machine-generated draft
// not decompiled yet: sub_26CAC4
GFUNC(0x303eec, u32, sub_303EEC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    return sub_26CAC4(*G<u32>(*G<u32>(0x540914)), 0, 0, r0, f0, f1, 0, 0, f2, f3);
}

// 0x303f0c: machine-generated draft
// not decompiled yet: sub_2DA458, sub_320DD4
GFUNC(0x303f0c, u32, sub_303F0C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r14{};
    u32 t1{}, t2{}, t3{}, t5{};
    t1 = *G<u32>(0x540914);
    t2 = *G<u32>(t1);
    r0 = t1;
    r5 = 0x5408e8;
    r4 = t2;
L_303f20:
    t3 = (u32)sub_2DA458(r4, 2);
    r1 = 0;
    r0 = t3;
    r14 = 0;
    if (t3 == 0) {
        t5 = (u32)sub_320DD4(*G<u32>(r5));
        r0 = t5;
        r1 = 0;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        goto L_303f20;
    }
    return r0;
}

// 0x303f58: machine-generated draft
// not decompiled yet: sub_26CAC4
GFUNC(0x303f58, u32, sub_303F58, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    return sub_26CAC4(*G<u32>(*G<u32>(0x540914)), 0, 1, r0, f0, f1, 0, 0, f2, f3);
}

// 0x303f78: machine-generated draft
// not decompiled yet: sub_406134
GFUNC(0x303f78, u32, sub_303F78, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t2{}, t3{};
    const Frame fr(16);   // 16 bytes of locals
    t2 = *G<u32>(*G<u32>(0x540914));
    *G<u8>(fr + 0) = r0;
    *G<u8>(fr + 1) = r1;
    *G<u8>(fr + 2) = r2;
    *G<u8>(fr + 3) = 0xff;
    t3 = (u32)sub_406134(t2, fr + 0, r3);
    return t3;
}

// 0x303fb4: machine-generated draft
// not decompiled yet: sub_132A44
EXTRA_RESULTS(0x303fb4, 2)
GFUNC(0x303fb4, u32, sub_303FB4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    return sub_132A44(*G<u32>(0x540d80), r0, 0, 0, 1.0f, f1, 0, 0, f2, f3);
}

// 0x303fd4: machine-generated draft
// not decompiled yet: sub_320AB0
GFUNC(0x303fd4, u32, sub_303FD4, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r14{};
    u32 t1{}, t10{}, t2{}, t4{}, t5{}, t7{};
    t1 = *G<u32>(0x540af8);
    r4 = r0;
    r5 = 0x540af8;
    r6 = 0;
    r0 = t1;
    if (r1 != 0) {
        t2 = (u32)sub_320AB0(r0);
        r0 = t2;
        r1 = 0;
        r14 = 0;
        if (t2 == 0x3c) {
            t4 = *G<u8>(*G<u32>(r4 + 0x60) + 0x31);
            r0 = t4;
            if (t4 == 0) {
                t5 = *G<u32>(r5);
                if (*G<u8>(t5 + 0xcf) != 0) { *G<u8>(t5 + 0xcf) = r6; }
                t7 = *G<u32>(r4 + 0x60);
                *G<u8>(t7 + 0x32) = 3;
                r0 = 3;
                r1 = t7;
            }
        }
        return r0;
    }
    if (*G<u8>(r0 + 0xcf) != 0) { *G<u8>(r0 + 0xcf) = r6; }
    *G<u8>(*G<u32>(r4 + 0x60) + 0x31) = r6;
    t10 = *G<u32>(r4 + 0x60);
    *G<u8>(t10 + 0x32) = r6;
    return t10;
}

// 0x304050: machine-generated draft
GFUNC(0x304050, u32, sub_304050, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r12{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    bool cnd_304098{}, cnd_3040ac{}, cnd_3040c4{};
    t1 = *G<u32>(r0 + 4);
    r6 = r1;
    r5 = r0;
    r3 = t1;
    r7 = r2;
    r8 = 0;
    r1 = r0 + 4;
    r0 = ((t1 == 0) ? 0 : r0);
    if (t1 != 0) {
        r0 = r3 & 1;
        r2 = 0;
        if ((s32)(r3 & 1) > (s32)0) {
        L_304088:
            t2 = *G<u32>((r1 + (r2 << 2)) + 4);
            r12 = r1 + (r2 << 2);
            r4 = t2;
            if (t2 == r6) goto L_3040d4;
            cnd_304098 = (s32)r0 > (s32)(r2 + 1);
            r2 = r2 + 1;
            if (cnd_304098) goto L_304088;
        }
    }
    if (r3 > r0) {
    L_3040ac:
        t3 = *G<u32>((r1 + (r0 << 2)) + 4);
        if (t3 != r6) { t4 = *G<u32>((r1 + (r0 << 2)) + 8); }
        cnd_3040ac = (t3 == r6) || (((t3 != r6) ? t4 : r12) == r6);
        r2 = r1 + (r0 << 2);
        r4 = t3;
        r12 = ((t3 != r6) ? t4 : r12);
        if (cnd_3040ac) goto L_3040d4;
        cnd_3040c4 = r3 > (r0 + 2);
        r0 = r0 + 2;
        if (cnd_3040c4) goto L_3040ac;
    }
L_3040d0:
    return r0;
L_3040d4:
    t5 = *G<u32>(r5 + 4);
    r1 = t5;
    r0 = r5 + 4;
    if (t5 != 0) {
        t6 = *G<u32>(r0 + (r1 << 2));
        *G<u32>(r0 + (r1 << 2)) = r8;
        t7 = *G<u32>(r0);
        *G<u32>(r0) = t7 - 1;
        r4 = t6;
        r1 = t7 - 1;
        if (t6 != 0) {
            t10 = vcall(r4, 3, *G<u32>(*G<u32>(r4) + 0xc), r2, r3);
            r0 = t10;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (r6 != r4) goto L_3040d4;
        }
    }
    t11 = *G<u32>(r5 + 4);
    if (t11 != 0) { t12 = *G<u32>((r5 + 4) + (t11 << 2)); }
    r0 = ((t11 != 0) ? t12 : t11);
    r5 = r5 + 4;
    if ((t11 == 0) || (((t11 != 0) ? t12 : t11) == 0)) goto L_3040d0;
    if (r7 == 0) goto L_3040d0;
    t13 = *G<u32>(r0 + 0x14);
    t14 = *G<u32>(r0 + 0xc);
    if (t13 == 0) { *G<u32>(r0 + 0xc) = ((t13 == 0) ? (t14 | 1) : t14); }
    r1 = ((t13 == 0) ? (t14 | 1) : t14);
    if ((((t13 == 0) ? (t14 | 1) : t14) & 8) == 0) goto L_3040d0;
    *G<u32>(r0 + 0xc) = (r1 & 0xffffff3f) | 0x310;
    return r0;
}

// 0x304160: machine-generated draft
GFUNC(0x304160, u32, sub_304160, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r12{};
    u32 t1{}, t2{}, t3{};
    bool cnd_304178{};
    r3 = 0;
L_304168:
    t1 = *G<u8>((r0 + (r3 << 4)) + 0xc);
    r12 = t1;
    if (t1 != 0) {
        cnd_304178 = (s32)(r3 + 1) < (s32)0xa;
        r3 = r3 + 1;
        if (cnd_304178) goto L_304168;
        return 0;
    }
    t2 = *G<u32>(0x538efc);
    *G<u32>(0x538efc) = t2 + 1;
    if ((t2 + 1) == 0) { *G<u32>(0x538efc) = 1; }
    t3 = *G<u32>(0x538efc);
    *G<u32>((r0 + (r3 << 4)) + 8) = r1;
    *G<u32>(r0 + (r3 << 4)) = t3;
    *G<u32>((r0 + (r3 << 4)) + 4) = r2;
    *G<u8>((r0 + (r3 << 4)) + 0xc) = 1;
    return t3;
}

// 0x3041c8: machine-generated draft
GFUNC(0x3041c8, u32, sub_3041C8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 t1{}, t4{};
    const Frame fr(16);   // 16 bytes of locals
    *G<u32>(fr + 0) = 0x4ca6d4;
    *G<float>(fr + 4) = f0;
    t1 = *G<u32>(r0 + 4);
    t4 = vcallx(t1, 9, fr + 0, *G<u32>(*G<u32>(t1) + 0x24), r3, f0, f1, *G<u32>(fr + 0), *G<u32>(fr + 4));
    return t4;
}

// 0x3041fc: machine-generated draft
GFUNC(0x3041fc, u32, sub_3041FC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{};
    t1 = *G<u32>(r0 + 4);
    r0 = t1;
    if (t1 != 0) {
        t2 = *G<u32>(r0 + 0x10);
        *G<float>(t2 + 0x20) = f0;
        *G<float>(t2 + 0x24) = f0;
        *G<float>(t2 + 0x28) = f0;
        t3 = *G<u32>(t2 + 0x10);
        *G<u32>(t2 + 0x10) = t3 | 4;
        r0 = t2;
        r1 = t3 | 4;
    }
    return r0;
}

// 0x304228: machine-generated draft
// not decompiled yet: sub_30A6B4
GFUNC(0x304228, u32, sub_304228, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{};
    t1 = (u32)sub_30A6B4(r0, r1);
    *G<u32>(t1) = 0x4c8a1c;
    return t1;
}

// 0x304240: machine-generated draft
GFUNC(0x304240, u32, sub_304240, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    *G<float>((r0 + (r1 << 2)) + 0xd8) = f0;
    return r0 + (r1 << 2);
}

// 0x30424c: machine-generated draft
// not decompiled yet: sub_31B9F4
GFUNC(0x30424c, u32, sub_30424C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_3042a0{}, cnd_3042c8{};
    t1 = *G<u32>(r0);
    t2 = *G<u16>(t1 + 2);
    r8 = r0;
    r9 = r1;
    r0 = t1;
    r1 = t2;
    if (t2 == 1) {
        t3 = *G<u32>(r0 + 4);
        t4 = *G<u8>(t3 + 8);
        if (t4 == 3) { t5 = *G<u32>(t3 + 0x24); }
        r0 = t3;
        r1 = t4;
        r7 = ((t4 == 3) ? t5 : r7);
        r6 = ((t4 == 3) ? 0 : r6);
        if (t4 == 3) goto L_304288;
    }
    return 0;
L_304288:
    t6 = *G<u16>(r7 + ((r6 + (r6 << 2)) << 2));
    r0 = t6;
    r4 = 0;
    r5 = r7 + ((r6 + (r6 << 2)) << 2);
    if ((s32)t6 > (s32)0) {
    L_3042a0:
        t7 = *G<u32>(r5 + 0x10);
        t8 = (u32)sub_31B9F4(t7 + ((r4 + (r4 << 1)) << 2), r9, t7 + ((r4 + (r4 << 1)) << 2));
        t9 = *G<u16>(r5);
        cnd_3042a0 = (s32)t9 > (s32)(r4 + 1);
        r0 = t9;
        r1 = r9;
        r2 = t7 + ((r4 + (r4 << 1)) << 2);
        r14 = 0;
        r4 = r4 + 1;
        if (cnd_3042a0) goto L_3042a0;
    }
    cnd_3042c8 = (s32)(r6 + 1) < (s32)6;
    r6 = r6 + 1;
    if (cnd_3042c8) goto L_304288;
    t10 = *G<u32>(r8);
    t11 = (u32)sub_31B9F4(t10 + 8, r9, t10 + 8);
    t12 = (u32)sub_31B9F4(t10 + 0x14, r9, t10 + 0x14);
    return 1;
}

// 0x304304: machine-generated draft
// not decompiled yet: sub_307E78
EXTRA_RESULTS(0x304304, 2)
GFUNC(0x304304, u32, sub_304304, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7)) {
    u32 t2{}, t3{}, t4{}, t5{};
    float t1{};
    const Frame fr(40, 16);   // 24 bytes of locals, 4 stack arguments
    *G<u32>(fr + 24) = a4;
    *G<u32>(fr + 28) = a5;
    *G<u32>(fr + 32) = a6;
    *G<u32>(fr + 36) = a7;
    t1 = *G<float>(fr + 0x1c);
    t2 = *G<u32>(fr + 0x18);
    t3 = *G<u32>(fr + 0x20);
    t4 = *G<u32>(fr + 0x24);
    t5 = (u32)sub_307E78(r0, r1, r3, t2);
    *G<u32>(t5 + 0x18) = r2;
    *G<float>(t5 + 0x1c) = t1;
    *G<u32>(t5) = 0x4cb68c;
    *G<u8>(t5 + 0x20) = t3;
    *G<u8>(t5 + 0x21) = t4;
    return (xr.r1 = 0x4cb68c, t5);
}

// 0x304348: machine-generated draft
// not decompiled yet: sub_307B40
EXTRA_RESULTS(0x304348, 2)
GFUNC(0x304348, u32, sub_304348, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5)) {
    u32 t1{}, t2{}, t3{};
    const Frame fr(32, 8);   // 24 bytes of locals, 2 stack arguments
    *G<u32>(fr + 24) = a4;
    *G<u32>(fr + 28) = a5;
    t1 = *G<u32>(fr + 0x18);
    t2 = *G<u32>(fr + 0x1c);
    t3 = (u32)sub_307B40(r0, r1);
    *G<u32>(t3) = 0x4cade0;
    *G<u32>(t3 + 0x10) = r2;
    *G<u32>(t3 + 0x14) = r3;
    *G<u8>(t3 + 0x18) = t1;
    *G<u8>(t3 + 0x19) = t2;
    return (xr.r1 = 0x4cade0, t3);
}

// 0x304378: machine-generated draft
// not decompiled yet: sub_2D6608, sub_3154A4
EXTRA_RESULTS(0x304378, 2)
GFUNC(0x304378, u32, sub_304378, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r12{}, r14{};
    u32 t1{}, t11{}, t14{}, t16{}, t17{}, t18{}, t19{}, t20{}, t22{}, t23{}, t3{}, t6{}, t8{};
    const Frame fr(24);   // 24 bytes of locals
    t1 = *G<u32>(r0 + 4);
    *G<u32>(t1 + 0x1c) = *G<u32>(r1);
    t3 = *G<u32>(r1 + 4);
    *G<u32>(t1 + 0x20) = t3;
    *G<u32>(t1 + 0x24) = *G<u32>(r1 + 8);
    *G<u16>(t1) = *G<u16>(t1) | 3;
    t6 = *G<u32>(r0 + 4);
    *G<u32>(t6 + 0x28) = *G<u32>(r2);
    t8 = *G<u32>(r2 + 4);
    *G<u32>(t6 + 0x2c) = t8;
    *G<u32>(t6 + 0x30) = *G<u32>(r2 + 8);
    *G<u16>(t6) = *G<u16>(t6) | 3;
    t11 = *G<u32>(r0 + 4);
    *G<u32>(t11 + 0x34) = *G<u32>(r3);
    *G<u32>(t11 + 0x38) = *G<u32>(r3 + 4);
    t14 = *G<u32>(r3 + 8);
    *G<u32>(t11 + 0x3c) = t14;
    *G<u16>(t11) = *G<u16>(t11) | 2;
    t16 = *G<u8>(r0 + 0x24);
    if (t16 != 0) { t17 = (u32)sub_2D6608(((t16 != 0) ? r0 : t16)); }
    if (t16 != 0) { t18 = xr.r1; }
    t19 = *G<u8>(r0 + 0x94);
    r12 = t8;
    r5 = t3;
    r4 = r0;
    r1 = ((t16 != 0) ? t18 : t11);
    r2 = t14;
    r0 = t19;
    if (t19 != 0) {
        t20 = *G<u32>(0x5361e4);
        t22 = (u32)sub_3154A4(*G<u32>(r4 + 4) + 0x28, r4 + 0x88, fr + 0);
        t23 = *G<u32>(fr + 8);
        *G<u32>(t20 + 0x40) = t23;
        r0 = t23;
        r2 = fr + 0;
        r1 = r4 + 0x88;
        r5 = t20;
        r14 = 0;
    }
    return (xr.r1 = r1, r0);
}

// 0x304448: machine-generated draft
// not decompiled yet: sub_2D6254, sub_2F4060, sub_309A20
GFUNC(0x304448, u32, sub_304448, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t16{}, t17{}, t19{}, t20{}, t21{}, t22{}, t23{}, t24{}, t3{}, t5{}, t6{}, t7{}, t8{};
    t1 = *G<u8>(r0);
    t3 = (u32)sub_2F4060(*G<u32>(0x540ce8), t1);
    *G<u8>(t3 + 0x6ec) = 1;
    t5 = *G<u32>(*G<u32>(0x540948) + 8);
    r5 = r0;
    r1 = 0;
    r2 = 0;
    r14 = 0;
    r6 = 1;
    r0 = t5;
    if (t5 == 4) {
        t6 = *G<u32>(0x4fbd24);
        t7 = *G<u32>(0x4ec440);
        t8 = *G<u8>(t6 + 0xa8ca);
        t10 = *G<u32>(*G<u32>(t7 + 0x368));
        if (t10 > t8) { *G<u32>(t7 + 0x370) = t8; }
        if (t10 > t8) { *G<u8>(t7 + 0x378) = r6; }
        t11 = (u32)sub_309A20(t7 + 0x364, ((t10 <= t8) ? 0xffffffff : t8));
        *G<u32>(t7 + 0x374) = t11;
        t13 = *G<u32>(0x4ec440);
        t14 = *G<u8>(t11 + 2);
        t16 = *G<u32>(*G<u32>(t13 + 0x34c));
        if (t16 > t14) { *G<u32>(t13 + 0x354) = t14; }
        if (t16 > t14) { *G<u8>(t13 + 0x35c) = r6; }
        t17 = (u32)sub_309A20(t13 + 0x348, ((t16 <= t14) ? 0xffffffff : t14));
        *G<u32>(t13 + 0x358) = t17;
        t19 = (u32)(s32)*G<s16>(t17 + 8);
        t20 = *G<u32>(r5 + 4);
        *G<float>(t20 + 0x14) = (float)(s32)t19;
        t21 = *G<u16>(t20);
        *G<u16>(t20) = t21 | 1;
        t22 = (u32)(s32)*G<s16>(t17 + 0xa);
        t23 = *G<u32>(r5 + 4);
        *G<float>(t23 + 0x18) = (float)(s32)t22;
        t24 = *G<u16>(t23);
        *G<u16>(t23) = t24 | 1;
        r0 = t23;
        r7 = 0x4ec440;
        r1 = t24 | 1;
        r4 = t13 + 0x348;
        r2 = t21 | 1;
        r14 = 0;
        f0 = (float)(s32)t22;
    }
    return sub_2D6254(r5);
}

// 0x30454c: machine-generated draft
// not decompiled yet: sub_304240, sub_309A20
GFUNC(0x30454c, u32, sub_30454C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t10{}, t3{}, t4{}, t6{}, t7{}, t9{};
    t1 = *G<u32>(0x4ec440);
    t3 = *G<u32>(*G<u32>(t1 + 0x250));
    if (t3 > r0) { *G<u32>(t1 + 0x258) = r0; }
    if (t3 > r0) { *G<u8>(t1 + 0x260) = ((t3 > r0) ? 1 : t3); }
    t4 = (u32)sub_309A20(t1 + 0x24c, ((t3 <= r0) ? 0xffffffff : r0));
    *G<u32>(t1 + 0x25c) = t4;
    t6 = *G<u32>(t4);
    t7 = *G<u32>(0x540af8);
    *G<u32>(t7 + 0xd4) = t6;
    t9 = (u32)sub_304240(t7, 0, 0, 0, *G<float>(t4 + 4));
    t10 = *G<u32>(t4 + 8);
    *G<u32>(*G<u32>(0x5408f0) + 0x48) = t10;
    return t10;
}

// 0x3045c8: machine-generated draft
// not decompiled yet: sub_2D9C24, sub_31B7DC
GFUNC(0x3045c8, u32, sub_3045C8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r14{};
    u32 t11{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t4 = *G<u32>(*G<u32>(*G<u32>(*G<u32>(0x540ae0) + (r1 << 2)) + (r2 << 2)) + 0x58);
    t5 = *G<u32>(t4 + 0x20);
    r4 = r0;
    r5 = t5;
    r0 = t4;
    if (t5 != 0) {
        t6 = *G<u8>(r4);
        r0 = t6;
        if (t6 != 0) {
            t7 = *G<u32>(r4 + 4);
            t8 = *G<u32>(r4 + 8);
            t9 = (u32)sub_2D9C24(t7 + 0x10, t8);
            r0 = t9;
            r1 = t8;
            r2 = 0;
            r3 = 0;
            r14 = 0;
        }
        *G<u32>(r4 + 4) = r5;
        t11 = (u32)sub_31B7DC(r5, *G<u32>(r4 + 8), 0, 0, f0, f1);
        *G<u8>(r4) = 1;
        r1 = 0;
        r0 = 1;
        r2 = 0;
        r3 = 0;
        r14 = 0;
    }
    return r0;
}

// 0x304628: machine-generated draft
// not decompiled yet: sub_2CD528, sub_2DA3F0, sub_3045C8
GFUNC(0x304628, u32, sub_304628, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1)) {
    u32 r4{}, r5{}, r6{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{};
    bool cnd_304634{};
    r6 = r0;
    r4 = 0;
L_304634:
    t1 = *G<u8>((r6 + ((r4 + (r4 << 3)) << 2)) + 0x10);
    if (t1 != 0) { t2 = (u32)sub_2DA3F0(((t1 != 0) ? ((r6 + ((r4 + (r4 << 3)) << 2)) + 0x10) : t1)); }
    t3 = ((t1 != 0) ? t2 : ((t1 != 0) ? ((r6 + ((r4 + (r4 << 3)) << 2)) + 0x10) : t1));
    t4 = *G<u8>((r6 + ((r4 + (r4 << 3)) << 2)) + 0x11);
    if (t4 != 0) { t5 = (u32)sub_2CD528(((t4 != 0) ? ((r6 + ((r4 + (r4 << 3)) << 2)) + 0x10) : t4)); }
    t6 = ((t4 != 0) ? t5 : ((t4 != 0) ? ((r6 + ((r4 + (r4 << 3)) << 2)) + 0x10) : t4));
    cnd_304634 = (s32)(r4 + 1) < (s32)8;
    r0 = t6;
    r5 = (r6 + ((r4 + (r4 << 3)) << 2)) + 0x10;
    r4 = r4 + 1;
    if (cnd_304634) goto L_304634;
    return sub_3045C8(*G<u32>(0x540d30) + 0x10, 0, 2, 0, f0, f1);
}

// 0x304688: machine-generated draft
// not decompiled yet: sub_2D121C
EXTRA_RESULTS(0x304688, 2)
GFUNC(0x304688, u32, sub_304688, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5)) {
    u32 r4{}, r5{}, r14{};
    u32 t11{}, t3{}, t4{}, t5{}, t6{}, t9{};
    const Frame fr(24, 8);   // 16 bytes of locals, 2 stack arguments
    *G<u32>(fr + 16) = a4;
    *G<u32>(fr + 20) = a5;
    *G<u32>(fr + 0) = *G<u32>(fr + 0x14);
    t3 = (u32)sub_2D121C(r1, r2, r3, *G<u32>(fr + 0x10));
    r5 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = t3;
    r0 = t3;
    if (t3 != 0) {
        t4 = *G<u32>(r5);
        if (t4 == 0) { *G<u32>(r0 + 4) = 0; }
        r1 = t4;
        r3 = 0;
        if (t4 != 0) {
            if (r1 == r0) goto L_30470c;
            t5 = *G<u32>(r1 + 4);
            r2 = t5;
            if (t5 != 0) {
            L_3046e0:
                if (r2 == r0) goto L_30470c;
                t6 = *G<u32>(r2 + 4);
                r1 = r2;
                r2 = t6;
                if (t6 != 0) goto L_3046e0;
            }
            *G<u32>(r0 + 4) = r3;
            if (r1 != 0) { *G<u32>(r1 + 4) = r4; }
            if (r1 != 0) goto L_30470c;
        }
        *G<u32>(r5) = r4;
    }
L_30470c:
    t9 = vcallx(r4, 2, *G<u32>(*G<u32>(r4) + 8), r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
    t11 = xr.r1;
    *G<u32>(r4 + 0xc) = *G<u32>(r4 + 0xc) | 0x400;
    return (xr.r1 = t11, r4);
}

// 0x304730: machine-generated draft
// not decompiled yet: sub_1BF854, sub_2CD558, sub_2FF170
GFUNC(0x304730, u32, sub_304730, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    u32 t1{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    float t8{};
    const Frame fr(56, 32);   // 24 bytes of locals, 8 stack arguments
    *G<u32>(fr + 24) = a4;
    *G<u32>(fr + 28) = a5;
    *G<u32>(fr + 32) = a6;
    *G<u32>(fr + 36) = a7;
    *G<u32>(fr + 40) = a8;
    *G<u32>(fr + 44) = a9;
    *G<u32>(fr + 48) = a10;
    *G<u32>(fr + 52) = a11;
    t1 = *G<u32>(fr + 0x18);
    t2 = *G<u32>(fr + 0x1c);
    t3 = *G<u32>(fr + 0x20);
    *G<u8>(r0 + 0x1c) = 1;
    t4 = (u32)sub_2CD558(r0, r1, r3, t1, f0, f1, 0, 0, f2, f3);
    t5 = (u32)sub_1BF854(t4, r2, t2, t3);
    r4 = r0;
    r8 = r2;
    r3 = 0;
    r6 = t2;
    r7 = t3;
    r1 = 0;
    r14 = 0;
    r5 = t4;
    r0 = t5;
    r2 = 0;
    if (t5 == 0) {
        t6 = (u32)sub_2FF170(r4, r5, r2, r3, f0, f1, 0, 0, f2, f3);
        t7 = xr.r1;
        t8 = xr.s1;
        r1 = t7;
        r0 = t6;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        f1 = t8;
        r5 = 0;
    }
    *G<u8>(r4 + 0x1c) = 0;
    return r5;
}

// 0x304794: machine-generated draft
// not decompiled yet: sub_2F0248, sub_305AFC, sub_309A20
GFUNC(0x304794, u32, sub_304794, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r14{};
    float f16{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t16{}, t17{}, t18{}, t2{}, t4{}, t6{}, t8{};
    *G<u8>(0x53bc10) = 0;
    r8 = 0;
    r7 = 0x53bc10;
    r6 = r2;
    f16 = f0;
    if (r0 == 0) {
        t1 = *G<u32>(0x540948);
        t2 = *G<u32>(t1 + 8);
        r0 = t1;
        r5 = t2;
        if (t2 == 5) {
            t4 = (u32)sub_305AFC(*G<u32>(0x540d80), 0x1b, r2, r3, f0, f1, 0, 0, f2, f3);
            r4 = 0x540d80;
            r1 = 0;
            r0 = t4;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t4 != 0) goto L_304894;
            t6 = (u32)sub_305AFC(*G<u32>(r4), 0x1c, r2, r3, f0, f1, 0, 0, f2, f3);
            r0 = t6;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t6 != 0) goto L_304894;
            t8 = (u32)sub_305AFC(*G<u32>(r4), 0x1d, r2, r3, f0, f1, 0, 0, f2, f3);
            r0 = t8;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t8 != 0) goto L_304894;
            t10 = (u32)sub_305AFC(*G<u32>(r4), 0x20, r2, r3, f0, f1, 0, 0, f2, f3);
            r0 = t10;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t10 != 0) goto L_304894;
        }
        t11 = *G<u32>(0x4ec440);
        t13 = *G<u32>(*G<u32>(t11 + 4));
        if (t13 > r5) { *G<u32>(t11 + 0xc) = r5; }
        if (t13 > r5) { *G<u8>(t11 + 0x14) = ((t13 > r5) ? 1 : t13); }
        t14 = (u32)sub_309A20(t11, ((t13 <= r5) ? 0xffffffff : r5));
        *G<u32>(t11 + 0x10) = t14;
        t16 = *G<u16>(t14);
        t17 = *G<u16>(t14 + 2);
        r0 = t16;
        r1 = t17;
        r4 = t11;
        r2 = 0;
        r14 = 0;
    }
    if (r0 != 0) {
        t18 = *G<u16>(r7 + 6);
        if (t18 != 0) { *G<u16>(r7 + 6) = r8; }
        return sub_2F0248(((t18 != 0) ? t18 : r0), r1, r6, 0, f16, 1.0f, 0, 0, f2, f3);
    }
L_304894:
    return r0;
}

// 0x3048b0: machine-generated draft
// not decompiled yet: sub_1E297C
GFUNC(0x3048b0, u32, sub_3048B0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_1E297C(*G<u32>(0x540c70), r1, r2);
}

// 0x3048c0: machine-generated draft
// not decompiled yet: sub_2BC7C8, sub_2C2DD4, sub_2F613C, sub_2F64CC
GFUNC(0x3048c0, u32, sub_3048C0, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t10{}, t11{}, t2{}, t4{}, t6{}, t7{}, t8{};
    bool cnd_3048e8{}, cnd_30491c{};
    t2 = (u32)sub_2F64CC();
    t4 = (u32)sub_2C2DD4();
    r5 = r0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r7 = t2;
    r4 = 0;
    r0 = t4;
    if ((s32)t2 > (s32)0) {
    L_3048e8:
        t6 = (u32)sub_2BC7C8(*G<u32>((r5 + (r4 << 2)) + 4), r4, 0, 0, f0, f1, 0, 0, f2, f3);
        t7 = *G<u32>((r5 + (r4 << 2)) + 4);
        t8 = *G<u32>(t7 + 0x58);
        *G<u32>(t7 + 0x58) = t8 | 0x400;
        cnd_3048e8 = (s32)r7 > (s32)(r4 + 1);
        r6 = r5 + (r4 << 2);
        r1 = t8 | 0x400;
        r0 = t7;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = r4 + 1;
        if (cnd_3048e8) goto L_3048e8;
    }
    r4 = 0;
    r6 = 0;
L_30491c:
    t10 = (u32)sub_2F613C(*G<u32>((r5 + (r4 << 2)) + 0x24));
    t11 = xr.r1;
    *G<u8>((r5 + r4) + 0xa4) = r6;
    *G<u8>((r5 + r4) + 0xc4) = r6;
    cnd_30491c = (s32)(r4 + 1) < (s32)0x20;
    r0 = r5 + r4;
    r1 = t11;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    r4 = r4 + 1;
    if (cnd_30491c) goto L_30491c;
    *G<u32>(r5 + 0xe4) = r6;
    *G<u32>(r5 + 0xe8) = r6;
    *G<u32>(r5 + 0xec) = r6;
    *G<u32>(r5 + 0xf0) = r6;
    *G<u32>(r5 + 0xf4) = r6;
    return r0;
}

// 0x30495c: machine-generated draft
// not decompiled yet: sub_307ADC
EXTRA_RESULTS(0x30495c, 2)
GFUNC(0x30495c, u32, sub_30495C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    t1 = (u32)sub_307ADC(5);
    t2 = xr.r1;
    r0 = t1;
    r1 = t2;
    r2 = 0;
    r3 = 0;
    r14 = 0;
    if (t1 != 0) {
        t3 = (u32)sub_307ADC(6);
        t4 = xr.r1;
        r0 = t3;
        r1 = t4;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        if (t3 != 0) {
            t5 = (u32)sub_307ADC(7);
            t6 = xr.r1;
            r0 = t5;
            r1 = t6;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t5 != 0) {
                t7 = (u32)sub_307ADC(8);
                t8 = xr.r1;
                r0 = t7;
                r1 = t8;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t7 != 0) {
                    t9 = (u32)sub_307ADC(9);
                    t10 = xr.r1;
                    r0 = t9;
                    r1 = t10;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    if (t9 != 0) {
                        t11 = (u32)sub_307ADC(0xa);
                        t12 = xr.r1;
                        r0 = ((t11 != 0) ? 1 : t11);
                        r1 = t12;
                        r2 = 0;
                        r3 = 0;
                        r14 = 0;
                        if (t11 != 0) goto L_3049c8;
                    }
                }
            }
        }
    }
    r0 = 0;
L_3049c8:
    return (xr.r1 = r1, r0);
}

// 0x3049cc: machine-generated draft
// not decompiled yet: sub_1E1DA0, sub_2ED2EC, sub_305D18
GFUNC(0x3049cc, u32, sub_3049CC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t3{};
    t1 = (u32)sub_2ED2EC(4, 3);
    t3 = (u32)sub_305D18(4, 0);
    return sub_1E1DA0(*G<u32>(*G<u32>(0x5361e4) + 0x18), 8, 0);
}

// 0x3049f8: machine-generated draft
// not decompiled yet: sub_1E1DA0
GFUNC(0x3049f8, u32, sub_3049F8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    return sub_1E1DA0(*G<u32>(*G<u32>(0x5361e4) + 0x18), r0, r1);
}

// 0x304a18: machine-generated draft
// not decompiled yet: sub_3212A4
GFUNC(0x304a18, u32, sub_304A18, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r14{};
    float f1{};
    u32 t1{}, t2{}, t3{}, t4{};
    float t5{};
    t1 = *G<u32>(0x540e1c);
    t2 = *G<u32>(0x540e20);
    if ((t1 - t2) < r0) return (((t1 - t2) < r0) ? 0 : r0);
    r1 = 0x540e14;
    r2 = t1;
    r3 = t1 - t2;
    r0 = (((t1 - t2) < r0) ? 0 : r0);
    *G<u8>(0x5d1c18) = 1;
    *G<u32>(0x5d1c10) = r0;
    t3 = *G<u32>(r1 + 4);
    *G<u32>(0x5d1c14) = (t3 + r2) - r0;
    r3 = (t3 + r2) - r0;
    r4 = 0x5d1c10;
    r1 = t3 + r2;
    if (r0 > 0x1c) {
        t4 = (u32)sub_3212A4(r3, r3 + 0x1c, r0 - 0x1c);
        t5 = xr.s1;
        r2 = 0;
        r1 = 0;
        r0 = t4;
        r3 = 0;
        r14 = 0;
        f1 = t5;
    }
    return *G<u32>(r4 + 4);
}

// 0x304a7c: machine-generated draft
GFUNC(0x304a7c, u32, sub_304A7C, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r4{}, r5{}, r6{}, r7{}, r12{};
    u32 t1{}, t10{}, t11{}, t12{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{}, t8{}, t9{};
    bool cnd_304ab0{};
    if ((r0 - 1) >= 0x20) return (((r0 - 1) >= 0x20) ? 0xffffffff : r0);
    r1 = r0 - 1;
    r2 = 0;
    r0 = (((r0 - 1) >= 0x20) ? 0xffffffff : r0);
    t1 = *G<u32>(0x5fa9e0);
    t2 = *G<u32>(0x5fa9e4);
    r4 = 0xff;
    r1 = 0x5fa9d8;
    r3 = t2;
    r5 = t1;
    if ((s32)t1 > (s32)0) {
        t3 = (((s32)r0 >= (s32)(8 - r5)) ? (8 - r5) : (((s32)r0 < (s32)(8 - r5)) ? r0 : r2));
        t4 = *G<u32>(r1 + 4);
        t5 = *G<u8>(r3 + t4);
        *G<u32>(r1 + 8) = r5 + t3;
        t6 = lsrr((lslr(lsrr(r4, (8 - t3)), ((8 - r5) - t3)) & t5), ((8 - r5) - t3));
        cnd_304ab0 = (r5 + t3) != 8;
        r12 = (8 - r5) - t3;
        r2 = t6;
        r7 = t5;
        r6 = t4;
        r0 = r0 - t3;
        r5 = r5 + t3;
        if (!(cnd_304ab0)) {
            *G<u32>(r1 + 4) = r6 + 1;
            *G<u32>(r1 + 8) = 0;
            r7 = r1 + 4;
            r12 = 0;
            r5 = r6 + 1;
        }
    }
    if ((s32)r0 > (s32)0) {
        r5 = r0 + ((u32)((s32)r0 >> 0x1f) >> 0x1d);
        r12 = 1;
        r6 = 1 + (u32)((s32)(r0 + ((u32)((s32)r0 >> 0x1f) >> 0x1d)) >> 3);
        goto L_304b3c;
    L_304b20:
        t7 = *G<u32>(r1 + 4);
        t8 = *G<u8>(r3 + t7);
        *G<u32>(r1 + 4) = t7 + 1;
        r5 = t7 + 1;
        r0 = r0 - 8;
        r12 = r12 + 1;
        r7 = t8;
        r2 = t8 | (r2 << 8);
    L_304b3c:
        if ((s32)r12 < (s32)r6) goto L_304b20;
        if ((s32)r0 > (s32)0) {
            t9 = *G<u32>(r1 + 4);
            t10 = *G<u32>(r1 + 8);
            t11 = *G<u8>(r3 + t9);
            *G<u32>(r1 + 8) = r0 + t10;
            t12 = lsrr((t11 & lslr(lsrr(r4, (8 - r0)), (8 - r0))), (8 - r0)) | lslr(r2, r0);
            r5 = t11;
            r12 = lslr(r2, r0);
            r6 = t10;
            r3 = t11 & lslr(lsrr(r4, (8 - r0)), (8 - r0));
            r2 = t12;
            r0 = lsrr((t11 & lslr(lsrr(r4, (8 - r0)), (8 - r0))), (8 - r0));
        }
    }
    return r2;
}

// 0x304b88: machine-generated draft
// not decompiled yet: sub_2E53B4
GFUNC(0x304b88, u32, sub_304B88, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5)) {
    u32 t1{}, t2{}, t3{};
    const Frame fr(24, 8);   // 16 bytes of locals, 2 stack arguments
    *G<u32>(fr + 16) = a4;
    *G<u32>(fr + 20) = a5;
    t1 = *G<u32>(fr + 0x14);
    t2 = *G<u32>(fr + 0x10);
    *G<u32>(fr + 0) = t1;
    t3 = (u32)sub_2E53B4(r0, r1, r3, t2, 0.0f, 0.0f, *G<u32>(fr + 0));
    *G<u32>(t3) = 0x4c8d70;
    *G<u32>(t3 + 0x1c) = r2;
    return t3;
}

// 0x304bbc: machine-generated draft
// not decompiled yet: sub_26CC1C, sub_2FB198
GFUNC(0x304bbc, u32, sub_304BBC, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 r14{};
    u32 t1{};
    t1 = (u32)sub_2FB198(r0, r1);
    r0 = t1;
    r14 = 0;
    if (t1 != 0) {
        return sub_26CC1C(r0);
    }
    return r0;
}

// 0x304bd8: machine-generated draft
// not decompiled yet: sub_2F64CC, sub_2F7B60, sub_2FB198, sub_2FBC90, sub_309A20, sub_30A05C, sub_316C94
EXTRA_RESULTS(0x304bd8, 2)
GFUNC(0x304bd8, u32, sub_304BD8, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r8{}, r9{}, r10{}, r11{}, r14{};
    u32 t1{}, t10{}, t11{}, t13{}, t14{}, t15{}, t17{}, t18{}, t2{}, t20{}, t21{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t39{}, t4{}, t5{}, t7{}, t8{};
    u64 t22{};
    bool cnd_304da0{}, cnd_304de8{};
    const Frame fr(48);   // 48 bytes of locals
    *G<u32>(fr + 0) = r0;
    *G<u32>(fr + 4) = r1;
    t1 = *G<u32>(fr + 4);
    t2 = (u32)sub_2FB198(r0, t1);
    r7 = r0;
    r1 = t1;
    r14 = 0;
    r0 = t2;
    if (t2 != 0) {
        t3 = (u32)sub_2F7B60(r0);
        t4 = *G<u32>(fr + 4);
        t5 = *G<u32>(0x4ec440);
        t7 = *G<u32>(*G<u32>(t5 + 0x1e0));
        if (t7 > t4) { *G<u32>(t5 + 0x1e8) = t4; }
        if (t7 > t4) { *G<u8>(t5 + 0x1f0) = ((t7 > t4) ? 1 : t7); }
        t8 = (u32)sub_309A20(t5 + 0x1dc, ((t7 <= t4) ? 0xffffffff : t4));
        *G<u32>(t5 + 0x1ec) = t8;
        t10 = *G<u8>(r7 + 1);
        t11 = *G<u8>(r7);
        r0 = t8;
        r1 = t10;
        r2 = 0;
        r3 = 0;
        r14 = 0;
        r4 = t3;
        r6 = t5 + 0x1dc;
        r11 = 0x530640;
        r10 = t11;
        r5 = t8;
        if (t10 != 0) {
            t13 = (u32)sub_2F64CC();
            t14 = xr.r1;
            r0 = t13;
            r1 = t14;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            r10 = t13;
        }
        t15 = *G<u8>(r5 + 0x32);
        r0 = t15 & 0xf;
        r6 = 0;
        r7 = 0;
        r8 = 0;
        if ((t15 & 0xf) == 4) {
            r0 = 0x64;
            r6 = r4 * 0x64;
            r7 = (u32)((s32)(r4 * 0x64) >> 0x1f);
        }
        r9 = 0;
        if ((s32)r10 > (s32)0) {
        L_304c88:
            t17 = (u32)sub_30A05C(*G<u32>(r11) + 0xba8, r9, 0, 0, f0, f1, 0, 0, f2, f3);
            t18 = *G<u8>(t17 + 0xc);
            r0 = t17;
            r1 = t18;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t18 != 0) {
                t20 = (u32)sub_2FBC90(r0, *G<u32>(fr + 4));
                t21 = *G<u8>(r5 + 0x32);
                r1 = t21 & 0xf;
                r0 = t20;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                switch (t21 & 0xf) {
                    case 0: goto L_304da0;
                    case 1: goto L_304d80;
                    case 2: goto L_304d80;
                    case 3: goto L_304ce4;
                    case 4: goto L_304cec;
                    case 5: goto L_304d74;
                    case 6: goto L_304d88;
                    case 7: goto L_304d98;
                }
                goto L_304da0;
            L_304ce4:
                r4 = r4 * r0;
                goto L_304da0;
            L_304cec:
                t22 = (u64)r6 * (u64)r0;
                t23 = (u32)sub_316C94((u32)t22, (r6 * (u32)((s32)r0 >> 0x1f)) + ((r7 * r0) + (u32)(t22 >> 32)), 0x64, 0);
                t24 = xr.r1;
                t25 = xr.r2;
                r1 = t24;
                r2 = t25;
                r0 = t23;
                r3 = 0;
                r14 = 0;
                r6 = t23;
                r7 = t24;
                if (r8 != 0) {
                    t26 = r7;
                    t27 = ((r6 >= 0x10000) ? 0 : 1);
                    r0 = (t26 - 0) - t27;
                    if (!(((s64)(s32)t26 - (s32)0 - t27) >= 0)) {
                        r0 = r6 >> 0x10;
                        r8 = (r8 - 1) & 0xff;
                        r7 = (r6 >> 0x10) | (r1 << 0x10);
                        r6 = r6 << 0x10;
                    }
                }
                t28 = r7;
                t29 = ((0xffffffff >= r6) ? 0 : 1);
                r1 = 0xffffffff - r6;
                r0 = (0 - t28) - t29;
                if ((((s64)(s32)0 - (s32)t28 - t29) >= 0)) goto L_304da0;
                t30 = (u32)sub_316C94(r6, r7, 0x10000, 0);
                t31 = xr.r1;
                t32 = xr.r2;
                r0 = t30;
                r8 = (r8 + 1) & 0xff;
                r2 = t32;
                r3 = 0;
                r1 = t31;
                r14 = 0;
                r6 = t30;
                r7 = t31;
                goto L_304da0;
            L_304d74:
                t33 = (u32)(s32)*G<s16>(r5 + 6);
                r1 = t33;
                if (t33 == r4) goto L_304da0;
            L_304d80:
                r4 = r4 + r0;
                goto L_304da0;
            L_304d88:
                if (r4 != 0) goto L_304da0;
            L_304d90:
                r4 = r0;
                goto L_304da0;
            L_304d98:
                if ((s32)r4 < (s32)r0) goto L_304d90;
            }
        L_304da0:
            cnd_304da0 = (s32)(r9 + 1) < (s32)r10;
            r9 = r9 + 1;
            if (cnd_304da0) goto L_304c88;
        }
        t34 = *G<u8>(r5 + 0x32);
        t35 = (u32)(s32)*G<s16>(r5 + 6);
        t36 = (u32)(s32)*G<s16>(r5 + 4);
        r0 = t34 & 0xf;
        r9 = t35;
        r5 = t36;
        if ((t34 & 0xf) == 4) {
            r4 = ((r8 != 0) ? r9 : r4);
            if (r8 == 0) {
                t37 = (u32)sub_316C94(r6, r7, 0x64, 0);
                t38 = xr.r1;
                t39 = xr.r2;
                r2 = t39;
                r3 = 0;
                r0 = t37;
                r1 = t38;
                r14 = 0;
                r4 = t37;
            }
        }
        cnd_304de8 = (s32)r4 < (s32)r5;
        r4 = (((s32)r4 < (s32)r5) ? r5 : r4);
        if (!(cnd_304de8)) {
            r4 = (((s32)r9 < (s32)r4) ? r9 : r4);
        }
        r0 = (u32)(s32)(s16)r4;
    }
    return (xr.r1 = r1, r0);
}

// 0x304e10: machine-generated draft
// not decompiled yet: sub_180C08, sub_2FC3A0, sub_2FC3B4, sub_2FC3E4, sub_2FC480, sub_2FC974, sub_2FCA24, sub_2FCA80, sub_309A20
GFUNC(0x304e10, u32, sub_304E10, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3)) {
    u32 r4{}, r5{}, r6{}, r7{}, r14{};
    u32 t1{}, t10{}, t11{}, t12{}, t13{}, t14{}, t15{}, t16{}, t17{}, t18{}, t19{}, t20{}, t21{}, t22{}, t23{}, t24{}, t25{}, t26{}, t27{}, t28{}, t29{}, t3{}, t30{}, t31{}, t32{}, t33{}, t34{}, t35{}, t36{}, t37{}, t38{}, t4{}, t40{}, t41{}, t42{}, t43{}, t44{}, t45{}, t46{}, t47{}, t48{}, t49{}, t50{}, t51{}, t52{}, t53{}, t55{}, t56{}, t57{}, t58{}, t59{}, t6{}, t60{}, t61{}, t62{}, t63{}, t64{}, t65{}, t67{}, t69{}, t7{}, t71{}, t73{}, t8{}, t9{};
    bool cnd_304eb0{}, cnd_304ed8{};
    t1 = *G<u32>(0x4ec440);
    t3 = *G<u32>(*G<u32>(t1 + 0xe4));
    if (t3 > r1) { *G<u32>(t1 + 0xec) = r1; }
    if (t3 > r1) { *G<u8>(t1 + 0xf4) = ((t3 > r1) ? 1 : t3); }
    t4 = (u32)sub_309A20(t1 + 0xe0, ((t3 <= r1) ? 0xffffffff : r1));
    *G<u32>(t1 + 0xf0) = t4;
    t6 = *G<u8>(r2 + 0xc);
    r0 = t4;
    r4 = r2;
    r7 = r1;
    r6 = t1 + 0xe0;
    r14 = 0;
    r5 = t4;
    r1 = t6;
    r2 = 0;
    if (t6 != 0) {
        t7 = (u32)sub_2FC480(r7);
        r0 = t7;
        r1 = 0;
        r2 = 0;
        r14 = 0;
        if (t7 != 0) {
            t8 = *G<u32>(r5);
            r0 = t8;
            r6 = 0x530640;
            r1 = (t8 << 0x1d) >> 0x1e;
            if (((t8 << 0x1d) >> 0x1e) != 0) {
                if (r1 != 1) {
                    if (r1 == 2) goto L_304eb0;
                    if (r1 == 3) goto L_305174;
                    goto L_3052e4;
                }
                t9 = (u32)(s32)*G<s16>(r4 + 0x5c);
                r0 = t9;
                if ((s32)t9 <= (s32)0) goto L_3052e4;
                goto L_3052dc;
            L_304eb0:
                cnd_304eb0 = ((r0 << 0x19) >> 0x1c) == 0;
                r0 = (r0 << 0x19) >> 0x1c;
                if (!(cnd_304eb0)) {
                    if (r0 == 1) goto L_304ef0;
                    if (r0 == 2) goto L_304f10;
                    if (r0 != 3) goto L_3052e4;
                    goto L_305010;
                }
                t10 = (u32)(s32)*G<s16>(r4 + 0x5c);
                if ((s32)t10 > (s32)0) { t11 = (u32)(s32)*G<s16>(r4 + 0x60); }
                cnd_304ed8 = ((s32)t10 <= (s32)0) || ((s32)(((s32)t10 > (s32)0) ? t11 : r1) <= (s32)t10);
                r0 = t10;
                r1 = (((s32)t10 > (s32)0) ? t11 : r1);
                if (cnd_304ed8) goto L_3052e4;
                goto L_3052dc;
            L_304ef0:
                t12 = (u32)(s32)*G<s16>(r4 + 0x5c);
                r0 = t12;
                if ((s32)t12 <= (s32)0) goto L_3052e4;
                t13 = (u32)(s32)*G<s16>(r4 + 0x6a);
                t14 = (u32)(s32)*G<s16>(r4 + 0x6e);
                r0 = t13;
                r1 = t14;
                if ((s32)t14 <= (s32)t13) goto L_3052e4;
                goto L_3052dc;
            L_304f10:
                t15 = (u32)(s32)*G<s16>(r4 + 0x5c);
                r0 = t15;
                if ((s32)t15 <= (s32)0) goto L_3052e4;
                t16 = *G<u8>(r5 + 0x32);
                r0 = t16;
                if (t16 == 1) {
                    t17 = (u32)sub_2FCA80(r4, 2);
                    t18 = xr.r1;
                    r1 = t18;
                    r0 = t17;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    if (t17 != 0) goto L_3052dc;
                }
                t19 = *G<u8>(r5 + 0x32);
                r0 = t19;
                if (t19 == 2) {
                    t20 = (u32)sub_2FCA80(r4, 1);
                    t21 = xr.r1;
                    r1 = t21;
                    r0 = t20;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    if (t20 != 0) goto L_3052dc;
                }
                t22 = *G<u8>(r5 + 0x32);
                r0 = t22;
                if (t22 == 7) {
                    t23 = (u32)sub_2FCA80(r4, 0xc);
                    t24 = xr.r1;
                    r1 = t24;
                    r0 = t23;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    if (t23 != 0) goto L_3052dc;
                }
                t25 = *G<u8>(r5 + 0x32);
                r1 = t25;
                if (t25 != 0) {
                    t26 = (u32)sub_2FCA80(r4, r1);
                    t27 = xr.r1;
                    r0 = t26;
                    r1 = t27;
                    r2 = 0;
                    r3 = 0;
                    r14 = 0;
                    if (t26 == 0) goto L_3052e4;
                    goto L_3052dc;
                }
                t28 = (u32)sub_2FCA80(r4, 0x21);
                t29 = xr.r1;
                r1 = t29;
                r0 = t28;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t28 != 0) goto L_3052dc;
                t30 = (u32)sub_2FCA80(r4, 0x23);
                t31 = xr.r1;
                r1 = t31;
                r0 = t30;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t30 != 0) goto L_3052dc;
                t32 = (u32)sub_2FCA80(r4, 0x25);
                t33 = xr.r1;
                r1 = t33;
                r0 = t32;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t32 != 0) goto L_3052dc;
                t34 = (u32)sub_2FCA80(r4, 0x27);
                t35 = xr.r1;
                r1 = t35;
                r0 = t34;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t34 != 0) goto L_3052dc;
                goto L_3052e4;
            L_305010:
                t36 = (u32)(s32)*G<s16>(r4 + 0x5c);
                r0 = t36;
                if ((s32)t36 > (s32)0) goto L_3052e4;
                goto L_3052dc;
            }
            t37 = (u32)(s32)*G<s16>(r4 + 0x5c);
            r0 = t37;
            if ((s32)t37 <= (s32)0) goto L_3052e4;
            t38 = *G<u8>(r5 + 0x32);
            r0 = t38;
            if (t38 == 0x5d) {
                t40 = (u32)sub_2FC3E4(*G<u32>(r6) + 0xb28, 0x5d, 0, 0, f0, f1, 0, 0, f2, f3);
                r0 = t40;
                r1 = 0;
                r2 = 0;
                r3 = 0;
                r14 = 0;
                if (t40 != 0) goto L_3052e4;
            }
            t41 = *G<u8>(r5 + 0x32);
            r0 = t41;
            r1 = 0x270f;
            if (t41 != 0x20) {
                if (r0 == 0x22) goto L_3050bc;
                if (r0 == 0x24) goto L_3050cc;
                if (r0 == 0x26) goto L_3050dc;
                if (r0 == 0x21) goto L_3050ec;
                if (r0 == 0x23) goto L_3050fc;
                if (r0 == 0x25) goto L_30510c;
                if (r0 == 0x27) goto L_30511c;
                if (r0 == 0x5a) goto L_30512c;
                goto L_305140;
            }
            t42 = (u32)(s32)*G<s16>(r4 + 0x78);
            r0 = t42;
            if ((s32)t42 >= (s32)r1) goto L_3052e4;
            goto L_305158;
        L_3050bc:
            t43 = (u32)(s32)*G<s16>(r4 + 0x86);
            r0 = t43;
            if ((s32)t43 >= (s32)r1) goto L_3052e4;
            goto L_305158;
        L_3050cc:
            t44 = (u32)(s32)*G<s16>(r4 + 0x94);
            r0 = t44;
            if ((s32)t44 >= (s32)r1) goto L_3052e4;
            goto L_305158;
        L_3050dc:
            t45 = (u32)(s32)*G<s16>(r4 + 0xa2);
            r0 = t45;
            if ((s32)t45 >= (s32)0x32) goto L_3052e4;
            goto L_305158;
        L_3050ec:
            t46 = (u32)(s32)*G<s16>(r4 + 0x78);
            r0 = t46;
            if ((s32)t46 <= (s32)0) goto L_3052e4;
            goto L_305158;
        L_3050fc:
            t47 = (u32)(s32)*G<s16>(r4 + 0x86);
            r0 = t47;
            if ((s32)t47 <= (s32)0) goto L_3052e4;
            goto L_305158;
        L_30510c:
            t48 = (u32)(s32)*G<s16>(r4 + 0x94);
            r0 = t48;
            if ((s32)t48 <= (s32)0) goto L_3052e4;
            goto L_305158;
        L_30511c:
            t49 = (u32)(s32)*G<s16>(r4 + 0xa2);
            r0 = t49;
            if ((s32)t49 <= (s32)0) goto L_3052e4;
            goto L_305158;
        L_30512c:
            t50 = (u32)sub_2FC974(r4);
            t51 = xr.r1;
            r0 = t50;
            r1 = t51;
            r2 = 0;
            r14 = 0;
            if (t50 == 0) goto L_3052e4;
        L_305140:
            t52 = *G<u8>(r5 + 0x32);
            r0 = t52;
            if (t52 == 0x59) {
                t53 = *G<u16>(r4 + 0x14);
                r0 = t53;
                if (t53 <= 1) goto L_3052e4;
            }
        L_305158:
            t55 = (u32)sub_2FCA24(r4, *G<u8>(r5 + 0x32));
            r1 = 0;
            r0 = t55;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t55 != 0) goto L_3052e4;
            goto L_3052dc;
        L_305174:
            r0 = r7 - 0xd0;
            switch (r7 - 0xd0) {
                case 0: goto L_3051e0;
                case 1: goto L_3051f4;
                case 2: goto L_305208;
                case 3: goto L_30521c;
                case 4: goto L_305230;
                case 5: goto L_305244;
                case 6: goto L_305244;
                case 7: goto L_305244;
                case 8: goto L_305244;
                case 9: goto L_305244;
                case 10: goto L_305244;
                case 11: goto L_305244;
                case 12: goto L_305244;
                case 13: goto L_305244;
                case 14: goto L_305244;
                case 15: goto L_305244;
                case 16: goto L_305244;
                case 17: goto L_305258;
                case 18: goto L_305278;
                case 19: goto L_305278;
                case 20: goto L_305278;
                case 21: goto L_305278;
                case 22: goto L_3052ac;
            }
            goto L_3052dc;
        L_3051e0:
            t56 = (u32)(s32)*G<s16>(r4 + 0x64);
            r0 = t56;
            r1 = 0x3e7;
            if ((s32)t56 >= (s32)0x3e7) goto L_3052e4;
            goto L_3052dc;
        L_3051f4:
            t57 = (u32)(s32)*G<s16>(r4 + 0x72);
            r0 = t57;
            r1 = 0x3e7;
            if ((s32)t57 >= (s32)0x3e7) goto L_3052e4;
            goto L_3052dc;
        L_305208:
            t58 = (u32)(s32)*G<s16>(r4 + 0x80);
            r0 = t58;
            r1 = 0x3e7;
            if ((s32)t58 >= (s32)0x3e7) goto L_3052e4;
            goto L_3052dc;
        L_30521c:
            t59 = (u32)(s32)*G<s16>(r4 + 0x8e);
            r0 = t59;
            r1 = 0x3e7;
            if ((s32)t59 >= (s32)0x3e7) goto L_3052e4;
            goto L_3052dc;
        L_305230:
            t60 = (u32)(s32)*G<s16>(r4 + 0x9c);
            r0 = t60;
            r1 = 0x3e7;
            if ((s32)t60 >= (s32)0x3e7) goto L_3052e4;
            goto L_3052dc;
        L_305244:
            t61 = *G<u8>(r4 + 0x26);
            t62 = *G<u8>(r5 + 0x32);
            r0 = t61;
            r1 = t62;
            if (t61 == t62) goto L_3052e4;
            goto L_3052dc;
        L_305258:
            t63 = *G<u32>(r4 + 0x58);
            r0 = t63;
            if ((t63 & 0x1000) == 0) goto L_3052e4;
            t64 = *G<u8>(r4 + 0x26);
            t65 = *G<u8>(r4 + 0x27);
            r0 = t64;
            r1 = t65;
            if (t64 == t65) goto L_3052e4;
            goto L_3052dc;
        L_305278:
            t67 = (u32)sub_2FC3B4();
            r0 = t67;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t67 == 0) goto L_3052e4;
            t69 = (u32)sub_180C08();
            r0 = t69;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t69 == 0) goto L_3052dc;
            goto L_3052e4;
        L_3052ac:
            t71 = (u32)sub_2FC3B4();
            r0 = t71;
            r1 = 0;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (t71 == 0) goto L_3052e4;
            t73 = (u32)sub_2FC3A0();
            r0 = t73;
            r1 = 0x57e04;
            r2 = 0;
            r3 = 0;
            r14 = 0;
            if (0x57e04 <= t73) goto L_3052e4;
        L_3052dc:
            r0 = 1;
        }
        return r0;
    }
L_3052e4:
    return 0;
}

// 0x305300: machine-generated draft
// not decompiled yet: sub_2F613C
EXTRA_RESULTS(0x305300, 2)
GFUNC(0x305300, u32, sub_305300, (u32 r0, u32 r1, u32 r2, u32 r3, float f0)) {
    u32 t1{}, t2{}, t3{}, t4{}, t5{};
    if (r1 < 2) {
        if ((s32)r2 >= (s32)0) {
            t1 = *G<u8>((r0 + r1) + 0xbdac);
            r3 = t1;
            if ((s32)t1 > (s32)r2) goto L_305348;
        }
    }
    t2 = *G<u8>(0x5b244c);
    if (t2 != 0) { t3 = (u32)sub_2F613C(((t2 != 0) ? 0x5b2440 : t2)); }
    if (t2 != 0) { t4 = xr.r1; }
    return (xr.r1 = ((t2 != 0) ? t4 : r1), 0x5b2440);
L_305348:
    t5 = (r0 + ((((r1 << 3) - r1) + (r1 << 9)) << 5)) + ((((r2 << 3) - r2) + (r2 << 9)) << 2);
    return (xr.r1 = ((r1 << 3) - r1) + (r1 << 9), t5 + 0x3be8);
}

// 0x305370: machine-generated draft
// not decompiled yet: sub_27154C
GFUNC(0x305370, u32, sub_305370, (u32 r0, u32 r1, u32 r2, u32 r3, float f0, float f1, u32 a4, u32 a5, float f2, float f3, u32 a6, u32 a7, float f4, float f5, u32 a8, u32 a9, float f6, float f7, u32 a10, u32 a11)) {
    u32 r4{}, r5{}, r12{}, r14{};
    u32 t1{}, t10{}, t12{}, t14{}, t15{}, t2{}, t3{}, t4{}, t5{}, t6{}, t7{};
    const Frame fr(48, 32);   // 16 bytes of locals, 8 stack arguments
    *G<u32>(fr + 16) = a4;
    *G<u32>(fr + 20) = a5;
    *G<u32>(fr + 24) = a6;
    *G<u32>(fr + 28) = a7;
    *G<u32>(fr + 32) = a8;
    *G<u32>(fr + 36) = a9;
    *G<u32>(fr + 40) = a10;
    *G<u32>(fr + 44) = a11;
    t1 = *G<u32>(fr + 0x18);
    t2 = *G<u32>(fr + 0x10);
    t3 = *G<u32>(fr + 0x14);
    r14 = fr + 0x10;
    r4 = t1;
    r5 = t2;
    r12 = t3;
    switch (r2) {
        case 0: goto L_3053c0;
        case 1: goto L_3053c0;
        case 2: goto L_3053b0;
        case 3: goto L_3053f8;
        case 4: goto L_305410;
        case 5: goto L_305424;
        case 6: goto L_3053d8;
        case 7: goto L_30543c;
        case 8: goto L_3053d8;
    }
    goto L_30543c;
L_3053b0:
    t4 = *G<u32>(r4);
    r0 = t4;
    if (t4 == r1) goto L_3053f0;
    goto L_30543c;
L_3053c0:
    t5 = *G<u8>(r12);
    if (t5 != r3) { *G<u8>(r12) = r3; }
    r0 = t5;
    if (r1 == r5) goto L_3053f0;
    goto L_30543c;
L_3053d8:
    t6 = *G<u8>(r12);
    t7 = *G<u8>(t6 + (r0 + 0xbdac));
    r2 = t6;
    r0 = t7;
    if (t7 <= r1) goto L_30543c;
L_3053f0:
    return 1;
L_3053f8:
    *G<u32>(fr + 0) = *G<u32>(r4);
    t10 = (u32)sub_27154C(r0, r1, 1, *G<u8>(r12), 0.0f, 0.0f, *G<u32>(fr + 0));
    return t10;
L_305410:
    *G<u32>(fr + 0) = *G<u32>(r4);
    t12 = *G<u8>(r12);
    r2 = 2;
    r3 = t12;
    goto L_305434;
L_305424:
    *G<u32>(fr + 0) = *G<u32>(r4);
    t14 = *G<u8>(r12);
    r2 = 3;
    r3 = t14;
L_305434:
    t15 = (u32)sub_27154C(r0, r1, r2, r3, 0.0f, 0.0f, *G<u32>(fr + 0));
    return t15;
L_30543c:
    return 0;
}
